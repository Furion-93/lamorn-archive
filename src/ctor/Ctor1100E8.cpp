// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE814[] __asm__("g_71013BE814");
extern u8 G_71013BEFC8[] __asm__("g_71013BEFC8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000592D0(void*, void*, void*, u64) __asm__("Fn_71000592D0");
u64 Fn_71001103A4(void*, void*, void*, u64) __asm__("Fn_71001103A4");
u64 Fn_710069D914(u64) __asm__("Fn_710069D914");
u64 Fn_7100820570(u64) __asm__("Fn_7100820570");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init110A54(void*, void*, void*, u64) __asm__("_Z10Init110A54P9Obj110A54Phmm");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1100E8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
    u8 mUnk89;  // 0x89
};

void Fn_71001100E8(Obj1100E8* self, u8* a1, f32 f0) __asm__("Fn_71001100E8");

// 0x71001100E8
void Fn_71001100E8(Obj1100E8* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x2C);
    u64 m7;
    void* m6;
    if (!(v1 != 0)) {
        m7 = v0;
        m6 = a1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(a1) + 0x6F0298ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u64 r0 = Fn_710069D914(v2);
        u64 r1 = Fn_7100820570(r0);
        if (!((((u32)r1 >> 0) & 1) != 0)) {
            u64 v3 = self->mUnk30;
            m7 = v3;
            m6 = a1;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        u32 v4 = At<u32>((void*)m7, 0x20);
        if (!(v4 != 0)) {
            u32 v5 = (u32)At<u8>((void*)m7, 0x2D);
            u32 v6 = (u32)self->mUnk88;
            u64 r2 = Fn_71000592D0((u8*)m6 + 0x6F0310, (u8*)m7 + 0x8, (u8*)m6 + 0x6F0480, (u64)v5);
            u32 t1 = (u32)((u32)r2 & 0x1u);
            self->mUnk88 = (u8)t1;
            u64 v7 = self->mUnk30;
            u32 v8 = (u32)At<u8>((void*)v7, 0x2F);
            u64 m25;
            if (v8 != 0) {
                f32 m14;
                u64 m19;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m14 = 0.0f;
                    m19 = v7;
                } else {
                    f32 v9 = self->mUnk84;
                    f32 m8;
                    u64 m13;
                    if (v9 <= 0.0f) {
                        Fn_CEntityComponent_SendState(self, 0xFE2011AD, m6);
                        u64 v10 = self->mUnk30;
                        f32 v11 = At<f32>((void*)v10, 0x24);
                        m8 = v11;
                        m13 = v10;
                    } else {
                        f32 t2 = v9 - f0;
                        f32 t3 = (t2 >= 0.0f) ? t2 : 0.0f;
                        m8 = t3;
                        m13 = v7;
                    }
                    m14 = m8;
                    m19 = m13;
                }
                self->mUnk84 = m14;
                m25 = m19;
            } else {
                m25 = v7;
            }
            u32 v12 = (u32)At<u8>((void*)m25, 0x29);
            u64 m31;
            u64 m29;
            if (v12 == 0) {
                u64 r4 = Fn_71001103A4((u8*)m6 + 0x6F0310, (u8*)m7 + 0x8, (u8*)m6 + 0x6F0480, (u64)v5);
                u64 v13 = self->mUnk30;
                m31 = v13;
                m29 = r4;
            } else {
                u32 v14 = (u32)self->mUnk88;
                u32 t4 = (u32)(((v6 == 0x0u) ? v14 != 0x0u : 0) ? 1 : 0);
                m31 = m25;
                m29 = (u64)t4;
            }
            u32 v15 = (u32)At<u8>((void*)m31, 0x2A);
            u64 m97;
            u32 m100;
            if (v15 == 0) {
                u64 r5 = Fn_Init110A54((u8*)m6 + 0x6F0310, (u8*)m7 + 0x8, (u8*)m6 + 0x6F0480, (u64)v5);
                u32 t5 = (u32)((u32)r5 & 0xFFu);
                u32 t6 = (u32)((t5 == 0x2u) ? 1 : 0);
                m97 = (u64)(u32)m29;
                m100 = t6;
                goto tail2;
            }
            {
                u32 v16 = (u32)self->mUnk88;
                u32 v17 = (u32)self->mUnk89;
                u32 t7 = (u32)(v16 | v17);
                if (!(t7 == 0)) {
                    m97 = m29;
                    m100 = 0x0;
                    goto tail2;
                }
                f32 v18 = self->mUnk80;
                if (!(v18 <= 0.0f)) {
                    f32 t8 = v18 - f0;
                    f32 t9 = (t8 >= 0.0f) ? t8 : 0.0f;
                    self->mUnk80 = t9;
                    m97 = m29;
                    m100 = 0x0;
                    goto tail2;
                }
                {
                    if (!((((u32)m29 >> 0) & 1) != 0)) {
                        goto tail4;
                    }
                    self->mUnk89 = 0x0;
                    f32 v19 = At<f32>((void*)m31, 0x1C);
                    self->mUnk80 = v19;
                    u64 v20 = self->mUnk20;
                    u32 v21 = At<u32>(G_71013BEFC8, 0);
                    u32 v22 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v22;
                    u64 v23 = At<u64>((void*)v20, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats4f r6 = Fn_memcpy((loc8 + 0x4), v23, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t10 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t11 = (u32)(t10 + 0x1u);
                        u32 t12 = t10;
                        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t13 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v24 = self->mUnk10;
                    u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x30);
                    if (!((u32)v25 == 0)) {
                        u64 v26 = At<u64>((void*)v24, 0x38);
                        u64 t14 = (u64)(v25 << 6);
                        f32 l0 = r6.f0;
                        f32 l1 = r6.f1;
                        f32 l2 = r6.f2;
                        f32 l3 = r6.f3;
                        u64 l4 = 0x0;
                        u64 l5 = v26;
                        u64 l6 = t14;
                        for (;;) {
                            u32 v27 = At<u32>((void*)l5, 0x0);
                            u64 m38;
                            if (v27 == v21) {
                                Pair2 p7 = Fn_FireConnection(self, m6, l5, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m38 = y7;
                            } else {
                                m38 = l4;
                            }
                            u64 t15 = (u64)(l6 - 0x40ull);
                            if (l6 != 0x40ull) {
                                u64 nl4 = m38;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                                u64 nl6 = t15;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v28 = At<u64>(loc8, 0x40);
                    u32 m53;
                    for (;;) {
                        u32 t16 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t17 = (u32)(t16 - 0x1u);
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 != 0) {
                            continue;
                        } else {
                            m53 = t17;
                            break;
                        }
                    }
                    if (!((s32)m53 > (s32)0x0u)) {
                        u64 v29 = At<u64>(loc8, 0x40);
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x8);
                        ((void (*)(u64))v31)(v29);
                    }
                    goto tail5;
                }
                tail4:;
                {
                    self->mUnk89 = 0x1;
                    u64 v32 = self->mUnk20;
                    u32 v33 = At<u32>(G_71013BE814, 0);
                    u32 v34 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v34;
                    u64 v35 = At<u64>((void*)v32, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats4f r9 = Fn_memcpy((loc8 + 0x4), v35, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t20 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t21 = (u32)(t20 + 0x1u);
                        u32 t22 = t20;
                        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t23 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v36 = self->mUnk10;
                    u64 v37 = (u64)(s32)At<u32>((void*)v36, 0x30);
                    if (!((u32)v37 == 0)) {
                        u64 v38 = At<u64>((void*)v36, 0x38);
                        u64 t24 = (u64)(v37 << 6);
                        f32 l7 = r9.f0;
                        f32 l8 = r9.f1;
                        f32 l9 = r9.f2;
                        f32 l10 = r9.f3;
                        u64 l11 = 0x0;
                        u64 l12 = v38;
                        u64 l13 = t24;
                        for (;;) {
                            u32 v39 = At<u32>((void*)l12, 0x0);
                            u64 m65;
                            if (v39 == v33) {
                                Pair2 p10 = Fn_FireConnection(self, m6, l12, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                m65 = y10;
                            } else {
                                m65 = l11;
                            }
                            u64 t25 = (u64)(l13 - 0x40ull);
                            if (l13 != 0x40ull) {
                                u64 nl11 = m65;
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x40;
                                u64 nl13 = t25;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v40 = At<u64>(loc8, 0x40);
                    u32 m80;
                    for (;;) {
                        u32 t26 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t27 = (u32)(t26 - 0x1u);
                        u32 t28 = t26;
                        u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t29 != 0) {
                            continue;
                        } else {
                            m80 = t27;
                            break;
                        }
                    }
                    if (!((s32)m80 > (s32)0x0u)) {
                        u64 v41 = At<u64>(loc8, 0x40);
                        u64 v42 = At<u64>((void*)v41, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x8);
                        ((void (*)(u64))v43)(v41);
                    }
                }
                tail5:;
                goto tail6;
            }
            tail2:;
            {
                void* m102;
                if ((((u32)m97 >> 0) & 1) != 0) {
                    u64 v44 = self->mUnk30;
                    self->mUnk89 = 0x0;
                    f32 v45 = At<f32>((void*)v44, 0x1C);
                    self->mUnk80 = v45;
                    m102 = G_71013BEFC8;
                    goto tail7;
                }
                {
                    if (m100 != 0) {
                        self->mUnk89 = 0x1;
                        m102 = G_71013BE814;
                        goto tail7;
                    }
                    goto tail8;
                }
                tail7:;
                {
                    u64 v46 = self->mUnk20;
                    u32 v47 = At<u32>((void*)m102, 0x0);
                    u32 v48 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v48;
                    u64 v49 = At<u64>((void*)v46, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats4f r12 = Fn_memcpy((loc8 + 0x4), v49, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t30 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t31 = (u32)(t30 + 0x1u);
                        u32 t32 = t30;
                        u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t33 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v50 = self->mUnk10;
                    u64 v51 = (u64)(s32)At<u32>((void*)v50, 0x30);
                    if (!((u32)v51 == 0)) {
                        u64 v52 = At<u64>((void*)v50, 0x38);
                        u64 t34 = (u64)(v51 << 6);
                        f32 l14 = r12.f0;
                        f32 l15 = r12.f1;
                        f32 l16 = r12.f2;
                        f32 l17 = r12.f3;
                        u64 l18 = 0x0;
                        u64 l19 = v52;
                        u64 l20 = t34;
                        for (;;) {
                            u32 v53 = At<u32>((void*)l19, 0x0);
                            u64 m109;
                            if (v53 == v47) {
                                Pair2 p13 = Fn_FireConnection(self, m6, l19, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r13 = p13.x;
                                u64 y13 = p13.y;
                                m109 = y13;
                            } else {
                                m109 = l18;
                            }
                            u64 t35 = (u64)(l20 - 0x40ull);
                            if (l20 != 0x40ull) {
                                u64 nl18 = m109;
                                u64 nl19 = (u64)(u64)(u8*)l19 + 0x40;
                                u64 nl20 = t35;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v54 = At<u64>(loc8, 0x40);
                    u32 m124;
                    for (;;) {
                        u32 t36 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t37 = (u32)(t36 - 0x1u);
                        u32 t38 = t36;
                        u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t39 != 0) {
                            continue;
                        } else {
                            m124 = t37;
                            break;
                        }
                    }
                    if (!((s32)m124 > (s32)0x0u)) {
                        u64 v55 = At<u64>(loc8, 0x40);
                        u64 v56 = At<u64>((void*)v55, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x8);
                        ((void (*)(u64))v57)(v55);
                    }
                }
                tail8:;
            }
            tail6:;
        }
    }
    tail1:;
}
