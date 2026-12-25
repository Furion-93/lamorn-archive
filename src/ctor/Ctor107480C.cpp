// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013D3FD4[] __asm__("g_71013D3FD4");
u64 Fn_71000D2F10(u64, u32) __asm__("Fn_71000D2F10");
Floats2f Fn_71010745DC(void*, u64, void*) __asm__("Fn_71010745DC");
Result Fn_7101074778(void*, u64, u64, u64, f32) __asm__("Fn_7101074778");
u64 Fn_Get1074A60(u64, f32, f32) __asm__("_Z10Get1074A60P10Obj1074A60ff");
u64 Fn_NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");

struct Obj107480C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x17];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

Floats2f Fn_710107480C(f32 f0, Obj107480C* self, u64 a1, u64 a2) __asm__("Fn_710107480C");

// 0x710107480C
Floats2f Fn_710107480C(f32 f0, Obj107480C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc8[0x10];
    u32 v0 = self->mUnk08;
    At<u64>(loc18, 0x0) = 0x0;
    u64 r0 = Fn_71000D2F10(a1, (u64)v0);
    f32 m30;
    f32 m31;
    if (r0 == 0) {
        m30 = 0.0f;
        m31 = 0.0f;
    } else {
        new ((loc8 + 0x0)) Result(Fn_7101074778(self, a1, r0, a2, f0));
        u32 v1 = (u32)self->mUnk18;
        u32 v2 = (u32)At<u8>(loc8, 0xC);
        if (v1 == 0) {
            f32 m1;
            f32 m0;
            if (v2 == 0) {
                m1 = 0.0f;
                m0 = 0.0f;
            } else {
                Floats2f r2 = Fn_71010745DC(self, r0, (loc8 + 0x0));
                m1 = r2.f0;
                m0 = r2.f1;
            }
            u64 v3 = self->mUnk00;
            u64 r3 = Fn_Get1074A60(v3, m1, m0);
            f32 v4 = At<f32>((void*)v3, 0x20);
            f32 v5 = At<f32>((void*)v3, 0x24);
            f32 t0 = -(v4);
            f32 t1 = t0 - m0;
            f32 t2 = (t1 >= 0.0f) ? t0 : m0;
            f32 t3 = t2 - v5;
            f32 t4 = (t3 >= 0.0f) ? v5 : t2;
            f32 v6 = At<f32>((void*)v3, 0x14);
            f32 t5 = v6 * f0;
            f32 t6 = 0.0f - t5;
            f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
            f32 t8 = t7 + -1.0f;
            f32 t9 = (t8 >= 0.0f) ? 1.0f : t7;
            f32 m2;
            if ((((u32)r3 >> 0) & 1) != 0) {
                f32 v7 = At<f32>((void*)v3, 0xC);
                f32 v8 = At<f32>((void*)v3, 0x10);
                f32 t10 = -(v7);
                f32 t11 = t10 - m1;
                f32 t12 = (t11 >= 0.0f) ? t10 : m1;
                f32 t13 = t12 - v8;
                f32 t14 = (t13 >= 0.0f) ? v8 : t12;
                f32 v9 = self->mUnk0C;
                f32 t15 = t14 - v9;
                f32 t16 = __builtin_elementwise_fma(t15, t9, v9);
                m2 = t16;
            } else {
                f32 v10 = self->mUnk0C;
                f32 t17 = 0.0f - v10;
                f32 t18 = __builtin_elementwise_fma(t17, t9, v10);
                m2 = t18;
            }
            self->mUnk0C = m2;
            u64 t19 = (u64)((m2 >= 0.0f) ? (u64)((u64)self + 0x20) : (u64)((u64)self + 0x1C));
            f32 v11 = At<f32>((void*)t19, 0x0);
            f32 t20 = m2 * v11;
            At<f32>(loc18, 0x0) = t20;
            f32 v12 = At<f32>((void*)v3, 0x28);
            f32 t21 = v12 * f0;
            f32 t22 = 0.0f - t21;
            f32 t23 = (t22 >= 0.0f) ? 0.0f : t21;
            f32 t24 = t23 + -1.0f;
            f32 t25 = (t24 >= 0.0f) ? 1.0f : t23;
            f32 v13 = self->mUnk10;
            f32 t26 = ((u32)((u32)r3 & 0xFF00u) == 0) ? 0.0f : t4;
            f32 t27 = t26 - v13;
            f32 t28 = __builtin_elementwise_fma(t27, t25, v13);
            self->mUnk10 = t28;
            u64 t29 = (u64)((t28 >= 0.0f) ? (u64)((u64)self + 0x24) : (u64)((u64)self + 0x28));
            f32 v14 = At<f32>((void*)t29, 0x0);
            f32 t30 = t28 * v14;
            At<f32>(loc18, 0x4) = t30;
            f32 v15 = At<f32>(G_71013BEE0C, 0);
            u64 r4 = Fn_NearlyEqual2D((loc18 + 0x0), G_71013D3FD4, v15);
            u32 t31 = (u32)((u32)r4 & 0x1u);
            self->mUnk18 = (u8)t31;
            if (!(v1 == t31)) {
                u64 v16 = self->mUnk30;
                u64 v17 = self->mUnk38;
                u64 v18 = self->mUnk40;
                u64 t32 = (u64)(v16 + (u64)((s64)v18 >> 1));
                u64 m11;
                u32 m9;
                if ((((u32)r4 >> 0) & 1) == 0) {
                    u64 m6;
                    if ((((u32)v18 >> 0) & 1) == 0) {
                        m6 = v17;
                    } else {
                        u64 v19 = At<u64>((void*)t32, 0x0);
                        u64 t33 = (u64)((u8*)v19) + v17;
                        u64 v20 = At<u64>((void*)t33, 0x0);
                        m6 = v20;
                    }
                    m11 = m6;
                    m9 = 0x0;
                } else {
                    u64 m8;
                    if ((((u32)v18 >> 0) & 1) == 0) {
                        m8 = v17;
                    } else {
                        u64 v21 = At<u64>((void*)t32, 0x0);
                        u64 t34 = (u64)((u8*)v21) + v17;
                        u64 v22 = At<u64>((void*)t34, 0x0);
                        m8 = v22;
                    }
                    m11 = m8;
                    m9 = 0x1;
                }
                ((void (*)(u64, u64, u32))m11)(t32, a1, (u64)m9);
            }
        } else {
            if (v2 != 0) {
                f32 m15;
                f32 m14;
                if (v2 == 0) {
                    m15 = 0.0f;
                    m14 = 0.0f;
                } else {
                    Floats2f r6 = Fn_71010745DC(self, r0, (loc8 + 0x0));
                    m15 = r6.f0;
                    m14 = r6.f1;
                }
                u64 v23 = self->mUnk00;
                u64 r7 = Fn_Get1074A60(v23, m15, m14);
                f32 v24 = At<f32>((void*)v23, 0x20);
                f32 v25 = At<f32>((void*)v23, 0x24);
                f32 t35 = -(v24);
                f32 t36 = t35 - m14;
                f32 t37 = (t36 >= 0.0f) ? t35 : m14;
                f32 t38 = t37 - v25;
                f32 t39 = (t38 >= 0.0f) ? v25 : t37;
                f32 v26 = At<f32>((void*)v23, 0x14);
                f32 t40 = v26 * f0;
                f32 t41 = 0.0f - t40;
                f32 t42 = (t41 >= 0.0f) ? 0.0f : t40;
                f32 t43 = t42 + -1.0f;
                f32 t44 = (t43 >= 0.0f) ? 1.0f : t42;
                f32 m16;
                if ((((u32)r7 >> 0) & 1) != 0) {
                    f32 v27 = At<f32>((void*)v23, 0xC);
                    f32 v28 = At<f32>((void*)v23, 0x10);
                    f32 t45 = -(v27);
                    f32 t46 = t45 - m15;
                    f32 t47 = (t46 >= 0.0f) ? t45 : m15;
                    f32 t48 = t47 - v28;
                    f32 t49 = (t48 >= 0.0f) ? v28 : t47;
                    f32 v29 = self->mUnk0C;
                    f32 t50 = t49 - v29;
                    f32 t51 = __builtin_elementwise_fma(t50, t44, v29);
                    m16 = t51;
                } else {
                    f32 v30 = self->mUnk0C;
                    f32 t52 = 0.0f - v30;
                    f32 t53 = __builtin_elementwise_fma(t52, t44, v30);
                    m16 = t53;
                }
                self->mUnk0C = m16;
                u64 t54 = (u64)((m16 >= 0.0f) ? (u64)((u64)self + 0x20) : (u64)((u64)self + 0x1C));
                f32 v31 = At<f32>((void*)t54, 0x0);
                f32 t55 = m16 * v31;
                At<f32>(loc18, 0x0) = t55;
                f32 v32 = At<f32>((void*)v23, 0x28);
                f32 t56 = v32 * f0;
                f32 t57 = 0.0f - t56;
                f32 t58 = (t57 >= 0.0f) ? 0.0f : t56;
                f32 t59 = t58 + -1.0f;
                f32 t60 = (t59 >= 0.0f) ? 1.0f : t58;
                f32 v33 = self->mUnk10;
                f32 t61 = ((u32)((u32)r7 & 0xFF00u) == 0) ? 0.0f : t39;
                f32 t62 = t61 - v33;
                f32 t63 = __builtin_elementwise_fma(t62, t60, v33);
                self->mUnk10 = t63;
                u64 t64 = (u64)((t63 >= 0.0f) ? (u64)((u64)self + 0x24) : (u64)((u64)self + 0x28));
                f32 v34 = At<f32>((void*)t64, 0x0);
                f32 t65 = t63 * v34;
                At<f32>(loc18, 0x4) = t65;
                f32 v35 = At<f32>(G_71013BEE0C, 0);
                u64 r8 = Fn_NearlyEqual2D((loc18 + 0x0), G_71013D3FD4, v35);
                u32 t66 = (u32)((u32)r8 & 0x1u);
                self->mUnk18 = (u8)t66;
                if (!(v1 == t66)) {
                    u64 v36 = self->mUnk30;
                    u64 v37 = self->mUnk38;
                    u64 v38 = self->mUnk40;
                    u64 t67 = (u64)(v36 + (u64)((s64)v38 >> 1));
                    u64 m25;
                    u32 m23;
                    if ((((u32)r8 >> 0) & 1) == 0) {
                        u64 m20;
                        if ((((u32)v38 >> 0) & 1) == 0) {
                            m20 = v37;
                        } else {
                            u64 v39 = At<u64>((void*)t67, 0x0);
                            u64 t68 = (u64)((u8*)v39) + v37;
                            u64 v40 = At<u64>((void*)t68, 0x0);
                            m20 = v40;
                        }
                        m25 = m20;
                        m23 = 0x0;
                    } else {
                        u64 m22;
                        if ((((u32)v38 >> 0) & 1) == 0) {
                            m22 = v37;
                        } else {
                            u64 v41 = At<u64>((void*)t67, 0x0);
                            u64 t69 = (u64)((u8*)v41) + v37;
                            u64 v42 = At<u64>((void*)t69, 0x0);
                            m22 = v42;
                        }
                        m25 = m22;
                        m23 = 0x1;
                    }
                    ((void (*)(u64, u64, u32))m25)(t67, a1, (u64)m23);
                }
            }
        }
        f32 v43 = At<f32>(loc18, 0x0);
        f32 v44 = At<f32>(loc18, 0x4);
        m30 = v43;
        m31 = v44;
    }
    return {m30, m31};
}
