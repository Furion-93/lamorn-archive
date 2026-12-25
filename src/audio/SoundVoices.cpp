// Helpers for setting up the hardware voices of a sound (Sound::Play, src/audio/SoundPlay.cpp).
// Names are guesses.
#include "audio/AudioEngine.h"

namespace nn::audio {
void SetVoiceDestination(AudioRendererConfig* config, VoiceType* voice, SubMixType* mix);
void ClearVoiceDestination(AudioRendererConfig* config, VoiceType* voice);
void SetSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, s32 index, SubMixType* mix);
void ClearSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, s32 index);
}  // namespace nn::audio

// 0x710012B6A0: the number of set bits (channels in a channel mask)
u32 CountChannels(u32 mask) {
    mask = (mask & 0x55555555) + ((mask >> 1) & 0x55555555);
    mask = (mask & 0x33333333) + ((mask >> 2) & 0x33333333);
    mask = (mask & 0x07070707) + ((mask >> 4) & 0x07070707);
    mask = (mask & 0x000F000F) + ((mask >> 8) & 0x000F000F);
    return (mask & 0x1F) + (mask >> 16);
}

// the volumes of a ChannelMix before the first mix update ("not set"); two copies in the original
struct MixVolumes {
    f32 v[6];
};
static const MixVolumes kClearedVolumes = {{VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue,
                                            VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue}};
static const MixVolumes kRoutedVolumes = {{VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue,
                                           VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue}};

// 0x710029B498: route output `bus` of a voice to `mix` (null: nowhere); false when nothing changed
bool SetVoiceMix(VoiceSlot* slot, nn::audio::AudioRendererConfig* config, nn::audio::VoiceType* voice, u32 bus,
                 nn::audio::SubMixType* mix) {
    ChannelMix* out = &slot->mMix[bus];
    if (!mix || (~slot->mFlags & 0x18) == 0) {
        if (!out->unk00)
            return false;
        if (slot->mFlags & VoiceSlot::kHasSplitter)
            nn::audio::ClearSplitterDestination(config, &slot->mSplitter, bus);
        else
            nn::audio::ClearVoiceDestination(config, voice);  // cold
        out->unk00 = 0;
        *(MixVolumes*)out->volumes = kClearedVolumes;
        return true;
    }
    if ((nn::audio::SubMixType*)out->unk00 == mix)
        return false;
    if (slot->mFlags & VoiceSlot::kHasSplitter)
        nn::audio::SetSplitterDestination(config, &slot->mSplitter, bus, mix);
    else
        nn::audio::SetVoiceDestination(config, voice, mix);  // cold
    out->unk00 = (u64)mix;
    *(MixVolumes*)out->volumes = kRoutedVolumes;
    return true;
}
