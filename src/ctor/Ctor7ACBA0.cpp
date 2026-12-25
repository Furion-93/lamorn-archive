// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71007ACBA0(u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71007ACBA0");
void Fn_7100F46640(u64, u64, u64, u64, u64, u64) __asm__("Fn_7100F46640");
Pair2 Fn_GetF465D0(u64, u64, u64, u64, void*) __asm__("_Z9GetF465D0P9ObjF465D0mmmPh");
Pair2 Fn_LowerBoundF46560(u64, u64, u64, u64, void*) __asm__("_Z16LowerBoundF4656013ZipIterF46560S_PKPK9KeyF23DB0");

struct Obj7ACBA0 {
    u8 mData[1];
};

void Fn_71007ACBA0(Obj7ACBA0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, f32 f0) __asm__("Fn_71007ACBA0");

// 0x71007ACBA0
void Fn_71007ACBA0(Obj7ACBA0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, f32 f0) {
    alignas(8) u8 loc8[0x28];
    alignas(8) u8 loc30[0x8];
    alignas(8) u8 loc38[0x98];
    At<u64>(loc8, 0x0) = a4;
    At<u64>(loc8, 0x8) = a5;
    u64 m73;
    if ((u64)a6 == 0) {
        m73 = (u64)(u64)self;
    } else {
        u64 m43;
        if ((u64)a7 == 0) {
            m43 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)a8 & 0xFFull);
            At<u64>(loc8, 0x10) = t0;
            u64 m17;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = a1;
            u64 l3 = a7;
            u64 l4 = a6;
            u64 l5 = (u64)(u64)self;
            u64 l6 = a2;
            u64 l7 = a3;
            for (;;) {
                u64 t1 = (u64)(l3 + l4);
                if (t1 == 0x2ull) {
                    u32 v0 = At<u32>((void*)l6, 0x0);
                    u32 v1 = At<u32>((void*)l5, 0x0);
                    if (v0 >= v1) {
                        m17 = l1;
                        break;
                    } else {
                        u64 v2 = At<u64>((void*)l6, 0x0);
                        u64 v3 = At<u64>((void*)l6, 0x8);
                        u32 v4 = At<u32>((void*)l6, 0x10);
                        u64 v5 = At<u64>((void*)l5, 0x0);
                        u64 v6 = At<u64>((void*)l5, 0x8);
                        At<u64>((void*)l5, 0x0) = v2;
                        At<u64>((void*)l5, 0x8) = v3;
                        u32 v7 = At<u32>((void*)l5, 0x10);
                        At<u32>((void*)l5, 0x10) = v4;
                        At<u64>((void*)l6, 0x0) = v5;
                        At<u64>((void*)l6, 0x8) = v6;
                        At<u32>((void*)l6, 0x10) = v7;
                        u64 v8 = At<u64>((void*)l7, 0x0);
                        u64 v9 = At<u64>((void*)l7, 0x8);
                        u64 v10 = At<u64>((void*)l2, 0x0);
                        u64 v11 = At<u64>((void*)l2, 0x8);
                        u32 v12 = At<u32>((void*)l7, 0x10);
                        At<u64>((void*)l2, 0x0) = v8;
                        At<u64>((void*)l2, 0x8) = v9;
                        u32 v13 = At<u32>((void*)l2, 0x10);
                        At<u32>((void*)l2, 0x10) = v12;
                        At<u64>((void*)l7, 0x0) = v10;
                        At<u64>((void*)l7, 0x8) = v11;
                        At<u32>((void*)l7, 0x10) = v13;
                        m17 = l1;
                        break;
                    }
                } else {
                    At<u64>(loc8, 0x18) = l5;
                    At<u64>(loc8, 0x20) = l2;
                    u64 m6;
                    u64 m9;
                    u64 m10;
                    u64 m11;
                    u64 m7;
                    u64 m8;
                    if ((s64)l4 <= (s64)l3) {
                        u64 t2 = (u64)(((s64)l3 < (s64)0x0ull) ? l3 + 1 : l3);
                        u64 t3 = (u64)((s64)t2 >> 1);
                        u64 t4 = (u64)(t3 << 2);
                        u64 t5 = (u64)(t4 + (u64)((s64)t2 >> 1));
                        u64 t6 = (u64)(l6 + (t5 << 2));
                        u64 t7 = (u64)(l7 + (t5 << 2));
                        At<u64>(loc30, 0x0) = t6;
                        At<u64>(loc38, 0x0) = t7;
                        Pair2 p0 = Fn_GetF465D0(l5, l2, l6, l7, (loc30 + 0x0));
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u64 t8 = (u64)(r0 - l5);
                        u64 t9 = (u64)((s64)t8 >> 2);
                        u64 t10 = (u64)(t9 * 0xCCCCCCCCCCCCCCCDull);
                        m6 = r0;
                        m9 = y0;
                        m10 = t6;
                        m11 = t7;
                        m7 = t3;
                        m8 = t10;
                    } else {
                        u64 t11 = (u64)(((s64)l4 < (s64)0x0ull) ? l4 + 1 : l4);
                        u64 t12 = (u64)((s64)t11 >> 1);
                        u64 t13 = (u64)(t12 << 2);
                        u64 t14 = (u64)(t13 + (u64)((s64)t11 >> 1));
                        u64 t15 = (u64)(l5 + (t14 << 2));
                        u64 t16 = (u64)(l2 + (t14 << 2));
                        u64 v14 = At<u64>(loc8, 0x0);
                        u64 v15 = At<u64>(loc8, 0x8);
                        At<u64>(loc30, 0x0) = t15;
                        At<u64>(loc38, 0x0) = t16;
                        Pair2 p1 = Fn_LowerBoundF46560(l6, l7, v14, v15, (loc30 + 0x0));
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u64 t17 = (u64)(r1 - l6);
                        u64 t18 = (u64)((s64)t17 >> 2);
                        u64 t19 = (u64)(t18 * 0xCCCCCCCCCCCCCCCDull);
                        m6 = t15;
                        m9 = t16;
                        m10 = r1;
                        m11 = y1;
                        m7 = t19;
                        m8 = t12;
                    }
                    Fn_7100F46640(m6, m9, l6, l7, m10, m11);
                    u64 t20 = (u64)(m7 + (m7 << 2));
                    u64 v16 = At<u64>(loc8, 0x20);
                    u64 t21 = (u64)(m6 + (t20 << 2));
                    u64 t22 = (u64)(m9 + (t20 << 2));
                    u64 v17 = At<u64>(loc8, 0x10);
                    u64 v18 = At<u64>(loc8, 0x18);
                    f32 r3 = Fn_71007ACBA0(v18, v16, m6, m9, t21, t22, m8, m7, v17);
                    u64 t23 = (u64)(l4 - m8);
                    if (t23 == 0) {
                        m17 = 0x0;
                        break;
                    } else {
                        u64 t24 = (u64)(l3 - m7);
                        if (t24 != 0) {
                            f32 nl0 = r3;
                            u64 nl1 = 0x0;
                            u64 nl2 = t22;
                            u64 nl3 = t24;
                            u64 nl4 = t23;
                            u64 nl5 = t21;
                            u64 nl6 = m10;
                            u64 nl7 = m11;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m17 = 0x0;
                            break;
                        }
                    }
                }
            }
            m43 = m17;
        }
        m73 = m43;
    }
}
