// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_710035DCAC(void*, void*, u64, u64) __asm__("Fn_710035DCAC");
void Fn_710075DC10(void*, u64) __asm__("Fn_710075DC10");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj175E0C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
};

void Fn_7100175E0C(Obj175E0C* self, u8* a1) __asm__("Fn_7100175E0C");

// 0x7100175E0C
void Fn_7100175E0C(Obj175E0C* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = At<u64>(a1, 0x0);
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    if (!((u32)r0 == 0)) {
        u64 l0 = 0x0;
        for (;;) {
            u64 v2 = At<u64>(a1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x30);
            u64 r1 = ((u64 (*)(void*, u64))v3)(a1, (u64)(u32)l0);
            u32 v4 = At<u32>((void*)r1, 0x88);
            if (v4 != 0) {
                u64 v5 = At<u64>(a1, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x20);
                u64 r2 = ((u64 (*)(void*))v6)(a1);
                if (!((u32)r2 == 0)) {
                    u64 t0 = (u64)((u64)(u64)(u32)(u32)r2 * (u64)(u64)(u32)0x48u);
                    u64 r3 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                    At<u64>(loc8, 0x50) = r3;
                    At<u32>(loc8, 0x4C) = (u32)r2;
                }
                u64 v7 = At<u64>(a1, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x20);
                u64 r4 = ((u64 (*)(void*))v8)(a1);
                if ((u32)r4 == 0) {
                    break;
                } else {
                    u64 l1 = 0x0;
                    for (;;) {
                        u64 v9 = At<u64>(a1, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x30);
                        u64 r5 = ((u64 (*)(void*, u64))v10)(a1, (u64)(u32)l1);
                        u32 v11 = At<u32>((void*)r5, 0x88);
                        u64 m93;
                        if (v11 == 0) {
                            At<u32>(loc8, 0x0) = 0x0;
                            At<u8>(loc8, 0x4) = 0x0;
                            At<u32>(loc8, 0x8) = 0x0;
                            At<void*>(loc8, 0x20) = (loc8 + 0xC);
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            Fn_710035DCAC((loc8 + 0x0), (loc8 + 0xC), 0x0, 0x0);
                            u32 v12 = At<u32>(loc8, 0x48);
                            u32 v13 = At<u32>(loc8, 0x4C);
                            At<u64>(loc8, 0x38) = 0x0;
                            At<u64>(loc8, 0x40) = 0x0;
                            At<u64>(loc8, 0x28) = 0x0;
                            At<u64>(loc8, 0x30) = 0x0;
                            u32 m13;
                            if ((s32)v12 >= (s32)v13) {
                                u32 t1 = (u32)(v13 << 1);
                                u32 t2 = (u32)((v13 == 0x0u) ? 0x4u : t1);
                                u64 t3 = (u64)(s32)t2;
                                Fn_710075DC10((loc8 + 0x48), t3);
                                u32 v14 = At<u32>(loc8, 0x48);
                                m13 = v14;
                            } else {
                                m13 = v12;
                            }
                            u64 v15 = At<u64>(loc8, 0x50);
                            u32 t4 = (u32)(m13 + 0x1u);
                            At<u32>(loc8, 0x48) = t4;
                            u32 v16 = At<u32>(loc8, 0x0);
                            u64 t5 = (u64)(v15 + (u64)(s64)(s32)m13 * (u64)(s64)(s32)0x48u);
                            At<u32>((void*)t5, 0x0) = v16;
                            u32 v17 = (u32)At<u8>(loc8, 0x4);
                            At<u8>((void*)t5, 0x4) = (u8)v17;
                            At<u32>(loc8, 0x0) = 0x0;
                            At<u8>(loc8, 0x4) = 0x0;
                            u64 v18 = (u64)(s32)At<u32>(loc8, 0x8);
                            At<u32>((void*)t5, 0x8) = (u32)v18;
                            if (!((s32)(u32)v18 < (s32)0x1u)) {
                                u64 t6 = (u64)(t5 + 0xCull);
                                u64 l3 = t6;
                                u8* l4 = (u8*)((u64)(u64)(loc8 + 0xC));
                                u8* e2 = (u8*)((u64)(l4 + (v18) * 0x4));
                                for (;;) {
                                    u32 v19 = At<u32>(l4, 0x0);
                                    At<u32>((void*)l3, 0x0) = v19;
                                    u8* nl4 = l4 + 0x4;
                                    if (nl4 != e2) {
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v20 = At<u32>(loc8, 0x10);
                            At<u32>(loc8, 0x8) = 0x0;
                            At<u32>((void*)t5, 0x10) = v20;
                            u32 v21 = At<u32>(loc8, 0x14);
                            At<u32>((void*)t5, 0x14) = v21;
                            u64 v22 = At<u64>(loc8, 0x18);
                            At<u64>((void*)t5, 0x18) = v22;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            u32 v23 = (u32)At<u8>((void*)t5, 0x4);
                            u64 m21;
                            if (v23 != 0) {
                                u64 v24 = At<u64>((void*)t5, 0x18);
                                m21 = v24;
                            } else {
                                u64 t8 = (u64)(t5 + 0xCull);
                                m21 = t8;
                            }
                            u64 t9 = (u64)(s32)m13;
                            At<u64>((void*)t5, 0x20) = m21;
                            u64 t10 = (u64)(v15 + (u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x48u);
                            u64 v25 = At<u64>(loc8, 0x28);
                            At<u64>((void*)t10, 0x28) = v25;
                            u64 v26 = At<u64>(loc8, 0x30);
                            At<u64>(loc8, 0x30) = 0x0;
                            At<u64>((void*)t10, 0x30) = v26;
                            u64 v27 = At<u64>(loc8, 0x38);
                            u64 v28 = At<u64>(loc8, 0x40);
                            At<u64>((void*)t10, 0x38) = v27;
                            At<u64>((void*)t10, 0x40) = v28;
                            u64 v29 = At<u64>(loc8, 0x30);
                            if (!(v29 == 0)) {
                                At<u64>(loc8, 0x30) = 0x0;
                                u64 v30 = At<u64>((void*)v29, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x8);
                                ((void (*)(u64))v31)(v29);
                            }
                            u64 v32 = At<u64>(loc8, 0x18);
                            Pair2 p9 = Fn_Free(v32);
                            u64 y9 = p9.y;
                            m93 = y9;
                        } else {
                            u64 v33 = At<u64>(a1, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x50);
                            Pair2 p10 = ((Pair2 (*)(void*, u64))v34)(a1, (u64)(u32)l1);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 t11 = (u64)(r10 + (y10 << 2));
                            At<u32>(loc8, 0x0) = 0x0;
                            At<u8>(loc8, 0x4) = 0x0;
                            At<u32>(loc8, 0x8) = 0x0;
                            At<void*>(loc8, 0x20) = (loc8 + 0xC);
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            Fn_710035DCAC((loc8 + 0x0), (loc8 + 0xC), r10, t11);
                            u32 v35 = At<u32>(loc8, 0x48);
                            u32 v36 = At<u32>(loc8, 0x4C);
                            At<u64>(loc8, 0x28) = r5;
                            At<u64>(loc8, 0x30) = 0x0;
                            At<u64>(loc8, 0x38) = 0x0;
                            At<u64>(loc8, 0x40) = 0x0;
                            u32 m40;
                            if ((s32)v35 >= (s32)v36) {
                                u32 t12 = (u32)(v36 << 1);
                                u32 t13 = (u32)((v36 == 0x0u) ? 0x4u : t12);
                                u64 t14 = (u64)(s32)t13;
                                Fn_710075DC10((loc8 + 0x48), t14);
                                u32 v37 = At<u32>(loc8, 0x48);
                                m40 = v37;
                            } else {
                                m40 = v35;
                            }
                            u64 v38 = At<u64>(loc8, 0x50);
                            u32 t15 = (u32)(m40 + 0x1u);
                            At<u32>(loc8, 0x48) = t15;
                            u32 v39 = At<u32>(loc8, 0x0);
                            u64 t16 = (u64)(v38 + (u64)(s64)(s32)m40 * (u64)(s64)(s32)0x48u);
                            At<u32>((void*)t16, 0x0) = v39;
                            u32 v40 = (u32)At<u8>(loc8, 0x4);
                            At<u8>((void*)t16, 0x4) = (u8)v40;
                            At<u32>(loc8, 0x0) = 0x0;
                            At<u8>(loc8, 0x4) = 0x0;
                            u64 v41 = (u64)(s32)At<u32>(loc8, 0x8);
                            At<u32>((void*)t16, 0x8) = (u32)v41;
                            if (!((s32)(u32)v41 < (s32)0x1u)) {
                                u64 t17 = (u64)(t16 + 0xCull);
                                u64 l6 = t17;
                                u8* l7 = (u8*)((u64)(u64)(loc8 + 0xC));
                                u8* e5 = (u8*)((u64)(l7 + (v41) * 0x4));
                                for (;;) {
                                    u32 v42 = At<u32>(l7, 0x0);
                                    At<u32>((void*)l6, 0x0) = v42;
                                    u8* nl7 = l7 + 0x4;
                                    if (nl7 != e5) {
                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v43 = At<u32>(loc8, 0x10);
                            At<u32>(loc8, 0x8) = 0x0;
                            At<u32>((void*)t16, 0x10) = v43;
                            u32 v44 = At<u32>(loc8, 0x14);
                            At<u32>((void*)t16, 0x14) = v44;
                            u64 v45 = At<u64>(loc8, 0x18);
                            At<u64>((void*)t16, 0x18) = v45;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            u32 v46 = (u32)At<u8>((void*)t16, 0x4);
                            u64 m48;
                            if (v46 != 0) {
                                u64 v47 = At<u64>((void*)t16, 0x18);
                                m48 = v47;
                            } else {
                                u64 t19 = (u64)(t16 + 0xCull);
                                m48 = t19;
                            }
                            u64 t20 = (u64)(s32)m40;
                            At<u64>((void*)t16, 0x20) = m48;
                            u64 t21 = (u64)(v38 + (u64)(s64)(s32)(u32)t20 * (u64)(s64)(s32)0x48u);
                            u64 v48 = At<u64>(loc8, 0x28);
                            At<u64>((void*)t21, 0x28) = v48;
                            u64 v49 = At<u64>(loc8, 0x30);
                            At<u64>(loc8, 0x30) = 0x0;
                            At<u64>((void*)t21, 0x30) = v49;
                            u64 v50 = At<u64>(loc8, 0x38);
                            u64 v51 = At<u64>(loc8, 0x40);
                            At<u64>((void*)t21, 0x38) = v50;
                            At<u64>((void*)t21, 0x40) = v51;
                            u64 v52 = At<u64>(loc8, 0x30);
                            if (!(v52 == 0)) {
                                At<u64>(loc8, 0x30) = 0x0;
                                u64 v53 = At<u64>((void*)v52, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x8);
                                ((void (*)(u64))v54)(v52);
                            }
                            u64 v55 = At<u64>(loc8, 0x18);
                            u64 m80;
                            if (v55 != 0) {
                                u64 v56 = At<u64>(G_710182C348, 0x10);
                                u64 v57 = At<u64>(G_710182C348, 0);
                                u64 t22 = (u64)(v55 - v57);
                                u64 t23 = (u64)(t22 >> 17);
                                u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                                u64 t25 = (u64)((u8*)v56) + t24;
                                u64 v58 = At<u64>((void*)t25, 0x0);
                                u64 v59 = At<u64>(G_710182C368, 0);
                                u64 t26 = (u64)((v58 == 0x0ull) ? v59 : v58);
                                u64 m67;
                                if (t26 == 0) {
                                    m67 = v55;
                                } else {
                                    u64 v60 = At<u64>((void*)t26, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0x30);
                                    Pair2 p14 = ((Pair2 (*)(u64, u64))v61)(t26, v55);
                                    u64 y14 = p14.y;
                                    m67 = y14;
                                }
                                m80 = m67;
                            } else {
                                m80 = v55;
                            }
                            m93 = m80;
                        }
                        u64 v62 = At<u64>(a1, 0x0);
                        u32 t27 = (u32)((u32)l1 + 0x1u);
                        u64 v63 = At<u64>((void*)v62, 0x20);
                        u64 r15 = ((u64 (*)(void*, u64))v63)(a1, m93);
                        if (t27 < (u32)r15) {
                            l1 = (u64)t27;
                            continue;
                        } else {
                            break;
                        }
                    }
                    break;
                }
            } else {
                u64 v64 = At<u64>(a1, 0x0);
                u32 t28 = (u32)((u32)l0 + 0x1u);
                u64 v65 = At<u64>((void*)v64, 0x20);
                u64 r16 = ((u64 (*)(void*))v65)(a1);
                if (t28 < (u32)r16) {
                    l0 = (u64)t28;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    if ((u64)(u64)((loc8 + 0x48)) == (u64)(u64)self) {
        u64 v66 = (u64)(s32)self->mUnk00;
        self->mUnk10 = 0x1;
        u64 v67 = self->mUnk08;
        u64 m156;
        if ((u32)v66 == 0) {
            m156 = v67;
        } else {
            u64 t29 = (u64)(v66 + (v66 << 3));
            u64 t30 = (u64)(t29 << 3);
            u64 l9 = v67;
            u64 l10 = t30;
            u64 l11 = (u64)((u64)v67 + 0x30);
            for (;;) {
                u64 v68 = At<u64>((void*)l11, 0x0);
                if (!(v68 == 0)) {
                    At<u64>((void*)l11, 0x0) = 0x0;
                    u64 v69 = At<u64>((void*)v68, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x8);
                    Pair2 p17 = ((Pair2 (*)(u64, u64))v70)(v68, l9);
                    u64 y17 = p17.y;
                }
                u64 v71 = At<u64>((void*)l11, -0x18);
                Pair2 p18 = Fn_Free(v71);
                u64 y18 = p18.y;
                u64 t31 = (u64)(l10 - 0x48ull);
                if (l10 != 0x48ull) {
                    u64 nl9 = y18;
                    u64 nl10 = t31;
                    u64 nl11 = (u64)((u64)l11 + 0x48);
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
            u64 v72 = self->mUnk08;
            m156 = v72;
        }
        if (!(m156 == 0)) {
            u64 v73 = At<u64>(G_710182C348, 0x10);
            u64 v74 = At<u64>(G_710182C348, 0);
            u64 t32 = (u64)(m156 - v74);
            u64 t33 = (u64)(t32 >> 17);
            u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
            u64 t35 = (u64)((u8*)v73) + t34;
            u64 v75 = At<u64>((void*)t35, 0x0);
            u64 v76 = At<u64>(G_710182C368, 0);
            u64 t36 = (u64)((v75 == 0x0ull) ? v76 : v75);
            if (!(t36 == 0)) {
                u64 v77 = At<u64>((void*)t36, 0x0);
                u64 v78 = At<u64>((void*)v77, 0x30);
                ((u64 (*)(u64, u64))v78)(t36, m156);
            }
        }
    } else {
        u64 v79 = self->mUnk08;
        u64 v80 = (u64)(s32)self->mUnk00;
        u64 m213;
        if ((u32)v80 != 0) {
            u64 t37 = (u64)(v80 + (v80 << 3));
            u64 t38 = (u64)(t37 << 3);
            u8* l13 = (u8*)v79 + 0x30;
            u8* e14 = (u8*)((u64)(l13 + (t38)));
            for (;;) {
                u64 v81 = At<u64>(l13, 0x0);
                if (!(v81 == 0)) {
                    At<u64>(l13, 0x0) = 0x0;
                    u64 v82 = At<u64>((void*)v81, 0x0);
                    u64 v83 = At<u64>((void*)v82, 0x8);
                    ((u64 (*)(u64, u64))v83)(v81, JUNK_X(1));
                }
                u64 v84 = At<u64>(l13, -0x18);
                if (v84 != 0) {
                    u64 v85 = At<u64>(G_710182C348, 0);
                    u64 t39 = (u64)(v84 - v85);
                    u64 v86 = At<u64>(G_710182C348, 0x10);
                    u64 t40 = (u64)(t39 >> 17);
                    u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                    u64 t42 = (u64)((u8*)v86) + t41;
                    u64 v87 = At<u64>((void*)t42, 0x0);
                    u64 v88 = At<u64>(G_710182C368, 0);
                    u64 t43 = (u64)((v87 == 0x0ull) ? v88 : v87);
                    if (!(t43 == 0)) {
                        u64 v89 = At<u64>((void*)t43, 0x0);
                        u64 v90 = At<u64>((void*)v89, 0x30);
                        ((u64 (*)(u64, u64))v90)(t43, v84);
                    }
                }
                u8* nl13 = l13 + 0x48;
                if (nl13 == e14) {
                    break;
                } else {
                    l13 = nl13;
                    continue;
                }
            }
            u64 v91 = self->mUnk08;
            m213 = v91;
        } else {
            m213 = v79;
        }
        self->mUnk00 = 0x0;
        if (m213 != 0) {
            u64 v92 = At<u64>(G_710182C348, 0x10);
            u64 v93 = At<u64>(G_710182C348, 0);
            u64 t45 = (u64)(m213 - v93);
            u64 t46 = (u64)(t45 >> 17);
            u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
            u64 t48 = (u64)((u8*)v92) + t47;
            u64 v94 = At<u64>((void*)t48, 0x0);
            u64 v95 = At<u64>(G_710182C368, 0);
            u64 t49 = (u64)((v94 == 0x0ull) ? v95 : v94);
            if (!(t49 == 0)) {
                u64 v96 = At<u64>((void*)t49, 0x0);
                u64 v97 = At<u64>((void*)v96, 0x30);
                ((u64 (*)(u64, u64))v97)(t49, m213);
            }
        }
        u32 v98 = At<u32>(loc8, 0x48);
        u32 v99 = At<u32>(loc8, 0x4C);
        self->mUnk00 = v98;
        self->mUnk04 = v99;
        u64 v100 = At<u64>(loc8, 0x50);
        self->mUnk08 = v100;
        self->mUnk10 = 0x1;
    }
}
