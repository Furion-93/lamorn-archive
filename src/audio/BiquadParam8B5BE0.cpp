// The nn::audio biquad parameters of a mixer filter at a sample rate (disabled when the filter does
// nothing). Names are guesses.
#include "audio/SlotVoice.h"

namespace nn::audio {
template <typename T>
struct TBiquadFilterParameter {
    bool enable;
    T numerator[3];
    T denominator[2];
};
}  // namespace nn::audio

bool ComputeBiquad(const MixerFilter* filter, f32* coeffs, u32 rate);  // 0x710012AD74

void MakeBiquadParam8B5BE0(nn::audio::TBiquadFilterParameter<float>* p, const MixerFilter* f, u32 rate);  // 0x71008B5BE0

// m: load/store scheduling of the filter fields and the coefficients
// 0x71008B5BE0
void MakeBiquadParam8B5BE0(nn::audio::TBiquadFilterParameter<float>* p, const MixerFilter* f, u32 rate) {  // hot
    p->enable = false;
    bool typeOk = f->mType <= 10;
    f32 nyquist = (f32)(rate >> 1);
    if (typeOk & (f->mFrequency < nyquist)) {
        f32 c[5] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
        if (ComputeBiquad(f, c, rate)) {
            p->enable = true;
            p->numerator[0] = c[0];
            p->numerator[1] = c[1];
            p->numerator[2] = c[2];
            p->denominator[0] = c[3];
            p->denominator[1] = c[4];
        }
    }
}
