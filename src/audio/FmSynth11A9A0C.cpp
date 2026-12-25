// build-flags: -Os
// Renders a block of a two-operator FM voice into 16-bit samples: per sample both operators move their
// amplitude and frequency towards the targets, the modulator's output (curve-shaped amplitude times
// the sine of its phase) offsets the carrier's phase, and both phases advance by their
// curve-shaped frequency. Returns the voice's position in samples. Names are guesses.
#include "types.h"

extern "C" f32 fmodf(f32 x, f32 y);
f32 EvaluateCurveAt(const void* curve, f32 x, const void* cache);  // 0x7100018B48
extern const f32 gSineTable11A9A0C[512] __asm__("g_71019AC3CC");  // 0x71019AC3CC, one period

struct OperatorFm {
    f32 mAmp;          // 0x00
    f32 mFreq;         // 0x04
    f32 mAmpTarget;    // 0x08
    f32 mFreqTarget;   // 0x0C
    f32 mPhase;        // 0x10, [0, 1)
    u8 unk14[4];
    u8 mAmpCurve[0x30];       // 0x18
    u8 mFreqCurve[0x30];      // 0x48
    u8 mAmpCache[0x1C];       // 0x78
    u8 mFreqCache[0x1C];      // 0x94
};
static_assert(sizeof(OperatorFm) == 0xB0);

struct VoiceFm {
    f32 mRate;          // 0x00
    f32 mPitch;         // 0x04
    f32 mStep;          // 0x08, seconds per sample
    f32 mLength;        // 0x0C
    f32 mTime;          // 0x10
    u8 unk14[4];
    OperatorFm mMod;    // 0x18
    OperatorFm mCarrier;  // 0xC8
};

struct SampleBufferFm {
    s16* mData;   // 0x00
    u64 mCount;   // 0x08
};

u32 RenderFm11A9A0C(VoiceFm* self, SampleBufferFm* out) __asm__("fn_71011A9A0C");

// M: -Os only keeps the phase wrap loops unrotated as in the original (it is not known to be built for
// size); scheduling and store pairing differ; equiv EQUAL (100 %/100 % in 26 inputs)
// 0x71011A9A0C
u32 RenderFm11A9A0C(VoiceFm* self, SampleBufferFm* out) {
    f32 rate = self->mRate;
    f32 length = self->mLength;
    f32 pos = fmodf(self->mTime, length);
    if (u64 count = out->mCount) {
        s16* data = out->mData;
        s16* end = data + count;
        f32 blend = self->mStep * 60.0f;
        do {
            OperatorFm* mod = &self->mMod;
            f32 modAmp = mod->mAmp + (mod->mAmpTarget - mod->mAmp) * blend;
            mod->mAmp = modAmp;
            mod->mFreq = mod->mFreq + (mod->mFreqTarget - mod->mFreq) * blend;
            f32 amp = EvaluateCurveAt(mod->mAmpCurve, self->mTime, mod->mAmpCache);
            f32 phase = mod->mPhase;
            while (phase < 0.0f)
                phase += 1.0f;
            f32 modulation = modAmp * amp * gSineTable11A9A0C[(s64)(phase * 512.0f) & 0x1FF];
            f32 freq = EvaluateCurveAt(mod->mFreqCurve, self->mTime, mod->mFreqCache);
            f32 modStep = mod->mFreq * freq * self->mPitch * self->mStep;
            mod->mPhase = fmodf(mod->mPhase + modStep, 1.0f);

            OperatorFm* car = &self->mCarrier;
            f32 carAmp = car->mAmp + (car->mAmpTarget - car->mAmp) * blend;
            car->mAmp = carAmp;
            car->mFreq = car->mFreq + (car->mFreqTarget - car->mFreq) * blend;
            amp = EvaluateCurveAt(car->mAmpCurve, self->mTime, car->mAmpCache);
            phase = modulation + car->mPhase;
            while (phase < 0.0f)
                phase += 1.0f;
            f32 sample = carAmp * amp * gSineTable11A9A0C[(s64)(phase * 512.0f) & 0x1FF];
            freq = EvaluateCurveAt(car->mFreqCurve, self->mTime, car->mFreqCache);
            f32 carStep = car->mFreq * freq * self->mPitch * self->mStep;
            car->mPhase = fmodf(car->mPhase + carStep, 1.0f);
            *data++ = (s16)(s32)(sample * 16384.0f);
            self->mTime = self->mTime + self->mStep;
        } while (data != end);
    }
    return (u32)(rate * length * pos);
}
