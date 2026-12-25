// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_7101A04D48 __asm__("g_7101A04D48");
u64 Fn_710093AAC0(u64, u64, void*) __asm__("Fn_710093AAC0") NOCAPTURE;
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_IdList8A05B0_Erase(void*, u64, void*) __asm__("_ZN12IdList8A05B05EraseEPjS0_");

struct Obj93AA20 {
    u8 mPad0[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x5C];
    u64 mUnk180;  // 0x180
};

void Init93AA20(Obj93AA20* self, u64 a1, u8* a2);

// 0x710093AA20
void Init93AA20(Obj93AA20* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = (u64)(s32)self->mUnk120;
    u64 v1 = self->mUnk180;
    u64 t0 = (u64)(v1 + (v0 << 2));
    u32 v2 = At<u32>(a2, 0x18);
    At<u32>(locC, 0x0) = v2;
    u64 r0 = Fn_710093AAC0(v1, t0, (locC + 0x0));
    u64 m0;
    u32 m2;
    if (t0 == r0) {
        m0 = r0;
        m2 = (u32)v0;
    } else {
        u64 r1 = Fn_IdList8A05B0_Erase((u8*)self + 0x120, r0, (u8*)r0 + 0x4);
        u32 v3 = self->mUnk120;
        m0 = r1;
        m2 = v3;
    }
    if ((u32)v0 == 0) {
        return;
    } else {
        if (m2 != 0) {
            return;
        } else {
            u32 v4 = G_7101A04D48;
            Fn_CEntityComponent_SendState(self, (u64)v4, a1);
            return;
        }
    }
}
