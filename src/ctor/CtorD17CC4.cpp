// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u64 G_7101823770 __asm__("g_7101823770");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0");
u64 Fn_7100052C54(void*, void*, void*, void*, u32) __asm__("Fn_7100052C54");
u64 Fn_7100055720(void*, void*, u64) __asm__("Fn_7100055720");
void Fn_710007B744(u64, void*) __asm__("Fn_710007B744");
void Fn_710007BF50(void*, void*) __asm__("Fn_710007BF50");
void Fn_Init55450(void*, void*) __asm__("_Z9Init55450P8Obj55450m");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjD17CC4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2D];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x54];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x84];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x54];
    u32 mUnk170;  // 0x170
    u8 mPad174[0xC];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x48];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x8];
    u32 mUnk1DC;  // 0x1DC
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
};

u64 InitD17CC4(ObjD17CC4* self, u64 a1, u8* a2, u8* a3);

// 0x7100D17CC4
u64 InitD17CC4(ObjD17CC4* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x5E8];
    u32 v0 = (u32)self->mUnk35;
    u64 m99;
    if (((v0 >> 2) & 1) == 0) {
        m99 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk180;
        u64 m96;
        if (v1 == 0) {
            m96 = (u64)(u64)self;
        } else {
            At<u32>(loc8, 0x4D4) = 0x0;
            At<u16>(loc8, 0x4D8) = 0x2;
            At<u64>(loc8, 0x4E8) = 0x0;
            At<u64>(loc8, 0x4F0) = 0x0;
            At<u64>(loc8, 0x4F8) = 0x0;
            At<u64>(loc8, 0x500) = 0x0;
            At<u8>(loc8, 0x508) = 0x0;
            At<u16>(loc8, 0x509) = 0xFFFF;
            At<u8>(loc8, 0x50B) = 0x0;
            At<u64>(loc8, 0x510) = 0x1;
            At<u64>(loc8, 0x518) = 0x100000000;
            At<u64>(loc8, 0x520) = 0x0;
            At<u64>(loc8, 0x528) = 0x1;
            u64 v2 = G_71018238A0;
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v2, 0x8);
            At<u32>(loc8, 0x5BC) = 0x1;
            At<u32>(loc8, 0x578) = 0x0;
            At<u32>(loc8, 0x540) = 0xFFFFFFFF;
            At<u64>(loc8, 0x538) = v4;
            At<u64>(loc8, 0x530) = v3;
            At<u16>(loc8, 0x574) = 0xFF0F;
            u64 v5 = At<u64>(G_71013C2D30, 0);
            u64 v6 = At<u64>(G_71013C2D30, 0x8);
            At<u64>(loc8, 0x5C0) = v5;
            u32 v7 = At<u32>(G_7101825398, 0);
            At<u64>(loc8, 0x5C8) = v6;
            At<u64>(loc8, 0x5D0) = 0x3F800000;
            At<u32>(loc8, 0x5D8) = v7;
            u32 v8 = At<u32>(G_710182EFB0, 0);
            At<u32>(loc8, 0x5DC) = v8;
            At<u64>(loc8, 0x5E0) = 0x3F80000000000000;
            u32 v9 = self->mUnk1DC;
            u64 v10 = At<u64>(self, 0x1D4);
            At<u32>(loc8, 0x4E4) = v9;
            At<u64>(loc8, 0x4DC) = v10;
            u32 v11 = self->mUnk1E0;
            At<u32>(loc8, 0x50C) = v11;
            if (!((u64)(u64)((loc8 + 0x50C)) == (u64)((u64)self + 0x1E0))) {
                u32 v12 = self->mUnk1E4;
                if (!(v12 == 0)) {
                    u64 t0 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v12 * (u64)(s64)(s32)0x30u);
                    u64 t1 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                    u64 t2 = (u64)(t1 >> 5);
                    u64 t3 = (u64)(0x30ull + t2 * 0x30ull);
                    Fn_memcpy((loc8 + 0x514), (u8*)self + 0x1E8, t3);
                }
                At<u32>(loc8, 0x510) = v12;
            }
            At<u8>(loc8, 0x4D8) = 0x0;
            At<u32>(loc8, 0x4D4) = 0xB;
            Fn_RenderDrawContext_ApplyStates(a2, (loc8 + 0x4D4));
            u64 v13 = (u64)(s8)At<u8>(a2, 0xC);
            u64 t4 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x2CCu);
            u64 t5 = (u64)(t4 + 0x10ull);
            u64 v14 = self->mUnk00;
            u64 v15 = At<u64>((void*)v14, 0xB0);
            u64 r2 = ((u64 (*)(void*))v15)(self);
            Fn_ViewTransforms_SetView(t5, r2);
            At<u32>(loc8, 0x2D0) = 0xFFFFFFFE;
            Fn_memset((loc8 + 0x2D8), 0x0, 0x1F8);
            u64 v16 = At<u64>(a3, 0x18);
            u32 m55;
            u64 m52;
            u64 m56;
            u32 m57;
            u32 m53;
            if (v16 == 0) {
                m55 = 0xFFFFFFFE;
                m52 = 0x0;
                m56 = 0x0;
                m57 = 0x0;
                m53 = 0x0;
            } else {
                u32 v17 = (u32)At<u16>((void*)v16, 0x1C);
                u32 m47;
                u64 m44;
                u64 m48;
                u32 m49;
                u32 m45;
                if (v17 == 0) {
                    u32 v18 = (u32)At<u16>((void*)v16, 0x1E);
                    u32 m28;
                    u64 m25;
                    u64 m29;
                    u32 m30;
                    u32 m26;
                    if (v18 != 0) {
                        u32 v19 = At<u32>((void*)v16, 0x0);
                        At<u32>(loc8, 0x2D0) = v19;
                        u32 v20 = At<u32>((void*)v16, 0x18);
                        u64 v21 = At<u64>((void*)v16, 0x8);
                        u64 v22 = At<u64>((void*)v16, 0x10);
                        At<u64>(loc8, 0x2D8) = v21;
                        At<u64>(loc8, 0x2E0) = v22;
                        At<u32>(loc8, 0x2E8) = v20;
                        u32 m14;
                        if (v17 == 0) {
                            m14 = v17;
                        } else {
                            u32 m12;
                            u64 l0 = 0x20;
                            u64 l1 = 0x2C;
                            for (;;) {
                                u64 t6 = (u64)(v16 + l0);
                                u64 t7 = (u64)((u64)(u64)((loc8 + 0x2D0)) + l0);
                                u64 v23 = At<u64>((void*)t6, 0x0);
                                u64 v24 = At<u64>((void*)t6, 0x8);
                                At<u64>((void*)t7, 0x0) = v23;
                                At<u64>((void*)t7, 0x8) = v24;
                                u64 t8 = (u64)((u8*)v16) + (l1 << 3);
                                u64 v25 = At<u64>((void*)t8, 0x0);
                                u64 t9 = (u64)((loc8 + 0x2D0)) + (l1 << 3);
                                At<u64>((void*)t9, 0x0) = v25;
                                u32 v26 = (u32)At<u16>((void*)v16, 0x1C);
                                if ((u64)((u64)l1 - 0x2B) < (u64)v26) {
                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                    u64 nl1 = (u64)((u64)l1 + 0x1);
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m12 = v26;
                                    break;
                                }
                            }
                            At<u16>(loc8, 0x2EC) = (u16)m12;
                            m14 = m12;
                        }
                        u32 v27 = (u32)At<u16>((void*)v16, 0x1E);
                        if (v27 != 0) {
                            u32 t10 = (u32)(0x14u - v27);
                            u64 l2 = (u64)t10;
                            for (;;) {
                                u64 t11 = (u64)((u64)((u64)v16 + 0x20) + ((u64)(u32)(u32)l2 << 4));
                                u64 v28 = At<u64>((void*)t11, 0x0);
                                u64 v29 = At<u64>((void*)t11, 0x8);
                                u64 t12 = (u64)((u64)(u64)((loc8 + 0x2F0)) + ((u64)(u32)(u32)l2 << 4));
                                At<u64>((void*)t12, 0x0) = v28;
                                At<u64>((void*)t12, 0x8) = v29;
                                u64 t13 = (u64)((u8*)v16 + 0x160) + ((u64)(u32)(u32)l2 << 3);
                                u64 v30 = At<u64>((void*)t13, 0x0);
                                u64 t14 = (u64)((loc8 + 0x430)) + ((u64)(u32)(u32)l2 << 3);
                                At<u64>((void*)t14, 0x0) = v30;
                                u32 t15 = (u32)((u32)l2 + 0x1u);
                                if (t15 != 0x14u) {
                                    l2 = (u64)t15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v31 = (u32)At<u16>((void*)v16, 0x1E);
                            At<u16>(loc8, 0x2EE) = (u16)v31;
                        }
                        m28 = v19;
                        m25 = v21;
                        m29 = v22;
                        m30 = v20;
                        m26 = m14;
                    } else {
                        m28 = 0xFFFFFFFE;
                        m25 = 0x0;
                        m29 = 0x0;
                        m30 = 0x0;
                        m26 = 0x0;
                    }
                    m47 = m28;
                    m44 = m25;
                    m48 = m29;
                    m49 = m30;
                    m45 = m26;
                } else {
                    u32 v32 = At<u32>((void*)v16, 0x0);
                    At<u32>(loc8, 0x2D0) = v32;
                    u32 v33 = At<u32>((void*)v16, 0x18);
                    u64 v34 = At<u64>((void*)v16, 0x8);
                    u64 v35 = At<u64>((void*)v16, 0x10);
                    At<u64>(loc8, 0x2D8) = v34;
                    At<u64>(loc8, 0x2E0) = v35;
                    At<u32>(loc8, 0x2E8) = v33;
                    u32 m33;
                    if (v17 == 0) {
                        m33 = v17;
                    } else {
                        u32 m31;
                        u64 l3 = 0x20;
                        u64 l4 = 0x2C;
                        for (;;) {
                            u64 t16 = (u64)(v16 + l3);
                            u64 t17 = (u64)((u64)(u64)((loc8 + 0x2D0)) + l3);
                            u64 v36 = At<u64>((void*)t16, 0x0);
                            u64 v37 = At<u64>((void*)t16, 0x8);
                            At<u64>((void*)t17, 0x0) = v36;
                            At<u64>((void*)t17, 0x8) = v37;
                            u64 t18 = (u64)((u8*)v16) + (l4 << 3);
                            u64 v38 = At<u64>((void*)t18, 0x0);
                            u64 t19 = (u64)((loc8 + 0x2D0)) + (l4 << 3);
                            At<u64>((void*)t19, 0x0) = v38;
                            u32 v39 = (u32)At<u16>((void*)v16, 0x1C);
                            if ((u64)((u64)l4 - 0x2B) < (u64)v39) {
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m31 = v39;
                                break;
                            }
                        }
                        At<u16>(loc8, 0x2EC) = (u16)m31;
                        m33 = m31;
                    }
                    u32 v40 = (u32)At<u16>((void*)v16, 0x1E);
                    if (v40 != 0) {
                        u32 t20 = (u32)(0x14u - v40);
                        u64 l5 = (u64)t20;
                        for (;;) {
                            u64 t21 = (u64)((u64)((u64)v16 + 0x20) + ((u64)(u32)(u32)l5 << 4));
                            u64 v41 = At<u64>((void*)t21, 0x0);
                            u64 v42 = At<u64>((void*)t21, 0x8);
                            u64 t22 = (u64)((u64)(u64)((loc8 + 0x2F0)) + ((u64)(u32)(u32)l5 << 4));
                            At<u64>((void*)t22, 0x0) = v41;
                            At<u64>((void*)t22, 0x8) = v42;
                            u64 t23 = (u64)((u8*)v16 + 0x160) + ((u64)(u32)(u32)l5 << 3);
                            u64 v43 = At<u64>((void*)t23, 0x0);
                            u64 t24 = (u64)((loc8 + 0x430)) + ((u64)(u32)(u32)l5 << 3);
                            At<u64>((void*)t24, 0x0) = v43;
                            u32 t25 = (u32)((u32)l5 + 0x1u);
                            if (t25 != 0x14u) {
                                l5 = (u64)t25;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v44 = (u32)At<u16>((void*)v16, 0x1E);
                        At<u16>(loc8, 0x2EE) = (u16)v44;
                    }
                    m47 = v32;
                    m44 = v34;
                    m48 = v35;
                    m49 = v33;
                    m45 = m33;
                }
                m55 = m47;
                m52 = m44;
                m56 = m48;
                m57 = m49;
                m53 = m45;
            }
            u64 v45 = self->mUnk180;
            if (!(v45 == 0)) {
                if (!((u32)(m55 + 0x2u) != 0)) {
                    u32 v46 = At<u32>((void*)v45, 0x1C);
                    At<u32>(loc8, 0x2D0) = v46;
                }
                u64 v47 = At<u64>((void*)v45, 0x8);
                u64 v48 = At<u64>((void*)v45, 0x10);
                u64 t26 = (u64)(m52 | v47);
                u32 v49 = At<u32>((void*)v45, 0x18);
                u64 t27 = (u64)(m56 | v48);
                At<u64>(loc8, 0x2D8) = t26;
                At<u64>(loc8, 0x2E0) = t27;
                u32 t28 = (u32)(m57 | v49);
                u64 t29 = (u64)((u64)(u64)((loc8 + 0x2D0)) + ((u64)(u32)m53 << 4));
                At<u32>(loc8, 0x2E8) = t28;
                u64 v50 = At<u64>((void*)v45, 0x8);
                u64 v51 = At<u64>((void*)v45, 0x10);
                At<u64>((void*)t29, 0x20) = v50;
                At<u64>((void*)t29, 0x28) = v51;
                u64 t30 = (u64)((u64)(u64)((loc8 + 0x2D0)) + ((u64)(u32)m53 << 3));
                At<u64>((void*)t30, 0x160) = v45;
                u32 t31 = (u32)(m53 + 0x1u);
                At<u16>(loc8, 0x2EC) = (u16)t31;
            }
            u32 v52 = At<u32>(a3, 0x3B4);
            At<u64>(loc8, 0x4) = 0xFFFFFFFF;
            At<u32>(loc8, 0x30) = 0xFFFFFFFF;
            At<u64>(loc8, 0x38) = 0x1;
            At<u64>(loc8, 0x40) = 0x0;
            At<u8>(loc8, 0x15C) = 0x0;
            At<u32>(loc8, 0x0) = v52;
            u64 r5 = Fn_7100052C54((loc8 + 0x160), a2, (loc8 + 0x2D0), (loc8 + 0x0), 0xFFFFFFFF);
            u64 v53 = At<u64>(loc8, 0x168);
            u64 m92;
            if (v53 == 0) {
                m92 = r5;
            } else {
                u32 v54 = self->mUnk170;
                At<u32>(loc8, 0x0) = 0x0;
                At<u32>(loc8, 0x28) = v54;
                u32 v55 = self->mUnk118;
                if (!(v55 == 0)) {
                    u64 l6 = (u64)((u64)self + 0x140);
                    u64 l7 = 0x0;
                    u64 l8 = (u64)v55;
                    for (;;) {
                        u64 v56 = At<u64>((void*)l6, -0x18);
                        u64 t32 = (u64)((u64)(u64)((loc8 + 0x8)) + ((u64)(s32)(u32)l7 << 4));
                        u64 t33 = (u64)(l8 - 0x1ull);
                        u32 v57 = At<u32>((void*)l6, -0x8);
                        At<u64>((void*)t32, 0x0) = v56;
                        u32 v58 = At<u32>((void*)l6, 0x0);
                        At<u32>((void*)t32, 0x8) = v57;
                        At<u32>((void*)t32, 0xC) = v58;
                        u32 v59 = At<u32>(loc8, 0x0);
                        u32 t34 = (u32)(v59 + 0x1u);
                        At<u32>(loc8, 0x0) = t34;
                        if (l8 != 0x1ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x28);
                            u64 nl7 = (u64)t34;
                            u64 nl8 = t33;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v60 = self->mUnk90;
                At<u32>(loc8, 0x30) = 0x0;
                At<u32>(loc8, 0x58) = v60;
                u32 v61 = self->mUnk38;
                if (!(v61 == 0)) {
                    u64 l9 = (u64)((u64)self + 0x60);
                    u64 l10 = 0x0;
                    u64 l11 = (u64)v61;
                    for (;;) {
                        u64 v62 = At<u64>((void*)l9, -0x18);
                        u64 t35 = (u64)((u64)(u64)((loc8 + 0x38)) + ((u64)(s32)(u32)l10 << 4));
                        u64 t36 = (u64)(l11 - 0x1ull);
                        u32 v63 = At<u32>((void*)l9, -0x8);
                        At<u64>((void*)t35, 0x0) = v62;
                        u32 v64 = At<u32>((void*)l9, 0x0);
                        At<u32>((void*)t35, 0x8) = v63;
                        At<u32>((void*)t35, 0xC) = v64;
                        u32 v65 = At<u32>(loc8, 0x30);
                        u32 t37 = (u32)(v65 + 0x1u);
                        At<u32>(loc8, 0x30) = t37;
                        if (l11 != 0x1ull) {
                            u64 nl9 = (u64)((u64)l9 + 0x28);
                            u64 nl10 = (u64)t37;
                            u64 nl11 = t36;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v66 = self->mUnk1D0;
                u64 r6 = Fn_7100055720(a2, (loc8 + 0x0), (JUNK_X(2)));
                if (!((((u32)r6 >> 0) & 1) == 0)) {
                    u64 v67 = At<u64>(a2, 0x6F0);
                    if (!(v67 == 0)) {
                        u64 v68 = At<u64>(a2, 0x978);
                        Fn_710007BF50((u8*)a2 + 0x9B0, a2);
                        u64 v69 = At<u64>(a2, 0x640);
                        if (v69 == 0) {
                            u64 v70 = At<u64>(a2, 0x698);
                            if (v70 != 0) {
                                Fn_Init55450(a2, (u8*)v68 + 0x28);
                            }
                        } else {
                            Fn_Init55450(a2, (u8*)v68 + 0x28);
                        }
                        u64 v71 = At<u64>(a2, 0x6F0);
                        Fn_710007B744(v71, a2);
                        u64 v72 = G_7101823770;
                        u64 v73 = At<u64>((void*)v72, 0x0);
                        ((void (*)(void*, u32, u32, u32, u32, u32))v73)((u8*)v68 + 0x28, 0x5, 0x0, 0x4, 0x0, (u64)v66);
                    }
                }
                u64 v74 = At<u64>(loc8, 0x168);
                u64 m90;
                if (v74 == 0) {
                    m90 = v74;
                } else {
                    u64 v75 = At<u64>(loc8, 0x160);
                    u64 v76 = At<u64>((void*)v74, 0x0);
                    u64 v77 = At<u64>((void*)v76, 0x58);
                    u64 r12 = ((u64 (*)(u64, u64, void*))v77)(v74, v75, (loc8 + 0x170));
                    m90 = r12;
                }
                m92 = m90;
            }
            m96 = m92;
        }
        m99 = m96;
    }
    return m99;
}
