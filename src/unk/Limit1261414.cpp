// Stores a flag and recomputes a clamped remaining amount. Names are guesses.
#include "math/MinMax.h"
#include "types.h"

struct Config {
    u8 _00[0x1A8];
    s32 mMax;  // 0x1A8
};

struct State {
    Config* mConfig;  // 0x00
    u8 _08[0xE8 - 0x08];
    s32 mUsedB;      // 0xE8
    u8 _EC[0x150 - 0xEC];
    s32 mUsedA;      // 0x150
    u8 _154[0x22C - 0x154];
    s32 mTotal;      // 0x22C
    u8 _230[0x23C - 0x230];
    s32 mRemaining;  // 0x23C
    u8 _240[0x248 - 0x240];
    bool mFlag;      // 0x248
};

void SetFlagAndUpdate(State* s, bool flag) __asm__("_Z23SetFlagAndUpdate1261414P12State1261414b");  // 0x7101261414

// 0x7101261414
void SetFlagAndUpdate(State* s, bool flag) {
    s->mFlag = flag;
    s32 left = s->mTotal - (s->mUsedA + s->mUsedB);
    s32 max = s->mConfig->mMax;
    s->mRemaining = SmallerOf(left, max);
}
