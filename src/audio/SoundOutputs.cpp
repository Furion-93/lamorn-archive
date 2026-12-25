// The outputs of an engine sound's voices: speaker volumes, bus sends, volume and pitch. Names are
// guesses.
#include "audio/AudioEngine.h"
#include "audio/SlotVoice.h"

namespace nn::audio {
void SetVoiceMixVolume(VoiceType* voice, SubMixType* mix, float volume, int src, int dst);
void SetSplitterMixVolume(SplitterType* splitter, int destination, SubMixType* mix, float volume, int src, int dst);
void SetVoiceDestination(AudioRendererConfig* config, VoiceType* voice, SubMixType* mix);
void ClearVoiceDestination(AudioRendererConfig* config, VoiceType* voice);
void SetSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, s32 index, SubMixType* mix);
void ClearSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, s32 index);
}  // namespace nn::audio

// clamp in the original's form (lo - x < 0 ? x : lo, then against hi)
static inline f32 ClampMix(f32 x) {
    f32 v = -128.0f - x < 0.0f ? x : -128.0f;
    return v - 128.0f < 0.0f ? v : 128.0f;
}

// the volumes of a ChannelMix before the first mix update ("not set"); two copies in the original
// (also in SoundVoices.cpp)
struct MixVolumes {
    f32 v[6];
};
static const MixVolumes kClearedVolumes = {{VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue,
                                            VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue}};
static const MixVolumes kRoutedVolumes = {{VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue,
                                           VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue}};

// SetVoiceMix (0x710029B498, src/audio/SoundVoices.cpp), inline in SetSoundSends
[[gnu::always_inline]] static inline bool SetVoiceMixInline(VoiceSlot* slot, nn::audio::AudioRendererConfig* config, nn::audio::VoiceType* voice,
                                     u32 bus, nn::audio::SubMixType* mix) {
    ChannelMix* out = &slot->mMix[bus];
    if (!mix || (~slot->mFlags & 0x18) == 0) {
        if (!out->unk00)
            return false;
        if (slot->mFlags & VoiceSlot::kHasSplitter)
            nn::audio::ClearSplitterDestination(config, &slot->mSplitter, bus);
        else
            nn::audio::ClearVoiceDestination(config, voice);
        out->unk00 = 0;
        *(MixVolumes*)out->volumes = kClearedVolumes;
        return true;
    }
    if ((nn::audio::SubMixType*)out->unk00 == mix)
        return false;
    if (slot->mFlags & VoiceSlot::kHasSplitter)
        nn::audio::SetSplitterDestination(config, &slot->mSplitter, bus, mix);
    else
        nn::audio::SetVoiceDestination(config, voice, mix);
    out->unk00 = (u64)mix;
    *(MixVolumes*)out->volumes = kRoutedVolumes;
    return true;
}

// the volumes of one output (bus) of a voice to the 6 speakers; true when one changed
[[gnu::always_inline]] static inline bool SpeakerGainsInline(VoiceSlot* slot, nn::audio::VoiceType* voice, u32 bus, const f32* gains) {
    if (slot->mState == 0 || slot->mState > 5)
        return false;
    ChannelMix& m = slot->mMix[bus];
    nn::audio::SubMixType* mix = (nn::audio::SubMixType*)m.unk00;
    if (!mix)
        return false;
    bool changed = false;
    if (slot->mFlags & VoiceSlot::kHasSplitter) {
        for (s32 k = 0; k < 6; k++) {
            f32 g = gains[k];
            if (!(__builtin_fabsf(m.volumes[k] - g) < 3.0517578e-05f)) {
                nn::audio::SetSplitterMixVolume(&slot->mSplitter, bus, mix, ClampMix(g), 0, k);
                m.volumes[k] = g;
                changed = true;
            }
        }
    } else {
        for (s32 k = 0; k < 6; k++) {
            f32 g = gains[k];
            if (!(__builtin_fabsf(m.volumes[k] - g) < 3.0517578e-05f)) {
                nn::audio::SetVoiceMixVolume(voice, mix, ClampMix(g), 0, k);
                m.volumes[k] = g;
                changed = true;
            }
        }
    }
    return changed;
}

// 0x7100DCBB4C
bool SetVoiceSpeakerGains(VoiceSlot* slot, nn::audio::VoiceType* voice, u32 bus, const f32* gains) {
    return SpeakerGainsInline(slot, voice, bus, gains);
}

// a bus send of an engine sound (Sound+0xDC, 4 of them; to buses 2..5 of its voices)
struct BusSend {
    s32 mBus;
    f32 mGains[2];
    u8 mFixed;  // 1: not scaled by the range
};

static inline nn::audio::SubMixType* FindBusMix(AudioEngine* engine, s32 id) {
    for (s32 i = 0; i < engine->mSubMixSlots.mCount; i++) {
        SubMixSlot* s = &engine->mSubMixSlots.mData[i];
        if (s->mUsed && (s32)s->mId == id)
            return engine->mSubMixes.mPtr ? &engine->mSubMixes.mPtr[i] : nullptr;
    }
    return nullptr;
}
static inline SubMixSlot* FindBus(AudioEngine* engine, s32 id) {
    for (s32 i = 0; i < engine->mSubMixSlots.mCount; i++) {
        SubMixSlot* s = &engine->mSubMixSlots.mData[i];
        if (s->mUsed && (s32)s->mId == id)
            return s;
    }
    return nullptr;
}
// the bus's gain for a row of the sends (fronts, sides, center, lfe)
static inline f32 RowGain(const SubMixSlot* bus, u32 row) {
    const f32* g = (const f32*)&bus->mRouting;
    if (row < 2)
        return g[0];
    if (row - 2 < 2)
        return g[1];
    if (row == 4)
        return g[2];
    if (row == 5)
        return g[3];
    return 0.0f;
}

// 0x7100DCC380: route the sound's voices to its 4 send buses (buses 2..5 of each voice) with the rows of
// `sends`
void SetSoundSends(Sound* sound, AudioEngine* engine, const VoiceOutputs* sends, f32 range) {
    if (sends->mCount == 0 || sound->mVoiceCount == 0 || (sound->mFlags & 0x2000))
        return;
    for (s64 s = 0; s < 4; s++) {
        u32 bus = s + 2;
        BusSend* send = (BusSend*)((u8*)sound + 0xDC) + s;
        nn::audio::SubMixType* mix = nullptr;
        if ((sound->mFlags & 0x40) && send->mBus != -1)
            mix = FindBusMix(engine, send->mBus);
        if (!mix) {
            for (s32 i = 0; i < sound->mVoiceCount; i++) {
                s32 index = sound->mVoices[i];
                if (index < 0 || index >= engine->mVoiceSlots.mCount || !engine->mVoiceSlots.mData)
                    continue;
                SetVoiceMixInline(&engine->mVoiceSlots.mData[(u32)index], engine->config(),
                                  &engine->mVoiceTypes.mPtr[(u32)index], bus, nullptr);
            }
            continue;
        }
        SubMixSlot* slot = FindBus(engine, send->mBus);
        f32 gain = send->mGains[0] * (send->mFixed == 1 ? 1.0f : range);
        gain = 0.0f - gain < 0.0f ? gain : 0.0f;
        for (s64 i = 0; i < sound->mVoiceCount; i++) {
            s32 index = sound->mVoices[i];
            if (index < 0 || index >= engine->mVoiceSlots.mCount || !engine->mVoiceSlots.mData)
                continue;
            VoiceSlot* vs = &engine->mVoiceSlots.mData[(u32)index];
            s32 rows = sends->mCount;
            nn::audio::VoiceType* voice = &engine->mVoiceTypes.mPtr[(u32)index];
            SetVoiceMixInline(vs, engine->config(), voice, bus, mix);
            f32 g[6] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
            if (!(vs->mFlags & 4)) {
                s32 q = rows != 0 ? (s32)i / rows : 0;
                u32 row = (u32)((s32)i - q * rows);
                f32 k = gain * RowGain(slot, row);
                const f32* r = sends->mGains[row];
                for (s32 c = 0; c < 6; c++)
                    g[c] = k * r[c];
            }
            SpeakerGainsInline(vs, voice, bus, g);
        }
    }
}

namespace nn::audio {
template <typename T>
struct TBiquadFilterParameter {
    bool enable;
    T numerator[3];
    T denominator[2];
};
void SetVoiceBiquadFilterParameter(VoiceType* voice, int index, const TBiquadFilterParameter<float>& param);
void SetVoicePitch(VoiceType* voice, float pitch);
void SetVoiceVolume(VoiceType* voice, float volume);
}  // namespace nn::audio

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5
u32 CountChannels(u32 mask);     // 0x710012B6A0
// biquad coefficients {b0, b1, b2, a1, a2} of a filter at a sample rate; false when it does nothing
bool ComputeBiquad(const MixerFilter* filter, f32* coeffs, u32 rate);

// the filters, volume and pitch of a voice mix (SlotVoiceData::Update's VoiceMix from +0x28)
struct VoiceFilter {
    MixerFilter mFilter;
    s32 mSource;
};
struct VoiceLevels {
    f32 mVolume;  // 0x00
    f32 mPitch;   // 0x04
    f32 mGain;    // 0x08
    u8 mMuted;    // 0x0C
    SlotSmallVector<VoiceFilter, 16> mFilters;  // 0x10
    SlotSmallVector<f32, 8> mChannelGains;      // 0x178, one per channel group of the voices
};
static_assert(__builtin_offsetof(VoiceLevels, mChannelGains) == 0x178);

// the virtual functions of SoundSource that set the volume and pitch itself (streams)
class SoundSourceLevels {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual u32 GetFormat();          // +0x30: channel mask | channel count << 16 | kind << 24
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual bool SetPitch(f32 pitch);    // +0x50, true when the source handles it
    virtual bool SetVolume(f32 volume);  // +0x58
};

static inline MixerFilter* SoundFilter(Sound* sound, s32 i) {
    return (MixerFilter*)((u8*)sound + 0x12C) + i;
}

static inline bool FilterChanged(const MixerFilter& f, const MixerFilter* old) {
    if (f.mType != old->mType)
        return true;
    switch (f.mType) {
    case 1:
    case 2:
    case 3:
    case 4:
        return f.mFrequency != old->mFrequency || f.mQ != old->mQ;
    case 5:
    case 10:
        return f.mGain != old->mGain || f.mFrequency != old->mFrequency || f.mQ != old->mQ;
    case 6:
    case 7:
        return f.mGain != old->mGain || f.mFrequency != old->mFrequency;
    case 8:
        return f.mFrequency != old->mFrequency;
    default:
        return false;
    }
}

// the biquad filter `i` of the sound's voices
[[gnu::always_inline]] static inline void SetSoundFilter(Sound* sound, AudioEngine* engine, const VoiceLevels* levels, s32 i) {
    MixerFilter f;
    if (levels->mFilters.mSize <= i) {
        f.mType = 0xFFFFFFFF;
        f.mFrequency = 0.0f;
        f.mQ = 0.0f;
        f.mGain = 0.0f;
    } else {
        f = levels->mFilters.mBegin[i].mFilter;
    }
    MixerFilter* old = SoundFilter(sound, i);
    if (!FilterChanged(f, old))
        return;
    *old = f;
    if (sound->mVoiceCount == 0 || (sound->mFlags & 0x2000))
        return;
    nn::audio::TBiquadFilterParameter<float> p;
    p.enable = false;
    if (!(f.mType > 10 || (f32)(sound->unkBC >> 1) <= f.mFrequency)) {
        f32 c[5] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
        if (ComputeBiquad(old, c, sound->unkBC)) {
            p.enable = true;
            p.numerator[0] = c[0];
            p.numerator[1] = c[1];
            p.numerator[2] = c[2];
            p.denominator[0] = c[3];
            p.denominator[1] = c[4];
        }
    }
    for (s32 index : sound->voices()) {
        if (engine->mVoiceTypes.mPtr)
            nn::audio::SetVoiceBiquadFilterParameter(&engine->mVoiceTypes.mPtr[index], i, p);
    }
}

static inline void SetSlotVolume(AudioEngine* engine, s32 index, f32 volume) {
    if (index < 0 || index >= engine->mVoiceSlots.mCount || !engine->mVoiceSlots.mData)
        return;
    VoiceSlot* vs = &engine->mVoiceSlots.mData[(u32)index];
    if (vs->unk0C == volume)
        return;
    vs->unk0C = volume;
    s8 state = vs->mState;
    vs->mFlags = (vs->mFlags & ~0x10) | ((volume < 1.5259022e-05f) << 4);
    nn::audio::SetVoiceVolume(&engine->mVoiceTypes.mPtr[(u32)index],
                              state == VoiceSlot::Free || state > VoiceSlot::Paused ? 0.0f : volume);
}

// 0x710012A6F0: the two biquad filters, pitch and volume of the sound's voices
void SetSoundVolumePitch(Sound* sound, AudioEngine* engine, const f32* volumePitch) {
    const VoiceLevels* levels = (const VoiceLevels*)volumePitch;
    SetSoundFilter(sound, engine, levels, 0);
    SetSoundFilter(sound, engine, levels, 1);

    f32 pitch = 0.0625f - levels->mPitch < 0.0f ? levels->mPitch : 0.0625f;
    pitch = pitch - 16.0f < 0.0f ? pitch : 16.0f;
    if (sound->mVoiceCount != 0 && !(sound->mFlags & 0x2000) &&
        ((sound->mFlags & 2) || !(__builtin_fabsf(sound->unk11C[1] - pitch) < kMinFrameTime))) {
        SoundSourceLevels* src = (SoundSourceLevels*)sound->mSource.mPtr;
        if (!src || !src->SetPitch(pitch)) {
            for (s32 index : sound->voices()) {
                if (engine->mVoiceTypes.mPtr)
                    nn::audio::SetVoicePitch(&engine->mVoiceTypes.mPtr[index], pitch);
            }
        }
    }
    sound->unk11C[1] = pitch;

    f32 volume = levels->mVolume;
    u8 muted = levels->mMuted;
    if (sound->mVoiceCount != 0 && !(sound->mFlags & 0x2000)) {
        const f32* gains = levels->mChannelGains.mBegin;
        u64 n = levels->mChannelGains.mSize;
        if ((sound->mFlags & 2) || sound->unk11C[0] != volume || n != 0 || sound->unk128 != muted) {
            f32 v = muted ? 0.0f : volume;
            u32 channels = 1;
            SoundSourceLevels* src = (SoundSourceLevels*)sound->mSource.mPtr;
            if (src) {
                if (src->SetVolume(v))
                    goto done;
                u32 format = src->GetFormat();
                if ((format & 0xFFFF) == 0 || (format & 0xFF000000) == 0x1000000)
                    channels = (format >> 16) & 0xFF;
                else
                    channels = CountChannels(format & 0xFFFF);
            }
            if (n == 0) {
                for (s64 i = 0; i < sound->mVoiceCount; i++)
                    SetSlotVolume(engine, sound->mVoices[i], v);
            } else {
                s32 group = -1;
                u64 next = 0;
                f32 g = v;
                for (s64 i = 0; i < sound->mVoiceCount; i++) {
                    if ((u64)i == next) {
                        group++;
                        next = (u32)(next + channels);
                        g = (u64)(s64)group < n ? v * gains[group] : v;
                    }
                    SetSlotVolume(engine, sound->mVoices[i], g);
                }
            }
        }
    }
done:
    sound->unk11C[0] = volume;
    sound->unk128 = muted;
    sound->mVolume = levels->mGain;
}
