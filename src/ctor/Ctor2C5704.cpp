// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");

struct Obj2C5704 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_71002C5704(Obj2C5704* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71002C5704");

// 0x71002C5704
void Fn_71002C5704(Obj2C5704* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0xB8];
    u64 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x0);
    u64 t0 = (u64)((u64)v1 & 0x7FFull);
    u64 t1 = (u64)&((u64*)(v0))[t0];
    u64 v2 = At<u64>((void*)t1, 0x10);
    u32 v3 = At<u32>((void*)v2, 0x10);
    f32 m13;
    if (v3 != 0x1u) {
        m13 = f3;
    } else {
        u64 v4 = At<u64>((void*)v2, 0xF40);
        u64 v5 = self->mUnk08;
        f32 v6 = At<f32>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x20);
        new ((loc38 + 0x84)) Result(((Result (*)(u64, u64, void*, u64, f32))v8)(v4, v0, (u8*)v2 + 0xDD8, 0x1, v6));
        f32 v9 = At<f32>(loc38, 0x98);
        f32 v10 = At<f32>(loc38, 0x9C);
        f32 v11 = At<f32>(loc38, 0x90);
        f32 v12 = At<f32>(loc38, 0x94);
        f32 t2 = v12 + v12;
        f32 t3 = v10 + v10;
        f32 t4 = v9 + v9;
        f32 t5 = t2 * v9;
        f32 t6 = v11 * t2;
        f32 t7 = v12 * t2;
        f32 t8 = t2 * v10;
        f32 t9 = v9 * t4;
        f32 t10 = v11 * t4;
        f32 t11 = v11 * t3;
        f32 t12 = t4 * v10;
        f32 t13 = v10 * t3;
        f32 t14 = 1.0f - t9;
        f32 t15 = t8 + t10;
        f32 t16 = t8 - t10;
        f32 t17 = t14 - t13;
        f32 t18 = t5 - t11;
        f32 t19 = t5 + t11;
        f32 t20 = 1.0f - t7;
        f32 t21 = t20 - t13;
        f32 t22 = t20 - t9;
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 1);
        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 1);
        f32 t25 = t12 - t6;
        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t23, 2);
        v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t24, 2);
        f32 t28 = t6 + t12;
        f32 v13 = At<f32>(loc38, 0x84);
        v4f t29 = vsetq_lane_f32(v13, t26, 3);
        u64 v14 = self->mUnk10;
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 1);
        f32 v15 = At<f32>(loc38, 0x88);
        v4f t31 = vsetq_lane_f32(v15, t27, 3);
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t30, 2);
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
        f32 v16 = At<f32>(loc38, 0x8C);
        v4f t33 = vsetq_lane_f32(v16, t32, 3);
        At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
        At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
        new ((loc38 + 0x48)) Result(Fn_InvertMatrix34(v14));
        u64 v17 = At<u64>(loc38, 0x48);
        u64 v18 = At<u64>(loc38, 0x50);
        v4f t34 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 3);
        u64 v19 = At<u64>(loc38, 0x58);
        u64 v20 = At<u64>(loc38, 0x60);
        u64 v21 = At<u64>(loc0, 0x0);
        u64 v22 = At<u64>(loc0, 0x8);
        v4f t35 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0);
        v4f t36 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
        u64 v23 = At<u64>(loc0, 0x10);
        u64 v24 = At<u64>(loc0, 0x18);
        u64 v25 = At<u64>(loc38, 0x68);
        u64 v26 = At<u64>(loc38, 0x70);
        v4f t37 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 3);
        u64 v27 = self->mUnk18;
        v4f t38 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0);
        u64 v28 = At<u64>((void*)v2, 0xF38);
        u64 v29 = At<u64>((void*)v2, 0xF30);
        v4f t39 = vfmaq_laneq_f32(t35, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
        v4f t40 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 1);
        v4f t41 = vfmaq_laneq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 1);
        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(t34, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 v30 = At<u64>(loc0, 0x20);
        u64 v31 = At<u64>(loc0, 0x28);
        v4f t44 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
        v4f t45 = vfmaq_laneq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 2);
        v4f t46 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 3);
        v4f t47 = vfmaq_laneq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 2);
        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(t46, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t49 = vaddq_f32(t42, t44);
        v4f t50 = vaddq_f32(t43, t45);
        u64 v32 = At<u64>((void*)v27, 0x20);
        u64 v33 = At<u64>((void*)v27, 0x28);
        u64 v34 = At<u64>((void*)v27, 0x0);
        u64 v35 = At<u64>((void*)v27, 0x8);
        u64 v36 = At<u64>((void*)v27, 0x10);
        u64 v37 = At<u64>((void*)v27, 0x18);
        v4f t51 = vaddq_f32(t48, t47);
        v4f t52 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 3);
        v4f t53 = vmulq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 0);
        v4f t54 = vfmaq_laneq_f32(t53, t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 1);
        v4f t55 = vmulq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
        v4f t56 = vfmaq_laneq_f32(t55, t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 1);
        v4f t57 = vmulq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0);
        v4f t58 = vfmaq_laneq_f32(t57, t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 1);
        v4f t59 = vsetq_lane_f32(vgetq_lane_f32(t52, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t60 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 3);
        v4f t61 = vfmaq_laneq_f32(t56, t51, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 2);
        v4f t62 = vfmaq_laneq_f32(t54, t51, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 2);
        v4f t63 = vfmaq_laneq_f32(t58, t51, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 2);
        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(t60, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t65 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 3);
        v4f t66 = vsetq_lane_f32(vgetq_lane_f32(t65, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t67 = vaddq_f32(t59, t62);
        v4f t68 = vaddq_f32(t64, t61);
        v4f t69 = vaddq_f32(t66, t63);
        At<u64>(loc38, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0);
        At<u64>(loc38, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 1);
        At<u64>(loc38, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 0);
        At<u64>(loc38, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 1);
        At<u64>(loc38, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t69), 0);
        At<u64>(loc38, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t69), 1);
        __atomic_add_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        f64 v38 = At<f64>((void*)v2, 0xDF0);
        f64 v39 = At<f64>((void*)v2, 0xEE8);
        f64 t74 = v38 - v39;
        f64 v40 = At<f64>((void*)v2, 0xDF8);
        f64 v41 = At<f64>((void*)v2, 0xEF0);
        f32 v42 = At<f32>((void*)v2, 0xE0C);
        f32 v43 = At<f32>((void*)v2, 0xE10);
        f32 t75 = v42 + v42;
        f32 t76 = v43 + v43;
        f64 t77 = v40 - v41;
        f64 v44 = At<f64>((void*)v2, 0xE00);
        f64 v45 = At<f64>((void*)v2, 0xEF8);
        f32 v46 = At<f32>((void*)v2, 0xE14);
        f32 t78 = v46 + v46;
        f32 t79 = v42 * t75;
        f32 t80 = t75 * v43;
        f32 t81 = v43 * t76;
        f32 t82 = (f32)t74;
        u64 v47 = self->mUnk20;
        f64 t83 = v44 - v45;
        f32 v48 = At<f32>((void*)v2, 0xE08);
        f32 t84 = 1.0f - t79;
        f32 t85 = (f32)t77;
        f32 t86 = v48 * t75;
        f32 t87 = v48 * t76;
        f32 t88 = v48 * t78;
        f32 t89 = t75 * v46;
        f32 t90 = t76 * v46;
        f32 t91 = v46 * t78;
        f32 t92 = 1.0f - t81;
        f32 t93 = (f32)t83;
        f32 t94 = t92 - t91;
        f32 t95 = t80 - t88;
        f32 t96 = t89 + t87;
        f32 t97 = t80 + t88;
        f32 t98 = t84 - t91;
        f32 t99 = t90 - t86;
        f32 t100 = t89 - t87;
        f32 t101 = t86 + t90;
        f32 t102 = t84 - t81;
        At<f32>(loc38, 0x0) = t94;
        At<f32>(loc38, 0x4) = t95;
        At<f32>(loc38, 0x8) = t96;
        At<f32>(loc38, 0xC) = t82;
        At<f32>(loc38, 0x10) = t97;
        At<f32>(loc38, 0x14) = t98;
        At<f32>(loc38, 0x18) = t99;
        At<f32>(loc38, 0x1C) = t85;
        At<f32>(loc38, 0x20) = t100;
        At<f32>(loc38, 0x24) = t101;
        At<f32>(loc38, 0x28) = t102;
        At<f32>(loc38, 0x2C) = t93;
        u64 v49 = At<u64>((void*)v29, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x10);
        new ((loc38 + 0x30)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v50)(v29, (loc38 + 0x0), t82, t85, t93, t97, t102, t100, t81, t101));
        u32 v51 = At<u32>(loc38, 0x38);
        f64 v52 = At<f64>((void*)v47, 0xC);
        f64 v53 = At<f64>(loc38, 0x30);
        v4f t103 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f64 t104 = __builtin_bit_cast(f64, (u64)v51);
        u64 v54 = At<u64>((void*)v47, 0x0);
        u64 v55 = At<u64>((void*)v47, 0x8);
        u32 v56 = At<u32>((void*)v47, 0x14);
        At<f64>((void*)v47, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t103), 0);
        f64 t105 = __builtin_bit_cast(f64, (u64)v56);
        v4f t106 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0))), 1));
        v4f t107 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), t106);
        At<f64>((void*)v47, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t107), 0);
        At<f32>((void*)v47, 0x8) = vgetq_lane_f32(t107, 2);
        v4f t108 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f64 v57 = At<f64>(loc38, 0x3C);
        u32 v58 = At<u32>(loc38, 0x44);
        v4f t109 = vsetq_lane_f32(0.0f, t108, 1);
        v4f t110 = vcombine_f32(vget_low_f32(vmaxq_f32(t103, vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t109), 0), vreinterpretq_u64_f32(t103), 1));
        f64 t112 = __builtin_bit_cast(f64, (u64)v58);
        v4f t113 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0))), 1));
        u64 v59 = At<u64>((void*)v47, 0x0);
        u64 v60 = At<u64>((void*)v47, 0x8);
        At<f64>((void*)v47, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);
        v4f t114 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), t113);
        At<f64>((void*)v47, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t114), 0);
        v4f t115 = vmaxq_f32(t111, t113);
        At<f32>((void*)v47, 0x8) = vgetq_lane_f32(t114, 2);
        At<f32>((void*)v47, 0x14) = vgetq_lane_f32(t115, 2);
        u64 v61 = At<u64>((void*)v29, 0x0);
        u64 v62 = self->mUnk20;
        u64 v63 = At<u64>((void*)v61, 0x10);
        new ((loc38 + 0x0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f64))v63)(v29, (loc38 + 0x48), vgetq_lane_f32(t114, 0), vgetq_lane_f32(t115, 0), vgetq_lane_f32(t113, 0), vgetq_lane_f32(t110, 0), t105));
        u32 v64 = At<u32>(loc38, 0x8);
        f64 v65 = At<f64>(loc38, 0x0);
        f64 t116 = __builtin_bit_cast(f64, (u64)v64);
        f64 v66 = At<f64>((void*)v62, 0xC);
        u32 v67 = At<u32>((void*)v62, 0x14);
        v4f t117 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        u64 v68 = At<u64>((void*)v62, 0x0);
        u64 v69 = At<u64>((void*)v62, 0x8);
        At<f64>((void*)v62, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t117), 0);
        v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0))), 1));
        f64 t119 = __builtin_bit_cast(f64, (u64)v67);
        v4f t120 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t119, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t121 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), t118);
        At<f64>((void*)v62, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t121), 0);
        At<f32>((void*)v62, 0x8) = vgetq_lane_f32(t121, 2);
        v4f t122 = vsetq_lane_f32(0.0f, t120, 1);
        u32 v70 = At<u32>(loc38, 0x14);
        f64 v71 = At<f64>(loc38, 0xC);
        f64 t123 = __builtin_bit_cast(f64, (u64)v70);
        v4f t124 = vcombine_f32(vget_low_f32(vmaxq_f32(t117, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t125 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t122), 0), vreinterpretq_u64_f32(t117), 1));
        u64 v72 = At<u64>((void*)v62, 0x0);
        u64 v73 = At<u64>((void*)v62, 0x8);
        v4f t126 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t123, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0))), 1));
        At<f64>((void*)v62, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t124), 0);
        v4f t127 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), t126);
        At<f64>((void*)v62, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t127), 0);
        v4f t128 = vmaxq_f32(t125, t126);
        At<f32>((void*)v62, 0x8) = vgetq_lane_f32(t127, 2);
        At<f32>((void*)v62, 0x14) = vgetq_lane_f32(t128, 2);
        u32 m2;
        u32 t130 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m2 = t130;
        if ((s32)m2 <= (s32)0x0u) {
            u64 v74 = At<u64>((void*)v28, 0x0);  // cold
            u64 v75 = At<u64>((void*)v74, 0x8);  // cold
            ((void (*)(u64, f32, f32, f32, f64, f32))v75)(v28, vgetq_lane_f32(t128, 0), vgetq_lane_f32(t126, 0), vgetq_lane_f32(t127, 0), t123, vgetq_lane_f32(t124, 0));  // cold
        }
        m13 = 0.0f;
    }
}
