#pragma once
// The audio fade at 0x7101850CA8 (gAudioFade): fades out, switches to the next of four audio group
// sets (OnFadedOut, 0x71008B52D0) and fades back in. Names are guesses.
#include "audio/AudioEngine.h"

class AudioGroup;

struct Fade {
    void SetLevel(f32 level);  // 0x71009452E8
    void ClearGroups();        // 0x7100DCF670

    // fade over to the group set `target` (the output mode); a fade already running turns around
    void SwitchTo(s8 target) {
        if (mState == 2) {
            if (mNext == target)
                return;
            mNext = target;
            mTime = 1.0f - mTime;
            mState = 1;
        } else if (mState == 1) {
            if (mNext == target)
                return;
            mNext = target;
            if (mCurrent != target)
                return;
            mTime = 1.0f - mTime;
            mState = 2;
        } else if (mState == 0) {
            if (mCurrent == target)
                return;
            mNext = target;
            mTime = 1.0f;
            mState = 1;
        }
    }

    u8 unk00[0xD];
    u8 mState;    // 0x0D: 0 idle, 1 fading out, 2 fading in
    s8 mCurrent;  // 0x0E, group set in use
    s8 mNext;     // 0x0F, group set to switch to
    f32 mTime;    // 0x10, remaining part of the current fade (1 -> 0)
    u8 unk14[4];
    TSharedArray<AudioGroup> mGroups[4];  // 0x18
};
OFFSET_ASSERT(Fade, mTime, 0x10);
OFFSET_ASSERT(Fade, mGroups, 0x18);

extern Fade gAudioFade;  // 0x7101850CA8

void OnFadedOut(Fade* fade);  // 0x71008B52D0
