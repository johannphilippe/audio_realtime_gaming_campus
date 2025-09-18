
declare name            "AcidSea";
declare version         "1.0";
declare author          "Johann Philippe";
declare license         "MIT";
declare copyright       "(c) Johann Philippe 2022";
/*
    A filtered noise with flanger and comb filter
*/

import("stdfaust.lib");

// Linear  interpolation when value changes
line(time, sig) = res
letrec {
    'changed = (sig' != sig) | (time' != time);
    'steps = ma.SR * time;
    'cntup = ba.countup(steps ,changed);  
    'diff = ( sig - res);
    'inc = diff / steps : ba.sAndH(changed);
    'res = res, res + inc : select2(cntup <  steps);
};

unipolar_sine(fq) = os.osc(fq) * 0.5 + 0.5; 

// Controls
freq = hslider("freq[acc: 1 0 -10 0 10]", 2, 1.5, 10, 0.01);
mixer = hslider("mix[knob:2]", 0, 0, 1, 0.01) : si.smoo;
comb_ctl = hslider("comb[acc: 0 0 -10 0 10]", 512, 256, 2048, 1);
filter_fq = hslider("f_freq[acc: 1 0 -10 0 10]", 0.001, 0.001,0.999, 0.0001 ) : line(2);
lfo_add = hslider("lfo[acc: 0 0 -10 0 10]", 0, 0, 4, 0.01);
delay = os.osc( hslider("flanger_freq[acc: 2 0 -10 0 10]", 0.1, 0.01, 1, 0.001) /(2) ) :
      abs : *(9);
btn = button("change[switch:1]");

depth = 0.7;
fb = 0.7;
synth = no.noise 
    : pf.flanger_mono(10, freq + (os.osc(freq / 8)) , 1, 0.9, 0);
cmb = synth 
    : fi.fbcombfilter(2048, comb_ctl, 0.5);
get_base_fq(trig) = abs(no.noise) * 100 + 100 
    : ba.sAndH(trig);
base_fq = get_base_fq(btn + os.impulse) 
    : line(mult);
get_mult(trig) = abs(no.noise) * 8 + 1 
    : ba.sAndH(trig);
mult = get_mult(btn + os.impulse);
saw = sum(n, 4, os.sawtooth(base_fq + (n * (base_fq / 2))) / (n + 1) *
    os.lf_pulsetrain((n +1) / 2 + lfo_add, 0.5));

subtle_high = sg * 0.001 : ve.korg35HPF(0.9, 0.7);
subtle_res1 = sg * 0.002 : fi.resonbp(200 + no.noise*30, 30, 1);
subtle_res2 = sg * 0.002 : fi.resonbp(330 + no.noise*30, 30, 1);
sg = synth + (cmb * mixer);
sg1 = sg : *(0.15) : ve.korg35LPF(filter_fq, 1);
sg2 = sg1 : de.fdelay(48000, 5000);

wavegen = (sgwave + high) <: pf.flanger_stereo(dmax, curdel1, curdel2, depth, fb, invert)
with {
  dmax = 20;
  curdel1 = os.osc(0.04) : abs : *(15) : +(1);
  curdel2 = os.osc(0.023) : abs : *(16) : +(1);
  depth = 0.7;
  fb = .5;
  invert = 1;

  trig = button("trigger_wave");

  wavelen = hslider("wavelen", 0.5, 0, 1, 0.001);
  nsrc = no.noise;
  atq = nsrc : abs : *(wavelen*5+1) : +(wavelen+1) : ba.sAndH(trig);
  rel = nsrc : abs : *(wavelen*6+1) : +(wavelen*2+1) : ba.sAndH(trig);
  
  env1 = trig : en.ar(atq, rel) : *(0.6); 
  env2 = trig : de.fdelay(48000*6, atq*0.85*ma.SR) : en.ar(rel/3, 6) : _, 3 : pow;

  rect_env = env1 * (1 - filter_fq*0.25) + (filter_fq*0.25);
  sgwave = sg : *(0.4) : ve.korg35LPF(rect_env, 0.5);

  filt_mov = no.noise : *(0.3);
  high = no.noise : ve.korg35HPF(0.4 +filt_mov, 0.2) : *(env2 : line(0.3)) : *(0.03) : fi.fbcombfilter(32, 32, 0.3);
};

process = wavegen : _+sg1+subtle_high+subtle_res1, _+sg2+subtle_high+subtle_res2;
