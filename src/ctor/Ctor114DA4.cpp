// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71000BE514(void*, u64, void*) __asm__("Fn_71000BE514");
Floats3f Fn_Init115100(void*, void*, void*, u64, f32, f32, f32) __asm__("_Z10Init115100P9Obj115100PhS1_jf");
Result Fn_Init1153B4(void*) __asm__("_Z10Init1153B4P9Obj1153B4");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");
f64 Fn_acos(f64) __asm__("acos");

struct Obj114DA4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init114DA4(Obj114DA4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6);

// 0x7100114DA4
u64 Init114DA4(Obj114DA4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6) {
    alignas(16) u8 frame[0xC0];
    void* m6;
    if ((u32)a5 == 0x2u) {
        Fn_71000BE514(self, a1, a2);
        m6 = a2;
    } else {
        u64 v0 = At<u64>(a2, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        ((void (*)(void*))v1)(a2);
        m6 = a2;
    }
    u64 v2 = self->mUnk08;
    u32 v3 = At<u32>((void*)v2, 0x98);
    Floats3f r2 = Fn_Init115100((u8*)v2 + 0x8, (u8*)v2 + 0x38, (u8*)v2 + 0x68, (u64)v3, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    At<f32>(a6, 0x0) = r2.f0;
    At<f32>(a6, 0x4) = r2.f1;
    At<f32>(a6, 0x8) = r2.f2;
    u64 v4 = At<u64>((void*)m6, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x80);
    u64 r3 = ((u64 (*)(void*))v5)(m6);
    if (!((((u32)r3 >> 0) & 1) == 0)) {
        u64 v6 = At<u64>((void*)m6, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x18);
        f32 r4 = ((f32 (*)(void*))v7)(m6);
        f32 v8 = At<f32>(a6, 0x0);
        f32 v9 = At<f32>(a6, 0x4);
        f32 t0 = r4 * v9;
        f32 v10 = At<f32>(a6, 0x8);
        f32 t1 = r4 * v8;
        f32 t2 = r4 * v10;
        At<f32>(a6, 0x0) = t1;
        At<f32>(a6, 0x4) = t0;
        At<f32>(a6, 0x8) = t2;
    }
    u64 v11 = At<u64>((void*)m6, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x88);
    u64 r5 = ((u64 (*)(void*, f32, f32, f32, f32))v12)(m6, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u64 m32;
    if ((((u32)r5 >> 0) & 1) == 0) {
        u64 v13 = At<u64>((void*)m6, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x40);
        u64 r6 = ((u64 (*)(void*))v14)(m6);
        u64 v15 = At<u64>((void*)m6, 0x0);
        u64 v16 = At<u64>((void*)r6, 0x90);
        u64 v17 = At<u64>((void*)v15, 0x80);
        u64 r7 = ((u64 (*)(void*))v17)(m6);
        void* m20;
        if ((((u32)r7 >> 0) & 1) == 0) {
            new ((frame + 0x60)) Result(Fn_Init1153B4(a6));
            u64 v18 = At<u64>(frame, 0x60);
            u64 v19 = At<u64>(frame, 0x68);
            u64 v20 = At<u64>(frame, 0x70);
            u64 v21 = At<u64>(frame, 0x78);
            u64 v22 = At<u64>((void*)v16, 0x48);
            u64 v23 = At<u64>((void*)v16, 0x50);
            v4f t3 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
            u64 v24 = At<u64>((void*)v16, 0x58);
            u64 v25 = At<u64>((void*)v16, 0x60);
            u64 v26 = At<u64>(frame, 0x80);
            u64 v27 = At<u64>(frame, 0x88);
            v4f t4 = vfmaq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
            v4f t5 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
            v4f t6 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
            v4f t7 = vfmaq_laneq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
            v4f t8 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 2);
            u64 v28 = At<u64>((void*)v16, 0x68);
            u64 v29 = At<u64>((void*)v16, 0x70);
            v4f t9 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
            v4f t10 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);
            v4f t11 = vfmaq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 2);
            v4f t12 = vaddq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t13 = vaddq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t14 = vuzp1q_f32(t12, t13);
            v4f t15 = vaddq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t16 = vextq_f32(t13, t13, 1);
            v4f t17 = vzip2q_f32(t12, t14);
            At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
            At<f64>(frame, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
            At<f32>(frame, 0x50) = vgetq_lane_f32(t15, 2);
            At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
            At<f64>(frame, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
            m20 = (frame + 0x30);
        } else {
            new ((frame + 0x60)) Result(Fn_Init1153B4(a6));
            u64 v30 = At<u64>((void*)v16, 0x48);
            u64 v31 = At<u64>((void*)v16, 0x50);
            u64 v32 = At<u64>((void*)v16, 0x58);
            u64 v33 = At<u64>((void*)v16, 0x60);
            u64 v34 = At<u64>(frame, 0x60);
            u64 v35 = At<u64>(frame, 0x68);
            u64 v36 = At<u64>(frame, 0x70);
            u64 v37 = At<u64>(frame, 0x78);
            v4f t18 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3);
            u64 v38 = At<u64>(frame, 0x80);
            u64 v39 = At<u64>(frame, 0x88);
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(t18, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t20 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 3);
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(t20, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t22 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
            v4f t23 = vfmaq_laneq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1);
            v4f t24 = vfmaq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2);
            v4f t25 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0);
            v4f t26 = vfmaq_laneq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 1);
            v4f t27 = vfmaq_laneq_f32(t26, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 2);
            v4f t28 = vaddq_f32(t19, t24);
            v4f t29 = vaddq_f32(t21, t27);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
            u64 v40 = At<u64>((void*)v16, 0x68);
            u64 v41 = At<u64>((void*)v16, 0x70);
            v4f t30 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
            v4f t31 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 1);
            v4f t32 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 3);
            v4f t33 = vfmaq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 2);
            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(t32, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t35 = vaddq_f32(t34, t33);
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
            new ((frame + 0x30)) Result(Fn_InvertMatrix34((u8*)v16 + 0x48));
            u64 v42 = At<u64>(frame, 0x30);
            u64 v43 = At<u64>(frame, 0x38);
            u64 v44 = At<u64>(frame, 0x40);
            u64 v45 = At<u64>(frame, 0x48);
            u64 v46 = At<u64>(frame, 0x0);
            u64 v47 = At<u64>(frame, 0x8);
            u64 v48 = At<u64>(frame, 0x10);
            u64 v49 = At<u64>(frame, 0x18);
            v4f t36 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 0);
            u64 v50 = At<u64>(frame, 0x50);
            u64 v51 = At<u64>(frame, 0x58);
            v4f t37 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 1);
            u64 v52 = At<u64>(frame, 0x20);
            u64 v53 = At<u64>(frame, 0x28);
            v4f t38 = vfmaq_laneq_f32(t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 2);
            v4f t39 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 0);
            v4f t40 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 1);
            v4f t41 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
            v4f t42 = vfmaq_laneq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 1);
            v4f t43 = vfmaq_laneq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 2);
            v4f t44 = vfmaq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 2);
            v4f t45 = vaddq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            At<f64>(frame, 0x9C) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
            v4f t46 = vaddq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t47 = vaddq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            At<f64>(frame, 0xB4) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
            v4f t48 = vuzp1q_f32(t45, t46);
            v4f t49 = vextq_f32(t46, t46, 1);
            At<f32>(frame, 0xBC) = vgetq_lane_f32(t47, 2);
            At<f64>(frame, 0xAC) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
            v4f t50 = vzip2q_f32(t45, t48);
            At<f64>(frame, 0xA4) = vgetq_lane_f64(vreinterpretq_f64_f32(t50), 0);
            m20 = (frame + 0x9C);
        }
        Floats4f r11 = Fn_RotationToQuat113A7C(m20);
        f64 t51 = (f64)r11.f0;
        f64 t52 = -1.0 - t51;
        f64 t53 = (t52 >= 0.0) ? -1.0 : t51;
        f64 t54 = t53 + -1.0;
        f64 t55 = (t54 >= 0.0) ? 1.0 : t53;
        f64 r12 = Fn_acos(t55);
        u64 xj12_0 = JUNK_X(0);
        f32 t56 = r11.f1 * r11.f1;
        f32 t57 = __builtin_elementwise_fma(r11.f2, r11.f2, t56);
        f32 t58 = __builtin_elementwise_fma(r11.f3, r11.f3, t57);
        f32 m23;
        if (!(t58 > 0.0f)) {
            m23 = 0.0f;
        } else {
            v4f t59 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v54 = G_71013BF2E0;
            v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t59, 0);
            v4f t61 = vcombine_f32(vget_low_f32(vmaxq_f32(t60, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vrsqrte_f32(vget_low_f32(t61)), vdup_n_f32(0));
            v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
            v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
            v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t66)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
            f32 t69 = t58 * vgetq_lane_f32(t68, 0);
            m23 = t69;
        }
        f32 t70 = __builtin_fabsf(m23);
        f32 v55 = G_71013BEEAC;
        f32 m25;
        f32 m26;
        f32 m27;
        if (t70 < v55) {
            m25 = 0.0f;
            m26 = 0.0f;
            m27 = 0.0f;
        } else {
            f64 t71 = r12 + r12;
            f32 t72 = (f32)t71;
            f32 t73 = t72 / m23;
            f32 t74 = r11.f1 * t73;
            f32 t75 = r11.f2 * t73;
            f32 t76 = r11.f3 * t73;
            m25 = t74;
            m26 = t75;
            m27 = t76;
        }
        At<f32>(a6, 0x0) = m25;
        At<f32>(a6, 0x4) = m26;
        At<f32>(a6, 0x8) = m27;
        m32 = xj12_0;
    } else {
        m32 = r5;
    }
    return m32;
}
