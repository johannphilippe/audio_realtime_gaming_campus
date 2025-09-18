#/bin/bash

faust rain_machine_v2.dsp -o rain_machine.cpp -a alsa-console.cpp
g++ rain_machine.cpp -lasound -o rain_machine
