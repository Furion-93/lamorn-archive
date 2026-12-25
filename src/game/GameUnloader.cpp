// The event handler "GameUnloadIOWin" (game/GameLoader.h): waits behind a running game and, once it gets a step again,
// lets the worlds of the game go, a bit in each step and in what is left of each frame. Names are guesses.
#include "game/GameLoader.h"

#include "game/GameSession.h"

namespace nn::os {
u64 GetSystemTick();
}  // namespace nn::os

extern f32 gTickToSeconds __asm__("g_710182A050");  // 0x710182A050

StepDoneData* GetStepDone(const Event* event) __asm__("Fn_7100279970");  // 0x7100279970, the data of the event
TimerData* GetTimer(const Event* event) __asm__("Fn_7100279960");        // 0x7100279960, the same
f32 GetTimeLeft(const TimerData* timer) __asm__("Fn_710027ADC8");        // 0x710027ADC8, never below zero
void ApplyPendingFocus(bool cancel);                                     // 0x710027B808

Event MakeUnloadingMessage() __asm__("_Z21MakeEmptyKindRecord18v");   // 0x710027C130, kMessageUnloading
Event MakeUnloadedMessage() __asm__("_Z19MakeEmptyKindRecordv");      // 0x710027C1A0, kMessageUnloaded
Event MakeMessage11(s32 value) __asm__("_Z10Init27C2D0P9Obj27C2D0");  // 0x710027C2D0, kMessageUnk11

static inline f32 SecondsSince(u64 start) {
    return gTickToSeconds * (f32)(s64)(nn::os::GetSystemTick() - start);
}

// 0x7100A81C84
[[gnu::noinline]] WorldTeardown::~WorldTeardown() {}

// 0x7100A81BE0, lets the worlds go first, without waiting for the next frames
[[gnu::noinline]] GameUnloader::~GameUnloader() {
    while (mTeardown.mStage != WorldTeardown::kDone)
        mTeardown.Update(0.1f);  // cold
}  // inline ~THandle<GameStateHolder>

// M: other registers and block order. REAL-EQUAL in 160 states (tools/synth/GameUnloader279324.py), all covered; 24 of
// 24 mutants found.
// 0x7100279324
int GameUnloader::HandleEvent(Event* event, EventQueue* commands, void*) {
    switch (event->mSub) {
    case kMessageIdle: {
        if (mStep != kWorlds)
            return kPassOn;
        f32 budget = GetTimeLeft(GetTimer(event)) * 0.75f;
        u64 start = nn::os::GetSystemTick();
        while (SecondsSince(start) < budget)
            mTeardown.Update(0.0f);
        return kPassOn;
    }
    case kMessageStepDone: {
        f32 time = GetStepDone(event)->mStep;
        switch (mStep) {
        case kStart:
            commands->PushBack(MakeUnloadingMessage());
            mStep++;
            [[fallthrough]];
        case kWorlds:
            mTeardown.Update(time);
            if (mTeardown.mStage == WorldTeardown::kDone) {
                mStep++;
                commands->PushBack(MakeMessage11(3));
            }
            return kConsumed;
        case kFinish:
            ApplyPendingFocus(mGame.mData->mState->mSession->mUnk4F8 != 9);
            commands->PushBack(MakeUnloadedMessage());
            break;
        }
        return kRemoveAndStop;
    }
    default:
        return kPassOn;
    }
}
