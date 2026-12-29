// Constructor of an object with a "Convergence" parameter (InitConvergenceParam) at 0x18, a 3-byte
// state (Fn_7100705338) at 0x48 and 0x16 zero bytes from 0x4C. Names are guesses.
#include "types.h"

extern u8 kVtable39C3A3CB[] __asm__("g_71017F5320");  // 0x71017F5320, vtable

struct NamedFloatParam;
NamedFloatParam* InitConvergenceParam(NamedFloatParam* p);  // 0x710050D370

struct State {
    u16 a;
    u8 b;
};
void InitState(State* s) __asm__("Fn_7100705338");  // 0x7100705338

struct ConvergenceOwner7052F0 {
    const void* mVtbl;         // 0x00
    u64 mUnk08;                // 0x08
    u32 mUnk10;                // 0x10
    alignas(8) u8 mParam[0x30];  // 0x18, NamedFloatParam
    State mState;        // 0x48
    u8 mZero[0x16];            // 0x4C

    ConvergenceOwner7052F0();  // 0x71007052F0
};

// m: clang folds the +0x18 into a post-indexed stp of the vtable store; the original adds it separately
// 0x71007052F0
ConvergenceOwner7052F0::ConvergenceOwner7052F0() {
    mVtbl = kVtable39C3A3CB;
    mUnk08 = 0;
    mUnk10 = 0;
    InitConvergenceParam((NamedFloatParam*)mParam);
    InitState(&mState);
    __builtin_memset(mZero, 0, sizeof(mZero));
}
