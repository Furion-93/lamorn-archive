// Component 0xC0281AE7: stops two other timers, with a state when the first one was running. Names are guesses.
#include "ui/Component.h"

static constexpr u32 kStateFirstTimerStopped = 0x6F0480E3;

class TwoTimers : public CEntityComponent {
public:
    void Clear(StateContext* ctx) __asm__("_ZN12TimersAF35345ClearEP12StateContext");  // 0x7100AF3534

    u8 _28[0x8C - 0x28];
    f32 mFirst;   // 0x8C
    f32 mSecond;  // 0x90
};

// m: the state id is set before the this argument and the store (scheduling only)
// 0x7100AF3534
void TwoTimers::Clear(StateContext* ctx) {
    if (mFirst > 0.0f) {
        mFirst = 0.0f;               // warm 400
        SendState(kStateFirstTimerStopped, ctx);  // warm 400
    }
    if (mSecond > 0.0f)
        mSecond = 0.0f;  // warm 500
}  // hot
