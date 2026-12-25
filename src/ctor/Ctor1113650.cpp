// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

extern u8 G_71013D454C[] __asm__("g_71013D454C");
u32 Fn_7100356F2C(void*, u64) __asm__("Fn_7100356F2C");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u32 Fn_7100C0F8B4(u64, void*) __asm__("Fn_7100C0F8B4");
u32 Fn_7101113368(void*, void*) __asm__("Fn_7101113368");
Result Fn_71011133BC(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_71011133BC");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj1113650 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

struct Ret1113650 {
    u8 mPad0[0x18];
};

Ret1113650 Init1113650(Obj1113650* self, u8* a1, f32 f0, f32 f1);

// 0x7101113650
Ret1113650 Init1113650(Obj1113650* self, u8* a1, f32 f0, f32 f1) {
    Ret1113650 ret;
    u32 v0 = self->mUnk28;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u32 v1 = self->mUnk2C;
    u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
    u64 r3 = Fn_CastEntity6BE93C(r2);
    u32 r4 = Fn_7100356F2C((u8*)r1 + 0x170, r3);
    u32 v2 = self->mUnk28;
    u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
    u64 r6 = Fn_71007C0AA8(r5);
    u32 r7 = Fn_7100C0F8B4(r6, a1);
    u64 t0 = (u64)(G_71013D454C) + ((u64)(s32)r7 << 2);
    u32 v3 = At<u32>((void*)t0, 0x0);
    u32 r8 = Fn_7101113368(self, a1);
    new (&ret) Result(Fn_71011133BC(self, a1, (u64)r4, (u64)r8, (u64)v3, f0, f1));
    return ret;
}
