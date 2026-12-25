// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjC527C {
    u8 mPad0[0x14];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
};

u32 InitC527C(ObjC527C* self, u64 a1, u64 a2);

// 0x71000C527C
u32 InitC527C(ObjC527C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 m13;
    if ((((u32)a1 >> 31) & 1) != 0) {
        m13 = 0x0;
    } else {
        u32 v0 = self->mUnk14;
        u32 m11;
        if ((s32)v0 < (s32)(u32)a2) {
            m11 = 0x0;
        } else {
            u32 m9;
            if ((((u32)a2 >> 31) & 1) != 0) {
                m9 = 0x0;
            } else {
                u32 m7;
                if ((s32)v0 < (s32)(u32)a1) {
                    m7 = 0x0;
                } else {
                    u64 v1 = self->mUnk20;
                    u32 m4;
                    u64 l0 = 0x0;
                    u64 l1 = (u64)v0;
                    u64 l2 = 0x0;
                    u64 l3 = 0x0;
                    for (;;) {
                    cont0:;
                        u64 l4 = l0;
                        u64 l5 = l1;
                        u64 l6 = (u64)(u32)l1;
                        u64 l7 = l2;
                        for (;;) {
                            u64 t0 = (u64)&((f32*)(v1))[(u64)(u32)(u32)l7];
                            u32 v2 = At<u32>((void*)t0, 0x0);
                            u64 t1 = (u64)(((u64)v2 >> 29) & 0x7);
                            u32 t2 = (u32)((u32)t1 ^ 0x4u);
                            if (t2 != 0x5u) {
                                if (t2 > 0x7u) {
                                    m4 = 0x0;
                                    goto brk0;
                                } else {
                                    switch (t2) {
                                    case 4:
                                        {
                                            u32 t3 = (u32)((u32)l4 + ((u32)l6 >> 1));
                                            u32 t4 = (u32)((u32)l6 >> 1);
                                            u32 t5 = (u32)((u32)l3 + ((u32)l6 >> 1));
                                            if ((s32)t3 > (s32)(u32)a1) {
                                                u32 t6 = (u32)(v2 + 0x2u);
                                                u32 t7 = (u32)(((s32)t5 > (s32)(u32)a2) ? v2 : t6);
                                                u32 t8 = (u32)(((s32)t5 > (s32)(u32)a2) ? (u32)l3 : t5);
                                                u64 nl0 = l4;
                                                u64 nl1 = (u64)t4;
                                                u64 nl2 = (u64)t7;
                                                u64 nl3 = (u64)t8;
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                l3 = nl3;
                                                goto cont0;
                                            } else {
                                                if ((s32)t5 <= (s32)(u32)a2) {
                                                    u32 t9 = (u32)(v2 + 0x3u);
                                                    u64 nl0 = (u64)t3;
                                                    u64 nl1 = (u64)t4;
                                                    u64 nl2 = (u64)t9;
                                                    u64 nl3 = (u64)t5;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    goto cont0;
                                                } else {
                                                    u32 t10 = (u32)(v2 + 0x1u);
                                                    u64 nl4 = (u64)t3;
                                                    u64 nl5 = (u64)t4;
                                                    u64 nl6 = (u64)t4;
                                                    u64 nl7 = (u64)t10;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                }
                                            }
                                        }
                                    case 7:
                                        {
                                            u32 t11 = (u32)((u32)a1 - (u32)l4);
                                            u64 v3 = self->mUnk40;
                                            u64 t12 = (u64)((u64)v2 & 0x1FFFFFFFull);
                                            u32 t13 = (u32)((u32)a2 - (u32)l3);
                                            u64 t14 = (u64)(v3 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0xAu);
                                            u32 t15 = (u32)(t11 + 0x7u);
                                            u32 v4 = (u32)At<u16>((void*)t14, 0x8);
                                            At<u16>(frame, 0xC) = (u16)v4;
                                            u32 t16 = (u32)(~t11);
                                            u32 t17 = (u32)(((s32)(u32)a1 < (s32)(u32)l4) ? t15 : t11);
                                            u32 t18 = (u32)(t13 + (u32)((s32)t17 >> 3));
                                            u64 t19 = (u64)((u64)t16 & 0x7ull);
                                            u64 t20 = (u64)((u8*)t14) + (u64)(s32)t18;
                                            u32 v5 = (u32)At<u8>((void*)t20, 0x0);
                                            u64 t21 = (u64)((u64)v5 >> (t19 & 63));
                                            u64 t22 = (u64)(((u64)(u64)((frame + 0xC)) & ~(u64)0x1) | ((t21 >> 0) & 0x1));
                                            u32 v6 = (u32)At<u8>((void*)t22, 0x0);
                                            m4 = v6;
                                            goto brk0;
                                        }
                                    case 6:
                                        {
                                            u64 v7 = self->mUnk30;
                                            u32 t23 = (u32)((u32)a1 - (u32)l4);
                                            At<u16>(frame, 0x8) = (u16)v2;
                                            u64 t24 = (u64)(((u64)v2 >> 16) & 0x1FFF);
                                            u32 t25 = (u32)((u32)a2 - (u32)l3);
                                            u32 t26 = (u32)(~t23);
                                            u64 t27 = (u64)((u64)t26 & 0x7ull);
                                            u64 t28 = (u64)&((u64*)(v7))[t24];
                                            u32 t29 = (u32)(t23 + 0x7u);
                                            u32 t30 = (u32)(((s32)(u32)a1 < (s32)(u32)l4) ? t29 : t23);
                                            u32 t31 = (u32)(t25 + (u32)((s32)t30 >> 3));
                                            u64 t32 = (u64)((u8*)t28) + (u64)(s32)t31;
                                            u32 v8 = (u32)At<u8>((void*)t32, 0x0);
                                            u64 t33 = (u64)((u64)v8 >> (t27 & 63));
                                            u64 t34 = (u64)(((u64)(u64)((frame + 0x8)) & ~(u64)0x1) | ((t33 >> 0) & 0x1));
                                            u32 v9 = (u32)At<u8>((void*)t34, 0x0);
                                            m4 = v9;
                                            goto brk0;
                                        }
                                    case 0:
                                        {
                                            u32 t35 = (u32)((u32)a1 - (u32)l4);
                                            u64 v10 = self->mUnk50;
                                            u64 t36 = (u64)((u64)v2 & 0x1FFFFFFFull);
                                            u32 t37 = (u32)((u32)a2 - (u32)l3);
                                            u64 t38 = (u64)(v10 + (u64)(u64)(u32)(u32)t36 * (u64)(u64)(u32)0x14u);
                                            u32 t39 = (u32)(t35 + 0x3u);
                                            u32 t40 = (u32)(0xFFFFFFFFu ^ (t35 << 1));
                                            u32 t41 = (u32)(((s32)(u32)a1 < (s32)(u32)l4) ? t39 : t35);
                                            u32 t42 = (u32)((s32)t41 >> 2);
                                            u32 t43 = (u32)(t42 + (t37 << 1));
                                            u64 t44 = (u64)((u64)t40 & 0x6ull);
                                            u64 t45 = (u64)((u8*)t38) + (u64)(s32)t43;
                                            u32 v11 = (u32)At<u8>((void*)t45, 0x0);
                                            u64 t46 = (u64)((u64)v11 >> (t44 & 63));
                                            u64 t47 = (u64)(t46 & 0x3ull);
                                            u64 t48 = (u64)(t38 + t47);
                                            u32 v12 = (u32)At<u8>((void*)t48, 0x10);
                                            m4 = v12;
                                            goto brk0;
                                        }
                                    case 1:
                                        {
                                            u32 t49 = (u32)((u32)a1 - (u32)l4);
                                            u32 t50 = (u32)(0xFFFFFFFFu ^ (t49 << 2));
                                            u32 t51 = (u32)(((s32)(u32)a1 < (s32)(u32)l4) ? t49 + 1 : t49);
                                            u32 t52 = (u32)((u32)a2 - (u32)l3);
                                            u64 t53 = (u64)((u64)v2 & 0x1FFFFFFFull);
                                            u32 t54 = (u32)((s32)t51 >> 1);
                                            u32 t55 = (u32)(t54 + (t52 << 2));
                                            u64 v13 = self->mUnk60;
                                            u64 t56 = (u64)((u64)t50 & 0x4ull);
                                            u32 t57 = (u32)(t55 + (u32)t53);
                                            u64 t58 = (u64)(t53 + v13);
                                            u64 t59 = (u64)((u8*)v13) + (u64)(u32)t57;
                                            u32 v14 = (u32)At<u8>((void*)t59, 0x0);
                                            u64 t60 = (u64)((u64)v14 >> (t56 & 63));
                                            u64 t61 = (u64)(t60 & 0xFull);
                                            u64 t62 = (u64)(t58 + t61);
                                            u32 v15 = (u32)At<u8>((void*)t62, 0x20);
                                            m4 = v15;
                                            goto brk0;
                                        }
                                    case 2:
                                        {
                                            u32 t63 = (u32)((u32)a1 - (u32)l4);
                                            u64 v16 = self->mUnk70;
                                            u32 t64 = (u32)((u32)a2 - (u32)l3);
                                            u32 t65 = (u32)(v2 & 0x1FFFFFFFu);
                                            u32 t66 = (u32)(t63 + (t64 << 3));
                                            u64 t67 = (u64)(v16 + ((u64)t65 << 6));
                                            u64 t68 = (u64)((u8*)t67) + (u64)(s32)t66;
                                            u32 v17 = (u32)At<u8>((void*)t68, 0x0);
                                            m4 = v17;
                                            goto brk0;
                                        }
                                    case 3:
                                    case 5:
                                        {
                                            m4 = 0x0;
                                            goto brk0;
                                        }
                                    }
                                }
                            } else {
                                m4 = v2;
                                goto brk0;
                            }
                        }
                    }
                    brk0:;
                    m7 = m4;
                }
                m9 = m7;
            }
            m11 = m9;
        }
        m13 = m11;
    }
    return m13;
}
