// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013D6FCC[] __asm__("g_71013D6FCC");
extern u8 G_71018269C8[] __asm__("g_71018269C8");
extern u8 G_7101ABEFD8[] __asm__("g_7101ABEFD8");
u64 Fn_7100417CFC(void*, void*, void*, void*, u32, u64, u32, f32) __asm__("Fn_7100417CFC");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj135CA58 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xDC];
    u32 mUnk114;  // 0x114
    u8 mPad118[0x80];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
};

u64 Init135CA58(Obj135CA58* self, u64 a1, u8* a2);

// 0x710135CA58
u64 Init135CA58(Obj135CA58* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x44];
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk114;
    u64 rt0 = v0 + 0xF8;
    u64 t0 = (u64)((v1 == 0x2u) ? rt0 : (u64)(u64)((u8*)v0 + 0xE8));
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)t0, 0x8);
    u64 t1 = (u64)((v1 == 0x2u) ? 0x16Cull : 0x168ull);
    At<u64>(locC, 0x34) = v2;
    At<u64>(locC, 0x3C) = v3;
    u64 t2 = (u64)(v2 | v3);
    u64 m77;
    if (t2 == 0) {
        m77 = (u64)(u64)self;
    } else {
        u64 t3 = (u64)((u8*)v0) + t1;
        f32 v4 = At<f32>((void*)t3, 0x0);
        u64 v5 = At<u64>((void*)v0, 0xE8);
        u64 m70;
        if (!(v5 == 0)) {
            goto tail0;
        }
        {
            u64 v6 = At<u64>((void*)v0, 0xF0);
            if (v6 != 0) {
                goto tail0;
            }
            u64 v7 = At<u64>((void*)v0, 0xF8);
            if (v7 != 0) {
                goto tail0;
            }
            u64 v8 = At<u64>((void*)v0, 0x100);
            u64 m13;
            if (v8 != 0) {
                goto tail0;
            } else {
                goto tail3;
            }
            tail3:;
            {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>((void*)v9, 0x90);
                u64 r0 = Fn_7100417CFC((locC + 0x34), (u8*)v10 + 0x10, G_71013D6FCC, G_71018269C8, 0x0, 0x0, 0x1, 0.0f);
                u64 m6;
                if (r0 != 0) {
                    At<f32>((void*)r0, 0x100) = v4;
                    Fn_memcpy((locC + 0x0), G_71013C0168, 0x2C);
                    f32 v11 = At<f32>(a2, 0x70);
                    f32 v12 = At<f32>(a2, 0x74);
                    At<u8>(locC, 0x30) = 0x1;
                    u64 v13 = self->mUnk20;
                    At<f32>(locC, 0x1C) = v12;
                    At<f32>(locC, 0xC) = v11;
                    f32 v14 = At<f32>(a2, 0x78);
                    At<f32>(locC, 0x2C) = v14;
                    u64 v15 = At<u64>((void*)r0, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x28);
                    u64 r2 = ((u64 (*)(u64, u64, u64, u32, void*, u32, u32, void*, f32, f32))v16)(r0, v13, a1, 0x0, (u8*)self + 0x190, 0x1, 0x0, (locC + 0x0), v14, v12);
                    u64 v17 = (u64)(s32)At<u32>(a2, 0x0);
                    u64 t4 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x18u);
                    At<u8>((void*)t4, 0x1A) = 0x0;
                    At<u64>((void*)t4, 0x8) = r0;
                    At<u8>((void*)t4, 0x12) = 0x0;
                    At<u8>((void*)t4, 0x16) = 0x0;
                    u32 v18 = At<u32>(a2, 0x0);
                    u32 t5 = (u32)(v18 + 0x1u);
                    At<u32>(a2, 0x0) = t5;
                    u64 v19 = At<u64>(G_7101ABEFD8, 0);
                    if (!(v19 == (u64)(u64)self)) {
                        u64 v20 = self->mUnk1A0;
                        if (!(v20 != 0)) {
                            u64 v21 = self->mUnk198;
                            if (!(v21 != 0)) {
                                self->mUnk1A0 = v19;
                                if (!(v19 == 0)) {
                                    At<void*>((void*)v19, 0x198) = self;
                                }
                                At<void*>(G_7101ABEFD8, 0) = self;
                            }
                        }
                    }
                    m6 = r2;
                } else {
                    m6 = r0;
                }
                m13 = m6;
            }
            m70 = m13;
            goto tail5;
        }
        tail0:;
        {
            u64 v22 = At<u64>(G_7101ABEFD8, 0);
            u64 m63;
            if (v22 == 0) {
                goto tail6;
            }
            {
                u32 m38;
                u64 l0 = (u64)(u64)self;
                u64 l1 = v22;
                u64 l2 = 0x0;
                for (;;) {
                cont0:;
                    u64 v23 = At<u64>((void*)l1, 0x30);
                    u64 v24 = At<u64>((void*)v23, 0xE8);
                    u64 v25 = At<u64>((void*)v23, 0xF8);
                    u64 v26 = At<u64>((void*)v23, 0x100);
                    if (v24 == v5) {
                        u64 v27 = At<u64>((void*)v23, 0xF0);
                        u64 v28 = At<u64>((void*)v0, 0xF0);
                        if (v27 != v28) {
                            goto tail7;
                        } else {
                            if (0x1u != 0) {
                                goto tail8;
                            } else {
                                goto tail9;
                            }
                            tail9:;
                            {
                                u64 v29 = At<u64>((void*)l1, 0x1A0);
                                if (v29 != 0) {
                                    l1 = v29;
                                    continue;
                                } else {
                                    goto tail6;
                                }
                            }
                        }
                        tail8:;
                        {
                            u32 v30 = At<u32>((void*)l1, 0x100);
                            u64 m17;
                            u64 m18;
                            if (v30 == 0) {
                                m17 = l0;
                                m18 = l2;
                                goto tail12;
                            } else {
                                u64 v31 = At<u64>((void*)l1, 0x108);
                                u64 t6 = (u64)(s32)v30;
                                u64 t7 = (u64)((u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x98u);
                                u64 l3 = l0;
                                u64 l4 = l2;
                                u64 l5 = t7;
                                u64 l6 = (u64)(u64)(u8*)v31 + 0x54;
                                for (;;) {
                                    u32 v32 = (u32)At<u8>((void*)l6, -0x4);
                                    u32 v33 = At<u32>((void*)l6, 0x0);
                                    u32 t8 = (u32)((v32 != 0x0u) ? 1 : 0);
                                    u32 t9 = (u32)((u32)l4 + 0x1u);
                                    u32 t10 = (u32)((v33 == 0x4u) ? 1 : 0);
                                    u32 t11 = (u32)((t9 > 0x2u) ? 1 : 0);
                                    u32 t12 = (u32)(((u32)(t8 & t10) != 0) ? t11 : 0x5u);
                                    u32 t13 = (u32)(((u32)(t8 & t10) != 0) ? (u32)l4 + 1 : (u32)l4);
                                    if ((t12 != 0x5u) ? t12 != 0x0u : 0) {
                                        if (t9 <= 0x2u) {
                                            if (l1 != 0) {
                                                u64 nl0 = (u64)t10;
                                                u64 nl2 = (u64)t13;
                                                l0 = nl0;
                                                l2 = nl2;
                                                goto cont0;
                                            } else {
                                                goto tail6;
                                            }
                                        } else {
                                            m38 = t10;
                                            goto brk0;
                                        }
                                    } else {
                                        u64 t14 = (u64)(l5 - 0x98ull);
                                        if (l5 != 0x98ull) {
                                            u64 nl3 = (u64)t10;
                                            u64 nl4 = (u64)t13;
                                            u64 nl5 = t14;
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x98;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m17 = (u64)t10;
                                            m18 = (u64)t13;
                                            goto tail12;
                                        }
                                    }
                                }
                            }
                            tail12:;
                            {
                                u64 v34 = At<u64>((void*)l1, 0x1A0);
                                if (v34 != 0) {
                                    u64 nl0 = m17;
                                    u64 nl1 = v34;
                                    u64 nl2 = m18;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    goto tail6;
                                }
                            }
                        }
                    } else {
                        goto tail7;
                    }
                    tail7:;
                    {
                        u64 v35 = At<u64>((void*)v0, 0xF8);
                        u64 m32;
                        u64 m33;
                        if ((u8*)v25 == (u8*)v35) {
                            u64 v36 = At<u64>((void*)v0, 0x100);
                            u32 t15 = (u32)((v26 == v36) ? 1 : 0);
                            u32 m25;
                            u32 m27;
                            if (t15 == 0) {
                                m32 = l0;
                                m33 = l2;
                                goto tail15;
                            } else {
                                u32 v37 = At<u32>((void*)l1, 0x100);
                                if (v37 == 0) {
                                    m32 = l0;
                                    m33 = l2;
                                    goto tail15;
                                } else {
                                    u64 v38 = At<u64>((void*)l1, 0x108);
                                    u64 t16 = (u64)(s32)v37;
                                    u64 t17 = (u64)((u64)(s64)(s32)(u32)t16 * (u64)(s64)(s32)0x98u);
                                    u64 l7 = l0;
                                    u64 l8 = l2;
                                    u64 l9 = t17;
                                    u64 l10 = (u64)(u64)(u8*)v38 + 0x54;
                                    for (;;) {
                                        u32 v39 = (u32)At<u8>((void*)l10, -0x4);
                                        u32 v40 = At<u32>((void*)l10, 0x0);
                                        u32 t18 = (u32)((v39 != 0x0u) ? 1 : 0);
                                        u32 t19 = (u32)((u32)l8 + 0x1u);
                                        u32 t20 = (u32)((v40 == 0x4u) ? 1 : 0);
                                        u32 t21 = (u32)((t19 > 0x2u) ? 1 : 0);
                                        u32 t22 = (u32)(((u32)(t18 & t20) != 0) ? t21 : 0x5u);
                                        u32 t23 = (u32)(((u32)(t18 & t20) != 0) ? (u32)l8 + 1 : (u32)l8);
                                        if ((t22 != 0x5u) ? t22 != 0x0u : 0) {
                                            if (t19 <= 0x2u) {
                                                m25 = t20;
                                                m27 = t23;
                                                goto tail16;
                                            } else {
                                                m38 = t20;
                                                goto brk0;
                                            }
                                        } else {
                                            u64 t24 = (u64)(l9 - 0x98ull);
                                            if (l9 != 0x98ull) {
                                                u64 nl7 = (u64)t20;
                                                u64 nl8 = (u64)t23;
                                                u64 nl9 = t24;
                                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x98;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                m32 = (u64)t20;
                                                m33 = (u64)t23;
                                                goto tail15;
                                            }
                                        }
                                    }
                                }
                            }
                            tail16:;
                            {
                                if (l1 != 0) {
                                    u64 nl0 = (u64)m25;
                                    u64 nl2 = (u64)m27;
                                    l0 = nl0;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    goto tail6;
                                }
                            }
                        } else {
                            m32 = l0;
                            m33 = l2;
                            goto tail15;
                        }
                        tail15:;
                        {
                            u64 v41 = At<u64>((void*)l1, 0x1A0);
                            if (v41 != 0) {
                                u64 nl0 = m32;
                                u64 nl1 = v41;
                                u64 nl2 = m33;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto tail6;
                            }
                        }
                    }
                }
                brk0:;
                m63 = (u64)m38;
                goto tail19;
            }
            tail6:;
            {
                u64 v42 = self->mUnk20;
                u64 v43 = At<u64>((void*)v42, 0x90);
                u64 r3 = Fn_7100417CFC((locC + 0x34), (u8*)v43 + 0x10, G_71013D6FCC, G_71018269C8, 0x0, 0x0, 0x1, 0.0f);
                u64 m56;
                if (r3 != 0) {
                    At<f32>((void*)r3, 0x100) = v4;
                    Fn_memcpy((locC + 0x0), G_71013C0168, 0x2C);
                    f32 v44 = At<f32>(a2, 0x70);
                    f32 v45 = At<f32>(a2, 0x74);
                    At<u8>(locC, 0x30) = 0x1;
                    u64 v46 = self->mUnk20;
                    At<f32>(locC, 0x1C) = v45;
                    At<f32>(locC, 0xC) = v44;
                    f32 v47 = At<f32>(a2, 0x78);
                    At<f32>(locC, 0x2C) = v47;
                    u64 v48 = At<u64>((void*)r3, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x28);
                    u64 r5 = ((u64 (*)(u64, u64, u64, u32, void*, u32, u32, void*, f32, f32))v49)(r3, v46, a1, 0x0, (u8*)self + 0x190, 0x1, 0x0, (locC + 0x0), v47, v45);
                    u64 v50 = (u64)(s32)At<u32>(a2, 0x0);
                    u64 t25 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x18u);
                    At<u8>((void*)t25, 0x1A) = 0x0;
                    At<u64>((void*)t25, 0x8) = r3;
                    At<u8>((void*)t25, 0x12) = 0x0;
                    At<u8>((void*)t25, 0x16) = 0x0;
                    u32 v51 = At<u32>(a2, 0x0);
                    u32 t26 = (u32)(v51 + 0x1u);
                    At<u32>(a2, 0x0) = t26;
                    u64 v52 = At<u64>(G_7101ABEFD8, 0);
                    if (!(v52 == (u64)(u64)self)) {
                        u64 v53 = self->mUnk1A0;
                        if (!(v53 != 0)) {
                            u64 v54 = self->mUnk198;
                            if (!(v54 != 0)) {
                                self->mUnk1A0 = v52;
                                if (!(v52 == 0)) {
                                    At<void*>((void*)v52, 0x198) = self;
                                }
                                At<void*>(G_7101ABEFD8, 0) = self;
                            }
                        }
                    }
                    m56 = r5;
                } else {
                    m56 = r3;
                }
                m63 = m56;
            }
            tail19:;
            m70 = m63;
        }
        tail5:;
        m77 = m70;
    }
    return m77;
}
