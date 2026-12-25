// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjEE6BC {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
};

struct RetEE6BC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

RetEE6BC Fn_71000EE6BC(ObjEE6BC* self, u8* a1) __asm__("Fn_71000EE6BC");

// 0x71000EE6BC
RetEE6BC Fn_71000EE6BC(ObjEE6BC* self, u8* a1) {
    RetEE6BC ret;
    f32 v0 = G_71013BEE0C;
    f32 v1 = self->mUnk50;
    f32 t0 = __builtin_fabsf(v1);
    if (t0 < v0) {
        f32 v2 = self->mUnk54;  // cold
        f32 t1 = __builtin_fabsf(v2);  // cold
        if (!(t1 < v0)) {  // cold
            u64 v3 = At<u64>(self, 0x28);  // cold
            u64 v4 = At<u64>(self, 0x30);  // cold
            ret.mUnk00 = v3;  // cold
            ret.mUnk08 = v4;  // cold
            u64 v5 = self->mUnk38;  // cold
            u32 v6 = self->mUnk40;  // cold
            ret.mUnk18 = v6;  // cold
            u32 v7 = self->mUnk5C;  // cold
            ret.mUnk10 = v5;  // cold
            f32 m13;  // cold
            f32 m12;  // cold
            f32 m14;  // cold
            u64 m16;  // cold
            if (v7 != 0x2u) {  // cold
                f32 m7;  // cold
                f32 m6;  // cold
                f32 m8;  // cold
                u64 m10;  // cold
                if (v7 != 0) {  // cold
                    f32 m1;  // cold
                    f32 m0;  // cold
                    f32 m2;  // cold
                    u64 m4;  // cold
                    if (v7 != 0x1u) {  // cold
                        m1 = 0.0f;  // cold
                        m0 = 0.0f;  // cold
                        m2 = 0.0f;  // cold
                        m4 = (u64)(u64)self;  // cold
                    } else {
                        Floats3f r0 = Fn_QuatRotate((u8*)a1 + 0x50, (u8*)self + 0x50);  // cold
                        u64 xj0_0 = JUNK_X(0);  // cold
                        m1 = r0.f1;  // cold
                        m0 = r0.f0;  // cold
                        m2 = r0.f2;  // cold
                        m4 = xj0_0;  // cold
                    }
                    m7 = m1;  // cold
                    m6 = m0;  // cold
                    m8 = m2;  // cold
                    m10 = m4;  // cold
                } else {
                    f32 v8 = self->mUnk54;  // cold
                    f32 v9 = self->mUnk58;  // cold
                    m7 = v8;  // cold
                    m6 = v1;  // cold
                    m8 = v9;  // cold
                    m10 = (u64)(u64)self;  // cold
                }
                m13 = m7;  // cold
                m12 = m6;  // cold
                m14 = m8;  // cold
                m16 = m10;  // cold
            } else {
                f32 v10 = self->mUnk54;  // cold
                f32 v11 = self->mUnk58;  // cold
                f32 v12 = At<f32>(self, 0x30);  // cold
                f32 v13 = At<f32>(self, 0x34);  // cold
                f32 t2 = v1 * v13;  // cold
                f32 v14 = At<f32>(self, 0x28);  // cold
                f32 v15 = At<f32>(self, 0x2C);  // cold
                f32 t3 = v10 * v12;  // cold
                f32 t4 = __builtin_elementwise_fma(v15, v1, t3);  // cold
                f32 t5 = v11 * v12;  // cold
                f32 t6 = __builtin_elementwise_fma(v14, v1, t5);  // cold
                f32 t7 = __builtin_elementwise_fma(v14, v10, t2);  // cold
                f32 t8 = v10 * v15;  // cold
                f32 t9 = __builtin_elementwise_fma(v14, v11, t8);  // cold
                f32 t10 = __builtin_elementwise_fma(v13, v11, t4);  // cold
                f32 t11 = __builtin_elementwise_fma(-(v10), v13, t6);  // cold
                f32 t12 = __builtin_elementwise_fma(-(v11), v15, t7);  // cold
                f32 t13 = __builtin_elementwise_fma(-(v1), v12, t9);  // cold
                f32 t14 = v15 * t10;  // cold
                f32 t15 = __builtin_elementwise_fma(t11, v14, t14);  // cold
                f32 t16 = v12 * t10;  // cold
                f32 t17 = __builtin_elementwise_fma(t12, v14, t16);  // cold
                f32 t18 = __builtin_elementwise_fma(-(t12), v13, t15);  // cold
                f32 t19 = __builtin_elementwise_fma(-(t13), v15, t17);  // cold
                f32 t20 = __builtin_elementwise_fma(v12, t13, t18);  // cold
                f32 t21 = __builtin_elementwise_fma(v13, t11, t19);  // cold
                f32 t22 = v13 * t10;  // cold
                f32 t23 = __builtin_elementwise_fma(t13, v14, t22);  // cold
                f32 t24 = __builtin_elementwise_fma(-(t11), v12, t23);  // cold
                f32 t25 = __builtin_elementwise_fma(v15, t12, t24);  // cold
                m13 = t21;  // cold
                m12 = t20;  // cold
                m14 = t25;  // cold
                m16 = (u64)(u64)self;  // cold
            }
            f32 v16 = self->mUnk44;  // cold
            f32 v17 = self->mUnk48;  // cold
            f32 t26 = m13 + v17;  // cold
            f32 v18 = self->mUnk4C;  // cold
            f32 t27 = m12 + v16;  // cold
            ret.mUnk20 = t26;  // cold
            ret.mUnk1C = t27;  // cold
            f32 t28 = m14 + v18;  // cold
            ret.mUnk24 = t28;  // cold
            return ret;  // cold
        } else {
            f32 v19 = self->mUnk58;  // cold
            f32 t29 = __builtin_fabsf(v19);  // cold
            if (!(t29 < v0)) {  // cold
                u64 v20 = At<u64>(self, 0x28);  // cold
                u64 v21 = At<u64>(self, 0x30);  // cold
                ret.mUnk00 = v20;  // cold
                ret.mUnk08 = v21;  // cold
                u64 v22 = self->mUnk38;  // cold
                u32 v23 = self->mUnk40;  // cold
                ret.mUnk18 = v23;  // cold
                u32 v24 = self->mUnk5C;  // cold
                ret.mUnk10 = v22;  // cold
                f32 m31;  // cold
                f32 m30;  // cold
                f32 m32;  // cold
                u64 m34;  // cold
                if (v24 != 0x2u) {  // cold
                    f32 m25;  // cold
                    f32 m24;  // cold
                    f32 m26;  // cold
                    u64 m28;  // cold
                    if (v24 != 0) {  // cold
                        f32 m19;  // cold
                        f32 m18;  // cold
                        f32 m20;  // cold
                        u64 m22;  // cold
                        if (v24 != 0x1u) {  // cold
                            m19 = 0.0f;  // cold
                            m18 = 0.0f;  // cold
                            m20 = 0.0f;  // cold
                            m22 = (u64)(u64)self;  // cold
                        } else {
                            Floats3f r1 = Fn_QuatRotate((u8*)a1 + 0x50, (u8*)self + 0x50);  // cold
                            u64 xj1_0 = JUNK_X(0);  // cold
                            m19 = r1.f1;  // cold
                            m18 = r1.f0;  // cold
                            m20 = r1.f2;  // cold
                            m22 = xj1_0;  // cold
                        }
                        m25 = m19;  // cold
                        m24 = m18;  // cold
                        m26 = m20;  // cold
                        m28 = m22;  // cold
                    } else {
                        f32 v25 = self->mUnk54;  // cold
                        f32 v26 = self->mUnk58;  // cold
                        m25 = v25;  // cold
                        m24 = v1;  // cold
                        m26 = v26;  // cold
                        m28 = (u64)(u64)self;  // cold
                    }
                    m31 = m25;  // cold
                    m30 = m24;  // cold
                    m32 = m26;  // cold
                    m34 = m28;  // cold
                } else {
                    f32 v27 = self->mUnk54;  // cold
                    f32 v28 = self->mUnk58;  // cold
                    f32 v29 = At<f32>(self, 0x30);  // cold
                    f32 v30 = At<f32>(self, 0x34);  // cold
                    f32 t30 = v1 * v30;  // cold
                    f32 v31 = At<f32>(self, 0x28);  // cold
                    f32 v32 = At<f32>(self, 0x2C);  // cold
                    f32 t31 = v27 * v29;  // cold
                    f32 t32 = __builtin_elementwise_fma(v32, v1, t31);  // cold
                    f32 t33 = v28 * v29;  // cold
                    f32 t34 = __builtin_elementwise_fma(v31, v1, t33);  // cold
                    f32 t35 = __builtin_elementwise_fma(v31, v27, t30);  // cold
                    f32 t36 = v27 * v32;  // cold
                    f32 t37 = __builtin_elementwise_fma(v31, v28, t36);  // cold
                    f32 t38 = __builtin_elementwise_fma(v30, v28, t32);  // cold
                    f32 t39 = __builtin_elementwise_fma(-(v27), v30, t34);  // cold
                    f32 t40 = __builtin_elementwise_fma(-(v28), v32, t35);  // cold
                    f32 t41 = __builtin_elementwise_fma(-(v1), v29, t37);  // cold
                    f32 t42 = v32 * t38;  // cold
                    f32 t43 = __builtin_elementwise_fma(t39, v31, t42);  // cold
                    f32 t44 = v29 * t38;  // cold
                    f32 t45 = __builtin_elementwise_fma(t40, v31, t44);  // cold
                    f32 t46 = __builtin_elementwise_fma(-(t40), v30, t43);  // cold
                    f32 t47 = __builtin_elementwise_fma(-(t41), v32, t45);  // cold
                    f32 t48 = __builtin_elementwise_fma(v29, t41, t46);  // cold
                    f32 t49 = __builtin_elementwise_fma(v30, t39, t47);  // cold
                    f32 t50 = v30 * t38;  // cold
                    f32 t51 = __builtin_elementwise_fma(t41, v31, t50);  // cold
                    f32 t52 = __builtin_elementwise_fma(-(t39), v29, t51);  // cold
                    f32 t53 = __builtin_elementwise_fma(v32, t40, t52);  // cold
                    m31 = t49;  // cold
                    m30 = t48;  // cold
                    m32 = t53;  // cold
                    m34 = (u64)(u64)self;  // cold
                }
                f32 v33 = self->mUnk44;  // cold
                f32 v34 = self->mUnk48;  // cold
                f32 t54 = m31 + v34;  // cold
                f32 v35 = self->mUnk4C;  // cold
                f32 t55 = m30 + v33;  // cold
                ret.mUnk20 = t54;  // cold
                ret.mUnk1C = t55;  // cold
                f32 t56 = m32 + v35;  // cold
                ret.mUnk24 = t56;  // cold
                return ret;  // cold
            } else {
                Fn_memcpy(&ret, (u8*)self + 0x28, 0x28);  // cold
                return ret;  // cold
            }
        }
    } else {
        u64 v36 = At<u64>(self, 0x28);
        u64 v37 = At<u64>(self, 0x30);
        ret.mUnk00 = v36;
        ret.mUnk08 = v37;
        u64 v38 = self->mUnk38;
        u32 v39 = self->mUnk40;
        ret.mUnk18 = v39;
        u32 v40 = self->mUnk5C;
        ret.mUnk10 = v38;
        f32 m49;
        f32 m48;
        f32 m50;
        u64 m52;
        if (v40 != 0x2u) {
            f32 m43;  // cold
            f32 m42;  // cold
            f32 m44;  // cold
            u64 m46;  // cold
            if (v40 != 0) {  // cold
                f32 m37;  // cold
                f32 m36;  // cold
                f32 m38;  // cold
                u64 m40;  // cold
                if (v40 != 0x1u) {  // cold
                    m37 = 0.0f;  // cold
                    m36 = 0.0f;  // cold
                    m38 = 0.0f;  // cold
                    m40 = (u64)(u64)self;  // cold
                } else {
                    Floats3f r3 = Fn_QuatRotate((u8*)a1 + 0x50, (u8*)self + 0x50);  // cold
                    u64 xj3_0 = JUNK_X(0);  // cold
                    m37 = r3.f1;  // cold
                    m36 = r3.f0;  // cold
                    m38 = r3.f2;  // cold
                    m40 = xj3_0;  // cold
                }
                m43 = m37;  // cold
                m42 = m36;  // cold
                m44 = m38;  // cold
                m46 = m40;  // cold
            } else {
                f32 v41 = self->mUnk54;  // cold
                f32 v42 = self->mUnk58;  // cold
                m43 = v41;  // cold
                m42 = v1;  // cold
                m44 = v42;  // cold
                m46 = (u64)(u64)self;  // cold
            }
            m49 = m43;  // cold
            m48 = m42;  // cold
            m50 = m44;  // cold
            m52 = m46;  // cold
        } else {
            f32 v43 = self->mUnk54;
            f32 v44 = self->mUnk58;
            f32 v45 = At<f32>(self, 0x30);
            f32 v46 = At<f32>(self, 0x34);
            f32 t57 = v1 * v46;
            f32 v47 = At<f32>(self, 0x28);
            f32 v48 = At<f32>(self, 0x2C);
            f32 t58 = v43 * v45;
            f32 t59 = __builtin_elementwise_fma(v48, v1, t58);
            f32 t60 = v44 * v45;
            f32 t61 = __builtin_elementwise_fma(v47, v1, t60);
            f32 t62 = __builtin_elementwise_fma(v47, v43, t57);
            f32 t63 = v43 * v48;
            f32 t64 = __builtin_elementwise_fma(v47, v44, t63);
            f32 t65 = __builtin_elementwise_fma(v46, v44, t59);
            f32 t66 = __builtin_elementwise_fma(-(v43), v46, t61);
            f32 t67 = __builtin_elementwise_fma(-(v44), v48, t62);
            f32 t68 = __builtin_elementwise_fma(-(v1), v45, t64);
            f32 t69 = v48 * t65;
            f32 t70 = __builtin_elementwise_fma(t66, v47, t69);
            f32 t71 = v45 * t65;
            f32 t72 = __builtin_elementwise_fma(t67, v47, t71);
            f32 t73 = __builtin_elementwise_fma(-(t67), v46, t70);
            f32 t74 = __builtin_elementwise_fma(-(t68), v48, t72);
            f32 t75 = __builtin_elementwise_fma(v45, t68, t73);
            f32 t76 = __builtin_elementwise_fma(v46, t66, t74);
            f32 t77 = v46 * t65;
            f32 t78 = __builtin_elementwise_fma(t68, v47, t77);
            f32 t79 = __builtin_elementwise_fma(-(t66), v45, t78);
            f32 t80 = __builtin_elementwise_fma(v48, t67, t79);
            m49 = t76;
            m48 = t75;
            m50 = t80;
            m52 = (u64)(u64)self;
        }
        f32 v49 = self->mUnk44;
        f32 v50 = self->mUnk48;
        f32 t81 = m49 + v50;
        f32 v51 = self->mUnk4C;
        f32 t82 = m48 + v49;
        ret.mUnk20 = t81;
        ret.mUnk1C = t82;
        f32 t83 = m50 + v51;
        ret.mUnk24 = t83;
        return ret;
    }
}
