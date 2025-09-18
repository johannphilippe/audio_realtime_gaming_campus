/* ------------------------------------------------------------
name: "rain_machine_v2"
Code generated with Faust 2.81.2 (https://faust.grame.fr)
Compilation options: -a alsa-console.cpp -lang cpp -ct 1 -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __mydsp_H__
#define  __mydsp_H__

/************************************************************************ 
 IMPORTANT NOTE : this file contains two clearly delimited sections :
 the ARCHITECTURE section (in two parts) and the USER section. Each section
 is governed by its own copyright and license. Please check individually
 each section for license and copyright information.
 *************************************************************************/

/******************* BEGIN alsa-console.cpp ****************/

/************************************************************************
 FAUST Architecture File
 Copyright (C) 2003-2019 GRAME, Centre National de Creation Musicale
 ---------------------------------------------------------------------
 This Architecture section is free software; you can redistribute it
 and/or modify it under the terms of the GNU General Public License
 as published by the Free Software Foundation; either version 3 of
 the License, or (at your option) any later version.
 
 This program is distributed in the hope that it will be useful,
 but WITHOUT ANY WARRANTY; without even the implied warranty of
 MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 GNU General Public License for more details.
 
 You should have received a copy of the GNU General Public License
 along with this program; If not, see <http://www.gnu.org/licenses/>.
 
 EXCEPTION : As a special exception, you may create a larger work
 that contains this FAUST architecture section and distribute
 that work under terms of your choice, so long as this FAUST
 architecture section is not modified.
 
 ************************************************************************
 ************************************************************************/

#include <libgen.h>
#include <stdlib.h>
#include <iostream>
#include <list>
#include <cmath>

#include "faust/dsp/timed-dsp.h"
#include "faust/gui/FUI.h"
#include "faust/misc.h"
#include "faust/gui/GUI.h"
#include "faust/gui/JSONUI.h"
#include "faust/gui/console.h"
#include "faust/audio/alsa-dsp.h"

#ifdef OSCCTRL
#include "faust/gui/OSCUI.h"
#endif

#ifdef HTTPCTRL
#include "faust/gui/httpdUI.h"
#endif

// Always include this file, otherwise -nvoices only mode does not compile....
#include "faust/gui/MidiUI.h"

#ifdef MIDICTRL
#include "faust/midi/rt-midi.h"
#include "faust/midi/RtMidi.cpp"
#endif

/******************************************************************************
 *******************************************************************************
 
 VECTOR INTRINSICS
 
 *******************************************************************************
 *******************************************************************************/


/********************END ARCHITECTURE SECTION (part 1/2)****************/

/**************************BEGIN USER SECTION **************************/

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

/* link with : "" */
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>

#ifndef FAUSTCLASS 
#define FAUSTCLASS mydsp
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

class mydspSIG0 {
	
  private:
	
	int iVec9[2];
	int iRec42[2];
	
  public:
	
	int getNumInputsmydspSIG0() {
		return 0;
	}
	int getNumOutputsmydspSIG0() {
		return 1;
	}
	
	void instanceInitmydspSIG0(int sample_rate) {
		for (int l40 = 0; l40 < 2; l40 = l40 + 1) {
			iVec9[l40] = 0;
		}
		for (int l41 = 0; l41 < 2; l41 = l41 + 1) {
			iRec42[l41] = 0;
		}
	}
	
	void fillmydspSIG0(int count, float* table) {
		for (int i1 = 0; i1 < count; i1 = i1 + 1) {
			iVec9[0] = 1;
			iRec42[0] = (iVec9[1] + iRec42[1]) % 65536;
			table[i1] = std::sin(9.58738e-05f * float(iRec42[0]));
			iVec9[1] = iVec9[0];
			iRec42[1] = iRec42[0];
		}
	}

};

static mydspSIG0* newmydspSIG0() { return (mydspSIG0*)new mydspSIG0(); }
static void deletemydspSIG0(mydspSIG0* dsp) { delete dsp; }

static float mydsp_faustpower2_f(float value) {
	return value * value;
}
static float ftbl0mydspSIG0[65536];

class mydsp : public dsp {
	
 private:
	
	FAUSTFLOAT fHslider0;
	int fSampleRate;
	float fConst0;
	int iVec0[2];
	int iRec1[2];
	int iRec2[2];
	float fRec0[2];
	float fConst1;
	float fConst2;
	float fConst3;
	float fConst4;
	float fConst5;
	float fConst6;
	float fConst7;
	float fConst8;
	float fConst9;
	float fConst10;
	float fConst11;
	float fConst12;
	float fConst13;
	float fConst14;
	float fConst15;
	float fConst16;
	float fConst17;
	float fConst18;
	float fConst19;
	float fConst20;
	float fConst21;
	float fConst22;
	float fConst23;
	float fConst24;
	float fRec9[4];
	float fVec1[2];
	float fVec2[2];
	float fConst25;
	float fRec8[2];
	float fRec7[3];
	float fConst26;
	float fRec11[2];
	float fRec10[3];
	float fVec3[2];
	float fConst27;
	float fConst28;
	float fConst29;
	float fRec6[2];
	float fRec5[3];
	float fConst30;
	float fRec13[2];
	float fRec12[3];
	float fRec4[3];
	float fConst31;
	float fConst32;
	float fConst33;
	float fRec3[3];
	float fVec4[2];
	FAUSTFLOAT fHslider1;
	FAUSTFLOAT fHslider2;
	int iRec15[2];
	int iRec16[2];
	float fRec14[2];
	float fConst34;
	float fConst35;
	float fConst36;
	float fConst37;
	float fConst38;
	float fConst39;
	float fConst40;
	float fConst41;
	float fConst42;
	float fConst43;
	float fConst44;
	float fConst45;
	float fConst46;
	float fConst47;
	float fConst48;
	float fConst49;
	float fConst50;
	float fConst51;
	float fConst52;
	float fVec5[2];
	float fConst53;
	float fRec23[2];
	float fRec22[3];
	float fConst54;
	float fRec25[2];
	float fRec24[3];
	float fVec6[2];
	float fConst55;
	float fRec21[2];
	float fRec20[3];
	float fConst56;
	float fRec27[2];
	float fRec26[3];
	float fRec19[3];
	float fConst57;
	float fConst58;
	float fConst59;
	float fRec18[3];
	float fVec7[2];
	FAUSTFLOAT fHslider3;
	float fConst60;
	float fConst61;
	float fConst62;
	float fConst63;
	float fConst64;
	float fRec31[2];
	int iRec32[2];
	float fRec30[2];
	int iVec8[2];
	int iRec29[2];
	float fConst65;
	float fRec44[2];
	float fConst66;
	float fConst67;
	float fConst68;
	float fRec43[2];
	float fConst69;
	float fRec45[2];
	float fRec46[2];
	float fRec48[2];
	int iVec10[2];
	int iRec47[2];
	float fRec50[2];
	float fRec49[2];
	float fRec51[2];
	float fRec52[2];
	float fRec54[2];
	int iVec11[2];
	int iRec53[2];
	float fRec56[2];
	float fRec55[2];
	float fRec57[2];
	float fRec58[2];
	float fRec60[2];
	int iVec12[2];
	int iRec59[2];
	float fRec62[2];
	float fRec61[2];
	float fRec63[2];
	float fRec64[2];
	float fRec66[2];
	int iVec13[2];
	int iRec65[2];
	float fRec68[2];
	float fRec67[2];
	float fRec69[2];
	float fRec70[2];
	float fRec28[3];
	FAUSTFLOAT fHslider4;
	float fConst70;
	float fConst71;
	float fConst72;
	float fConst73;
	float fConst74;
	float fConst75;
	float fConst76;
	float fConst77;
	float fRec73[2];
	float fRec72[3];
	float fRec75[2];
	float fRec74[3];
	FAUSTFLOAT fHslider5;
	float fVec14[9];
	float fConst78;
	float fRec76[2];
	float fRec71[2];
	float fVec15[10];
	float fConst79;
	float fRec78[2];
	float fRec77[2];
	float fRec81[2];
	int iVec16[2];
	int iRec80[2];
	float fRec83[2];
	float fRec82[2];
	float fRec84[2];
	float fRec85[2];
	float fRec87[2];
	int iVec17[2];
	int iRec86[2];
	float fRec89[2];
	float fRec88[2];
	float fRec90[2];
	float fRec91[2];
	float fRec93[2];
	int iVec18[2];
	int iRec92[2];
	float fRec95[2];
	float fRec94[2];
	float fRec96[2];
	float fRec97[2];
	float fRec99[2];
	int iVec19[2];
	int iRec98[2];
	float fRec101[2];
	float fRec100[2];
	float fRec102[2];
	float fRec103[2];
	float fRec105[2];
	int iVec20[2];
	int iRec104[2];
	float fRec107[2];
	float fRec106[2];
	float fRec108[2];
	float fRec109[2];
	float fRec79[3];
	
 public:
	mydsp() {
	}
	
	void metadata(Meta* m) { 
		m->declare("aanl.lib/ADAA1:author", "Dario Sanfilippo");
		m->declare("aanl.lib/ADAA1:copyright", "Copyright (C) 2021 Dario Sanfilippo     <sanfilippo.dario@gmail.com>");
		m->declare("aanl.lib/ADAA1:license", "MIT License");
		m->declare("aanl.lib/name", "Faust Antialiased Nonlinearities");
		m->declare("aanl.lib/tanh1:author", "Dario Sanfilippo");
		m->declare("aanl.lib/tanh1:copyright", "Copyright (C) 2021 Dario Sanfilippo     <sanfilippo.dario@gmail.com>");
		m->declare("aanl.lib/tanh1:license", "MIT License");
		m->declare("aanl.lib/version", "1.4.1");
		m->declare("analyzers.lib/name", "Faust Analyzer Library");
		m->declare("analyzers.lib/version", "1.2.0");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/sAndH:author", "Romain Michon");
		m->declare("basics.lib/version", "1.21.0");
		m->declare("compile_options", "-a alsa-console.cpp -lang cpp -ct 1 -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
		m->declare("delays.lib/name", "Faust Delay Library");
		m->declare("delays.lib/version", "1.2.0");
		m->declare("envelopes.lib/ar:author", "Yann Orlarey, Stéphane Letz");
		m->declare("envelopes.lib/author", "GRAME");
		m->declare("envelopes.lib/copyright", "GRAME");
		m->declare("envelopes.lib/license", "LGPL with exception");
		m->declare("envelopes.lib/name", "Faust Envelope Library");
		m->declare("envelopes.lib/version", "1.3.0");
		m->declare("filename", "rain_machine_v2.dsp");
		m->declare("filters.lib/filterbank:author", "Julius O. Smith III");
		m->declare("filters.lib/filterbank:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/filterbank:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/fir:author", "Julius O. Smith III");
		m->declare("filters.lib/fir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/fir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/highpass:author", "Julius O. Smith III");
		m->declare("filters.lib/highpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/highshelf:author", "Julius O. Smith III");
		m->declare("filters.lib/highshelf:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/highshelf:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/iir:author", "Julius O. Smith III");
		m->declare("filters.lib/iir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/iir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowshelf:author", "Julius O. Smith III");
		m->declare("filters.lib/lowshelf:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowshelf:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/peak_eq:author", "Julius O. Smith III");
		m->declare("filters.lib/peak_eq:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/peak_eq:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/resonhp:author", "Julius O. Smith III");
		m->declare("filters.lib/resonhp:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/resonhp:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/resonlp:author", "Julius O. Smith III");
		m->declare("filters.lib/resonlp:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/resonlp:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf1:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf1s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1s:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf2:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf2s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2s:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/version", "1.7.1");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LGPL with exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.8.1");
		m->declare("name", "rain_machine_v2");
		m->declare("noises.lib/name", "Faust Noise Generator Library");
		m->declare("noises.lib/version", "1.5.0");
		m->declare("oscillators.lib/name", "Faust Oscillator Library");
		m->declare("oscillators.lib/version", "1.6.0");
		m->declare("phaflangers.lib/name", "Faust Phaser and Flanger Library");
		m->declare("phaflangers.lib/version", "1.1.0");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.0");
	}

	virtual int getNumInputs() {
		return 0;
	}
	virtual int getNumOutputs() {
		return 2;
	}
	
	static void classInit(int sample_rate) {
		mydspSIG0* sig0 = newmydspSIG0();
		sig0->instanceInitmydspSIG0(sample_rate);
		sig0->fillmydspSIG0(65536, ftbl0mydspSIG0);
		deletemydspSIG0(sig0);
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(1.0f, float(fSampleRate)));
		fConst1 = 314.15927f / fConst0;
		fConst2 = 628.31854f / fConst0;
		fConst3 = 1250.6906f / fConst0;
		fConst4 = std::tan(251.32741f / fConst0);
		fConst5 = 2.0f * (1.0f - 1.0f / mydsp_faustpower2_f(fConst4));
		fConst6 = fConst0 * std::sin(502.65482f / fConst0);
		fConst7 = 94.24778f / fConst6;
		fConst8 = 1.0f / fConst4;
		fConst9 = (fConst8 - fConst7) / fConst4 + 1.0f;
		fConst10 = 1.0f / ((fConst8 + fConst7) / fConst4 + 1.0f);
		fConst11 = std::tan(9424.778f / fConst0);
		fConst12 = mydsp_faustpower2_f(fConst11);
		fConst13 = 2.0f * (1.0f - 1.0f / fConst12);
		fConst14 = 1.0f / fConst11;
		fConst15 = (fConst14 + -1.0f) / fConst11 + 1.0f;
		fConst16 = 1.0f / ((fConst14 + 1.0f) / fConst11 + 1.0f);
		fConst17 = std::tan(157.07964f / fConst0);
		fConst18 = 1.0f / mydsp_faustpower2_f(fConst17);
		fConst19 = 2.0f * (1.0f - fConst18);
		fConst20 = 1.0f / fConst17;
		fConst21 = (fConst20 + -1.0f) / fConst17 + 1.0f;
		fConst22 = (fConst20 + 1.0f) / fConst17 + 1.0f;
		fConst23 = 1.0f / fConst22;
		fConst24 = 1.0f - fConst20;
		fConst25 = 1.0f / (fConst20 + 1.0f);
		fConst26 = 0.5f / fConst17;
		fConst27 = 1.0f / (fConst11 * fConst22);
		fConst28 = 1.0f - fConst14;
		fConst29 = 1.0f / (fConst14 + 1.0f);
		fConst30 = 0.1f / fConst12;
		fConst31 = 188.04904f / fConst6;
		fConst32 = (fConst8 - fConst31) / fConst4 + 1.0f;
		fConst33 = (fConst8 + fConst31) / fConst4 + 1.0f;
		fConst34 = 3.1415927f / fConst0;
		fConst35 = 6.2831855f / fConst0;
		fConst36 = 125.663704f / fConst0;
		fConst37 = 3973.8352f / fConst0;
		fConst38 = std::tan(15079.645f / fConst0);
		fConst39 = 2.0f * (1.0f - 1.0f / mydsp_faustpower2_f(fConst38));
		fConst40 = fConst0 * std::sin(30159.29f / fConst0);
		fConst41 = 4712.389f / fConst40;
		fConst42 = 1.0f / fConst38;
		fConst43 = (fConst42 - fConst41) / fConst38 + 1.0f;
		fConst44 = 1.0f / ((fConst42 + fConst41) / fConst38 + 1.0f);
		fConst45 = std::tan(2199.1147f / fConst0);
		fConst46 = 1.0f / mydsp_faustpower2_f(fConst45);
		fConst47 = 2.0f * (1.0f - fConst46);
		fConst48 = 1.0f / fConst45;
		fConst49 = (fConst48 + -1.0f) / fConst45 + 1.0f;
		fConst50 = (fConst48 + 1.0f) / fConst45 + 1.0f;
		fConst51 = 1.0f / fConst50;
		fConst52 = 1.0f - fConst48;
		fConst53 = 1.0f / (fConst48 + 1.0f);
		fConst54 = 0.5f / fConst45;
		fConst55 = 1.0f / (fConst11 * fConst50);
		fConst56 = 0.031622775f / fConst12;
		fConst57 = 9402.452f / fConst40;
		fConst58 = (fConst42 - fConst57) / fConst38 + 1.0f;
		fConst59 = (fConst42 + fConst57) / fConst38 + 1.0f;
		fConst60 = std::tan(2042.0353f / fConst0);
		fConst61 = 2.0f * (1.0f - 1.0f / mydsp_faustpower2_f(fConst60));
		fConst62 = 1.0f / fConst60;
		fConst63 = (fConst62 + -0.06666667f) / fConst60 + 1.0f;
		fConst64 = 1.0f / ((fConst62 + 0.06666667f) / fConst60 + 1.0f);
		fConst65 = 1.0f / std::max<float>(1.0f, 0.02f * fConst0);
		fConst66 = std::max<float>(1.0f, 0.04f * fConst0);
		fConst67 = 1.0f / fConst66;
		fConst68 = 8.8e+02f / fConst0;
		fConst69 = 4.4e+02f / fConst0;
		fConst70 = std::tan(1884.9556f / fConst0);
		fConst71 = 1.0f / mydsp_faustpower2_f(fConst70);
		fConst72 = 2.0f * (1.0f - fConst71);
		fConst73 = 1.0f / fConst70;
		fConst74 = (fConst73 + -1.0f) / fConst70 + 1.0f;
		fConst75 = 1.0f / ((fConst73 + 1.0f) / fConst70 + 1.0f);
		fConst76 = 1.0f - fConst73;
		fConst77 = 1.0f / (fConst73 + 1.0f);
		fConst78 = 0.02f / fConst0;
		fConst79 = 0.035f / fConst0;
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = FAUSTFLOAT(1.5e+02f);
		fHslider1 = FAUSTFLOAT(0.07f);
		fHslider2 = FAUSTFLOAT(63.0f);
		fHslider3 = FAUSTFLOAT(0.128f);
		fHslider4 = FAUSTFLOAT(0.15f);
		fHslider5 = FAUSTFLOAT(0.45f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			iVec0[l0] = 0;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			iRec1[l1] = 0;
		}
		for (int l2 = 0; l2 < 2; l2 = l2 + 1) {
			iRec2[l2] = 0;
		}
		for (int l3 = 0; l3 < 2; l3 = l3 + 1) {
			fRec0[l3] = 0.0f;
		}
		for (int l4 = 0; l4 < 4; l4 = l4 + 1) {
			fRec9[l4] = 0.0f;
		}
		for (int l5 = 0; l5 < 2; l5 = l5 + 1) {
			fVec1[l5] = 0.0f;
		}
		for (int l6 = 0; l6 < 2; l6 = l6 + 1) {
			fVec2[l6] = 0.0f;
		}
		for (int l7 = 0; l7 < 2; l7 = l7 + 1) {
			fRec8[l7] = 0.0f;
		}
		for (int l8 = 0; l8 < 3; l8 = l8 + 1) {
			fRec7[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 2; l9 = l9 + 1) {
			fRec11[l9] = 0.0f;
		}
		for (int l10 = 0; l10 < 3; l10 = l10 + 1) {
			fRec10[l10] = 0.0f;
		}
		for (int l11 = 0; l11 < 2; l11 = l11 + 1) {
			fVec3[l11] = 0.0f;
		}
		for (int l12 = 0; l12 < 2; l12 = l12 + 1) {
			fRec6[l12] = 0.0f;
		}
		for (int l13 = 0; l13 < 3; l13 = l13 + 1) {
			fRec5[l13] = 0.0f;
		}
		for (int l14 = 0; l14 < 2; l14 = l14 + 1) {
			fRec13[l14] = 0.0f;
		}
		for (int l15 = 0; l15 < 3; l15 = l15 + 1) {
			fRec12[l15] = 0.0f;
		}
		for (int l16 = 0; l16 < 3; l16 = l16 + 1) {
			fRec4[l16] = 0.0f;
		}
		for (int l17 = 0; l17 < 3; l17 = l17 + 1) {
			fRec3[l17] = 0.0f;
		}
		for (int l18 = 0; l18 < 2; l18 = l18 + 1) {
			fVec4[l18] = 0.0f;
		}
		for (int l19 = 0; l19 < 2; l19 = l19 + 1) {
			iRec15[l19] = 0;
		}
		for (int l20 = 0; l20 < 2; l20 = l20 + 1) {
			iRec16[l20] = 0;
		}
		for (int l21 = 0; l21 < 2; l21 = l21 + 1) {
			fRec14[l21] = 0.0f;
		}
		for (int l22 = 0; l22 < 2; l22 = l22 + 1) {
			fVec5[l22] = 0.0f;
		}
		for (int l23 = 0; l23 < 2; l23 = l23 + 1) {
			fRec23[l23] = 0.0f;
		}
		for (int l24 = 0; l24 < 3; l24 = l24 + 1) {
			fRec22[l24] = 0.0f;
		}
		for (int l25 = 0; l25 < 2; l25 = l25 + 1) {
			fRec25[l25] = 0.0f;
		}
		for (int l26 = 0; l26 < 3; l26 = l26 + 1) {
			fRec24[l26] = 0.0f;
		}
		for (int l27 = 0; l27 < 2; l27 = l27 + 1) {
			fVec6[l27] = 0.0f;
		}
		for (int l28 = 0; l28 < 2; l28 = l28 + 1) {
			fRec21[l28] = 0.0f;
		}
		for (int l29 = 0; l29 < 3; l29 = l29 + 1) {
			fRec20[l29] = 0.0f;
		}
		for (int l30 = 0; l30 < 2; l30 = l30 + 1) {
			fRec27[l30] = 0.0f;
		}
		for (int l31 = 0; l31 < 3; l31 = l31 + 1) {
			fRec26[l31] = 0.0f;
		}
		for (int l32 = 0; l32 < 3; l32 = l32 + 1) {
			fRec19[l32] = 0.0f;
		}
		for (int l33 = 0; l33 < 3; l33 = l33 + 1) {
			fRec18[l33] = 0.0f;
		}
		for (int l34 = 0; l34 < 2; l34 = l34 + 1) {
			fVec7[l34] = 0.0f;
		}
		for (int l35 = 0; l35 < 2; l35 = l35 + 1) {
			fRec31[l35] = 0.0f;
		}
		for (int l36 = 0; l36 < 2; l36 = l36 + 1) {
			iRec32[l36] = 0;
		}
		for (int l37 = 0; l37 < 2; l37 = l37 + 1) {
			fRec30[l37] = 0.0f;
		}
		for (int l38 = 0; l38 < 2; l38 = l38 + 1) {
			iVec8[l38] = 0;
		}
		for (int l39 = 0; l39 < 2; l39 = l39 + 1) {
			iRec29[l39] = 0;
		}
		for (int l42 = 0; l42 < 2; l42 = l42 + 1) {
			fRec44[l42] = 0.0f;
		}
		for (int l43 = 0; l43 < 2; l43 = l43 + 1) {
			fRec43[l43] = 0.0f;
		}
		for (int l44 = 0; l44 < 2; l44 = l44 + 1) {
			fRec45[l44] = 0.0f;
		}
		for (int l45 = 0; l45 < 2; l45 = l45 + 1) {
			fRec46[l45] = 0.0f;
		}
		for (int l46 = 0; l46 < 2; l46 = l46 + 1) {
			fRec48[l46] = 0.0f;
		}
		for (int l47 = 0; l47 < 2; l47 = l47 + 1) {
			iVec10[l47] = 0;
		}
		for (int l48 = 0; l48 < 2; l48 = l48 + 1) {
			iRec47[l48] = 0;
		}
		for (int l49 = 0; l49 < 2; l49 = l49 + 1) {
			fRec50[l49] = 0.0f;
		}
		for (int l50 = 0; l50 < 2; l50 = l50 + 1) {
			fRec49[l50] = 0.0f;
		}
		for (int l51 = 0; l51 < 2; l51 = l51 + 1) {
			fRec51[l51] = 0.0f;
		}
		for (int l52 = 0; l52 < 2; l52 = l52 + 1) {
			fRec52[l52] = 0.0f;
		}
		for (int l53 = 0; l53 < 2; l53 = l53 + 1) {
			fRec54[l53] = 0.0f;
		}
		for (int l54 = 0; l54 < 2; l54 = l54 + 1) {
			iVec11[l54] = 0;
		}
		for (int l55 = 0; l55 < 2; l55 = l55 + 1) {
			iRec53[l55] = 0;
		}
		for (int l56 = 0; l56 < 2; l56 = l56 + 1) {
			fRec56[l56] = 0.0f;
		}
		for (int l57 = 0; l57 < 2; l57 = l57 + 1) {
			fRec55[l57] = 0.0f;
		}
		for (int l58 = 0; l58 < 2; l58 = l58 + 1) {
			fRec57[l58] = 0.0f;
		}
		for (int l59 = 0; l59 < 2; l59 = l59 + 1) {
			fRec58[l59] = 0.0f;
		}
		for (int l60 = 0; l60 < 2; l60 = l60 + 1) {
			fRec60[l60] = 0.0f;
		}
		for (int l61 = 0; l61 < 2; l61 = l61 + 1) {
			iVec12[l61] = 0;
		}
		for (int l62 = 0; l62 < 2; l62 = l62 + 1) {
			iRec59[l62] = 0;
		}
		for (int l63 = 0; l63 < 2; l63 = l63 + 1) {
			fRec62[l63] = 0.0f;
		}
		for (int l64 = 0; l64 < 2; l64 = l64 + 1) {
			fRec61[l64] = 0.0f;
		}
		for (int l65 = 0; l65 < 2; l65 = l65 + 1) {
			fRec63[l65] = 0.0f;
		}
		for (int l66 = 0; l66 < 2; l66 = l66 + 1) {
			fRec64[l66] = 0.0f;
		}
		for (int l67 = 0; l67 < 2; l67 = l67 + 1) {
			fRec66[l67] = 0.0f;
		}
		for (int l68 = 0; l68 < 2; l68 = l68 + 1) {
			iVec13[l68] = 0;
		}
		for (int l69 = 0; l69 < 2; l69 = l69 + 1) {
			iRec65[l69] = 0;
		}
		for (int l70 = 0; l70 < 2; l70 = l70 + 1) {
			fRec68[l70] = 0.0f;
		}
		for (int l71 = 0; l71 < 2; l71 = l71 + 1) {
			fRec67[l71] = 0.0f;
		}
		for (int l72 = 0; l72 < 2; l72 = l72 + 1) {
			fRec69[l72] = 0.0f;
		}
		for (int l73 = 0; l73 < 2; l73 = l73 + 1) {
			fRec70[l73] = 0.0f;
		}
		for (int l74 = 0; l74 < 3; l74 = l74 + 1) {
			fRec28[l74] = 0.0f;
		}
		for (int l75 = 0; l75 < 2; l75 = l75 + 1) {
			fRec73[l75] = 0.0f;
		}
		for (int l76 = 0; l76 < 3; l76 = l76 + 1) {
			fRec72[l76] = 0.0f;
		}
		for (int l77 = 0; l77 < 2; l77 = l77 + 1) {
			fRec75[l77] = 0.0f;
		}
		for (int l78 = 0; l78 < 3; l78 = l78 + 1) {
			fRec74[l78] = 0.0f;
		}
		for (int l79 = 0; l79 < 9; l79 = l79 + 1) {
			fVec14[l79] = 0.0f;
		}
		for (int l80 = 0; l80 < 2; l80 = l80 + 1) {
			fRec76[l80] = 0.0f;
		}
		for (int l81 = 0; l81 < 2; l81 = l81 + 1) {
			fRec71[l81] = 0.0f;
		}
		for (int l82 = 0; l82 < 10; l82 = l82 + 1) {
			fVec15[l82] = 0.0f;
		}
		for (int l83 = 0; l83 < 2; l83 = l83 + 1) {
			fRec78[l83] = 0.0f;
		}
		for (int l84 = 0; l84 < 2; l84 = l84 + 1) {
			fRec77[l84] = 0.0f;
		}
		for (int l85 = 0; l85 < 2; l85 = l85 + 1) {
			fRec81[l85] = 0.0f;
		}
		for (int l86 = 0; l86 < 2; l86 = l86 + 1) {
			iVec16[l86] = 0;
		}
		for (int l87 = 0; l87 < 2; l87 = l87 + 1) {
			iRec80[l87] = 0;
		}
		for (int l88 = 0; l88 < 2; l88 = l88 + 1) {
			fRec83[l88] = 0.0f;
		}
		for (int l89 = 0; l89 < 2; l89 = l89 + 1) {
			fRec82[l89] = 0.0f;
		}
		for (int l90 = 0; l90 < 2; l90 = l90 + 1) {
			fRec84[l90] = 0.0f;
		}
		for (int l91 = 0; l91 < 2; l91 = l91 + 1) {
			fRec85[l91] = 0.0f;
		}
		for (int l92 = 0; l92 < 2; l92 = l92 + 1) {
			fRec87[l92] = 0.0f;
		}
		for (int l93 = 0; l93 < 2; l93 = l93 + 1) {
			iVec17[l93] = 0;
		}
		for (int l94 = 0; l94 < 2; l94 = l94 + 1) {
			iRec86[l94] = 0;
		}
		for (int l95 = 0; l95 < 2; l95 = l95 + 1) {
			fRec89[l95] = 0.0f;
		}
		for (int l96 = 0; l96 < 2; l96 = l96 + 1) {
			fRec88[l96] = 0.0f;
		}
		for (int l97 = 0; l97 < 2; l97 = l97 + 1) {
			fRec90[l97] = 0.0f;
		}
		for (int l98 = 0; l98 < 2; l98 = l98 + 1) {
			fRec91[l98] = 0.0f;
		}
		for (int l99 = 0; l99 < 2; l99 = l99 + 1) {
			fRec93[l99] = 0.0f;
		}
		for (int l100 = 0; l100 < 2; l100 = l100 + 1) {
			iVec18[l100] = 0;
		}
		for (int l101 = 0; l101 < 2; l101 = l101 + 1) {
			iRec92[l101] = 0;
		}
		for (int l102 = 0; l102 < 2; l102 = l102 + 1) {
			fRec95[l102] = 0.0f;
		}
		for (int l103 = 0; l103 < 2; l103 = l103 + 1) {
			fRec94[l103] = 0.0f;
		}
		for (int l104 = 0; l104 < 2; l104 = l104 + 1) {
			fRec96[l104] = 0.0f;
		}
		for (int l105 = 0; l105 < 2; l105 = l105 + 1) {
			fRec97[l105] = 0.0f;
		}
		for (int l106 = 0; l106 < 2; l106 = l106 + 1) {
			fRec99[l106] = 0.0f;
		}
		for (int l107 = 0; l107 < 2; l107 = l107 + 1) {
			iVec19[l107] = 0;
		}
		for (int l108 = 0; l108 < 2; l108 = l108 + 1) {
			iRec98[l108] = 0;
		}
		for (int l109 = 0; l109 < 2; l109 = l109 + 1) {
			fRec101[l109] = 0.0f;
		}
		for (int l110 = 0; l110 < 2; l110 = l110 + 1) {
			fRec100[l110] = 0.0f;
		}
		for (int l111 = 0; l111 < 2; l111 = l111 + 1) {
			fRec102[l111] = 0.0f;
		}
		for (int l112 = 0; l112 < 2; l112 = l112 + 1) {
			fRec103[l112] = 0.0f;
		}
		for (int l113 = 0; l113 < 2; l113 = l113 + 1) {
			fRec105[l113] = 0.0f;
		}
		for (int l114 = 0; l114 < 2; l114 = l114 + 1) {
			iVec20[l114] = 0;
		}
		for (int l115 = 0; l115 < 2; l115 = l115 + 1) {
			iRec104[l115] = 0;
		}
		for (int l116 = 0; l116 < 2; l116 = l116 + 1) {
			fRec107[l116] = 0.0f;
		}
		for (int l117 = 0; l117 < 2; l117 = l117 + 1) {
			fRec106[l117] = 0.0f;
		}
		for (int l118 = 0; l118 < 2; l118 = l118 + 1) {
			fRec108[l118] = 0.0f;
		}
		for (int l119 = 0; l119 < 2; l119 = l119 + 1) {
			fRec109[l119] = 0.0f;
		}
		for (int l120 = 0; l120 < 3; l120 = l120 + 1) {
			fRec79[l120] = 0.0f;
		}
	}
	
	virtual void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	virtual void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	virtual mydsp* clone() {
		return new mydsp();
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("rain");
		ui_interface->openHorizontalBox("boiling");
		ui_interface->addHorizontalSlider("boiling amp", &fHslider3, FAUSTFLOAT(0.128f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->addHorizontalSlider("boiling_freq", &fHslider2, FAUSTFLOAT(63.0f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(1e+02f), FAUSTFLOAT(0.1f));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("low boiling");
		ui_interface->addHorizontalSlider("low boiling amp", &fHslider1, FAUSTFLOAT(0.07f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->addHorizontalSlider("low_boiling_freq", &fHslider0, FAUSTFLOAT(1.5e+02f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(2e+02f), FAUSTFLOAT(0.1f));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("stereo_noise");
		ui_interface->addHorizontalSlider("noise_amp", &fHslider5, FAUSTFLOAT(0.45f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("waterdrop");
		ui_interface->addHorizontalSlider("drop_amp", &fHslider4, FAUSTFLOAT(0.15f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		int iSlow0 = int(fConst0 / float(fHslider0));
		float fSlow1 = float(fHslider1);
		int iSlow2 = int(fConst0 / float(fHslider2));
		float fSlow3 = float(fHslider3);
		float fSlow4 = float(fHslider4);
		float fSlow5 = fConst75 * float(fHslider5);
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			iVec0[0] = 1;
			iRec1[0] = (iVec0[1] + iRec1[1]) % iSlow0;
			iRec2[0] = 1103515245 * iRec2[1] + 12345;
			float fTemp0 = 4.656613e-10f * float(iRec2[0]);
			fRec0[0] = ((iRec1[0] <= iRec1[1]) ? fTemp0 : fRec0[1]);
			float fTemp1 = fRec0[0] + 1.0f;
			float fTemp2 = fTemp1 + 1.0f;
			float fTemp3 = std::tan(fConst1 * fTemp2);
			float fTemp4 = std::sin(fConst2 * fTemp2);
			float fTemp5 = fConst1 / fTemp4;
			float fTemp6 = 1.0f / fTemp3;
			float fTemp7 = (fTemp6 + fTemp5) / fTemp3 + 1.0f;
			float fTemp8 = fConst3 / fTemp4;
			float fTemp9 = 2.0f * fRec3[1] * (1.0f - 1.0f / mydsp_faustpower2_f(fTemp3));
			float fTemp10 = fConst5 * fRec4[1];
			fRec9[0] = 0.5221894f * fRec9[3] + fTemp0 + 2.494956f * fRec9[1] - 2.0172658f * fRec9[2];
			float fTemp11 = 0.049922034f * fRec9[0] + 0.0506127f * fRec9[2] - (0.095993534f * fRec9[1] + 0.004408786f * fRec9[3]);
			fVec1[0] = fTemp11;
			float fTemp12 = fTemp11 * fTemp1;
			fVec2[0] = fTemp12;
			fRec8[0] = fConst25 * (0.5f * (fTemp12 + fVec2[1]) - fConst24 * fRec8[1]);
			fRec7[0] = fRec8[0] - fConst23 * (fConst21 * fRec7[2] + fConst19 * fRec7[1]);
			fRec11[0] = fConst25 * (fConst26 * (fTemp12 - fVec2[1]) - fConst24 * fRec11[1]);
			fRec10[0] = fRec11[0] - fConst23 * (fConst21 * fRec10[2] + fConst19 * fRec10[1]);
			float fTemp13 = fConst18 * (fRec10[2] + (fRec10[0] - 2.0f * fRec10[1])) + 1.9952623f * (fRec7[2] + fRec7[0] + 2.0f * fRec7[1]);
			fVec3[0] = fTemp13;
			fRec6[0] = -(fConst29 * (fConst28 * fRec6[1] - fConst27 * (fTemp13 - fVec3[1])));
			fRec5[0] = fRec6[0] - fConst16 * (fConst15 * fRec5[2] + fConst13 * fRec5[1]);
			fRec13[0] = -(fConst29 * (fConst28 * fRec13[1] - fConst23 * (fTemp13 + fVec3[1])));
			fRec12[0] = fRec13[0] - fConst16 * (fConst15 * fRec12[2] + fConst13 * fRec12[1]);
			fRec4[0] = fConst16 * (fRec12[2] + fRec12[0] + 2.0f * fRec12[1] + fConst30 * (fRec5[2] + (fRec5[0] - 2.0f * fRec5[1]))) - fConst10 * (fConst9 * fRec4[2] + fTemp10);
			fRec3[0] = fConst10 * (fTemp10 + fConst33 * fRec4[0] + fConst32 * fRec4[2]) - (fRec3[2] * ((fTemp6 - fTemp5) / fTemp3 + 1.0f) + fTemp9) / fTemp7;
			float fTemp14 = (fTemp9 + fRec3[0] * ((fTemp6 + fTemp8) / fTemp3 + 1.0f) + fRec3[2] * ((fTemp6 - fTemp8) / fTemp3 + 1.0f)) / fTemp7;
			fVec4[0] = fTemp14;
			float fTemp15 = fTemp14 - fVec4[1];
			float fTemp16 = fSlow1 * ((std::fabs(4.0f * fTemp15) <= 0.001f) ? tanhf(2.0f * (fTemp14 + fVec4[1])) : 0.25f * ((std::log(std::min<float>(3.4028235e+38f, coshf(4.0f * fTemp14))) - std::log(std::min<float>(3.4028235e+38f, coshf(4.0f * fVec4[1])))) / fTemp15));
			iRec15[0] = (iVec0[1] + iRec15[1]) % iSlow2;
			int iTemp17 = 1103515245 * (iRec16[1] + 12345);
			iRec16[0] = 1103515245 * (iTemp17 + 12345);
			int iRec17 = iTemp17;
			fRec14[0] = ((iRec15[0] <= iRec15[1]) ? 4.656613e-10f * float(iRec17) : fRec14[1]);
			float fTemp18 = fRec14[0] + 1.0f;
			float fTemp19 = 4e+02f * fTemp18 + 2e+01f;
			float fTemp20 = std::tan(fConst34 * fTemp19);
			float fTemp21 = std::sin(fConst35 * fTemp19);
			float fTemp22 = fConst36 / fTemp21;
			float fTemp23 = 1.0f / fTemp20;
			float fTemp24 = (fTemp23 + fTemp22) / fTemp20 + 1.0f;
			float fTemp25 = fConst37 / fTemp21;
			float fTemp26 = 2.0f * fRec18[1] * (1.0f - 1.0f / mydsp_faustpower2_f(fTemp20));
			float fTemp27 = fConst39 * fRec19[1];
			float fTemp28 = fTemp11 * fTemp18;
			fVec5[0] = fTemp28;
			fRec23[0] = fConst53 * (0.5f * (fTemp28 + fVec5[1]) - fConst52 * fRec23[1]);
			fRec22[0] = fRec23[0] - fConst51 * (fConst49 * fRec22[2] + fConst47 * fRec22[1]);
			fRec25[0] = fConst53 * (fConst54 * (fTemp28 - fVec5[1]) - fConst52 * fRec25[1]);
			fRec24[0] = fRec25[0] - fConst51 * (fConst49 * fRec24[2] + fConst47 * fRec24[1]);
			float fTemp29 = fConst46 * (fRec24[2] + (fRec24[0] - 2.0f * fRec24[1])) + 0.1f * (fRec22[2] + fRec22[0] + 2.0f * fRec22[1]);
			fVec6[0] = fTemp29;
			fRec21[0] = -(fConst29 * (fConst28 * fRec21[1] - fConst55 * (fTemp29 - fVec6[1])));
			fRec20[0] = fRec21[0] - fConst16 * (fConst15 * fRec20[2] + fConst13 * fRec20[1]);
			fRec27[0] = -(fConst29 * (fConst28 * fRec27[1] - fConst51 * (fTemp29 + fVec6[1])));
			fRec26[0] = fRec27[0] - fConst16 * (fConst15 * fRec26[2] + fConst13 * fRec26[1]);
			fRec19[0] = fConst16 * (fRec26[2] + fRec26[0] + 2.0f * fRec26[1] + fConst56 * (fRec20[2] + (fRec20[0] - 2.0f * fRec20[1]))) - fConst44 * (fConst43 * fRec19[2] + fTemp27);
			fRec18[0] = fConst44 * (fTemp27 + fConst59 * fRec19[0] + fConst58 * fRec19[2]) - (fRec18[2] * ((fTemp23 - fTemp22) / fTemp20 + 1.0f) + fTemp26) / fTemp24;
			float fTemp30 = (fTemp26 + fRec18[0] * ((fTemp23 + fTemp25) / fTemp20 + 1.0f) + fRec18[2] * ((fTemp23 - fTemp25) / fTemp20 + 1.0f)) / fTemp24;
			fVec7[0] = fTemp30;
			float fTemp31 = fTemp30 - fVec7[1];
			float fTemp32 = fSlow3 * ((std::fabs(fTemp31) <= 0.001f) ? tanhf(0.5f * (fTemp30 + fVec7[1])) : (std::log(std::min<float>(3.4028235e+38f, coshf(fTemp30))) - std::log(std::min<float>(3.4028235e+38f, coshf(fVec7[1])))) / fTemp31);
			int iTemp33 = 1 - iVec0[1];
			fRec31[0] = fRec31[1] + 1.0f;
			int iTemp34 = ((std::fmod(fConst0 + fRec31[0], fConst0) <= 1.0f) | (1 != iVec0[1])) | iTemp33;
			int iTemp35 = 1103515245 * (iRec32[1] + 12345);
			int iTemp36 = 1103515245 * (iTemp35 + 12345);
			int iTemp37 = 1103515245 * (iTemp36 + 12345);
			int iTemp38 = 1103515245 * (iTemp37 + 12345);
			int iTemp39 = 1103515245 * (iTemp38 + 12345);
			int iTemp40 = 1103515245 * (iTemp39 + 12345);
			int iTemp41 = 1103515245 * (iTemp40 + 12345);
			int iTemp42 = 1103515245 * (iTemp41 + 12345);
			int iTemp43 = 1103515245 * (iTemp42 + 12345);
			iRec32[0] = 1103515245 * (iTemp43 + 12345);
			int iRec33 = iTemp43;
			int iRec34 = iTemp42;
			int iRec35 = iTemp41;
			int iRec36 = iTemp40;
			int iRec37 = iTemp39;
			int iRec38 = iTemp38;
			int iRec39 = iTemp37;
			int iRec40 = iTemp36;
			int iRec41 = iTemp35;
			float fTemp44 = float(iRec36);
			fRec30[0] = ((iTemp34) ? 3.259629e-10f * fTemp44 + 1.0f : fRec30[1]);
			float fTemp45 = fConst0 / fRec30[0];
			int iTemp46 = std::fmod(fRec31[0] + fTemp45, fTemp45) <= 1.0f;
			iVec8[0] = iTemp46;
			iRec29[0] = (iRec29[1] + (iRec29[1] > 0)) * (iTemp46 <= iVec8[1]) + (iTemp46 > iVec8[1]);
			float fTemp47 = float(iRec29[0]);
			float fTemp48 = 1.0f - fTemp47;
			float fTemp49 = 4.656613e-10f * fTemp44;
			fRec44[0] = ((iTemp46) ? fTemp49 : fRec44[1]);
			float fTemp50 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp47, fConst66 + fTemp48)) + 3e+01f * std::fabs(fRec44[0]) + -19.0f));
			float fTemp51 = ((iTemp33) ? 0.0f : fRec43[1] + fConst68 * fTemp50);
			fRec43[0] = fTemp51 - std::floor(fTemp51);
			float fTemp52 = ((iTemp33) ? 0.0f : fRec45[1] + fConst69 * fTemp50);
			fRec45[0] = fTemp52 - std::floor(fTemp52);
			fRec46[0] = ((iTemp46) ? fTemp0 : fRec46[1]);
			float fTemp53 = float(iRec35);
			fRec48[0] = ((iTemp34) ? 3.259629e-10f * fTemp53 + 1.0f : fRec48[1]);
			float fTemp54 = fConst0 / fRec48[0];
			int iTemp55 = std::fmod(fRec31[0] + fTemp54, fTemp54) <= 1.0f;
			iVec10[0] = iTemp55;
			iRec47[0] = (iRec47[1] + (iRec47[1] > 0)) * (iTemp55 <= iVec10[1]) + (iTemp55 > iVec10[1]);
			float fTemp56 = float(iRec47[0]);
			float fTemp57 = 1.0f - fTemp56;
			float fTemp58 = 4.656613e-10f * fTemp53;
			fRec50[0] = ((iTemp55) ? fTemp58 : fRec50[1]);
			float fTemp59 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp56, fConst66 + fTemp57)) + 3e+01f * std::fabs(fRec50[0]) + -19.0f));
			float fTemp60 = ((iTemp33) ? 0.0f : fRec49[1] + fConst68 * fTemp59);
			fRec49[0] = fTemp60 - std::floor(fTemp60);
			float fTemp61 = ((iTemp33) ? 0.0f : fRec51[1] + fConst69 * fTemp59);
			fRec51[0] = fTemp61 - std::floor(fTemp61);
			fRec52[0] = ((iTemp55) ? fTemp0 : fRec52[1]);
			float fTemp62 = float(iRec34);
			fRec54[0] = ((iTemp34) ? 3.259629e-10f * fTemp62 + 1.0f : fRec54[1]);
			float fTemp63 = fConst0 / fRec54[0];
			int iTemp64 = std::fmod(fRec31[0] + fTemp63, fTemp63) <= 1.0f;
			iVec11[0] = iTemp64;
			iRec53[0] = (iRec53[1] + (iRec53[1] > 0)) * (iTemp64 <= iVec11[1]) + (iTemp64 > iVec11[1]);
			float fTemp65 = float(iRec53[0]);
			float fTemp66 = 1.0f - fTemp65;
			float fTemp67 = 4.656613e-10f * fTemp62;
			fRec56[0] = ((iTemp64) ? fTemp67 : fRec56[1]);
			float fTemp68 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp65, fConst66 + fTemp66)) + 3e+01f * std::fabs(fRec56[0]) + -19.0f));
			float fTemp69 = ((iTemp33) ? 0.0f : fRec55[1] + fConst68 * fTemp68);
			fRec55[0] = fTemp69 - std::floor(fTemp69);
			float fTemp70 = ((iTemp33) ? 0.0f : fRec57[1] + fConst69 * fTemp68);
			fRec57[0] = fTemp70 - std::floor(fTemp70);
			fRec58[0] = ((iTemp64) ? fTemp0 : fRec58[1]);
			float fTemp71 = float(iRec33);
			fRec60[0] = ((iTemp34) ? 3.259629e-10f * fTemp71 + 1.0f : fRec60[1]);
			float fTemp72 = fConst0 / fRec60[0];
			int iTemp73 = std::fmod(fRec31[0] + fTemp72, fTemp72) <= 1.0f;
			iVec12[0] = iTemp73;
			iRec59[0] = (iRec59[1] + (iRec59[1] > 0)) * (iTemp73 <= iVec12[1]) + (iTemp73 > iVec12[1]);
			float fTemp74 = float(iRec59[0]);
			float fTemp75 = 1.0f - fTemp74;
			float fTemp76 = 4.656613e-10f * fTemp71;
			fRec62[0] = ((iTemp73) ? fTemp76 : fRec62[1]);
			float fTemp77 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp74, fConst66 + fTemp75)) + 3e+01f * std::fabs(fRec62[0]) + -19.0f));
			float fTemp78 = ((iTemp33) ? 0.0f : fRec61[1] + fConst68 * fTemp77);
			fRec61[0] = fTemp78 - std::floor(fTemp78);
			float fTemp79 = ((iTemp33) ? 0.0f : fRec63[1] + fConst69 * fTemp77);
			fRec63[0] = fTemp79 - std::floor(fTemp79);
			fRec64[0] = ((iTemp73) ? fTemp0 : fRec64[1]);
			float fTemp80 = float(iRec32[0]);
			fRec66[0] = ((iTemp34) ? 3.259629e-10f * fTemp80 + 1.0f : fRec66[1]);
			float fTemp81 = fConst0 / fRec66[0];
			int iTemp82 = std::fmod(fRec31[0] + fTemp81, fTemp81) <= 1.0f;
			iVec13[0] = iTemp82;
			iRec65[0] = (iRec65[1] + (iRec65[1] > 0)) * (iTemp82 <= iVec13[1]) + (iTemp82 > iVec13[1]);
			float fTemp83 = float(iRec65[0]);
			float fTemp84 = 1.0f - fTemp83;
			float fTemp85 = 4.656613e-10f * fTemp80;
			fRec68[0] = ((iTemp82) ? fTemp85 : fRec68[1]);
			float fTemp86 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp83, fConst66 + fTemp84)) + 3e+01f * std::fabs(fRec68[0]) + -19.0f));
			float fTemp87 = ((iTemp33) ? 0.0f : fRec67[1] + fConst68 * fTemp86);
			fRec67[0] = fTemp87 - std::floor(fTemp87);
			float fTemp88 = ((iTemp33) ? 0.0f : fRec69[1] + fConst69 * fTemp86);
			fRec69[0] = fTemp88 - std::floor(fTemp88);
			fRec70[0] = ((iTemp82) ? fTemp0 : fRec70[1]);
			float fTemp89 = 0.1f * (std::fabs(fRec70[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec69[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec67[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp83, fConst65 * fTemp84 + 1.0f)) + std::fabs(fRec64[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec63[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec61[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp74, fConst65 * fTemp75 + 1.0f)) + std::fabs(fRec58[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec57[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec55[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp65, fConst65 * fTemp66 + 1.0f)) + std::fabs(fRec52[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec51[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec49[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp56, fConst65 * fTemp57 + 1.0f)) + std::fabs(fRec46[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec45[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec43[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp47, fConst65 * fTemp48 + 1.0f)));
			fRec28[0] = fTemp89 - fConst64 * (fConst63 * fRec28[2] + fConst61 * fRec28[1]);
			fRec73[0] = -(fConst77 * (fConst76 * fRec73[1] - (fTemp11 + fVec1[1])));
			fRec72[0] = fRec73[0] - fConst75 * (fConst74 * fRec72[2] + fConst72 * fRec72[1]);
			fRec75[0] = -(fConst77 * (fConst76 * fRec75[1] - fConst73 * (fTemp11 - fVec1[1])));
			fRec74[0] = fRec75[0] - fConst75 * (fConst74 * fRec74[2] + fConst72 * fRec74[1]);
			float fTemp90 = fSlow5 * (fConst71 * (fRec74[2] + (fRec74[0] - 2.0f * fRec74[1])) + 0.5011872f * (fRec72[2] + fRec72[0] + 2.0f * fRec72[1]));
			float fTemp91 = 0.3f * fRec71[1] - fTemp90;
			fVec14[0] = fTemp91;
			float fTemp92 = ((iTemp33) ? 0.0f : fConst78 + fRec76[1]);
			fRec76[0] = fTemp92 - std::floor(fTemp92);
			float fTemp93 = 2.0f * ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec76[0]), 65535))];
			float fTemp94 = fTemp93 + 5.0f;
			int iTemp95 = int(fTemp94);
			float fTemp96 = std::floor(fTemp94);
			fRec71[0] = fVec14[std::min<int>(11, std::max<int>(0, iTemp95))] * (fTemp96 + (-4.0f - fTemp93)) + (fTemp93 + (5.0f - fTemp96)) * fVec14[std::min<int>(11, std::max<int>(0, iTemp95 + 1))];
			output0[i0] = FAUSTFLOAT(0.5f * (fTemp90 + 0.3f * fRec71[0]) + fSlow4 * (fTemp89 - fConst64 * (fRec28[2] + fRec28[0] + 2.0f * fRec28[1])) + fTemp32 + fTemp16);
			float fTemp97 = 0.3f * fRec77[1] - fTemp90;
			fVec15[0] = fTemp97;
			float fTemp98 = ((iTemp33) ? 0.0f : fConst79 + fRec78[1]);
			fRec78[0] = fTemp98 - std::floor(fTemp98);
			float fTemp99 = 3.0f * ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec78[0]), 65535))];
			float fTemp100 = fTemp99 + 5.0f;
			int iTemp101 = int(fTemp100);
			float fTemp102 = std::floor(fTemp100);
			fRec77[0] = fVec15[std::min<int>(11, std::max<int>(0, iTemp101))] * (fTemp102 + (-4.0f - fTemp99)) + (fTemp99 + (5.0f - fTemp102)) * fVec15[std::min<int>(11, std::max<int>(0, iTemp101 + 1))];
			fRec81[0] = ((iTemp34) ? 3.259629e-10f * float(iRec41) + 1.0f : fRec81[1]);
			float fTemp103 = fConst0 / fRec81[0];
			int iTemp104 = std::fmod(fRec31[0] + fTemp103, fTemp103) <= 1.0f;
			iVec16[0] = iTemp104;
			iRec80[0] = (iRec80[1] + (iRec80[1] > 0)) * (iTemp104 <= iVec16[1]) + (iTemp104 > iVec16[1]);
			float fTemp105 = float(iRec80[0]);
			float fTemp106 = 1.0f - fTemp105;
			fRec83[0] = ((iTemp104) ? fTemp49 : fRec83[1]);
			float fTemp107 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp105, fConst66 + fTemp106)) + 3e+01f * std::fabs(fRec83[0]) + -19.0f));
			float fTemp108 = ((iTemp33) ? 0.0f : fRec82[1] + fConst68 * fTemp107);
			fRec82[0] = fTemp108 - std::floor(fTemp108);
			float fTemp109 = ((iTemp33) ? 0.0f : fRec84[1] + fConst69 * fTemp107);
			fRec84[0] = fTemp109 - std::floor(fTemp109);
			fRec85[0] = ((iTemp104) ? fTemp0 : fRec85[1]);
			fRec87[0] = ((iTemp34) ? 3.259629e-10f * float(iRec40) + 1.0f : fRec87[1]);
			float fTemp110 = fConst0 / fRec87[0];
			int iTemp111 = std::fmod(fRec31[0] + fTemp110, fTemp110) <= 1.0f;
			iVec17[0] = iTemp111;
			iRec86[0] = (iRec86[1] + (iRec86[1] > 0)) * (iTemp111 <= iVec17[1]) + (iTemp111 > iVec17[1]);
			float fTemp112 = float(iRec86[0]);
			float fTemp113 = 1.0f - fTemp112;
			fRec89[0] = ((iTemp111) ? fTemp58 : fRec89[1]);
			float fTemp114 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp112, fConst66 + fTemp113)) + 3e+01f * std::fabs(fRec89[0]) + -19.0f));
			float fTemp115 = ((iTemp33) ? 0.0f : fRec88[1] + fConst68 * fTemp114);
			fRec88[0] = fTemp115 - std::floor(fTemp115);
			float fTemp116 = ((iTemp33) ? 0.0f : fRec90[1] + fConst69 * fTemp114);
			fRec90[0] = fTemp116 - std::floor(fTemp116);
			fRec91[0] = ((iTemp111) ? fTemp0 : fRec91[1]);
			fRec93[0] = ((iTemp34) ? 3.259629e-10f * float(iRec39) + 1.0f : fRec93[1]);
			float fTemp117 = fConst0 / fRec93[0];
			int iTemp118 = std::fmod(fRec31[0] + fTemp117, fTemp117) <= 1.0f;
			iVec18[0] = iTemp118;
			iRec92[0] = (iRec92[1] + (iRec92[1] > 0)) * (iTemp118 <= iVec18[1]) + (iTemp118 > iVec18[1]);
			float fTemp119 = float(iRec92[0]);
			float fTemp120 = 1.0f - fTemp119;
			fRec95[0] = ((iTemp118) ? fTemp67 : fRec95[1]);
			float fTemp121 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp119, fConst66 + fTemp120)) + 3e+01f * std::fabs(fRec95[0]) + -19.0f));
			float fTemp122 = ((iTemp33) ? 0.0f : fRec94[1] + fConst68 * fTemp121);
			fRec94[0] = fTemp122 - std::floor(fTemp122);
			float fTemp123 = ((iTemp33) ? 0.0f : fRec96[1] + fConst69 * fTemp121);
			fRec96[0] = fTemp123 - std::floor(fTemp123);
			fRec97[0] = ((iTemp118) ? fTemp0 : fRec97[1]);
			fRec99[0] = ((iTemp34) ? 3.259629e-10f * float(iRec38) + 1.0f : fRec99[1]);
			float fTemp124 = fConst0 / fRec99[0];
			int iTemp125 = std::fmod(fRec31[0] + fTemp124, fTemp124) <= 1.0f;
			iVec19[0] = iTemp125;
			iRec98[0] = (iRec98[1] + (iRec98[1] > 0)) * (iTemp125 <= iVec19[1]) + (iTemp125 > iVec19[1]);
			float fTemp126 = float(iRec98[0]);
			float fTemp127 = 1.0f - fTemp126;
			fRec101[0] = ((iTemp125) ? fTemp76 : fRec101[1]);
			float fTemp128 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp126, fConst66 + fTemp127)) + 3e+01f * std::fabs(fRec101[0]) + -19.0f));
			float fTemp129 = ((iTemp33) ? 0.0f : fRec100[1] + fConst68 * fTemp128);
			fRec100[0] = fTemp129 - std::floor(fTemp129);
			float fTemp130 = ((iTemp33) ? 0.0f : fRec102[1] + fConst69 * fTemp128);
			fRec102[0] = fTemp130 - std::floor(fTemp130);
			fRec103[0] = ((iTemp125) ? fTemp0 : fRec103[1]);
			fRec105[0] = ((iTemp34) ? 3.259629e-10f * float(iRec37) + 1.0f : fRec105[1]);
			float fTemp131 = fConst0 / fRec105[0];
			int iTemp132 = std::fmod(fRec31[0] + fTemp131, fTemp131) <= 1.0f;
			iVec20[0] = iTemp132;
			iRec104[0] = (iRec104[1] + (iRec104[1] > 0)) * (iTemp132 <= iVec20[1]) + (iTemp132 > iVec20[1]);
			float fTemp133 = float(iRec104[0]);
			float fTemp134 = 1.0f - fTemp133;
			fRec107[0] = ((iTemp132) ? fTemp85 : fRec107[1]);
			float fTemp135 = std::pow(2.0f, 0.083333336f * (2e+01f * std::max<float>(0.0f, std::min<float>(fConst67 * fTemp133, fConst66 + fTemp134)) + 3e+01f * std::fabs(fRec107[0]) + -19.0f));
			float fTemp136 = ((iTemp33) ? 0.0f : fRec106[1] + fConst68 * fTemp135);
			fRec106[0] = fTemp136 - std::floor(fTemp136);
			float fTemp137 = ((iTemp33) ? 0.0f : fRec108[1] + fConst69 * fTemp135);
			fRec108[0] = fTemp137 - std::floor(fTemp137);
			fRec109[0] = ((iTemp132) ? fTemp0 : fRec109[1]);
			float fTemp138 = 0.1f * (std::fabs(fRec109[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec108[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec106[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp133, fConst65 * fTemp134 + 1.0f)) + std::fabs(fRec103[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec102[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec100[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp126, fConst65 * fTemp127 + 1.0f)) + std::fabs(fRec97[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec96[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec94[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp119, fConst65 * fTemp120 + 1.0f)) + std::fabs(fRec91[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec90[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec88[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp112, fConst65 * fTemp113 + 1.0f)) + std::fabs(fRec85[0]) * (ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec84[0]), 65535))] + ftbl0mydspSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec82[0]), 65535))]) * std::max<float>(0.0f, std::min<float>(fTemp105, fConst65 * fTemp106 + 1.0f)));
			fRec79[0] = fTemp138 - fConst64 * (fConst63 * fRec79[2] + fConst61 * fRec79[1]);
			output1[i0] = FAUSTFLOAT(fSlow4 * (fTemp138 - fConst64 * (fRec79[2] + fRec79[0] + 2.0f * fRec79[1])) + 0.5f * (fTemp90 + 0.3f * fRec77[0]) + fTemp32 + fTemp16);
			iVec0[1] = iVec0[0];
			iRec1[1] = iRec1[0];
			iRec2[1] = iRec2[0];
			fRec0[1] = fRec0[0];
			for (int j0 = 3; j0 > 0; j0 = j0 - 1) {
				fRec9[j0] = fRec9[j0 - 1];
			}
			fVec1[1] = fVec1[0];
			fVec2[1] = fVec2[0];
			fRec8[1] = fRec8[0];
			fRec7[2] = fRec7[1];
			fRec7[1] = fRec7[0];
			fRec11[1] = fRec11[0];
			fRec10[2] = fRec10[1];
			fRec10[1] = fRec10[0];
			fVec3[1] = fVec3[0];
			fRec6[1] = fRec6[0];
			fRec5[2] = fRec5[1];
			fRec5[1] = fRec5[0];
			fRec13[1] = fRec13[0];
			fRec12[2] = fRec12[1];
			fRec12[1] = fRec12[0];
			fRec4[2] = fRec4[1];
			fRec4[1] = fRec4[0];
			fRec3[2] = fRec3[1];
			fRec3[1] = fRec3[0];
			fVec4[1] = fVec4[0];
			iRec15[1] = iRec15[0];
			iRec16[1] = iRec16[0];
			fRec14[1] = fRec14[0];
			fVec5[1] = fVec5[0];
			fRec23[1] = fRec23[0];
			fRec22[2] = fRec22[1];
			fRec22[1] = fRec22[0];
			fRec25[1] = fRec25[0];
			fRec24[2] = fRec24[1];
			fRec24[1] = fRec24[0];
			fVec6[1] = fVec6[0];
			fRec21[1] = fRec21[0];
			fRec20[2] = fRec20[1];
			fRec20[1] = fRec20[0];
			fRec27[1] = fRec27[0];
			fRec26[2] = fRec26[1];
			fRec26[1] = fRec26[0];
			fRec19[2] = fRec19[1];
			fRec19[1] = fRec19[0];
			fRec18[2] = fRec18[1];
			fRec18[1] = fRec18[0];
			fVec7[1] = fVec7[0];
			fRec31[1] = fRec31[0];
			iRec32[1] = iRec32[0];
			fRec30[1] = fRec30[0];
			iVec8[1] = iVec8[0];
			iRec29[1] = iRec29[0];
			fRec44[1] = fRec44[0];
			fRec43[1] = fRec43[0];
			fRec45[1] = fRec45[0];
			fRec46[1] = fRec46[0];
			fRec48[1] = fRec48[0];
			iVec10[1] = iVec10[0];
			iRec47[1] = iRec47[0];
			fRec50[1] = fRec50[0];
			fRec49[1] = fRec49[0];
			fRec51[1] = fRec51[0];
			fRec52[1] = fRec52[0];
			fRec54[1] = fRec54[0];
			iVec11[1] = iVec11[0];
			iRec53[1] = iRec53[0];
			fRec56[1] = fRec56[0];
			fRec55[1] = fRec55[0];
			fRec57[1] = fRec57[0];
			fRec58[1] = fRec58[0];
			fRec60[1] = fRec60[0];
			iVec12[1] = iVec12[0];
			iRec59[1] = iRec59[0];
			fRec62[1] = fRec62[0];
			fRec61[1] = fRec61[0];
			fRec63[1] = fRec63[0];
			fRec64[1] = fRec64[0];
			fRec66[1] = fRec66[0];
			iVec13[1] = iVec13[0];
			iRec65[1] = iRec65[0];
			fRec68[1] = fRec68[0];
			fRec67[1] = fRec67[0];
			fRec69[1] = fRec69[0];
			fRec70[1] = fRec70[0];
			fRec28[2] = fRec28[1];
			fRec28[1] = fRec28[0];
			fRec73[1] = fRec73[0];
			fRec72[2] = fRec72[1];
			fRec72[1] = fRec72[0];
			fRec75[1] = fRec75[0];
			fRec74[2] = fRec74[1];
			fRec74[1] = fRec74[0];
			for (int j1 = 8; j1 > 0; j1 = j1 - 1) {
				fVec14[j1] = fVec14[j1 - 1];
			}
			fRec76[1] = fRec76[0];
			fRec71[1] = fRec71[0];
			for (int j2 = 9; j2 > 0; j2 = j2 - 1) {
				fVec15[j2] = fVec15[j2 - 1];
			}
			fRec78[1] = fRec78[0];
			fRec77[1] = fRec77[0];
			fRec81[1] = fRec81[0];
			iVec16[1] = iVec16[0];
			iRec80[1] = iRec80[0];
			fRec83[1] = fRec83[0];
			fRec82[1] = fRec82[0];
			fRec84[1] = fRec84[0];
			fRec85[1] = fRec85[0];
			fRec87[1] = fRec87[0];
			iVec17[1] = iVec17[0];
			iRec86[1] = iRec86[0];
			fRec89[1] = fRec89[0];
			fRec88[1] = fRec88[0];
			fRec90[1] = fRec90[0];
			fRec91[1] = fRec91[0];
			fRec93[1] = fRec93[0];
			iVec18[1] = iVec18[0];
			iRec92[1] = iRec92[0];
			fRec95[1] = fRec95[0];
			fRec94[1] = fRec94[0];
			fRec96[1] = fRec96[0];
			fRec97[1] = fRec97[0];
			fRec99[1] = fRec99[0];
			iVec19[1] = iVec19[0];
			iRec98[1] = iRec98[0];
			fRec101[1] = fRec101[0];
			fRec100[1] = fRec100[0];
			fRec102[1] = fRec102[0];
			fRec103[1] = fRec103[0];
			fRec105[1] = fRec105[0];
			iVec20[1] = iVec20[0];
			iRec104[1] = iRec104[0];
			fRec107[1] = fRec107[0];
			fRec106[1] = fRec106[0];
			fRec108[1] = fRec108[0];
			fRec109[1] = fRec109[0];
			fRec79[2] = fRec79[1];
			fRec79[1] = fRec79[0];
		}
	}

};

/***************************END USER SECTION ***************************/

/*******************BEGIN ARCHITECTURE SECTION (part 2/2)***************/

#include "faust/dsp/poly-dsp.h"

#ifdef POLY2
#include "faust/dsp/dsp-combiner.h"
#include "effect.h"
#endif

/***************************END USER SECTION ***************************/

/*******************BEGIN ARCHITECTURE SECTION (part 2/2)***************/

using namespace std;

dsp* DSP;

list<GUI*> GUI::fGuiList;
ztimedmap GUI::gTimedZoneMap;

//-------------------------------------------------------------------------
// 									MAIN
//-------------------------------------------------------------------------

static bool hasMIDISync()
{
    JSONUI jsonui;
    mydsp* tmp_dsp = new mydsp();
    tmp_dsp->buildUserInterface(&jsonui);
    string json = jsonui.JSON();
    delete tmp_dsp;

    return ((json.find("midi") != string::npos) &&
            ((json.find("start") != string::npos) ||
            (json.find("stop") != string::npos) ||
            (json.find("clock") != string::npos)));
}

int main(int argc, char *argv[] )
{
    char* name = basename (argv [0]);
    char rcfilename[256];
    char* home = getenv("HOME");
    int nvoices = 0;
    snprintf(rcfilename, 256, "%s/.%src", home, name);

#ifdef POLY2
    nvoices = lopt(argv, "--nvoices", nvoices);
    int group = lopt(argv, "--group", 1);
    cout << "Started with " << nvoices << " voices\n";
    DSP = new mydsp_poly(new mydsp(), nvoices, true, group);

#if MIDICTRL
    if (hasMIDISync()) {
        DSP = new timed_dsp(new dsp_sequencer(DSP, new effect()));
    } else {
        DSP = new dsp_sequencer(DSP, new effect());
    }
#else
    DSP = new dsp_sequencer(DSP, new effect());
#endif
    
#else
    nvoices = lopt(argv, "--nvoices", nvoices);
    int group = lopt(argv, "--group", 1);
    
    if (nvoices > 0) {
        cout << "Started with " << nvoices << " voices\n";
        DSP = new mydsp_poly(new mydsp(), nvoices, true, group);
        
#if MIDICTRL
        if (hasMIDISync()) {
            DSP = new timed_dsp(DSP);
        }
#endif
    } else {
#if MIDICTRL
        if (hasMIDISync()) {
            DSP = new timed_dsp(new mydsp());
        } else {
            DSP = new mydsp();
        }
#else
        DSP = new mydsp();
#endif
    }
#endif
    
    if (!DSP) {
        cerr << "Unable to allocate Faust DSP object" << endl;
        exit(1);
    }

    CMDUI* interface = new CMDUI(argc, argv, true);
    FUI* finterface	= new FUI();
    DSP->buildUserInterface(interface);
    DSP->buildUserInterface(finterface);

#ifdef MIDICTRL
    rt_midi midi_handler(name);
    MidiUI midiinterface(&midi_handler);
    DSP->buildUserInterface(&midiinterface);
    cout << "MIDI is on" << endl;
#endif

#ifdef HTTPCTRL
    httpdUI* httpdinterface = new httpdUI(name, DSP->getNumInputs(), DSP->getNumOutputs(), argc, argv);
    DSP->buildUserInterface(httpdinterface);
    cout << "HTTPD is on" << endl;
#endif

#ifdef OSCCTRL
    GUI* oscinterface = new OSCUI(name, argc, argv);
    DSP->buildUserInterface(oscinterface);
#endif

    alsaaudio audio(argc, argv, DSP);
    if (!audio.init(name, DSP)) {
        cerr << "Unable to init audio" << endl;
        exit(1);
    }
    
    finterface->recallState(rcfilename);
    
    if (!audio.start()) {
        cerr << "Unable to start audio" << endl;
        exit(1);
    }

#ifdef HTTPCTRL
    httpdinterface->run();
#endif

#ifdef OSCCTRL
    oscinterface->run();
#endif
#ifdef MIDICTRL
    if (!midiinterface.run()) {
        cerr << "MidiUI run error\n";
    }
#endif
    interface->run();

#ifdef MIDICTRL
    midiinterface.stop();
#endif

    audio.stop();
    finterface->saveState(rcfilename);

    // desallocation
    delete interface;
    delete finterface;
#ifdef HTTPCTRL
    delete httpdinterface;
#endif
#ifdef OSCCTRL
    delete oscinterface;
#endif

    return 0;
}

/******************** END alsa-console.cpp ****************/

#endif
