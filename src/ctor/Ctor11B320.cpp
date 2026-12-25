// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710011B42C(void*, u64, u64, u64) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE6InsertEPKS1_S4_S4_");

struct Obj11B320 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void* Fn_710011B320(Obj11B320* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710011B320");

// 0x710011B320
void* Fn_710011B320(Obj11B320* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m20;
    if ((u64)(u64)self == (u64)a1) {
        m20 = self;
    } else {
        u32 v0 = self->mUnk08;
        self->mUnk00 = 0x0;
        u64 m7;
        u64 m8;
        if ((s32)v0 >= (s32)0x1u) {
            u64 m4;
            u64 m5;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = a2;
            u64 l11 = 0x0;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 t0 = (u64)((u64)(u64)((u8*)self + 0x10) + (l11 << 4));
                u64 v1 = At<u64>((void*)t0, 0x8);
                u32 m0;
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 - 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        m0 = t2;
                        break;
                    }
                }
                u64 m2;
                u64 m3;
                if ((s32)m0 <= (s32)0x0u) {
                    u64 v2 = At<u64>((void*)t0, 0x8);
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    m2 = r0;
                    m3 = y0;
                } else {
                    m2 = l8;
                    m3 = l9;
                }
                u64 v5 = (u64)(s32)self->mUnk08;
                if ((s64)(u64)(u64)((u8*)l11 + 0x1) >= (s64)v5) {
                    m4 = m2;
                    m5 = m3;
                    break;
                } else {
                    u64 nl8 = m2;
                    u64 nl9 = m3;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    continue;
                }
            }
            m7 = m4;
            m8 = m5;
        } else {
            m7 = (u64)(u64)self;
            m8 = (u64)(u64)a1;
        }
        u64 v6 = (u64)(s32)self->mUnk20;
        self->mUnk08 = 0x0;
        if (!((u32)v6 == 0)) {
            u64 v7 = self->mUnk28;
            u64 t5 = (u64)(v7 + (v6 << 4));
            u64 l17 = m7;
            u64 l18 = m8;
            u64 l19 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l19, 0x8);
                u32 m11;
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 - 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        m11 = t7;
                        break;
                    }
                }
                u64 m12;
                u64 m13;
                if ((s32)m11 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)l19, 0x8);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m12 = r1;
                    m13 = y1;
                } else {
                    m12 = l17;
                    m13 = l18;
                }
                if ((u64)(u64)((u8*)l19 + 0x10) != t5) {
                    u64 nl17 = m12;
                    u64 nl18 = m13;
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x10;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
        self->mUnk20 = 0x0;
        u64 v12 = self->mUnk30;
        u64 v13 = At<u64>(a1, 0x30);
        u64 v14 = (u64)(s32)At<u32>(a1, 0x0);
        u64 t10 = (u64)(v13 + (v14 << 4));
        Fn_710011B42C(self, v12, v13, t10);
        m20 = self;
    }
    return m20;
}
