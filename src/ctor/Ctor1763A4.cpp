// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E2752C[] __asm__("g_7100E2752C");
extern u8 G_7100E27628[] __asm__("g_7100E27628");
extern u8 G_7100E27714[] __asm__("g_7100E27714");
extern u8 G_71013CEBA8[] __asm__("g_71013CEBA8");
u64 Fn_71000DCDC4(void*, void*) __asm__("Fn_71000DCDC4");
u64 Fn_7100176B08(u64, void*) __asm__("Fn_7100176B08");
void Fn_71001771F8(u64, u64) __asm__("Fn_71001771F8");

struct Obj1763A4 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x114];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x34];
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x36F];
    u32 mUnk4CC;  // 0x4CC
    u8 mPad4D0[0x8];
    u64 mUnk4D8;  // 0x4D8
    u8 mPad4E0[0x28];
    u8 mUnk508;  // 0x508
};

void Init1763A4(Obj1763A4* self, u64 a1, f32 f0);

// 0x71001763A4
void Init1763A4(Obj1763A4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x4B0];
    u64 v0 = (u64)(s32)self->mUnk08;
    At<u64>(frame, 0x20) = a1;
    if (!((u32)v0 == 0)) {
        u64 v1 = self->mUnk120;
        At<void*>(frame, 0x18) = (frame + 0x400);
        At<void*>(frame, 0x28) = (u8*)self + 0x158;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0xF8u);
        u64 t1 = (u64)((u64)(u64)((frame + 0xE8)) | 0x4ull);
        At<void*>(frame, 0x8) = (frame + 0x48);
        At<u64>(frame, 0x10) = t0;
        At<void*>(frame, 0x0) = (frame + 0xF4);
        u64 l3 = 0xFFFFFFFF00000000;
        u64 l4 = 0x18;
        u64 l5 = (u64)(u64)(frame + 0xE8);
        u64 l6 = v1;
        u64 l7 = (u64)(u64)(frame + 0x408);
        u64 l8 = (u64)(u64)(frame + 0xF4);
        u64 l9 = 0xF;
        u64 l10 = 0xFFFFFFFF;
        u64 l11 = (u64)(u64)G_71013CEBA8;
        u64 l12 = 0xC;
        for (;;) {
            At<u32>(frame, 0x2B0) = 0x0;
            At<u32>(frame, 0x3B8) = 0x0;
            At<u32>(frame, 0x400) = 0x0;
            At<u32>(frame, 0xF0) = 0x13;
            At<u8>(frame, 0xF4) = (u8)(u32)l9;
            At<u64>(frame, 0xE8) = 0x1;
            At<u64>(frame, 0xF8) = l3;
            At<u64>(frame, 0x100) = 0x0;
            u32 m0;
            if (0x13u == 0x14u) {
                u32 v2 = (u32)At<u8>(frame, 0xF4);
                u32 t2 = (u32)(v2 | 0xFu);
                At<u8>(frame, 0xF4) = (u8)t2;
                m0 = 0x1;
            } else {
                At<u8>(frame, 0x110) = (u8)(u32)l9;
                At<u64>(frame, 0x108) = 0x1400000000;
                At<u64>((void*)l5, 0x2C) = l3;
                At<u64>((void*)l5, 0x34) = 0x0;
                At<u32>(frame, 0xE8) = 0x2;
                m0 = 0x2;
            }
            u64 t3 = (u64)((u64)m0 << 5);
            u64 t4 = (u64)(t3 - ((u64)m0 << 2));
            u64 t5 = (u64)(t1 + t4);
            u64 l13 = 0x0;
            for (;;) {
                u64 t6 = (u64)(l5 + l13);
                u32 v3 = At<u32>((void*)t6, 0x8);
                if (v3 == 0x15u) {
                    u64 t7 = (u64)((u64)(u64)((frame + 0xE8)) + l13);
                    u32 v4 = (u32)At<u8>((void*)t7, 0xC);
                    u32 t8 = (u32)(v4 | 0xFu);
                    At<u8>((void*)t7, 0xC) = (u8)t8;
                    u64 t9 = (u64)(t1 + (u64)(u64)(u32)m0 * (u64)(u64)(u32)0x1Cu);
                    u64 l14 = l8;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l14, -0x4);
                        if (v5 == 0x16u) {
                            u32 v6 = (u32)At<u8>((void*)l14, 0x0);
                            u32 t10 = (u32)(v6 | 0xFu);
                            At<u8>((void*)l14, 0x0) = (u8)t10;
                            break;
                        } else {
                            if ((u64)(u64)((u8*)l14 + 0x14) != t9) {
                                l14 = (u64)(u64)(u8*)l14 + 0x1C;
                                continue;
                            } else {
                                u64 t11 = (u64)(t1 + (u64)m0 * 0x1Cull);
                                At<u32>((void*)t9, 0x0) = 0x0;
                                At<u64>((void*)t11, 0x14) = 0x0;
                                At<u32>((void*)t11, 0x4) = 0x16;
                                At<u8>((void*)t11, 0x8) = (u8)(u32)l9;
                                At<u64>((void*)t11, 0xC) = l3;
                                u32 v7 = At<u32>(frame, 0xE8);
                                u32 t12 = (u32)(v7 + 0x1u);
                                At<u32>(frame, 0xE8) = t12;
                                break;
                            }
                        }
                    }
                    break;
                } else {
                    if (t4 != (u64)(u64)((u8*)l13 + 0x1C)) {
                        l13 = (u64)(u64)(u8*)l13 + 0x1C;
                        continue;
                    } else {
                        u64 t13 = (u64)(t1 + (u64)(u64)(u32)m0 * (u64)(u64)(u32)0x1Cu);
                        At<u32>((void*)t5, 0x0) = 0x0;
                        At<u32>((void*)t13, 0x4) = 0x15;
                        At<u8>((void*)t13, 0x8) = (u8)(u32)l9;
                        At<u64>((void*)t13, 0xC) = l3;
                        At<u64>((void*)t13, 0x14) = 0x0;
                        u64 v8 = (u64)(s32)At<u32>(frame, 0xE8);
                        u64 t14 = (u64)(t1 + (u64)(u64)((u8*)v8 + 0x1) * 0x1Cull);
                        At<u32>(frame, 0xE8) = (u32)(u64)(u64)(u8*)v8 + 0x1;
                        u64 m10;
                        if ((u32)(u64)(u64)(u8*)v8 + 0x1 == 0) {
                            m10 = 0x0;
                            goto tail0;
                        } else {
                            u64 l15 = l8;
                            for (;;) {
                                u32 v9 = At<u32>((void*)l15, -0x4);
                                if (v9 == 0x16u) {
                                    u32 v10 = (u32)At<u8>((void*)l15, 0x0);
                                    u32 t15 = (u32)(v10 | 0xFu);
                                    At<u8>((void*)l15, 0x0) = (u8)t15;
                                    break;
                                } else {
                                    if ((u64)(u64)((u8*)l15 + 0x14) != t14) {
                                        l15 = (u64)(u64)(u8*)l15 + 0x1C;
                                        continue;
                                    } else {
                                        m10 = (u64)(u64)(u8*)v8 + 0x1;
                                        goto tail0;
                                    }
                                }
                            }
                            break;
                        }
                        tail0:;
                        {
                            u64 t16 = (u64)(t1 + m10 * 0x1Cull);
                            At<u32>((void*)t14, 0x0) = 0x0;
                            At<u64>((void*)t16, 0x14) = 0x0;
                            At<u32>((void*)t16, 0x4) = 0x16;
                            At<u8>((void*)t16, 0x8) = (u8)(u32)l9;
                            At<u64>((void*)t16, 0xC) = l3;
                            u32 v11 = At<u32>(frame, 0xE8);
                            u32 t17 = (u32)(v11 + 0x1u);
                            At<u32>(frame, 0xE8) = t17;
                            break;
                        }
                    }
                }
            }
            u64 v12 = (u64)(s32)At<u32>(frame, 0x2B0);
            u64 t18 = (u64)((u64)(u64)((frame + 0x2B8)) + (v12 << 4));
            At<u32>((void*)t18, 0x8) = 0x13;
            At<void*>((void*)t18, 0x0) = (u8*)l6 + 0xC;
            u32 v13 = At<u32>(frame, 0x2B0);
            u32 t19 = (u32)(v13 + 0x1u);
            At<u32>(frame, 0x2B0) = t19;
            u64 v14 = (u64)(s32)At<u32>(frame, 0x3B8);
            u64 t20 = (u64)((frame + 0x3C0)) + (v14 << 3);
            At<void*>((void*)t20, 0x0) = G_7100E2752C;
            u32 v15 = At<u32>(frame, 0x3B8);
            u32 t21 = (u32)(v15 + 0x1u);
            At<u32>(frame, 0x3B8) = t21;
            u64 v16 = (u64)(s32)At<u32>(frame, 0x400);
            u64 t22 = (u64)((u8*)l7) + (v16 << 3);
            At<void*>((void*)t22, 0x0) = self;
            u32 v17 = At<u32>(frame, 0x400);
            u32 t23 = (u32)(v17 + 0x1u);
            At<u32>(frame, 0x400) = t23;
            u32 v18 = (u32)self->mUnk508;
            if (((v18 >> 1) & 1) != 0) {
                u64 v19 = (u64)(s32)At<u32>(frame, 0xE8);
                if ((u32)v19 == 0) {
                    goto tail2;
                }
                {
                    u64 t24 = (u64)(v19 << 5);
                    u64 t25 = (u64)(t24 - (v19 << 2));
                    u64 l16 = t25;
                    u64 l17 = l8;
                    for (;;) {
                        u32 v20 = At<u32>((void*)l17, -0x4);
                        if (v20 == 0x18u) {
                            u32 v21 = (u32)At<u8>((void*)l17, 0x0);
                            u32 t26 = (u32)(v21 | 0x8u);
                            At<u8>((void*)l17, 0x0) = (u8)t26;
                            break;
                        } else {
                            u64 t27 = (u64)(l16 - 0x1Cull);
                            if (l16 != 0x1Cull) {
                                u64 nl16 = t27;
                                u64 nl17 = (u64)(u64)(u8*)l17 + 0x1C;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                goto tail2;
                            }
                        }
                    }
                    goto tail3;
                }
                tail2:;
                {
                    u64 t28 = (u64)(t1 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t28, 0x0) = 0x0;
                    u64 t29 = (u64)(t1 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x1Cu);
                    At<u64>((void*)t29, 0x14) = 0x0;
                    At<u32>((void*)t29, 0x4) = (u32)l4;
                    At<u64>((void*)t29, 0xC) = l3;
                    At<u8>((void*)t29, 0x8) = 0x8;
                    u32 v22 = At<u32>(frame, 0xE8);
                    u32 t30 = (u32)(v22 + 0x1u);
                    At<u32>(frame, 0xE8) = t30;
                }
                tail3:;
                u64 v23 = (u64)(s32)At<u32>(frame, 0x2B0);
                u64 t31 = (u64)((u64)(u64)((frame + 0x2B8)) + (v23 << 4));
                At<u32>((void*)t31, 0x8) = (u32)l4;
                At<void*>((void*)t31, 0x0) = (u8*)l6 + 0x10;
                u32 v24 = At<u32>(frame, 0x2B0);
                u32 t32 = (u32)(v24 + 0x1u);
                At<u32>(frame, 0x2B0) = t32;
                u64 v25 = (u64)(s32)At<u32>(frame, 0x3B8);
                u64 t33 = (u64)((frame + 0x3C0)) + (v25 << 3);
                At<void*>((void*)t33, 0x0) = G_7100E27714;
                u32 v26 = At<u32>(frame, 0x3B8);
                u32 t34 = (u32)(v26 + 0x1u);
                At<u32>(frame, 0x3B8) = t34;
                u64 v27 = (u64)(s32)At<u32>(frame, 0x400);
                u64 t35 = (u64)((u8*)l7) + (v27 << 3);
                At<void*>((void*)t35, 0x0) = self;
                u32 v28 = At<u32>(frame, 0x400);
                u32 t36 = (u32)(v28 + 0x1u);
                At<u32>(frame, 0x400) = t36;
            }
            u64 v29 = At<u64>(frame, 0x20);
            u32 v30 = At<u32>((void*)v29, 0x0);
            u32 v31 = At<u32>((void*)v29, 0x4);
            u32 t37 = (u32)(v31 | v30);
            if (!(t37 == 0)) {
                if (!(v31 == 0)) {
                    At<u32>(frame, 0x30) = 0x0;
                    void* m30;
                    u64 l18 = 0x0;
                    u64 l19 = 0x0;
                    for (;;) {
                        u32 t38 = (u32)((u32)l19 + 0x7u);
                        u32 m29;
                        if (t38 > 0xAu) {
                            m29 = (u32)l10;
                        } else {
                            u64 t39 = (u64)((u8*)l11) + ((u64)(s32)t38 << 2);
                            u32 v32 = At<u32>((void*)t39, 0x0);
                            m29 = v32;
                        }
                        u64 t40 = (u64)((u64)(u64)((frame + 0x34)) + (u64)(s64)(s32)(u32)l18 * (u64)(s64)(s32)(u32)l12);
                        u32 t41 = (u32)((u32)l19 + 0x1u);
                        At<u32>((void*)t40, 0x8) = 0x0;
                        At<u32>((void*)t40, 0x0) = m29;
                        At<u8>((void*)t40, 0x4) = (u8)(u32)l9;
                        u64 v33 = (u64)(s32)At<u32>(frame, 0x30);
                        At<u32>(frame, 0x30) = (u32)(u64)(u64)(u8*)v33 + 0x1;
                        if (v31 != t41) {
                            u64 nl18 = (u64)(u64)(u8*)v33 + 0x1;
                            u64 nl19 = (u64)t41;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            m30 = (u8*)v33 + 0x1;
                            break;
                        }
                    }
                    if (!((u32)(u64)(u64)m30 == 0)) {
                        u64 t42 = (u64)((u64)(u64)((frame + 0x34)) + (u64)(u64)m30 * l12);
                        u32 v34 = At<u32>(frame, 0x34);
                        u32 v35 = At<u32>(frame, 0xE8);
                        u32 m46;
                        u64 l20 = (u64)v34;
                        u64 l21 = (u64)(u64)(frame + 0x34);
                        u64 l22 = (u64)v35;
                        for (;;) {
                            u32 v36 = At<u32>((void*)l21, 0x0);
                            u64 t43 = (u64)(s32)(u32)l22;
                            u32 t44 = (u32)(((s32)v36 < (s32)(u32)l20) ? v36 : (u32)l20);
                            u64 m40;
                            if ((u32)l22 == 0) {
                                goto tail4;
                            }
                            {
                                u64 t45 = (u64)(t43 << 5);
                                u64 t46 = (u64)(t45 - (t43 << 2));
                                u64 l23 = l8;
                                u64 l24 = t46;
                                for (;;) {
                                    u32 v37 = At<u32>((void*)l23, -0x4);
                                    if (v37 == v36) {
                                        u32 v38 = (u32)At<u8>((void*)l21, 0x4);
                                        u32 v39 = (u32)At<u8>((void*)l23, 0x0);
                                        u32 t47 = (u32)(v39 | v38);
                                        At<u8>((void*)l23, 0x0) = (u8)t47;
                                        break;
                                    } else {
                                        u64 t48 = (u64)(l24 - 0x1Cull);
                                        if (l24 != 0x1Cull) {
                                            u64 nl23 = (u64)(u64)(u8*)l23 + 0x1C;
                                            u64 nl24 = t48;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            goto tail4;
                                        }
                                    }
                                }
                                m40 = l22;
                                goto tail5;
                            }
                            tail4:;
                            {
                                u64 t49 = (u64)(t1 + (u64)(s64)(s32)(u32)l22 * (u64)(s64)(s32)0x1Cu);
                                u32 v40 = (u32)At<u8>((void*)l21, 0x4);
                                u32 v41 = At<u32>((void*)l21, 0x8);
                                At<u32>((void*)t49, 0x0) = 0x0;
                                u64 t50 = (u64)(t1 + (u64)(s64)(s32)(u32)t43 * (u64)(s64)(s32)0x1Cu);
                                At<u32>((void*)t50, 0x18) = 0x0;
                                At<u32>((void*)t50, 0x4) = v36;
                                At<u8>((void*)t50, 0x8) = (u8)v40;
                                At<u32>((void*)t50, 0xC) = v41;
                                At<u64>((void*)t50, 0x10) = l10;
                                u32 v42 = At<u32>(frame, 0xE8);
                                u32 t51 = (u32)(v42 + 0x1u);
                                At<u32>(frame, 0xE8) = t51;
                                m40 = (u64)t51;
                            }
                            tail5:;
                            if ((u64)(u64)((u8*)l21 + 0xC) != t42) {
                                u64 nl20 = (u64)t44;
                                u64 nl21 = (u64)(u64)(u8*)l21 + 0xC;
                                u64 nl22 = m40;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            } else {
                                m46 = t44;
                                break;
                            }
                        }
                        u64 v43 = (u64)(s32)At<u32>(frame, 0x2B0);
                        u64 t52 = (u64)((u64)(u64)((frame + 0x2B8)) + (v43 << 4));
                        At<u32>((void*)t52, 0x8) = m46;
                        At<void*>((void*)t52, 0x0) = (u8*)l6 + 0x14;
                        u32 v44 = At<u32>(frame, 0x2B0);
                        u32 t53 = (u32)(v44 + 0x1u);
                        At<u32>(frame, 0x2B0) = t53;
                    }
                }
                if (!(v30 == 0)) {
                    At<u32>(frame, 0x30) = 0x0;
                    void* m77;
                    u64 l25 = 0x0;
                    u64 l26 = 0x0;
                    for (;;) {
                        u32 t54 = (u32)((u32)l25 + 0x4u);
                        u32 m73;
                        if (t54 > 0xAu) {
                            m73 = (u32)l10;
                        } else {
                            u64 t55 = (u64)((u8*)l11) + ((u64)(s32)t54 << 2);
                            u32 v45 = At<u32>((void*)t55, 0x0);
                            m73 = v45;
                        }
                        u64 t56 = (u64)((u64)(u64)((frame + 0x34)) + (u64)(s64)(s32)(u32)l26 * (u64)(s64)(s32)(u32)l12);
                        u32 t57 = (u32)((u32)l25 + 0x1u);
                        At<u32>((void*)t56, 0x8) = 0x0;
                        At<u32>((void*)t56, 0x0) = m73;
                        At<u8>((void*)t56, 0x4) = (u8)(u32)l9;
                        u64 v46 = (u64)(s32)At<u32>(frame, 0x30);
                        At<u32>(frame, 0x30) = (u32)(u64)(u64)(u8*)v46 + 0x1;
                        if (v30 != t57) {
                            u64 nl25 = (u64)t57;
                            u64 nl26 = (u64)(u64)(u8*)v46 + 0x1;
                            l25 = nl25;
                            l26 = nl26;
                            continue;
                        } else {
                            m77 = (u8*)v46 + 0x1;
                            break;
                        }
                    }
                    if (!((u32)(u64)(u64)m77 == 0)) {
                        u64 t58 = (u64)((u64)(u64)((frame + 0x34)) + (u64)(u64)m77 * l12);
                        u32 v47 = At<u32>(frame, 0x34);
                        u32 v48 = At<u32>(frame, 0xE8);
                        u32 m96;
                        u64 l27 = (u64)(u64)(frame + 0x34);
                        u64 l28 = (u64)v48;
                        u64 l31 = (u64)v47;
                        for (;;) {
                            u32 v49 = At<u32>((void*)l27, 0x0);
                            u64 t59 = (u64)(s32)(u32)l28;
                            u32 t60 = (u32)(((s32)v49 < (s32)(u32)l31) ? v49 : (u32)l31);
                            u64 m84;
                            if ((u32)l28 == 0) {
                                goto tail6;
                            }
                            {
                                u64 t61 = (u64)(t59 << 5);
                                u64 t62 = (u64)(t61 - (t59 << 2));
                                u64 l32 = l8;
                                u64 l33 = t62;
                                for (;;) {
                                    u32 v50 = At<u32>((void*)l32, -0x4);
                                    if (v50 == v49) {
                                        u32 v51 = (u32)At<u8>((void*)l27, 0x4);
                                        u32 v52 = (u32)At<u8>((void*)l32, 0x0);
                                        u32 t63 = (u32)(v52 | v51);
                                        At<u8>((void*)l32, 0x0) = (u8)t63;
                                        break;
                                    } else {
                                        u64 t64 = (u64)(l33 - 0x1Cull);
                                        if (l33 != 0x1Cull) {
                                            u64 nl32 = (u64)(u64)(u8*)l32 + 0x1C;
                                            u64 nl33 = t64;
                                            l32 = nl32;
                                            l33 = nl33;
                                            continue;
                                        } else {
                                            goto tail6;
                                        }
                                    }
                                }
                                m84 = l28;
                                goto tail7;
                            }
                            tail6:;
                            {
                                u64 t65 = (u64)(t1 + (u64)(s64)(s32)(u32)l28 * (u64)(s64)(s32)0x1Cu);
                                u32 v53 = (u32)At<u8>((void*)l27, 0x4);
                                u32 v54 = At<u32>((void*)l27, 0x8);
                                At<u32>((void*)t65, 0x0) = 0x0;
                                u64 t66 = (u64)(t1 + (u64)(s64)(s32)(u32)t59 * (u64)(s64)(s32)0x1Cu);
                                At<u32>((void*)t66, 0x18) = 0x0;
                                At<u32>((void*)t66, 0x4) = v49;
                                At<u8>((void*)t66, 0x8) = (u8)v53;
                                At<u32>((void*)t66, 0xC) = v54;
                                At<u64>((void*)t66, 0x10) = l10;
                                u32 v55 = At<u32>(frame, 0xE8);
                                u32 t67 = (u32)(v55 + 0x1u);
                                At<u32>(frame, 0xE8) = t67;
                                m84 = (u64)t67;
                            }
                            tail7:;
                            if ((u64)(u64)((u8*)l27 + 0xC) != t58) {
                                u64 nl27 = (u64)(u64)(u8*)l27 + 0xC;
                                u64 nl28 = m84;
                                u64 nl31 = (u64)t60;
                                l27 = nl27;
                                l28 = nl28;
                                l31 = nl31;
                                continue;
                            } else {
                                m96 = t60;
                                break;
                            }
                        }
                        u64 v56 = (u64)(s32)At<u32>(frame, 0x2B0);
                        u64 t68 = (u64)((u64)(u64)((frame + 0x2B8)) + (v56 << 4));
                        At<u32>((void*)t68, 0x8) = m96;
                        At<void*>((void*)t68, 0x0) = (u8*)l6 + 0x18;
                        u32 v57 = At<u32>(frame, 0x2B0);
                        u32 t69 = (u32)(v57 + 0x1u);
                        At<u32>(frame, 0x2B0) = t69;
                    }
                }
                u64 v58 = (u64)(s32)At<u32>(frame, 0x3B8);
                u64 t70 = (u64)((frame + 0x3C0)) + (v58 << 3);
                At<void*>((void*)t70, 0x0) = G_7100E27628;
                u32 v59 = At<u32>(frame, 0x3B8);
                u32 t71 = (u32)(v59 + 0x1u);
                At<u32>(frame, 0x3B8) = t71;
                u64 v60 = (u64)(s32)At<u32>(frame, 0x400);
                u64 t72 = (u64)((u8*)l7) + (v60 << 3);
                At<void*>((void*)t72, 0x0) = self;
                u32 v61 = At<u32>(frame, 0x400);
                u32 t73 = (u32)(v61 + 0x1u);
                At<u32>(frame, 0x400) = t73;
            }
            u64 v62 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = 0x0;
            At<u32>(frame, 0xA0) = 0x0;
            At<u32>(frame, 0x40) = 0x0;
            At<u32>((void*)v62, 0x10) = 0x0;
            At<u64>((void*)v62, 0x0) = 0x0;
            At<u64>((void*)v62, 0x8) = 0x0;
            Fn_71000DCDC4((frame + 0xE8), (frame + 0x30));
            u64 v63 = At<u64>(frame, 0x18);
            if (!((u64)(u64)((u8*)l6 + 0x20) == v63)) {
                u64 v64 = (u64)(s32)At<u32>(frame, 0x400);
                u32 m133;
                if ((u32)v64 == 0) {
                    m133 = 0x0;
                } else {
                    u64 t74 = (u64)(v64 << 3);
                    u64 l34 = 0x0;
                    for (;;) {
                        u64 t75 = (u64)((u8*)l7) + l34;
                        u64 v65 = At<u64>((void*)t75, 0x0);
                        u64 t76 = (u64)(l6 + l34);
                        At<u64>((void*)t76, 0x28) = v65;
                        if (t74 != (u64)(u64)((u8*)l34 + 0x8)) {
                            l34 = (u64)(u64)(u8*)l34 + 0x8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v66 = At<u32>(frame, 0x400);
                    m133 = v66;
                }
                At<u32>((void*)l6, 0x20) = m133;
            }
            u64 v67 = At<u64>(frame, 0x28);
            u32 v68 = At<u32>((void*)v67, 0x0);
            u64 m165;
            if (!((s32)v68 >= (s32)0x1u)) {
                goto tail8;
            }
            {
                u64 v69 = self->mUnk4D8;
                u32 v70 = At<u32>(frame, 0x40);
                u64 l35 = (u64)(u64)(u8*)v69 + 0x10;
                u64 l36 = 0x0;
                for (;;) {
                    u32 v71 = At<u32>((void*)l35, 0x0);
                    if (v70 == v71) {
                        break;
                    } else {
                        if ((u64)v68 == (u64)(u64)((u8*)l36 + 0x1)) {
                            goto tail8;
                        } else {
                            u64 nl35 = (u64)(u64)(u8*)l35 + 0xD8;
                            u64 nl36 = (u64)(u64)(u8*)l36 + 0x1;
                            l35 = nl35;
                            l36 = nl36;
                            continue;
                        }
                    }
                }
                m165 = l36;
                goto tail9;
            }
            tail8:;
            {
                u64 t77 = (u64)(s32)v68;
                u32 v72 = (u32)self->mUnk15C;
                u64 t78 = (u64)(t77 + 0x1ull);
                u64 m143;
                if (v72 != 0) {
                    u64 v73 = (u64)(s32)self->mUnk4CC;
                    if (!(t78 <= v73)) {
                        u64 t79 = (u64)(v73 << 1);
                        m143 = t79;
                        goto tail10;
                    }
                } else {
                    if (t78 > 0x4ull) {
                        m143 = 0x8;
                        goto tail10;
                    }
                }
                goto tail11;
                tail10:;
                {
                    u64 t80 = (u64)((m143 > 0x1ull) ? m143 : 0x0ull + 1);
                    u64 l37 = t80;
                    for (;;) {
                        u64 t81 = (u64)(l37 << 1);
                        if (l37 < t78) {
                            l37 = t81;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v74 = At<u64>(frame, 0x28);
                    Fn_71001771F8(v74, l37);
                }
                tail11:;
                u64 v75 = At<u64>(frame, 0x28);
                Fn_7100176B08(v75, (frame + 0x30));
                u32 v76 = At<u32>((void*)v75, 0x0);
                u32 t82 = (u32)(v76 - 0x1u);
                m165 = (u64)t82;
            }
            tail9:;
            At<u32>((void*)l6, 0x8) = (u32)m165;
            u64 v77 = At<u64>(frame, 0x50);
            if (v77 != 0) {
                HeapFree((void*)v77);
            }
            u64 v84 = At<u64>(frame, 0x38);
            if (v84 != 0) {
                HeapFree((void*)v84);
            }
            u64 v91 = At<u64>(frame, 0x10);
            u64 v92 = At<u64>(frame, 0x0);
            if ((u64)(u64)((u8*)l6 + 0xF8) != v91) {
                u64 nl3 = 0xFFFFFFFF00000000;
                u64 nl4 = 0x18;
                u64 nl6 = (u64)(u64)(u8*)l6 + 0xF8;
                u64 nl8 = v92;
                u64 nl9 = 0xF;
                u64 nl10 = 0xFFFFFFFF;
                u64 nl11 = (u64)(u64)G_71013CEBA8;
                u64 nl12 = 0xC;
                l3 = nl3;
                l4 = nl4;
                l6 = nl6;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
    }
}
