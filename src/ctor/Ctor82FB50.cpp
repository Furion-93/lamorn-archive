// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE63C[] __asm__("g_71013BE63C") __attribute__((aligned(4)));
extern u8 G_71013BE6A8[] __asm__("g_71013BE6A8") __attribute__((aligned(8)));
extern u8 G_71013BEF90[] __asm__("g_71013BEF90") __attribute__((aligned(8)));

struct Obj82FB50 {
    u32 mUnk00;  // 0x00
};

void* Fn_710082FB50(Obj82FB50* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710082FB50");

// 0x710082FB50
void* Fn_710082FB50(Obj82FB50* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    void* m39;
    f32 m35;
    f32 m36;
    f32 m37;
    f32 m38;
    if ((u32)a2 != 0) {
        void* m19;
        f32 m15;
        f32 m16;
        f32 m17;
        f32 m18;
        if ((u32)a2 != 0x1u) {
            m19 = self;
            m15 = f0;
            m16 = f1;
            m17 = f2;
            m18 = f3;
        } else {
            void* m14;
            f32 m10;
            f32 m11;
            f32 m12;
            f32 m13;
            if ((u32)a1 == 0) {
                u64 v0 = (u64)(s32)self->mUnk00;
                f32 t0 = f0 * 0.0f;
                f32 t1 = f1 * 0.0f;
                u64 t2 = (u64)((u64)((u64)self + 0x4) + (v0 << 4));
                At<u64>((void*)t2, 0x8) = 0x3EE75A8E00000000;
                At<f32>((void*)t2, 0x0) = t0;
                At<f32>((void*)t2, 0x4) = t1;
                u64 v1 = (u64)(s32)self->mUnk00;
                u64 t3 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v1 + 0x1) << 4));
                self->mUnk00 = (u32)(u64)((u64)v1 + 0x1);
                At<f32>((void*)t3, 0x0) = f0;
                f32 v2 = At<f32>(G_71013BE6A8, 0);
                At<f32>((void*)t3, 0x4) = f1;
                At<u32>((void*)t3, 0x8) = 0x0;
                At<f32>((void*)t3, 0xC) = v2;
                u32 v3 = self->mUnk00;
                u32 t4 = (u32)(v3 + 0x1u);
                self->mUnk00 = t4;
                m14 = self;
                m10 = v2;
                m11 = f1;
                m12 = t1;
                m13 = t0;
            } else {
                void* m9;
                f32 m5;
                f32 m6;
                f32 m7;
                f32 m8;
                if ((u32)a1 == 0x1u) {
                    u64 v4 = (u64)(s32)self->mUnk00;
                    f32 t5 = f0 * 0.0f;
                    f32 t6 = f1 * 0.0f;
                    u64 t7 = (u64)((u64)((u64)self + 0x4) + (v4 << 4));
                    At<u64>((void*)t7, 0x8) = 0x3E80B4C400000000;
                    At<f32>((void*)t7, 0x0) = t5;
                    At<f32>((void*)t7, 0x4) = t6;
                    u64 v5 = (u64)(s32)self->mUnk00;
                    self->mUnk00 = (u32)(u64)((u64)v5 + 0x1);
                    u64 t8 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v5 + 0x1) << 4));
                    At<u32>((void*)t8, 0x8) = 0x0;
                    At<u32>((void*)t8, 0xC) = 0x3E632A5D;
                    At<f32>((void*)t8, 0x0) = f0;
                    At<f32>((void*)t8, 0x4) = f1;
                    f32 t9 = f0 + f0;
                    f32 t10 = f1 + f1;
                    u64 v6 = (u64)(s32)self->mUnk00;
                    u64 t11 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v6 + 0x1) << 4));
                    self->mUnk00 = (u32)(u64)((u64)v6 + 0x1);
                    At<f32>((void*)t11, 0x0) = t9;
                    f32 v7 = At<f32>(G_71013BEF90, 0);
                    At<f32>((void*)t11, 0x4) = t10;
                    At<u32>((void*)t11, 0x8) = 0x0;
                    At<f32>((void*)t11, 0xC) = v7;
                    u32 v8 = self->mUnk00;
                    u32 t12 = (u32)(v8 + 0x1u);
                    self->mUnk00 = t12;
                    m9 = self;
                    m5 = v7;
                    m6 = t10;
                    m7 = t6;
                    m8 = t5;
                } else {
                    void* m4;
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    f32 m3;
                    if ((u32)a1 != 0x2u) {
                        m4 = self;
                        m0 = f0;
                        m1 = f1;
                        m2 = f2;
                        m3 = f3;
                    } else {
                        u64 v9 = (u64)(s32)self->mUnk00;
                        f32 t13 = f0 * 0.0f;
                        f32 t14 = f1 * 0.0f;
                        u64 t15 = (u64)((u64)((u64)self + 0x4) + (v9 << 4));
                        At<u64>((void*)t15, 0x8) = 0x3E09E3E100000000;
                        At<f32>((void*)t15, 0x0) = t13;
                        At<f32>((void*)t15, 0x4) = t14;
                        u64 v10 = (u64)(s32)self->mUnk00;
                        f32 t16 = f0 + f0;
                        f32 t17 = f1 + f1;
                        self->mUnk00 = (u32)(u64)((u64)v10 + 0x1);
                        u64 t18 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v10 + 0x1) << 4));
                        At<u32>((void*)t18, 0x8) = 0x0;
                        At<u32>((void*)t18, 0xC) = 0x3E05A5D1;
                        At<f32>((void*)t18, 0x0) = f0;
                        At<f32>((void*)t18, 0x4) = f1;
                        u64 v11 = (u64)(s32)self->mUnk00;
                        self->mUnk00 = (u32)(u64)((u64)v11 + 0x1);
                        u64 t19 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v11 + 0x1) << 4));
                        At<f32>((void*)t19, 0x0) = t16;
                        At<u32>((void*)t19, 0x8) = 0x0;
                        At<u32>((void*)t19, 0xC) = 0x3DF36012;
                        At<f32>((void*)t19, 0x4) = t17;
                        u64 v12 = (u64)(s32)self->mUnk00;
                        f32 t20 = f0 * 3.0f;
                        f32 t21 = f1 * 3.0f;
                        self->mUnk00 = (u32)(u64)((u64)v12 + 0x1);
                        u64 t22 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v12 + 0x1) << 4));
                        At<f32>((void*)t22, 0x4) = t21;
                        At<u32>((void*)t22, 0x8) = 0x0;
                        At<u32>((void*)t22, 0xC) = 0x3DD02B7F;
                        At<f32>((void*)t22, 0x0) = t20;
                        u64 v13 = (u64)(s32)self->mUnk00;
                        f32 t23 = f0 * 4.0f;
                        f32 t24 = f1 * 4.0f;
                        u64 t25 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v13 + 0x1) << 4));
                        self->mUnk00 = (u32)(u64)((u64)v13 + 0x1);
                        At<f32>((void*)t25, 0x0) = t23;
                        f32 v14 = At<f32>(G_71013BE63C, 0);
                        At<f32>((void*)t25, 0x4) = t24;
                        At<u32>((void*)t25, 0x8) = 0x0;
                        At<f32>((void*)t25, 0xC) = v14;
                        u32 v15 = self->mUnk00;
                        u32 t26 = (u32)(v15 + 0x1u);
                        self->mUnk00 = t26;
                        m4 = self;
                        m0 = v14;
                        m1 = t24;
                        m2 = 4.0f;
                        m3 = t20;
                    }
                    m9 = m4;
                    m5 = m0;
                    m6 = m1;
                    m7 = m2;
                    m8 = m3;
                }
                m14 = m9;
                m10 = m5;
                m11 = m6;
                m12 = m7;
                m13 = m8;
            }
            m19 = m14;
            m15 = m10;
            m16 = m11;
            m17 = m12;
            m18 = m13;
        }
        m39 = m19;
        m35 = m15;
        m36 = m16;
        m37 = m17;
        m38 = m18;
    } else {
        void* m34;
        f32 m30;
        f32 m31;
        f32 m32;
        f32 m33;
        if ((u32)a1 != 0x2u) {
            void* m29;
            f32 m25;
            f32 m26;
            f32 m27;
            f32 m28;
            if ((u32)a1 == 0) {
                u64 v16 = (u64)(s32)self->mUnk00;
                f32 t27 = f0 * 0.0f;
                f32 t28 = f1 * 0.0f;
                u64 t29 = (u64)((u64)((u64)self + 0x4) + (v16 << 4));
                At<u64>((void*)t29, 0x8) = 0x3F00000000000000;
                At<f32>((void*)t29, 0x0) = t27;
                At<f32>((void*)t29, 0x4) = t28;
                u64 v17 = (u64)(s32)self->mUnk00;
                u64 t30 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v17 + 0x1) << 4));
                self->mUnk00 = (u32)(u64)((u64)v17 + 0x1);
                At<f32>((void*)t30, 0x0) = f0;
                At<f32>((void*)t30, 0x4) = f1;
                At<u32>((void*)t30, 0x8) = 0x0;
                At<f32>((void*)t30, 0xC) = 0.25f;
                u32 v18 = self->mUnk00;
                u32 t31 = (u32)(v18 + 0x1u);
                self->mUnk00 = t31;
                m29 = self;
                m25 = 0.25f;
                m26 = f1;
                m27 = t28;
                m28 = t27;
            } else {
                void* m24;
                f32 m20;
                f32 m21;
                f32 m22;
                f32 m23;
                if ((u32)a1 != 0x1u) {
                    m24 = self;
                    m20 = f0;
                    m21 = f1;
                    m22 = f2;
                    m23 = f3;
                } else {
                    u64 v19 = (u64)(s32)self->mUnk00;
                    f32 t32 = f0 * 0.0f;
                    f32 t33 = f1 * 0.0f;
                    u64 t34 = (u64)((u64)((u64)self + 0x4) + (v19 << 4));
                    At<u64>((void*)t34, 0x8) = 0x3EC0000000000000;
                    At<f32>((void*)t34, 0x0) = t32;
                    At<f32>((void*)t34, 0x4) = t33;
                    u64 v20 = (u64)(s32)self->mUnk00;
                    self->mUnk00 = (u32)(u64)((u64)v20 + 0x1);
                    u64 t35 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v20 + 0x1) << 4));
                    At<u32>((void*)t35, 0x8) = 0x0;
                    At<u32>((void*)t35, 0xC) = 0x3E800000;
                    At<f32>((void*)t35, 0x0) = f0;
                    At<f32>((void*)t35, 0x4) = f1;
                    f32 t36 = f0 + f0;
                    f32 t37 = f1 + f1;
                    u64 v21 = (u64)(s32)self->mUnk00;
                    u64 t38 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v21 + 0x1) << 4));
                    self->mUnk00 = (u32)(u64)((u64)v21 + 0x1);
                    At<f32>((void*)t38, 0x0) = t36;
                    At<f32>((void*)t38, 0x4) = t37;
                    At<u32>((void*)t38, 0x8) = 0x0;
                    At<f32>((void*)t38, 0xC) = 0.0625f;
                    u32 v22 = self->mUnk00;
                    u32 t39 = (u32)(v22 + 0x1u);
                    self->mUnk00 = t39;
                    m24 = self;
                    m20 = 0.0625f;
                    m21 = t37;
                    m22 = t33;
                    m23 = t32;
                }
                m29 = m24;
                m25 = m20;
                m26 = m21;
                m27 = m22;
                m28 = m23;
            }
            m34 = m29;
            m30 = m25;
            m31 = m26;
            m32 = m27;
            m33 = m28;
        } else {
            u64 v23 = (u64)(s32)self->mUnk00;
            f32 t40 = f0 * 0.0f;
            f32 t41 = f1 * 0.0f;
            u64 t42 = (u64)((u64)((u64)self + 0x4) + (v23 << 4));
            At<u64>((void*)t42, 0x8) = 0x3E8C000000000000;
            At<f32>((void*)t42, 0x0) = t40;
            At<f32>((void*)t42, 0x4) = t41;
            u64 v24 = (u64)(s32)self->mUnk00;
            f32 t43 = f0 + f0;
            f32 t44 = f1 + f1;
            self->mUnk00 = (u32)(u64)((u64)v24 + 0x1);
            u64 t45 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v24 + 0x1) << 4));
            At<u32>((void*)t45, 0x8) = 0x0;
            At<u32>((void*)t45, 0xC) = 0x3E600000;
            At<f32>((void*)t45, 0x0) = f0;
            At<f32>((void*)t45, 0x4) = f1;
            u64 v25 = (u64)(s32)self->mUnk00;
            self->mUnk00 = (u32)(u64)((u64)v25 + 0x1);
            u64 t46 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v25 + 0x1) << 4));
            At<f32>((void*)t46, 0x0) = t43;
            At<u32>((void*)t46, 0x8) = 0x0;
            At<u32>((void*)t46, 0xC) = 0x3DE00000;
            At<f32>((void*)t46, 0x4) = t44;
            u64 v26 = (u64)(s32)self->mUnk00;
            f32 t47 = f0 * 3.0f;
            f32 t48 = f1 * 3.0f;
            self->mUnk00 = (u32)(u64)((u64)v26 + 0x1);
            u64 t49 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v26 + 0x1) << 4));
            At<f32>((void*)t49, 0x4) = t48;
            At<u32>((void*)t49, 0x8) = 0x0;
            At<u32>((void*)t49, 0xC) = 0x3D000000;
            At<f32>((void*)t49, 0x0) = t47;
            u64 v27 = (u64)(s32)self->mUnk00;
            f32 t50 = f0 * 4.0f;
            f32 t51 = f1 * 4.0f;
            u64 t52 = (u64)((u64)((u64)self + 0x4) + ((u64)((u64)v27 + 0x1) << 4));
            self->mUnk00 = (u32)(u64)((u64)v27 + 0x1);
            At<f32>((void*)t52, 0x0) = t50;
            At<f32>((void*)t52, 0x4) = t51;
            At<u32>((void*)t52, 0x8) = 0x0;
            At<f32>((void*)t52, 0xC) = 0.00390625f;
            u32 v28 = self->mUnk00;
            u32 t53 = (u32)(v28 + 0x1u);
            self->mUnk00 = t53;
            m34 = self;
            m30 = 0.00390625f;
            m31 = t51;
            m32 = 4.0f;
            m33 = t47;
        }
        m39 = m34;
        m35 = m30;
        m36 = m31;
        m37 = m32;
        m38 = m33;
    }
    return m39;
}
