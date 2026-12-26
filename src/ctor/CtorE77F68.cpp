// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE77F68 {
    u8 mPad00[0x90];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x60];
    u64 mUnkF8;  // 0xF8
};

u64 Fn_7100E77F68(ObjE77F68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E77F68");

// 0x7100E77F68
u64 Fn_7100E77F68(ObjE77F68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk90;
    u64 m6;
    u64 m7;
    u64 m8;
    if (v0 != 0) {
        u64 m0;
        u64 m1;
        u64 m2;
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
        u64 l10 = a2;
        u64 l11 = 0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = 0;
        for (;;) {
            u8* t0 = (u8*)((u64)((l17 == 0) ? (u64)((u64)self + 0x98) : l17));
            u64 v2 = (u64)VtableEntry(t0, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v2, 0x80))(v2);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v5 = At<u64>(t0, 0);
            u64 t1 = r0 + l11;
            u64 v6 = self->mUnk90;
            if (v5 == v6) {
                m0 = r0;
                m1 = y0;
                m2 = t1;
                break;
            }
            l0 = 0.0f;  // cold
            l1 = 0.0f;  // cold
            l2 = 0.0f;  // cold
            l3 = 0.0f;  // cold
            l8 = r0;  // cold
            l9 = y0;  // cold
            l11 = t1;  // cold
            l17 = v5;  // cold
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
    } else {
        m6 = (u64)self;
        m7 = a1;
        m8 = 0;
    }
    u64 v7 = self->mUnkF8;
    u64 m22;
    if (v7 == 0) {
        m22 = m8;
    } else {
        u64 m16;
        u64 l18 = m6;
        u64 l19 = m7;
        u64 l20 = m8;
        u64 l21 = 0;
        for (;;) {
            u8* t2 = (u8*)((u64)((l21 == 0) ? (u64)((u64)self + 0x100) : l21));
            u64 v9 = (u64)VtableEntry(t2, 0x10);
            Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v9, 0x80))(v9);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v12 = At<u64>(t2, 0);
            u64 t3 = r1 + l20;
            u64 v13 = self->mUnkF8;
            if (v12 == v13) {
                m16 = t3;
                break;
            }
            l18 = r1;
            l19 = y1;
            l20 = t3;
            l21 = v12;
        }
        m22 = m16;
    }
    return m22;
}
