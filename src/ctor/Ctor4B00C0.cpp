// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F610[] __asm__("g_710179F610");

struct Obj4B00C0 {
    u8 mData[1];
};

u32 Fn_71004B00C0(Obj4B00C0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_71004B00C0");

// 0x71004B00C0
u32 Fn_71004B00C0(Obj4B00C0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    alignas(16) u8 frame[0xB0];
    At<u64>(frame, 0x48) = a6;
    u32 v0 = At<u32>(a3, 0x0);
    if (v0 == 0) {
        At<u32>(frame, 0xC) = 0x0;  // cold
    } else {
        At<u32>(frame, 0xC) = 0x0;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = a2;
        u64 l4 = (u64)((u64)a3 + 0x4);
        u64 l5 = (u64)(u64)a3;
        u64 l6 = a4;
        u64 l7 = a5;
        u64 l8 = a6;
        u64 l9 = a7;
        u64 l10 = (u64)v0;
        for (;;) {
            u32 v1 = At<u32>((void*)l4, 0x0);
            u64 m20;
            u64 m17;
            u64 m18;
            if ((u32)(v1 + 0x1u) == 0) {
                m20 = l10;
                m17 = l1;
                m18 = l2;
            } else {
                u64 t0 = (u64)((u64)v1 & 0x7FFull);
                u64 t1 = (u64)&((u64*)((u8*)self + 0x10))[t0];
                u64 v2 = At<u64>((void*)t1, 0x0);
                u64 m15;
                u64 m12;
                u64 m13;
                if (v2 == 0) {
                    m15 = l10;
                    m12 = l1;
                    m13 = l2;
                } else {
                    u32 v3 = At<u32>((void*)v2, 0x0);
                    u64 m10;
                    u64 m7;
                    u64 m8;
                    if (v3 != v1) {
                        m10 = l10;
                        m7 = l1;
                        m8 = l2;
                    } else {
                        f64 v4 = At<f64>((void*)v2, 0x28);
                        f64 v5 = At<f64>((void*)v2, 0x30);
                        u64 v6 = At<u64>((void*)v2, 0x168);
                        f64 v7 = At<f64>((void*)v2, 0x120);
                        f64 v8 = At<f64>((void*)v2, 0x128);
                        f64 t2 = v5 - v8;
                        f64 v9 = At<f64>((void*)v2, 0x130);
                        f64 t3 = v4 - v7;
                        f64 v10 = At<f64>((void*)v2, 0x38);
                        f32 v11 = At<f32>((void*)v2, 0x48);
                        f32 v12 = At<f32>((void*)v2, 0x4C);
                        f32 t4 = v11 + v11;
                        f32 t5 = v12 + v12;
                        f32 t6 = (f32)t2;
                        f64 t7 = v10 - v9;
                        f32 v13 = At<f32>((void*)v2, 0x40);
                        f32 v14 = At<f32>((void*)v2, 0x44);
                        f32 t8 = (f32)t3;
                        f32 t9 = v14 + v14;
                        f32 t10 = v13 * t4;
                        f32 t11 = (f32)t7;
                        f32 t12 = v14 * t9;
                        f32 t13 = t9 * v11;
                        f32 t14 = v11 * t4;
                        f32 t15 = v13 * t9;
                        f32 t16 = v13 * t5;
                        f32 t17 = t9 * v12;
                        f32 t18 = t4 * v12;
                        f32 t19 = v12 * t5;
                        f32 t20 = 1.0f - t14;
                        f32 t21 = 1.0f - t12;
                        f32 t22 = t13 - t16;
                        f32 t23 = t17 + t10;
                        f32 t24 = t13 + t16;
                        f32 t25 = t18 - t15;
                        f32 t26 = t17 - t10;
                        f32 t27 = t15 + t18;
                        f32 t28 = t20 - t19;
                        f32 t29 = t21 - t19;
                        f32 t30 = t21 - t14;
                        At<f32>(frame, 0x18) = t23;
                        At<f32>(frame, 0x1C) = t8;
                        At<f32>(frame, 0x28) = t25;
                        At<f32>(frame, 0x2C) = t6;
                        At<f32>(frame, 0x30) = t26;
                        At<f32>(frame, 0x34) = t27;
                        At<f32>(frame, 0x10) = t28;
                        At<f32>(frame, 0x14) = t22;
                        At<f32>(frame, 0x20) = t24;
                        At<f32>(frame, 0x24) = t29;
                        At<f32>(frame, 0x38) = t30;
                        At<f32>(frame, 0x3C) = t11;
                        u64 v15 = At<u64>((void*)v6, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x28);
                        u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v16)(v6, t8, t6, t11, t24, t30, t26, t14, t29);
                        u64 v17 = At<u64>(a1, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x28);
                        Pair2 p1 = ((Pair2 (*)(void*))v18)(a1);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u32 t31 = (u32)((u32)r0 + ((u32)r1 << 2));
                        u64 t32 = (u64)((u64)t31 & 0xFFFFFFFCull);
                        u64 m4;
                        u64 m5;
                        if (t32 != 0xCull) {
                            m4 = r1;
                            m5 = y1;
                        } else {
                            u64 v19 = At<u64>(frame, 0x48);
                            u64 t33 = (u64)&((u64*)(G_710179F610))[(u64)t31];
                            u64 v20 = At<u64>((void*)t33, 0x0);
                            Pair2 p2 = ((Pair2 (*)(void*, u64, u64, void*, u64, u64, u64))v20)(a1, a2, v6, (frame + 0x10), a4, a5, v19);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            if ((u32)r2 != 0) {
                                At<u32>(frame, 0xC) = (u32)r2;  // cold
                            }
                            m4 = r2;
                            m5 = y2;
                        }
                        u32 v21 = At<u32>(a3, 0x0);
                        m10 = (u64)v21;
                        m7 = m4;
                        m8 = m5;
                    }
                    m15 = m10;
                    m12 = m7;
                    m13 = m8;
                }
                m20 = m15;
                m17 = m12;
                m18 = m13;
            }
            u64 t34 = (u64)((u64)((u64)a3 + 0x4) + ((u64)(s32)(u32)m20 << 2));
            if ((u64)((u64)l4 + 0x4) != t34) {
                u64 nl1 = m17;
                u64 nl2 = m18;
                u64 nl4 = (u64)((u64)l4 + 0x4);
                u64 nl10 = m20;
                l1 = nl1;
                l2 = nl2;
                l4 = nl4;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v22 = At<u32>(frame, 0xC);
    u32 t35 = (u32)((v22 != 0x0u) ? 1 : 0);
    return t35;
}
