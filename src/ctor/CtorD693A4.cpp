// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD693A4 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

struct RetD693A4 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
};

RetD693A4 Fn_7100D693A4(ObjD693A4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100D693A4");

// 0x7100D693A4
RetD693A4 Fn_7100D693A4(ObjD693A4* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    RetD693A4 ret;
    u32 v0 = self->mUnk30;
    At<u64>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    u64 m14;
    if (v0 == 0) {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = 0x1;
        m14 = (u64)(u64)self;
    } else {
        At<void*>(frame, 0x0) = &ret;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 t0 = (u32)((u32)a2 >> ((u32)l2 & 31));
            if (((t0 >> 0) & 1) != 0) {
                if ((u64)v0 != (u64)((u64)l2 + 0x1)) {
                    l2 = (u64)((u64)l2 + 0x1);
                    continue;
                } else {
                    u64 v1 = At<u64>(frame, 0x0);
                    u64 v2 = At<u64>(frame, 0x8);
                    At<u64>((void*)v1, 0x0) = v2;
                    At<u8>((void*)v1, 0x8) = 0x1;
                    m10 = l1;
                    break;
                }
            } else {
                u64 v3 = self->mUnk38;
                u64 t1 = (u64)&((u64*)((u8*)v3))[l2];
                u64 v4 = At<u64>((void*)t1, 0x0);
                u32 v5 = At<u32>((void*)v4, 0x24);
                if (v5 == 0x1u) {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x2C);
                    u32 t2 = (u32)(((u32)l3 >> 6) & 0x3FF);
                    u32 t3 = (u32)((u32)l3 + v6);
                    u32 t4 = (u32)(t3 & 0xFFFFu);
                    u32 t5 = (u32)(t4 - 0x1u);
                    u32 t6 = (u32)(t4 + 0x3Eu);
                    u32 t7 = (u32)(((s32)t4 < (s32)0x1u) ? t6 : t5);
                    u32 t8 = (u32)((u32)l3 & 0x3Fu);
                    u32 t9 = (u32)((s32)t7 >> 6);
                    if (t2 != (u32)(u16)t9) {
                        u32 t10 = (u32)(0x40u - (u32)l3);
                        u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t10 & 63));
                        u64 t12 = (u64)(~t11);
                        u64 t13 = (u64)(0x0ull & ~ t11);
                        u64 t14 = (u64)(t12 << ((u64)t8 & 63));
                        u64 t15 = (u64)(t13 << ((u64)t8 & 63));
                        u64 t16 = (u64)((frame + 0x8)) + ((u64)(u32)t2 << 3);
                        u64 v7 = At<u64>((void*)t16, 0x0);
                        u64 t17 = (u64)(v7 & ~ t14);
                        u64 t18 = (u64)(t17 | t15);
                        u64 t19 = (u64)((frame + 0x8)) + ((u64)(u32)t2 << 3);
                        At<u64>((void*)t19, 0x0) = t18;
                        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t3 & 63));
                        u64 t21 = (u64)((frame + 0x8)) + ((u64)(u32)t9 << 3);
                        u64 v8 = At<u64>((void*)t21, 0x0);
                        u64 t22 = (u64)(v8 & ~ t20);
                        u64 t23 = (u64)((frame + 0x8)) + ((u64)(u32)t9 << 3);
                        At<u64>((void*)t23, 0x0) = t22;
                    } else {
                        u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v6 & 63));
                        u64 t25 = (u64)(~t24);
                        u64 t26 = (u64)(0x0ull & ~ t24);
                        u64 t27 = (u64)(t25 << ((u64)t8 & 63));
                        u64 t28 = (u64)(t26 << ((u64)t8 & 63));
                        u64 t29 = (u64)((frame + 0x8)) + ((u64)(u32)t2 << 3);
                        u64 v9 = At<u64>((void*)t29, 0x0);
                        u64 t30 = (u64)(v9 & ~ t27);
                        u64 t31 = (u64)(t30 | t28);
                        u64 t32 = (u64)((frame + 0x8)) + ((u64)(u32)t2 << 3);
                        At<u64>((void*)t32, 0x0) = t31;
                    }
                    u32 v10 = (u32)At<u16>(frame, 0x12);
                    u32 t33 = (u32)(v10 + v6);
                    At<u16>(frame, 0x12) = (u16)t33;
                    if ((u64)v0 != (u64)((u64)l2 + 0x1)) {
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        u64 nl3 = (u64)t33;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v11 = At<u64>(frame, 0x0);
                        u64 v12 = At<u64>(frame, 0x8);
                        At<u64>((void*)v11, 0x0) = v12;
                        At<u8>((void*)v11, 0x8) = 0x1;
                        m10 = l1;
                        break;
                    }
                } else {
                    u32 v13 = At<u32>((void*)v4, 0xA8);
                    u64 v14 = At<u64>((void*)v4, 0x30);
                    At<u32>(frame, 0x1C) = v13;
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x40);
                    u64 r0 = ((u64 (*)(u64, u64, void*, void*))v16)(v14, a1, (u8*)v4 + 0x40, (frame + 0x1C));
                    u32 v17 = At<u32>((void*)v4, 0x100);
                    if (v17 <= (u32)(u16)(u32)r0) {
                        u64 v18 = At<u64>(frame, 0x0);  // cold
                        At<u8>((void*)v18, 0x8) = 0x0;  // cold
                        m10 = r0;  // cold
                        break;
                    } else {
                        u64 t34 = (u64)(v4 + ((u64)(u16)(u32)r0 << 1));
                        u32 v19 = (u32)At<u16>((void*)t34, 0xB0);
                        if (v19 == 0xFFFFu) {
                            u64 v20 = At<u64>(frame, 0x0);  // cold
                            At<u8>((void*)v20, 0x8) = 0x0;  // cold
                            m10 = r0;  // cold
                            break;
                        } else {
                            u32 v21 = (u32)At<u8>((void*)v4, 0x2C);
                            u32 t35 = (u32)(((u32)l3 >> 6) & 0x3FF);
                            u32 t36 = (u32)((u32)l3 + v21);
                            u32 t37 = (u32)(t36 & 0xFFFFu);
                            u32 t38 = (u32)(t37 - 0x1u);
                            u32 t39 = (u32)(t37 + 0x3Eu);
                            u32 t40 = (u32)(((s32)t37 < (s32)0x1u) ? t39 : t38);
                            u32 t41 = (u32)((u32)l3 & 0x3Fu);
                            u32 t42 = (u32)((s32)t40 >> 6);
                            if (t35 != (u32)(u16)t42) {
                                u32 t43 = (u32)(0x40u - (u32)l3);
                                u64 t44 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t43 & 63));
                                u64 t45 = (u64)(~t44);
                                u64 t46 = (u64)((u64)v19 & ~ t44);
                                u64 t47 = (u64)(t45 << ((u64)t41 & 63));
                                u64 t48 = (u64)(t46 << ((u64)t41 & 63));
                                u64 t49 = (u64)((frame + 0x8)) + ((u64)(u32)t35 << 3);
                                u64 v22 = At<u64>((void*)t49, 0x0);
                                u64 t50 = (u64)(v22 & ~ t47);
                                u64 t51 = (u64)(t50 | t48);
                                u64 t52 = (u64)((frame + 0x8)) + ((u64)(u32)t35 << 3);
                                At<u64>((void*)t52, 0x0) = t51;
                                u64 t53 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t36 & 63));
                                u64 t54 = (u64)((frame + 0x8)) + ((u64)(u32)t42 << 3);
                                u64 v23 = At<u64>((void*)t54, 0x0);
                                u64 t55 = (u64)(v23 & ~ t53);
                                u64 t56 = (u64)((frame + 0x8)) + ((u64)(u32)t42 << 3);
                                At<u64>((void*)t56, 0x0) = t55;
                            } else {
                                u64 t57 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v21 & 63));
                                u64 t58 = (u64)(~t57);
                                u64 t59 = (u64)((u64)v19 & ~ t57);
                                u64 t60 = (u64)(t58 << ((u64)t41 & 63));
                                u64 t61 = (u64)(t59 << ((u64)t41 & 63));
                                u64 t62 = (u64)((frame + 0x8)) + ((u64)(u32)t35 << 3);
                                u64 v24 = At<u64>((void*)t62, 0x0);
                                u64 t63 = (u64)(v24 & ~ t60);
                                u64 t64 = (u64)(t63 | t61);
                                u64 t65 = (u64)((frame + 0x8)) + ((u64)(u32)t35 << 3);
                                At<u64>((void*)t65, 0x0) = t64;
                            }
                            u32 v25 = (u32)At<u16>(frame, 0x12);
                            u32 t66 = (u32)(v25 + v21);
                            At<u16>(frame, 0x12) = (u16)t66;
                            if ((u64)v0 != (u64)((u64)l2 + 0x1)) {
                                f32 nl0 = 0.0f;
                                u64 nl1 = r0;
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = (u64)t66;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                u64 v26 = At<u64>(frame, 0x0);
                                u64 v27 = At<u64>(frame, 0x8);
                                At<u64>((void*)v26, 0x0) = v27;
                                At<u8>((void*)v26, 0x8) = 0x1;
                                m10 = r0;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m14 = m10;
    }
    return ret;
}
