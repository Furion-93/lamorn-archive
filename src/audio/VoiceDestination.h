#pragma once
// Where a voice or a splitter sends its sound. Names are guesses.
#include "audio/AudioEngine.h"
#include "types.h"

namespace nn::audio {
void SetVoiceDestination(AudioRendererConfig* config, VoiceType* voice, SubMixType* mix);
void ClearVoiceDestination(AudioRendererConfig* config, VoiceType* voice);
void SetSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, s32 index, SubMixType* mix);
void ClearSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, s32 index);
}  // namespace nn::audio

// the volumes of a ChannelMix before the first mix update ("not set"); two copies in the original
// (also in SoundVoices.cpp)
struct MixVolumes {
    f32 v[6];
};

static const MixVolumes kClearedVolumes = {{VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue,
                                            VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue}};

static const MixVolumes kRoutedVolumes = {{VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue,
                                           VoiceSlot::kNoValue, VoiceSlot::kNoValue, VoiceSlot::kNoValue}};
