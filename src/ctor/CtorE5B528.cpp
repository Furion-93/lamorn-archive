// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
void Fn_7100E5B780(void*, void*) __asm__("Fn_7100E5B780");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitE5B0A0(u64, u64, u64, u64) __asm__("_Z10InitE5B0A0P9ObjE5B0A0mPhmf");
void Fn_memmove(u64, u64, u64) __asm__("memmove");

struct ObjE5B528 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    f32 mUnk18;  // 0x18
};

void InitE5B528(ObjE5B528* self, u64 a1, u64 a2);

// 0x7100E5B528
void InitE5B528(ObjE5B528* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0xE0];
    u64 m52;
    if ((u64)a1 == 0) {
        m52 = (u64)(u64)self;
    } else {
        u64 m46;
        if ((u32)a2 == 0) {
            m46 = (u64)(u64)self;
        } else {
            u32 v0 = self->mUnk08;
            u64 m39;
            if (v0 == 0) {
                m39 = (u64)(u64)self;
            } else {
                At<u64>(frame, 0x8) = a1;
                At<u32>(frame, 0x14) = (u32)a2;
                Fn_7100E5B780((frame + 0x50), (u8*)self + 0x8);
                f32 v1 = self->mUnk18;
                f32 t0 = __builtin_fabsf(v1);
                f32 v2 = At<f32>(G_71013BEEAC, 0);
                u32 v3 = At<u32>(frame, 0x50);
                u64 v4 = At<u64>(frame, 0x58);
                u64 m31;
                if ((!(t0 < v2)) ? (s32)v3 >= (s32)0x2u : 0) {
                    At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFF88;
                    At<u64>(frame, 0x18) = 0xFFFFFFFFFFFFFF88;
                    At<u64>(frame, 0x20) = 0x28;
                    u64 m24;
                    f32 l0 = t0;
                    u64 l1 = (u64)v3;
                    u64 l2 = 0x28;
                    u64 l3 = (u64)(u64)self;
                    u64 l4 = 0x0;
                    u64 l5 = 0x2;
                    u64 l6 = (u64)v3;
                    for (;;) {
                        u64 m19;
                        u64 m20;
                        u64 m21;
                        u64 m22;
                        if ((s64)(u64)((u64)l4 + 0x1) >= (s64)(u64)(s32)(u32)l1) {
                            m19 = l1;
                            m20 = l2;
                            m21 = l3;
                            m22 = l6;
                        } else {
                            u64 t1 = (u64)(v4 + l4 * l2);
                            f32 v5 = At<f32>((void*)l3, 0x18);
                            u64 t2 = (u64)(v4 + (u64)((u64)l4 + 0x1) * l2);
                            f32 v6 = At<f32>((void*)t1, 0x1C);
                            f32 v7 = At<f32>((void*)t1, 0x20);
                            f32 v8 = At<f32>((void*)t2, 0x1C);
                            f32 v9 = At<f32>((void*)t2, 0x20);
                            f32 t3 = v7 - v9;
                            f32 t4 = v6 - v8;
                            f32 v10 = At<f32>((void*)t1, 0x24);
                            f32 v11 = At<f32>((void*)t2, 0x24);
                            f32 t5 = t3 * t3;
                            f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
                            f32 t7 = v10 - v11;
                            f32 t8 = __builtin_elementwise_fma(t7, t7, t6);
                            u64 m14;
                            u64 m15;
                            u64 m16;
                            u64 m17;
                            if (!(t8 < v5)) {
                                m14 = l1;
                                m15 = l2;
                                m16 = l3;
                                m17 = l6;
                            } else {
                                u64 v12 = At<u64>(frame, 0x18);
                                u64 t9 = (u64)(v12 + l4 * 0xFFFFFFFFFFFFFFD8ull);
                                u64 t10 = (u64)(v4 + l4 * l2);
                                At<u64>(frame, 0x30) = t9;
                                u64 t11 = (u64)(t10 + 0x20ull);
                                u64 t12 = (u64)(t10 + 0x24ull);
                                At<u64>(frame, 0x38) = t12;
                                At<u64>(frame, 0x40) = t11;
                                u64 t13 = (u64)(v4 + (u64)((u64)l4 + 0x1) * l2);
                                At<u64>(frame, 0x28) = t13;
                                u64 t14 = (u64)(t13 + 0x28ull);
                                u32 m6;
                                u64 m7;
                                f32 l7 = t4;
                                f32 l8 = t3;
                                f32 l9 = v7;
                                f32 l10 = v10;
                                f32 l11 = t7;
                                f32 l12 = v6;
                                u64 l13 = l2;
                                u64 l14 = l3;
                                u64 l15 = l6;
                                for (;;) {
                                    f32 t15 = l8 * 0.5f;
                                    f32 t16 = l11 * 0.5f;
                                    u64 v13 = At<u64>(frame, 0x40);
                                    f32 t17 = l7 * 0.5f;
                                    f32 t18 = l9 + t15;
                                    f32 t19 = l10 + t16;
                                    f32 t20 = l12 + t17;
                                    At<f32>((void*)v13, 0x0) = t18;
                                    u64 v14 = At<u64>(frame, 0x38);
                                    At<f32>((void*)t1, 0x1C) = t20;
                                    At<f32>((void*)v14, 0x0) = t19;
                                    u64 t21 = (u64)(v4 + (u64)(s64)(s32)(u32)l15 * (u64)(s64)(s32)(u32)l13);
                                    if (t21 == t14) {
                                        m6 = (u32)(u64)((u64)l4 + 0x1);
                                        m7 = (u64)(u32)(u64)((u64)l4 + 0x1);
                                        break;
                                    } else {
                                        u64 t22 = (u64)(s32)(u32)l15;
                                        u64 v15 = At<u64>(frame, 0x20);
                                        u64 t23 = (u64)&((f32*)(t22))[t22];
                                        u64 v16 = At<u64>(frame, 0x28);
                                        u64 v17 = At<u64>(frame, 0x30);
                                        u64 t24 = (u64)&((u64*)(v17))[t23];
                                        u64 t25 = (u64)(((unsigned __int128)(u64)t24 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t26 = (u64)(t25 >> 5);
                                        u64 t27 = (u64)(v15 + t26 * l13);
                                        Fn_memmove(v16, t14, t27);
                                        u64 v18 = At<u64>(frame, 0x48);
                                        u64 t28 = (u64)&((u64*)(v18))[t23];
                                        u64 t29 = (u64)(((unsigned __int128)(u64)t28 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t30 = (u64)(l5 + (t29 >> 5));
                                        if ((s64)(u64)((u64)l4 + 0x1) >= (s64)(u64)(s32)(u32)t30) {
                                            m6 = (u32)t30;
                                            m7 = t30;
                                            break;
                                        } else {
                                            f32 v19 = At<f32>((void*)t2, 0x1C);
                                            f32 v20 = At<f32>((void*)t2, 0x20);
                                            f32 v21 = At<f32>((void*)t2, 0x24);
                                            f32 v22 = At<f32>((void*)l14, 0x18);
                                            f32 t31 = t18 - v20;
                                            f32 t32 = t20 - v19;
                                            f32 t33 = t19 - v21;
                                            f32 t34 = t31 * t31;
                                            f32 t35 = __builtin_elementwise_fma(t32, t32, t34);
                                            f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
                                            if (t36 < v22) {
                                                f32 nl7 = t32;
                                                f32 nl8 = t31;
                                                f32 nl9 = t18;
                                                f32 nl10 = t19;
                                                f32 nl11 = t33;
                                                f32 nl12 = t20;
                                                u64 nl15 = t30;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                m6 = (u32)t30;
                                                m7 = t30;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m14 = (u64)m6;
                                m15 = l13;
                                m16 = l14;
                                m17 = m7;
                            }
                            m19 = m14;
                            m20 = m15;
                            m21 = m16;
                            m22 = m17;
                        }
                        u64 v23 = At<u64>(frame, 0x48);
                        u32 t37 = (u32)((u32)m19 - 0x1u);
                        At<void*>(frame, 0x48) = (u8*)v23 - 0x28;
                        if ((s64)(u64)((u64)l4 + 0x1) < (s64)(u64)(s32)t37) {
                            u64 nl1 = m19;
                            u64 nl2 = m20;
                            u64 nl3 = m21;
                            u64 nl4 = (u64)((u64)l4 + 0x1);
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            u64 nl6 = m22;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m24 = m19;
                            break;
                        }
                    }
                    m31 = m24;
                } else {
                    m31 = (u64)v3;
                }
                u64 v24 = At<u64>(frame, 0x8);
                u32 v25 = At<u32>(frame, 0x14);
                Fn_InitE5B0A0(v4, m31, v24, (u64)v25);
                u64 r3 = Fn_Free(v4);
                m39 = r3;
            }
            m46 = m39;
        }
        m52 = m46;
    }

}
