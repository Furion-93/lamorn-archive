// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_710125DA90(void*, u64) __asm__("Fn_710125DA90");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj125DBD0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

f32 Fn_710125DBD0(Obj125DBD0* self, u64 a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_710125DBD0");

// 0x710125DBD0
f32 Fn_710125DBD0(Obj125DBD0* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 r0 = Fn_710125DA90(self, t0);
    f32 r1 = Fn_RandomRangeF(v1, f0, f1);
    u64 v2 = (u64)(s32)At<u32>((void*)r0, 0x8);
    if (!((u32)v2 == 0)) {
        u64 v3 = At<u64>((void*)r0, 0x78);
        f32 v4 = G_71013BEEAC;
        u64 t1 = (u64)(v2 << 3);
        f32 l0 = r1;
        for (;;) {
        cont0:;
            u64 l1 = t1;
            u64 l2 = (u64)(u64)(u8*)v3 + 0x4;
            for (;;) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                f32 v5 = At<f32>((void*)l2, 0x0);
                f32 t2 = __builtin_fabsf(l0 - v5);
                if (t2 < v4) {
                    u64 v6 = self->mUnk30;
                    f32 v7 = At<f32>((void*)v6, 0x8);
                    f32 t3 = l0 + v7;
                    f32 t4 = t3 - f1;
                    f32 t5 = t4 + f0;
                    f32 t6 = (t3 > f1) ? t5 : t3;
                    f32 t7 = __builtin_fabsf(t6 - r1);
                    if (t7 < v7) {
                        l0 = t6;
                        goto cont0;
                    } else {
                        return r1;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x8ull);
                    if (l1 != 0x8ull) {
                        u64 nl1 = t8;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        return l0;
                    }
                }
            }
        }
    }
    return r1;
}
