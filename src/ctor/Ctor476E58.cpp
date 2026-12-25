// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
void Fn_7100A261C4(void*, u64) __asm__("Fn_7100A261C4");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveRaw(u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj476E58 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x4C];
    u32 mUnkF4;  // 0xF4
    u8 mPadF8[0x8];
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
};

u64 Fn_7100476E58(Obj476E58* self, u64 a1, f32 f0) __asm__("Fn_7100476E58");

// 0x7100476E58
u64 Fn_7100476E58(Obj476E58* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnkF4;
    f32 v2 = At<f32>(self, 0xFC);
    f32 v3 = self->mUnk108;
    f32 v4 = self->mUnk104;
    u64 v5 = At<u64>((void*)v0, 0x60);
    u64 t0 = (u64)(v5 + (v1 << 7));
    u64 t1 = (u64)(t0 + 0x18ull);
    f32 r0 = Fn_EvaluateCurveRaw(t1, 0x0, v2);
    u32 v6 = (u32)(s8)At<u8>((void*)t0, 0x42);
    f32 m22;
    if (v6 == 0x1u) {
        f32 v7 = At<f32>((void*)t1, 0x20);
        f32 v8 = At<f32>((void*)t1, 0x24);
        f32 t2 = v7 - r0;
        f32 t3 = (t2 >= 0.0f) ? v7 : r0;
        f32 t4 = t3 - v8;
        f32 t5 = (t4 >= 0.0f) ? v8 : t3;
        m22 = t5;
    } else {
        f32 m16;
        if (v6 == 0x2u) {
            f32 v9 = At<f32>((void*)t1, 0x20);
            f32 v10 = At<f32>((void*)t1, 0x24);
            f32 t6 = v10 - v9;
            f32 m10;
            if (!(t6 > 0.0f)) {
                m10 = v9;
            } else {
                f32 t7 = v10 + 1.1920928955078125e-07f;
                f32 m5;
                if (r0 > t7) {
                    f32 t8 = r0 - v10;
                    f32 t9 = t8 / t6;
                    u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                    u32 t11 = (u32)(t10 + 0x1u);
                    f32 t12 = (f32)(s32)t11;
                    f32 t13 = __builtin_elementwise_fma(-(t6), t12, r0);
                    m5 = t13;
                } else {
                    f32 t14 = v9 + -1.1920928955078125e-07f;
                    f32 m1;
                    if (!(r0 < t14)) {
                        m1 = r0;
                    } else {
                        f32 t15 = r0 - v9;
                        f32 t16 = t15 / t6;
                        u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                        u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                        u32 t19 = (u32)(t18 + 0x1u);
                        f32 t20 = (f32)(s32)t19;
                        f32 t21 = __builtin_elementwise_fma(t6, t20, r0);
                        m1 = t21;
                    }
                    m5 = m1;
                }
                m10 = m5;
            }
            m16 = m10;
        } else {
            m16 = r0;
        }
        m22 = m16;
    }
    f32 v11 = At<f32>(self, 0xFC);
    u64 t22 = (u64)(t0 + 0x48ull);
    f32 r1 = Fn_EvaluateCurveRaw(t22, 0x0, v11);
    u32 v12 = (u32)(s8)At<u8>((void*)t0, 0x72);
    f32 m40;
    if (v12 == 0x1u) {
        f32 v13 = At<f32>((void*)t22, 0x20);
        f32 v14 = At<f32>((void*)t22, 0x24);
        f32 t23 = v13 - r1;
        f32 t24 = (t23 >= 0.0f) ? v13 : r1;
        f32 t25 = t24 - v14;
        f32 t26 = (t25 >= 0.0f) ? v14 : t24;
        m40 = t26;
    } else {
        f32 m35;
        if (v12 == 0x2u) {
            f32 v15 = At<f32>((void*)t22, 0x20);
            f32 v16 = At<f32>((void*)t22, 0x24);
            f32 t27 = v16 - v15;
            f32 m31;
            if (!(t27 > 0.0f)) {
                m31 = v15;
            } else {
                f32 t28 = v16 + 1.1920928955078125e-07f;
                f32 m27;
                if (r1 > t28) {
                    f32 t29 = r1 - v16;
                    f32 t30 = t29 / t27;
                    u32 t31 = (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30);
                    u32 t32 = (u32)(t31 + 0x1u);
                    f32 t33 = (f32)(s32)t32;
                    f32 t34 = __builtin_elementwise_fma(-(t27), t33, r1);
                    m27 = t34;
                } else {
                    f32 t35 = v15 + -1.1920928955078125e-07f;
                    f32 m24;
                    if (!(r1 < t35)) {
                        m24 = r1;
                    } else {
                        f32 t36 = r1 - v15;
                        f32 t37 = t36 / t27;
                        u32 t38 = (u32)(t37 != t37 ? 0 : t37 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t37 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t37);
                        u32 t39 = (u32)(((s32)(t38 - 0x0u) < 0) ? -t38 : t38);
                        u32 t40 = (u32)(t39 + 0x1u);
                        f32 t41 = (f32)(s32)t40;
                        f32 t42 = __builtin_elementwise_fma(t27, t41, r1);
                        m24 = t42;
                    }
                    m27 = m24;
                }
                m31 = m27;
            }
            m35 = m31;
        } else {
            m35 = r1;
        }
        m40 = m35;
    }
    f32 v17 = self->mUnk100;
    f32 m45;
    f32 m49;
    if (v17 > 0.0f) {
        u64 v18 = self->mUnk30;
        f32 v19 = At<f32>((void*)v18, 0xCC);
        f32 t43 = v17 / v19;
        f32 t44 = v17 - f0;
        self->mUnk100 = t44;
        f32 t45 = 1.0f - t43;
        f32 v20 = self->mUnk108;
        f32 t46 = m22 - v20;
        f32 t47 = __builtin_elementwise_fma(t46, t45, v20);
        f32 v21 = self->mUnk104;
        f32 t48 = m40 - v21;
        f32 t49 = __builtin_elementwise_fma(t48, t45, v21);
        m45 = t49;
        m49 = t47;
    } else {
        m45 = m40;
        m49 = m22;
    }
    self->mUnk108 = m49;
    self->mUnk104 = m45;
    if (!(m45 > 0.0f)) {
        if (v4 > 0.0f) {
            Fn_CEntityComponent_SendState(self, 0x9018F828, a1);
        }
    } else {
        u64 v22 = self->mUnk30;
        f32 v23 = At<f32>((void*)v22, 0x40);
        u64 m88;
        f32 m85;
        if (v3 < v23) {
            u64 m72;
            f32 m69;
            if (!(v23 <= m49)) {
                u64 m64;
                f32 m61;
                if (m49 < v3) {
                    Fn_CEntityComponent_SendState(self, 0xAAC7B773, a1);
                    f32 v24 = self->mUnk108;
                    u64 v25 = self->mUnk30;
                    m64 = v25;
                    m61 = v24;
                } else {
                    m64 = v22;
                    m61 = m49;
                }
                m72 = m64;
                m69 = m61;
            } else {
                Fn_CEntityComponent_SendState(self, 0xAAC7B773, a1);
                f32 v26 = self->mUnk108;
                u64 v27 = self->mUnk30;
                m72 = v27;
                m69 = v26;
            }
            m88 = m72;
            m85 = m69;
        } else {
            u64 m80;
            f32 m77;
            if (m49 < v3) {
                Fn_CEntityComponent_SendState(self, 0xAAC7B773, a1);
                f32 v28 = self->mUnk108;
                u64 v29 = self->mUnk30;
                m80 = v29;
                m77 = v28;
            } else {
                m80 = v22;
                m77 = m49;
            }
            m88 = m80;
            m85 = m77;
        }
        f32 v30 = At<f32>((void*)m88, 0x44);
        if (!(!(v3 < v30))) {
            if (!(!(v30 <= m85))) {
                Fn_CEntityComponent_SendState(self, 0x9018F828, a1);
            }
        }
    }
    f32 v31 = At<f32>(self, 0xFC);
    f32 t50 = v31 + f0;
    At<f32>(self, 0xFC) = t50;
    u64 v32 = At<u64>((void*)t1, 0x18);
    u64 v33 = (u64)(s32)At<u32>((void*)t1, 0x10);
    u64 t51 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x1Cu);
    f32 v34 = At<f32>((void*)t51, -0x1C);
    if (t50 >= v34) {
        u32 v35 = (u32)At<u8>((void*)t0, 0x78);
        if (v35 == 0) {
            u64 v36 = self->mUnk30;
            u64 v37 = At<u64>((void*)v36, 0x60);
            Fn_7100A261C4(self, v37);
        } else {
            At<u32>(self, 0xFC) = 0x0;
        }
    }
    f32 v38 = self->mUnk108;
    u64 v39 = self->mUnkA0;
    Fn_71000C3ED4(v39, a1, self, (u8*)self + 0xA8, v38);
    f32 v40 = self->mUnk104;
    u64 v41 = self->mUnk98;
    return Fn_71000C3ED4(v41, a1, self, (u8*)self + 0xA8, v40);
}
