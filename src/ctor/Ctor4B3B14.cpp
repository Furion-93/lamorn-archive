// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101787FB8[] __asm__("g_7101787FB8");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u32 G_710185203C __asm__("g_710185203C");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_7100394954(u64, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(u64, void*, f32) __asm__("Fn_71003986D8");
u64 Fn_710042C1F4(u64, void*) __asm__("Fn_710042C1F4");
u64 Fn_71004B415C(void*, u32, void*) __asm__("Fn_71004B415C");
u64 Fn_71004B4440(u64, void*, u32) __asm__("Fn_71004B4440");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_LazyObjectOwner_Get(u64, u32, u32) __asm__("_ZN15LazyObjectOwner3GetEim");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4B3B14 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_71004B3B14(Obj4B3B14* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71004B3B14");

// 0x71004B3B14
void Fn_71004B3B14(Obj4B3B14* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    self->mUnk10 = 0x0;
    self->mUnk00 = G_7101788160;
    self->mUnk08 = 0x16F000A;
    u32 v0 = G_710185203C;
    u32 t0 = (u32)(v0 + 0x1u);
    G_710185203C = t0;
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    self->mUnk00 = G_7101787FB8;
    self->mUnk30 = 0x0;
    At<u32>(self, 0x38) = 0x0;
    At<u64>(self, 0x18) = 0x0;
    self->mUnk20 = 0x0;
    At<u64>(self, 0x28) = 0x0;
    u64 r0 = Fn_LazyObjectOwner_Get(a2, (u64)(u32)a1, 0xFFFF);
    u32 v1 = (u32)At<u8>(a3, 0x29);
    At<u16>(loc4, 0x0) = 0x0;
    u32 m8;
    if (v1 == 0) {
        Fn_CInputStream_Read(a3, (loc4 + 0x0), 0x2, 0x0);
        u32 v2 = (u32)At<u16>(loc4, 0x0);
        m8 = v2;
    } else {
        u64 v3 = At<u64>(a3, 0x20);
        u64 v4 = At<u64>(a3, 0x8);
        u64 t5 = (u64)((u8*)v3) + v4;
        u32 v5 = (u32)At<u16>((void*)t5, 0x0);
        At<void*>(a3, 0x8) = (u8*)v4 + 0x2;
        u64 v6 = At<u64>(a3, 0x30);
        At<void*>(a3, 0x30) = (u8*)v6 + 0x2;
        m8 = v5;
    }
    u32 v7 = At<u32>(a3, 0x38);
    u32 t6 = (u32)(u32)(((m8 >> 8) & 0x00FF00FF) | ((m8 & 0x00FF00FF) << 8));
    u32 t7 = (u32)((v7 != 0x0u) ? m8 : t6);
    u64 v8 = (u64)(s32)At<u32>(self, 0x1C);
    u64 m46;
    if (v8 >= (u64)(u32)t7) {
        u64 v9 = self->mUnk20;
        m46 = v9;
    } else {
        u64 t8 = (u64)((u64)t7 + ((u64)t7 << 1));
        u64 t9 = (u64)(t8 << 2);
        u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
        u64 v10 = self->mUnk20;
        u64 v11 = (u64)(s32)At<u32>(self, 0x18);
        u64 m13;
        if ((u32)v11 != 0) {
            u64 t10 = (u64)&((u16*)(v11))[v11];
            u64 t11 = (u64)(t10 << 2);
            u8* l0 = (u8*)(v10);
            u64 l2 = r2;
            u8* e1 = (u8*)((u64)(l0 + (t11)));
            for (;;) {
                u64 v12 = At<u64>(l0, 0x0);
                u32 v13 = At<u32>(l0, 0x8);
                At<u32>((void*)l2, 0x8) = v13;
                At<u64>((void*)l2, 0x0) = v12;
                u8* nl0 = l0 + 0xC;
                if (nl0 != e1) {
                    u64 nl2 = (u64)((u64)l2 + 0xC);
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnk20;
            m13 = v14;
        } else {
            m13 = v10;
        }
        if (m13 != 0) {
            u64 v15 = At<u64>(G_710182C348, 0x10);
            u64 v16 = At<u64>(G_710182C348, 0);
            u64 t13 = (u64)(m13 - v16);
            u64 t14 = (u64)(t13 >> 17);
            u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
            u64 t16 = (u64)((u8*)v15) + t15;
            u64 v17 = At<u64>((void*)t16, 0x0);
            u64 v18 = At<u64>(G_710182C348, 0x20);
            u64 t17 = (u64)((v17 == 0x0ull) ? v18 : v17);
            if (!(t17 == 0)) {
                u64 v19 = At<u64>((void*)t17, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x30);
                ((u64 (*)(u64, u64))v20)(t17, m13);
            }
        }
        self->mUnk20 = r2;
        At<u32>(self, 0x1C) = t7;
        m46 = r2;
    }
    At<u32>(self, 0x18) = t7;
    u32 v21 = (u32)At<u8>(a3, 0x29);
    At<u8>(loc8, 0x0) = 0x0;
    u32 m57;
    if (v21 == 0) {
        Fn_CInputStream_Read(a3, (loc8 + 0x0), 0x1, 0x0);
        u32 v22 = (u32)At<u8>(loc8, 0x0);
        m57 = v22;
    } else {
        u64 v23 = At<u64>(a3, 0x20);
        u64 v24 = At<u64>(a3, 0x8);
        u64 t18 = (u64)((u8*)v23) + v24;
        u32 v25 = (u32)At<u8>((void*)t18, 0x0);
        At<void*>(a3, 0x8) = (u8*)v24 + 0x1;
        u64 v26 = At<u64>(a3, 0x30);
        At<void*>(a3, 0x30) = (u8*)v26 + 0x1;
        m57 = v25;
    }
    At<u8>(self, 0x38) = (u8)m57;
    u64 m75;
    if (m57 == 0) {
        m75 = m46;
    } else {
        u64 l4 = m46;
        u64 l5 = 0x0;
        for (;;) {
            u64 r5 = Fn_71003986D8(a2, a3, JUNK_S(0));
            u32 v27 = At<u32>((void*)r0, 0x4C);
            u32 t19 = (u32)(v27 + 0x1u);
            At<u32>((void*)r0, 0x4C) = t19;
            u64 v28 = At<u64>((void*)r0, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            u64 r6 = ((u64 (*)(u64, u64, u32, u32, u64))v29)(r0, (u64)(u32)a1, 0x2, (u64)v27, r5);
            At<u32>((void*)l4, 0x0) = (u32)r6;
            Fn_71004B415C((u8*)l4 + 0x4, (u64)(u32)a1, a3);
            u32 v30 = (u32)At<u8>(self, 0x38);
            u32 t20 = (u32)((u32)l5 + 0x1u);
            if (t20 < v30) {
                u64 nl4 = (u64)((u64)l4 + 0xC);
                u64 nl5 = (u64)t20;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        m75 = (u64)((u64)l4 + 0xC);
    }
    u32 v31 = (u32)At<u8>(a3, 0x29);
    At<u8>(locC, 0x0) = 0x0;
    u32 m87;
    if (v31 == 0) {
        Fn_CInputStream_Read(a3, (locC + 0x0), 0x1, 0x0);
        u32 v32 = (u32)At<u8>(locC, 0x0);
        m87 = v32;
    } else {
        u64 v33 = At<u64>(a3, 0x20);
        u64 v34 = At<u64>(a3, 0x8);
        u64 t21 = (u64)((u8*)v33) + v34;
        u32 v35 = (u32)At<u8>((void*)t21, 0x0);
        At<void*>(a3, 0x8) = (u8*)v34 + 0x1;
        u64 v36 = At<u64>(a3, 0x30);
        At<void*>(a3, 0x30) = (u8*)v36 + 0x1;
        m87 = v35;
    }
    At<u8>(self, 0x39) = (u8)m87;
    u64 m105;
    if (m87 != 0) {
        u64 l7 = m75;
        u64 l8 = 0x0;
        for (;;) {
            u64 r9 = Fn_7100394954(a2, a3);
            u32 v37 = At<u32>((void*)r0, 0x44);
            u32 t22 = (u32)(v37 + 0x1u);
            At<u32>((void*)r0, 0x44) = t22;
            u64 v38 = At<u64>((void*)r0, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x10);
            u64 r10 = ((u64 (*)(u64, u64, u32, u32, u64))v39)(r0, (u64)(u32)a1, 0x3, (u64)v37, r9);
            At<u32>((void*)l7, 0x0) = (u32)r10;
            Fn_71004B415C((u8*)l7 + 0x4, (u64)(u32)a1, a3);
            u32 v40 = (u32)At<u8>(self, 0x39);
            u32 t23 = (u32)((u32)l8 + 0x1u);
            if (t23 >= v40) {
                break;
            } else {
                u64 nl7 = (u64)((u64)l7 + 0xC);
                u64 nl8 = (u64)t23;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m105 = (u64)((u64)l7 + 0xC);
    } else {
        m105 = m75;
    }
    u32 v41 = (u32)At<u8>(a3, 0x29);
    At<u8>(loc28, 0x0) = 0x0;
    u32 m117;
    if (v41 == 0) {
        Fn_CInputStream_Read(a3, (loc28 + 0x0), 0x1, 0x0);
        u32 v42 = (u32)At<u8>(loc28, 0x0);
        m117 = v42;
    } else {
        u64 v43 = At<u64>(a3, 0x20);
        u64 v44 = At<u64>(a3, 0x8);
        u64 t24 = (u64)((u8*)v43) + v44;
        u32 v45 = (u32)At<u8>((void*)t24, 0x0);
        At<void*>(a3, 0x8) = (u8*)v44 + 0x1;
        u64 v46 = At<u64>(a3, 0x30);
        At<void*>(a3, 0x30) = (u8*)v46 + 0x1;
        m117 = v45;
    }
    At<u8>(self, 0x3A) = (u8)m117;
    u64 m135;
    if (m117 != 0) {
        u64 l10 = m105;
        u64 l11 = 0x0;
        for (;;) {
            u64 r13 = Fn_710042C1F4(a2, a3);
            u32 v47 = At<u32>((void*)r0, 0x50);
            u32 t25 = (u32)(v47 + 0x1u);
            At<u32>((void*)r0, 0x50) = t25;
            u64 v48 = At<u64>((void*)r0, 0x0);
            u64 v49 = At<u64>((void*)v48, 0x10);
            u64 r14 = ((u64 (*)(u64, u64, u32, u32, u64))v49)(r0, (u64)(u32)a1, 0x1, (u64)v47, r13);
            At<u32>((void*)l10, 0x0) = (u32)r14;
            Fn_71004B415C((u8*)l10 + 0x4, (u64)(u32)a1, a3);
            u32 v50 = (u32)At<u8>(self, 0x3A);
            u32 t26 = (u32)((u32)l11 + 0x1u);
            if (t26 >= v50) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0xC);
                u64 nl11 = (u64)t26;
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
        m135 = (u64)((u64)l10 + 0xC);
    } else {
        m135 = m105;
    }
    u32 v51 = (u32)At<u8>(a3, 0x29);
    At<u8>(loc2C, 0x0) = 0x0;
    u32 m147;
    if (v51 == 0) {
        Fn_CInputStream_Read(a3, (loc2C + 0x0), 0x1, 0x0);
        u32 v52 = (u32)At<u8>(loc2C, 0x0);
        m147 = v52;
    } else {
        u64 v53 = At<u64>(a3, 0x20);
        u64 v54 = At<u64>(a3, 0x8);
        u64 t27 = (u64)((u8*)v53) + v54;
        u32 v55 = (u32)At<u8>((void*)t27, 0x0);
        At<void*>(a3, 0x8) = (u8*)v54 + 0x1;
        u64 v56 = At<u64>(a3, 0x30);
        At<void*>(a3, 0x30) = (u8*)v56 + 0x1;
        m147 = v55;
    }
    At<u8>(self, 0x3B) = (u8)m147;
    if (m147 != 0) {
        u64 l13 = m135;
        u64 l14 = 0x0;
        for (;;) {
            u64 r17 = Fn_71004B4440(a2, a3, 0xFFFFFFFF);
            u32 v57 = At<u32>((void*)r0, 0x54);
            u32 t28 = (u32)(v57 + 0x1u);
            At<u32>((void*)r0, 0x54) = t28;
            u64 v58 = At<u64>((void*)r0, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x10);
            u64 r18 = ((u64 (*)(u64, u64, u32, u32, u64))v59)(r0, (u64)(u32)a1, 0x5, (u64)v57, r17);
            At<u32>((void*)l13, 0x0) = (u32)r18;
            Fn_71004B415C((u8*)l13 + 0x4, (u64)(u32)a1, a3);
            u32 v60 = (u32)At<u8>(self, 0x3B);
            u32 t29 = (u32)((u32)l14 + 0x1u);
            if (t29 >= v60) {
                break;
            } else {
                u64 nl13 = (u64)((u64)l13 + 0xC);
                u64 nl14 = (u64)t29;
                l13 = nl13;
                l14 = nl14;
                continue;
            }
        }
    }
    if ((u32)a1 == 0) {
        u32 v61 = (u32)At<u8>(self, 0x38);
        u32 v62 = (u32)At<u8>(self, 0x39);
        if (v61 != 0) {
            goto tail0;
        }
        {
            if (!(v62 == 0)) {
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            u64 v63 = self->mUnk20;
            u64 m176;
            u32 m175;
            if (v61 == 0) {
                m176 = v63;
                m175 = 0x0;
            } else {
                u32 t30 = (u32)(v61 - 0x1u);
                u32 m171;
                u64 l15 = 0x0;
                u64 l16 = (u64)((u64)v63 + 0x8);
                u64 l17 = (u64)v61;
                for (;;) {
                    u32 v64 = (u32)At<u8>((void*)l16, 0x0);
                    u32 t31 = (u32)((u32)l15 & 0xFFu);
                    u32 t32 = (u32)((v64 > (u32)(u8)(u32)l15) ? v64 : t31);
                    u32 t33 = (u32)((u32)l17 - 0x1u);
                    if ((u32)l17 != 0x1u) {
                        u64 nl15 = (u64)t32;
                        u64 nl16 = (u64)((u64)l16 + 0xC);
                        u64 nl17 = (u64)t33;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m171 = t32;
                        break;
                    }
                }
                u64 t34 = (u64)(v63 + (u64)(u64)(u32)t30 * (u64)(u64)(u32)0xCu);
                u64 t35 = (u64)(t34 + 0xCull);
                m176 = t35;
                m175 = m171;
            }
            u32 m186;
            if (v62 != 0) {
                u32 m182;
                u64 l18 = (u64)v62;
                u64 l19 = (u64)m175;
                u64 l20 = (u64)((u64)m176 + 0x8);
                for (;;) {
                    u32 v65 = (u32)At<u8>((void*)l20, 0x0);
                    u32 t36 = (u32)((u32)l19 & 0xFFu);
                    u32 t37 = (u32)((v65 > (u32)(u8)(u32)l19) ? v65 : t36);
                    u32 t38 = (u32)((u32)l18 - 0x1u);
                    if ((u32)l18 == 0x1u) {
                        m182 = t37;
                        break;
                    } else {
                        u64 nl18 = (u64)t38;
                        u64 nl19 = (u64)t37;
                        u64 nl20 = (u64)((u64)l20 + 0xC);
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    }
                }
                m186 = m182;
            } else {
                m186 = m175;
            }
            u64 v66 = (u64)(s32)At<u32>(self, 0x2C);
            u64 t39 = (u64)((u64)m186 + 0x1ull);
            u32 m229;
            u64 m228;
            if ((u64)m186 < v66) {
                m229 = v61;
                m228 = v63;
            } else {
                u64 t40 = (u64)(t39 << 2);
                u64 r20 = Fn__ZnamPKcPv(t40, G_71013B3A56, 0x0);
                u64 v67 = self->mUnk30;
                u64 v68 = (u64)(s32)At<u32>(self, 0x28);
                u64 m192;
                if ((u32)v68 != 0) {
                    u64 t41 = (u64)(v68 << 2);
                    u64 l21 = v67;
                    u64 l22 = t41;
                    u64 l23 = r20;
                    for (;;) {
                        u32 v69 = At<u32>((void*)l21, 0x0);
                        u64 t42 = (u64)(l22 - 0x4ull);
                        At<u32>((void*)l23, 0x0) = v69;
                        if (l22 != 0x4ull) {
                            u64 nl21 = (u64)((u64)l21 + 0x4);
                            u64 nl22 = t42;
                            u64 nl23 = (u64)((u64)l23 + 0x4);
                            l21 = nl21;
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v70 = self->mUnk30;
                    m192 = v70;
                } else {
                    m192 = v67;
                }
                if (m192 != 0) {
                    u64 v71 = At<u64>(G_710182C348, 0x10);
                    u64 v72 = At<u64>(G_710182C348, 0);
                    u64 t43 = (u64)(m192 - v72);
                    u64 t44 = (u64)(t43 >> 17);
                    u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                    u64 t46 = (u64)((u8*)v71) + t45;
                    u64 v73 = At<u64>((void*)t46, 0x0);
                    u64 v74 = At<u64>(G_710182C348, 0x20);
                    u64 t47 = (u64)((v73 == 0x0ull) ? v74 : v73);
                    if (!(t47 == 0)) {
                        u64 v75 = At<u64>((void*)t47, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x30);
                        ((u64 (*)(u64, u64))v76)(t47, m192);
                    }
                }
                u64 v77 = self->mUnk20;
                self->mUnk30 = r20;
                At<u32>(self, 0x2C) = (u32)t39;
                u32 v78 = (u32)At<u8>(self, 0x38);
                m229 = v78;
                m228 = v77;
            }
            At<u32>(self, 0x28) = (u32)t39;
            u64 m237;
            if (m229 == 0) {
                m237 = m228;
            } else {
                u64 l24 = m228;
                u64 l25 = 0x0;
                for (;;) {
                    u32 v79 = At<u32>((void*)l24, 0x4);
                    u32 t48 = (u32)((u32)l25 + 0x1u);
                    u32 v80 = (u32)At<u8>((void*)l24, 0x8);
                    u64 v81 = self->mUnk30;
                    u64 t49 = (u64)&((f32*)(v81))[(u64)v80];
                    At<u32>((void*)t49, 0x0) = v79;
                    u32 v82 = (u32)At<u8>(self, 0x38);
                    if (t48 < v82) {
                        u64 nl24 = (u64)((u64)l24 + 0xC);
                        u64 nl25 = (u64)t48;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        break;
                    }
                }
                m237 = (u64)((u64)l24 + 0xC);
            }
            u32 v83 = (u32)At<u8>(self, 0x39);
            if (!(v83 == 0)) {
                u64 l26 = (u64)((u64)m237 + 0x8);
                u64 l27 = 0x0;
                for (;;) {
                    u32 v84 = At<u32>((void*)l26, -0x4);
                    u32 t50 = (u32)((u32)l27 + 0x1u);
                    u64 v85 = self->mUnk30;
                    u32 v86 = (u32)At<u8>((void*)l26, 0x0);
                    u64 t51 = (u64)&((f32*)(v85))[(u64)v86];
                    At<u32>((void*)t51, 0x0) = v84;
                    u32 v87 = (u32)At<u8>(self, 0x39);
                    if (t50 >= v87) {
                        break;
                    } else {
                        u64 nl26 = (u64)((u64)l26 + 0xC);
                        u64 nl27 = (u64)t50;
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    }
                }
            }
        }
        tail1:;
    }
}
