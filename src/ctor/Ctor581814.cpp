// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71019DB260[] __asm__("g_71019DB260") __attribute__((aligned(8)));
u64 Fn_710005ECE0(void*, u64, void*) __asm__("Fn_710005ECE0");
u64 Fn_71004E5B18(void*, u64, void*) __asm__("Fn_71004E5B18");
u64 Fn_71008DC3B4(u64, void*) __asm__("Fn_71008DC3B4");
u64 Fn_71011FEB80(void*) __asm__("Fn_71011FEB80");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj581814 {
    u8 mPad0[0x70];
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xB8];
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u64 mUnk160;  // 0x160
};

u64 Fn_7100581814(Obj581814* self, u8* a1) __asm__("Fn_7100581814");

// 0x7100581814
u64 Fn_7100581814(Obj581814* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x30);
    u32 v1 = At<u32>(G_71013CB294, 0);
    u32 v2 = At<u32>((void*)v0, 0x8);
    u64 m358;
    if (v2 == v1) {
        m358 = (u64)(u64)self;
    } else {
        u64 v3 = self->mUnk78;
        u32 v4 = self->mUnk70;
        u64 t0 = (u64)(v3 + (u64)(s64)(s32)v4 * (u64)(s64)(s32)0x14u);
        u64 t1 = (u64)(s32)v4;
        u64 m8;
        u64 m6;
        if ((s32)v4 < (s32)0x1u) {
            m8 = v3;
            m6 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)(t1 + (t1 << 2));
            u64 t3 = (u64)(t2 << 2);
            u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t5 = (u64)(t4 >> 4);
            u64 m2;
            u32 m0;
            u64 l0 = (u64)(u64)self;
            u64 l1 = v3;
            u64 l2 = t5;
            for (;;) {
                u64 t6 = (u64)(l2 >> 1);
                u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                u64 t8 = (u64)(l2 + t7);
                u64 t9 = (u64)(l1 + t6 * 0x14ull);
                u32 v5 = At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)((v5 < v2) ? t8 : t6);
                u64 t11 = (u64)((v5 < v2) ? (u64)((u64)t9 + 0x14) : l1);
                if ((s64)t10 > (s64)0x0ull) {
                    u64 nl0 = (u64)v5;
                    u64 nl1 = t11;
                    u64 nl2 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m2 = t11;
                    m0 = v5;
                    break;
                }
            }
            m8 = m2;
            m6 = (u64)m0;
        }
        u32 m46;
        u64 m48;
        u64 m47;
        u64 m45;
        u64 m43;
        if (t0 == m8) {
            At<void*>(loc8, 0x0) = (u8*)v0 + 0x8;
            At<u64>(loc8, 0x8) = 0x1;
            u64 r0 = Fn_71004E5B18(self, 0xA, (loc8 + 0x0));
            u64 v6 = self->mUnk78;
            u32 v7 = self->mUnk70;
            u64 t12 = (u64)(s32)v7;
            m46 = v7;
            m48 = t12;
            m47 = v6;
            m45 = v6;
            m43 = r0;
        } else {
            u32 v8 = At<u32>((void*)m8, 0x0);
            u32 m36;
            u64 m38;
            u64 m37;
            u64 m35;
            u64 m33;
            if (v2 >= v8) {
                u64 v9 = self->mUnk88;
                u32 m26;
                u64 m28;
                u64 m27;
                u64 m25;
                u64 m23;
                if (v9 == 0) {
                    At<void*>(loc8, 0x0) = (u8*)v0 + 0x8;
                    At<u64>(loc8, 0x8) = 0x1;
                    u64 r1 = Fn_71004E5B18(self, 0xA, (loc8 + 0x0));
                    u64 v10 = self->mUnk78;
                    u32 v11 = self->mUnk70;
                    u64 t13 = (u64)(s32)v11;
                    m26 = v11;
                    m28 = t13;
                    m27 = v10;
                    m25 = v10;
                    m23 = r1;
                } else {
                    u64 t14 = (u64)(m8 - v3);
                    u64 t15 = (u64)(t14 >> 2);
                    u64 t16 = (u64)(t15 * 0x6666666666666668ull);
                    u64 t17 = (u64)((u8*)v9) + t16;
                    u64 v12 = (u64)(s32)At<u32>((void*)t17, 0x0);
                    u64 t18 = (u64)((u64)(u64)self + (v12 << 4));
                    u64 v13 = At<u64>((void*)t18, 0xA0);
                    u32 m16;
                    u64 m18;
                    u64 m17;
                    u64 m15;
                    u64 m13;
                    if (v13 == 0) {
                        At<void*>(loc8, 0x0) = (u8*)v0 + 0x8;
                        At<u64>(loc8, 0x8) = 0x1;
                        u64 r2 = Fn_71004E5B18(self, 0xA, (loc8 + 0x0));
                        u64 v14 = self->mUnk78;
                        u32 v15 = self->mUnk70;
                        u64 t19 = (u64)(s32)v15;
                        m16 = v15;
                        m18 = t19;
                        m17 = v14;
                        m15 = v14;
                        m13 = r2;
                    } else {
                        m16 = v4;
                        m18 = t1;
                        m17 = v3;
                        m15 = v3;
                        m13 = m6;
                    }
                    m26 = m16;
                    m28 = m18;
                    m27 = m17;
                    m25 = m15;
                    m23 = m13;
                }
                m36 = m26;
                m38 = m28;
                m37 = m27;
                m35 = m25;
                m33 = m23;
            } else {
                At<void*>(loc8, 0x0) = (u8*)v0 + 0x8;
                At<u64>(loc8, 0x8) = 0x1;
                u64 r3 = Fn_71004E5B18(self, 0xA, (loc8 + 0x0));
                u64 v16 = self->mUnk78;
                u32 v17 = self->mUnk70;
                u64 t20 = (u64)(s32)v17;
                m36 = v17;
                m38 = t20;
                m37 = v16;
                m35 = v16;
                m33 = r3;
            }
            m46 = m36;
            m48 = m38;
            m47 = m37;
            m45 = m35;
            m43 = m33;
        }
        u64 t21 = (u64)(m47 + (u64)(s64)(s32)(u32)m48 * (u64)(s64)(s32)0x14u);
        u64 m55;
        if ((s32)m46 < (s32)0x1u) {
            m55 = m45;
        } else {
            u64 t22 = (u64)(m48 + (m48 << 2));
            u64 t23 = (u64)(t22 << 2);
            u64 t24 = (u64)(((unsigned __int128)(u64)t23 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t25 = (u64)(t24 >> 4);
            u32 v18 = At<u32>((void*)v0, 0x8);
            u64 m54;
            u64 l3 = t25;
            u64 l4 = m47;
            for (;;) {
                u64 t26 = (u64)(l3 >> 1);
                u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t28 = (u64)(l3 + t27);
                u64 t29 = (u64)(l4 + t26 * 0x14ull);
                u32 v19 = At<u32>((void*)t29, 0x0);
                u64 t30 = (u64)((v19 < v18) ? t28 : t26);
                u64 t31 = (u64)((v19 < v18) ? (u64)((u64)t29 + 0x14) : l4);
                if ((s64)t30 > (s64)0x0ull) {
                    u64 nl3 = t30;
                    u64 nl4 = t31;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m54 = t31;
                    break;
                }
            }
            m55 = m54;
        }
        u64 m353;
        if (t21 == m55) {
            m353 = m43;
        } else {
            u32 v20 = At<u32>((void*)v0, 0x8);
            u32 v21 = At<u32>((void*)m55, 0x0);
            u64 m348;
            if (v20 >= v21) {
                u64 v22 = self->mUnk88;
                u64 m343;
                if (v22 == 0) {
                    m343 = m43;
                } else {
                    u64 t32 = (u64)(m55 - m45);
                    u64 t33 = (u64)(t32 >> 2);
                    u64 t34 = (u64)(v22 + t33 * 0x6666666666666668ull);
                    u64 v23 = (u64)(s32)At<u32>((void*)t34, 0x0);
                    u64 t35 = (u64)((u64)(u64)self + (v23 << 4));
                    u64 v24 = At<u64>((void*)t35, 0xA0);
                    u64 m337;
                    if (v24 == 0) {
                        m337 = m43;
                    } else {
                        u64 v25 = (u64)(s32)At<u32>((void*)t34, 0x4);
                        u32 v26 = At<u32>((void*)v0, 0x18);
                        u64 t36 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                        u64 v27 = At<u64>((void*)v0, 0x8);
                        u64 v28 = At<u64>((void*)v0, 0x10);
                        At<u32>((void*)t36, 0x10) = v26;
                        u64 t37 = (u64)(t36 + 0x28ull);
                        At<u64>((void*)t36, 0x0) = v27;
                        At<u64>((void*)t36, 0x8) = v28;
                        u64 v29 = At<u64>((void*)v0, 0x1C);
                        u64 v30 = At<u64>((void*)v0, 0x24);
                        u32 v31 = At<u32>((void*)v0, 0x2C);
                        At<u32>((void*)t36, 0x24) = v31;
                        At<u64>((void*)t36, 0x1C) = v30;
                        At<u64>((void*)t36, 0x14) = v29;
                        u64 v32 = At<u64>((void*)t36, 0x30);
                        u64 v33 = At<u64>((void*)v0, 0x50);
                        if ((v32 != 0x0ull) ? v32 == v33 : 0) {
                            u64 v34 = At<u64>((void*)v0, 0x48);
                            u64 t38 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                            At<u64>((void*)t37, 0x0) = v34;
                            u64 v35 = At<u64>((void*)v0, 0x58);
                            At<u64>((void*)t38, 0x38) = v35;
                        } else {
                            u64 m85;
                            if (v32 != 0) {
                                u32 m60;
                                u32 t39 = __atomic_fetch_sub((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m60 = (u32)(t39 == 0x1u);
                                if (m60 != 0) {
                                    u64 v36 = At<u64>((void*)t36, 0x30);
                                    if (!(v36 == 0)) {
                                        u64 v37 = At<u64>(G_710182C348, 0x10);
                                        u64 v38 = At<u64>(G_710182C348, 0);
                                        u64 t43 = (u64)(v36 - v38);
                                        u64 t44 = (u64)(t43 >> 17);
                                        u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                                        u64 t46 = (u64)((u8*)v37) + t45;
                                        u64 v39 = At<u64>((void*)t46, 0x0);
                                        u64 v40 = At<u64>(G_710182C368, 0);
                                        u64 t47 = (u64)((v39 == 0x0ull) ? v40 : v39);
                                        if (!(t47 == 0)) {
                                            u64 v41 = At<u64>((void*)t47, 0x0);
                                            u64 v42 = At<u64>((void*)v41, 0x30);
                                            ((void (*)(u64, u64))v42)(t47, v36);
                                        }
                                    }
                                }
                                u64 v43 = At<u64>((void*)v0, 0x50);
                                m85 = v43;
                            } else {
                                m85 = v33;
                            }
                            At<u64>((void*)t36, 0x30) = m85;
                            u64 v44 = At<u64>((void*)v0, 0x48);
                            u64 t48 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                            At<u64>((void*)t37, 0x0) = v44;
                            u64 v45 = At<u64>((void*)v0, 0x58);
                            At<u64>((void*)t48, 0x38) = v45;
                            if (!(m85 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                        }
                        u64 t53 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                        u64 v46 = At<u64>((void*)v0, 0x68);
                        u64 v47 = At<u64>((void*)t53, 0x48);
                        if ((v47 != 0x0ull) ? v47 == v46 : 0) {
                            u64 v48 = At<u64>((void*)v0, 0x60);
                            u64 t54 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                            At<u64>((void*)t53, 0x40) = v48;
                            u64 v49 = At<u64>((void*)v0, 0x70);
                            At<u64>((void*)t54, 0x50) = v49;
                        } else {
                            u64 m127;
                            if (v47 != 0) {
                                u32 m102;
                                u32 t55 = __atomic_fetch_sub((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m102 = (u32)(t55 == 0x1u);
                                if (m102 != 0) {
                                    u64 v50 = At<u64>((void*)t53, 0x48);
                                    if (!(v50 == 0)) {
                                        u64 v51 = At<u64>(G_710182C348, 0x10);
                                        u64 v52 = At<u64>(G_710182C348, 0);
                                        u64 t59 = (u64)(v50 - v52);
                                        u64 t60 = (u64)(t59 >> 17);
                                        u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
                                        u64 t62 = (u64)((u8*)v51) + t61;
                                        u64 v53 = At<u64>((void*)t62, 0x0);
                                        u64 v54 = At<u64>(G_710182C368, 0);
                                        u64 t63 = (u64)((v53 == 0x0ull) ? v54 : v53);
                                        if (!(t63 == 0)) {
                                            u64 v55 = At<u64>((void*)t63, 0x0);
                                            u64 v56 = At<u64>((void*)v55, 0x30);
                                            ((void (*)(u64, u64))v56)(t63, v50);
                                        }
                                    }
                                }
                                u64 v57 = At<u64>((void*)v0, 0x68);
                                m127 = v57;
                            } else {
                                m127 = v46;
                            }
                            At<u64>((void*)t53, 0x48) = m127;
                            u64 v58 = At<u64>((void*)v0, 0x60);
                            u64 t64 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                            At<u64>((void*)t53, 0x40) = v58;
                            u64 v59 = At<u64>((void*)v0, 0x70);
                            At<u64>((void*)t64, 0x50) = v59;
                            if (!(m127 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                        }
                        u64 t69 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                        u64 v60 = At<u64>((void*)v0, 0x80);
                        u64 v61 = At<u64>((void*)t69, 0x60);
                        if ((v61 != 0x0ull) ? v61 == v60 : 0) {
                            u64 v62 = At<u64>((void*)v0, 0x78);
                            u64 t70 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                            At<u64>((void*)t69, 0x58) = v62;
                            u64 v63 = At<u64>((void*)v0, 0x88);
                            At<u64>((void*)t70, 0x68) = v63;
                        } else {
                            u64 m169;
                            if (v61 != 0) {
                                u32 m144;
                                u32 t71 = __atomic_fetch_sub((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m144 = (u32)(t71 == 0x1u);
                                if (m144 != 0) {
                                    u64 v64 = At<u64>((void*)t69, 0x60);
                                    if (!(v64 == 0)) {
                                        u64 v65 = At<u64>(G_710182C348, 0x10);
                                        u64 v66 = At<u64>(G_710182C348, 0);
                                        u64 t75 = (u64)(v64 - v66);
                                        u64 t76 = (u64)(t75 >> 17);
                                        u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
                                        u64 t78 = (u64)((u8*)v65) + t77;
                                        u64 v67 = At<u64>((void*)t78, 0x0);
                                        u64 v68 = At<u64>(G_710182C368, 0);
                                        u64 t79 = (u64)((v67 == 0x0ull) ? v68 : v67);
                                        if (!(t79 == 0)) {
                                            u64 v69 = At<u64>((void*)t79, 0x0);
                                            u64 v70 = At<u64>((void*)v69, 0x30);
                                            ((void (*)(u64, u64))v70)(t79, v64);
                                        }
                                    }
                                }
                                u64 v71 = At<u64>((void*)v0, 0x80);
                                m169 = v71;
                            } else {
                                m169 = v60;
                            }
                            At<u64>((void*)t69, 0x60) = m169;
                            u64 v72 = At<u64>((void*)v0, 0x78);
                            u64 t80 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                            At<u64>((void*)t69, 0x58) = v72;
                            u64 v73 = At<u64>((void*)v0, 0x88);
                            At<u64>((void*)t80, 0x68) = v73;
                            if (!(m169 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                        }
                        u64 t85 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                        u64 t86 = (u64)(t85 + 0x70ull);
                        u64 r7 = Fn_71008DC3B4(t86, (u8*)v0 + 0x90);
                        u64 v74 = At<u64>((void*)v0, 0xB0);
                        u64 v75 = At<u64>((void*)v0, 0xB8);
                        At<u64>((void*)t85, 0x90) = v74;
                        At<u64>((void*)t85, 0x98) = v75;
                        u64 v76 = At<u64>((void*)v0, 0xC0);
                        u64 v77 = At<u64>((void*)v0, 0xC8);
                        At<u64>((void*)t85, 0xA0) = v76;
                        At<u64>((void*)t85, 0xA8) = v77;
                        u64 v78 = At<u64>((void*)v0, 0xD0);
                        u64 v79 = At<u64>((void*)v0, 0xD8);
                        At<u64>((void*)t85, 0xB0) = v78;
                        At<u64>((void*)t85, 0xB8) = v79;
                        u64 v80 = At<u64>(G_71019DB260, 0);
                        f32 m192;
                        if (v80 == 0) {
                            m192 = 1.0f;
                        } else {
                            u64 v81 = At<u64>((void*)v80, 0x30);
                            u64 v82 = (u64)(s32)At<u32>((void*)v81, 0x18);
                            f32 m188;
                            if ((u32)v82 == 0) {
                                m188 = 0.0f;
                            } else {
                                u64 v83 = At<u64>((void*)v81, 0x20);
                                u64 t87 = (u64)(v82 + (v82 << 1));
                                u64 t88 = (u64)(t87 << 3);
                                u32 v84 = At<u32>((void*)v0, 0x30);
                                f32 m184;
                                u64 l5 = t88;
                                u64 l6 = v83;
                                for (;;) {
                                    u32 v85 = At<u32>((void*)l6, 0x0);
                                    if (v85 == v84) {
                                        f32 v86 = At<f32>((void*)l6, 0x14);
                                        m184 = v86;
                                        break;
                                    } else {
                                        u64 t89 = (u64)(l5 - 0x18ull);
                                        if (l5 != 0x18ull) {
                                            u64 nl5 = t89;
                                            u64 nl6 = (u64)((u64)l6 + 0x18);
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m184 = 0.0f;
                                            break;
                                        }
                                    }
                                }
                                m188 = m184;
                            }
                            m192 = m188;
                        }
                        u64 t90 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                        At<f32>((void*)t90, 0xC0) = m192;
                        u32 v87 = (u32)At<u8>((void*)v0, 0xE0);
                        At<u8>((void*)t90, 0xC8) = (u8)v87;
                        u64 v88 = self->mUnk150;
                        u64 v89 = (u64)(s32)self->mUnk148;
                        u64 t91 = (u64)(v88 + (u64)(s64)(s32)(u32)v89 * (u64)(s64)(s32)0x14u);
                        u64 m201;
                        if ((s32)(u32)v89 < (s32)0x1u) {
                            m201 = v88;
                        } else {
                            u64 t92 = (u64)&((f32*)(v89))[v89];
                            u64 t93 = (u64)(t92 << 2);
                            u64 t94 = (u64)(((unsigned __int128)(u64)t93 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u32 v90 = At<u32>((void*)v0, 0x8);
                            u64 t95 = (u64)(t94 >> 4);
                            u64 m195;
                            u64 l7 = v88;
                            u64 l8 = t95;
                            for (;;) {
                                u64 t96 = (u64)(l8 >> 1);
                                u64 t97 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                u64 t98 = (u64)(l8 + t97);
                                u64 t99 = (u64)(l7 + t96 * 0x14ull);
                                u32 v91 = At<u32>((void*)t99, 0x0);
                                u64 t100 = (u64)((v91 < v90) ? t98 : t96);
                                u64 t101 = (u64)((v91 < v90) ? (u64)((u64)t99 + 0x14) : l7);
                                if ((s64)t100 > (s64)0x0ull) {
                                    u64 nl7 = t101;
                                    u64 nl8 = t100;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m195 = t101;
                                    break;
                                }
                            }
                            m201 = m195;
                        }
                        u64 m331;
                        if (t91 == m201) {
                            u64 v92 = (u64)(s32)self->mUnk74;
                            u64 v93 = (u64)(s32)self->mUnk14C;
                            u64 t102 = (u64)(v92 - v93);
                            u64 t103 = (u64)(((u32)v92 > (u32)v93) ? t102 : 0x0ull + 1);
                            u64 t104 = (u64)(t103 + v89);
                            u64 m214;
                            if (t104 > v93) {
                                u64 t105 = (u64)(t104 + (t104 << 2));
                                u64 t106 = (u64)(t105 << 2);
                                u64 r8 = Fn__ZnamPKcPv(t106, G_71013B3A56, 0x0);
                                u64 v94 = self->mUnk150;
                                u64 v95 = (u64)(s32)self->mUnk148;
                                u64 m206;
                                if ((u32)v95 == 0) {
                                    m206 = v94;
                                } else {
                                    u64 t107 = (u64)(v95 + (v95 << 2));
                                    u64 t108 = (u64)(t107 << 2);
                                    u64 l9 = v94;
                                    u64 l10 = t108;
                                    u64 l11 = r8;
                                    for (;;) {
                                        u64 v96 = At<u64>((void*)l9, 0x0);
                                        u64 v97 = At<u64>((void*)l9, 0x8);
                                        u64 t109 = (u64)(l10 - 0x14ull);
                                        u32 v98 = At<u32>((void*)l9, 0x10);
                                        At<u32>((void*)l11, 0x10) = v98;
                                        At<u64>((void*)l11, 0x0) = v96;
                                        At<u64>((void*)l11, 0x8) = v97;
                                        if (l10 != 0x14ull) {
                                            u64 nl9 = (u64)((u64)l9 + 0x14);
                                            u64 nl10 = t109;
                                            u64 nl11 = (u64)((u64)l11 + 0x14);
                                            l9 = nl9;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v99 = self->mUnk150;
                                    m206 = v99;
                                }
                                if (m206 != 0) {
                                    u64 v100 = At<u64>(G_710182C348, 0x10);
                                    u64 v101 = At<u64>(G_710182C348, 0);
                                    u64 t110 = (u64)(m206 - v101);
                                    u64 t111 = (u64)(t110 >> 17);
                                    u64 t112 = (u64)(t111 & 0x7FFFFFFFFFF8ull);
                                    u64 t113 = (u64)((u8*)v100) + t112;
                                    u64 v102 = At<u64>((void*)t113, 0x0);
                                    u64 v103 = At<u64>(G_710182C368, 0);
                                    u64 t114 = (u64)((v102 == 0x0ull) ? v103 : v102);
                                    if (!(t114 == 0)) {
                                        u64 v104 = At<u64>((void*)t114, 0x0);
                                        u64 v105 = At<u64>((void*)v104, 0x30);
                                        ((void (*)(u64, u64))v105)(t114, m206);
                                    }
                                }
                                self->mUnk150 = r8;
                                self->mUnk14C = (u32)t104;
                                m214 = r8;
                            } else {
                                m214 = v88;
                            }
                            u64 v106 = (u64)(s32)self->mUnk15C;
                            u64 m225;
                            if (t104 <= v106) {
                                m225 = m214;
                            } else {
                                u64 t115 = (u64)(t104 << 3);
                                u64 r10 = Fn__ZnamPKcPv(t115, G_71013B3A56, 0x0);
                                u64 v107 = self->mUnk160;
                                u64 v108 = (u64)(s32)self->mUnk158;
                                u64 m217;
                                if ((u32)v108 == 0) {
                                    m217 = v107;
                                } else {
                                    u64 t116 = (u64)(v108 << 3);
                                    u64 l12 = v107;
                                    u64 l13 = t116;
                                    u64 l14 = r10;
                                    for (;;) {
                                        u64 v109 = At<u64>((void*)l12, 0x0);
                                        u64 t117 = (u64)(l13 - 0x8ull);
                                        At<u64>((void*)l14, 0x0) = v109;
                                        if (l13 != 0x8ull) {
                                            u64 nl12 = (u64)((u64)l12 + 0x8);
                                            u64 nl13 = t117;
                                            u64 nl14 = (u64)((u64)l14 + 0x8);
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v110 = self->mUnk160;
                                    m217 = v110;
                                }
                                if (m217 != 0) {
                                    u64 v111 = At<u64>(G_710182C348, 0x10);
                                    u64 v112 = At<u64>(G_710182C348, 0);
                                    u64 t118 = (u64)(m217 - v112);
                                    u64 t119 = (u64)(t118 >> 17);
                                    u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);
                                    u64 t121 = (u64)((u8*)v111) + t120;
                                    u64 v113 = At<u64>((void*)t121, 0x0);
                                    u64 v114 = At<u64>(G_710182C368, 0);
                                    u64 t122 = (u64)((v113 == 0x0ull) ? v114 : v113);
                                    if (!(t122 == 0)) {
                                        u64 v115 = At<u64>((void*)t122, 0x0);
                                        u64 v116 = At<u64>((void*)v115, 0x30);
                                        ((void (*)(u64, u64))v116)(t122, m217);
                                    }
                                }
                                self->mUnk160 = r10;
                                u64 v117 = self->mUnk150;
                                self->mUnk15C = (u32)t104;
                                m225 = v117;
                            }
                            u64 t123 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                            u32 v118 = At<u32>((void*)t123, 0xC4);
                            u64 v119 = At<u64>((void*)v0, 0x8);
                            u64 v120 = At<u64>((void*)v0, 0x10);
                            At<u64>(loc8, 0x0) = v119;
                            At<u64>(loc8, 0x8) = v120;
                            u32 v121 = At<u32>((void*)v0, 0x18);
                            At<u32>(loc8, 0x10) = v121;
                            u32 v122 = self->mUnk148;
                            u64 m232;
                            if ((s32)v122 < (s32)0x1u) {
                                m232 = m225;
                            } else {
                                u32 v123 = At<u32>(loc8, 0x0);
                                u64 m226;
                                u64 l15 = m225;
                                u64 l16 = (u64)v122;
                                for (;;) {
                                    u64 t124 = (u64)(l16 >> 1);
                                    u64 t125 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                    u64 t126 = (u64)(l16 + t125);
                                    u64 t127 = (u64)(l15 + t124 * 0x14ull);
                                    u32 v124 = At<u32>((void*)t127, 0x0);
                                    u64 t128 = (u64)((v124 < v123) ? t126 : t124);
                                    u64 t129 = (u64)((v124 < v123) ? (u64)((u64)t127 + 0x14) : l15);
                                    if ((s64)t128 > (s64)0x0ull) {
                                        u64 nl15 = t129;
                                        u64 nl16 = t128;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m226 = t129;
                                        break;
                                    }
                                }
                                m232 = m226;
                            }
                            u64 v125 = self->mUnk160;
                            u64 t130 = (u64)(m232 - m225);
                            u64 t131 = (u64)(t130 >> 2);
                            u64 t132 = (u64)(v125 + t131 * 0x6666666666666668ull);
                            u64 r12 = Fn_710005ECE0((u8*)self + 0x148, m232, (loc8 + 0x0));
                            u64 v126 = self->mUnk160;
                            u64 t133 = (u64)(t132 - v126);
                            u64 v127 = (u64)(s32)self->mUnk158;
                            u32 v128 = self->mUnk15C;
                            u64 t134 = (u64)((s64)t133 >> 3);
                            u32 t135 = (u32)((u32)v127 + 0x1u);
                            u64 m235;
                            if (t135 > v128) {
                                u64 r13 = Fn_71011FEB80((u8*)self + 0x158);
                                m235 = r13;
                            } else {
                                m235 = r12;
                            }
                            u64 t136 = (u64)(~t134);
                            if (!((s64)(u64)(t136 + v127) < 0)) {
                                u64 l17 = v127;
                                for (;;) {
                                    u64 v129 = self->mUnk160;
                                    u64 t137 = (u64)(v129 + (l17 << 3));
                                    u64 v130 = At<u64>((void*)t137, -0x8);
                                    At<u64>((void*)t137, 0x0) = v130;
                                    if (t134 != (u64)((u64)l17 - 0x1)) {
                                        l17 = (u64)((u64)l17 - 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v131 = self->mUnk160;
                            u64 t138 = (u64)(v131 + (t134 << 3));
                            At<u32>((void*)t138, 0x0) = 0x0;
                            At<u32>((void*)t138, 0x4) = v118;
                            u32 v132 = self->mUnk158;
                            u32 t139 = (u32)(v132 + 0x1u);
                            self->mUnk158 = t139;
                            m331 = m235;
                        } else {
                            u32 v133 = At<u32>((void*)v0, 0x8);
                            u32 v134 = At<u32>((void*)m201, 0x0);
                            u64 m325;
                            if (v133 >= v134) {
                                u64 v135 = self->mUnk160;
                                u64 m280;
                                if (v135 == 0) {
                                    u64 v136 = (u64)(s32)self->mUnk74;
                                    u64 v137 = (u64)(s32)self->mUnk14C;
                                    u64 t140 = (u64)(v136 - v137);
                                    u64 t141 = (u64)(((u32)v136 > (u32)v137) ? t140 : 0x0ull + 1);
                                    u64 t142 = (u64)(t141 + v89);
                                    u64 m253;
                                    if (t142 > v137) {
                                        u64 t143 = (u64)(t142 + (t142 << 2));
                                        u64 t144 = (u64)(t143 << 2);
                                        u64 r14 = Fn__ZnamPKcPv(t144, G_71013B3A56, 0x0);
                                        u64 v138 = self->mUnk150;
                                        u64 v139 = (u64)(s32)self->mUnk148;
                                        u64 m245;
                                        if ((u32)v139 == 0) {
                                            m245 = v138;
                                        } else {
                                            u64 t145 = (u64)(v139 + (v139 << 2));
                                            u64 t146 = (u64)(t145 << 2);
                                            u64 l18 = v138;
                                            u64 l19 = t146;
                                            u64 l20 = r14;
                                            for (;;) {
                                                u64 v140 = At<u64>((void*)l18, 0x0);
                                                u64 v141 = At<u64>((void*)l18, 0x8);
                                                u64 t147 = (u64)(l19 - 0x14ull);
                                                u32 v142 = At<u32>((void*)l18, 0x10);
                                                At<u32>((void*)l20, 0x10) = v142;
                                                At<u64>((void*)l20, 0x0) = v140;
                                                At<u64>((void*)l20, 0x8) = v141;
                                                if (l19 != 0x14ull) {
                                                    u64 nl18 = (u64)((u64)l18 + 0x14);
                                                    u64 nl19 = t147;
                                                    u64 nl20 = (u64)((u64)l20 + 0x14);
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    l20 = nl20;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v143 = self->mUnk150;
                                            m245 = v143;
                                        }
                                        if (m245 != 0) {
                                            u64 v144 = At<u64>(G_710182C348, 0x10);
                                            u64 v145 = At<u64>(G_710182C348, 0);
                                            u64 t148 = (u64)(m245 - v145);
                                            u64 t149 = (u64)(t148 >> 17);
                                            u64 t150 = (u64)(t149 & 0x7FFFFFFFFFF8ull);
                                            u64 t151 = (u64)((u8*)v144) + t150;
                                            u64 v146 = At<u64>((void*)t151, 0x0);
                                            u64 v147 = At<u64>(G_710182C368, 0);
                                            u64 t152 = (u64)((v146 == 0x0ull) ? v147 : v146);
                                            if (!(t152 == 0)) {
                                                u64 v148 = At<u64>((void*)t152, 0x0);
                                                u64 v149 = At<u64>((void*)v148, 0x30);
                                                ((void (*)(u64, u64))v149)(t152, m245);
                                            }
                                        }
                                        self->mUnk150 = r14;
                                        self->mUnk14C = (u32)t142;
                                        m253 = r14;
                                    } else {
                                        m253 = v88;
                                    }
                                    u64 v150 = (u64)(s32)self->mUnk15C;
                                    u64 m264;
                                    if (t142 <= v150) {
                                        m264 = m253;
                                    } else {
                                        u64 t153 = (u64)(t142 << 3);
                                        u64 r16 = Fn__ZnamPKcPv(t153, G_71013B3A56, 0x0);
                                        u64 v151 = self->mUnk160;
                                        u64 v152 = (u64)(s32)self->mUnk158;
                                        u64 m256;
                                        if ((u32)v152 == 0) {
                                            m256 = v151;
                                        } else {
                                            u64 t154 = (u64)(v152 << 3);
                                            u64 l21 = v151;
                                            u64 l22 = t154;
                                            u64 l23 = r16;
                                            for (;;) {
                                                u64 v153 = At<u64>((void*)l21, 0x0);
                                                u64 t155 = (u64)(l22 - 0x8ull);
                                                At<u64>((void*)l23, 0x0) = v153;
                                                if (l22 != 0x8ull) {
                                                    u64 nl21 = (u64)((u64)l21 + 0x8);
                                                    u64 nl22 = t155;
                                                    u64 nl23 = (u64)((u64)l23 + 0x8);
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v154 = self->mUnk160;
                                            m256 = v154;
                                        }
                                        if (m256 != 0) {
                                            u64 v155 = At<u64>(G_710182C348, 0x10);
                                            u64 v156 = At<u64>(G_710182C348, 0);
                                            u64 t156 = (u64)(m256 - v156);
                                            u64 t157 = (u64)(t156 >> 17);
                                            u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);
                                            u64 t159 = (u64)((u8*)v155) + t158;
                                            u64 v157 = At<u64>((void*)t159, 0x0);
                                            u64 v158 = At<u64>(G_710182C368, 0);
                                            u64 t160 = (u64)((v157 == 0x0ull) ? v158 : v157);
                                            if (!(t160 == 0)) {
                                                u64 v159 = At<u64>((void*)t160, 0x0);
                                                u64 v160 = At<u64>((void*)v159, 0x30);
                                                ((void (*)(u64, u64))v160)(t160, m256);
                                            }
                                        }
                                        self->mUnk160 = r16;
                                        u64 v161 = self->mUnk150;
                                        self->mUnk15C = (u32)t142;
                                        m264 = v161;
                                    }
                                    u64 t161 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                                    u32 v162 = At<u32>((void*)t161, 0xC4);
                                    u64 v163 = At<u64>((void*)v0, 0x8);
                                    u64 v164 = At<u64>((void*)v0, 0x10);
                                    At<u64>(loc8, 0x0) = v163;
                                    At<u64>(loc8, 0x8) = v164;
                                    u32 v165 = At<u32>((void*)v0, 0x18);
                                    At<u32>(loc8, 0x10) = v165;
                                    u32 v166 = self->mUnk148;
                                    u64 m271;
                                    if ((s32)v166 < (s32)0x1u) {
                                        m271 = m264;
                                    } else {
                                        u32 v167 = At<u32>(loc8, 0x0);
                                        u64 m265;
                                        u64 l24 = m264;
                                        u64 l25 = (u64)v166;
                                        for (;;) {
                                            u64 t162 = (u64)(l25 >> 1);
                                            u64 t163 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
                                            u64 t164 = (u64)(l25 + t163);
                                            u64 t165 = (u64)(l24 + t162 * 0x14ull);
                                            u32 v168 = At<u32>((void*)t165, 0x0);
                                            u64 t166 = (u64)((v168 < v167) ? t164 : t162);
                                            u64 t167 = (u64)((v168 < v167) ? (u64)((u64)t165 + 0x14) : l24);
                                            if ((s64)t166 > (s64)0x0ull) {
                                                u64 nl24 = t167;
                                                u64 nl25 = t166;
                                                l24 = nl24;
                                                l25 = nl25;
                                                continue;
                                            } else {
                                                m265 = t167;
                                                break;
                                            }
                                        }
                                        m271 = m265;
                                    }
                                    u64 v169 = self->mUnk160;
                                    u64 t168 = (u64)(m271 - m264);
                                    u64 t169 = (u64)(t168 >> 2);
                                    u64 t170 = (u64)(v169 + t169 * 0x6666666666666668ull);
                                    u64 r18 = Fn_710005ECE0((u8*)self + 0x148, m271, (loc8 + 0x0));
                                    u64 v170 = self->mUnk160;
                                    u64 t171 = (u64)(t170 - v170);
                                    u64 v171 = (u64)(s32)self->mUnk158;
                                    u32 v172 = self->mUnk15C;
                                    u64 t172 = (u64)((s64)t171 >> 3);
                                    u32 t173 = (u32)((u32)v171 + 0x1u);
                                    u64 m274;
                                    if (t173 > v172) {
                                        u64 r19 = Fn_71011FEB80((u8*)self + 0x158);
                                        m274 = r19;
                                    } else {
                                        m274 = r18;
                                    }
                                    u64 t174 = (u64)(~t172);
                                    if (!((s64)(u64)(t174 + v171) < 0)) {
                                        u64 l26 = v171;
                                        for (;;) {
                                            u64 v173 = self->mUnk160;
                                            u64 t175 = (u64)(v173 + (l26 << 3));
                                            u64 v174 = At<u64>((void*)t175, -0x8);
                                            At<u64>((void*)t175, 0x0) = v174;
                                            if (t172 != (u64)((u64)l26 - 0x1)) {
                                                l26 = (u64)((u64)l26 - 0x1);
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v175 = self->mUnk160;
                                    u64 t176 = (u64)(v175 + (t172 << 3));
                                    At<u32>((void*)t176, 0x0) = 0x0;
                                    At<u32>((void*)t176, 0x4) = v162;
                                    u32 v176 = self->mUnk158;
                                    u32 t177 = (u32)(v176 + 0x1u);
                                    self->mUnk158 = t177;
                                    m280 = m274;
                                } else {
                                    u64 t178 = (u64)(m201 - v88);
                                    u64 t179 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                                    u64 t180 = (u64)(t178 >> 2);
                                    u64 t181 = (u64)(v135 + t180 * 0x6666666666666668ull);
                                    u32 v177 = At<u32>((void*)t179, 0xC4);
                                    At<u32>((void*)t181, 0x4) = v177;
                                    m280 = r7;
                                }
                                m325 = m280;
                            } else {
                                u64 v178 = (u64)(s32)self->mUnk74;
                                u64 v179 = (u64)(s32)self->mUnk14C;
                                u64 t182 = (u64)(v178 - v179);
                                u64 t183 = (u64)(((u32)v178 > (u32)v179) ? t182 : 0x0ull + 1);
                                u64 t184 = (u64)(t183 + v89);
                                u64 m298;
                                if (t184 > v179) {
                                    u64 t185 = (u64)(t184 + (t184 << 2));
                                    u64 t186 = (u64)(t185 << 2);
                                    u64 r20 = Fn__ZnamPKcPv(t186, G_71013B3A56, 0x0);
                                    u64 v180 = self->mUnk150;
                                    u64 v181 = (u64)(s32)self->mUnk148;
                                    u64 m290;
                                    if ((u32)v181 == 0) {
                                        m290 = v180;
                                    } else {
                                        u64 t187 = (u64)(v181 + (v181 << 2));
                                        u64 t188 = (u64)(t187 << 2);
                                        u64 l27 = v180;
                                        u64 l28 = t188;
                                        u64 l29 = r20;
                                        for (;;) {
                                            u64 v182 = At<u64>((void*)l27, 0x0);
                                            u64 v183 = At<u64>((void*)l27, 0x8);
                                            u64 t189 = (u64)(l28 - 0x14ull);
                                            u32 v184 = At<u32>((void*)l27, 0x10);
                                            At<u32>((void*)l29, 0x10) = v184;
                                            At<u64>((void*)l29, 0x0) = v182;
                                            At<u64>((void*)l29, 0x8) = v183;
                                            if (l28 != 0x14ull) {
                                                u64 nl27 = (u64)((u64)l27 + 0x14);
                                                u64 nl28 = t189;
                                                u64 nl29 = (u64)((u64)l29 + 0x14);
                                                l27 = nl27;
                                                l28 = nl28;
                                                l29 = nl29;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v185 = self->mUnk150;
                                        m290 = v185;
                                    }
                                    if (m290 != 0) {
                                        u64 v186 = At<u64>(G_710182C348, 0x10);
                                        u64 v187 = At<u64>(G_710182C348, 0);
                                        u64 t190 = (u64)(m290 - v187);
                                        u64 t191 = (u64)(t190 >> 17);
                                        u64 t192 = (u64)(t191 & 0x7FFFFFFFFFF8ull);
                                        u64 t193 = (u64)((u8*)v186) + t192;
                                        u64 v188 = At<u64>((void*)t193, 0x0);
                                        u64 v189 = At<u64>(G_710182C368, 0);
                                        u64 t194 = (u64)((v188 == 0x0ull) ? v189 : v188);
                                        if (!(t194 == 0)) {
                                            u64 v190 = At<u64>((void*)t194, 0x0);
                                            u64 v191 = At<u64>((void*)v190, 0x30);
                                            ((void (*)(u64, u64))v191)(t194, m290);
                                        }
                                    }
                                    self->mUnk150 = r20;
                                    self->mUnk14C = (u32)t184;
                                    m298 = r20;
                                } else {
                                    m298 = v88;
                                }
                                u64 v192 = (u64)(s32)self->mUnk15C;
                                u64 m309;
                                if (t184 <= v192) {
                                    m309 = m298;
                                } else {
                                    u64 t195 = (u64)(t184 << 3);
                                    u64 r22 = Fn__ZnamPKcPv(t195, G_71013B3A56, 0x0);
                                    u64 v193 = self->mUnk160;
                                    u64 v194 = (u64)(s32)self->mUnk158;
                                    u64 m301;
                                    if ((u32)v194 == 0) {
                                        m301 = v193;
                                    } else {
                                        u64 t196 = (u64)(v194 << 3);
                                        u64 l30 = v193;
                                        u64 l31 = t196;
                                        u64 l32 = r22;
                                        for (;;) {
                                            u64 v195 = At<u64>((void*)l30, 0x0);
                                            u64 t197 = (u64)(l31 - 0x8ull);
                                            At<u64>((void*)l32, 0x0) = v195;
                                            if (l31 != 0x8ull) {
                                                u64 nl30 = (u64)((u64)l30 + 0x8);
                                                u64 nl31 = t197;
                                                u64 nl32 = (u64)((u64)l32 + 0x8);
                                                l30 = nl30;
                                                l31 = nl31;
                                                l32 = nl32;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v196 = self->mUnk160;
                                        m301 = v196;
                                    }
                                    if (m301 != 0) {
                                        u64 v197 = At<u64>(G_710182C348, 0x10);
                                        u64 v198 = At<u64>(G_710182C348, 0);
                                        u64 t198 = (u64)(m301 - v198);
                                        u64 t199 = (u64)(t198 >> 17);
                                        u64 t200 = (u64)(t199 & 0x7FFFFFFFFFF8ull);
                                        u64 t201 = (u64)((u8*)v197) + t200;
                                        u64 v199 = At<u64>((void*)t201, 0x0);
                                        u64 v200 = At<u64>(G_710182C368, 0);
                                        u64 t202 = (u64)((v199 == 0x0ull) ? v200 : v199);
                                        if (!(t202 == 0)) {
                                            u64 v201 = At<u64>((void*)t202, 0x0);
                                            u64 v202 = At<u64>((void*)v201, 0x30);
                                            ((void (*)(u64, u64))v202)(t202, m301);
                                        }
                                    }
                                    self->mUnk160 = r22;
                                    u64 v203 = self->mUnk150;
                                    self->mUnk15C = (u32)t184;
                                    m309 = v203;
                                }
                                u64 t203 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xD0u);
                                u32 v204 = At<u32>((void*)t203, 0xC4);
                                u64 v205 = At<u64>((void*)v0, 0x8);
                                u64 v206 = At<u64>((void*)v0, 0x10);
                                At<u64>(loc8, 0x0) = v205;
                                At<u64>(loc8, 0x8) = v206;
                                u32 v207 = At<u32>((void*)v0, 0x18);
                                At<u32>(loc8, 0x10) = v207;
                                u32 v208 = self->mUnk148;
                                u64 m316;
                                if ((s32)v208 < (s32)0x1u) {
                                    m316 = m309;
                                } else {
                                    u32 v209 = At<u32>(loc8, 0x0);
                                    u64 m310;
                                    u64 l33 = m309;
                                    u64 l34 = (u64)v208;
                                    for (;;) {
                                        u64 t204 = (u64)(l34 >> 1);
                                        u64 t205 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l34 >> 1));
                                        u64 t206 = (u64)(l34 + t205);
                                        u64 t207 = (u64)(l33 + t204 * 0x14ull);
                                        u32 v210 = At<u32>((void*)t207, 0x0);
                                        u64 t208 = (u64)((v210 < v209) ? t206 : t204);
                                        u64 t209 = (u64)((v210 < v209) ? (u64)((u64)t207 + 0x14) : l33);
                                        if ((s64)t208 > (s64)0x0ull) {
                                            u64 nl33 = t209;
                                            u64 nl34 = t208;
                                            l33 = nl33;
                                            l34 = nl34;
                                            continue;
                                        } else {
                                            m310 = t209;
                                            break;
                                        }
                                    }
                                    m316 = m310;
                                }
                                u64 v211 = self->mUnk160;
                                u64 t210 = (u64)(m316 - m309);
                                u64 t211 = (u64)(t210 >> 2);
                                u64 t212 = (u64)(v211 + t211 * 0x6666666666666668ull);
                                u64 r24 = Fn_710005ECE0((u8*)self + 0x148, m316, (loc8 + 0x0));
                                u64 v212 = self->mUnk160;
                                u64 t213 = (u64)(t212 - v212);
                                u64 v213 = (u64)(s32)self->mUnk158;
                                u32 v214 = self->mUnk15C;
                                u64 t214 = (u64)((s64)t213 >> 3);
                                u32 t215 = (u32)((u32)v213 + 0x1u);
                                u64 m319;
                                if (t215 > v214) {
                                    u64 r25 = Fn_71011FEB80((u8*)self + 0x158);
                                    m319 = r25;
                                } else {
                                    m319 = r24;
                                }
                                u64 t216 = (u64)(~t214);
                                if (!((s64)(u64)(t216 + v213) < 0)) {
                                    u64 l35 = v213;
                                    for (;;) {
                                        u64 v215 = self->mUnk160;
                                        u64 t217 = (u64)(v215 + (l35 << 3));
                                        u64 v216 = At<u64>((void*)t217, -0x8);
                                        At<u64>((void*)t217, 0x0) = v216;
                                        if (t214 != (u64)((u64)l35 - 0x1)) {
                                            l35 = (u64)((u64)l35 - 0x1);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v217 = self->mUnk160;
                                u64 t218 = (u64)(v217 + (t214 << 3));
                                At<u32>((void*)t218, 0x0) = 0x0;
                                At<u32>((void*)t218, 0x4) = v204;
                                u32 v218 = self->mUnk158;
                                u32 t219 = (u32)(v218 + 0x1u);
                                self->mUnk158 = t219;
                                m325 = m319;
                            }
                            m331 = m325;
                        }
                        m337 = m331;
                    }
                    m343 = m337;
                }
                m348 = m343;
            } else {
                m348 = m43;
            }
            m353 = m348;
        }
        m358 = m353;
    }
    return m358;
}
