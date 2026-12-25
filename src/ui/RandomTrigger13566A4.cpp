// A component that fires a state with a configured chance and remembers the configured value and a
// flag for later. Names are guesses.
#include "ui/Component.h"

f32 RandomUnit(u32* seed);  // 0x7100842034

struct RandomTriggerParams {
    u8 _00[0x48];
    f32 mChance;  // 0x48
    f32 mValue;   // 0x4C
};

struct RandomTriggerEntity {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

class RandomTrigger13566A4 : public CEntityComponent {
public:
    void TryFire(StateContext* ctx, bool flag);  // 0x71013566A4

    u8 _28[0x30 - 0x28];
    RandomTriggerParams* mParams;  // 0x30
    u8 _38[0x500 - 0x38];
    u32 mTimer;    // 0x500
    u8 _504[4];
    f32 mValue;    // 0x508
    u8 _50C[0x518 - 0x50C];
    bool mFlag;    // 0x518
};

// 0x71013566A4
void RandomTrigger13566A4::TryFire(StateContext* ctx, bool flag) {
    if (RandomUnit(((RandomTriggerEntity*)mEntity)->mSeed) <= mParams->mChance) {
        mFlag = flag;
        mTimer = 0;
        mValue = mParams->mValue;
        SendState(0x7FEB052C, ctx);
    }
}
