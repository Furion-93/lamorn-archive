// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BEA6C[] __asm__("g_71013BEA6C");
extern u8 G_71013BEE48[] __asm__("g_71013BEE48");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_7100122EA0(u64, u64, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
u64 Fn_7100279170(u64, u64, void*, u64) __asm__("Fn_7100279170");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");

struct Obj4AAD4C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u8 mPad28[0xC];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x8];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
};

Floats4f Fn_71004AAD4C(Obj4AAD4C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71004AAD4C");

// 0x71004AAD4C
Floats4f Fn_71004AAD4C(Obj4AAD4C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x200];
    u32 v0 = self->mUnk34;
    At<u64>(frame, 0x40) = a4;
    At<u64>(frame, 0x48) = a7;
    u32 v1 = self->mUnk00;
    At<u64>(frame, 0xB0) = a6;
    At<u64>(frame, 0x58) = a5;
    At<f32>(frame, 0x54) = f0;
    f32 m124;
    f32 m125;
    f32 m126;
    f32 m127;
    if ((s32)v0 >= (s32)v1) {
        m124 = f0;
        m125 = f1;
        m126 = f2;
        m127 = f3;
    } else {
        u64 v2 = At<u64>(a2, 0x0);
        u32 v3 = At<u32>(a2, 0x8);
        At<u32>(frame, 0xF8) = 0x0;
        At<u32>(frame, 0x108) = 0x0;
        At<u32>(frame, 0x118) = 0x0;
        At<u32>(self, 0x30) = v3;
        At<u64>(self, 0x28) = v2;
        u64 v4 = At<u64>(a1, 0x0);
        f32 v5 = At<f32>(a1, 0x8);
        f32 v6 = At<f32>(a1, 0x18);
        f32 v7 = At<f32>(a1, 0x28);
        At<u64>(frame, 0xEC) = v4;
        u64 v8 = At<u64>(a1, 0x10);
        At<f32>(frame, 0xF4) = v5;
        At<f32>(frame, 0x104) = v6;
        At<f32>(frame, 0x114) = v7;
        At<u64>(frame, 0xFC) = v8;
        u64 v9 = At<u64>(a1, 0x20);
        At<u64>(frame, 0x10C) = v9;
        new ((frame + 0x120)) Result(Fn_InvertMatrix34((frame + 0xEC)));
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        u32 m104;
        if ((s32)(u32)a3 <= (s32)0x0u) {
            u32 v10 = self->mUnk00;
            At<u32>(frame, 0x10) = 0x0;
            At<u32>(frame, 0x14) = 0x0;
            At<u32>(frame, 0x8) = 0x0;
            At<u32>(frame, 0xC) = 0x0;
            m104 = v10;
        } else {
            f32 v11 = At<f32>(a1, 0xC);
            At<u32>(frame, 0xC) = 0x0;
            f32 v12 = G_71013BE600;
            f32 v13 = At<f32>(a1, 0x1C);
            At<u64>(frame, 0x28) = a8;
            f32 v14 = At<f32>(a1, 0x2C);
            u32 v15 = self->mUnk34;
            At<f32>(frame, 0x38) = v13;
            At<f32>(frame, 0x3C) = v11;
            At<f32>(frame, 0x34) = v14;
            At<void*>(frame, 0x18) = (frame + 0xCC);
            At<f32>(frame, 0x24) = v12;
            At<u32>(frame, 0x8) = 0x0;
            At<u32>(frame, 0x10) = 0x0;
            At<u32>(frame, 0x14) = 0x0;
            u32 m95;
            v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            f32 l1 = v14;
            f32 l2 = v11;
            f32 l3 = v13;
            u64 l4 = (u64)v15;
            u64 l5 = (u64)(u32)a3;
            for (;;) {
                u64 v16 = self->mUnk08;
                u64 t1 = (u64)(v16 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x44u);
                f32 v17 = At<f32>((void*)t1, 0x10);
                f32 v18 = At<f32>((void*)t1, 0x14);
                f32 v19 = At<f32>(a1, 0x0);
                f32 v20 = At<f32>(a1, 0x4);
                f32 t2 = v17 * v20;
                f32 v21 = At<f32>((void*)t1, 0xC);
                f32 v22 = At<f32>(a1, 0x8);
                f32 t3 = __builtin_elementwise_fma(v19, v21, t2);
                f32 t4 = __builtin_elementwise_fma(v22, v18, t3);
                f32 t5 = l2 + t4;
                f32 v23 = At<f32>(a1, 0x10);
                f32 v24 = At<f32>(a1, 0x14);
                f32 t6 = v17 * v24;
                f32 v25 = At<f32>(a1, 0x18);
                f32 t7 = __builtin_elementwise_fma(v23, v21, t6);
                f32 t8 = __builtin_elementwise_fma(v25, v18, t7);
                f32 v26 = At<f32>(a1, 0x20);
                f32 v27 = At<f32>(a1, 0x24);
                f32 t9 = v17 * v27;
                f32 v28 = At<f32>(a1, 0x28);
                f32 v29 = At<f32>((void*)t1, 0x24);
                f32 t10 = __builtin_elementwise_fma(v26, v21, t9);
                f32 t11 = __builtin_elementwise_fma(v28, v18, t10);
                f32 t12 = l3 + t8;
                f32 t13 = v29 - t5;
                f32 t14 = l1 + t11;
                f32 v30 = At<f32>((void*)t1, 0x28);
                f32 v31 = At<f32>((void*)t1, 0x2C);
                f32 t15 = v30 - t12;
                f32 t16 = v31 - t14;
                f32 t17 = t15 * t15;
                f32 t18 = __builtin_elementwise_fma(t13, t13, t17);
                f32 v32 = At<f32>(frame, 0x24);
                f32 t19 = __builtin_elementwise_fma(t16, t16, t18);
                f32 m0;
                f32 m1;
                f32 m5;
                f32 m4;
                f32 m2;
                f32 m3;
                if (t19 < v32) {
                    f32 v33 = At<f32>((void*)t1, 0x0);
                    f32 v34 = At<f32>((void*)t1, 0x4);
                    f32 v35 = At<f32>((void*)t1, 0x8);
                    m0 = v29;
                    m1 = v30;
                    m5 = v31;
                    m4 = v33;
                    m2 = v34;
                    m3 = v35;
                } else {
                    m0 = t5;
                    m1 = t12;
                    m5 = t14;
                    m4 = v21;
                    m2 = v17;
                    m3 = v18;
                }
                f32 t20 = m0 - l2;
                f32 t21 = m1 - l3;
                u32 t22 = __builtin_bit_cast(u32, t20);
                f32 t23 = m5 - l1;
                v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 1);
                f32 m52;
                f32 m53;
                f32 m56;
                f32 m60;
                v4f m58;
                v4f m57;
                f32 m54;
                f32 m55;
                v4f m59;
                if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                    m52 = m0;
                    m53 = m1;
                    m56 = 0.0f;
                    m60 = m5;
                    m58 = t24;
                    m57 = vsetq_lane_f32(m4, vdupq_n_f32(0), 0);
                    m54 = m2;
                    m55 = m3;
                    m59 = vsetq_lane_f32(t23, vdupq_n_f32(0), 0);
                } else {
                    u32 t25 = __builtin_bit_cast(u32, t21);
                    f32 m42;
                    f32 m43;
                    f32 m46;
                    f32 m50;
                    v4f m48;
                    v4f m47;
                    f32 m44;
                    f32 m45;
                    v4f m49;
                    if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                        m42 = m0;
                        m43 = m1;
                        m46 = 0.0f;
                        m50 = m5;
                        m48 = t24;
                        m47 = vsetq_lane_f32(m4, vdupq_n_f32(0), 0);
                        m44 = m2;
                        m45 = m3;
                        m49 = vsetq_lane_f32(t23, vdupq_n_f32(0), 0);
                    } else {
                        u32 t26 = __builtin_bit_cast(u32, t23);
                        f32 m32;
                        f32 m33;
                        f32 m36;
                        f32 m40;
                        v4f m38;
                        v4f m37;
                        f32 m34;
                        f32 m35;
                        v4f m39;
                        if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                            m32 = m0;
                            m33 = m1;
                            m36 = 0.0f;
                            m40 = m5;
                            m38 = t24;
                            m37 = vsetq_lane_f32(m4, vdupq_n_f32(0), 0);
                            m34 = m2;
                            m35 = m3;
                            m39 = vsetq_lane_f32(t23, vdupq_n_f32(0), 0);
                        } else {
                            f32 t27 = t21 * t21;
                            f32 t28 = __builtin_elementwise_fma(t20, t20, t27);
                            f32 v36 = G_71013BE960;
                            f32 t29 = __builtin_elementwise_fma(t23, t23, t28);
                            f32 m22;
                            f32 m23;
                            f32 m26;
                            f32 m30;
                            v4f m28;
                            v4f m27;
                            f32 m24;
                            f32 m25;
                            v4f m29;
                            if (!(t29 >= v36)) {
                                m22 = m0;
                                m23 = m1;
                                m26 = 0.0f;
                                m30 = m5;
                                m28 = t24;
                                m27 = vsetq_lane_f32(m4, vdupq_n_f32(0), 0);
                                m24 = m2;
                                m25 = m3;
                                m29 = vsetq_lane_f32(t23, vdupq_n_f32(0), 0);
                            } else {
                                v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                At<u64>(frame, 0xBC) = 0xFFFFFFFF00000000;
                                At<u64>(frame, 0xC4) = 0xFFFFFFFF;
                                v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                u64 v37 = At<u64>(frame, 0x18);
                                u64 v38 = At<u64>(frame, 0xB0);
                                u64 v39 = At<u64>(frame, 0x40);
                                u64 v40 = At<u64>(frame, 0x48);
                                At<u64>(frame, 0x80) = (u64)__builtin_bit_cast(u32, m4);
                                At<u64>(frame, 0x88) = 0x0;
                                At<f32>(frame, 0xEC) = l2;
                                At<f32>(frame, 0xF0) = l3;
                                At<u64>(frame, 0xE4) = 0x0;
                                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                                v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t30)), vdup_n_f32(0));
                                v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                                v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                                v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                v4f t42 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0), vreinterpretq_u64_f32(t24), 1));
                                f32 v41 = At<f32>(G_71013BEE48, 0);
                                u32 v42 = At<u32>(G_71013CB294, 0);
                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t41)), vdup_n_f32(0));
                                At<u32>(frame, 0xD8) = v42;
                                At<u32>(frame, 0xDC) = v42;
                                At<u32>(frame, 0xE0) = v42;
                                f32 t44 = vgetq_lane_f32(t43, 0) + v41;
                                At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t43), 0);
                                At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t43), 1);
                                v4f t45 = vmulxq_laneq_f32(t42, t41, 0);
                                At<f32>(frame, 0x11C) = t44;
                                f32 t46 = t44 * vgetq_lane_f32(t45, 0);
                                f32 t47 = t44 * vgetq_lane_f32(t45, 1);
                                f32 t48 = t44 * vgetq_lane_f32(t45, 2);
                                At<f32>(frame, 0x118) = vgetq_lane_f32(t45, 2);
                                u64 v43 = At<u64>(G_71013BFA88, 0);
                                At<f64>(frame, 0x110) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
                                At<u64>((void*)v37, 0x0) = v43;
                                u32 v44 = At<u32>(G_71013BFA88, 0x8);
                                f32 t49 = l2 + t46;
                                f32 t50 = l3 + t47;
                                f32 t51 = l1 + t48;
                                At<u32>((void*)v37, 0x8) = v44;
                                f32 t52 = vgetq_lane_f32(t45, 2);
                                At<f32>(frame, 0xF4) = l1;
                                At<f32>(frame, 0xF8) = t49;
                                At<f32>(frame, 0xFC) = t50;
                                At<f32>(frame, 0x100) = t51;
                                f32 t53 = t49 - l2;
                                f32 t54 = t50 - l3;
                                f32 t55 = t51 - l1;
                                At<f32>(frame, 0x104) = t53;
                                At<f32>(frame, 0x108) = t54;
                                At<f32>(frame, 0x10C) = t55;
                                At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, t52);
                                At<u64>(frame, 0x98) = 0x0;
                                At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);
                                At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);
                                Fn_7100122EA0(v38, v39, (frame + 0xEC), v40, 0x1, (frame + 0xBC));
                                u32 v45 = At<u32>(frame, 0xBC);
                                f32 m12;
                                f32 m13;
                                f32 m16;
                                f32 m20;
                                v4f m18;
                                v4f m17;
                                f32 m14;
                                f32 m15;
                                v4f m19;
                                if (v45 != 0) {
                                    f32 v46 = At<f32>(frame, 0xC8);
                                    f32 v47 = At<f32>(G_71013BEA6C, 0);
                                    f32 t56 = v46 + v47;
                                    u64 v48 = At<u64>(frame, 0x90);
                                    u64 v49 = At<u64>(frame, 0x98);
                                    u64 v50 = At<u64>(frame, 0xA0);
                                    u64 v51 = At<u64>(frame, 0xA8);
                                    f32 v52 = At<f32>(frame, 0x3C);
                                    f32 t57 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 1);
                                    u64 v53 = At<u64>(frame, 0x140);
                                    u64 v54 = At<u64>(frame, 0x148);
                                    f32 t58 = __builtin_bit_cast(f32, (u32)v50) * t56;
                                    f32 t59 = __builtin_bit_cast(f32, (u32)v48) * t56;
                                    f32 t60 = t57 * t56;
                                    f32 t61 = v52 + t58;
                                    f32 v55 = At<f32>(frame, 0x34);
                                    f32 v56 = At<f32>(frame, 0x38);
                                    f32 t62 = v56 + t60;
                                    f32 t63 = v55 + t59;
                                    f32 t64 = t61 - v52;
                                    f32 t65 = t62 - v56;
                                    f32 t66 = t63 - v55;
                                    u64 v57 = At<u64>(frame, 0x120);
                                    u64 v58 = At<u64>(frame, 0x128);
                                    u64 v59 = At<u64>(frame, 0x130);
                                    u64 v60 = At<u64>(frame, 0x138);
                                    v4f t67 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))));
                                    v4f t68 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))));
                                    v4f t69 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                    v4f t70 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                    v4f t71 = vzip1q_f32(t67, t69);
                                    v4f t72 = vzip2q_f32(t67, t69);
                                    v4f t73 = vzip1q_f32(t68, t70);
                                    v4f t74 = vzip2q_f32(t68, t70);
                                    v4f t75 = vmulq_laneq_f32(t71, vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0);
                                    v4f t76 = vfmaq_laneq_f32(t75, t72, vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0);
                                    v4f t77 = vfmaq_laneq_f32(t76, t73, vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0);
                                    f32 v61 = G_71013BEEAC;
                                    v4f t78 = vaddq_f32(t74, t77);
                                    f32 v62 = At<f32>((void*)t1, 0xC);
                                    f32 t79 = vgetq_lane_f32(t78, 2);
                                    f32 t80 = __builtin_fabsf(v62);
                                    f32 t81 = vgetq_lane_f32(t78, 1);
                                    if (!(t80 < v61)) {
                                        if (v62 > 0.0f) {
                                            f32 v63 = At<f32>(frame, 0x8);
                                            f32 t82 = v62 - vgetq_lane_f32(t78, 0);
                                            f32 t83 = v63 + 1.0f;
                                            f32 t84 = (t82 > 0.0f) ? t83 : v63;
                                            f32 t85 = (t82 > 0.0f) ? t82 : -0.0f;
                                            f32 v64 = At<f32>(frame, 0xC);
                                            f32 t86 = v64 + t85;
                                            At<f32>(frame, 0x8) = t84;
                                            At<f32>(frame, 0xC) = t86;
                                        } else {
                                            f32 v65 = At<f32>(frame, 0x14);
                                            f32 t87 = vgetq_lane_f32(t78, 0) - v62;
                                            f32 t88 = v65 + 1.0f;
                                            f32 t89 = (t87 > 0.0f) ? t88 : v65;
                                            f32 t90 = (t87 > 0.0f) ? t87 : -0.0f;
                                            f32 v66 = At<f32>(frame, 0x10);
                                            f32 t91 = v66 + t90;
                                            At<f32>(frame, 0x10) = t91;
                                            At<f32>(frame, 0x14) = t89;
                                        }
                                    }
                                    m12 = t61;
                                    m13 = t62;
                                    m16 = t56;
                                    m20 = t63;
                                    m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51)));
                                    m17 = t78;
                                    m14 = t81;
                                    m15 = t79;
                                    m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49)));
                                } else {
                                    u64 v67 = At<u64>(frame, 0x80);
                                    u64 v68 = At<u64>(frame, 0x88);
                                    u64 v69 = At<u64>(frame, 0x90);
                                    u64 v70 = At<u64>(frame, 0x98);
                                    u64 v71 = At<u64>(frame, 0xA0);
                                    u64 v72 = At<u64>(frame, 0xA8);
                                    u64 v73 = At<u64>(frame, 0x70);
                                    u64 v74 = At<u64>(frame, 0x78);
                                    m12 = m0;
                                    m13 = m1;
                                    m16 = __builtin_bit_cast(f32, (u32)v73);
                                    m20 = m5;
                                    m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)));
                                    m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68)));
                                    m14 = m2;
                                    m15 = m3;
                                    m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70)));
                                }
                                m22 = m12;
                                m23 = m13;
                                m26 = m16;
                                m30 = m20;
                                m28 = m18;
                                m27 = m17;
                                m24 = m14;
                                m25 = m15;
                                m29 = m19;
                            }
                            m32 = m22;
                            m33 = m23;
                            m36 = m26;
                            m40 = m30;
                            m38 = m28;
                            m37 = m27;
                            m34 = m24;
                            m35 = m25;
                            m39 = m29;
                        }
                        m42 = m32;
                        m43 = m33;
                        m46 = m36;
                        m50 = m40;
                        m48 = m38;
                        m47 = m37;
                        m44 = m34;
                        m45 = m35;
                        m49 = m39;
                    }
                    m52 = m42;
                    m53 = m43;
                    m56 = m46;
                    m60 = m50;
                    m58 = m48;
                    m57 = m47;
                    m54 = m44;
                    m55 = m45;
                    m59 = m49;
                }
                f32 v75 = At<f32>(frame, 0x54);
                u64 t92 = (u64)(s32)(u32)l4;
                At<f32>((void*)t1, 0x24) = m52;
                u64 t93 = (u64)(v16 + (u64)(s64)(s32)(u32)t92 * (u64)(s64)(s32)0x44u);
                At<f32>((void*)t1, 0x28) = m53;
                f32 t94 = m56 * v75;
                At<f32>((void*)t1, 0x2C) = m60;
                At<f32>((void*)t93, 0x30) = t5;
                At<f32>((void*)t93, 0x34) = t12;
                At<f32>((void*)t93, 0x38) = t14;
                f32 t95 = t94 * vgetq_lane_f32(m58, 0);
                At<f32>((void*)t1, 0x0) = vgetq_lane_f32(m57, 0);
                At<f32>((void*)t1, 0x4) = m54;
                At<f32>((void*)t1, 0x8) = m55;
                f32 t96 = t94 * vgetq_lane_f32(m58, 1);
                f32 v76 = At<f32>(self, 0x28);
                f32 v77 = At<f32>(self, 0x2C);
                f32 t97 = vgetq_lane_f32(m59, 0) * t94;
                f32 t98 = t95 + v76;
                f32 v78 = At<f32>(self, 0x30);
                f32 t99 = t96 + v77;
                f32 t100 = t97 + v78;
                f32 t101 = t98 - m52;
                At<f32>((void*)t93, 0x18) = t98;
                At<f32>((void*)t93, 0x1C) = t99;
                At<f32>((void*)t93, 0x20) = t100;
                u32 t102 = __builtin_bit_cast(u32, t101);
                At<f32>(frame, 0xF4) = m60;
                At<f32>(frame, 0xF8) = t98;
                At<f32>(frame, 0xFC) = t99;
                At<f32>(frame, 0x100) = t100;
                f32 t103 = t99 - m53;
                f32 t104 = t100 - m60;
                At<f32>(frame, 0xEC) = m52;
                At<f32>(frame, 0xF0) = m53;
                At<f32>(frame, 0x104) = t101;
                At<f32>(frame, 0x108) = t103;
                At<f32>(frame, 0x10C) = t104;
                f32 m71;
                v4f m72;
                f32 m74;
                f32 m73;
                if ((u32)(0x7F800000u & (u32)~t102) == 0) {
                    m71 = t103;
                    m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m74 = 0.0f;
                    m73 = 0.0f;
                } else {
                    u32 t105 = __builtin_bit_cast(u32, t103);
                    u32 t106 = (u32)(0x7F800000u & ~ t105);
                    u32 t107 = __builtin_bit_cast(u32, t104);
                    u32 t108 = (u32)(t107 & 0x7F800000u);
                    f32 m66;
                    v4f m67;
                    f32 m69;
                    f32 m68;
                    if ((t106 != 0x0u) ? t108 == 0x7F800000u : 1) {
                        m66 = t103;
                        m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m69 = 0.0f;
                        m68 = 0.0f;
                    } else {
                        f32 t109 = t103 * t103;
                        f32 t110 = __builtin_elementwise_fma(t101, t101, t109);
                        f32 v79 = G_71013BE960;
                        f32 t111 = __builtin_elementwise_fma(t104, t104, t110);
                        f32 m62;
                        v4f m63;
                        f32 m65;
                        f32 m64;
                        if (!(t111 >= v79)) {
                            m62 = t103;
                            m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m65 = 0.0f;
                            m64 = 0.0f;
                        } else {
                            f64 v80 = At<f64>(frame, 0x104);
                            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t113 = __builtin_bit_cast(f64, (u64)t107);
                            f32 t114 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)), 1);
                            v4f t115 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), 1));
                            v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t117 = vcombine_f32(vget_low_f32(vaddq_f32(t116, t112)), vdup_n_f32(0));
                            v4f t118 = vcombine_f32(vpadd_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
                            v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
                            v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                            v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                            v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                            v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                            v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
                            v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                            v4f t126 = vmulxq_laneq_f32(t115, t125, 0);
                            f32 t127 = vgetq_lane_f32(t126, 2);
                            f32 t128 = vgetq_lane_f32(t126, 1);
                            m62 = t114;
                            m63 = t126;
                            m65 = t128;
                            m64 = t127;
                        }
                        m66 = m62;
                        m67 = m63;
                        m69 = m65;
                        m68 = m64;
                    }
                    m71 = m66;
                    m72 = m67;
                    m74 = m69;
                    m73 = m68;
                }
                f32 t129 = t101 * t101;
                f32 t130 = __builtin_elementwise_fma(m71, m71, t129);
                At<f32>(frame, 0x110) = vgetq_lane_f32(m72, 0);
                At<f32>(frame, 0x114) = m74;
                At<f32>(frame, 0x118) = m73;
                f32 t131 = __builtin_elementwise_fma(t104, t104, t130);
                f32 m76;
                if (!(t131 > 0.0f)) {
                    m76 = 0.0f;
                } else {
                    u64 v81 = At<u64>(frame, 0x60);
                    u64 v82 = At<u64>(frame, 0x68);
                    f64 v83 = G_71013BF2E0;
                    v4f t132 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), 0);
                    v4f t133 = vcombine_f32(vget_low_f32(vmaxq_f32(t132, vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t134 = vcombine_f32(vrsqrte_f32(vget_low_f32(t133)), vdup_n_f32(0));
                    v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                    v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
                    v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
                    v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t137), vget_low_f32(t137)), vdup_n_f32(0));
                    v4f t139 = vcombine_f32(vrsqrts_f32(vget_low_f32(t133), vget_low_f32(t138)), vdup_n_f32(0));
                    v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t137), vget_low_f32(t139)), vdup_n_f32(0));
                    f32 t141 = t131 * vgetq_lane_f32(t140, 0);
                    m76 = t141;
                }
                u64 v84 = At<u64>(frame, 0xB0);
                At<f32>(frame, 0x11C) = m76;
                u64 v85 = At<u64>(frame, 0x58);
                u64 v86 = At<u64>(frame, 0x28);
                u64 r2 = Fn_7100279170(v84, v85, (frame + 0xEC), v86);
                u64 t142 = (u64)(v16 + (u64)(s64)(s32)(u32)t92 * (u64)(s64)(s32)0x44u);
                u64 t143 = (u64)(t142 + 0x3Cull);
                u32 m81;
                if ((u32)r2 != 0) {
                    u32 v87 = At<u32>((void*)t143, 0x0);
                    u32 t144 = (u32)(v87 + 0x1u);
                    m81 = t144;
                } else {
                    m81 = 0x0;
                }
                At<u32>((void*)t143, 0x0) = m81;
                f32 v88 = At<f32>(frame, 0x38);
                f32 v89 = At<f32>(frame, 0x3C);
                u32 v90 = self->mUnk34;
                u32 t145 = (u32)(v90 + 0x1u);
                u32 v91 = self->mUnk00;
                f32 v92 = At<f32>(frame, 0x34);
                u32 t146 = (u32)((t145 == v91) ? 0x0u : v90 + 1);
                u32 t147 = (u32)((u32)l5 - 0x1u);
                self->mUnk34 = t146;
                if ((u32)l5 != 0x1u) {
                    f32 nl1 = v92;
                    f32 nl2 = v89;
                    f32 nl3 = v88;
                    u64 nl4 = (u64)t146;
                    u64 nl5 = (u64)t147;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m95 = v91;
                    break;
                }
            }
            m104 = m95;
        }
        if (!((s32)m104 < (s32)0x3u)) {
            u64 v93 = self->mUnk08;
            u32 t148 = (u32)(m104 - 0x1u);
            f32 m117;
            f32 m116;
            f32 m115;
            f32 l6 = 0.0f;
            f32 l7 = 0.0f;
            f32 l8 = 0.0f;
            u64 l9 = (u64)((u64)v93 + 0x40);
            u64 l10 = (u64)t148;
            u64 l11 = 0x0;
            for (;;) {
                u64 t149 = (u64)(v93 + (u64)(s64)(s32)(u32)l10 * (u64)(s64)(s32)0x44u);
                u32 v94 = At<u32>((void*)t149, 0x3C);
                f32 m110;
                f32 m111;
                f32 m112;
                if ((s32)v94 > (s32)0x1u) {
                    m110 = l6;
                    m111 = l7;
                    m112 = l8;
                } else {
                    u32 v95 = At<u32>((void*)l9, -0x4);
                    f32 m106;
                    f32 m107;
                    f32 m108;
                    if ((s32)v95 > (s32)0x1u) {
                        m106 = l6;
                        m107 = l7;
                        m108 = l8;
                    } else {
                        u64 t150 = (u64)(s32)(u32)l10;
                        f32 v96 = At<f32>((void*)t149, 0x0);
                        f32 v97 = At<f32>((void*)t149, 0x4);
                        u64 t151 = (u64)(v93 + (u64)(s64)(s32)(u32)t150 * (u64)(s64)(s32)0x44u);
                        f32 v98 = At<f32>((void*)l9, -0x40);
                        f32 v99 = At<f32>((void*)l9, -0x3C);
                        f32 v100 = At<f32>((void*)t151, 0x40);
                        f32 t152 = v100 * v96;
                        f32 t153 = v100 * v97;
                        f32 v101 = At<f32>((void*)l9, 0x0);
                        f32 t154 = v101 * v98;
                        f32 t155 = v101 * v99;
                        f32 t156 = -(t154 * t153);
                        f32 t157 = __builtin_elementwise_fma(t152, t155, t156);
                        f32 t158 = t152 + t154;
                        f32 t159 = t153 + t155;
                        f32 t160 = __builtin_elementwise_fma(t158, t157, l6);
                        f32 t161 = __builtin_elementwise_fma(t159, t157, l7);
                        f32 t162 = l8 + t157;
                        m106 = t160;
                        m107 = t161;
                        m108 = t162;
                    }
                    m110 = m106;
                    m111 = m107;
                    m112 = m108;
                }
                if ((u64)m104 != (u64)((u64)l11 + 0x1)) {
                    f32 nl6 = m110;
                    f32 nl7 = m111;
                    f32 nl8 = m112;
                    u64 nl9 = (u64)((u64)l9 + 0x44);
                    u64 nl10 = (u64)(u32)l11;
                    u64 nl11 = (u64)((u64)l11 + 0x1);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m117 = m112;
                    m116 = m111;
                    m115 = m110;
                    break;
                }
            }
            if (!(m117 == 0.0f)) {
                u64 v102 = At<u64>(frame, 0x60);
                u64 v103 = At<u64>(frame, 0x68);
                self->mUnk24 = 0x0;
                f32 t163 = m117 * 3.0f;
                v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 0);
                v4f t165 = vcombine_f32(vrecpe_f32(vget_low_f32(t164)), vdup_n_f32(0));
                v4f t166 = vcombine_f32(vrecps_f32(vget_low_f32(t165), vget_low_f32(t164)), vdup_n_f32(0));
                v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t166)), vdup_n_f32(0));
                v4f t168 = vcombine_f32(vrecps_f32(vget_low_f32(t167), vget_low_f32(t164)), vdup_n_f32(0));
                v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t168)), vdup_n_f32(0));
                f32 t170 = m116 * vgetq_lane_f32(t169, 0);
                f32 t171 = m115 * vgetq_lane_f32(t169, 0);
                self->mUnk1C = t171;
                self->mUnk20 = t170;
            }
        }
        f32 v104 = At<f32>(frame, 0x8);
        f32 v105 = At<f32>(frame, 0xC);
        f32 t172 = v105 / v104;
        f32 t173 = __builtin_fabsf(v104);
        f32 v106 = G_71013BEEAC;
        f32 v107 = At<f32>(frame, 0x14);
        f32 t174 = __builtin_fabsf(v107);
        f32 t175 = (t173 < v106) ? 0.0f : t172;
        f32 v108 = At<f32>(frame, 0x10);
        f32 t176 = v108 / v107;
        f32 t177 = (t174 < v106) ? 0.0f : t176;
        self->mUnk40 = t175;
        self->mUnk44 = t177;
        m124 = t177;
        m125 = t175;
        m126 = t176;
        m127 = t174;
    }
    return {m124, m125, m126, m127};
}
