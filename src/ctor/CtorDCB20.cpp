// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDCB20 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x1C4];
    u32 mUnk1C8;  // 0x1C8
};

void Fn_71000DCB20(ObjDCB20* self, u64 a1) __asm__("Fn_71000DCB20");

// 0x71000DCB20
void Fn_71000DCB20(ObjDCB20* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 m5;
    if ((u32)v0 == 0) {
        u64 t0 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t0, 0x0) = 0x0;
        u64 t1 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t1, 0x4) = 0xE;
        At<u64>((void*)t1, 0x14) = 0x0;
        At<u8>((void*)t1, 0x8) = 0x3;
        At<u64>((void*)t1, 0xC) = 0xFFFFFFFF00000001;
        u32 v1 = self->mUnk00;
        u32 t2 = (u32)(v1 + 0x1u);
        self->mUnk00 = t2;
        m5 = t2;
    } else {
        u64 t3 = (u64)(v0 << 5);
        u64 t4 = (u64)(t3 - (v0 << 2));
        u32 m3;
        u64 l0 = 0x0;
        for (;;) {
            u64 t5 = (u64)((u64)(u64)self + l0);
            u32 v2 = At<u32>((void*)t5, 0x8);
            if (v2 == 0xEu) {
                u32 v3 = (u32)At<u8>((void*)t5, 0xC);  // cold
                u32 t6 = (u32)(v3 | 0x3u);  // cold
                At<u8>((void*)t5, 0xC) = (u8)t6;  // cold
                u32 v4 = self->mUnk00;  // cold
                m3 = v4;  // cold
                break;
            } else {
                if (t4 != (u64)((u64)l0 + 0x1C)) {
                    l0 = (u64)((u64)l0 + 0x1C);
                    continue;
                } else {
                    u64 t7 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t7, 0x0) = 0x0;
                    u64 t8 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t8, 0x4) = 0xE;
                    At<u64>((void*)t8, 0x14) = 0x0;
                    At<u8>((void*)t8, 0x8) = 0x3;
                    At<u64>((void*)t8, 0xC) = 0xFFFFFFFF00000001;
                    u32 v5 = self->mUnk00;
                    u32 t9 = (u32)(v5 + 0x1u);
                    self->mUnk00 = t9;
                    m3 = t9;
                    break;
                }
            }
        }
        m5 = m3;
    }
    u64 t10 = (u64)(s32)m5;
    u32 m13;
    if (m5 == 0) {
        u64 t11 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m5 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t11, 0x0) = 0x0;
        u64 t12 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t10 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t12, 0x4) = 0xF;
        At<u8>((void*)t12, 0x8) = 0xF;
        At<u64>((void*)t12, 0x14) = 0x0;
        At<u64>((void*)t12, 0xC) = 0xFFFFFFFF00000000;
        u32 v6 = self->mUnk00;
        u32 t13 = (u32)(v6 + 0x1u);
        self->mUnk00 = t13;
        m13 = t13;
    } else {
        u64 t14 = (u64)(t10 << 5);
        u64 t15 = (u64)(t14 - (t10 << 2));
        u32 m10;
        u64 l1 = 0x0;
        for (;;) {
            u64 t16 = (u64)((u64)(u64)self + l1);
            u32 v7 = At<u32>((void*)t16, 0x8);
            if (v7 == 0xFu) {
                u32 v8 = (u32)At<u8>((void*)t16, 0xC);  // cold
                u32 t17 = (u32)(v8 | 0xFu);  // cold
                At<u8>((void*)t16, 0xC) = (u8)t17;  // cold
                u32 v9 = self->mUnk00;  // cold
                m10 = v9;  // cold
                break;
            } else {
                if (t15 != (u64)((u64)l1 + 0x1C)) {
                    l1 = (u64)((u64)l1 + 0x1C);
                    continue;
                } else {
                    u64 t18 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m5 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t18, 0x0) = 0x0;
                    u64 t19 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t10 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t19, 0x4) = 0xF;
                    At<u8>((void*)t19, 0x8) = 0xF;
                    At<u64>((void*)t19, 0x14) = 0x0;
                    At<u64>((void*)t19, 0xC) = 0xFFFFFFFF00000000;
                    u32 v10 = self->mUnk00;
                    u32 t20 = (u32)(v10 + 0x1u);
                    self->mUnk00 = t20;
                    m10 = t20;
                    break;
                }
            }
        }
        m13 = m10;
    }
    u64 t21 = (u64)(s32)m13;
    u32 m21;
    if (m13 == 0) {
        u64 t22 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m13 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t22, 0x0) = 0x0;
        u64 t23 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t21 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t23, 0x4) = 0x10;
        At<u64>((void*)t23, 0x14) = 0x0;
        At<u8>((void*)t23, 0x8) = 0xF;
        At<u64>((void*)t23, 0xC) = 0xFFFFFFFF00000000;
        u32 v11 = self->mUnk00;
        u32 t24 = (u32)(v11 + 0x1u);
        self->mUnk00 = t24;
        m21 = t24;
    } else {
        u64 t25 = (u64)(t21 << 5);
        u64 t26 = (u64)(t25 - (t21 << 2));
        u32 m18;
        u64 l2 = 0x0;
        for (;;) {
            u64 t27 = (u64)((u64)(u64)self + l2);
            u32 v12 = At<u32>((void*)t27, 0x8);
            if (v12 == 0x10u) {
                u32 v13 = (u32)At<u8>((void*)t27, 0xC);  // cold
                u32 t28 = (u32)(v13 | 0xFu);  // cold
                At<u8>((void*)t27, 0xC) = (u8)t28;  // cold
                u32 v14 = self->mUnk00;  // cold
                m18 = v14;  // cold
                break;
            } else {
                if (t26 != (u64)((u64)l2 + 0x1C)) {
                    l2 = (u64)((u64)l2 + 0x1C);
                    continue;
                } else {
                    u64 t29 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m13 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t29, 0x0) = 0x0;
                    u64 t30 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t21 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t30, 0x4) = 0x10;
                    At<u64>((void*)t30, 0x14) = 0x0;
                    At<u8>((void*)t30, 0x8) = 0xF;
                    At<u64>((void*)t30, 0xC) = 0xFFFFFFFF00000000;
                    u32 v15 = self->mUnk00;
                    u32 t31 = (u32)(v15 + 0x1u);
                    self->mUnk00 = t31;
                    m18 = t31;
                    break;
                }
            }
        }
        m21 = m18;
    }
    u64 t32 = (u64)(s32)m21;
    u32 m29;
    if (m21 == 0) {
        u64 t33 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m21 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t33, 0x0) = 0x0;
        u64 t34 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t32 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t34, 0x4) = 0x11;
        At<u64>((void*)t34, 0x14) = 0x0;
        At<u8>((void*)t34, 0x8) = 0xF;
        At<u64>((void*)t34, 0xC) = 0xFFFFFFFF00000000;
        u32 v16 = self->mUnk00;
        u32 t35 = (u32)(v16 + 0x1u);
        self->mUnk00 = t35;
        m29 = t35;
    } else {
        u64 t36 = (u64)(t32 << 5);
        u64 t37 = (u64)(t36 - (t32 << 2));
        u32 m26;
        u64 l3 = 0x0;
        for (;;) {
            u64 t38 = (u64)((u64)(u64)self + l3);
            u32 v17 = At<u32>((void*)t38, 0x8);
            if (v17 == 0x11u) {
                u32 v18 = (u32)At<u8>((void*)t38, 0xC);  // cold
                u32 t39 = (u32)(v18 | 0xFu);  // cold
                At<u8>((void*)t38, 0xC) = (u8)t39;  // cold
                u32 v19 = self->mUnk00;  // cold
                m26 = v19;  // cold
                break;
            } else {
                if (t37 != (u64)((u64)l3 + 0x1C)) {
                    l3 = (u64)((u64)l3 + 0x1C);
                    continue;
                } else {
                    u64 t40 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m21 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t40, 0x0) = 0x0;
                    u64 t41 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t32 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t41, 0x4) = 0x11;
                    At<u64>((void*)t41, 0x14) = 0x0;
                    At<u8>((void*)t41, 0x8) = 0xF;
                    At<u64>((void*)t41, 0xC) = 0xFFFFFFFF00000000;
                    u32 v20 = self->mUnk00;
                    u32 t42 = (u32)(v20 + 0x1u);
                    self->mUnk00 = t42;
                    m26 = t42;
                    break;
                }
            }
        }
        m29 = m26;
    }
    u64 t43 = (u64)(s32)m29;
    if (m29 == 0) {
        u64 t44 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m29 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t44, 0x0) = 0x0;
        u64 t45 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t43 * (u64)(s64)(s32)0x1Cu);
        At<u32>((void*)t45, 0x4) = 0x12;
        At<u64>((void*)t45, 0x14) = 0x0;
        At<u8>((void*)t45, 0x8) = 0xF;
        At<u64>((void*)t45, 0xC) = 0xFFFFFFFF00000000;
        u32 v21 = self->mUnk00;
        u32 t46 = (u32)(v21 + 0x1u);
        self->mUnk00 = t46;
    } else {
        u64 t47 = (u64)(t43 << 5);
        u64 t48 = (u64)(t47 - (t43 << 2));
        u64 l4 = (u64)((u64)self + 0xC);
        u64 l5 = t48;
        for (;;) {
            u32 v22 = At<u32>((void*)l4, -0x4);
            if (v22 == 0x12u) {
                u32 v23 = (u32)At<u8>((void*)l4, 0x0);  // cold
                u32 t49 = (u32)(v23 | 0xFu);  // cold
                At<u8>((void*)l4, 0x0) = (u8)t49;  // cold
                break;
            } else {
                u64 t50 = (u64)(l5 - 0x1Cull);
                if (l5 != 0x1Cull) {
                    u64 nl4 = (u64)((u64)l4 + 0x1C);
                    u64 nl5 = t50;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    u64 t51 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)m29 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t51, 0x0) = 0x0;
                    u64 t52 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)t43 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t52, 0x4) = 0x12;
                    At<u64>((void*)t52, 0x14) = 0x0;
                    At<u8>((void*)t52, 0x8) = 0xF;
                    At<u64>((void*)t52, 0xC) = 0xFFFFFFFF00000000;
                    u32 v24 = self->mUnk00;
                    u32 t53 = (u32)(v24 + 0x1u);
                    self->mUnk00 = t53;
                    break;
                }
            }
        }
    }
    if (!((u64)a1 == 0)) {
        u64 v25 = (u64)(s32)self->mUnk1C8;
        u64 t54 = (u64)((u64)((u64)self + 0x1C8) + (v25 << 4));
        At<u32>((void*)t54, 0x10) = 0xE;
        At<u64>((void*)t54, 0x8) = a1;
        u32 v26 = self->mUnk1C8;
        u32 t55 = (u32)(v26 + 0x1u);
        self->mUnk1C8 = t55;
    }
}
