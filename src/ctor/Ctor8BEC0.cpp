// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C4BAC[] __asm__("g_71013C4BAC");
u64 Fn_GetHexRingPos(u64, void*) __asm__("_Z13GetHexRingPosPK8HexCoordS1_");
u64 Fn_HexGrid_MarkNeighbors(void*, u64) __asm__("_ZN7HexGrid13MarkNeighborsEPK8HexCoord");

struct Obj8BEC0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_710008BEC0(Obj8BEC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710008BEC0");

// 0x710008BEC0
u64 Fn_710008BEC0(Obj8BEC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)(self) + 0x173ECull;
    u64 v0 = (u64)(s32)At<u32>((void*)t0, 0x0);
    u64 m183;
    if ((u32)v0 == 0) {
        m183 = (u64)(u64)self;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x30;
        u64 t1 = (u64)((u64)((u64)self + 0x173F0) + (v0 << 3));
        At<u64>(frame, 0x28) = t1;
        At<void*>(frame, 0x18) = (u8*)self + 0x1DD38;
        At<void*>(frame, 0x20) = (u8*)self + 0x3A8;
        u64 m176;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x1C;
        u64 l10 = (u64)(u64)G_71013C4BAC;
        u64 l11 = a2;
        u64 l12 = (u64)((u64)self + 0x173F0);
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v1 = self->mUnk08;
            u32 v2 = At<u32>((void*)l12, 0x4);
            u64 t2 = (u64)((u64)((u64)v1 + 0x3A8) + (u64)(u64)(u32)v2 * (u64)(u64)(u32)(u32)l9);
            u32 v3 = (u32)At<u8>((void*)t2, 0xC);
            u64 m173;
            u64 m174;
            u64 m175;
            if (v3 == 0) {
                m173 = l8;
                m174 = l9;
                m175 = l10;
            } else {
                u64 t3 = (u64)((u64)((u64)v1 + 0x3A8) + (u64)(u64)(u32)v2 * (u64)(u64)(u32)(u32)l9);
                u64 t4 = (u64)(t3 + 0x14ull);
                u64 t5 = (u64)(t3 + 0x10ull);
                u64 t6 = (u64)(t3 + 0xFull);
                u64 m169;
                u64 m170;
                u64 m171;
                f32 l18 = l0;
                f32 l19 = l1;
                f32 l20 = l2;
                f32 l21 = l3;
                f32 l22 = l4;
                f32 l23 = l5;
                f32 l24 = l6;
                f32 l25 = l7;
                u64 l26 = l8;
                u64 l27 = l9;
                u64 l28 = l10;
                u64 l29 = l11;
                u64 l30 = 0x0;
                u64 l31 = l13;
                u64 l32 = l14;
                u64 l33 = l15;
                u64 l34 = l16;
                u64 l35 = l17;
                for (;;) {
                    u32 v4 = (u32)At<u8>((void*)t2, 0xC);
                    u32 t7 = (u32)(v4 >> ((u32)l30 & 31));
                    u64 m166;
                    u64 m167;
                    u64 m168;
                    if (((t7 >> 0) & 1) != 0) {
                        if ((u32)l30 > 0x6u) {
                            m166 = l26;
                            m167 = l27;
                            m168 = l28;
                            goto tail0;
                        } else {
                            switch ((u32)l30) {
                            case 6:
                                {
                                    At<u32>((void*)t4, 0x0) = 0x6;
                                    At<u32>((void*)t5, 0x0) = 0x9;
                                    u32 v5 = (u32)At<u8>((void*)t6, 0x0);
                                    u32 t8 = (u32)(v5 & 0xFFFFFFBFu);
                                    u32 t9 = (u32)((v5 & 0x1) << 6);
                                    u32 t10 = (u32)(t9 | t8);
                                    At<u8>((void*)t6, 0x0) = (u8)t10;
                                    m169 = l26;
                                    m170 = l27;
                                    m171 = l28;
                                    goto brk1;
                                }
                            case 5:
                                {
                                    u32 v6 = At<u32>((void*)t2, 0x4);
                                    u64 m23;
                                    u64 m24;
                                    u64 m25;
                                    if (((v6 >> 0) & 1) != 0) {
                                        m23 = l26;
                                        m24 = l27;
                                        m25 = l28;
                                    } else {
                                        u32 v7 = At<u32>((void*)t2, 0x8);
                                        u64 m16;
                                        u64 m17;
                                        u64 m18;
                                        if (((v6 >> 1) & 1) == 0) {
                                            if (!(((v7 >> 0) & 1) != 0)) {
                                                goto tail2;
                                            }
                                        } else {
                                            if (((v7 >> 0) & 1) != 0) {
                                                goto tail2;
                                            }
                                        }
                                        m16 = l26;
                                        m17 = l27;
                                        m18 = l28;
                                        goto tail3;
                                        tail2:;
                                        {
                                            u32 v8 = At<u32>((void*)t2, 0x0);
                                            u32 t11 = (u32)((s32)v6 >> 1);
                                            u32 t12 = (u32)((s32)v7 >> 1);
                                            u64 v9 = self->mUnk00;
                                            At<u32>(frame, 0x38) = t12;
                                            u32 t13 = (u32)(v8 + 0x1u);
                                            u64 t14 = (u64)((u64)t13 | ((u64)t11 << 32));
                                            At<u64>(frame, 0x30) = t14;
                                            u64 m4;
                                            u64 m5;
                                            if (((u32)(v8 + 0x1u) < v8)) {
                                                m4 = 0xFF;
                                                m5 = l27;
                                            } else {
                                                u64 v10 = At<u64>((void*)v9, 0x10);
                                                u64 t15 = (u64)(((u64)t13 & 0xFFFFFFFF) << 4);
                                                u64 v11 = At<u64>((void*)v10, 0x8);
                                                u64 t16 = (u64)((u8*)v11) + t15;
                                                u64 v12 = At<u64>((void*)t16, 0x0);
                                                u64 v13 = At<u64>((void*)v12, 0x0);
                                                u64 v14 = At<u64>((void*)v13, 0x20);
                                                u64 r0 = ((u64 (*)(u64, void*))v14)(v12, (frame + 0x30));
                                                m4 = r0;
                                                m5 = 0x1C;
                                            }
                                            u32 v15 = (u32)At<u8>((void*)v9, 0x350);
                                            u64 m10;
                                            u64 m11;
                                            if (v15 < (u32)(u8)(u32)m4) {
                                                m10 = m4;
                                                m11 = m5;
                                            } else {
                                                At<u32>((void*)t4, 0x0) = 0x6;
                                                At<u32>((void*)t5, 0x0) = 0x9;
                                                u32 v16 = (u32)At<u8>((void*)t6, 0x0);
                                                u32 t17 = (u32)(v16 & 0xFFFFFFBFu);
                                                u32 t18 = (u32)((v16 & 0x1) << 6);
                                                u32 t19 = (u32)(t18 | t17);
                                                At<u8>((void*)t6, 0x0) = (u8)t19;
                                                u64 r1 = Fn_HexGrid_MarkNeighbors(self, t2);
                                                m10 = r1;
                                                m11 = 0x1C;
                                            }
                                            m16 = m10;
                                            m17 = m11;
                                            m18 = (u64)(u64)G_71013C4BAC;
                                        }
                                        tail3:;
                                        m23 = m16;
                                        m24 = m17;
                                        m25 = m18;
                                    }
                                    m166 = m23;
                                    m167 = m24;
                                    m168 = m25;
                                    goto tail0;
                                }
                            case 4:
                                {
                                    u64 t20 = (u64)((u64)((u64)v1 + 0x3A8) + (u64)(u64)(u32)v2 * (u64)(u64)(u32)(u32)l27);
                                    u32 v17 = (u32)At<u8>((void*)t6, 0x0);
                                    u32 v18 = (u32)At<u8>((void*)t20, 0xD);
                                    u64 m85;
                                    u64 m86;
                                    u64 m87;
                                    if (((v18 >> 4) & 1) != 0) {
                                        u32 t21 = (u32)((v17 & 0x1) << 6);
                                        At<u32>((void*)t4, 0x0) = 0x6;
                                        At<u32>((void*)t5, 0x0) = 0x9;
                                        u32 t22 = (u32)(v17 & 0xFFFFFFBFu);
                                        u32 t23 = (u32)(t21 | t22);
                                        At<u8>((void*)t6, 0x0) = (u8)t23;
                                        u64 m74;
                                        u64 m75;
                                        u64 m76;
                                        if (((v17 >> 2) & 1) == 0) {
                                            m74 = l26;
                                            m75 = l27;
                                            m76 = l28;
                                        } else {
                                            u64 v19 = At<u64>((void*)t2, 0x0);
                                            u32 v20 = At<u32>((void*)t2, 0x8);
                                            At<u64>(frame, 0x30) = v19;
                                            u64 v21 = At<u64>(frame, 0x8);
                                            u32 t24 = (u32)(v20 + 0x1u);
                                            At<u32>(frame, 0x38) = t24;
                                            u64 r2 = Fn_GetHexRingPos(v21, (frame + 0x30));
                                            u64 t25 = (u64)(r2 >> 32);
                                            if (!((u32)t25 > 0xD26u)) {
                                                u64 v22 = At<u64>(frame, 0x18);
                                                u64 t26 = (u64)(r2 >> 35);
                                                u64 t27 = (u64)(t26 & 0x1FFFFFFCull);
                                                u64 v23 = At<u64>((void*)v22, 0x0);
                                                u64 t28 = (u64)((u8*)v23) + t27;
                                                u32 v24 = At<u32>((void*)t28, 0x0);
                                                u32 t29 = (u32)(v24 >> ((u32)t25 & 31));
                                                if (!(((t29 >> 0) & 1) == 0)) {
                                                    u64 v25 = At<u64>(frame, 0x20);
                                                    u64 t30 = (u64)(v25 + (u64)(u64)(u32)(u32)t25 * (u64)(u64)(u32)0x1Cu);
                                                    u32 v26 = (u32)At<u8>((void*)t30, 0xC);
                                                    if (!(((v26 >> 4) & 1) == 0)) {
                                                        goto tail4;
                                                    }
                                                    {
                                                        u64 v27 = At<u64>(frame, 0x20);
                                                        u64 t31 = (u64)(v27 + (u64)(u64)(u32)(u32)t25 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v28 = (u32)At<u8>((void*)t31, 0xE);
                                                        if (!(((v28 >> 4) & 1) == 0)) {
                                                            goto tail4;
                                                        }
                                                        goto tail5;
                                                    }
                                                    tail4:;
                                                    {
                                                        u64 v29 = At<u64>(frame, 0x20);
                                                        u64 t32 = (u64)(v29 + (u64)(u64)(u32)(u32)t25 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v30 = At<u32>((void*)t32, 0x14);
                                                        u32 m27;
                                                        if (!((u32)(v30 + 0x1u) != 0)) {
                                                            m27 = 0x0;
                                                            goto tail6;
                                                        }
                                                        {
                                                            if (!(v30 == 0x6u)) {
                                                                m27 = 0x6;
                                                                goto tail6;
                                                            }
                                                            goto tail7;
                                                        }
                                                        tail6:;
                                                        {
                                                            At<u32>((void*)t32, 0x14) = m27;
                                                        }
                                                        tail7:;
                                                    }
                                                    tail5:;
                                                }
                                            }
                                            u32 v31 = At<u32>((void*)t2, 0x0);
                                            u32 v32 = At<u32>((void*)t2, 0x4);
                                            u32 v33 = At<u32>((void*)t2, 0x8);
                                            u32 t33 = (u32)(v32 & 0x1u);
                                            u32 t34 = (u32)(v32 + 0x1u);
                                            u64 t35 = (u64)((u64)v31 | ((u64)t34 << 32));
                                            At<u64>(frame, 0x30) = t35;
                                            u32 t36 = (u32)(t33 + v33);
                                            At<u32>(frame, 0x38) = t36;
                                            u64 r3 = Fn_GetHexRingPos(v21, (frame + 0x30));
                                            u64 t37 = (u64)(r3 >> 32);
                                            if (!((u32)t37 > 0xD26u)) {
                                                u64 v34 = At<u64>(frame, 0x18);
                                                u64 t38 = (u64)(r3 >> 35);
                                                u64 t39 = (u64)(t38 & 0x1FFFFFFCull);
                                                u64 v35 = At<u64>((void*)v34, 0x0);
                                                u64 t40 = (u64)((u8*)v35) + t39;
                                                u32 v36 = At<u32>((void*)t40, 0x0);
                                                u32 t41 = (u32)(v36 >> ((u32)t37 & 31));
                                                if (!(((t41 >> 0) & 1) == 0)) {
                                                    u64 v37 = At<u64>(frame, 0x20);
                                                    u64 t42 = (u64)(v37 + (u64)(u64)(u32)(u32)t37 * (u64)(u64)(u32)0x1Cu);
                                                    u32 v38 = (u32)At<u8>((void*)t42, 0xC);
                                                    if (!(((v38 >> 4) & 1) == 0)) {
                                                        goto tail8;
                                                    }
                                                    {
                                                        u64 v39 = At<u64>(frame, 0x20);
                                                        u64 t43 = (u64)(v39 + (u64)(u64)(u32)(u32)t37 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v40 = (u32)At<u8>((void*)t43, 0xE);
                                                        if (!(((v40 >> 4) & 1) == 0)) {
                                                            goto tail8;
                                                        }
                                                        goto tail9;
                                                    }
                                                    tail8:;
                                                    {
                                                        u64 v41 = At<u64>(frame, 0x20);
                                                        u64 t44 = (u64)(v41 + (u64)(u64)(u32)(u32)t37 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v42 = At<u32>((void*)t44, 0x14);
                                                        u32 m35;
                                                        if (!((u32)(v42 + 0x1u) != 0)) {
                                                            m35 = 0x1;
                                                            goto tail10;
                                                        }
                                                        {
                                                            if (!(v42 == 0x6u)) {
                                                                m35 = 0x6;
                                                                goto tail10;
                                                            }
                                                            goto tail11;
                                                        }
                                                        tail10:;
                                                        {
                                                            At<u32>((void*)t44, 0x14) = m35;
                                                        }
                                                        tail11:;
                                                    }
                                                    tail9:;
                                                }
                                            }
                                            u32 v43 = At<u32>((void*)t2, 0x0);
                                            u32 v44 = At<u32>((void*)t2, 0x4);
                                            u32 v45 = At<u32>((void*)t2, 0x8);
                                            u32 t45 = (u32)(v44 | 0xFFFFFFFEu);
                                            u32 t46 = (u32)(v44 + 0x1u);
                                            u64 t47 = (u64)((u64)v43 | ((u64)t46 << 32));
                                            u32 t48 = (u32)(t45 + v45);
                                            At<u64>(frame, 0x30) = t47;
                                            u32 t49 = (u32)(t48 + 0x1u);
                                            At<u32>(frame, 0x38) = t49;
                                            u64 r4 = Fn_GetHexRingPos(v21, (frame + 0x30));
                                            u64 t50 = (u64)(r4 >> 32);
                                            if (!((u32)t50 > 0xD26u)) {
                                                u64 v46 = At<u64>(frame, 0x18);
                                                u64 t51 = (u64)(r4 >> 35);
                                                u64 t52 = (u64)(t51 & 0x1FFFFFFCull);
                                                u64 v47 = At<u64>((void*)v46, 0x0);
                                                u64 t53 = (u64)((u8*)v47) + t52;
                                                u32 v48 = At<u32>((void*)t53, 0x0);
                                                u32 t54 = (u32)(v48 >> ((u32)t50 & 31));
                                                if (!(((t54 >> 0) & 1) == 0)) {
                                                    u64 v49 = At<u64>(frame, 0x20);
                                                    u64 t55 = (u64)(v49 + (u64)(u64)(u32)(u32)t50 * (u64)(u64)(u32)0x1Cu);
                                                    u32 v50 = (u32)At<u8>((void*)t55, 0xC);
                                                    if (!(((v50 >> 4) & 1) == 0)) {
                                                        goto tail12;
                                                    }
                                                    {
                                                        u64 v51 = At<u64>(frame, 0x20);
                                                        u64 t56 = (u64)(v51 + (u64)(u64)(u32)(u32)t50 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v52 = (u32)At<u8>((void*)t56, 0xE);
                                                        if (!(((v52 >> 4) & 1) == 0)) {
                                                            goto tail12;
                                                        }
                                                        goto tail13;
                                                    }
                                                    tail12:;
                                                    {
                                                        u64 v53 = At<u64>(frame, 0x20);
                                                        u64 t57 = (u64)(v53 + (u64)(u64)(u32)(u32)t50 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v54 = At<u32>((void*)t57, 0x14);
                                                        u32 m43;
                                                        if (!((u32)(v54 + 0x1u) != 0)) {
                                                            m43 = 0x2;
                                                            goto tail14;
                                                        }
                                                        {
                                                            if (!(v54 == 0x6u)) {
                                                                m43 = 0x6;
                                                                goto tail14;
                                                            }
                                                            goto tail15;
                                                        }
                                                        tail14:;
                                                        {
                                                            At<u32>((void*)t57, 0x14) = m43;
                                                        }
                                                        tail15:;
                                                    }
                                                    tail13:;
                                                }
                                            }
                                            u64 v55 = At<u64>((void*)t2, 0x0);
                                            u32 v56 = At<u32>((void*)t2, 0x8);
                                            At<u64>(frame, 0x30) = v55;
                                            u32 t58 = (u32)(v56 - 0x1u);
                                            At<u32>(frame, 0x38) = t58;
                                            u64 r5 = Fn_GetHexRingPos(v21, (frame + 0x30));
                                            u64 t59 = (u64)(r5 >> 32);
                                            if (!((u32)t59 > 0xD26u)) {
                                                u64 v57 = At<u64>(frame, 0x18);
                                                u64 t60 = (u64)(r5 >> 35);
                                                u64 t61 = (u64)(t60 & 0x1FFFFFFCull);
                                                u64 v58 = At<u64>((void*)v57, 0x0);
                                                u64 t62 = (u64)((u8*)v58) + t61;
                                                u32 v59 = At<u32>((void*)t62, 0x0);
                                                u32 t63 = (u32)(v59 >> ((u32)t59 & 31));
                                                if (!(((t63 >> 0) & 1) == 0)) {
                                                    u64 v60 = At<u64>(frame, 0x20);
                                                    u64 t64 = (u64)(v60 + (u64)(u64)(u32)(u32)t59 * (u64)(u64)(u32)0x1Cu);
                                                    u32 v61 = (u32)At<u8>((void*)t64, 0xC);
                                                    if (!(((v61 >> 4) & 1) == 0)) {
                                                        goto tail16;
                                                    }
                                                    {
                                                        u64 v62 = At<u64>(frame, 0x20);
                                                        u64 t65 = (u64)(v62 + (u64)(u64)(u32)(u32)t59 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v63 = (u32)At<u8>((void*)t65, 0xE);
                                                        if (!(((v63 >> 4) & 1) == 0)) {
                                                            goto tail16;
                                                        }
                                                        goto tail17;
                                                    }
                                                    tail16:;
                                                    {
                                                        u64 v64 = At<u64>(frame, 0x20);
                                                        u64 t66 = (u64)(v64 + (u64)(u64)(u32)(u32)t59 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v65 = At<u32>((void*)t66, 0x14);
                                                        u32 m51;
                                                        if (!((u32)(v65 + 0x1u) != 0)) {
                                                            m51 = 0x3;
                                                            goto tail18;
                                                        }
                                                        {
                                                            if (!(v65 == 0x6u)) {
                                                                m51 = 0x6;
                                                                goto tail18;
                                                            }
                                                            goto tail19;
                                                        }
                                                        tail18:;
                                                        {
                                                            At<u32>((void*)t66, 0x14) = m51;
                                                        }
                                                        tail19:;
                                                    }
                                                    tail17:;
                                                }
                                            }
                                            u32 v66 = At<u32>((void*)t2, 0x0);
                                            u32 v67 = At<u32>((void*)t2, 0x4);
                                            u32 v68 = At<u32>((void*)t2, 0x8);
                                            u32 t67 = (u32)(v67 | 0xFFFFFFFEu);
                                            u32 t68 = (u32)(v67 - 0x1u);
                                            u64 t69 = (u64)((u64)v66 | ((u64)t68 << 32));
                                            u32 t70 = (u32)(t67 + v68);
                                            At<u64>(frame, 0x30) = t69;
                                            u32 t71 = (u32)(t70 + 0x1u);
                                            At<u32>(frame, 0x38) = t71;
                                            u64 r6 = Fn_GetHexRingPos(v21, (frame + 0x30));
                                            u64 t72 = (u64)(r6 >> 32);
                                            if (!((u32)t72 > 0xD26u)) {
                                                u64 v69 = At<u64>(frame, 0x18);
                                                u64 t73 = (u64)(r6 >> 35);
                                                u64 t74 = (u64)(t73 & 0x1FFFFFFCull);
                                                u64 v70 = At<u64>((void*)v69, 0x0);
                                                u64 t75 = (u64)((u8*)v70) + t74;
                                                u32 v71 = At<u32>((void*)t75, 0x0);
                                                u32 t76 = (u32)(v71 >> ((u32)t72 & 31));
                                                if (!(((t76 >> 0) & 1) == 0)) {
                                                    u64 v72 = At<u64>(frame, 0x20);
                                                    u64 t77 = (u64)(v72 + (u64)(u64)(u32)(u32)t72 * (u64)(u64)(u32)0x1Cu);
                                                    u32 v73 = (u32)At<u8>((void*)t77, 0xC);
                                                    if (!(((v73 >> 4) & 1) == 0)) {
                                                        goto tail20;
                                                    }
                                                    {
                                                        u64 v74 = At<u64>(frame, 0x20);
                                                        u64 t78 = (u64)(v74 + (u64)(u64)(u32)(u32)t72 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v75 = (u32)At<u8>((void*)t78, 0xE);
                                                        if (!(((v75 >> 4) & 1) == 0)) {
                                                            goto tail20;
                                                        }
                                                        goto tail21;
                                                    }
                                                    tail20:;
                                                    {
                                                        u64 v76 = At<u64>(frame, 0x20);
                                                        u64 t79 = (u64)(v76 + (u64)(u64)(u32)(u32)t72 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v77 = At<u32>((void*)t79, 0x14);
                                                        u32 m59;
                                                        if (!((u32)(v77 + 0x1u) != 0)) {
                                                            m59 = 0x4;
                                                            goto tail22;
                                                        }
                                                        {
                                                            if (!(v77 == 0x6u)) {
                                                                m59 = 0x6;
                                                                goto tail22;
                                                            }
                                                            goto tail23;
                                                        }
                                                        tail22:;
                                                        {
                                                            At<u32>((void*)t79, 0x14) = m59;
                                                        }
                                                        tail23:;
                                                    }
                                                    tail21:;
                                                }
                                            }
                                            u32 v78 = At<u32>((void*)t2, 0x0);
                                            u32 v79 = At<u32>((void*)t2, 0x4);
                                            u32 v80 = At<u32>((void*)t2, 0x8);
                                            u32 t80 = (u32)(v79 & 0x1u);
                                            u32 t81 = (u32)(v79 - 0x1u);
                                            u64 t82 = (u64)((u64)v78 | ((u64)t81 << 32));
                                            At<u64>(frame, 0x30) = t82;
                                            u32 t83 = (u32)(t80 + v80);
                                            At<u32>(frame, 0x38) = t83;
                                            u64 r7 = Fn_GetHexRingPos(v21, (frame + 0x30));
                                            u64 t84 = (u64)(r7 >> 32);
                                            if (!((u32)t84 > 0xD26u)) {
                                                u64 v81 = At<u64>(frame, 0x18);
                                                u64 t85 = (u64)(r7 >> 35);
                                                u64 t86 = (u64)(t85 & 0x1FFFFFFCull);
                                                u64 v82 = At<u64>((void*)v81, 0x0);
                                                u64 t87 = (u64)((u8*)v82) + t86;
                                                u32 v83 = At<u32>((void*)t87, 0x0);
                                                u32 t88 = (u32)(v83 >> ((u32)t84 & 31));
                                                if (!(((t88 >> 0) & 1) == 0)) {
                                                    u64 v84 = At<u64>(frame, 0x20);
                                                    u64 t89 = (u64)(v84 + (u64)(u64)(u32)(u32)t84 * (u64)(u64)(u32)0x1Cu);
                                                    u32 v85 = (u32)At<u8>((void*)t89, 0xC);
                                                    if (!(((v85 >> 4) & 1) == 0)) {
                                                        goto tail24;
                                                    }
                                                    {
                                                        u64 v86 = At<u64>(frame, 0x20);
                                                        u64 t90 = (u64)(v86 + (u64)(u64)(u32)(u32)t84 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v87 = (u32)At<u8>((void*)t90, 0xE);
                                                        if (!(((v87 >> 4) & 1) == 0)) {
                                                            goto tail24;
                                                        }
                                                        goto tail25;
                                                    }
                                                    tail24:;
                                                    {
                                                        u64 v88 = At<u64>(frame, 0x20);
                                                        u64 t91 = (u64)(v88 + (u64)(u64)(u32)(u32)t84 * (u64)(u64)(u32)0x1Cu);
                                                        u32 v89 = At<u32>((void*)t91, 0x14);
                                                        u32 m67;
                                                        if (!((u32)(v89 + 0x1u) != 0)) {
                                                            m67 = 0x5;
                                                            goto tail26;
                                                        }
                                                        {
                                                            if (!(v89 == 0x6u)) {
                                                                m67 = 0x6;
                                                                goto tail26;
                                                            }
                                                            goto tail27;
                                                        }
                                                        tail26:;
                                                        {
                                                            At<u32>((void*)t91, 0x14) = m67;
                                                        }
                                                        tail27:;
                                                    }
                                                    tail25:;
                                                }
                                            }
                                            m74 = r7;
                                            m75 = 0x1C;
                                            m76 = (u64)(u64)G_71013C4BAC;
                                        }
                                        m85 = m74;
                                        m86 = m75;
                                        m87 = m76;
                                    } else {
                                        u64 m82;
                                        u64 m83;
                                        u64 m84;
                                        if (((v17 >> 2) & 1) == 0) {
                                            m82 = l26;
                                            m83 = l27;
                                            m84 = l28;
                                        } else {
                                            At<u32>((void*)t4, 0x0) = 0x6;
                                            At<u32>((void*)t5, 0x0) = 0x9;
                                            u32 t92 = (u32)(v17 & 0xFFFFFFBFu);
                                            u32 t93 = (u32)((v17 & 0x1) << 6);
                                            u32 t94 = (u32)(t93 | t92);
                                            At<u8>((void*)t6, 0x0) = (u8)t94;
                                            u64 r8 = Fn_HexGrid_MarkNeighbors(self, t2);
                                            m82 = r8;
                                            m83 = 0x1C;
                                            m84 = (u64)(u64)G_71013C4BAC;
                                        }
                                        m85 = m82;
                                        m86 = m83;
                                        m87 = m84;
                                    }
                                    m166 = m85;
                                    m167 = m86;
                                    m168 = m87;
                                    goto tail0;
                                }
                            case 3:
                                {
                                    u64 v90 = self->mUnk00;
                                    u32 v91 = At<u32>((void*)t2, 0x0);
                                    u64 m92;
                                    if (v91 == 0) {
                                        m92 = 0xFF;
                                    } else {
                                        u64 v92 = At<u64>((void*)v90, 0x10);
                                        u64 t95 = (u64)((u64)v91 << 4);
                                        u64 v93 = At<u64>((void*)v92, 0x8);
                                        u64 t96 = (u64)((u8*)v93) + t95;
                                        u64 v94 = At<u64>((void*)t96, 0x0);
                                        u64 v95 = At<u64>((void*)v94, 0x0);
                                        u64 v96 = At<u64>((void*)v95, 0x20);
                                        u64 r9 = ((u64 (*)(u64, u64))v96)(v94, t2);
                                        m92 = r9;
                                    }
                                    u32 v97 = (u32)At<u8>((void*)v90, 0x350);
                                    u32 m93;
                                    if (v97 < (u32)(u8)(u32)m92) {
                                        At<u32>((void*)t4, 0x0) = 0x6;
                                        At<u32>((void*)t5, 0x0) = 0x9;
                                        u32 v98 = (u32)At<u8>((void*)t6, 0x0);
                                        u32 t97 = (u32)(v98 & 0xFFFFFFBFu);
                                        u32 t98 = (u32)((v98 & 0x1) << 6);
                                        u32 t99 = (u32)(t98 | t97);
                                        m93 = t99;
                                    } else {
                                        u32 v99 = (u32)At<u8>((void*)t6, 0x0);
                                        u32 t100 = (u32)(v99 | 0x10u);
                                        m93 = t100;
                                    }
                                    At<u8>((void*)t6, 0x0) = (u8)m93;
                                    m166 = m92;
                                    m167 = 0x1C;
                                    m168 = (u64)(u64)G_71013C4BAC;
                                    goto tail0;
                                }
                            case 0:
                                {
                                    u32 v100 = At<u32>((void*)t2, 0x4);
                                    u64 m105;
                                    u64 m106;
                                    u64 m107;
                                    if (((v100 >> 0) & 1) != 0) {
                                        m105 = l26;
                                        m106 = l27;
                                        m107 = l28;
                                    } else {
                                        u32 v101 = At<u32>((void*)t2, 0x8);
                                        u64 m98;
                                        u64 m99;
                                        u64 m100;
                                        if (((v100 >> 1) & 1) == 0) {
                                            if (!(((v101 >> 0) & 1) != 0)) {
                                                goto tail28;
                                            }
                                        } else {
                                            if (((v101 >> 0) & 1) != 0) {
                                                goto tail28;
                                            }
                                        }
                                        m98 = l26;
                                        m99 = l27;
                                        m100 = l28;
                                        goto tail29;
                                        tail28:;
                                        {
                                            At<u32>((void*)t4, 0x0) = 0x6;
                                            At<u32>((void*)t5, 0x0) = 0x9;
                                            u32 v102 = (u32)At<u8>((void*)t6, 0x0);
                                            u32 t101 = (u32)(v102 & 0xFFFFFFBFu);
                                            u32 t102 = (u32)((v102 & 0x1) << 6);
                                            u32 t103 = (u32)(t102 | t101);
                                            At<u8>((void*)t6, 0x0) = (u8)t103;
                                            u64 r10 = Fn_HexGrid_MarkNeighbors(self, t2);
                                            m98 = r10;
                                            m99 = 0x1C;
                                            m100 = (u64)(u64)G_71013C4BAC;
                                        }
                                        tail29:;
                                        m105 = m98;
                                        m106 = m99;
                                        m107 = m100;
                                    }
                                    m166 = m105;
                                    m167 = m106;
                                    m168 = m107;
                                    goto tail0;
                                }
                            case 2:
                                {
                                    u64 v103 = self->mUnk00;
                                    u32 v104 = At<u32>((void*)t2, 0x0);
                                    u64 t104 = (u64)((u64)v104 << 4);
                                    u64 v105 = At<u64>((void*)v103, 0x10);
                                    u64 v106 = At<u64>((void*)v105, 0x8);
                                    u64 t105 = (u64)((u8*)v106) + t104;
                                    u64 v107 = At<u64>((void*)t105, 0x0);
                                    u64 v108 = At<u64>((void*)v107, 0x0);
                                    u64 v109 = At<u64>((void*)v108, 0x18);
                                    u64 r11 = ((u64 (*)(u64, u64))v109)(v107, t2);
                                    u32 t106 = (u32)(((u32)((u32)r11 & 0x4u) == 0) ? 0x7u + 1 : 0x7u);
                                    At<u32>((void*)t4, 0x0) = 0x6;
                                    u32 t107 = (u32)(((u32)((u32)r11 & 0xCu) == 0) ? 0x6u : t106);
                                    At<u32>((void*)t5, 0x0) = t107;
                                    u32 v110 = (u32)At<u8>((void*)t6, 0x0);
                                    u32 t108 = (u32)(v110 & 0x3Fu);
                                    u32 t109 = (u32)(t108 | (v110 << 6));
                                    u32 t110 = (u32)(t109 | 0x80u);
                                    At<u8>((void*)t6, 0x0) = (u8)t110;
                                    u64 v111 = self->mUnk00;
                                    u32 v112 = (u32)At<u8>((void*)v111, 0x50);
                                    u64 m136;
                                    if (v112 == 0) {
                                        m136 = r11;
                                    } else {
                                        u32 v113 = (u32)At<u8>((void*)v111, 0x51);
                                        u64 m128;
                                        if (v113 != 0) {
                                            u64 v114 = At<u64>(frame, 0x18);
                                            u32 v115 = At<u32>((void*)v114, 0x8);
                                            u64 m120;
                                            if (v115 > 0x7Fu) {
                                                m120 = r11;
                                            } else {
                                                u32 v116 = (u32)At<u8>((void*)l12, 0x0);
                                                At<u32>(frame, 0x14) = v116;
                                                u32 v117 = At<u32>((void*)t2, 0x0);
                                                u64 m112;
                                                if (v117 != 0) {
                                                    m112 = 0x64;
                                                } else {
                                                    u64 v118 = At<u64>((void*)v111, 0x10);
                                                    u64 v119 = At<u64>((void*)v118, 0x8);
                                                    u64 v120 = At<u64>((void*)v119, 0x0);
                                                    u64 v121 = At<u64>((void*)v120, 0x0);
                                                    u64 v122 = At<u64>((void*)v121, 0x20);
                                                    u64 r12 = ((u64 (*)(u64, u64))v122)(v120, t2);
                                                    m112 = r12;
                                                }
                                                u32 v123 = (u32)At<u8>((void*)v111, 0x351);
                                                u32 t111 = (u32)((u32)m112 & 0xFFu);
                                                u32 v124 = (u32)At<u8>((void*)v111, 0x4E);
                                                u32 v125 = At<u32>(frame, 0x14);
                                                u32 t112 = (u32)((t111 < 0x64u) ? 1 : 0);
                                                u32 t113 = (u32)((v123 >= (u32)(u8)(u32)m112) ? 1 : 0);
                                                u32 t114 = (u32)((v124 > v125) ? t112 : t113);
                                                if (!(t114 != 0x1u)) {
                                                    u64 v126 = At<u64>(frame, 0x18);
                                                    u32 v127 = At<u32>((void*)v126, 0x8);
                                                    u32 t115 = (u32)(v127 + 0x1u);
                                                    At<u32>((void*)v126, 0x8) = t115;
                                                    u32 v128 = (u32)At<u8>((void*)t6, 0x0);
                                                    u32 t116 = (u32)(v128 | 0x20u);
                                                    At<u8>((void*)t6, 0x0) = (u8)t116;
                                                }
                                                m120 = m112;
                                            }
                                            m128 = m120;
                                        } else {
                                            m128 = r11;
                                        }
                                        m136 = m128;
                                    }
                                    m166 = m136;
                                    m167 = 0x1C;
                                    m168 = (u64)(u64)G_71013C4BAC;
                                    goto tail0;
                                }
                            case 1:
                                {
                                    u64 v129 = self->mUnk00;
                                    u32 v130 = At<u32>((void*)t2, 0x0);
                                    u64 t117 = (u64)((u64)v130 << 4);
                                    u64 v131 = At<u64>((void*)v129, 0x10);
                                    u64 v132 = At<u64>((void*)v131, 0x8);
                                    u64 t118 = (u64)((u8*)v132) + t117;
                                    u64 v133 = At<u64>((void*)t118, 0x0);
                                    u64 v134 = At<u64>((void*)v133, 0x0);
                                    u64 v135 = At<u64>((void*)v134, 0x18);
                                    u64 r13 = ((u64 (*)(u64, u64))v135)(v133, t2);
                                    u64 v136 = self->mUnk00;
                                    u32 v137 = At<u32>((void*)t2, 0x0);
                                    u64 t119 = (u64)((u64)v137 << 4);
                                    u64 v138 = At<u64>((void*)v136, 0x10);
                                    u64 v139 = At<u64>((void*)v138, 0x8);
                                    u64 t120 = (u64)((u8*)v139) + t119;
                                    u64 v140 = At<u64>((void*)t120, 0x0);
                                    u64 v141 = At<u64>((void*)v140, 0x0);
                                    u64 v142 = At<u64>((void*)v141, 0x18);
                                    u64 r14 = ((u64 (*)(u64, u64))v142)(v140, t2);
                                    u32 t121 = (u32)(((u32)((u32)r14 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
                                    u32 t122 = (u32)(((u32)((u32)r14 & 0xCu) == 0) ? 0x0u : t121);
                                    u32 t123 = (u32)(((u32)((u32)r13 & 0x10u) != 0) ? 0x4u : 0x0u + 1);
                                    u32 t124 = (u32)(((u32)((u32)r13 & 0x10u) == 0) ? 0x2u : 0x5u);
                                    u32 t125 = (u32)((s32)(u32)((u32)r13 << 27) >> 31);
                                    u32 t126 = (u32)((t122 == 0x2u) ? t124 : 0xFFFFFFFFu);
                                    u32 t127 = (u32)(t125 & 0x3u);
                                    u32 t128 = (u32)((t122 == 0x1u) ? t123 : t126);
                                    u32 t129 = (u32)((t122 == 0x0u) ? t127 : t128);
                                    At<u32>((void*)t5, 0x0) = t129;
                                    At<u32>((void*)t4, 0x0) = 0x6;
                                    u32 v143 = (u32)At<u8>((void*)t6, 0x0);
                                    u32 t130 = (u32)(v143 & 0x3Fu);
                                    u32 t131 = (u32)(t130 | (v143 << 6));
                                    u32 t132 = (u32)(t131 | 0x80u);
                                    At<u8>((void*)t6, 0x0) = (u8)t132;
                                    u64 v144 = self->mUnk00;
                                    u32 v145 = (u32)At<u8>((void*)v144, 0x50);
                                    u64 m161;
                                    if (v145 == 0) {
                                        m161 = r14;
                                    } else {
                                        u64 v146 = At<u64>(frame, 0x18);
                                        u32 v147 = At<u32>((void*)v146, 0x8);
                                        u64 m152;
                                        if (v147 > 0x7Fu) {
                                            m152 = r14;
                                        } else {
                                            u32 v148 = (u32)At<u8>((void*)l12, 0x0);
                                            At<u32>(frame, 0x14) = v148;
                                            u32 v149 = At<u32>((void*)t2, 0x0);
                                            u64 m144;
                                            if (v149 != 0) {
                                                m144 = 0x64;
                                            } else {
                                                u64 v150 = At<u64>((void*)v144, 0x10);
                                                u64 v151 = At<u64>((void*)v150, 0x8);
                                                u64 v152 = At<u64>((void*)v151, 0x0);
                                                u64 v153 = At<u64>((void*)v152, 0x0);
                                                u64 v154 = At<u64>((void*)v153, 0x20);
                                                u64 r15 = ((u64 (*)(u64, u64))v154)(v152, t2);
                                                m144 = r15;
                                            }
                                            u32 v155 = (u32)At<u8>((void*)v144, 0x351);
                                            u32 t133 = (u32)((u32)m144 & 0xFFu);
                                            u32 v156 = (u32)At<u8>((void*)v144, 0x4E);
                                            u32 v157 = At<u32>(frame, 0x14);
                                            u32 t134 = (u32)((t133 < 0x64u) ? 1 : 0);
                                            u32 t135 = (u32)((v155 >= (u32)(u8)(u32)m144) ? 1 : 0);
                                            u32 t136 = (u32)((v156 > v157) ? t134 : t135);
                                            if (!(t136 != 0x1u)) {
                                                u64 v158 = At<u64>(frame, 0x18);
                                                u32 v159 = At<u32>((void*)v158, 0x8);
                                                u32 t137 = (u32)(v159 + 0x1u);
                                                At<u32>((void*)v158, 0x8) = t137;
                                                u32 v160 = (u32)At<u8>((void*)t6, 0x0);
                                                u32 t138 = (u32)(v160 | 0x20u);
                                                At<u8>((void*)t6, 0x0) = (u8)t138;
                                            }
                                            m152 = m144;
                                        }
                                        m161 = m152;
                                    }
                                    m166 = m161;
                                    m167 = 0x1C;
                                    m168 = (u64)(u64)G_71013C4BAC;
                                    goto tail0;
                                }
                            }
                        }
                    } else {
                        m166 = l26;
                        m167 = l27;
                        m168 = l28;
                        goto tail0;
                    }
                    tail0:;
                    {
                        u32 t139 = (u32)((u32)l30 + 0x1u);
                        if (t139 != 0x7u) {
                            u64 nl26 = m166;
                            u64 nl27 = m167;
                            u64 nl28 = m168;
                            u64 nl30 = (u64)t139;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            l30 = nl30;
                            continue;
                        } else {
                            m169 = m166;
                            m170 = m167;
                            m171 = m168;
                            break;
                        }
                    }
                }
                brk1:;
                m173 = m169;
                m174 = m170;
                m175 = m171;
            }
            u64 v161 = At<u64>(frame, 0x28);
            if ((u64)((u64)l12 + 0x8) == v161) {
                m176 = m173;
                break;
            } else {
                u64 nl8 = m173;
                u64 nl9 = m174;
                u64 nl10 = m175;
                u64 nl12 = (u64)((u64)l12 + 0x8);
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l12 = nl12;
                continue;
            }
        }
        m183 = m176;
    }
    return m183;
}
