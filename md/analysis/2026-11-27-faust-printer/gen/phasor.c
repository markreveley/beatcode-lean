/* ------------------------------------------------------------
name: "phasor"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -lang c -ct 1 -cn phasor -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __phasor_H__
#define  __phasor_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 


#ifdef __cplusplus
extern "C" {
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

#include <math.h>
#include <stdint.h>
#include <stdlib.h>


#ifndef FAUSTCLASS 
#define FAUSTCLASS phasor
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

typedef struct {
	FAUSTFLOAT fEntry0;
	int fSampleRate;
	float fConst0;
	float fRec0[2];
} phasor;

phasor* newphasor() { 
	phasor* dsp = (phasor*)calloc(1, sizeof(phasor));
	return dsp;
}

void deletephasor(phasor* dsp) { 
	free(dsp);
}

void metadataphasor(MetaGlue* m) { 
	m->declare(m->metaInterface, "compile_options", "-lang c -ct 1 -cn phasor -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
	m->declare(m->metaInterface, "filename", "phasor.dsp");
	m->declare(m->metaInterface, "name", "phasor");
}

int getSampleRatephasor(phasor* RESTRICT dsp) {
	return dsp->fSampleRate;
}

int getNumInputsphasor(phasor* RESTRICT dsp) {
	return 0;
}
int getNumOutputsphasor(phasor* RESTRICT dsp) {
	return 2;
}

void classInitphasor(int sample_rate) {
}

void instanceResetUserInterfacephasor(phasor* dsp) {
	dsp->fEntry0 = (FAUSTFLOAT)(4.4e+02f);
}

void instanceClearphasor(phasor* dsp) {
	/* C99 loop */
	{
		int l0;
		for (l0 = 0; l0 < 2; l0 = l0 + 1) {
			dsp->fRec0[l0] = 0.0f;
		}
	}
}

void instanceConstantsphasor(phasor* dsp, int sample_rate) {
	dsp->fSampleRate = sample_rate;
	dsp->fConst0 = 1.0f / fminf(1.92e+05f, fmaxf(1.0f, (float)(dsp->fSampleRate)));
}

void instanceInitphasor(phasor* dsp, int sample_rate) {
	instanceConstantsphasor(dsp, sample_rate);
	instanceResetUserInterfacephasor(dsp);
	instanceClearphasor(dsp);
}

void initphasor(phasor* dsp, int sample_rate) {
	classInitphasor(sample_rate);
	instanceInitphasor(dsp, sample_rate);
}

void buildUserInterfacephasor(phasor* dsp, UIGlue* ui_interface) {
	ui_interface->openVerticalBox(ui_interface->uiInterface, "phasor");
	ui_interface->addNumEntry(ui_interface->uiInterface, "freq", &dsp->fEntry0, (FAUSTFLOAT)4.4e+02f, (FAUSTFLOAT)0.0f, (FAUSTFLOAT)2e+04f, (FAUSTFLOAT)0.001f);
	ui_interface->closeBox(ui_interface->uiInterface);
}

void computephasor(phasor* dsp, int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
	FAUSTFLOAT* output0 = outputs[0];
	FAUSTFLOAT* output1 = outputs[1];
	float fSlow0 = dsp->fConst0 * (float)(dsp->fEntry0);
	/* C99 loop */
	{
		int i0;
		for (i0 = 0; i0 < count; i0 = i0 + 1) {
			dsp->fRec0[0] = fSlow0 + (dsp->fRec0[1] - floorf(fSlow0 + dsp->fRec0[1]));
			output0[i0] = (FAUSTFLOAT)(dsp->fRec0[0]);
			output1[i0] = (FAUSTFLOAT)(dsp->fRec0[1]);
			dsp->fRec0[1] = dsp->fRec0[0];
		}
	}
}

#ifdef __cplusplus
}
#endif

#endif
