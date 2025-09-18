import("stdfaust.lib");

freq = hslider("freq", 0.1, 0.01, 0.5, 0.001);

process = no.noise : *(os.osc(freq) + (no.noise * 0.3)) : *(0.5);
