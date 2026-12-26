// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_710046DB10(void*) __asm__("Fn_710046DB10");
f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj129B0D8 {
    u8 mPad00[0xF8];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x34];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
};

Floats3f Init129B0D8(Obj129B0D8* self, u8* a1, u8* a2, f32 f0);

// 0x710129B0D8
Floats3f Init129B0D8(Obj129B0D8* self, u8* a1, u8* a2, f32 f0) {
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    u32 v3 = self->mUnkF8;
    u64 v4 = self->mUnk130;
    u32 m60;
    u64 m52;
    f32 m36;
    f32 m47;
    f32 m46;
    f32 m38;
    u64 m48;
    u32 m35;
    u64 m27;
    f32 m11;
    f32 m22;
    f32 m21;
    f32 m13;
    u64 m23;
    if ((v3 == 0) || (v4 == 0)) {
        m60 = v3;
        m52 = v4;
        m36 = f0;
        m47 = v1;
        m46 = v2;
        m38 = v0;
        m48 = (u64)self;
    } else {
        f32 m0;
        f32 m6;
        f32 m5;
        f32 m2;
        u64 m7;
        f32 l0 = f0;
        f32 l1 = v0;
        f32 l2 = v2;
        f32 l3 = v1;
        u64 l4 = (u64)self;
        u64 l5 = v4;
        for (;;) {
            Floats3f r0 = Fn_710046DB10((u8*)a1 + 0x98);
            f32 v5 = At<f32>(l5, 0xC);
            f32 t0 = r0.f0 - v5;
            f32 t1 = v5 - f0;
            At<f32>(l5, 0xC) = t1;
            f32 r1 = EvaluateCurveAt((u8*)a1 + 0x98, 0, t0, t1, r0.f2);
            f32 v6 = At<f32>(l5, 0);
            f32 v7 = At<f32>(l5, 0x4);
            f32 v8 = At<f32>(l5, 0x8);
            u64 t2 = (u64)(((u64)((u8*)l5 + 0x10) == (u64)((u8*)self + 0x12C)) ? (u64)((u8*)self + 0xFC) : (u64)((u8*)l5 + 0x10));
            f32 t3 = r1 * v7;
            f32 t4 = r1 * v6;
            f32 t5 = r1 * v8;
            f32 t6 = l3 + t3;
            f32 t7 = l1 + t4;
            f32 t8 = l2 + t5;
            if ((u8*)t2 != ((u8*)self->mUnk138)) {
                l0 = t5;
                l1 = t7;
                l2 = t8;
                l3 = t6;
                l4 = 0;
                l5 = t2;
                continue;
            }
            m0 = t5;
            m6 = t6;
            m5 = t8;
            m2 = t7;
            m7 = 0;
            break;
        }
        u32 v10 = self->mUnkF8;
        u64 v11 = self->mUnk130;
        m35 = v10;
        m27 = v11;
        m11 = m0;
        m22 = m6;
        m21 = m5;
        m13 = m2;
        m23 = m7;
        m60 = m35;
        m52 = m27;
        m36 = m11;
        m47 = m22;
        m46 = m21;
        m38 = m13;
        m48 = m23;
    }
    if (m60 != 0) {
        if (m52 != 0) {
            f32 l6 = m36;
            u64 l7 = m52;
            u64 l8 = m60 - 1;
            for (;;) {
                f32 v12 = At<f32>(l7, 0xC);
                if (!(v12 < 0.0f)) {
                    break;
                }
                self->mUnkF8 = (u32)l8;
                u32 t10 = (u32)l8 - 1;
                u64 t11 = (u64)(((u64)((u8*)l7 + 0x10) == (u64)((u8*)self + 0x12C)) ? (u64)((u8*)self + 0xFC) : (u64)((u8*)l7 + 0x10));
                self->mUnk130 = t11;
                if ((u32)(t10 + 1) != 0) {
                    l6 = v12;
                    l7 = t11;
                    l8 = (u64)t10;
                    continue;
                }
                break;
            }
        }
    }
    return {m38, m47, m46};
}
