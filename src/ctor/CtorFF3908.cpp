// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100FF3554(void*, u64) __asm__("Fn_7100FF3554");

struct ObjFF3908 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
};

u64 InitFF3908(ObjFF3908* self, u64 a1, u64 a2, f32 f0);

// 0x7100FF3908
u64 InitFF3908(ObjFF3908* self, u64 a1, u64 a2, f32 f0) {
    u64 m13;
    if ((((u32)a2 >> 31) & 1) != 0) {
        m13 = (u64)self;
    } else {
        u32 v0 = self->mUnk90;
        u64 m12;
        if ((s32)v0 <= (s32)(u32)a2) {
            m12 = (u64)self;
        } else {
            u8* t1 = (u8*)((u64)&((Stride<16>*)(self->mUnk98))[(u64)(u32)a2]);
            u64 t2 = (u64)(u32)a2 << 4;
            f32 v2 = At<f32>(t1, 0x4);
            u64 m6;
            if ((s32)((u32)a2 + 1) >= (s32)v0) {
                m6 = (u64)self;
            } else {
                f32 v3 = G_71013BEEAC;
                u64 t3 = (u64)(u32)a2 + 1;
                u64 m2;
                f32 l0 = f0;
                u64 l1 = (u64)self;
                u64 l2 = t3;
                u64 l3 = t2;
                u64 l4 = (u64)v0;
                for (;;) {
                    u64 v4 = self->mUnk98;
                    u8* t4 = (u8*)(v4 + l3);
                    if (!(__builtin_fabsf(At<f32>(t4, 0x14) - v2) < v3)) {
                        m2 = l1;
                        break;
                    }
                    u32 v6 = At<u32>(t4, 0x18);
                    u64 m1;
                    u64 m0;
                    if (v6 != 0) {
                        m1 = l4;
                        m0 = l1;
                    } else {
                        At<u32>(t4, 0x18) = 2;
                        u64 r0 = Fn_7100FF3554(self, a1);
                        m1 = (u64)self->mUnk90;
                        m0 = r0;
                    }
                    if ((s64)(u64)((u8*)l2 + 0x1) < (s64)(u64)(s32)(u32)m1) {
                        l1 = m0;
                        l2 = (u64)l2 + 0x1;
                        l3 = (u64)l3 + 0x10;
                        l4 = m1;
                        continue;
                    }
                    m2 = m0;
                    break;
                }
                m6 = m2;
            }
            f32 v8 = G_71013BEEAC;
            u64 t6 = (u64)(u32)a2 + 1;
            u64 m9;
            u64 l5 = m6;
            u64 l6 = t2;
            u64 l7 = t6;
            for (;;) {
                u64 v9 = self->mUnk98;
                u8* t7 = (u8*)(v9 + l6);
                if (!(__builtin_fabsf(At<f32>(t7, 0x4) - v2) < v8)) {
                    m9 = l5;
                    break;
                }
                u32 v11 = At<u32>(t7, 0x8);
                u64 m8;
                if (v11 != 0) {
                    m8 = l5;
                } else {
                    At<u32>(t7, 0x8) = 2;
                    u64 r1 = Fn_7100FF3554(self, a1);
                    m8 = r1;
                }
                u64 t9 = l7 - 1;
                if ((s64)l7 > (s64)1) {
                    l5 = m8;
                    l6 = (u64)l6 - 0x10;
                    l7 = t9;
                    continue;
                }
                m9 = m8;
                break;
            }
            m12 = m9;
        }
        m13 = m12;
    }
    return m13;
}
