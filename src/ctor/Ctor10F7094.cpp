// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gTableGen[] __asm__("g_71018272A4") __attribute__((aligned(4)));
extern u8 gKeyTable[] __asm__("g_7101882BC8") __attribute__((aligned(8)));
extern u8 gValues[] __asm__("g_7101882BE0") __attribute__((aligned(8)));

struct Obj10F7094 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u32 Init10F7094(Obj10F7094* self);

// 0x71010F7094
u32 Init10F7094(Obj10F7094* self) {
    u32 v0 = self->mUnk1C;
    u32 v1 = At<u32>(gTableGen, 0);
    f32 m16;
    if (v0 != v1) {
        u64 v2 = self->mUnk08;
        u64 v3 = (u64)(s32)At<u32>(gKeyTable, 0);
        u32 v4 = At<u32>(v2, 0x8);
        u64 v5 = At<u64>(gKeyTable, 0x8);
        u64 t0 = (u64)&((f32*)(v5))[v3];
        u64 m6;
        if ((s32)(u32)v3 < (s32)1) {
            m6 = v5;
        } else {
            u64 t1 = v3 & 0x3FFFFFFFFFFFFFFFull;
            u64 m0;
            u64 l0 = v5;
            u64 l1 = t1;
            for (;;) {
                u64 t2 = l1 >> 1;
                u64 t4 = l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t5 = (u64)&((f32*)(l0))[t2];
                u32 v6 = At<u32>(t5, 0);
                u64 t6 = (v6 < v4) ? t4 : t2;
                u64 t7 = (u64)((v6 < v4) ? (u64)((u64)t5 + 0x4) : l0);
                if ((s64)t6 > (s64)0) {
                    l0 = t7;
                    l1 = t6;
                    continue;
                }
                m0 = t7;
                break;
            }
            m6 = m0;
        }
        f32 m11;
        if (m6 == t0) {
            self->mUnk1C = 0;
            m11 = 0.0f;
        } else {
            u32 v7 = At<u32>(m6, 0);
            f32 m7;
            if (v7 <= v4) {
                u64 t8 = m6 - v5;
                u64 t9 = t8 >> 2;
                u64 t10 = t8 & 0x3FFFFFFFCull;
                self->mUnk18 = (u32)t9;
                self->mUnk1C = v1;
                u64 v8 = At<u64>(gValues, 0);
                u64 t11 = (u64)((u8*)v8) + t10;
                f32 v9 = At<f32>(t11, 0);
                m7 = v9;
            } else {
                self->mUnk1C = 0;
                m7 = 0.0f;
            }
            m11 = m7;
        }
        m16 = m11;
    } else {
        u32 v10 = self->mUnk18;
        u64 t12 = (u64)&((f32*)(At<u64>(gValues, 0)))[(u64)v10];
        f32 v12 = At<f32>(t12, 0);
        m16 = v12;
    }
    f32 t13 = __builtin_fabsf(m16);
    u32 t14 = (u32)((!(t13 < 9.999999747378752e-06f)) ? 3 : 0);
    return t14;
}
