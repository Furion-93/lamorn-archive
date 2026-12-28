#pragma once
// The filter of a voice with its source. Names are guesses.
#include "audio/SlotVoice.h"
#include "types.h"

// the filters, volume and pitch of a voice mix (SlotVoiceData::Update's VoiceMix from +0x28)
struct VoiceFilter {
    MixerFilter mFilter;
    s32 mSource;
};
