// The script DroneSwarmMCU_TryHeckle: sends its state with a certain chance, and starts to wait for the next time.
// Names are guesses.
#include "ui/Component.h"
#include "util/Random.h"
#include "world/Room.h"

static constexpr u32 kStateFired = 0x7FEB052C;

struct HeckleProps {
    u8 _00[0x48];
    f32 mChance;  // 0x48
    f32 mWait;    // 0x4C
};

class HeckleTrigger : public CEntityComponent {
public:
    void TryFire(StateContext* ctx,
                 bool forced) __asm__("_ZN20RandomTrigger13566A47TryFireEP12StateContextb");  // 0x71013566A4

    u8 _28[0x30 - 0x28];
    HeckleProps* mProps;  // 0x30
    u8 _38[0x500 - 0x38];
    u32 mWaited;  // 0x500
    u8 _504[4];
    f32 mWait;  // 0x508
    u8 _50C[0x518 - 0x50C];
    bool mForced;  // 0x518
};

// 0x71013566A4
void HeckleTrigger::TryFire(StateContext* ctx, bool forced) {
    if (RandomUnit(&mEntity->mRoom->mSeed) <= mProps->mChance) {
        mForced = forced;
        mWaited = 0;
        mWait = mProps->mWait;
        SendState(kStateFired, ctx);
    }
}
