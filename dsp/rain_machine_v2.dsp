
    import ("stdfaust.lib");

    simple_metro(fq) = (_, ma.SR/fq : fmod) ~+(1.0) : <=(1.0);

    // Better implementation
    metro_impl(fq, phase) = incr<=1.0
    with {
        offset = (1.0-phase) * smps;
        incr = _~+(1.0) : +(offset) : _,smps : fmod;
        smps = ma.SR/fq; 
    };

    metro(fq) = metro_impl(fq, 0);
    metro_swing(fq, swing) = metro_impl(fq,0) | metro_impl(fq, swing);

    hz2bpm(hz) = hz * 60;  
    //https://www.audiokinetic.com/en/blog/generating-rain-with-pure-synthesis/
    boiling = hgroup("boiling", res * boiling_amp)
    with {
        boiling_freq = hslider("boiling_freq", 63, 20, 100, 0.1);
        boiling_amp = hslider("boiling amp", 0.128, 0, 1, 0.001);
        rmod = no.noises(2, 1) : ba.sAndH(ba.beat(hz2bpm(boiling_freq))) : *(.5) : +(.5);
        rmod2 = no.noises(2, 1) : ba.sAndH(ba.beat(hz2bpm(boiling_freq))) : *(.5) : +(.5);
        noise = no.pink_noise * rmod; 
        //res = noise : fi.resonbp(4800, 2.5 , 1) : fi.resonbp(600 + rmod * 1000, 5 , 1) 
        res = noise
            : fi.lowshelf(3, -20, 700) : fi.highshelf(3, -30, 3000)  
            : fi.peak_eq(6, 4800, 1500) : fi.peak_eq(30, 20 + rmod2 * 800, 40)
            : aa.tanh1;
    };

    low_boiling = hgroup("low boiling", res * low_boiling_amp)
    with {
        low_boiling_freq = hslider("low_boiling_freq", 150, 20, 200, 0.1);

        low_boiling_amp = hslider("low boiling amp", 0.07, 0, 1, 0.001);
        rmod = no.noise : ba.sAndH(ba.beat(hz2bpm(low_boiling_freq))) : *(.5) : +(.5);
        noise = no.pink_noise * rmod; 

        res = noise
            : fi.lowshelf(3, 6, 50) : fi.highshelf(3, -20, 3000)  
            : fi.peak_eq(6, 80, 30) : fi.peak_eq(12, 100 + rmod * 200, 100)
            : *(4) : aa.tanh1;
    };

    stereo_noise = hgroup("stereo_noise", noi*noise_amp, noi*noise_amp : pf.flanger_stereo(10, del1, del2, 0.3, 0.3, 0))
    with {
        del1 = os.osc(0.02) : *(2) : +(5);
        del2 = os.osc(0.035) : *(3) : +(5);
        noi = no.pink_noise : fi.lowshelf(3, -6, 600);
        noise_amp = hslider("noise_amp", 0.45, 0, 1, 0.001);
    };

    water_drop(index) = hgroup("waterdrop", drop*drop_amp)
    with {
        drop_amp = hslider("drop_amp", 0.15, 0, 1, 0.001); 
        drip(speed, n) =  sine
        with {
            sine = os.osc(fq) + os.osc(fq*2) : *(env); 
            env = trig : en.ar(0.00, 0.02) : *(no.noise : ba.sAndH(trig) : abs);
            trig = drunk_metro(speed, 0.7, n);

            drunk_metro(fq, noise_amount, n) = metro(freq)
                with {
                    t = metro(fq)|(fq!=fq')|os.impulse;
                    freq = fq + (no.noises(NVOICES*2, n + (index*NVOICES))*noise_amount) : ba.sAndH(t);
                };
            fq = trig : en.ar(0.04, 0) * 20 + pitch : ba.midikey2hz;
            pitch = no.noises(NVOICES*2, n) : ba.sAndH(trig) : abs : *(30) : +(50);
        };
        NVOICES = 5;
        div = 1 / (NVOICES * 2);
        drop = par(n, NVOICES, drip(1, n) *div) :> fi.resonhp(650, 15, 1) ;

    };

    mix_st(sig1, sig2, sig3, sig4) = sig1 + sig3, sig2 + sig4;
    mix = vgroup("rain", stereo_noise : _+water_drop(0)+boiling+low_boiling, _+water_drop(1)+boiling+low_boiling);
    process = mix;

