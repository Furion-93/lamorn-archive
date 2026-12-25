// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE77F68 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x60];
    u64 mUnkF8;  // 0xF8
};

u64 Fn_7100E77F68(ObjE77F68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E77F68");

// 0x7100E77F68
u64 Fn_7100E77F68(ObjE77F68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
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
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = 0x0;
        for (;;) {
            u64 t0 = (u64)((l17 == 0x0ull) ? (u64)((u64)self + 0x98) : l17);
            u64 v1 = At<u64>((void*)t0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x10);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x80);
            Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v5 = At<u64>((void*)t0, 0x0);
            u64 t1 = (u64)(r0 + l11);
            u64 v6 = self->mUnk90;
            if (v5 != v6) {
                f32 nl0 = 0.0f;  // cold
                f32 nl1 = 0.0f;  // cold
                f32 nl2 = 0.0f;  // cold
                f32 nl3 = 0.0f;  // cold
                u64 nl8 = r0;  // cold
                u64 nl9 = y0;  // cold
                u64 nl11 = t1;  // cold
                u64 nl17 = v5;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l11 = nl11;  // cold
                l17 = nl17;  // cold
                continue;  // cold
            } else {
                m0 = r0;
                m1 = y0;
                m2 = t1;
                break;
            }
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
    } else {
        m6 = (u64)(u64)self;
        m7 = a1;
        m8 = 0x0;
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
        u64 l21 = 0x0;
        for (;;) {
            u64 t2 = (u64)((l21 == 0x0ull) ? (u64)((u64)self + 0x100) : l21);
            u64 v8 = At<u64>((void*)t2, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x80);
            Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v12 = At<u64>((void*)t2, 0x0);
            u64 t3 = (u64)(r1 + l20);
            u64 v13 = self->mUnkF8;
            if (v12 != v13) {
                u64 nl18 = r1;
                u64 nl19 = y1;
                u64 nl20 = t3;
                u64 nl21 = v12;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m16 = t3;
                break;
            }
        }
        m22 = m16;
    }
    return m22;
}
