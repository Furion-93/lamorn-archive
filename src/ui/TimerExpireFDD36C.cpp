// Clears two timers of a component; when the first one was running it also sends a state. Names are
// guesses.
#include "ui/Component.h"

class TimersFDD36C : public CEntityComponent {
public:
    void Clear(StateContext* ctx);  // 0x7100FDD36C

    u8 _28[0x94 - 0x28];
    f32 mTimerA;  // 0x94
    f32 mTimerB;  // 0x98
};

// m: the state id is set up before the timer store in the original (scheduling only)
// 0x7100FDD36C
[[gnu::cold]] void TimersFDD36C::Clear(StateContext* ctx) {
    if (mTimerA > 0.0f) {  // hot
        mTimerA = 0.0f;  // warm 10
        SendState(0x9BCF6B08, ctx);  // warm 10
    }
    if (mTimerB > 0.0f)
        mTimerB = 0.0f;  // warm 20
}
