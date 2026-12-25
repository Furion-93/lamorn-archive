// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D401E0(u64, void*, void*, u64) __asm__("Fn_7100D401E0");

struct ObjD3FFEC {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u16 mUnk0C;  // 0x0C
    u8 mUnk0E;  // 0x0E
};

u32 Fn_7100D3FFEC(ObjD3FFEC* self, u64 a1, u64 a2) __asm__("Fn_7100D3FFEC");

// 0x7100D3FFEC
u32 Fn_7100D3FFEC(ObjD3FFEC* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x58];
    u64 t0 = (u64)((u64)(u64)self << 16);
    u32 v0 = (u32)self->mUnk0E;
    u64 t1 = (u64)((u64)(u64)self & 0xFFFFFFFFFFF00000ull);
    At<u64>(loc18, 0x49) = 0x0;
    u64 t2 = (u64)(t0 & 0xFFFF00000ull);
    u64 t3 = (u64)(t1 + t2);
    u32 v1 = self->mUnk08;
    At<u64>(loc18, 0x41) = 0x0;
    u32 t4 = (u32)(0x14u - v0);
    At<u64>(loc18, 0x39) = 0x0;
    u64 t5 = (u64)(0x1ull << ((u64)v0 & 63));
    At<u64>(loc18, 0x31) = 0x0;
    u32 t6 = (u32)(0x1u << (t4 & 31));
    At<u32>(loc8, 0xC) = t6;
    u32 m9;
    if ((u32)(v1 + 0x1u) != 0) {
        u32 m4;
        u64 l0 = (u64)v1;
        u64 l1 = t0;
        u64 l2 = 0x0;
        for (;;) {
            u64 t7 = (u64)((u64)a1 + l0);
            u32 t8 = (u32)((u32)l2 + 0x1u);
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
                u64 nl0 = (u64)v2;
                u64 nl1 = t11;
                u64 nl2 = (u64)t8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = t8;
                break;
            }
        }
        m9 = m4;
    } else {
        m9 = 0x0;
    }
    u32 v4 = (u32)self->mUnk0C;
    u32 t17 = (u32)(((u32)(u64)(u64)self >> 4) & 0xFFFF);
    u32 v5 = At<u32>(loc8, 0xC);
    At<u64>(loc18, 0x0) = t3;
    At<u64>(loc18, 0x8) = t5;
    At<u32>(loc18, 0x18) = 0x1;
    At<u32>(loc18, 0x1C) = t17;
    At<u8>(loc18, 0x12) = 0x0;
    u32 t18 = (u32)(v4 + m9);
    u32 t19 = (u32)(v5 & 0xFFFFu);
    u32 t20 = (u32)(t18 & 0xFFFFu);
    At<u32>(loc18, 0x20) = t19;
    At<u32>(loc18, 0x24) = 0x0;
    At<u32>(loc8, 0x0) = t20;
    At<u16>(loc18, 0x10) = 0x101;
    u64 r0 = Fn_7100D401E0(a1, (loc18 + 0x18), (loc18 + 0x0), a2);
    u32 v6 = At<u32>(loc8, 0x0);
    u64 t21 = (u64)(t3 + t5);
    u64 m19;
    u64 m14;
    u32 m16;
    u64 m18;
    if (v6 < 0x2u) {
        m19 = 0x1;
        m14 = r0;
        m16 = (u32)r0;
        m18 = t21;
    } else {
        At<u64>(loc8, 0x0) = (u64)t18;
        u64 t22 = (u64)((u64)t18 & 0xFFFFull);
        u64 m10;
        u32 m12;
        u64 m13;
        u64 l3 = (u64)(u32)r0;
        u64 l4 = 0x1;
        u64 l5 = t21;
        for (;;) {
            u64 t23 = (u64)(l4 & 0x7ull);
            At<u32>(loc18, 0x20) = t19;
            At<u32>(loc18, 0x24) = (u32)l4;
            At<u32>(loc18, 0x18) = 0x1;
            At<u32>(loc18, 0x1C) = t17;
            u64 t24 = (u64)(l4 >> 3);
            u64 t25 = (u64)((loc18 + 0x31)) + t24;
            u32 v7 = (u32)At<u8>((void*)t25, 0x0);
            At<u16>(loc18, 0x11) = 0x0;
            At<u64>(loc18, 0x0) = l5;
            At<u64>(loc18, 0x8) = t5;
            u64 t26 = (u64)((u64)v7 >> (t23 & 63));
            u32 t27 = (u32)(((u64)(t26 & 0x1ull) == 0) ? 1 : 0);
            At<u8>(loc18, 0x10) = (u8)t27;
            u64 r1 = Fn_7100D401E0(a1, (loc18 + 0x18), (loc18 + 0x0), a2);
            u32 t28 = (u32)((u32)r1 + (u32)l3);
            u64 t29 = (u64)(l5 + t5);
            if (t22 != (u64)((u64)l4 + 0x1)) {
                u64 nl3 = (u64)t28;
                u64 nl4 = (u64)((u64)l4 + 0x1);
                u64 nl5 = t29;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m10 = r1;
                m12 = t28;
                m13 = t29;
                break;
            }
        }
        u64 v8 = At<u64>(loc8, 0x0);
        m19 = v8;
        m14 = m10;
        m16 = m12;
        m18 = m13;
    }
    u32 t30 = (u32)((u32)m19 & 0xFFFFu);
    u32 v9 = At<u32>(loc8, 0xC);
    u32 m29;
    if (t30 >= (u32)(u16)v9) {
        m29 = m16;
    } else {
        u32 m23;
        u64 l6 = m14;
        u64 l7 = (u64)m16;
        u64 l8 = (u64)t30;
        u64 l9 = m18;
        for (;;) {
            At<u32>(loc18, 0x18) = 0x1;
            At<u32>(loc18, 0x1C) = t17;
            At<u32>(loc18, 0x20) = t19;
            At<u32>(loc18, 0x24) = (u32)l8;
            At<u64>(loc18, 0x0) = l9;
            At<u64>(loc18, 0x8) = t5;
            At<u16>(loc18, 0x10) = 0x0;
            At<u8>(loc18, 0x12) = 0x1;
            u64 r2 = Fn_7100D401E0(a1, (loc18 + 0x18), (loc18 + 0x0), a2);
            u32 t31 = (u32)((u32)l8 + 0x1u);
            u32 t32 = (u32)((u32)r2 + (u32)l7);
            u64 t33 = (u64)(l9 + t5);
            u32 t34 = (u32)(t31 & 0xFFFFu);
            if (t34 != (u32)(u16)v9) {
                u64 nl6 = r2;
                u64 nl7 = (u64)t32;
                u64 nl8 = (u64)t31;
                u64 nl9 = t33;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m23 = t32;
                break;
            }
        }
        m29 = m23;
    }
    return m29;
}
