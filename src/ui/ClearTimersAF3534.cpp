// Clears two pending timers of a component; clearing the first one sends a state. Names are guesses.
#include "ui/Component.h"

class TimersAF3534 : public CEntityComponent {
public:
    void Clear(StateContext* ctx);  // 0x7100AF3534

    u8 _28[0x8C - 0x28];
    f32 mFirst;   // 0x8C
    f32 mSecond;  // 0x90
};

// m: the state id is set before the this argument and the store (scheduling only)
// 0x7100AF3534
void TimersAF3534::Clear(StateContext* ctx) {
    if (mFirst > 0.0f) {
        mFirst = 0.0f;  // warm 400
        SendState(0x6F0480E3, ctx);  // warm 400
    }
    if (mSecond > 0.0f)
        mSecond = 0.0f;  // warm 500
}  // hot
