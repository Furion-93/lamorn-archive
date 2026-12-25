// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD40224 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u16 mUnk0C;  // 0x0C
    u8 mUnk0E;  // 0x0E
};

u32 Fn_7100D40224(ObjD40224* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100D40224");

// 0x7100D40224
u32 Fn_7100D40224(ObjD40224* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x78];
    u32 t0 = (u32)((u32)(u64)(u64)self << 8);
    u64 t1 = (u64)((u64)(u64)self & 0xFFFFFFFFFFF00000ull);
    u32 v0 = (u32)self->mUnk0E;
    u64 t2 = (u64)((u64)t0 & 0xFFFF000ull);
    At<u64>(loc18, 0x69) = 0x0;
    u64 t3 = (u64)(t1 + t2);
    u32 v1 = self->mUnk08;
    At<u64>(loc18, 0x61) = 0x0;
    u64 t4 = (u64)(((u64)(u64)self >> 4) & 0xFFFF);
    u32 t5 = (u32)(0xCu - v0);
    At<u64>(loc18, 0x59) = 0x0;
    u64 t6 = (u64)(0x1ull << ((u64)v0 & 63));
    At<u64>(loc18, 0x51) = 0x0;
    At<u64>(loc18, 0x49) = 0x0;
    At<u64>(loc18, 0x41) = 0x0;
    At<u64>(loc18, 0x39) = 0x0;
    At<u64>(loc18, 0x31) = 0x0;
    u32 m5;
    if ((u32)(v1 + 0x1u) != 0) {
        u32 m0;
        u64 l0 = 0x0;
        u64 l1 = (u64)v1;
        u64 l2 = 0x0;
        for (;;) {
            u64 t7 = (u64)((u64)a1 + l1);
            u32 t8 = (u32)((u32)l0 + 0x1u);
            u64 t9 = (u64)(t7 - t3);
            u32 v2 = At<u32>((void*)t7, 0x0);
            u64 t10 = (u64)(t9 >> ((u64)v0 & 63));
            u64 t11 = (u64)(t10 >> 3);
            u64 t12 = (u64)(t10 & 0x7ull);
            u64 t13 = (u64)((loc18 + 0x31)) + t11;
            u32 v3 = (u32)At<u8>((void*)t13, 0x0);
            u32 t14 = (u32)(0x1u << ((u32)t12 & 31));
            u32 t15 = (u32)(v3 | t14);
            u64 t16 = (u64)((loc18 + 0x31)) + t11;
            At<u8>((void*)t16, 0x0) = (u8)t15;
            if ((u32)(v2 + 0x1u) != 0) {
                u64 nl0 = (u64)t8;
                u64 nl1 = (u64)v2;
                u64 nl2 = t11;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t8;
                break;
            }
        }
        m5 = m0;
    } else {
        m5 = 0x0;
    }
    u32 t17 = (u32)(0x1u << (t5 & 31));
    u32 v4 = (u32)self->mUnk0C;
    At<u32>(loc8, 0xC) = t17;
    u32 t18 = (u32)(v4 + m5);
    At<u64>(loc8, 0x0) = (u64)t18;
    f32 m14;
    u64 m22;
    u32 m32;
    u64 m33;
    void* m30;
    if ((u32)(t18 & 0xFFFFu) == 0) {
        m14 = f0;
        m22 = (u64)(u64)self;
        m32 = 0x0;
        m33 = t3;
        m30 = a2;
    } else {
        u32 t19 = (u32)(t17 & 0xFFFFu);
        u64 t20 = (u64)((u64)t18 & 0xFFFFull);
        u64 m10;
        u32 m12;
        u64 m13;
        f32 l3 = f0;
        u64 l4 = (u64)(u64)self;
        u64 l5 = 0x0;
        u64 l6 = t3;
        u64 l7 = 0x0;
        u64 l8 = (u64)t18;
        for (;;) {
            u64 t21 = (u64)(l7 >> 3);
            u64 t22 = (u64)(l7 & 0x7ull);
            At<u32>(loc18, 0x18) = 0x100;
            At<u32>(loc18, 0x1C) = (u32)t4;
            u64 t23 = (u64)((loc18 + 0x31)) + t21;
            u32 v5 = (u32)At<u8>((void*)t23, 0x0);
            At<u32>(loc18, 0x20) = t19;
            At<u32>(loc18, 0x24) = (u32)l7;
            At<u16>(loc18, 0x11) = 0x0;
            At<u64>(loc18, 0x0) = l6;
            At<u64>(loc18, 0x8) = t6;
            u64 t24 = (u64)((u64)v5 >> (t22 & 63));
            u32 t25 = (u32)(((u64)(t24 & 0x1ull) == 0) ? 1 : 0);
            At<u8>(loc18, 0x10) = (u8)t25;
            u64 v6 = At<u64>(a2, 0x0);
            u64 v7 = At<u64>(a2, 0x8);
            u64 r0 = ((u64 (*)(void*, void*, u64))v6)((loc18 + 0x18), (loc18 + 0x0), v7);
            u32 t26 = (u32)((u32)r0 + (u32)l5);
            u64 t27 = (u64)(l6 + t6);
            if (t20 != (u64)((u64)l7 + 0x1)) {
                f32 nl3 = 0.0f;
                u64 nl4 = r0;
                u64 nl5 = (u64)t26;
                u64 nl6 = t27;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m10 = r0;
                m12 = t26;
                m13 = t27;
                break;
            }
        }
        m14 = 0.0f;
        m22 = m10;
        m32 = m12;
        m33 = m13;
        m30 = a2;
    }
    u64 v8 = At<u64>(loc8, 0x0);
    u32 t28 = (u32)((u32)v8 & 0xFFFFu);
    u32 v9 = At<u32>(loc8, 0xC);
    u32 m68;
    if (t28 >= (u32)(u16)v9) {
        m68 = m32;
    } else {
        u32 t29 = (u32)(v9 & 0xFFFFu);
        u32 m47;
        f32 l9 = m14;
        u64 l10 = m22;
        u64 l11 = (u64)m32;
        u64 l12 = m33;
        u64 l13 = (u64)t28;
        for (;;) {
            u64 v10 = At<u64>((void*)m30, 0x0);
            u64 v11 = At<u64>((void*)m30, 0x8);
            At<u32>(loc18, 0x18) = 0x100;
            At<u32>(loc18, 0x1C) = (u32)t4;
            At<u32>(loc18, 0x20) = t29;
            At<u32>(loc18, 0x24) = (u32)l13;
            At<u64>(loc18, 0x0) = l12;
            At<u64>(loc18, 0x8) = t6;
            At<u16>(loc18, 0x10) = 0x0;
            At<u8>(loc18, 0x12) = 0x1;
            u64 r1 = ((u64 (*)(void*, void*, u64))v10)((loc18 + 0x18), (loc18 + 0x0), v11);
            u32 t30 = (u32)((u32)l13 + 0x1u);
            u32 t31 = (u32)((u32)r1 + (u32)l11);
            u64 t32 = (u64)(l12 + t6);
            u32 t33 = (u32)(t30 & 0xFFFFu);
            if (t33 != (u32)(u16)v9) {
                f32 nl9 = 0.0f;
                u64 nl10 = r1;
                u64 nl11 = (u64)t31;
                u64 nl12 = t32;
                u64 nl13 = (u64)t30;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m47 = t31;
                break;
            }
        }
        m68 = m47;
    }
    return m68;
}
