// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101783960[] __asm__("g_7101783960");
extern u8 G_71017839D0[] __asm__("g_71017839D0");
extern u8 G_7101783A40[] __asm__("g_7101783A40");
extern u8 G_7101783A80[] __asm__("g_7101783A80");
extern u64 G_71018231A0 __asm__("g_71018231A0");
extern u64 G_71018231E8 __asm__("g_71018231E8");
extern u64 G_71018231F0 __asm__("g_71018231F0");
extern u64 G_71018237E0 __asm__("g_71018237E0");
void Fn_7100052C54(void*, void*, void*, void*, u64) __asm__("Fn_7100052C54");
void Fn_710007BAE0(void*, u32, u32, u64) __asm__("Fn_710007BAE0");
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj111BF0 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x633];
    u64 mUnk640;  // 0x640
    u64 mUnk648;  // 0x648
    u32 mUnk650;  // 0x650
    u8 mPad654[0x44];
    u64 mUnk698;  // 0x698
    u64 mUnk6A0;  // 0x6A0
    u32 mUnk6A8;  // 0x6A8
    u8 mPad6AC[0x2CC];
    u64 mUnk978;  // 0x978
};

u64 Fn_7100111BF0(Obj111BF0* self, u8* a1, u64 a2, u8* a3, u64 a4) __asm__("Fn_7100111BF0");

// 0x7100111BF0
u64 Fn_7100111BF0(Obj111BF0* self, u8* a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x640];
    u64 v0 = At<u64>(a3, 0x8);
    u32 v1 = At<u32>(a1, 0x0);
    u64 m112;
    if ((v0 != 0x0ull) ? v1 > 0x1u : 1) {
        m112 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)(u64)self + 0x1010ull);
        At<u64>(frame, 0x0) = a2;
        At<u64>(frame, 0x8) = t0;
        At<u8>((void*)t0, 0x0) = 0x1;
        u64 v2 = self->mUnk978;
        u32 t1 = (u32)(((u32)a4 != 0x0u) ? 1 : 0);
        u64 v3 = G_71018237E0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        ((void (*)(void*, u64))v4)((u8*)v2 + 0x28, 0x1);
        self->mUnk640 = 0x0;
        self->mUnk648 = 0xFFFFFFFFFFFFFFFF;
        self->mUnk650 = 0x0;
        self->mUnk698 = 0x0;
        self->mUnk6A0 = 0xFFFFFFFFFFFFFFFF;
        self->mUnk6A8 = 0x0;
        u64 v5 = At<u64>(a1, 0x208);
        Fn_7100108120((frame + 0x590), v5, 0x0);
        u64 v6 = G_71018231A0;
        u64 v7 = At<u64>(frame, 0x598);
        At<u32>(frame, 0x5C0) = t1;
        u64 t2 = (u64)(v7 | 0x4000000000000000ull);
        At<void*>(frame, 0x5B0) = (u8*)v6 + 0x10;
        At<u64>(frame, 0x5B8) = 0x40000003E;
        At<void*>(frame, 0x590) = G_7101783960;
        At<u64>(frame, 0x598) = t2;
        u64 v8 = G_71018231E8;
        Fn_7100108120((frame + 0x550), v8, 0x0);
        At<void*>(frame, 0x570) = G_7101783A40;
        At<u64>(frame, 0x578) = 0x50000006D;
        u64 v9 = At<u64>(a3, 0x0);
        u64 v10 = At<u64>(a3, 0x8);
        At<void*>(frame, 0x550) = G_71017839D0;
        At<u64>(frame, 0x580) = v9;
        At<u64>(frame, 0x588) = v10;
        u64 v11 = (u64)(s8)self->mUnk0C;
        u64 v12 = At<u64>(frame, 0x560);
        u64 t3 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x2CCu);
        u64 t4 = (u64)(v12 | 0x200000000000ull);
        At<u64>(frame, 0x560) = t4;
        f32 v13 = At<f32>((void*)t3, 0x168);
        f32 v14 = At<f32>((void*)t3, 0x16C);
        u64 v15 = At<u64>((void*)t3, 0x140);
        u64 v16 = At<u64>((void*)t3, 0x148);
        u64 v17 = At<u64>((void*)t3, 0x160);
        u64 v18 = At<u64>((void*)t3, 0x150);
        u64 v19 = At<u64>((void*)t3, 0x158);
        Fn_7100108120((frame + 0x4E0), v8, 0x0);
        At<u64>(frame, 0x510) = v15;
        At<u64>(frame, 0x518) = v16;
        u64 v20 = G_71018231F0;
        At<u64>(frame, 0x530) = v17;
        At<u64>(frame, 0x520) = v18;
        At<u64>(frame, 0x528) = v19;
        At<f32>(frame, 0x538) = v13;
        At<f32>(frame, 0x53C) = v14;
        At<void*>(frame, 0x4E0) = G_7101783A80;
        At<void*>(frame, 0x500) = (u8*)v20 + 0x10;
        At<u64>(frame, 0x508) = 0x700000052;
        At<u64>(frame, 0x540) = 0x0;
        At<u64>(frame, 0x548) = 0x3F80000000000000;
        u64 v21 = At<u64>(frame, 0x4E8);
        u64 v22 = At<u64>(frame, 0x4F0);
        u64 t5 = (u64)(v22 | 0x40000ull);
        At<u64>(frame, 0x4F0) = t5;
        u64 r4 = Fn_memset((frame + 0x2F8), 0x0, 0x1E8);
        u32 v23 = At<u32>(frame, 0x5A8);
        u32 v24 = At<u32>(frame, 0x5AC);
        u64 v25 = At<u64>(frame, 0x598);
        u64 v26 = At<u64>(frame, 0x5A0);
        At<void*>(frame, 0x440) = (frame + 0x590);
        At<u16>(frame, 0x2FC) = 0x1;
        At<u32>(frame, 0x2E0) = v24;
        At<u64>(frame, 0x300) = v25;
        At<u64>(frame, 0x308) = v26;
        u32 m0;
        if ((u32)(v24 + 0x2u) != 0) {
            m0 = v24;
        } else {
            u32 v27 = At<u32>(frame, 0x56C);
            At<u32>(frame, 0x2E0) = v27;
            m0 = v27;
        }
        u64 v28 = At<u64>(frame, 0x558);
        u64 v29 = At<u64>(frame, 0x560);
        u64 v30 = At<u64>(a1, 0x208);
        At<void*>(frame, 0x448) = (frame + 0x550);
        u32 v31 = At<u32>(frame, 0x568);
        At<u64>(frame, 0x310) = v28;
        At<u64>(frame, 0x318) = v29;
        u64 t6 = (u64)(v28 | v25);
        u64 t7 = (u64)(v29 | v26);
        u32 t8 = (u32)(v31 | v23);
        u64 t9 = (u64)((v30 == 0x0ull) ? 0x0ull : (u64)(u64)((u8*)a1 + 0x8));
        At<u64>(frame, 0x2E8) = t6;
        At<u64>(frame, 0x2F0) = t7;
        At<u32>(frame, 0x2F8) = t8;
        u32 m81;
        if (v30 == 0) {
            m81 = 0x2;
        } else {
            u32 v32 = (u32)At<u16>(a1, 0x24);
            u32 m71;
            if ((u64)v32 == 0) {
                u32 v33 = (u32)At<u16>(a1, 0x26);
                u32 m32;
                if (v33 != 0) {
                    if (!((u32)(m0 + 0x2u) != 0)) {
                        u32 v34 = At<u32>(a1, 0x8);
                        At<u32>(frame, 0x2E0) = v34;
                    }
                    u64 v35 = At<u64>(a1, 0x10);
                    u64 v36 = At<u64>(a1, 0x18);
                    u64 t10 = (u64)(v35 | t6);
                    u64 t11 = (u64)(v36 | t7);
                    At<u64>(frame, 0x2E8) = t10;
                    u32 v37 = At<u32>(a1, 0x20);
                    At<u64>(frame, 0x2F0) = t11;
                    u32 t12 = (u32)(v37 | t8);
                    At<u32>(frame, 0x2F8) = t12;
                    u64 m7;
                    u32 m9;
                    if (v32 == 0) {
                        m7 = r4;
                        m9 = 0x2;
                    } else {
                        u64 t13 = (u64)((u64)v32 << 4);
                        u64 m2;
                        u64 l0 = 0x0;
                        u64 l1 = 0x168;
                        for (;;) {
                            u64 t14 = (u64)((u64)(u64)a1 + l0);
                            u64 t15 = (u64)(a1) + l1;
                            u64 v38 = At<u64>((void*)t15, 0x0);
                            u64 v39 = At<u64>((void*)t14, 0x28);
                            u64 v40 = At<u64>((void*)t14, 0x30);
                            u64 t16 = (u64)((u64)(u64)((frame + 0x2E0)) + l0);
                            u64 t17 = (u64)((u64)(u64)((frame + 0x2E0)) + l1);
                            At<u64>((void*)t16, 0x40) = v39;
                            At<u64>((void*)t16, 0x48) = v40;
                            At<u64>((void*)t17, 0x8) = v38;
                            if (t13 != (u64)(u64)((u8*)l0 + 0x10)) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m2 = t16;
                                break;
                            }
                        }
                        u32 t18 = (u32)(v32 + 0x2u);
                        At<u16>(frame, 0x2FC) = (u16)t18;
                        m7 = m2;
                        m9 = t18;
                    }
                    u32 v41 = (u32)At<u16>((void*)t9, 0x1E);
                    if (v41 != 0) {
                        u32 v42 = (u32)At<u16>(frame, 0x2FE);
                        u64 t19 = (u64)(t9 + 0x20ull);
                        u32 t20 = (u32)(0x14u - v41);
                        u64 t21 = (u64)(t9 + 0x160ull);
                        u32 t22 = (u32)(-v42);
                        u64 l2 = m7;
                        u64 l3 = (u64)t20;
                        for (;;) {
                            u64 t23 = (u64)(t19 + ((u64)(u32)(u32)l3 << 4));
                            u64 t24 = (u64)((u8*)t21) + ((u64)(u32)(u32)l3 << 3);
                            u64 v43 = At<u64>((void*)t24, 0x0);
                            u32 t25 = (u32)(t22 + (u32)l3);
                            u64 t26 = (u64)((u64)(u64)((frame + 0x300)) + ((u64)(u32)t25 << 4));
                            u32 t27 = (u32)((u32)l3 + 0x1u);
                            u64 v44 = At<u64>((void*)t23, 0x0);
                            u64 v45 = At<u64>((void*)t23, 0x8);
                            At<u64>((void*)t26, 0x0) = v44;
                            At<u64>((void*)t26, 0x8) = v45;
                            u64 t28 = (u64)((frame + 0x440)) + ((u64)(u32)t25 << 3);
                            At<u64>((void*)t28, 0x0) = v43;
                            if (t27 != 0x14u) {
                                u64 nl2 = v44;
                                u64 nl3 = (u64)t27;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 t29 = (u32)(v42 + v41);
                        At<u16>(frame, 0x2FE) = (u16)t29;
                    }
                    m32 = m9;
                } else {
                    m32 = 0x2;
                }
                m71 = m32;
            } else {
                if (!((u32)(m0 + 0x2u) != 0)) {
                    u32 v46 = At<u32>(a1, 0x8);
                    At<u32>(frame, 0x2E0) = v46;
                }
                u64 v47 = At<u64>(a1, 0x10);
                u64 v48 = At<u64>(a1, 0x18);
                u64 t30 = (u64)(v47 | t6);
                u64 t31 = (u64)(v48 | t7);
                At<u64>(frame, 0x2E8) = t30;
                u32 v49 = At<u32>(a1, 0x20);
                At<u64>(frame, 0x2F0) = t31;
                u32 t32 = (u32)(v49 | t8);
                At<u32>(frame, 0x2F8) = t32;
                u64 m46;
                u32 m48;
                if (v32 == 0) {
                    m46 = r4;
                    m48 = 0x2;
                } else {
                    u64 t33 = (u64)((u64)v32 << 4);
                    u64 m41;
                    u64 l4 = 0x0;
                    u64 l5 = 0x168;
                    for (;;) {
                        u64 t34 = (u64)((u64)(u64)a1 + l4);
                        u64 t35 = (u64)(a1) + l5;
                        u64 v50 = At<u64>((void*)t35, 0x0);
                        u64 v51 = At<u64>((void*)t34, 0x28);
                        u64 v52 = At<u64>((void*)t34, 0x30);
                        u64 t36 = (u64)((u64)(u64)((frame + 0x2E0)) + l4);
                        u64 t37 = (u64)((u64)(u64)((frame + 0x2E0)) + l5);
                        At<u64>((void*)t36, 0x40) = v51;
                        At<u64>((void*)t36, 0x48) = v52;
                        At<u64>((void*)t37, 0x8) = v50;
                        if (t33 != (u64)(u64)((u8*)l4 + 0x10)) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m41 = t36;
                            break;
                        }
                    }
                    u32 t38 = (u32)(v32 + 0x2u);
                    At<u16>(frame, 0x2FC) = (u16)t38;
                    m46 = m41;
                    m48 = t38;
                }
                u32 v53 = (u32)At<u16>((void*)t9, 0x1E);
                if (v53 != 0) {
                    u32 v54 = (u32)At<u16>(frame, 0x2FE);
                    u64 t39 = (u64)(t9 + 0x20ull);
                    u32 t40 = (u32)(0x14u - v53);
                    u64 t41 = (u64)(t9 + 0x160ull);
                    u32 t42 = (u32)(-v54);
                    u64 l6 = m46;
                    u64 l7 = (u64)t40;
                    for (;;) {
                        u64 t43 = (u64)(t39 + ((u64)(u32)(u32)l7 << 4));
                        u64 t44 = (u64)((u8*)t41) + ((u64)(u32)(u32)l7 << 3);
                        u64 v55 = At<u64>((void*)t44, 0x0);
                        u32 t45 = (u32)(t42 + (u32)l7);
                        u64 t46 = (u64)((u64)(u64)((frame + 0x300)) + ((u64)(u32)t45 << 4));
                        u32 t47 = (u32)((u32)l7 + 0x1u);
                        u64 v56 = At<u64>((void*)t43, 0x0);
                        u64 v57 = At<u64>((void*)t43, 0x8);
                        At<u64>((void*)t46, 0x0) = v56;
                        At<u64>((void*)t46, 0x8) = v57;
                        u64 t48 = (u64)((frame + 0x440)) + ((u64)(u32)t45 << 3);
                        At<u64>((void*)t48, 0x0) = v55;
                        if (t47 != 0x14u) {
                            u64 nl6 = v56;
                            u64 nl7 = (u64)t47;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 t49 = (u32)(v54 + v53);
                    At<u16>(frame, 0x2FE) = (u16)t49;
                }
                m71 = m48;
            }
            m81 = m71;
        }
        u64 v58 = At<u64>(frame, 0x0);
        u64 v59 = At<u64>((void*)v58, 0x0);
        u32 v60 = At<u32>(frame, 0x2E0);
        u32 m91;
        u32 m90;
        if (v59 == 0) {
            m91 = v60;
            m90 = m81;
        } else {
            u32 m89;
            if ((u32)(v60 + 0x2u) != 0) {
                m89 = v60;
            } else {
                u32 v61 = At<u32>((void*)v59, 0x1C);
                At<u32>(frame, 0x2E0) = v61;
                m89 = v61;
            }
            u64 v62 = At<u64>((void*)v59, 0x8);
            u64 v63 = At<u64>((void*)v59, 0x10);
            u64 v64 = At<u64>(frame, 0x2E8);
            u64 t50 = (u64)(v64 | v62);
            u64 v65 = At<u64>(frame, 0x2F0);
            u32 v66 = At<u32>((void*)v59, 0x18);
            u64 t51 = (u64)(v65 | v63);
            u32 v67 = At<u32>(frame, 0x2F8);
            At<u64>(frame, 0x2E8) = t50;
            At<u64>(frame, 0x2F0) = t51;
            u32 t52 = (u32)(v67 | v66);
            u64 t53 = (u64)((u64)(u64)((frame + 0x300)) + ((u64)(u16)m81 << 4));
            At<u32>(frame, 0x2F8) = t52;
            u32 t54 = (u32)(m81 + 0x1u);
            u64 v68 = At<u64>((void*)v59, 0x8);
            u64 v69 = At<u64>((void*)v59, 0x10);
            u64 t55 = (u64)((u64)m81 & 0xFFFFull);
            At<u64>((void*)t53, 0x0) = v68;
            At<u64>((void*)t53, 0x8) = v69;
            u64 t56 = (u64)((frame + 0x440)) + (t55 << 3);
            At<u64>((void*)t56, 0x0) = v59;
            m91 = m89;
            m90 = t54;
        }
        if (!((u32)(m91 + 0x2u) != 0)) {
            u32 v70 = At<u32>(frame, 0x4FC);
            At<u32>(frame, 0x2E0) = v70;
        }
        u64 t57 = (u64)((u64)(u64)((frame + 0x300)) + ((u64)(u16)m90 << 4));
        u64 t58 = (u64)((u64)m90 & 0xFFFFull);
        At<u32>(frame, 0x188) = 0x0;
        At<u64>((void*)t57, 0x0) = v21;
        At<u64>((void*)t57, 0x8) = t5;
        u64 v71 = At<u64>(frame, 0x2F0);
        u64 t59 = (u64)((frame + 0x440)) + (t58 << 3);
        At<void*>((void*)t59, 0x0) = (frame + 0x4E0);
        u64 v72 = At<u64>(frame, 0x2E8);
        u32 v73 = At<u32>(frame, 0x4F8);
        At<u32>(frame, 0x1B0) = 0xFFFFFFFF;
        At<u8>(frame, 0x2DC) = 0x0;
        u64 t60 = (u64)(v72 | v21);
        u64 t61 = (u64)(v71 | t5);
        At<u64>(frame, 0x2E8) = t60;
        u32 v74 = At<u32>(frame, 0x2F8);
        At<u64>(frame, 0x2F0) = t61;
        u32 t62 = (u32)(v74 | v73);
        At<u64>(frame, 0x1B8) = 0x0;
        At<u64>(frame, 0x1C0) = 0x0;
        At<u32>(frame, 0x2F8) = t62;
        u32 t63 = (u32)(m90 + 0x1u);
        At<u16>(frame, 0x2FC) = (u16)t63;
        At<u64>(frame, 0x180) = 0xFFFFFFFFFFFFFFFF;
        Fn_7100052C54((frame + 0x10), self, (frame + 0x2E0), (frame + 0x180), 0xFFFFFFFF);
        u64 v75 = At<u64>(frame, 0x18);
        if (!(v75 == 0)) {
            Fn_710007BAE0(self, 0x0, 0x0, (u64)(u32)v0);
            u64 v76 = At<u64>(frame, 0x18);
            if (!(v76 == 0)) {
                u64 v77 = At<u64>(frame, 0x10);
                u64 v78 = At<u64>((void*)v76, 0x0);
                u64 v79 = At<u64>((void*)v78, 0x58);
                ((void (*)(u64, u64, void*))v79)(v76, v77, (frame + 0x20));
            }
        }
        u64 v80 = At<u64>(frame, 0x8);
        At<u8>((void*)v80, 0x0) = 0x0;
        u64 v81 = self->mUnk978;
        u64 v82 = G_71018237E0;
        u64 v83 = At<u64>((void*)v82, 0x0);
        u64 r8 = ((u64 (*)(void*, u32))v83)((u8*)v81 + 0x28, 0x0);
        m112 = r8;
    }
    return m112;
}
