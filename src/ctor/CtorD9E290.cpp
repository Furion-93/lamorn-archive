// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD9E290 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x44];
    u32 mUnk80;  // 0x80
};

u32 GetD9E290(ObjD9E290* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D9E290
u32 GetD9E290(ObjD9E290* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk38;
    u64 m14;
    if ((u32)v0 == 0) {
        u64 v1 = (u64)(s32)self->mUnk80;
        u64 m3;
        if ((u32)v1 == 0) {
            m3 = 1;
        } else {
            u64 t0 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u;
            u64 m0;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)self;
            u64 l9 = a1;
            u64 l10 = (u64)self + 0x88;
            u64 l11 = a2;
            u64 l12 = t0 - 0x38ull;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            u64 l18 = (u64)self + 0x88;
            for (;;) {
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(l10, 0x10))(l18);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    m0 = r0;
                    break;
                }
                if (l12 == 0) {
                    m0 = r0;
                    break;
                }
                u64 nl18 = (u64)l10 + 0x38;
                l0 = 0.0f;
                l1 = 0.0f;
                l2 = 0.0f;
                l3 = 0.0f;
                l8 = r0;
                l9 = y0;
                l10 = (u64)l10 + 0x38;
                l12 = (u64)l12 - 0x38;
                l18 = nl18;
            }
            m3 = m0;
        }
        m14 = m3;
    } else {
        u64 m9;
        f32 l19 = f0;
        f32 l20 = f1;
        f32 l21 = f2;
        f32 l22 = f3;
        f32 l23 = f4;
        f32 l24 = f5;
        f32 l25 = f6;
        f32 l26 = f7;
        u64 l27 = (u64)self;
        u64 l28 = a1;
        u64 l29 = a2;
        u8* l30 = (u8*)self + 0x40;
        u64 l32 = a3;
        u64 l33 = a4;
        u64 l34 = a5;
        u64 l35 = a6;
        u64 l36 = a7;
        u8* e31 = (u8*)((u64)(l30 + (v0 << 5)));
        for (;;) {
            u8* nl30 = l30 + 0x20;
            Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(l30, 0x10))((u64)l30);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m9 = 0;
                break;
            }
            if (nl30 != e31) {
                l19 = 0.0f;
                l20 = 0.0f;
                l21 = 0.0f;
                l22 = 0.0f;
                l27 = r1;
                l28 = y1;
                l30 = nl30;
                continue;
            }
            u64 v6 = (u64)(s32)self->mUnk80;
            if ((u32)v6 == 0) {
                m9 = 1;
                break;
            }
            u64 t4 = (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x38u;
            u64 m6;
            u64 l37 = y1;
            u64 l38 = (u64)self + 0x88;
            u64 l39 = t4 - 0x38ull;
            u64 l40 = (u64)self + 0x88;
            for (;;) {
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(l38, 0x10))(l40);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m6 = r2;
                    break;
                }
                if (l39 == 0) {
                    m6 = r2;
                    break;
                }
                u64 nl40 = (u64)l38 + 0x38;
                l37 = y2;
                l38 = (u64)l38 + 0x38;
                l39 = (u64)l39 - 0x38;
                l40 = nl40;
            }
            m9 = m6;
            break;
        }
        m14 = m9;
    }
    return (u32)m14 & 1;
}
