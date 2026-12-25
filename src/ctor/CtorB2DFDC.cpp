// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u32 G_7101A2C9B0 __asm__("g_7101A2C9B0");
Pair2 Fn_7100268CC8(u64, u64, u64, void*, void*, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
void Fn_7100302F70(void*, void*) __asm__("_ZN9HitDamageC2ERKS_");
u64 _ZN16CDamageComponent15InstantKillSelfEP12StateContext(u64, u64) __asm__("_ZN16CDamageComponent15InstantKillSelfEP12StateContext");
void Fn_710034A094(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
void Fn_71005335C8(void*, void*) __asm__("_ZN9HitDamageC2EOS_");
u64 Fn_71009E9C40(u64, u64, u64) __asm__("Fn_71009E9C40");
void Fn_7100A51E40(void*, u64) __asm__("Fn_7100A51E40");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn_InitFD4B3C(u64, void*, u64) __asm__("_Z10InitFD4B3CP9ObjFD4B3CPhm");
Pair2 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB2DFDC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x668];
    u32 mUnk6A0;  // 0x6A0
    u8 mPad6A4[0x34];
    u8 mUnk6D8;  // 0x6D8
    u8 mPad6D9[0x90];
    u8 mUnk769;  // 0x769
};

u64 Fn_7100B2DFDC(ObjB2DFDC* self, u64 a1) __asm__("Fn_7100B2DFDC");

// 0x7100B2DFDC
u64 Fn_7100B2DFDC(ObjB2DFDC* self, u64 a1) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x23C8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 r0 = Fn_memcpy((loc38 + 0x2348), v1, 0x30);
    f32 v2 = At<f32>(loc38, 0x2364);
    f32 t0 = v2 + 3.0f;
    u32 v3 = (u32)self->mUnk769;
    At<f32>(loc38, 0x2364) = t0;
    u64 m406;
    if (v3 == 0) {
        u32 v4 = At<u32>((void*)v0, 0x18);
        u32 v5 = G_7101A2C9B0;
        At<u8>(loc38, 0x17AC) = 0x1;
        At<u32>(loc38, 0x1778) = v4;
        Floats4f r1 = ((Floats4f (*)(void*, u64, u64))Fn_memcpy)((loc38 + 0x177C), v1, 0x30);
        At<u64>(loc38, 0xBC0) = 0x0;
        At<void*>(loc38, 0xBC8) = G_7101825338;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk10;
        u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x30);
        if (!((u32)v7 == 0)) {
            u64 v8 = At<u64>((void*)v6, 0x38);
            u64 t5 = (u64)(v7 << 6);
            u64 l5 = v8;
            u64 l6 = t5;
            for (;;) {
                u32 v9 = At<u32>((void*)l5, 0x0);
                if (!(v9 != v5)) {
                    Pair2 p2 = Fn_FireConnection(self, a1, l5, (loc38 + 0xBC0), (loc38 + 0x1778));
                    u64 y2 = p2.y;
                }
                u64 t6 = (u64)(l6 - 0x40ull);
                if (l6 != 0x40ull) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                    u64 nl6 = t6;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v10 = At<u64>(loc38, 0xBC8);
        u32 m30;
        for (;;) {
            u32 t7 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
            u32 t8 = (u32)(t7 - 0x1u);
            u32 t9 = t7;
            u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t10 != 0) {
                continue;
            } else {
                m30 = t8;
                break;
            }
        }
        if ((s32)m30 <= (s32)0x0u) {
            u64 v11 = At<u64>(loc38, 0xBC8);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(u64))v13)(v11);
        }
        Fn_7100A51E40(self, a1);
        u64 v14 = self->mUnk20;
        At<u8>(loc38, 0x2344) = 0x0;
        u32 v15 = At<u32>((void*)v14, 0x18);
        u64 v16 = At<u64>((void*)v14, 0x90);
        u32 v17 = At<u32>((void*)v16, 0xC);
        u64 v18 = self->mUnk30;
        At<u8>(loc38, 0x2330) = 0x0;
        At<u8>(loc38, 0xBF0) = 0x0;
        At<u8>(loc0, 0x8) = 0x0;
        At<void*>(loc0, 0x10) = (loc38 + 0x1778);
        At<void*>(loc0, 0x18) = (loc38 + 0xBC0);
        At<u64>(loc0, 0x20) = 0x0;
        At<u64>(loc0, 0x28) = 0xFFFFFFFF;
        At<u64>(loc0, 0x0) = 0xFFFFFFFF;
        Pair2 p5 = Fn_7100268CC8(a1, (u64)v15, (u64)v17, (u8*)v16 + 0x10, (loc38 + 0x2348), G_71013CB16C, (u8*)v18 + 0x618, (loc38 + 0x233C), (u64)At<u64>(loc0, 0x0), (u64)At<u8>(loc0, 0x8), (u64)At<void*>(loc0, 0x10), (u64)At<void*>(loc0, 0x18), (u64)At<u64>(loc0, 0x20), (u64)At<u64>(loc0, 0x28));
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u32 v19 = (u32)At<u8>(loc38, 0xBF0);
        u64 m70;
        u64 m69;
        if (v19 != 0) {
            u64 v20 = At<u64>(loc38, 0xBD8);
            u64 v21 = At<u64>(loc38, 0xBC8);
            u64 m62;
            u64 m61;
            if (v21 == v20) {
                m62 = v20;
                m61 = r5;
            } else {
                u64 m54;
                u64 m53;
                if (v20 == 0) {
                    m54 = v20;
                    m53 = r5;
                } else {
                    u64 v22 = At<u64>(G_710182C348, 0x10);
                    u64 v23 = At<u64>(G_710182C348, 0);
                    u64 t11 = (u64)(v20 - v23);
                    u64 t12 = (u64)(t11 >> 17);
                    u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                    u64 t14 = (u64)((u8*)v22) + t13;
                    u64 v24 = At<u64>((void*)t14, 0x0);
                    u64 v25 = G_710182C368;
                    u64 t15 = (u64)((v24 == 0x0ull) ? v25 : v24);
                    u64 m46;
                    u64 m45;
                    if (t15 == 0) {
                        m46 = v20;
                        m45 = t15;
                    } else {
                        u64 v26 = At<u64>((void*)t15, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x30);
                        Pair2 p6 = ((Pair2 (*)(u64, u64))v27)(t15, v20);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m46 = y6;
                        m45 = r6;
                    }
                    m54 = m46;
                    m53 = m45;
                }
                m62 = m54;
                m61 = m53;
            }
            m70 = m62;
            m69 = m61;
        } else {
            m70 = y5;
            m69 = r5;
        }
        u32 v28 = (u32)At<u8>(loc38, 0x2330);
        u64 m118;
        u64 m117;
        if (v28 != 0) {
            u64 v29 = At<u64>(loc38, 0x22B0);
            if (v29 != 0) {
                u64 v30 = At<u64>(G_710182C348, 0x10);
                u64 v31 = At<u64>(G_710182C348, 0);
                u64 t16 = (u64)(v29 - v31);
                u64 t17 = (u64)(t16 >> 17);
                u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
                u64 t19 = (u64)((u8*)v30) + t18;
                u64 v32 = At<u64>((void*)t19, 0x0);
                u64 v33 = G_710182C368;
                u64 t20 = (u64)((v32 == 0x0ull) ? v33 : v32);
                if (!(t20 == 0)) {
                    u64 v34 = At<u64>((void*)t20, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x30);
                    ((void (*)(u64, u64))v35)(t20, v29);
                }
            }
            u64 v36 = At<u64>(loc38, 0x2188);
            if (v36 != 0) {
                u64 v37 = At<u64>(G_710182C348, 0x10);
                u64 v38 = At<u64>(G_710182C348, 0);
                u64 t21 = (u64)(v36 - v38);
                u64 t22 = (u64)(t21 >> 17);
                u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                u64 t24 = (u64)((u8*)v37) + t23;
                u64 v39 = At<u64>((void*)t24, 0x0);
                u64 v40 = G_710182C368;
                u64 t25 = (u64)((v39 == 0x0ull) ? v40 : v39);
                if (!(t25 == 0)) {
                    u64 v41 = At<u64>((void*)t25, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x30);
                    Pair2 p8 = ((Pair2 (*)(u64, u64))v42)(t25, v36);
                    u64 y8 = p8.y;
                }
            }
            u32 v43 = (u32)At<u8>(loc38, 0x20C8);
            if (v43 != 0) {
                Pair2 p9 = Fn_b5_Object301C94((loc38 + 0x1C20));
                u64 y9 = p9.y;
            }
            Pair2 p10 = Fn_b5_Object301C94((loc38 + 0x1778));
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            m118 = y10;
            m117 = r10;
        } else {
            m118 = m70;
            m117 = m69;
        }
        u64 m306;
        u64 m305;
        if ((u32)((u32)r5 + 0x1u) == 0) {
            m306 = m118;
            m305 = m117;
        } else {
            u32 t26 = (u32)((u32)r5 & 0x1FFFFu);
            u64 t27 = (u64)((u64)a1 + ((u64)(u32)t26 << 4));
            u64 t28 = (u64)((u8*)t27) + 0x570160ull;
            u64 v44 = At<u64>((void*)t28, 0x0);
            u64 m296;
            u64 m295;
            if (v44 == 0) {
                m296 = m118;
                m295 = m117;
            } else {
                u32 v45 = At<u32>((void*)v44, 0x18);
                u64 m286;
                u64 m285;
                if (v45 != (u32)r5) {
                    m286 = m118;
                    m285 = m117;
                } else {
                    u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                    u32 t29 = (u32)(v46 & 0x6u);
                    u64 m276;
                    u64 m275;
                    if (t29 != 0x2u) {
                        m276 = m118;
                        m275 = m117;
                    } else {
                        u64 v47 = At<u64>((void*)v44, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x10);
                        Pair2 p11 = ((Pair2 (*)(u64, u64))v48)(v44, m118);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 m268;
                        u64 m267;
                        if ((u32)r11 != 0x21C14B0u) {
                            m268 = y11;
                            m267 = r11;
                        } else {
                            Fn_memcpy((u8*)self + 0x6A8, (u64)(u64)(loc38 + 0x2348), 0x30);
                            u32 v49 = (u32)self->mUnk6D8;
                            if (!(v49 != 0)) {
                                self->mUnk6D8 = 0x1;
                            }
                            self->mUnk6A0 = (u32)r5;
                            Fn_710034A094((loc38 + 0xBC0), (u8*)self + 0x2A8);
                            At<u8>(loc38, 0x1510) = 0x0;
                            At<u64>(loc38, 0x1535) = 0x0;
                            At<u32>(loc38, 0x1540) = 0x0;
                            At<u64>(loc38, 0x15C8) = 0x0;
                            At<u64>(loc38, 0x15D0) = 0x0;
                            At<u64>(loc38, 0x1518) = 0x0;
                            At<u64>(loc38, 0x1520) = 0x0;
                            At<u64>(loc38, 0x1528) = 0x0;
                            At<u64>(loc38, 0x1530) = 0x0;
                            At<void*>(loc38, 0x15D8) = (loc38 + 0x1544);
                            At<u32>(loc38, 0x15E0) = 0x0;
                            At<u8>(loc38, 0x15E4) = 0x0;
                            At<u32>(loc38, 0x15E8) = 0x0;
                            At<u64>(loc38, 0x16F0) = 0x0;
                            At<u64>(loc38, 0x16F8) = 0x0;
                            At<void*>(loc38, 0x1700) = (loc38 + 0x15EC);
                            At<u32>(loc38, 0x1708) = 0x0;
                            Fn_memset((loc38 + 0x1710), 0x0, 0x61);
                            At<u8>(loc38, 0x1771) = 0x1;
                            At<u8>(loc38, 0x2330) = 0x1;
                            Fn_71005335C8((loc38 + 0x1778), (loc38 + 0xBC0));
                            u64 v50 = At<u64>(loc38, 0x16F8);
                            if (v50 != 0) {
                                u64 v51 = At<u64>(G_710182C348, 0x10);
                                u64 v52 = At<u64>(G_710182C348, 0);
                                u64 t30 = (u64)(v50 - v52);
                                u64 t31 = (u64)(t30 >> 17);
                                u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                                u64 t33 = (u64)((u8*)v51) + t32;
                                u64 v53 = At<u64>((void*)t33, 0x0);
                                u64 v54 = G_710182C368;
                                u64 t34 = (u64)((v53 == 0x0ull) ? v54 : v53);
                                if (!(t34 == 0)) {
                                    u64 v55 = At<u64>((void*)t34, 0x0);
                                    u64 v56 = At<u64>((void*)v55, 0x30);
                                    ((void (*)(u64, u64))v56)(t34, v50);
                                }
                            }
                            u64 v57 = At<u64>(loc38, 0x15D0);
                            if (v57 != 0) {
                                u64 v58 = At<u64>(G_710182C348, 0x10);
                                u64 v59 = At<u64>(G_710182C348, 0);
                                u64 t35 = (u64)(v57 - v59);
                                u64 t36 = (u64)(t35 >> 17);
                                u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
                                u64 t38 = (u64)((u8*)v58) + t37;
                                u64 v60 = At<u64>((void*)t38, 0x0);
                                u64 v61 = G_710182C368;
                                u64 t39 = (u64)((v60 == 0x0ull) ? v61 : v60);
                                if (!(t39 == 0)) {
                                    u64 v62 = At<u64>((void*)t39, 0x0);
                                    u64 v63 = At<u64>((void*)v62, 0x30);
                                    Pair2 p17 = ((Pair2 (*)(u64, u64))v63)(t39, v57);
                                    u64 y17 = p17.y;
                                }
                            }
                            u32 v64 = (u32)At<u8>(loc38, 0x1510);
                            if (v64 != 0) {
                                Pair2 p18 = Fn_b5_Object301C94((loc38 + 0x1068));
                                u64 y18 = p18.y;
                            }
                            Fn_b5_Object301C94((loc38 + 0xBC0));
                            u32 v65 = (u32)At<u8>(loc38, 0x2330);
                            At<u8>(loc38, 0xBB8) = (u8)v65;
                            if (v65 != 0) {
                                Fn_7100302F70((loc38 + 0x0), (loc38 + 0x1778));
                            }
                            Pair2 p21 = Fn_InitFD4B3C(v44, (loc38 + 0x0), 0x1);
                            u64 r21 = p21.x;
                            u64 y21 = p21.y;
                            u32 v66 = (u32)At<u8>(loc38, 0xBB8);
                            u64 m214;
                            u64 m213;
                            if (v66 != 0) {
                                u64 v67 = At<u64>(loc38, 0xB38);
                                if (v67 != 0) {
                                    u64 v68 = At<u64>(G_710182C348, 0x10);
                                    u64 v69 = At<u64>(G_710182C348, 0);
                                    u64 t40 = (u64)(v67 - v69);
                                    u64 t41 = (u64)(t40 >> 17);
                                    u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                                    u64 t43 = (u64)((u8*)v68) + t42;
                                    u64 v70 = At<u64>((void*)t43, 0x0);
                                    u64 v71 = G_710182C368;
                                    u64 t44 = (u64)((v70 == 0x0ull) ? v71 : v70);
                                    if (!(t44 == 0)) {
                                        u64 v72 = At<u64>((void*)t44, 0x0);
                                        u64 v73 = At<u64>((void*)v72, 0x30);
                                        ((void (*)(u64, u64))v73)(t44, v67);
                                    }
                                }
                                u64 v74 = At<u64>(loc38, 0xA10);
                                if (v74 != 0) {
                                    u64 v75 = At<u64>(G_710182C348, 0x10);
                                    u64 v76 = At<u64>(G_710182C348, 0);
                                    u64 t45 = (u64)(v74 - v76);
                                    u64 t46 = (u64)(t45 >> 17);
                                    u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
                                    u64 t48 = (u64)((u8*)v75) + t47;
                                    u64 v77 = At<u64>((void*)t48, 0x0);
                                    u64 v78 = G_710182C368;
                                    u64 t49 = (u64)((v77 == 0x0ull) ? v78 : v77);
                                    if (!(t49 == 0)) {
                                        u64 v79 = At<u64>((void*)t49, 0x0);
                                        u64 v80 = At<u64>((void*)v79, 0x30);
                                        Pair2 p23 = ((Pair2 (*)(u64, u64))v80)(t49, v74);
                                        u64 y23 = p23.y;
                                    }
                                }
                                u32 v81 = (u32)At<u8>(loc38, 0x950);
                                if (v81 != 0) {
                                    Pair2 p24 = Fn_b5_Object301C94((loc38 + 0x4A8));
                                    u64 y24 = p24.y;
                                }
                                Pair2 p25 = Fn_b5_Object301C94((loc38 + 0x0));
                                u64 r25 = p25.x;
                                u64 y25 = p25.y;
                                m214 = y25;
                                m213 = r25;
                            } else {
                                m214 = y21;
                                m213 = r21;
                            }
                            u32 v82 = (u32)At<u8>(loc38, 0x2330);
                            u64 m261;
                            u64 m260;
                            if (v82 != 0) {
                                u64 v83 = At<u64>(loc38, 0x22B0);
                                if (v83 != 0) {
                                    u64 v84 = At<u64>(G_710182C348, 0x10);
                                    u64 v85 = At<u64>(G_710182C348, 0);
                                    u64 t50 = (u64)(v83 - v85);
                                    u64 t51 = (u64)(t50 >> 17);
                                    u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
                                    u64 t53 = (u64)((u8*)v84) + t52;
                                    u64 v86 = At<u64>((void*)t53, 0x0);
                                    u64 v87 = G_710182C368;
                                    u64 t54 = (u64)((v86 == 0x0ull) ? v87 : v86);
                                    if (!(t54 == 0)) {
                                        u64 v88 = At<u64>((void*)t54, 0x0);
                                        u64 v89 = At<u64>((void*)v88, 0x30);
                                        ((void (*)(u64, u64))v89)(t54, v83);
                                    }
                                }
                                u64 v90 = At<u64>(loc38, 0x2188);
                                if (v90 != 0) {
                                    u64 v91 = At<u64>(G_710182C348, 0x10);
                                    u64 v92 = At<u64>(G_710182C348, 0);
                                    u64 t55 = (u64)(v90 - v92);
                                    u64 t56 = (u64)(t55 >> 17);
                                    u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
                                    u64 t58 = (u64)((u8*)v91) + t57;
                                    u64 v93 = At<u64>((void*)t58, 0x0);
                                    u64 v94 = G_710182C368;
                                    u64 t59 = (u64)((v93 == 0x0ull) ? v94 : v93);
                                    if (!(t59 == 0)) {
                                        u64 v95 = At<u64>((void*)t59, 0x0);
                                        u64 v96 = At<u64>((void*)v95, 0x30);
                                        Pair2 p27 = ((Pair2 (*)(u64, u64))v96)(t59, v90);
                                        u64 y27 = p27.y;
                                    }
                                }
                                u32 v97 = (u32)At<u8>(loc38, 0x20C8);
                                if (v97 != 0) {
                                    Pair2 p28 = Fn_b5_Object301C94((loc38 + 0x1C20));
                                    u64 y28 = p28.y;
                                }
                                Pair2 p29 = Fn_b5_Object301C94((loc38 + 0x1778));
                                u64 r29 = p29.x;
                                u64 y29 = p29.y;
                                m261 = y29;
                                m260 = r29;
                            } else {
                                m261 = m214;
                                m260 = m213;
                            }
                            m268 = m261;
                            m267 = m260;
                        }
                        m276 = m268;
                        m275 = m267;
                    }
                    m286 = m276;
                    m285 = m275;
                }
                m296 = m286;
                m295 = m285;
            }
            m306 = m296;
            m305 = m295;
        }
        u64 v98 = self->mUnk20;
        u64 v99 = At<u64>((void*)v98, 0xF0);
        u64 v100 = (u64)(s32)At<u32>((void*)v98, 0xE8);
        u64 m315;
        u64 m322;
        if ((u32)v100 == 0) {
            m315 = v99;
            goto tail1;
        }
        {
            u64 t60 = (u64)(v100 << 2);
            u64 l7 = v99;
            u64 l8 = t60;
            for (;;) {
                u32 v101 = At<u32>((void*)l7, 0x0);
                if (v101 == 0xE860F513u) {
                    m315 = l7;
                    goto tail1;
                } else {
                    u64 t61 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                        u64 nl8 = t61;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m322 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t62 = (u64)&((f32*)(v99))[v100];
            u64 m318;
            if ((u8*)m315 == (u8*)t62) {
                m318 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v102 = At<u64>((void*)v98, 0xB0);
                u64 t63 = (u64)(m315 - v99);
                u64 t64 = (u64)(v102 + t63);
                m318 = t64;
            }
            m322 = m318;
        }
        tail2:;
        u32 v103 = At<u32>((void*)m322, 0x0);
        u64 m377;
        if ((u32)(v103 + 0x1u) == 0) {
            m377 = m305;
        } else {
            u64 t65 = (u64)((u64)v103 & 0x1FFFFull);
            u64 t66 = (u64)((Stride<16>*)(u64)a1 + t65);
            u64 t67 = (u64)((u8*)t66) + 0x570160ull;
            u64 v104 = At<u64>((void*)t67, 0x0);
            u64 m364;
            if (v104 == 0) {
                m364 = m305;
            } else {
                u32 v105 = At<u32>((void*)v104, 0x18);
                u64 m351;
                if (v105 != v103) {
                    m351 = m305;
                } else {
                    u32 v106 = (u32)At<u8>((void*)v104, 0x1C);
                    u32 t68 = (u32)(v106 & 0x6u);
                    u64 m338;
                    if (t68 != 0x2u) {
                        m338 = m305;
                    } else {
                        u64 v107 = At<u64>((void*)v104, 0x0);
                        u64 v108 = At<u64>((void*)v107, 0x10);
                        u64 r30 = ((u64 (*)(u64, u64))v108)(v104, m306);
                        u64 m332;
                        if ((u32)r30 != 0xE860F513u) {
                            m332 = r30;
                        } else {
                            u64 r31 = _ZN16CDamageComponent15InstantKillSelfEP12StateContext(v104, a1);
                            m332 = r31;
                        }
                        m338 = m332;
                    }
                    m351 = m338;
                }
                m364 = m351;
            }
            m377 = m364;
        }
        m406 = m377;
        goto tail0;
    } else {
        u64 v109 = At<u64>((void*)v0, 0xF0);
        u64 v110 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m390;
        u64 m396;
        if ((u32)v110 == 0) {
            m390 = v109;
            goto tail3;
        }
        {
            u64 t69 = (u64)(v110 << 2);
            u64 l9 = v109;
            u64 l10 = t69;
            for (;;) {
                u32 v111 = At<u32>((void*)l9, 0x0);
                if (v111 == 0x86692789u) {
                    m390 = l9;
                    goto tail3;
                } else {
                    u64 t70 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                        u64 nl10 = t70;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m396 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t71 = (u64)&((f32*)(v109))[v110];
            u64 m393;
            if (m390 == t71) {
                m393 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v112 = At<u64>((void*)v0, 0xB0);
                u64 t72 = (u64)(m390 - v109);
                u64 t73 = (u64)(v112 + t72);
                m393 = t73;
            }
            m396 = m393;
        }
        tail4:;
        u32 v113 = At<u32>((void*)m396, 0x0);
        if ((u32)(v113 + 0x1u) == 0) {
            m406 = r0;
            goto tail0;
        } else {
            u64 t74 = (u64)((u64)v113 & 0x1FFFFull);
            u64 t75 = (u64)((Stride<16>*)(u64)a1 + t74);
            u64 t76 = (u64)((u8*)t75) + 0x570160ull;
            u64 v114 = At<u64>((void*)t76, 0x0);
            if (v114 == 0) {
                m406 = r0;
                goto tail0;
            } else {
                u32 v115 = At<u32>((void*)v114, 0x18);
                if (v115 != v113) {
                    m406 = r0;
                    goto tail0;
                } else {
                    u32 v116 = (u32)At<u8>((void*)v114, 0x1C);
                    u32 t77 = (u32)(v116 & 0x6u);
                    if (t77 != 0x2u) {
                        m406 = r0;
                        goto tail0;
                    } else {
                        u64 v117 = At<u64>((void*)v114, 0x0);
                        u64 v118 = At<u64>((void*)v117, 0x10);
                        u64 r32 = ((u64 (*)(u64, f32, f32))v118)(v114, t0, 3.0f);
                        if ((u32)r32 != 0x86692789u) {
                            m406 = r32;
                            goto tail0;
                        } else {
                            return Fn_71009E9C40(v114, a1, 0x2);
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m406;
    }
}
