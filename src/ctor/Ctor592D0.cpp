// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018827C0[] __asm__("g_71018827C0");
extern u32 G_7101882B60 __asm__("g_7101882B60");
extern u64 G_7101882B68 __asm__("g_7101882B68");
extern u32 G_7101882B70 __asm__("g_7101882B70");
extern u64 G_7101882B78 __asm__("g_7101882B78");
extern u8 G_7101882CA0[] __asm__("g_7101882CA0");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100324A60(void*, u64, u64) __asm__("Fn_7100324A60");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
Pair2 Fn_CurrentEntry() __asm__("_Z12CurrentEntryv");
void Fn_IndexFlagArrays_Reserve(void*, u64, u64) __asm__("_ZN15IndexFlagArrays7ReserveEm");
u64 Fn_Init110880(void*, void*) __asm__("_Z10Init110880P9Obj110880Ph");
void Fn_U32GrowVector_Grow2(void*, u64, u64) __asm__("_ZN13U32GrowVector5Grow2Em");
u64 Fn___cxa_guard_acquire(void*, u64, void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj592D0 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x2C];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x1D];
    u8 mUnk165;  // 0x165
};

u32 Fn_71000592D0(Obj592D0* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71000592D0");

// 0x71000592D0
u32 Fn_71000592D0(Obj592D0* self, u8* a1, u8* a2, u64 a3) {
    u32 v0 = At<u32>(a1, 0x0);
    u32 m141;
    if (!(v0 != 0x1344B4AAu)) {
        goto tail0;
    }
    {
        void* m39;
        u32 m133;
        if (!((u32)a3 == 0)) {
            m39 = self;
            goto tail1;
        }
        {
            u32 v1 = (u32)self->mUnk165;
            if (v1 != 0) {
                goto tail0;
            }
            u64 v2 = self->mUnk130;
            u64 v3 = (u64)(s32)self->mUnk128;
            u64 t0 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if ((s32)(u32)v3 < (s32)0x1u) {
                m6 = v2;
            } else {
                u64 t1 = (u64)(v3 & 0x3FFFFFFFFFFFFFFFull);
                u64 m0;
                u64 l0 = v2;
                u64 l1 = t1;
                for (;;) {
                    u64 t2 = (u64)(l1 >> 1);
                    u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t4 = (u64)(l1 + t3);
                    u64 t5 = (u64)&((f32*)(l0))[t2];
                    u32 v4 = At<u32>((void*)t5, 0x0);
                    u64 t6 = (u64)((v4 < v0) ? t4 : t2);
                    u64 t7 = (u64)((v4 < v0) ? (u64)((u64)t5 + 0x4) : l0);
                    if ((s64)t6 > (s64)0x0ull) {
                        u64 nl0 = t7;
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t7;
                        break;
                    }
                }
                m6 = m0;
            }
            u32 m36;
            if ((u8*)t0 == (u8*)m6) {
                goto tail2;
            }
            {
                u32 v5 = At<u32>((void*)m6, 0x0);
                if (!(v5 <= v0)) {
                    goto tail2;
                }
                u64 v6 = self->mUnk140;
                if (v6 == 0) {
                    goto tail2;
                }
                u64 t8 = (u64)(m6 - v2);
                u64 t9 = (u64)&((u16*)(v6))[t8];
                u32 v7 = (u32)At<u8>((void*)t9, 0x4);
                m36 = v7;
                goto tail4;
            }
            tail2:;
            {
                u64 v8 = self->mUnkB0;
                u64 v9 = (u64)(s32)self->mUnkA8;
                u64 t10 = (u64)&((f32*)(v8))[v9];
                u32 v10 = self->mUnkF8;
                u64 m14;
                if ((s32)(u32)v9 < (s32)0x1u) {
                    m14 = v8;
                } else {
                    u64 t11 = (u64)(v9 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m8;
                    u64 l2 = v8;
                    u64 l3 = t11;
                    for (;;) {
                        u64 t12 = (u64)(l3 >> 1);
                        u64 t13 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t14 = (u64)(l3 + t13);
                        u64 t15 = (u64)&((f32*)(l2))[t12];
                        u32 v11 = At<u32>((void*)t15, 0x0);
                        u64 t16 = (u64)((v11 < v0) ? t14 : t12);
                        u64 t17 = (u64)((v11 < v0) ? (u64)((u64)t15 + 0x4) : l2);
                        if ((s64)t16 > (s64)0x0ull) {
                            u64 nl2 = t17;
                            u64 nl3 = t16;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m8 = t17;
                            break;
                        }
                    }
                    m14 = m8;
                }
                u32 m20;
                if ((u8*)t10 == (u8*)m14) {
                    m20 = v10;
                } else {
                    u32 v12 = At<u32>((void*)m14, 0x0);
                    u32 m17;
                    if (v12 <= v0) {
                        u64 v13 = self->mUnkC0;
                        u32 m15;
                        if (v13 == 0) {
                            m15 = v10;
                        } else {
                            u64 t18 = (u64)(m14 - v8);
                            u64 t19 = (u64)((u8*)v13) + t18;
                            u32 v14 = At<u32>((void*)t19, 0x0);
                            u32 t20 = (u32)(v14 + v10);
                            m15 = t20;
                        }
                        m17 = m15;
                    } else {
                        m17 = v10;
                    }
                    m20 = m17;
                }
                u64 v15 = self->mUnkD8;
                u64 v16 = (u64)(s32)self->mUnkD0;
                u64 t21 = (u64)&((f32*)(v15))[v16];
                u64 m29;
                if ((s32)(u32)v16 < (s32)0x1u) {
                    m29 = v15;
                } else {
                    u64 t22 = (u64)(v16 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m23;
                    u64 l4 = v15;
                    u64 l5 = t22;
                    for (;;) {
                        u64 t23 = (u64)(l5 >> 1);
                        u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                        u64 t25 = (u64)(l5 + t24);
                        u64 t26 = (u64)&((f32*)(l4))[t23];
                        u32 v17 = At<u32>((void*)t26, 0x0);
                        u64 t27 = (u64)((v17 < v0) ? t25 : t23);
                        u64 t28 = (u64)((v17 < v0) ? (u64)((u64)t26 + 0x4) : l4);
                        if ((s64)t27 > (s64)0x0ull) {
                            u64 nl4 = t28;
                            u64 nl5 = t27;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m23 = t28;
                            break;
                        }
                    }
                    m29 = m23;
                }
                u64 m34;
                if (t21 == m29) {
                    goto tail5;
                }
                {
                    u32 v18 = At<u32>((void*)m29, 0x0);
                    if (!(v18 <= v0)) {
                        goto tail5;
                    }
                    u64 v19 = self->mUnkE8;
                    u64 m31;
                    if (v19 == 0) {
                        m31 = v19;
                    } else {
                        u64 t29 = (u64)(m29 - v15);
                        u64 t30 = (u64)((u8*)v19) + t29;
                        u32 v20 = At<u32>((void*)t30, 0x0);
                        m31 = (u64)v20;
                    }
                    m34 = m31;
                    goto tail6;
                }
                tail5:;
                {
                    m34 = 0x0;
                }
                tail6:;
                if (m20 > (u32)m34) {
                    goto tail0;
                } else {
                    m39 = self;
                    goto tail1;
                }
            }
            tail4:;
            m133 = m36;
            goto tail7;
        }
        tail1:;
        {
            u64 v21 = (u64)(s32)At<u32>((void*)m39, 0x28);
            u64 v22 = At<u64>((void*)m39, 0x30);
            u64 t31 = (u64)&((f32*)(v22))[v21];
            u64 m47;
            if ((s32)(u32)v21 < (s32)0x1u) {
                m47 = v22;
            } else {
                u64 t32 = (u64)(v21 & 0x3FFFFFFFFFFFFFFFull);
                u64 m41;
                u64 l6 = v22;
                u64 l7 = t32;
                for (;;) {
                    u64 t33 = (u64)(l7 >> 1);
                    u64 t34 = (u64)&((f32*)(l6))[t33];
                    u64 t35 = (u64)(~t33);
                    u64 t36 = (u64)(l7 + t35);
                    u32 v23 = At<u32>((void*)t34, 0x0);
                    u64 t37 = (u64)((v23 < v0) ? t36 : t33);
                    u64 t38 = (u64)((v23 < v0) ? (u64)((u64)t34 + 0x4) : l6);
                    if ((s64)t37 > (s64)0x0ull) {
                        u64 nl6 = t38;
                        u64 nl7 = t37;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m41 = t38;
                        break;
                    }
                }
                m47 = m41;
            }
            u32 m126;
            if (t31 == m47) {
                goto tail8;
            }
            {
                u32 v24 = At<u32>((void*)m47, 0x0);
                if (!(v24 <= v0)) {
                    goto tail8;
                }
                u64 v25 = At<u64>((void*)m39, 0x40);
                if (v25 == 0) {
                    goto tail8;
                }
                u64 t39 = (u64)(m47 - v22);
                u64 t40 = (u64)((s64)t39 >> 2);
                u64 t41 = (u64)&((f32*)(t40))[t40];
                u64 t42 = (u64)(v25 + t41);
                u32 v26 = (u32)At<u8>((void*)t42, 0x2);
                u32 m55;
                if (v26 == 0) {
                    u64 r0 = Fn_Init110880(a1, a2);
                    u32 v27 = (u32)At<u8>((void*)t42, 0x4);
                    At<u8>((void*)t42, 0x2) = 0x1;
                    At<u8>((void*)t42, 0x3) = (u8)(u32)r0;
                    if (!(v27 == (u32)(u8)(u32)r0)) {
                        At<u8>((void*)t42, 0x4) = (u8)(u32)r0;
                        At<u8>((void*)t42, 0x1) = 0x1;
                    }
                    m55 = (u32)r0;
                } else {
                    u32 v28 = (u32)At<u8>((void*)t42, 0x3);
                    m55 = v28;
                }
                m126 = m55;
                goto tail10;
            }
            tail8:;
            {
                u32 v29 = (u32)At<u8>((void*)m39, 0x166);
                if (v29 == 0) {
                    goto tail0;
                }
                u32 v30 = At<u32>(a2, 0x4);
                u64 m61;
                u64 m62;
                if (((v30 >> 31) & 1) != 0) {
                    goto tail11;
                }
                {
                    u32 v31 = G_7101882B70;
                    if ((s32)v31 <= (s32)v30) {
                        goto tail11;
                    }
                    u64 v32 = G_7101882B78;
                    u64 t43 = (u64)(v32 + (u64)(u64)(u32)v30 * (u64)(u64)(u32)0x14u);
                    m61 = t43;
                    m62 = (u64)(u64)a1;
                    goto tail12;
                }
                tail11:;
                {
                    Pair2 p1 = Fn_CurrentEntry();
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m61 = r1;
                    m62 = y1;
                }
                tail12:;
                u64 v33 = G_7101882B68;
                u64 v34 = (u64)(s32)G_7101882B60;
                u64 m69;
                u64 m79;
                if ((u32)v34 == 0) {
                    m69 = v33;
                    goto tail13;
                }
                {
                    u32 v35 = At<u32>((void*)m61, 0x0);
                    u64 t44 = (u64)((u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x358u);
                    u64 l8 = t44;
                    u64 l9 = v33;
                    for (;;) {
                        u32 v36 = At<u32>((void*)l9, 0x0);
                        if (v35 != v36) {
                            u64 t45 = (u64)(l8 - 0x358ull);
                            if (l8 != 0x358ull) {
                                u64 nl8 = t45;
                                u64 nl9 = (u64)((u64)l9 + 0x358);
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                u8 t46 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                                if (!((((u32)t46 >> 0) & 1) == 0)) {
                                    goto tail14;
                                }
                                {
                                    u64 r2 = Fn___cxa_guard_acquire(G_7101882FF8, m62, a2);
                                    if ((u32)r2 == 0) {
                                        goto tail14;
                                    }
                                    Fn_7100EC1864(G_7101882CA0);
                                    Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);
                                    Fn___cxa_guard_release(G_7101882FF8);
                                    goto tail15;
                                }
                                tail14:;
                                {
                                }
                                tail15:;
                                break;
                            }
                        } else {
                            m69 = l9;
                            goto tail13;
                        }
                    }
                    m79 = (u64)(u64)G_7101882CA0;
                    goto tail16;
                }
                tail13:;
                {
                    u64 t47 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x358u);
                    u64 m76;
                    if (m69 == t47) {
                        u8 t48 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                        if (!((((u32)t48 >> 0) & 1) == 0)) {
                            goto tail17;
                        }
                        {
                            u64 r6 = Fn___cxa_guard_acquire(G_7101882FF8, m62, a2);
                            if ((u32)r6 == 0) {
                                goto tail17;
                            }
                            Fn_7100EC1864(G_7101882CA0);
                            Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);
                            Fn___cxa_guard_release(G_7101882FF8);
                            goto tail18;
                        }
                        tail17:;
                        {
                        }
                        tail18:;
                        m76 = (u64)(u64)G_7101882CA0;
                    } else {
                        m76 = m69;
                    }
                    m79 = m76;
                }
                tail16:;
                u64 v37 = At<u64>((void*)m79, 0x78);
                u64 v38 = (u64)(s32)At<u32>((void*)m79, 0x70);
                u64 t49 = (u64)&((f32*)(v37))[v38];
                u32 v39 = At<u32>(a1, 0x0);
                u64 m86;
                if ((s32)(u32)v38 < (s32)0x1u) {
                    m86 = v37;
                } else {
                    u64 t50 = (u64)(v38 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m80;
                    u64 l10 = v37;
                    u64 l11 = t50;
                    for (;;) {
                        u64 t51 = (u64)(l11 >> 1);
                        u64 t52 = (u64)&((f32*)(l10))[t51];
                        u64 t53 = (u64)(~t51);
                        u64 t54 = (u64)(l11 + t53);
                        u32 v40 = At<u32>((void*)t52, 0x0);
                        u64 t55 = (u64)((v40 < v39) ? t54 : t51);
                        u64 t56 = (u64)((v40 < v39) ? (u64)((u64)t52 + 0x4) : l10);
                        if ((s64)t55 > (s64)0x0ull) {
                            u64 nl10 = t56;
                            u64 nl11 = t55;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m80 = t56;
                            break;
                        }
                    }
                    m86 = m80;
                }
                u64 m87;
                if (t49 == m86) {
                    goto tail19;
                }
                {
                    u32 v41 = At<u32>((void*)m86, 0x0);
                    if (!(v39 >= v41)) {
                        goto tail19;
                    }
                    m87 = m86;
                    goto tail20;
                }
                tail19:;
                {
                    m87 = t49;
                }
                tail20:;
                u64 v42 = At<u64>((void*)m79, 0x140);
                u64 t57 = (u64)(m87 - v37);
                u64 t58 = (u64)&((f32*)(v42))[t57];
                u64 t59 = (u64)((t49 == m87) ? (u64)(u64)G_71018827C0 : t58);
                u64 v43 = At<u64>((void*)t59, 0x0);
                u32 m90;
                if (v43 == 0) {
                    m90 = 0x0;
                } else {
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x40);
                    u64 r10 = ((u64 (*)(u64, void*, void*))v45)(v43, a2, a2);
                    m90 = (u32)r10;
                }
                u32 v46 = At<u32>((void*)m39, 0x28);
                u32 v47 = At<u32>((void*)m39, 0x2C);
                u64 t60 = (u64)(s32)v47;
                u64 t61 = (u64)(s32)v46;
                u64 t62 = (u64)(t61 + 0x1ull);
                u32 m95;
                u64 m94;
                if (t62 > t60) {
                    u64 t63 = (u64)(t60 << 1);
                    u64 t64 = (u64)((t63 > 0x1ull) ? t63 : 0x0ull + 1);
                    u64 l12 = t64;
                    for (;;) {
                        u64 t65 = (u64)(l12 << 1);
                        if (l12 < t62) {
                            l12 = t65;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_IndexFlagArrays_Reserve((u8*)m39 + 0x28, l12, JUNK_X(2));
                    u32 v48 = At<u32>((void*)m39, 0x28);
                    u64 t66 = (u64)(s32)v48;
                    m95 = v48;
                    m94 = t66;
                } else {
                    m95 = v46;
                    m94 = t61;
                }
                u32 v49 = At<u32>(a1, 0x0);
                u64 v50 = At<u64>((void*)m39, 0x30);
                u64 m102;
                if ((s32)m95 < (s32)0x1u) {
                    m102 = v50;
                } else {
                    u64 t67 = (u64)(m94 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m96;
                    u64 l13 = v50;
                    u64 l14 = t67;
                    for (;;) {
                        u64 t68 = (u64)(l14 >> 1);
                        u64 t69 = (u64)&((f32*)(l13))[t68];
                        u64 t70 = (u64)(~t68);
                        u64 t71 = (u64)(l14 + t70);
                        u32 v51 = At<u32>((void*)t69, 0x0);
                        u64 t72 = (u64)((v51 < v49) ? t71 : t68);
                        u64 t73 = (u64)((v51 < v49) ? (u64)((u64)t69 + 0x4) : l13);
                        if ((s64)t72 > (s64)0x0ull) {
                            u64 nl13 = t73;
                            u64 nl14 = t72;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m96 = t73;
                            break;
                        }
                    }
                    m102 = m96;
                }
                u64 t74 = (u64)(m102 - v50);
                u64 v52 = At<u64>((void*)m39, 0x40);
                u32 t75 = (u32)(m95 + 0x1u);
                u64 t76 = (u64)(t74 & 0xFFFFFFFFFFFFFFFCull);
                u64 t77 = (u64)((s64)t74 >> 2);
                u64 t78 = (u64)(t76 + (u64)((s64)t74 >> 2));
                u32 v53 = At<u32>((void*)m39, 0x2C);
                if (t75 > v53) {
                    Fn_U32GrowVector_Grow2((u8*)m39 + 0x28, 0x1, JUNK_X(2));
                }
                u64 t79 = (u64)(~t77);
                u64 t80 = (u64)(v52 + t78);
                u64 t81 = (u64)(m94 + t79);
                if (!((s64)(u64)(m94 + t79) < 0)) {
                    u32 t82 = (u32)((u32)m94 - (u32)t77);
                    u64 m105;
                    if (((t82 >> 0) & 1) == 0) {
                        m105 = t81;
                    } else {
                        u64 v54 = At<u64>((void*)m39, 0x30);
                        u64 t83 = (u64)&((f32*)(v54))[m94];
                        u32 v55 = At<u32>((void*)t83, -0x4);
                        At<u32>((void*)t83, 0x0) = v55;
                        u64 t84 = (u64)(t81 - 0x1ull);
                        m105 = t84;
                    }
                    if (!(t81 == 0)) {
                        u64 t85 = (u64)(m105 << 2);
                        u64 t86 = (u64)&((f32*)(t85))[t77];
                        u64 l15 = (u64)((u64)m105 + 0x1);
                        u64 l16 = t86;
                        for (;;) {
                            u64 v56 = At<u64>((void*)m39, 0x30);
                            u64 t87 = (u64)(l15 - 0x2ull);
                            u64 t88 = (u64)(v56 + l16);
                            u32 v57 = At<u32>((void*)t88, 0x0);
                            At<u32>((void*)t88, 0x4) = v57;
                            u64 v58 = At<u64>((void*)m39, 0x30);
                            u64 t89 = (u64)(v58 + l16);
                            u32 v59 = At<u32>((void*)t89, -0x4);
                            At<u32>((void*)t89, 0x0) = v59;
                            if (l15 != 0x2ull) {
                                u64 nl15 = t87;
                                u64 nl16 = (u64)((u64)l16 - 0x8);
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v60 = At<u64>((void*)m39, 0x30);
                u64 t90 = (u64)&((f32*)(v60))[t77];
                At<u32>((void*)t90, 0x0) = v49;
                u32 v61 = At<u32>((void*)m39, 0x28);
                u32 t91 = (u32)(v61 + 0x1u);
                At<u32>((void*)m39, 0x28) = t91;
                u64 v62 = At<u64>((void*)m39, 0x40);
                u64 t92 = (u64)(t80 - v62);
                u64 t93 = (u64)(((__int128)(s64)t92 * (__int128)(s64)0x6666666666666667ull) >> 64);
                u64 t94 = (u64)((s64)t93 >> 1);
                u64 t95 = (u64)(t94 + (t93 >> 63));
                u32 v63 = At<u32>((void*)m39, 0x38);
                u32 v64 = At<u32>((void*)m39, 0x3C);
                u64 t96 = (u64)(s32)v63;
                u32 t97 = (u32)((u32)t96 + 0x1u);
                if (t97 > v64) {
                    Fn_7100324A60((u8*)m39 + 0x38, 0x1, JUNK_X(2));
                }
                u64 t98 = (u64)(~t95);
                if (!((s64)(u64)(t98 + t96) < 0)) {
                    u64 t99 = (u64)&((f32*)(t96))[t96];
                    u64 t100 = (u64)(t95 - t96);
                    u64 l17 = t100;
                    u64 l18 = t99;
                    for (;;) {
                        u64 v65 = At<u64>((void*)m39, 0x40);
                        u64 t101 = (u64)(l17 + 0x1ull);
                        u64 t102 = (u64)(v65 + l18);
                        u32 v66 = At<u32>((void*)t102, -0x5);
                        u32 v67 = (u32)At<u8>((void*)t102, -0x1);
                        At<u32>((void*)t102, 0x0) = v66;
                        At<u8>((void*)t102, 0x4) = (u8)v67;
                        if (!((u64)(l17 + 0x1ull) < l17)) {
                            u64 nl17 = t101;
                            u64 nl18 = (u64)((u64)l18 - 0x5);
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v68 = At<u64>((void*)m39, 0x40);
                u64 t103 = (u64)&((f32*)(t95))[t95];
                u64 t104 = (u64)(v68 + t103);
                At<u16>((void*)t104, 0x0) = 0x100;
                At<u8>((void*)t104, 0x3) = (u8)m90;
                At<u8>((void*)t104, 0x4) = (u8)m90;
                At<u8>((void*)t104, 0x2) = 0x1;
                u32 v69 = At<u32>((void*)m39, 0x38);
                u32 t105 = (u32)(v69 + 0x1u);
                At<u32>((void*)m39, 0x38) = t105;
                m126 = m90;
            }
            tail10:;
            m133 = m126;
        }
        tail7:;
        m141 = m133;
        goto tail21;
    }
    tail0:;
    {
        m141 = 0x0;
    }
    tail21:;
    u32 t106 = (u32)(m141 & 0xFDu);
    u32 t107 = (u32)((t106 == 0x1u) ? 1 : 0);
    return t107;
}
