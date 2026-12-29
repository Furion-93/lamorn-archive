#pragma once
// The audio fade at 0x7101850CA8 (gAudioFade): fades out, switches to the next of four audio group
// sets (OnFadedOut, 0x71008B52D0) and fades back in. Names are guesses.
#include "audio/AudioEngine.h"

class AudioGroup;

struct Fade {
    enum State : u8 {
        kIdle = 0,
        kFadingOut = 1,
        kFadingIn = 2,
    };

    void SetLevel(f32 level);  // 0x71009452E8
    void ClearGroups();        // 0x7100DCF670

    // fade over to the group set `target` (the output mode); a fade already running turns around
    void SwitchTo(s8 target) {
        if (mState == kFadingIn) {
            if (mNext == target)
                return;
            mNext = target;
            mTime = 1.0f - mTime;
            mState = kFadingOut;
        } else if (mState == kFadingOut) {
            if (mNext == target)
                return;
            mNext = target;
            if (mCurrent != target)
                return;
            mTime = 1.0f - mTime;
            mState = kFadingIn;
        } else if (mState == kIdle) {
            if (mCurrent == target)
                return;
            mNext = target;
            mTime = 1.0f;
            mState = kFadingOut;
        }
    }

    u8 unk00[0xD];
    u8 mState;    // 0x0D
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
