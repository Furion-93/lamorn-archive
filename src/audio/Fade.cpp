// Fade at 0x7101850CA8 that MainLoop::Run keeps updating while it waits for the loader on shutdown:
// fade out, switch (0x71008B52D0), fade back in, 1/8 s each way. Names are guesses.
#include "audio/Fade.h"

// 0x7100945238
void UpdateAudio(void* data, f32 dt) {  // hot 10000
    Fade* fade = (Fade*)data;
    if (fade->mState == Fade::kFadingOut) {  // cold
        fade->mTime += dt * -8.0f;  // cold
        if (fade->mTime <= 0.0f) {  // cold
            fade->SetLevel(0.0f);  // cold
            OnFadedOut(fade);  // cold
            fade->mTime = 1.0f;  // cold
            fade->mState = Fade::kFadingIn;  // cold
        } else {  // cold
            fade->SetLevel(fade->mTime);  // cold
        }  // cold
    } else if (fade->mState == Fade::kFadingIn) {  // cold
        fade->mTime += dt * -8.0f;  // cold
        if (fade->mTime <= 0.0f) {  // cold
            fade->SetLevel(1.0f);  // cold
            fade->mTime = 0.0f;  // cold
            fade->mState = Fade::kIdle;  // cold
        } else {  // cold
            fade->SetLevel(1.0f - fade->mTime);  // cold
        }  // cold
    }  // cold
}

// 0x71008B52D0: hand the next group set to the audio engine
void OnFadedOut(Fade* fade) {
    TSharedArray<AudioGroup> groups;
    fade->mCurrent = fade->mNext;
    groups.Reserve(fade->mGroups[fade->mNext].mCount);
    for (TSharedPtr<AudioGroup>& group : fade->mGroups[fade->mCurrent])
        groups.PushBack(group);
    gAudioEngine->SetGroups(&groups);
}

// 0x7100DCF670
void Fade::ClearGroups() {
    for (s32 i = 0; i < 4; i++)
        mGroups[i] = TSharedArray<AudioGroup>();
}
