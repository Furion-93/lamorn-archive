// Component 0xC0281AE7: stops its two timers, with a state when the first one was running. Names are guesses.
#include "ui/Component.h"

static constexpr u32 kStateFirstTimerStopped = 0x9BCF6B08;

class TwoTimers : public CEntityComponent {
public:
    void Clear(StateContext* ctx) __asm__("_ZN12TimersFDD36C5ClearEP12StateContext");  // 0x7100FDD36C

    u8 _28[0x94 - 0x28];
    f32 mFirst;   // 0x94
    f32 mSecond;  // 0x98
};

// m: the state id is set up before the timer store in the original (scheduling only)
// 0x7100FDD36C
[[gnu::cold]] void TwoTimers::Clear(StateContext* ctx) {
    if (mFirst > 0.0f) {             // hot
        mFirst = 0.0f;               // warm 10
        SendState(kStateFirstTimerStopped, ctx);  // warm 10
    }
    if (mSecond > 0.0f)
        mSecond = 0.0f;  // warm 20
}
