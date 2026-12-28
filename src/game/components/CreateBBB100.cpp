// Makes a CTimerComponent (include/ui/TimerComponent.h). Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kTimerVtable[] __asm__("g_71017DC680");                // 0x71017DC680
void OnTick() __asm__("_ZN15CTimerComponent4TickEP12StateContextf");  // 0x7100C49594

struct TimerProps {
    u8 _00[8];
    f32 mDuration;  // 0x08
};

struct alignas(64) Timer : Component {
    Timer(ComponentCreateDesc* desc, const TimerProps* props)
        : Component(desc), mTicker(this, OnTick), mDuration(props->mDuration) {
        vtable = kTimerVtable;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mTicker;  // 0x40
    f32 mRemaining = 0.0f;      // 0x80
    f32 mDuration;              // 0x84
    f32 mRate = 1.0f;           // 0x88
    u8 mSender[0xC4 - 0x8C];    // 0x8C, with mHasSender
    bool mHasSender = false;    // 0xC4
    u8 _C5[3];
    bool mRunning = false;      // 0xC8
    void* mTargets = nullptr;   // 0xD0
};
SIZE_ASSERT(Timer, 0x100);

Timer* CreateTimer(ComponentCreateDesc* desc) __asm__("_Z21CreateComponentBBB100P19ComponentCreateDesc");

// 0x7100BBB100
Timer* CreateTimer(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Timer))) Timer(desc, GetProps<TimerProps>(desc));
}
