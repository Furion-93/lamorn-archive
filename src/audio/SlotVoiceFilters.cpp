// Filters of the slot voices: blending a filter from flat. Names are guesses.
#include "audio/SlotVoice.h"
#include "math/Constants.h"
#include "math/Numbers.h"

// 0x71001811A8: the filter at strength t (0: flat, 1: the filter itself)
MixerFilter BlendFilter(f32 t, const MixerFilter* filter, s32 sampleRate) {
    u32 type = filter->mType;
    if (!(t < 1.0f && type < MixerFilter::kNumTypes) || type - 1 > 9)
        return *filter;
    f32 nyquist = (f32)sampleRate * 0.49f;
    switch (type) {
    case MixerFilter::kLowPass:
        return {MixerFilter::kLowPass, t > 0.0f ? (filter->mFrequency - nyquist) * t + nyquist : nyquist,
                filter->mQ, filter->mGain};
    case MixerFilter::kHighPass:
        return {MixerFilter::kHighPass, t > 0.0f ? (filter->mFrequency - 100.0f) * t + 100.0f : 100.0f, filter->mQ,
                filter->mGain};
    case MixerFilter::kBandPass:
        return {MixerFilter::kBandPass, filter->mFrequency, (filter->mQ - 0.01f) * t + 0.01f, filter->mGain};
    case MixerFilter::kNotch:
        return {MixerFilter::kNotch, filter->mFrequency, (filter->mQ - 12.0f) * t + 12.0f, filter->mGain};
    case MixerFilter::kOnePoleLowPass:
        return {MixerFilter::kOnePoleLowPass, t > 0.0f ? (filter->mFrequency - nyquist) * t + nyquist : nyquist,
                filter->mQ, filter->mGain};
    case MixerFilter::kDcBlocker:
        return {MixerFilter::kDcBlocker, filter->mFrequency, filter->mQ, filter->mGain};
    default:
        return {type, filter->mFrequency, filter->mQ, filter->mGain * t};
    }
}

// 0x7100DCC070: a filter that does nothing (no gain where it needs one)
bool IsFlatFilter(const MixerFilter* f) {
    u32 type = f->mType;
    if (type < MixerFilter::kNumTypes && ((1u << type) & MixerFilter::kGainTypes))
        return __builtin_fabsf(f->mGain) < kEpsilon;
        asm volatile("" : "+r"(f));  // count 300
    return false;
}

// 0x7100DCC0B4: a filter below the Nyquist frequency
bool IsValidFilter(const MixerFilter* f, u32 sampleRate) {
    return (f->mType < MixerFilter::kNumTypes) & (f->mFrequency < (f32)(sampleRate >> 1));
}

// 0x7100181040: merge f into a filter of the voice: the result is one of MergeResult.
// kDropped: f does nothing or the existing filter is stronger
s32 MergeFilter(MixerFilter* into, const MixerFilter* f) {
    u32 type = f->mType;
    if (type >= MixerFilter::kNumTypes)
        return kDropped;
    if (((1u << type) & MixerFilter::kGainTypes) && __builtin_fabsf(f->mGain) < kEpsilon)
        return kDropped;
    u32 own = into->mType;
    if (!(own >= MixerFilter::kNumTypes ||
          (((1u << own) & MixerFilter::kGainTypes) && __builtin_fabsf(into->mGain) < kEpsilon))) {
        if (type != own)
            return kNotMerged;
        switch (type) {
        case MixerFilter::kLowPass:
            if (into->mQ > numbers::kSqrtHalf || f->mQ > numbers::kSqrtHalf)
                return kNotMerged;
            if (!(f->mFrequency < into->mFrequency))
                return kDropped;
            break;
        case MixerFilter::kOnePoleLowPass:
            if (into->mFrequency <= f->mFrequency)
                return kDropped;
            break;
        case MixerFilter::kHighPass:
            if (into->mQ > numbers::kSqrtHalf || f->mQ > numbers::kSqrtHalf)
                return kNotMerged;
            if (!(into->mFrequency < f->mFrequency))
                return kDropped;
            break;
        case MixerFilter::kLowShelf:
        case MixerFilter::kHighShelf:
            if (into->mFrequency != f->mFrequency || into->mGain * f->mGain < 0.0f)
                return kNotMerged;
            if (__builtin_fabsf(f->mGain) <= __builtin_fabsf(into->mGain))
                return kDropped;
            break;
        case MixerFilter::kDcBlocker:
            return kReplaced;
        default:
            return kNotMerged;
        }
    }
    *into = *f;
    return kReplaced;
}
