// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_710125DA90(void*, u64) __asm__("Fn_710125DA90");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj125DBD0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

f32 Fn_710125DBD0(Obj125DBD0* self, u64 a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_710125DBD0");

// 0x710125DBD0
f32 Fn_710125DBD0(Obj125DBD0* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    u64 v1 = At<u64>(self->mUnk20, 0x90);
    u64 r0 = Fn_710125DA90(self, (u64)a2 & 0xFFFFFFFFull);
    f32 r1 = RandomRangeF(v1, f0, f1);
    u64 v2 = (u64)(s32)At<u32>(r0, 0x8);
    if ((u32)v2 != 0) {
        u64 v3 = At<u64>(r0, 0x78);
        f32 v4 = G_71013BEEAC;
        u64 t1 = v2 << 3;
        f32 l0 = r1;
        for (;;) {
        cont0:;
            u64 l1 = t1;
            u64 l2 = (u64)v3 + 0x4;
            for (;;) {
                u64 nl2 = (u64)l2 + 0x8;
                if (__builtin_fabsf(l0 - At<f32>(l2, 0)) < v4) {
                    f32 v7 = At<f32>(self->mUnk30, 0x8);
                    f32 t3 = l0 + v7;
                    f32 t6 = (t3 > f1) ? ((t3 - f1) + f0) : t3;
                    if (__builtin_fabsf(t6 - r1) < v7) {
                        l0 = t6;
                        goto cont0;
                    } else {
                        return r1;
                    }
                } else {
                    u64 t8 = l1 - 8;
                    if (l1 != 8) {
                        l1 = t8;
                        l2 = nl2;
                        continue;
                    }
                    return l0;
                }
            }
        }
    }
    return r1;
}
