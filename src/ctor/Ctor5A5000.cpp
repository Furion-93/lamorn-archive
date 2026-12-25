// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
u64 Fn_Grid547A6C_Resize(u64, u64, u64) __asm__("_ZN10Grid547A6C6ResizeEii");
Floats3f Fn_Init5A5598(u64) __asm__("_Z10Init5A5598P9Obj5A5598m");

struct Obj5A5000 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u32 Init5A5000(Obj5A5000* self, u8* a1, u32 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005A5000
u32 Init5A5000(Obj5A5000* self, u8* a1, u32 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x20];
    u64 v0 = At<u64>(a1, 0x8);
    Floats3f r0 = Fn_Init5A5598(v0);
    u64 v1 = At<u64>(a1, 0x8);
    At<f32>(loc10, 0x14) = r0.f0;
    At<f32>(loc10, 0x18) = r0.f1;
    At<f32>(loc10, 0x1C) = r0.f2;
    u64 v2 = At<u64>((void*)v1, 0x18);
    u64 v3 = At<u64>((void*)v1, 0x38);
    u32 v4 = At<u32>((void*)v2, 0x38);
    u64 t0 = (u64)((u64)v4 & 0x7FFull);
    u64 t1 = (u64)&((f32*)(v3))[t0];
    f32 v5 = At<f32>((void*)t1, 0x8);
    f32 v6 = At<f32>((void*)t1, 0xC);
    f32 v7 = At<f32>((void*)t1, 0x0);
    f32 v8 = At<f32>((void*)t1, 0x4);
    f32 t2 = v8 + v8;
    f32 t3 = v5 + v5;
    f32 t4 = t2 * v6;
    f32 t5 = v7 * t3;
    f32 t6 = t4 + t5;
    u32 t7 = __builtin_bit_cast(u32, t6);
    v4f m16;
    f32 m14;
    f32 m15;
    v4f m12;
    f32 m6;
    v4f m13;
    f32 m8;
    v4f m17;
    f32 m18;
    f32 m9;
    f32 m19;
    if ((u32)(0x7F800000u & (u32)~t7) == 0) {
        m6 = v7;  // cold
        m8 = t2;  // cold
        m9 = v6;  // cold
        goto tail0;  // cold
    }
    {
        f32 t8 = v7 * t2;
        f32 t9 = t3 * v6;
        f32 t10 = t9 - t8;
        u32 t11 = __builtin_bit_cast(u32, t10);
        if ((u32)(0x7F800000u & (u32)~t11) == 0) {
            m6 = t10;  // warm 1
            m8 = t2;  // warm 1
            m9 = t9;  // warm 1
            goto tail0;  // warm 1
        }
        f32 t12 = v8 * t2;
        f32 t13 = v5 * t3;
        f32 t14 = 1.0f - t12;
        f32 t15 = t14 - t13;
        u32 t16 = __builtin_bit_cast(u32, t15);
        if ((u32)(0x7F800000u & (u32)~t16) == 0) {
            m6 = t10;  // warm 2
            m8 = t13;  // warm 2
            m9 = t9;  // warm 2
            goto tail0;  // warm 2
        }
        f32 t17 = t10 * t10;
        f32 t18 = __builtin_elementwise_fma(t6, t6, t17);
        f32 v9 = At<f32>(G_71013BE960, 0);
        f32 t19 = __builtin_elementwise_fma(t15, t15, t18);
        v4f m4;
        f32 m2;
        f32 m3;
        v4f m0;
        v4f m1;
        v4f m5;
        if (!(t19 >= v9)) {
            m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m2 = 0.0f;
            m3 = 0.0f;
            m0 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
            m1 = vsetq_lane_f32(t10, vdupq_n_f32(0), 0);
            m5 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);
        } else {
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
            f64 t21 = __builtin_bit_cast(f64, (u64)t16);
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t20), 1));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t22)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
            f32 t35 = vgetq_lane_f32(t34, 2);
            f32 t36 = vgetq_lane_f32(t34, 1);
            m4 = t34;
            m2 = t36;
            m3 = t35;
            m0 = t33;
            m1 = t30;
            m5 = t31;
        }
        m16 = m4;
        m14 = m2;
        m15 = m3;
        m12 = m0;
        m13 = m1;
        m17 = m5;
        m18 = t18;
        m19 = t9;
        goto tail2;
    }
    tail0:;
    {
        m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m14 = 0.0f;
        m15 = 0.0f;
        m12 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
        m13 = vsetq_lane_f32(m6, vdupq_n_f32(0), 0);
        m17 = vsetq_lane_f32(m8, vdupq_n_f32(0), 0);
        m18 = v5;
        m19 = m9;
    }
    tail2:;
    u64 v10 = self->mUnk18;
    At<f32>(loc10, 0x8) = vgetq_lane_f32(m16, 0);
    At<f32>(loc10, 0xC) = m14;
    At<f32>(loc10, 0x10) = m15;
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m16), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m16), 1);
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x28);
    u64 r1 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v12)(v10, a1, (u64)(u32)a2, (loc10 + 0x4), vgetq_lane_f32(m12, 0), vgetq_lane_f32(m13, 0), vgetq_lane_f32(m16, 0), vgetq_lane_f32(m17, 0), m18, t3, m19, t4);
    f32 v13 = At<f32>(loc10, 0x4);
    At<u8>(loc10, 0x0) = 0x0;
    u64 v14 = At<u64>(a1, 0x20);
    f32 m39;
    f32 m35;
    f32 m40;
    f32 m41;
    f32 m44;
    f32 m45;
    f32 m37;
    void* m62;
    u64 m46;
    u64 m60;
    u32 m63;
    if (v14 == 0) {
        u64 v15 = At<u64>(loc0, 0x0);  // warm 3
        u64 v16 = At<u64>(loc0, 0x8);  // warm 3
        m39 = 1.0f;  // warm 3
        m35 = __builtin_bit_cast(f32, (u32)v15);  // warm 3
        m40 = m14;  // warm 3
        m41 = m15;  // warm 3
        m44 = r0.f0;  // warm 3
        m45 = r0.f1;  // warm 3
        m37 = r0.f2;  // warm 3
        m46 = r1;  // warm 3
        goto tail3;  // warm 3
    }
    {
        u64 v17 = At<u64>((void*)v14, 0x20);
        f32 m30;
        u64 m26;
        u64 m33;
        if (v17 == 0) {
            m26 = r1;  // warm 4
            goto tail4;  // warm 4
        }
        {
            u64 v18 = At<u64>((void*)v17, 0x20);
            if (v18 == 0) {
                m26 = r1;  // warm 5
                goto tail4;  // warm 5
            }
            u64 v19 = At<u64>((void*)v17, 0x0);
            u64 r2 = ((u64 (*)(u64, void*, void*, void*, void*, f32))v18)(v19, (loc10 + 0x14), (loc10 + 0x8), a3, (loc10 + 0x0), v13);
            if ((((u32)r2 >> 0) & 1) == 0) {
                m26 = r2;  // warm 6
                goto tail4;  // warm 6
            }
            m30 = v13;
            m33 = r2;
            goto tail6;
        }
        tail4:;
        {
            m30 = 1.0f;
            m33 = m26;
        }
        tail6:;
        u32 v20 = (u32)At<u8>(loc10, 0x0);
        if (v20 == 0) {
            f32 v21 = At<f32>(loc10, 0x8);  // warm 7
            f32 v22 = At<f32>(loc10, 0xC);  // warm 7
            f32 v23 = At<f32>(loc10, 0x10);  // warm 7
            f32 v24 = At<f32>(loc10, 0x14);  // warm 7
            f32 v25 = At<f32>(loc10, 0x18);  // warm 7
            f32 v26 = At<f32>(loc10, 0x1C);  // warm 7
            m39 = m30;  // warm 7
            m35 = v21;  // warm 7
            m40 = v22;  // warm 7
            m41 = v23;  // warm 7
            m44 = v24;  // warm 7
            m45 = v25;  // warm 7
            m37 = v26;  // warm 7
            m46 = m33;  // warm 7
            goto tail3;  // warm 7
        }
        m62 = a3;
        m60 = m33;
        m63 = v20;
        goto tail7;
    }
    tail3:;
    {
        f32 t37 = m39 * m35;
        f32 t38 = m39 * m40;
        f32 t39 = m39 * m41;
        f32 t40 = t37 + m44;
        f32 t41 = t38 + m45;
        At<f32>(a3, 0x0) = t40;
        At<f32>(a3, 0x4) = t41;
        f32 t42 = t39 + m37;
        At<f32>(a3, 0x8) = t42;
        m62 = a3;
        m60 = m46;
        m63 = 0x0;
    }
    tail7:;
    u64 v27 = At<u64>(a1, 0x8);
    v4f t43 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v28 = At<u64>((void*)v27, 0x18);
    u64 v29 = At<u64>((void*)v27, 0x38);
    u32 v30 = At<u32>((void*)v28, 0xB0);
    u64 t44 = (u64)((u64)v30 & 0x7FFull);
    u64 t45 = (u64)(v29 + (t44 << 2));
    f32 v31 = At<f32>((void*)t45, 0x8);
    u32 v32 = At<u32>((void*)v28, 0xA8);
    u32 v33 = At<u32>((void*)v28, 0xAC);
    u64 t46 = (u64)((u64)v33 & 0x7FFull);
    f32 v34 = At<f32>((void*)t45, 0x0);
    f32 v35 = At<f32>((void*)t45, 0x4);
    u64 t47 = (u64)((u64)v32 & 0x7FFull);
    u64 t48 = (u64)(v29 + (t46 << 2));
    u64 t49 = (u64)(v29 + (t47 << 2));
    f32 v36 = At<f32>((void*)t48, 0x8);
    f32 v37 = At<f32>((void*)t48, 0x0);
    f32 v38 = At<f32>((void*)t48, 0x4);
    u64 m72;
    u64 m71;
    f32 m66;
    f32 m64;
    f32 m65;
    if (!(v37 == 1.0f)) {
        goto tail8;
    }
    {
        if (!(v38 == 0.0f)) {
            goto tail8;
        }
        if (!(v36 == 0.0f)) {
            goto tail8;
        }
        f32 v39 = At<f32>((void*)t48, 0xC);
        if (!(v39 == 0.0f)) {
            goto tail8;
        }
        if (!(v34 == 1.0f)) {
            goto tail8;
        }
        if (!(v35 == 1.0f)) {
            goto tail8;
        }
        if (!(v31 == 1.0f)) {
            goto tail8;
        }
        f32 v40 = At<f32>((void*)t49, 0x0);
        if (!(v40 == 0.0f)) {
            goto tail8;
        }
        f32 v41 = At<f32>((void*)t49, 0x4);
        if (!(v41 == 0.0f)) {
            goto tail8;
        }
        f32 v42 = At<f32>((void*)t49, 0x8);
        if (!(v42 == 0.0f)) {
            goto tail8;
        }
        f32 v43 = At<f32>((void*)m62, 0x0);
        f32 v44 = At<f32>((void*)m62, 0x4);
        f32 v45 = At<f32>((void*)m62, 0x8);
        m72 = v28;
        m71 = v29;
        m66 = v44;
        m64 = v43;
        m65 = v45;
        goto tail17;
    }
    tail8:;
    {
        f32 v46 = At<f32>((void*)t49, 0x0);
        f32 v47 = At<f32>((void*)t49, 0x4);
        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0), t43, 0);
        v4f t51 = vcombine_f32(vrecpe_f32(vget_low_f32(t50)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t52)), vdup_n_f32(0));
        v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v35, vdupq_n_f32(0), 0), 0), t43, 0);
        v4f t55 = vcombine_f32(vrecps_f32(vget_low_f32(t53), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vrecpe_f32(vget_low_f32(t54)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vrecps_f32(vget_low_f32(t57), vget_low_f32(t54)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vrecps_f32(vget_low_f32(t59), vget_low_f32(t54)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v31, vdupq_n_f32(0), 0), 0), t43, 0);
        v4f t63 = vcombine_f32(vrecpe_f32(vget_low_f32(t62)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vrecps_f32(vget_low_f32(t63), vget_low_f32(t62)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vrecps_f32(vget_low_f32(t65), vget_low_f32(t62)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t66)), vdup_n_f32(0));
        f32 v48 = At<f32>((void*)m62, 0x0);
        f32 v49 = At<f32>((void*)m62, 0x4);
        f32 t68 = v49 - v47;
        f32 v50 = At<f32>((void*)t49, 0x8);
        f32 t69 = v48 - v46;
        f32 v51 = At<f32>((void*)m62, 0x8);
        f32 t70 = t68 * v36;
        f32 t71 = -(v38 * t68);
        f32 t72 = v51 - v50;
        f32 v52 = At<f32>((void*)t48, 0xC);
        f32 t73 = __builtin_elementwise_fma(v38, t69, t70);
        f32 t74 = -(v52 * t69);
        f32 t75 = __builtin_elementwise_fma(v37, t68, t74);
        f32 t76 = __builtin_elementwise_fma(v52, t72, t73);
        f32 t77 = -(v36 * t72);
        f32 t78 = __builtin_elementwise_fma(v37, t69, t77);
        f32 t79 = __builtin_elementwise_fma(v37, t72, t71);
        f32 t80 = __builtin_elementwise_fma(t72, v38, t75);
        f32 t81 = __builtin_elementwise_fma(t68, v52, t78);
        f32 t82 = __builtin_elementwise_fma(t69, v36, t79);
        f32 t83 = v36 * t76;
        f32 t84 = v38 * t76;
        f32 t85 = __builtin_elementwise_fma(t80, v37, t83);
        f32 t86 = __builtin_elementwise_fma(t81, v37, t84);
        f32 t87 = __builtin_elementwise_fma(t82, v38, t85);
        f32 t88 = __builtin_elementwise_fma(t80, v52, t86);
        f32 t89 = __builtin_elementwise_fma(-(v52), t81, t87);
        f32 t90 = v52 * t76;
        f32 t91 = __builtin_elementwise_fma(t82, v37, t90);
        f32 t92 = __builtin_elementwise_fma(-(v36), t82, t88);
        f32 t93 = __builtin_elementwise_fma(t81, v36, t91);
        f32 t94 = __builtin_elementwise_fma(-(v38), t80, t93);
        f32 t95 = vgetq_lane_f32(t56, 0) * t92;
        f32 t96 = vgetq_lane_f32(t61, 0) * t89;
        At<f32>((void*)m62, 0x0) = t95;
        At<f32>((void*)m62, 0x4) = t96;
        f32 t97 = vgetq_lane_f32(t67, 0) * t94;
        At<f32>((void*)m62, 0x8) = t97;
        u64 v53 = At<u64>(a1, 0x8);
        u64 v54 = At<u64>((void*)v53, 0x18);
        u64 v55 = At<u64>((void*)v53, 0x38);
        m72 = v54;
        m71 = v55;
        m66 = t96;
        m64 = t95;
        m65 = t97;
    }
    tail17:;
    v4f t98 = vcombine_f32(vrecpe_f32(vget_low_f32(t43)), vdup_n_f32(0));
    u32 v56 = At<u32>((void*)m72, 0xB8);
    u32 v57 = At<u32>((void*)m72, 0xBC);
    u64 t99 = (u64)((u64)v57 & 0x7FFull);
    u64 t100 = (u64)((u64)v56 & 0x7FFull);
    v4f t101 = vcombine_f32(vrecps_f32(vget_low_f32(t98), vget_low_f32(t43)), vdup_n_f32(0));
    u64 t102 = (u64)(m71 + (t99 << 2));
    u64 t103 = (u64)(m71 + (t100 << 2));
    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t101)), vdup_n_f32(0));
    f32 v58 = At<f32>((void*)t102, 0x0);
    f32 v59 = At<f32>((void*)t102, 0x4);
    v4f t105 = vcombine_f32(vrecps_f32(vget_low_f32(t104), vget_low_f32(t43)), vdup_n_f32(0));
    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t105)), vdup_n_f32(0));
    f32 v60 = At<f32>((void*)t103, 0x0);
    f32 v61 = At<f32>((void*)t103, 0x4);
    f32 t107 = m66 - v61;
    f32 t108 = m64 - v60;
    f32 v62 = At<f32>((void*)t103, 0x8);
    f32 t109 = m65 - v62;
    f32 v63 = At<f32>((void*)t102, 0x8);
    f32 v64 = At<f32>((void*)t102, 0xC);
    f32 t110 = -(v64 * t108);
    f32 t111 = __builtin_elementwise_fma(v58, t107, t110);
    f32 t112 = t107 * v63;
    f32 t113 = __builtin_elementwise_fma(v59, t108, t112);
    f32 t114 = -(v63 * t109);
    f32 t115 = __builtin_elementwise_fma(v58, t108, t114);
    f32 t116 = __builtin_elementwise_fma(t109, v59, t111);
    f32 t117 = __builtin_elementwise_fma(v64, t109, t113);
    f32 t118 = __builtin_elementwise_fma(t107, v64, t115);
    f32 t119 = -(v59 * t107);
    f32 t120 = __builtin_elementwise_fma(v58, t109, t119);
    f32 t121 = __builtin_elementwise_fma(t108, v63, t120);
    f32 t122 = v59 * t117;
    f32 t123 = __builtin_elementwise_fma(t118, v58, t122);
    f32 t124 = v63 * t117;
    f32 t125 = __builtin_elementwise_fma(t116, v58, t124);
    f32 t126 = __builtin_elementwise_fma(t116, v64, t123);
    f32 t127 = __builtin_elementwise_fma(t121, v59, t125);
    f32 t128 = __builtin_elementwise_fma(-(v63), t121, t126);
    f32 t129 = __builtin_elementwise_fma(-(v64), t118, t127);
    f32 t130 = v64 * t117;
    f32 t131 = __builtin_elementwise_fma(t121, v58, t130);
    f32 t132 = __builtin_elementwise_fma(t118, v63, t131);
    f32 t133 = __builtin_elementwise_fma(-(v59), t116, t132);
    f32 t134 = t128 * vgetq_lane_f32(t106, 0);
    f32 t135 = t129 * vgetq_lane_f32(t106, 0);
    At<f32>((void*)m62, 0x0) = t134;
    At<f32>((void*)m62, 0x4) = t135;
    f32 t136 = t133 * vgetq_lane_f32(t106, 0);
    At<f32>((void*)m62, 0x8) = t136;
    u64 v65 = At<u64>(a1, 0x8);
    u64 v66 = At<u64>((void*)v65, 0x18);
    u32 v67 = (u32)At<u8>((void*)v66, 0x283);
    u32 m114;
    if (v67 == 0x1u) {
        u32 v68 = (u32)At<u8>((void*)v0, 0x224);  // warm 8
        if (v68 == 0) {  // warm 8
            u64 v69 = At<u64>((void*)v0, 0x1A0);  // warm 8
            u32 v70 = (u32)At<u8>((void*)v69, 0x283);  // warm 8
            if (!(v70 != 0x1u)) {  // warm 8
                u32 v71 = (u32)At<u16>((void*)v0, 0x558);  // warm 8
                if (!(((v71 >> 9) & 1) != 0)) {  // warm 8
                    u32 t137 = (u32)(v71 | 0x200u);  // warm 8
                    At<u16>((void*)v0, 0x558) = (u16)t137;  // warm 8
                    u64 v72 = (u64)(s32)At<u32>((void*)v69, 0x1E8);  // warm 8
                    u64 m79;  // warm 8
                    u32 m81;  // warm 8
                    if ((u32)v72 == 0) {  // warm 8
                        m79 = m60;  // warm 8
                        m81 = 0x0;  // warm 8
                    } else {
                        u64 v73 = At<u64>((void*)v69, 0x1F0);  // warm 9
                        u64 t138 = (u64)(v72 << 3);  // warm 9
                        u64 m74;  // warm 9
                        u32 m76;  // warm 9
                        f32 l0 = t136;  // warm 9
                        u64 l1 = m60;  // warm 9
                        u64 l2 = 0x0;  // warm 9
                        u64 l3 = v73;  // warm 9
                        u64 l4 = t138;  // warm 9
                        for (;;) {  // warm 9
                            u64 v74 = At<u64>((void*)l3, 0x0);  // warm 9
                            u64 v75 = At<u64>((void*)v74, 0x0);  // warm 9
                            u64 v76 = At<u64>((void*)v75, 0x180);  // warm 9
                            u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v76)(v74, l0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm 9
                            u32 t139 = (u32)((u32)r3 & 0x1u);  // warm 9
                            u64 t140 = (u64)(l4 - 0x8ull);  // warm 9
                            u32 t141 = (u32)((u32)l2 + t139);  // warm 9
                            if (l4 != 0x8ull) {  // warm 9
                                f32 nl0 = 0.0f;  // warm 9
                                u64 nl1 = r3;  // warm 9
                                u64 nl2 = (u64)t141;  // warm 9
                                u64 nl3 = (u64)((u64)l3 + 0x8);  // warm 9
                                u64 nl4 = t140;  // warm 9
                                l0 = nl0;  // warm 9
                                l1 = nl1;  // warm 9
                                l2 = nl2;  // warm 9
                                l3 = nl3;  // warm 9
                                l4 = nl4;  // warm 9
                                continue;
                            } else {
                                m74 = r3;  // warm 10
                                m76 = t141;  // warm 10
                                break;
                            }
                        }
                        m79 = m74;  // warm 11
                        m81 = m76;  // warm 11
                    }
                    u64 v77 = (u64)(s32)At<u32>((void*)v0, 0x280);  // warm 12
                    if (!((u32)v77 == 0)) {  // warm 12
                        u64 v78 = At<u64>((void*)v0, 0x4A0);  // warm 12
                        u64 t142 = (u64)(v77 << 4);  // warm 12
                        u64 l5 = m79;  // warm 12
                        u64 l6 = t142;  // warm 12
                        u64 l7 = (u64)((u64)v78 + 0x8);  // warm 12
                        for (;;) {  // warm 12
                            u64 v79 = At<u64>((void*)l7, 0x0);  // warm 12
                            u32 v80 = At<u32>((void*)v0, 0x1BC);  // warm 12
                            u64 r4 = Fn_Grid547A6C_Resize(v79, (u64)v80, (u64)m81);  // warm 12
                            u64 t143 = (u64)(l6 - 0x10ull);  // warm 12
                            if (l6 != 0x10ull) {  // warm 12
                                u64 nl5 = r4;  // warm 12
                                u64 nl6 = t143;  // warm 12
                                u64 nl7 = (u64)((u64)l7 + 0x10);  // warm 12
                                l5 = nl5;  // warm 12
                                l6 = nl6;  // warm 12
                                l7 = nl7;  // warm 12
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u64 v81 = At<u64>((void*)m62, 0x0);  // warm 13
            u32 v82 = At<u32>((void*)m62, 0x8);  // warm 13
            At<u64>((void*)v0, 0x218) = v81;  // warm 13
            u32 v83 = (u32)At<u8>((void*)v0, 0x224);  // warm 13
            At<u32>((void*)v0, 0x220) = v82;  // warm 13
            if (!(v83 != 0)) {  // warm 13
                At<u8>((void*)v0, 0x224) = 0x1;  // warm 13
            }
        } else {
            u64 v84 = At<u64>((void*)m62, 0x0);  // warm 14
            u32 v85 = At<u32>((void*)m62, 0x8);  // warm 14
            At<u32>((void*)v0, 0x220) = v85;  // warm 14
            At<u64>((void*)v0, 0x218) = v84;  // warm 14
        }
        u32 v86 = (u32)At<u8>(loc10, 0x0);  // warm 15
        m114 = v86;  // warm 15
    } else {
        m114 = m63;
    }
    f32 t144 = (m114 == 0x0u) ? 0.0f : 1.0f;
    At<f32>(a4, 0x0) = t144;
    return 0x1;
}
