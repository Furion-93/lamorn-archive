// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882B60[] __asm__("g_7101882B60");
extern u32 G_7101882BA0 __asm__("g_7101882BA0");
extern u8 G_7101882BB0[] __asm__("g_7101882BB0");
u64 Fn_7100E28E5C(void*, u64, u64, void*, u64) __asm__("Fn_7100E28E5C");

struct Obj74072C {
    u32 mUnk00;  // 0x00
};

u64 Fn_710074072C(Obj74072C* self, u8* a1, u64 a2, u8* a3, u64 a4) __asm__("Fn_710074072C");

// 0x710074072C
u64 Fn_710074072C(Obj74072C* self, u8* a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(G_7101882B60, 0x8);
    u64 v1 = (u64)(s32)At<u32>(G_7101882B60, 0);
    u64 m3;
    void* m2;
    u64 m126;
    if ((u32)v1 == 0) {
        m3 = v0;
        m2 = self;
        goto tail0;
    }
    {
        u32 v2 = self->mUnk00;
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x358u);
        u64 l0 = t0;
        u64 l1 = v0;
        for (;;) {
            u32 v3 = At<u32>((void*)l1, 0x0);
            if (v3 == v2) {
                m3 = l1;
                m2 = self;
                goto tail0;
            } else {
                u64 t1 = (u64)(l0 - 0x358ull);
                if (l0 != 0x358ull) {
                    u64 nl0 = t1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x358;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m126 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x358u);
        u32 v4 = G_7101882BA0;
        u64 m116;
        if ((m3 != t2) ? v4 == 0x0u : 1) {
            m116 = (u64)(u64)m2;
        } else {
            u64 v5 = At<u64>(G_7101882BB0, 0x8);
            u64 v6 = (u64)(s32)At<u32>(G_7101882BB0, 0);
            u64 t3 = (u64)&((u64*)(v5))[v6];
            u64 v7 = At<u64>((void*)t3, -0x8);
            u64 m106;
            if (v7 == 0) {
                m106 = (u64)(u64)m2;
            } else {
                u64 v8 = At<u64>((void*)v7, 0x38);
                u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x30);
                u64 m7;
                void* m6;
                u64 m96;
                if ((u32)v9 == 0) {
                    m7 = v8;
                    m6 = a1;
                    goto tail2;
                }
                {
                    u32 v10 = At<u32>(a1, 0x0);
                    u64 t4 = (u64)&((f32*)(v9))[v9];
                    u64 t5 = (u64)(t4 << 2);
                    u64 l2 = v8;
                    u64 l3 = t5;
                    for (;;) {
                        u32 v11 = At<u32>((void*)l2, 0x0);
                        if (v11 == v10) {
                            m7 = l2;
                            m6 = a1;
                            goto tail2;
                        } else {
                            u64 t6 = (u64)(l3 - 0x14ull);
                            if (l3 != 0x14ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                                u64 nl3 = t6;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m96 = (u64)(u64)m2;
                    goto tail3;
                }
                tail2:;
                {
                    u64 t7 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
                    u64 m86;
                    if (m7 == t7) {
                        m86 = (u64)(u64)m2;
                    } else {
                        u64 v12 = At<u64>((void*)m3, 0xC8);
                        u64 v13 = (u64)(s32)At<u32>((void*)m3, 0xC0);
                        u64 t8 = (u64)&((f32*)(v12))[v13];
                        u32 v14 = At<u32>(a3, 0x0);
                        u64 m16;
                        u64 m15;
                        u64 m17;
                        if ((s32)(u32)v13 < (s32)0x1u) {
                            m16 = v12;
                            m15 = (u64)(u64)m2;
                            m17 = a4;
                        } else {
                            u64 t9 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m10;
                            u32 m9;
                            u64 m14;
                            u64 l4 = (u64)(u64)m2;
                            u64 l5 = v12;
                            u64 l6 = t9;
                            for (;;) {
                                u64 t10 = (u64)(l6 >> 1);
                                u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                                u64 t12 = (u64)(l6 + t11);
                                u64 t13 = (u64)&((f32*)(l5))[t10];
                                u32 v15 = At<u32>((void*)t13, 0x0);
                                u64 t14 = (u64)((v15 < v14) ? t12 : t10);
                                u64 t15 = (u64)((v15 < v14) ? (u64)(u64)((u8*)t13 + 0x4) : l5);
                                if ((s64)t14 > (s64)0x0ull) {
                                    u64 nl4 = (u64)v15;
                                    u64 nl5 = t15;
                                    u64 nl6 = t14;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m10 = t15;
                                    m9 = v15;
                                    m14 = t11;
                                    break;
                                }
                            }
                            m16 = m10;
                            m15 = (u64)m9;
                            m17 = m14;
                        }
                        u64 m76;
                        if (t8 == m16) {
                            m76 = m15;
                        } else {
                            u32 v16 = At<u32>((void*)m16, 0x0);
                            u64 m66;
                            if (v16 <= v14) {
                                u64 v17 = At<u64>((void*)m3, 0xD8);
                                u64 m56;
                                if (v17 == 0) {
                                    m56 = m15;
                                } else {
                                    At<u64>(frame, 0x28) = m16;
                                    u64 v18 = (u64)(s32)At<u32>((void*)m3, 0x98);
                                    u32 v19 = At<u32>((void*)m6, 0x0);
                                    At<void*>(frame, 0x0) = a3;
                                    At<u64>(frame, 0x8) = v12;
                                    u64 v20 = At<u64>((void*)m3, 0xA0);
                                    u64 t16 = (u64)&((f32*)(v20))[v18];
                                    u64 m26;
                                    u64 m24;
                                    if ((s32)(u32)v18 < (s32)0x1u) {
                                        m26 = v20;
                                        m24 = m15;
                                    } else {
                                        u64 t17 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m20;
                                        u32 m18;
                                        u64 l7 = m15;
                                        u64 l8 = v20;
                                        u64 l9 = t17;
                                        for (;;) {
                                            u64 t18 = (u64)(l9 >> 1);
                                            u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                            u64 t20 = (u64)(l9 + t19);
                                            u64 t21 = (u64)&((f32*)(l8))[t18];
                                            u32 v21 = At<u32>((void*)t21, 0x0);
                                            u64 t22 = (u64)((v21 < v19) ? t20 : t18);
                                            u64 t23 = (u64)((v21 < v19) ? (u64)(u64)((u8*)t21 + 0x4) : l8);
                                            if ((s64)t22 > (s64)0x0ull) {
                                                u64 nl7 = (u64)v21;
                                                u64 nl8 = t23;
                                                u64 nl9 = t22;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m20 = t23;
                                                m18 = v21;
                                                break;
                                            }
                                        }
                                        m26 = m20;
                                        m24 = (u64)m18;
                                    }
                                    u64 m27;
                                    if (t16 == m26) {
                                        goto tail4;
                                    }
                                    {
                                        u32 v22 = At<u32>((void*)m26, 0x0);
                                        if (!(v22 <= v19)) {
                                            goto tail4;
                                        }
                                        m27 = m26;
                                        goto tail5;
                                    }
                                    tail4:;
                                    {
                                        m27 = t16;
                                    }
                                    tail5:;
                                    u64 v23 = At<u64>((void*)m3, 0xB0);
                                    u64 m46;
                                    if ((t16 != m27) ? v23 == 0x0ull : 1) {
                                        m46 = m24;
                                    } else {
                                        u64 t24 = (u64)(m27 - v20);
                                        u64 t25 = (u64)((s64)t24 >> 2);
                                        u64 t26 = (u64)(v23 + t25 * 0x50ull);
                                        u32 v24 = At<u32>((void*)t26, 0x0);
                                        u64 m36;
                                        if ((s32)v24 <= (s32)(u32)a2) {
                                            m36 = m24;
                                        } else {
                                            u64 t27 = (u64)(m7 - v8);
                                            u64 t28 = (u64)(t27 >> 2);
                                            u32 t29 = (u32)((u32)t28 * 0xCCCCCCCDu);
                                            u64 r0 = Fn_7100E28E5C((u8*)m3 + 0xE8, (u64)t29, a2, a3, m17);
                                            u64 v25 = At<u64>(frame, 0x28);
                                            u64 v26 = At<u64>(frame, 0x0);
                                            u64 v27 = At<u64>(frame, 0x8);
                                            if (!(r0 == 0)) {
                                                u64 t30 = (u64)(v25 - v27);
                                                u64 v28 = At<u64>((void*)t26, 0x30);
                                                u64 t31 = (u64)((s64)t30 >> 2);
                                                u64 t32 = (u64)(v28 + (u64)(s64)(s32)(u32)a2 * (u64)(s64)(s32)0x14u);
                                                u64 v29 = At<u64>((void*)v26, 0x0);
                                                u64 v30 = At<u64>((void*)v26, 0x8);
                                                u32 v31 = At<u32>((void*)v26, 0x10);
                                                At<u32>((void*)t32, 0x10) = v31;
                                                At<u64>((void*)t32, 0x0) = v29;
                                                At<u64>((void*)t32, 0x8) = v30;
                                                u64 v32 = At<u64>((void*)r0, 0x10);
                                                u64 t33 = (u64)&((u16*)(v17))[t31];
                                                u32 v33 = (u32)At<u16>((void*)t33, 0x0);
                                                u64 t34 = (u64)&((u16*)(v32))[(u64)(s32)(u32)a2];
                                                At<u16>((void*)t34, 0x0) = (u16)v33;
                                            }
                                            m36 = r0;
                                        }
                                        m46 = m36;
                                    }
                                    m56 = m46;
                                }
                                m66 = m56;
                            } else {
                                m66 = m15;
                            }
                            m76 = m66;
                        }
                        m86 = m76;
                    }
                    m96 = m86;
                }
                tail3:;
                m106 = m96;
            }
            m116 = m106;
        }
        m126 = m116;
    }
    tail1:;
    return m126;
}
