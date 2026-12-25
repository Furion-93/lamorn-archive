// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj690C70 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u32 Fn_7100690C70(Obj690C70* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100690C70");

// 0x7100690C70
u32 Fn_7100690C70(Obj690C70* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = At<u32>(self, 0x10);
    u32 t0 = (u32)(v0 - 0x1u);
    f32 m6;
    f32 m7;
    f32 m8;
    f32 m9;
    if (t0 > 0x3u) {
        m6 = f0;
        m7 = f1;
        m8 = f2;
        m9 = f3;
    } else {
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        switch (t0) {
            case 1:
            {
                f32 v1 = self->mUnk18;
                f32 v2 = self->mUnk1C;
                f32 t1 = v1 * f0;
                f32 v3 = self->mUnk0C;
                [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(t1, v3, v2);
                self->mUnk1C = t2;
                m0 = t1;
                m1 = v3;
                m2 = v2;
                m3 = t2;
            }
            break;
            case 3:
            {
                f32 v4 = self->mUnk18;
                f32 v5 = self->mUnk1C;
                f32 t3 = -(v4 * f0);
                f32 v6 = self->mUnk0C;
                f32 t4 = __builtin_elementwise_fma(t3, v6, v5);
                self->mUnk1C = t4;
                m0 = t3;
                m1 = v6;
                m2 = v4;
                m3 = v5;
            }
            break;
            case 2:
            {
                At<u32>(self, 0x10) = 0x4;
                m0 = f0;
                m1 = f1;
                m2 = f2;
                m3 = f3;
            }
            break;
            case 0:
            {
                At<u32>(self, 0x10) = 0x2;
                m0 = f0;
                m1 = f1;
                m2 = f2;
                m3 = f3;
            }
            break;
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
        m9 = m3;
    }
    u32 v7 = At<u32>(self, 0x14);
    u32 m59;
    f32 m53;
    f32 m54;
    f32 m55;
    f32 m56;
    if (v7 != 0) {
        u32 v8 = (u32)At<u8>(a1, 0x0);
        u32 m50;
        f32 m45;
        f32 m46;
        f32 m47;
        f32 m48;
        if (v7 == 0x1u) {
            f32 v9 = self->mUnk1C;
            f32 v10 = self->mUnk00;
            f32 v11 = self->mUnk04;
            u32 t5 = (u32)((v10 <= v9) ? 1 : 0);
            u32 t6 = (u32)((!(v9 <= v11)) ? 0x0u : t5);
            f32 m17;
            u32 m21;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m12;
            u32 m16;
            f32 m13;
            f32 m14;
            f32 m15;
            if ((((t6 >> 0) & 1) != 0) || (((v8 >> 0) & 1) == 0)) {
                f32 t7 = v9 - v10;
                f32 t8 = v11 - v10;
                u32 t9 = (u32)(t6 ^ 0x1u);
                f32 t10 = t7 / t8;
                f32 t11 = __builtin_floorf(t10);
                f32 t12 = t10 - t11;
                f32 t13 = __builtin_elementwise_fma(t8, t12, v10);
                m17 = t13;
                m21 = t9;
                m18 = t8;
                m19 = t12;
                m20 = t11;
            } else {
                f32 t21 = v10 - v9;
                At<u64>(self, 0x10) = 0xFFFFFFFF00000000;
                f32 t22 = (t21 >= 0.0f) ? v10 : v9;
                f32 t23 = t22 - v11;
                f32 t24 = (t23 >= 0.0f) ? v11 : t22;
                m12 = t24;
                m16 = 0x1;
                m13 = v11;
                m14 = t23;
                m15 = t21;
                m17 = m12;
                m21 = m16;
                m18 = m13;
                m19 = m14;
                m20 = m15;
            }
            self->mUnk1C = m17;
            self->mUnk20 = m17;
            m50 = m21;
            m45 = m17;
            m46 = m18;
            m47 = m19;
            m48 = m20;
        } else {
            u32 m43;
            f32 m38;
            f32 m39;
            f32 m40;
            f32 m41;
            if (v7 == 0x2u) {
                f32 v12 = self->mUnk00;
                f32 v13 = self->mUnk08;
                f32 t25 = __builtin_elementwise_fma(v13, 2.0f, v12);
                f32 v14 = self->mUnk1C;
                u32 t26 = (u32)((v12 <= v14) ? 1 : 0);
                u32 t27 = (u32)((!(v14 <= t25)) ? 0x0u : t26);
                f32 m26;
                u32 m29;
                f32 m22;
                u32 m25;
                if ((((t27 >> 0) & 1) != 0) || (((v8 >> 0) & 1) == 0)) {
                    f32 t28 = v14 - v12;
                    f32 t29 = t25 - v12;
                    u32 t30 = (u32)(t27 ^ 0x1u);
                    f32 t31 = t28 / t29;
                    f32 t32 = __builtin_floorf(t31);
                    f32 t33 = t31 - t32;
                    f32 t34 = __builtin_elementwise_fma(t29, t33, v12);
                    m26 = t34;
                    m29 = t30;
                } else {
                    f32 t42 = v12 - v14;
                    At<u64>(self, 0x10) = 0xFFFFFFFF00000000;
                    f32 t43 = (t42 >= 0.0f) ? v12 : v14;
                    f32 t44 = t43 - t25;
                    f32 t45 = (t44 >= 0.0f) ? t25 : t43;
                    m22 = t45;
                    m25 = 0x1;
                    m26 = m22;
                    m29 = m25;
                }
                f32 v15 = self->mUnk04;
                self->mUnk1C = m26;
                f32 t46 = m26 - v12;
                f32 t47 = v15 - v12;
                f32 t48 = t46 / t47;
                f32 t49 = t48 * 0.5f;
                f32 t50 = t49 + 0.5f;
                f32 t51 = __builtin_floorf(t50);
                f32 t52 = __builtin_elementwise_fma(t48, -0.5f, t51);
                f32 t53 = __builtin_fabsf(t52);
                f32 t54 = t53 + t53;
                f32 t55 = __builtin_elementwise_fma(t47, t54, v12);
                self->mUnk20 = t55;
                m43 = m29;
                m38 = t55;
                m39 = t54;
                m40 = t47;
                m41 = t51;
            } else {
                u32 m37;
                f32 m32;
                f32 m33;
                f32 m34;
                f32 m35;
                if (v7 == 0x3u) {
                    f32 v16 = self->mUnk00;
                    f32 v17 = self->mUnk08;
                    f32 t56 = __builtin_elementwise_fma(v17, 2.0f, v16);
                    f32 v18 = self->mUnk1C;
                    u32 m31;
                    u32 m30;
                    if ((!(v16 <= v18)) || (!(v18 <= t56))) {
                        At<u64>(self, 0x10) = 0xFFFFFFFF00000000;
                        m31 = 0x1;
                    } else {
                        m30 = 0x0;
                        m31 = m30;
                    }
                    f32 t57 = v16 - v18;
                    f32 t58 = (t57 >= 0.0f) ? v16 : v18;
                    f32 t59 = t58 - t56;
                    f32 t60 = (t59 >= 0.0f) ? t56 : t58;
                    f32 v19 = self->mUnk04;
                    self->mUnk1C = t60;
                    f32 t61 = t60 - v16;
                    f32 t62 = v19 - v16;
                    f32 t63 = t61 / t62;
                    f32 t64 = t63 * 0.5f;
                    f32 t65 = t64 + 0.5f;
                    f32 t66 = __builtin_floorf(t65);
                    f32 t67 = __builtin_elementwise_fma(t63, -0.5f, t66);
                    f32 t68 = __builtin_fabsf(t67);
                    f32 t69 = t68 + t68;
                    f32 t70 = __builtin_elementwise_fma(t62, t69, v16);
                    self->mUnk20 = t70;
                    m37 = m31;
                    m32 = t70;
                    m33 = t69;
                    m34 = t62;
                    m35 = t66;
                } else {
                    m37 = 0x0;
                    m32 = m6;
                    m33 = m7;
                    m34 = m8;
                    m35 = m9;
                }
                m43 = m37;
                m38 = m32;
                m39 = m33;
                m40 = m34;
                m41 = m35;
            }
            m50 = m43;
            m45 = m38;
            m46 = m39;
            m47 = m40;
            m48 = m41;
        }
        m59 = m50;
        m53 = m45;
        m54 = m46;
        m55 = m47;
        m56 = m48;
    } else {
        f32 v20 = self->mUnk1C;
        f32 v21 = self->mUnk00;
        f32 v22 = self->mUnk04;
        u32 m52;
        if ((v21 <= v20) ? !(v20 <= v22) : 1) {
            At<u64>(self, 0x10) = 0xFFFFFFFF00000000;
            m52 = 0x1;
        } else {
            m52 = 0x0;
        }
        f32 t71 = v21 - v20;
        f32 t72 = (t71 >= 0.0f) ? v21 : v20;
        f32 t73 = t72 - v22;
        f32 t74 = (t73 >= 0.0f) ? v22 : t72;
        self->mUnk1C = t74;
        self->mUnk20 = t74;
        m59 = m52;
        m53 = t74;
        m54 = t72;
        m55 = t73;
        m56 = t71;
    }
    return m59;
}
