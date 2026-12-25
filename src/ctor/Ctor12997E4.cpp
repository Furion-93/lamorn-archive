// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
Result Fn_7100C4AC24(u64, void*) __asm__("Fn_7100C4AC24");
u64 Fn_CastEntity3000AC(u64) __asm__("_Z16CastEntity3000ACP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12997E4 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
};

struct Ret12997E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret12997E4 Init12997E4(Obj12997E4* self, u8* a1);

// 0x71012997E4
Ret12997E4 Init12997E4(Obj12997E4* self, u8* a1) {
    Ret12997E4 ret;
    u32 v0 = self->mUnk48;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity3000AC(r0);
    if (r1 == 0) {
        u64 v1 = At<u64>(G_71013C2E70, 0);
        u64 v2 = At<u64>(G_71013C2E70, 0x8);
        u64 v3 = At<u64>(G_71013C2E70, 0x10);
        ret.mUnk00 = v1;
        ret.mUnk08 = v2;
        ret.mUnk10 = v3;
        return ret;
    } else {
        new (&ret) Result(Fn_7100C4AC24(r1, a1));
        return ret;
    }
}
