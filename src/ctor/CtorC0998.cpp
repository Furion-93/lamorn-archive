// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_InitC0C80(u64, void*, void*, void*) __asm__("_Z9InitC0C80P8ObjC0C80PhS1_");

struct ObjC0998 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

u32 Fn_71000C0998(ObjC0998* self, u64 a1, u8* a2) __asm__("Fn_71000C0998");

// 0x71000C0998
u32 Fn_71000C0998(ObjC0998* self, u64 a1, u8* a2) {
    alignas(8) u8 loc28[0x28];
    alignas(8) u8 loc8[0x20];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>(loc8, 0x8) = a1;
    At<void*>(loc8, 0x10) = (loc28 + 0x10);
    At<u32>(loc28, 0x8) = 0x0;
    At<u16>(loc28, 0xC) = 0x0;
    At<void*>(loc28, 0x0) = (loc28 + 0x10);
    At<u64>(loc28, 0x20) = v1;
    u32 v2 = (u32)self->mUnk1C;
    At<u16>(loc8, 0x1C) = (u16)v2;
    At<void*>(loc28, 0x10) = self;
    At<u64>(loc28, 0x18) = v0;
    u32 v3 = self->mUnk18;
    At<u32>(loc8, 0x18) = v3;
    Fn_InitC0C80(a1, self, (loc28 + 0x0), (loc8 + 0x10));
    u32 v4 = (u32)self->mUnk1C;
    u64 v5 = At<u64>(a2, 0x0);
    u64 v6 = At<u64>(a2, 0x8);
    u32 v7 = self->mUnk18;
    u64 t0 = (u64)((u64)v4 >> 6);
    At<u64>(loc8, 0x0) = (u64)v4;
    u64 t1 = (u64)((u64)v4 & 0x3Full);
    u32 v8 = self->mUnk00;
    At<u64>(loc28, 0x18) = v5;
    At<u64>(loc28, 0x20) = v6;
    u64 l0 = (u64)v8;
    u64 l1 = 0x0;
    u64 l2 = 0xFFFFFFFFFFFFFFFF;
    u64 l3 = (u64)(u64)(loc28 + 0x10);
    u64 l4 = 0x0;
    u64 l5 = 0x0;
    u64 l6 = 0x0;
    u64 l7 = v5;
    for (;;) {
        u64 t2 = (u64)(l5 << 4);
        u32 t3 = (u32)(((u32)l6 >> 6) & 0x3FF);
        u64 m6;
        u64 m13;
        u32 m7;
        if (l5 >= l0) {
            m6 = 0x0;  // cold
            goto tail0;  // cold
        }
        {
            u64 v9 = self->mUnk08;
            u64 t4 = (u64)((u8*)v9) + t2;
            u64 v10 = At<u64>((void*)t4, 0x0);
            if (v10 == 0) {
                m6 = v10;  // cold
                goto tail0;  // cold
            }
            u32 v11 = (u32)At<u8>((void*)v10, 0x2C);
            u32 t5 = (u32)((u32)l6 & 0x3Fu);
            u32 t6 = (u32)((u32)l6 + v11);
            u32 t7 = (u32)(t6 & 0xFFFFu);
            u32 t8 = (u32)(t7 - 0x1u);
            u32 t9 = (u32)(t7 + 0x3Eu);
            u32 t10 = (u32)(((s32)t7 < (s32)0x1u) ? t9 : t8);
            u32 t11 = (u32)((s32)t10 >> 6);
            u64 m0;
            if (t3 != (u32)(u16)t11) {
                u64 t12 = (u64)((loc28 + 0x18)) + ((u64)(u32)t3 << 3);  // cold
                u64 v12 = At<u64>((void*)t12, 0x0);  // cold
                u32 t13 = (u32)(0x40u - (u32)l6);  // cold
                u64 t14 = (u64)((loc28 + 0x18)) + ((u64)(u32)t11 << 3);  // cold
                u64 v13 = At<u64>((void*)t14, 0x0);  // cold
                u64 t15 = (u64)(l2 << ((u64)t13 & 63));  // cold
                u64 t16 = (u64)(l2 << ((u64)t6 & 63));  // cold
                u64 t17 = (u64)(~t15);  // cold
                u64 t18 = (u64)(t17 << ((u64)t5 & 63));  // cold
                u64 t19 = (u64)(v13 & ~ t16);  // cold
                u64 t20 = (u64)(v12 & t18);  // cold
                u64 t21 = (u64)(t19 << ((u64)t13 & 63));  // cold
                u64 t22 = (u64)(t20 >> ((u64)t5 & 63));  // cold
                u64 t23 = (u64)(t21 | t22);  // cold
                m0 = t23;  // cold
            } else {
                u64 t24 = (u64)((loc28 + 0x18)) + ((u64)(u32)t3 << 3);
                u64 v14 = At<u64>((void*)t24, 0x0);
                u64 t25 = (u64)(l2 << ((u64)v11 & 63));
                u64 t26 = (u64)(~t25);
                u64 t27 = (u64)(t26 << ((u64)t5 & 63));
                u64 t28 = (u64)(v14 & t27);
                u64 t29 = (u64)(t28 >> ((u64)t5 & 63));
                m0 = t29;
            }
            u32 t30 = (u32)((u32)m0 & 0xFFFFu);
            m13 = v10;
            m7 = t30;
            goto tail1;
        }
        tail0:;
        {
            m13 = m6;
            m7 = 0xFFFF;
        }
        tail1:;
        u64 m19;
        u64 m21;
        u32 m22;
        if ((u64)v7 >= l0) {
            m19 = 0x0;  // cold
            goto tail2;  // cold
        }
        {
            u64 v15 = self->mUnk08;
            u64 t31 = (u64)((u64)v7 << 4);
            u64 t32 = (u64)((u8*)v15) + t31;
            u64 v16 = At<u64>((void*)t32, 0x0);
            if (v16 == 0) {
                m19 = v16;  // cold
                goto tail2;  // cold
            }
            u32 v17 = (u32)At<u8>((void*)v16, 0x2C);
            u64 v18 = At<u64>(loc8, 0x0);
            u32 t33 = (u32)((u32)v18 + v17);
            u32 t34 = (u32)(t33 & 0xFFFFu);
            u32 t35 = (u32)(t34 - 0x1u);
            u32 t36 = (u32)(t34 + 0x3Eu);
            u32 t37 = (u32)(((s32)t34 < (s32)0x1u) ? t36 : t35);
            u32 t38 = (u32)((s32)t37 >> 6);
            u64 m14;
            if ((u32)t0 != (u32)(u16)t38) {
                u64 v19 = At<u64>(loc8, 0x0);  // cold
                u64 t39 = (u64)(l2 << ((u64)t33 & 63));  // cold
                u64 t40 = (u64)((loc28 + 0x18)) + (t0 << 3);  // cold
                u64 v20 = At<u64>((void*)t40, 0x0);  // cold
                u32 t41 = (u32)(0x40u - (u32)v19);  // cold
                u64 t42 = (u64)((loc28 + 0x18)) + ((u64)(u32)t38 << 3);  // cold
                u64 v21 = At<u64>((void*)t42, 0x0);  // cold
                u64 t43 = (u64)(v21 & ~ t39);  // cold
                u64 t44 = (u64)(l2 << ((u64)t41 & 63));  // cold
                u64 t45 = (u64)(t43 << ((u64)t41 & 63));  // cold
                u64 t46 = (u64)(~t44);  // cold
                u64 t47 = (u64)(t46 << (t1 & 63));  // cold
                u64 t48 = (u64)(v20 & t47);  // cold
                u64 t49 = (u64)(t48 >> (t1 & 63));  // cold
                u64 t50 = (u64)(t45 | t49);  // cold
                m14 = t50;  // cold
            } else {
                u64 t51 = (u64)((loc28 + 0x18)) + (t0 << 3);
                u64 v22 = At<u64>((void*)t51, 0x0);
                u64 t52 = (u64)(l2 << ((u64)v17 & 63));
                u64 t53 = (u64)(~t52);
                u64 t54 = (u64)(t53 << (t1 & 63));
                u64 t55 = (u64)(v22 & t54);
                u64 t56 = (u64)(t55 >> (t1 & 63));
                m14 = t56;
            }
            u32 t57 = (u32)((u32)m14 & 0xFFFFu);
            m21 = v16;
            m22 = t57;
            goto tail3;
        }
        tail2:;
        {
            m21 = m19;
            m22 = 0xFFFF;
        }
        tail3:;
        if (m13 != m21) {
            goto tail4;
        } else {
            if (m7 == m22) {
                break;
            } else {
                goto tail4;
            }
        }
        tail4:;
        {
            u64 v23 = self->mUnk08;
            u64 t58 = (u64)((u8*)v23) + t2;
            u64 v24 = At<u64>((void*)t58, 0x0);
            u32 t59 = (u32)((u32)l6 & 0x3Fu);
            u32 v25 = (u32)At<u8>((void*)v24, 0x2C);
            u32 t60 = (u32)((u32)l6 + v25);
            u32 t61 = (u32)(t60 & 0xFFFFu);
            u32 t62 = (u32)(t61 - 0x1u);
            u32 t63 = (u32)(t61 + 0x3Eu);
            u32 t64 = (u32)(((s32)t61 < (s32)0x1u) ? t63 : t62);
            u32 t65 = (u32)((s32)t64 >> 6);
            u64 m27;
            if (t3 != (u32)(u16)t65) {
                u64 t66 = (u64)((loc28 + 0x18)) + ((u64)(u32)t3 << 3);  // cold
                u64 v26 = At<u64>((void*)t66, 0x0);  // cold
                u32 t67 = (u32)(0x40u - (u32)l6);  // cold
                u64 t68 = (u64)(l2 << ((u64)t67 & 63));  // cold
                u64 t69 = (u64)(~t68);  // cold
                u64 t70 = (u64)(t69 << ((u64)t59 & 63));  // cold
                u64 t71 = (u64)(v26 & t70);  // cold
                u64 t72 = (u64)(t71 >> ((u64)t59 & 63));  // cold
                u64 t73 = (u64)(l2 << ((u64)t60 & 63));  // cold
                u64 t74 = (u64)((loc28 + 0x18)) + ((u64)(u32)t65 << 3);  // cold
                u64 v27 = At<u64>((void*)t74, 0x0);  // cold
                u64 t75 = (u64)(v27 & ~ t73);  // cold
                u64 t76 = (u64)(t75 << ((u64)t67 & 63));  // cold
                u64 t77 = (u64)(t76 | t72);  // cold
                m27 = t77;  // cold
            } else {
                u64 t78 = (u64)((loc28 + 0x18)) + ((u64)(u32)t3 << 3);
                u64 v28 = At<u64>((void*)t78, 0x0);
                u64 t79 = (u64)(l2 << ((u64)v25 & 63));
                u64 t80 = (u64)(~t79);
                u64 t81 = (u64)(t80 << ((u64)t59 & 63));
                u64 t82 = (u64)(v28 & t81);
                u64 t83 = (u64)(t82 >> ((u64)t59 & 63));
                m27 = t83;
            }
            u64 v29 = At<u64>((void*)v24, 0x0);
            u64 v30 = At<u64>(loc8, 0x8);
            u64 v31 = At<u64>((void*)v29, 0x38);
            u64 r1 = ((u64 (*)(u64, u64, u64))v31)(v24, m27, v30);
            u32 v32 = self->mUnk00;
            u32 t84 = (u32)((u32)r1 + (u32)l4);
            if (l5 >= (u64)v32) {
                u64 nl0 = (u64)v32;
                u64 nl3 = t2;
                u64 nl4 = (u64)t84;
                l0 = nl0;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                u64 v33 = self->mUnk08;
                u64 t85 = (u64)((u8*)v33) + t2;
                u64 v34 = At<u64>((void*)t85, 0x0);
                if (v34 == 0) {
                    u64 nl0 = (u64)v32;
                    u64 nl3 = t2;
                    u64 nl4 = (u64)t84;
                    u64 nl7 = v34;
                    l0 = nl0;
                    l3 = nl3;
                    l4 = nl4;
                    l7 = nl7;
                    continue;
                } else {
                    u32 v35 = (u32)At<u8>((void*)v34, 0x2C);
                    u32 t86 = (u32)((u32)l6 + v35);
                    u64 nl0 = (u64)v32;
                    u64 nl3 = t2;
                    u64 nl4 = (u64)t84;
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    u64 nl6 = (u64)t86;
                    u64 nl7 = (u64)v35;
                    l0 = nl0;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
        }
    }
    return (u32)l4;
}
