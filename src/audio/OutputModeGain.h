#pragma once
// The gains per output mode and the limits of the Doppler effect. Names are guesses.
#include "types.h"

// output modes (by AudioSlot::mOutputMode): {gain, ?, scale}
struct OutputModeGain {
    f32 mGain;
    f32 unk04;
    f32 mScale;
};

extern f32 gDopplerScale;     // 0x7101826994
extern f32 gSpeedOfSound;     // 0x7101826998
extern f32 gMaxDopplerSpeed;  // 0x710182699C
extern u8 gAudioListenerEnabled;  // 0x7101850DD8
