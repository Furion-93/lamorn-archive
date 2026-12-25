// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BED0C[] __asm__("g_71013BED0C") __attribute__((aligned(4)));

struct Obj3217E0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x200];
    u8 mUnk238;  // 0x238
};

u32 Fn_71003217E0(Obj3217E0* self, u8* a1) __asm__("Fn_71003217E0");

// 0x71003217E0
u32 Fn_71003217E0(Obj3217E0* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x174);
    if (v1 == 0x1344B4AAu) {
        return 0x0;
    } else {
        u64 v2 = At<u64>(a1, 0x10);
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 t0 = (u64)((u8*)v3) + 0x7F5F0ull;
        u64 v4 = At<u64>((void*)t0, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x50);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x48);
        u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
        u64 m7;
        if ((s32)(u32)v6 < (s32)0x1u) {
            m7 = v5;
        } else {
            u64 t2 = (u64)&((f32*)(v6))[v6];
            u64 t3 = (u64)(t2 << 2);
            u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t5 = (u64)(t4 >> 4);
            u64 m1;
            u64 l0 = v5;
            u64 l1 = t5;
            for (;;) {
                u64 t6 = (u64)(l1 >> 1);
                u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t8 = (u64)(l1 + t7);
                u64 t9 = (u64)(l0 + t6 * 0x14ull);
                u32 v7 = At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)((v7 < v1) ? t8 : t6);
                u64 t11 = (u64)((v7 < v1) ? (u64)((u64)t9 + 0x14) : l0);
                if ((s64)t10 > (s64)0x0ull) {
                    u64 nl0 = t11;
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m1 = t11;
                    break;
                }
            }
            m7 = m1;
        }
        if (t1 == m7) {
            return 0x0;
        } else {
            u32 v8 = At<u32>((void*)m7, 0x0);
            if (v1 >= v8) {
                u64 v9 = At<u64>((void*)v4, 0x60);
                if (v9 == 0) {
                    return 0x0;
                } else {
                    u64 t12 = (u64)(m7 - v5);
                    u64 t13 = (u64)((s64)t12 >> 2);
                    u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                    u64 t15 = (u64)((u8*)v9) + t14;
                    f32 v10 = At<f32>((void*)t15, 0x0);
                    u32 v11 = (u32)self->mUnk238;
                    if ((v10 > 0.0f) ? v11 == 0x0u : 1) {
                        return 0x0;
                    } else {
                        u64 m18;
                        u64 m16;
                        if ((s32)(u32)v6 < (s32)0x1u) {
                            m18 = v5;
                            m16 = (u64)(u64)self;
                        } else {
                            u64 t16 = (u64)&((f32*)(v6))[v6];
                            u64 t17 = (u64)(t16 << 2);
                            u64 t18 = (u64)(((unsigned __int128)(u64)t17 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t19 = (u64)(t18 >> 4);
                            u64 m12;
                            u64 m10;
                            u64 l2 = (u64)(u64)self;
                            u64 l3 = v5;
                            u64 l4 = t19;
                            for (;;) {
                                u64 t20 = (u64)(l4 >> 1);
                                u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                                u64 t22 = (u64)(l4 + t21);
                                u64 t23 = (u64)(l3 + t20 * 0x14ull);
                                u32 v12 = At<u32>((void*)t23, 0x0);
                                u64 t24 = (u64)((v12 < v1) ? t22 : t20);
                                u64 t25 = (u64)((v12 < v1) ? (u64)((u64)t23 + 0x14) : l3);
                                if ((s64)t24 > (s64)0x0ull) {
                                    u64 nl2 = t20;
                                    u64 nl3 = t25;
                                    u64 nl4 = t24;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m12 = t25;
                                    m10 = t20;
                                    break;
                                }
                            }
                            m18 = m12;
                            m16 = m10;
                        }
                        if (t1 == m18) {
                            return 0x0;
                        } else {
                            u32 v13 = At<u32>((void*)m18, 0x0);
                            if (v1 < v13) {
                                return 0x0;
                            } else {
                                u64 t26 = (u64)(m18 - v5);
                                u64 t27 = (u64)((s64)t26 >> 2);
                                u64 t28 = (u64)(t27 * 0x3333333333333338ull);
                                u64 t29 = (u64)((u8*)v9) + t28;
                                f32 v14 = At<f32>((void*)t29, 0x0);
                                if (!(v14 > 0.0f)) {
                                    return 0x0;
                                } else {
                                    u64 m29;
                                    if ((s32)(u32)v6 < (s32)0x1u) {
                                        m29 = v5;
                                    } else {
                                        u64 t30 = (u64)&((f32*)(v6))[v6];
                                        u32 v15 = At<u32>((void*)v0, 0x1B0);
                                        u64 t31 = (u64)(t30 << 2);
                                        u64 t32 = (u64)(((unsigned __int128)(u64)t31 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t33 = (u64)(t32 >> 4);
                                        u64 m23;
                                        u64 l5 = m16;
                                        u64 l6 = v5;
                                        u64 l7 = t33;
                                        for (;;) {
                                            u64 t34 = (u64)(l7 >> 1);
                                            u64 t35 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                            u64 t36 = (u64)(l7 + t35);
                                            u64 t37 = (u64)(l6 + t34 * 0x14ull);
                                            u32 v16 = At<u32>((void*)t37, 0x0);
                                            u64 t38 = (u64)((v16 < v15) ? t36 : t34);
                                            u64 t39 = (u64)((v16 < v15) ? (u64)((u64)t37 + 0x14) : l6);
                                            if ((s64)t38 > (s64)0x0ull) {
                                                u64 nl5 = (u64)((u64)t37 + 0x14);
                                                u64 nl6 = t39;
                                                u64 nl7 = t38;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m23 = t39;
                                                break;
                                            }
                                        }
                                        m29 = m23;
                                    }
                                    if (t1 == m29) {
                                        return 0x0;
                                    } else {
                                        u32 v17 = At<u32>((void*)v0, 0x1B0);
                                        u32 v18 = At<u32>((void*)m29, 0x0);
                                        if (v17 < v18) {
                                            return 0x0;
                                        } else {
                                            u64 t40 = (u64)(m29 - v5);
                                            u64 t41 = (u64)((s64)t40 >> 2);
                                            u64 t42 = (u64)(t41 * 0x3333333333333338ull);
                                            u64 t43 = (u64)((u8*)v9) + t42;
                                            f32 v19 = At<f32>((void*)t43, 0x0);
                                            f32 v20 = At<f32>(G_71013BED0C, 0);
                                            if (v19 < v20) {
                                                return 0x0;
                                            } else {
                                                return 0x1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                return 0x0;
            }
        }
    }
}
