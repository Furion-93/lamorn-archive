// Filters of the slot voices: blending a filter from flat. Names are guesses.
#include "audio/SlotVoice.h"

// 0x71001811A8: the filter at strength t (0: flat, 1: the filter itself)
MixerFilter BlendFilter(f32 t, const MixerFilter* filter, s32 sampleRate) {
    u32 type = filter->mType;
    if (!(t < 1.0f && type < 11) || type - 1 > 9)
        return *filter;
    f32 nyquist = (f32)sampleRate * 0.49f;
    switch (type) {
    case 1:
        return {1, t > 0.0f ? (filter->mFrequency - nyquist) * t + nyquist : nyquist, filter->mQ, filter->mGain};
    case 2:
        return {2, t > 0.0f ? (filter->mFrequency - 100.0f) * t + 100.0f : 100.0f, filter->mQ, filter->mGain};
    case 3:
        return {3, filter->mFrequency, (filter->mQ - 0.01f) * t + 0.01f, filter->mGain};
    case 4:
        return {4, filter->mFrequency, (filter->mQ - 12.0f) * t + 12.0f, filter->mGain};
    case 8:
        return {8, t > 0.0f ? (filter->mFrequency - nyquist) * t + nyquist : nyquist, filter->mQ, filter->mGain};
    case 9:
        return {9, filter->mFrequency, filter->mQ, filter->mGain};
    default:
        return {type, filter->mFrequency, filter->mQ, filter->mGain * t};
    }
}

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5

// 0x7100DCC070: a filter that does nothing (no gain where it needs one)
bool IsFlatFilter(const MixerFilter* f) {
    u32 type = f->mType;
    if (type <= 10 && ((1u << type) & 0x4E0))
        return __builtin_fabsf(f->mGain) < kMinFrameTime;
    return false;
}

// 0x7100DCC0B4: a filter below the Nyquist frequency
bool IsValidFilter(const MixerFilter* f, u32 sampleRate) {
    return (f->mFrequency < (f32)(sampleRate >> 1)) & (f->mType < 11);
}

// 0x7100181040: merge f into a filter of the voice: 0 different kinds, 1 replaced (or nothing to
// do), 2 dropped (f does nothing or the existing filter is stronger)
s32 MergeFilter(MixerFilter* into, const MixerFilter* f) {
    u32 type = f->mType;
    if (type > 10)
        return 2;
    if (((1u << type) & 0x4E0) && __builtin_fabsf(f->mGain) < kMinFrameTime)
        return 2;
    u32 own = into->mType;
    if (!(own > 10 || (((1u << own) & 0x4E0) && __builtin_fabsf(into->mGain) < kMinFrameTime))) {
        if (type != own)
            return 0;
        switch (type) {
        case 1:
            if (into->mQ > 0.70710677f || f->mQ > 0.70710677f)
                return 0;
            if (!(f->mFrequency < into->mFrequency))
                return 2;
            break;
        case 8:
            if (into->mFrequency <= f->mFrequency)
                return 2;
            break;
        case 2:
            if (into->mQ > 0.70710677f || f->mQ > 0.70710677f)
                return 0;
            if (!(into->mFrequency < f->mFrequency))
                return 2;
            break;
        case 6:
        case 7:
            if (into->mFrequency != f->mFrequency || into->mGain * f->mGain < 0.0f)
                return 0;
            if (__builtin_fabsf(f->mGain) <= __builtin_fabsf(into->mGain))
                return 2;
            break;
        case 9:
            return 1;
        default:
            return 0;
        }
    }
    *into = *f;
    return 1;
}
