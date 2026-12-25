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

u64 Fn_71002985E0(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71002985E0");
Pair2 Fn_71004E1DD8(u64, void*) __asm__("Fn_71004E1DD8");
Floats4f Fn_71004E2030(void*, u64) __asm__("Fn_71004E2030");
Pair2 Fn_71004E4428(u64, u64) __asm__("Fn_71004E4428");
Pair2 Fn_71004E4588(void*, u64) __asm__("Fn_71004E4588");

struct Obj4E1860 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x8];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x8];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x8];
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x4];
    u64 mUnk1C0;  // 0x1C0
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x4];
    u64 mUnk1D0;  // 0x1D0
};

u64 Fn_71004E1860(Obj4E1860* self, u8* a1) __asm__("Fn_71004E1860");

// REAL-EQUAL with tools/synth/MergeCells4E1860.py (generated list indices lie outside the six entries on the stack)
// 0x71004E1860
u64 Fn_71004E1860(Obj4E1860* self, u8* a1) {
    alignas(16) u8 frame[0x190];
    u64 v0 = At<u64>(a1, 0x38);
    u64 m86;
    if (v0 == 0) {
        m86 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x28);
        u64 v2 = (u64)(s32)self->mUnkF0;
        u64 v3 = At<u64>((void*)v1, 0x18);
        u64 v4 = At<u64>((void*)v3, 0x38);
        u64 t0 = (u64)(v4 + v2);
        Fn_71004E2030((u8*)self + 0xF0, t0);
        u64 v5 = self->mUnkF8;
        u64 v6 = (u64)(s32)self->mUnkF0;
        At<u64>(frame, 0x38) = v5;
        At<u64>(frame, 0x40) = v6;
        u64 v7 = At<u64>((void*)v3, 0x40);
        u64 v8 = (u64)(s32)self->mUnk118;
        u64 v9 = self->mUnk108;
        u64 t1 = (u64)(v7 + v8);
        u64 v10 = (u64)(s32)self->mUnk100;
        At<u64>(frame, 0x48) = v9;
        At<u64>(frame, 0x50) = v10;
        Fn_71004E2030((u8*)self + 0x118, t1);
        u64 v11 = self->mUnk120;
        u64 v12 = (u64)(s32)self->mUnk118;
        At<u64>(frame, 0x60) = v11;
        At<u64>(frame, 0x68) = v12;
        u64 v13 = At<u64>((void*)v3, 0x48);
        u64 v14 = (u64)(s32)self->mUnk140;
        u64 v15 = self->mUnk130;
        u64 t2 = (u64)(v13 + v14);
        u64 v16 = (u64)(s32)self->mUnk128;
        At<u64>(frame, 0x70) = v15;
        At<u64>(frame, 0x78) = v16;
        Fn_71004E2030((u8*)self + 0x140, t2);
        u64 v17 = self->mUnk148;
        u64 v18 = (u64)(s32)self->mUnk140;
        At<u64>(frame, 0x88) = v17;
        At<u64>(frame, 0x90) = v18;
        u64 v19 = self->mUnk158;
        u64 v20 = (u64)(s32)self->mUnk150;
        At<u64>(frame, 0x98) = v19;
        At<u64>(frame, 0xA0) = v20;
        u64 v21 = At<u64>((void*)v3, 0x50);
        u64 v22 = (u64)(s32)self->mUnk168;
        u64 t3 = (u64)(v21 + v22);
        Fn_71004E2030((u8*)self + 0x168, t3);
        u64 v23 = self->mUnk170;
        u64 v24 = (u64)(s32)self->mUnk168;
        At<u64>(frame, 0xB0) = v23;
        At<u64>(frame, 0xB8) = v24;
        u64 v25 = self->mUnk180;
        u64 v26 = (u64)(s32)self->mUnk178;
        At<u64>(frame, 0xC0) = v25;
        At<u64>(frame, 0xC8) = v26;
        u64 v27 = At<u64>((void*)v3, 0x58);
        u64 v28 = (u64)(s32)self->mUnk190;
        u64 t4 = (u64)(v27 + v28);
        Fn_71004E2030((u8*)self + 0x190, t4);
        u64 v29 = self->mUnk198;
        u64 v30 = (u64)(s32)self->mUnk190;
        At<u64>(frame, 0xD8) = v29;
        At<u64>(frame, 0xE0) = v30;
        u64 v31 = At<u64>((void*)v3, 0x60);
        u64 v32 = (u64)(s32)self->mUnk1B8;
        u64 v33 = self->mUnk1A8;
        u64 t5 = (u64)(v31 + v32);
        u64 v34 = (u64)(s32)self->mUnk1A0;
        At<u64>(frame, 0xE8) = v33;
        At<u64>(frame, 0xF0) = v34;
        Floats4f r5 = Fn_71004E2030((u8*)self + 0x1B8, t5);
        u64 v35 = self->mUnk1C0;
        u64 v36 = (u64)(s32)self->mUnk1B8;
        u64 v37 = self->mUnk1D0;
        At<u64>(frame, 0x100) = v35;
        At<u64>(frame, 0x108) = v36;
        u64 v38 = At<u64>((void*)v1, 0x18);
        u64 v39 = (u64)(s32)self->mUnk1C8;
        At<u64>(frame, 0x110) = v37;
        At<u64>(frame, 0x118) = v39;
        u64 v40 = (u64)(s32)At<u32>((void*)v38, 0x68);
        u64 m81;
        u64 m79;
        u64 m78;
        if ((u32)v40 == 0) {
            m81 = (u64)(u64)self;
            m79 = v18;
            m78 = v24;
        } else {
            u64 v41 = At<u64>((void*)v38, 0x70);
            At<void*>(frame, 0x0) = self;
            u64 t6 = (u64)(v41 + (v40 << 5));
            f32 l0 = r5.f0;
            f32 l1 = r5.f1;
            f32 l2 = r5.f2;
            f32 l3 = r5.f3;
            u64 l4 = 0x0;
            u64 l5 = v41;
            for (;;) {
                u32 v42 = At<u32>((void*)l5, 0x0);
                u32 v43 = At<u32>((void*)l5, 0x4);
                u32 t7 = (u32)(v42 + (0x100u << 12));
                u32 v44 = At<u32>((void*)l5, 0x8);
                u64 v45 = At<u64>((void*)l5, 0x0);
                u64 v46 = At<u64>((void*)l5, 0x8);
                u32 t8 = (u32)(v43 + (0x100u << 12));
                u32 t9 = (u32)(v44 + (0x100u << 12));
                u64 t10 = (u64)(((u64)t7 & 0x1FFFFF) << 42);
                At<u64>(frame, 0x8) = v45;
                At<u64>(frame, 0x10) = v46;
                u32 t11 = (u32)(t9 & 0x1FFFFFu);
                u64 v47 = At<u64>((void*)l5, 0x10);
                u64 v48 = At<u64>((void*)l5, 0x18);
                u64 t12 = (u64)((t10 & ~((u64)0x1FFFFF << 21)) | (((u64)t8 & 0x1FFFFF) << 21));
                u32 v49 = At<u32>(a1, 0x28);
                u64 t13 = (u64)(t12 | (u64)t11);
                u32 v50 = At<u32>(a1, 0x98);
                u32 v51 = (u32)At<u8>(a1, 0x2D);
                At<u64>(frame, 0x18) = v47;
                At<u64>(frame, 0x20) = v48;
                __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v52 = (u64)(s32)At<u32>((void*)l5, 0xC);
                At<u32>(frame, 0x28) = v49;
                At<u32>(frame, 0x2C) = v50;
                At<u8>(frame, 0x30) = (u8)v51;
                u64 t18 = (u64)((u64)(u64)((frame + 0x38)) + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x28u);
                At<u8>(frame, 0x31) = 0x0;
                u64 v53 = At<u64>((void*)t18, 0x0);
                u64 v54 = At<u64>((void*)t18, 0x8);
                u64 m22;
                u64 m21;
                if ((s64)v54 < (s64)0x1ull) {
                    m22 = v53;
                    m21 = v53;
                } else {
                    u64 t19 = (u64)(v54 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m17;
                    u64 m16;
                    u64 l6 = v53;
                    u64 l7 = (u64)((u64)v48 + 0x8);
                    u64 l8 = t19;
                    for (;;) {
                        u64 t20 = (u64)(l8 >> 1);
                        u64 t21 = (u64)(l6 + (t20 << 3));
                        u64 v55 = At<u64>((void*)t21, 0x0);
                        if (v55 >= t13) {
                            if (v55 > t13) {
                                if ((s64)t20 > (s64)0x0ull) {
                                    u64 nl7 = t20;
                                    u64 nl8 = t20;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m17 = l6;
                                    m16 = l6;
                                    break;
                                }
                            } else {
                                u64 m8;
                                if (l8 >= 0x2ull) {
                                    u64 t22 = (u64)((l8 >> 1) & 0x1FFFFFFFFFFFFFFF);
                                    u64 m2;
                                    u64 l9 = l6;
                                    u64 l10 = t22;
                                    for (;;) {
                                        u64 t23 = (u64)(l10 >> 1);
                                        u64 t24 = (u64)&((u64*)(l9))[t23];
                                        u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                        u64 v56 = At<u64>((void*)t24, 0x0);
                                        u64 t26 = (u64)(l10 + t25);
                                        u64 t27 = (u64)((v56 < t13) ? t26 : t23);
                                        u64 t28 = (u64)((v56 < t13) ? (u64)((u64)t24 + 0x8) : l9);
                                        if ((s64)t27 <= (s64)0x0ull) {
                                            m2 = t28;
                                            break;
                                        } else {
                                            u64 nl9 = t28;
                                            u64 nl10 = t27;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        }
                                    }
                                    m8 = m2;
                                } else {
                                    m8 = l6;
                                }
                                u64 t29 = (u64)(l6 + (l8 << 3));
                                u64 t30 = (u64)(t21 + 0x8ull);
                                u64 t31 = (u64)(t29 - t30);
                                if ((s64)t31 < (s64)0x1ull) {
                                    m17 = m8;
                                    m16 = t30;
                                    break;
                                } else {
                                    u64 t32 = (u64)(t31 >> 3);
                                    u64 m10;
                                    u64 l11 = t30;
                                    u64 l12 = t32;
                                    u64 l13 = t21;
                                    for (;;) {
                                        u64 t33 = (u64)(l12 >> 1);
                                        u64 t34 = (u64)&((u64*)(l11))[t33];
                                        u64 t35 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                        u64 v57 = At<u64>((void*)t34, 0x0);
                                        u64 t36 = (u64)(l12 + t35);
                                        u64 t37 = (u64)((v57 > t13) ? t33 : t36);
                                        u64 t38 = (u64)((v57 > t13) ? l11 : (u64)((u64)t34 + 0x8));
                                        if ((s64)t37 <= (s64)0x0ull) {
                                            m10 = t38;
                                            break;
                                        } else {
                                            u64 nl11 = t38;
                                            u64 nl12 = t37;
                                            u64 nl13 = t33;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        }
                                    }
                                    m17 = m8;
                                    m16 = m10;
                                    break;
                                }
                            }
                        } else {
                            u64 t39 = (u64)(~t20);
                            u64 t40 = (u64)(t21 + 0x8ull);
                            u64 t41 = (u64)(l8 + t39);
                            if ((s64)t41 > (s64)0x0ull) {
                                u64 nl6 = t40;
                                u64 nl7 = t41;
                                u64 nl8 = t41;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m17 = t40;
                                m16 = t40;
                                break;
                            }
                        }
                    }
                    m22 = m17;
                    m21 = m16;
                }
                u64 m42;
                u64 m41;
                if (m22 != m21) {
                    u64 t42 = (u64)(m21 - m22);
                    u64 m36;
                    u64 m35;
                    if (m21 == m22) {
                        u64 v58 = At<u64>(frame, 0x0);
                        Pair2 p6 = Fn_71004E1DD8(v58, (frame + 0x8));
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v59 = (u64)(s32)At<u32>((void*)l5, 0xC);
                        m36 = v59;
                        m35 = y6;
                    } else {
                        u64 t43 = (u64)(m22 - v53);
                        u64 t44 = (u64)((u64)(u64)((frame + 0x38)) + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x28u);
                        u64 t45 = (u64)((s64)t43 >> 3);
                        u64 t46 = (u64)((s64)t42 >> 3);
                        u64 t47 = (u64)(t46 + (t46 << 1));
                        u64 t48 = (u64)(t47 << 4);
                        u64 v60 = At<u64>((void*)t44, 0x10);
                        u64 t49 = (u64)(v60 + t45 * 0x30ull);
                        u64 t50 = (u64)(t49 + 0x29ull);
                        u64 m30;
                        u64 m29;
                        u64 l14 = t48;
                        u64 l15 = t50;
                        for (;;) {
                            u32 v61 = (u32)At<u8>((void*)l15, 0x0);
                            if (v61 == 0) {
                                u64 t51 = (u64)(l14 - 0x30ull);
                                if (l14 == 0x30ull) {
                                    u64 v62 = At<u64>(frame, 0x0);
                                    Pair2 p7 = Fn_71004E1DD8(v62, (frame + 0x8));
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    u64 v63 = (u64)(s32)At<u32>((void*)l5, 0xC);
                                    m30 = v63;
                                    m29 = y7;
                                    break;
                                } else {
                                    u64 nl14 = t51;
                                    u64 nl15 = (u64)((u64)l15 + 0x30);
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                }
                            } else {
                                u32 v64 = At<u32>((void*)l15, -0x5);
                                if ((s32)v64 >= (s32)v50) {
                                    m30 = v52;
                                    m29 = l4;
                                    break;
                                } else {
                                    At<u8>((void*)l15, 0x0) = 0x0;
                                    u64 v65 = At<u64>(frame, 0x0);
                                    Pair2 p8 = Fn_71004E1DD8(v65, (frame + 0x8));
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    u64 v66 = (u64)(s32)At<u32>((void*)l5, 0xC);
                                    m30 = v66;
                                    m29 = y8;
                                    break;
                                }
                            }
                        }
                        m36 = m30;
                        m35 = m29;
                    }
                    m42 = m36;
                    m41 = m35;
                } else {
                    u64 v67 = At<u64>(frame, 0x0);
                    Pair2 p9 = Fn_71004E1DD8(v67, (frame + 0x8));
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    u64 v68 = (u64)(s32)At<u32>((void*)l5, 0xC);
                    m42 = v68;
                    m41 = y9;
                }
                u64 t52 = (u64)((u64)((u64)self + 0xF0) + (u64)(s64)(s32)(u32)m42 * (u64)(s64)(s32)0x28u);
                u32 v69 = At<u32>((void*)t52, 0x0);
                u32 v70 = At<u32>((void*)t52, 0x4);
                u32 m48;
                u64 m47;
                if ((s32)v69 >= (s32)v70) {
                    u32 t53 = (u32)(v70 << 1);  // cold
                    u32 t54 = (u32)((v70 == 0x0u) ? 0x4u : t53);  // cold
                    u64 t55 = (u64)(s32)t54;  // cold
                    Pair2 p10 = Fn_71004E4428(t52, t55);  // cold
                    u64 r10 = p10.x;  // cold
                    u64 y10 = p10.y;  // cold
                    u32 v71 = At<u32>((void*)t52, 0x0);  // cold
                    m48 = v71;  // cold
                    m47 = y10;  // cold
                } else {
                    m48 = v69;
                    m47 = m41;
                }
                u64 v72 = At<u64>((void*)t52, 0x8);
                u32 t56 = (u32)(m48 + 0x1u);
                At<u32>((void*)t52, 0x0) = t56;
                u64 t57 = (u64)((u64)((u64)self + 0xF0) + (u64)(s64)(s32)(u32)m42 * (u64)(s64)(s32)0x28u);
                u64 t58 = (u64)((u8*)v72) + ((u64)(s32)m48 << 3);
                At<u64>((void*)t58, 0x0) = t13;
                u32 v73 = At<u32>((void*)t57, 0x10);
                u32 v74 = At<u32>((void*)t57, 0x14);
                u32 m54;
                u64 m53;
                if ((s32)v73 >= (s32)v74) {
                    u32 t59 = (u32)(v74 << 1);  // cold
                    u32 t60 = (u32)((v74 == 0x0u) ? 0x4u : t59);  // cold
                    u64 t61 = (u64)(s32)t60;  // cold
                    Pair2 p11 = Fn_71004E4588((u8*)t57 + 0x10, t61);  // cold
                    u64 r11 = p11.x;  // cold
                    u64 y11 = p11.y;  // cold
                    u32 v75 = At<u32>((void*)t57, 0x10);  // cold
                    m54 = v75;  // cold
                    m53 = y11;  // cold
                } else {
                    m54 = v73;
                    m53 = m47;
                }
                u64 t62 = (u64)((u64)((u64)self + 0xF0) + (u64)(s64)(s32)(u32)m42 * (u64)(s64)(s32)0x28u);
                u32 t63 = (u32)(m54 + 0x1u);
                At<u32>((void*)t57, 0x10) = t63;
                u64 v76 = At<u64>(frame, 0x8);
                u64 v77 = At<u64>(frame, 0x10);
                u64 v78 = At<u64>((void*)t62, 0x18);
                u64 t64 = (u64)(v78 + (u64)(s64)(s32)m54 * (u64)(s64)(s32)0x30u);
                u64 t65 = (u64)(s32)m54;
                At<u64>((void*)t64, 0x0) = v76;
                At<u64>((void*)t64, 0x8) = v77;
                u64 v79 = At<u64>(frame, 0x18);
                u64 v80 = At<u64>(frame, 0x20);
                At<u64>((void*)t64, 0x10) = v79;
                At<u64>((void*)t64, 0x18) = v80;
                __atomic_add_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t70 = (u64)(v78 + (u64)(s64)(s32)(u32)t65 * (u64)(s64)(s32)0x30u);
                u64 v81 = At<u64>(frame, 0x28);
                u32 v82 = (u32)At<u16>(frame, 0x30);
                At<u64>((void*)t70, 0x20) = v81;
                At<u16>((void*)t70, 0x28) = (u16)v82;
                u64 v83 = At<u64>(frame, 0x20);
                u32 m58;
                u32 t72 = __atomic_sub_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m58 = t72;
                u64 m63;
                if ((s32)m58 <= (s32)0x0u) {
                    u64 v84 = At<u64>(frame, 0x20);
                    u64 v85 = At<u64>((void*)v84, 0x0);
                    u64 v86 = At<u64>((void*)v85, 0x8);
                    Pair2 p12 = ((Pair2 (*)(u64))v86)(v84);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    m63 = y12;
                } else {
                    m63 = m53;
                }
                if ((u64)((u64)l5 + 0x20) != t6) {
                    u64 nl4 = m63;
                    u64 nl5 = (u64)((u64)l5 + 0x20);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v87 = At<u64>(frame, 0x90);
            u64 v88 = At<u64>(frame, 0xB8);
            u64 v89 = At<u64>(frame, 0x0);
            m81 = v89;
            m79 = v87;
            m78 = v88;
        }
        u64 v90 = At<u64>((void*)m81, 0x108);
        u64 v91 = At<u64>(frame, 0x40);
        u64 t75 = (u64)(v90 + v91 * 0x30ull);
        u64 v92 = (u64)(s32)At<u32>((void*)m81, 0x100);
        u64 v93 = At<u64>((void*)m81, 0xF8);
        u64 v94 = (u64)(s32)At<u32>((void*)m81, 0xF0);
        u64 t76 = (u64)(v90 + (u64)(s64)(s32)(u32)v92 * (u64)(s64)(s32)0x30u);
        u64 t77 = (u64)(v93 + (v91 << 3));
        u64 t78 = (u64)(v93 + (v94 << 3));
        u64 t79 = (u64)(v94 - v91);
        Fn_71002985E0(v93, v90, t77, t75, t78, t76, v91, t79);
        u64 v95 = At<u64>((void*)m81, 0x130);
        u64 v96 = At<u64>(frame, 0x68);
        u64 t80 = (u64)(v95 + v96 * 0x30ull);
        u64 v97 = (u64)(s32)At<u32>((void*)m81, 0x128);
        u64 v98 = At<u64>((void*)m81, 0x120);
        u64 v99 = (u64)(s32)At<u32>((void*)m81, 0x118);
        u64 t81 = (u64)(v95 + (u64)(s64)(s32)(u32)v97 * (u64)(s64)(s32)0x30u);
        u64 t82 = (u64)(v98 + (v96 << 3));
        u64 t83 = (u64)(v98 + (v99 << 3));
        u64 t84 = (u64)(v99 - v96);
        Fn_71002985E0(v98, v95, t82, t80, t83, t81, v96, t84);
        u64 v100 = At<u64>((void*)m81, 0x158);
        u64 t85 = (u64)(v100 + m79 * 0x30ull);
        u64 v101 = (u64)(s32)At<u32>((void*)m81, 0x150);
        u64 v102 = At<u64>((void*)m81, 0x148);
        u64 v103 = (u64)(s32)At<u32>((void*)m81, 0x140);
        u64 t86 = (u64)(v100 + (u64)(s64)(s32)(u32)v101 * (u64)(s64)(s32)0x30u);
        u64 t87 = (u64)(v102 + (m79 << 3));
        u64 t88 = (u64)(v102 + (v103 << 3));
        u64 t89 = (u64)(v103 - m79);
        Fn_71002985E0(v102, v100, t87, t85, t88, t86, m79, t89);
        u64 v104 = At<u64>((void*)m81, 0x180);
        u64 t90 = (u64)(v104 + m78 * 0x30ull);
        u64 v105 = (u64)(s32)At<u32>((void*)m81, 0x178);
        u64 v106 = At<u64>((void*)m81, 0x170);
        u64 v107 = (u64)(s32)At<u32>((void*)m81, 0x168);
        u64 t91 = (u64)(v104 + (u64)(s64)(s32)(u32)v105 * (u64)(s64)(s32)0x30u);
        u64 t92 = (u64)(v106 + (m78 << 3));
        u64 t93 = (u64)(v106 + (v107 << 3));
        u64 t94 = (u64)(v107 - m78);
        Fn_71002985E0(v106, v104, t92, t90, t93, t91, m78, t94);
        u64 v108 = At<u64>((void*)m81, 0x1A8);
        u64 v109 = At<u64>(frame, 0xE0);
        u64 t95 = (u64)(v108 + v109 * 0x30ull);
        u64 v110 = (u64)(s32)At<u32>((void*)m81, 0x1A0);
        u64 v111 = At<u64>((void*)m81, 0x198);
        u64 v112 = (u64)(s32)At<u32>((void*)m81, 0x190);
        u64 t96 = (u64)(v108 + (u64)(s64)(s32)(u32)v110 * (u64)(s64)(s32)0x30u);
        u64 t97 = (u64)(v111 + (v109 << 3));
        u64 t98 = (u64)(v111 + (v112 << 3));
        u64 t99 = (u64)(v112 - v109);
        Fn_71002985E0(v111, v108, t97, t95, t98, t96, v109, t99);
        u64 v113 = At<u64>((void*)m81, 0x1D0);
        u64 v114 = At<u64>(frame, 0x108);
        u64 t100 = (u64)(v113 + v114 * 0x30ull);
        u64 v115 = (u64)(s32)At<u32>((void*)m81, 0x1C8);
        u64 v116 = At<u64>((void*)m81, 0x1C0);
        u64 v117 = (u64)(s32)At<u32>((void*)m81, 0x1B8);
        u64 t101 = (u64)(v113 + (u64)(s64)(s32)(u32)v115 * (u64)(s64)(s32)0x30u);
        u64 t102 = (u64)(v116 + (v114 << 3));
        u64 t103 = (u64)(v116 + (v117 << 3));
        u64 t104 = (u64)(v117 - v114);
        u64 r18 = Fn_71002985E0(v116, v113, t102, t100, t103, t101, v114, t104);
        m86 = r18;
    }
    return m86;
}
