// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");

struct Obj24AD7C {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x2C];
    u64 mUnk68;  // 0x68
};

struct Arg3_24AD7C {
    u32 mUnk00;  // 0x00
};

u32 Fn_710024AD7C(f32 f0, Obj24AD7C* self, u64 a1, u64 a2, Arg3_24AD7C* a3) __asm__("Fn_710024AD7C");

// 0x710024AD7C
u32 Fn_710024AD7C(f32 f0, Obj24AD7C* self, u64 a1, u64 a2, Arg3_24AD7C* a3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk38;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    u8* v2 = At<u8*>((void*)v1, 0);
    u64 v3 = At<u64>(v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x1B8);
    u64 t3 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u32 v5 = At<u32>((void*)v1, 0x190);
    u64 t4 = (u64)(v4 + (u64)(u32)t3 * (u64)(u32)0x30u);
    u64 v6 = (u64)(s32)a3->mUnk00;
    u8* t5 = (u8*)((u64)(((s32)v5 > (s32)(u32)(u16)(u32)a2) ? t4 : (u64)kIdentity));
    u32 m63;
    if ((u32)v6 == 0) {
        u64 v7 = self->mUnk68;  // cold
        u64 t6 = (u64)(v7 + (u64)(u32)t3 * (u64)(u32)0x14u);  // cold
        u8* t7 = (u8*)(t6 + 0x10ull);  // cold
        At<u8>(t7, 0) = 0;  // cold
        m63 = 0;  // cold
    } else {
        f32 v8 = At<f32>(t5, 0xC);
        u64 t8 = (u64)(v6 + (v6 << 3));
        f32 v9 = At<f32>(t5, 0x1C);
        u64 t9 = t8 << 3;
        f32 v10 = At<f32>(t5, 0x2C);
        u64 m52;
        f32 l0 = f0;
        u64 l1 = 0;
        u64 l2 = (u64)((u64)a3 + 0x24);
        u64 l3 = t9;
        u64 l4 = 0;
        for (;;) {
            f32 v11 = At<f32>((void*)l2, 0x18);
            f32 v12 = At<f32>((void*)l2, 0x1C);
            f32 t10 = v9 * v12;
            f32 t11 = __builtin_elementwise_fma(v11, v8, t10);
            f32 v13 = At<f32>((void*)l2, 0x20);
            f32 v14 = At<f32>((void*)l2, 0x24);
            f32 t12 = __builtin_elementwise_fma(v13, v10, t11);
            f32 t13 = __builtin_fabsf(t12 - v14);
            f32 m37;
            u64 m40;
            u64 m42;
            if (t13 < l0) {
                f32 v15 = At<f32>((void*)l2, -0x20);
                f32 v16 = At<f32>((void*)l2, -0x1C);
                f32 t14 = v9 - v16;
                f32 v17 = At<f32>((void*)l2, -0x18);
                f32 v18 = At<f32>((void*)l2, -8);
                f32 t15 = v8 - v15;
                f32 t16 = v10 - v17;
                f32 t17 = v18 - v15;
                f32 t18 = t14 * v12;
                f32 t19 = __builtin_elementwise_fma(t15, v11, t18);
                f32 t20 = __builtin_elementwise_fma(t16, v13, t19);
                f32 t21 = v11 * t20;
                f32 t22 = v12 * t20;
                [[gnu::nodebug]] f32 t23 = v13 * t20;
                f32 t24 = v8 - t21;
                f32 t25 = v9 - t22;
                f32 t26 = v10 - t23;
                f32 t27 = t24 - v15;
                f32 v19 = At<f32>((void*)l2, -4);
                f32 v20 = At<f32>((void*)l2, 0);
                f32 t28 = v19 - v16;
                f32 t29 = v20 - v17;
                f32 t30 = t25 - v16;
                f32 t31 = t26 - v17;
                f32 t32 = -(t28 * t31);
                f32 t33 = __builtin_elementwise_fma(t30, t29, t32);
                f32 t34 = -(t29 * t27);
                f32 t35 = __builtin_elementwise_fma(t31, t17, t34);
                f32 t36 = -(t17 * t30);
                f32 t37 = __builtin_elementwise_fma(t27, t28, t36);
                f32 t38 = v12 * t35;
                [[gnu::nodebug]] f32 t39 = __builtin_elementwise_fma(v11, t33, t38);
                [[gnu::nodebug]] f32 t40 = __builtin_elementwise_fma(v13, t37, t39);
                f32 m30;
                u64 m34;
                u64 m36;
                if (t40 < 0.0f) {
                    m30 = l0;
                    m34 = l1;
                    m36 = l4;
                } else {
                    f32 v21 = At<f32>((void*)l2, -0x14);
                    f32 v22 = At<f32>((void*)l2, -0x10);
                    f32 t41 = v16 - v22;
                    f32 t42 = t25 - v22;
                    f32 t43 = v15 - v21;
                    f32 v23 = At<f32>((void*)l2, -0xC);
                    f32 t44 = t24 - v21;
                    f32 t45 = v17 - v23;
                    f32 t46 = t26 - v23;
                    f32 t47 = -(t41 * t46);
                    f32 t48 = __builtin_elementwise_fma(t42, t45, t47);
                    f32 t49 = -(t45 * t44);
                    f32 t50 = __builtin_elementwise_fma(t46, t43, t49);
                    f32 t51 = -(t43 * t42);
                    f32 t52 = __builtin_elementwise_fma(t44, t41, t51);
                    f32 t53 = v12 * t50;
                    f32 t54 = __builtin_elementwise_fma(v11, t48, t53);
                    [[gnu::nodebug]] f32 t55 = __builtin_elementwise_fma(v13, t52, t54);
                    f32 m11;
                    u64 m14;
                    u64 m16;
                    if (t55 < 0.0f) {
                        m11 = l0;
                        m14 = l1;
                        m16 = l4;
                    } else {
                        f32 t56 = v21 - v18;
                        f32 t57 = v22 - v19;
                        f32 t58 = v23 - v20;
                        f32 t59 = t24 - v18;
                        f32 t60 = t25 - v19;
                        f32 t61 = t26 - v20;
                        f32 t62 = -(t57 * t61);
                        f32 t63 = __builtin_elementwise_fma(t60, t58, t62);
                        f32 t64 = -(t58 * t59);
                        f32 t65 = __builtin_elementwise_fma(t61, t56, t64);
                        [[gnu::nodebug]] f32 t66 = -(t56 * t60);
                        f32 t67 = __builtin_elementwise_fma(t59, t57, t66);
                        [[gnu::nodebug]] f32 t68 = v12 * t65;
                        f32 t69 = __builtin_elementwise_fma(v11, t63, t68);
                        f32 t70 = __builtin_elementwise_fma(v13, t67, t69);
                        f32 m0;
                        u64 m1;
                        u64 m3;
                        if (t70 < 0.0f) {
                            m0 = l0;
                            m1 = l1;
                            m3 = l4;
                        } else {
                            u64 v24 = At<u64>((void*)l2, 0x18);
                            u64 v25 = At<u64>((void*)l2, 0x20);
                            u32 t71 = (u32)(((u32)l1 != 0) ? (u32)l4 : 0 + 1);
                            At<u64>(frame, 0) = v24;
                            At<u64>(frame, 0x8) = v25;
                            m0 = t13;
                            m1 = 1;
                            m3 = (u64)t71;
                        }
                        m11 = m0;
                        m14 = m1;
                        m16 = m3;
                    }
                    m30 = m11;
                    m34 = m14;
                    m36 = m16;
                }
                m37 = m30;
                m40 = m34;
                m42 = m36;
            } else {
                m37 = l0;
                m40 = l1;
                m42 = l4;
            }
            u64 t72 = l3 - 0x48ull;
            if (l3 == 0x48ull) {
                m52 = m42;
                break;
            }
            l0 = m37;
            l1 = m40;
            l2 = (u64)((u64)l2 + 0x48);
            l3 = t72;
            l4 = m42;
        }
        u64 v26 = self->mUnk68;
        u64 t73 = (u64)(v26 + (u64)(u32)t3 * (u64)(u32)0x14u);
        u8* t74 = (u8*)(t73 + 0x10ull);
        u32 m53;
        if ((u32)((u32)m52 & 0xFFu) == 0) {
            At<u8>(t74, 0) = 0;  // cold
            m53 = 0;  // cold
        } else {
            u8* t75 = (u8*)((u64)(v26 + (u64)(u32)t3 * (u64)(u32)0x14u));
            u32 v27 = (u32)At<u8>(t74, 0);
            u64 v28 = At<u64>(frame, 0);
            u64 v29 = At<u64>(frame, 0x8);
            At<u64>(t75, 0) = v28;
            At<u64>(t75, 0x8) = v29;
            if (v27 == 0) {
                At<u8>(t74, 0) = 1;  // cold
            }
            m53 = 1;
        }
        m63 = m53;
    }
    return m63;
}
