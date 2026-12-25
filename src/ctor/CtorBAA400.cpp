// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
Result Fn_DecomposeTransform(void*) __asm__("_Z18DecomposeTransformPK8Matrix34");

struct ObjBAA400 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
};

u32 InitBAA400(ObjBAA400* self, u8* a1);

// 0x7100BAA400
u32 InitBAA400(ObjBAA400* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>(a1, 0x20);
    u32 v2 = (u32)At<u8>((void*)v0, 0x25);
    if (!(v2 == 0)) {
        u64 v3 = (u64)(s16)At<u16>((void*)v0, 0x28);
        u64 t0 = (u64)(v0 + v3);
        u64 v4 = (u64)(s16)At<u16>((void*)t0, 0x2C);
        u64 t1 = (u64)(v0 + v4);
        f32 v5 = At<f32>((void*)t1, 0x18);
        f32 v6 = At<f32>((void*)t1, 0x8);
        f32 v7 = At<f32>((void*)t1, 0xC);
        u64 t2 = (u64)(t1 + 0x1Cull);
        f32 v8 = At<f32>((void*)t1, 0x0);
        f32 v9 = At<f32>((void*)t1, 0x4);
        f32 t3 = v9 + v9;
        f32 t4 = v7 + v7;
        f32 t5 = v6 + v6;
        f32 t6 = v9 * t3;
        f32 t7 = v8 * t3;
        f32 t8 = v6 * t5;
        f32 t9 = v8 * t5;
        f32 t10 = v8 * t4;
        f32 t11 = t3 * v6;
        f32 t12 = t3 * v7;
        f32 t13 = t5 * v7;
        f32 t14 = v7 * t4;
        f32 t15 = 1.0f - t6;
        f32 t16 = 1.0f - t8;
        f32 v10 = At<f32>((void*)t1, 0x10);
        f32 v11 = At<f32>((void*)t1, 0x14);
        f32 t17 = t11 - t10;
        f32 t18 = t11 + t10;
        f32 t19 = t12 - t9;
        f32 t20 = t7 + t13;
        f32 t21 = t12 + t9;
        f32 t22 = t13 - t7;
        f32 t23 = t16 - t14;
        f32 t24 = t15 - t14;
        f32 t25 = t15 - t8;
        u64 v12 = At<u64>(a1, 0x40);
        u64 v13 = At<u64>(a1, 0x48);
        u64 v14 = At<u64>(a1, 0x50);
        u64 v15 = At<u64>(a1, 0x58);
        f32 t26 = v11 * t17;
        f32 t27 = v10 * t18;
        f32 t28 = v10 * t19;
        f32 t29 = t21 * v5;
        f32 t30 = t22 * v5;
        f32 t31 = t20 * v11;
        f32 t32 = v10 * t23;
        f32 t33 = v11 * t24;
        u64 v16 = At<u64>(a1, 0x60);
        u64 v17 = At<u64>(a1, 0x68);
        f32 t34 = t25 * v5;
        v4f t35 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0);
        v4f t36 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0);
        v4f t37 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0);
        v4f t38 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0);
        v4f t39 = vfmaq_laneq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0);
        v4f t40 = vfmaq_laneq_f32(t35, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0);
        v4f t41 = vfmaq_laneq_f32(t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0);
        v4f t42 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0);
        v4f t43 = vfmaq_laneq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0);
        f32 v18 = At<f32>((void*)t2, 0x0);
        v4f t44 = vsetq_lane_f32(v18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 t45 = (u64)(t1 + 0x20ull);
        f32 v19 = At<f32>((void*)t45, 0x0);
        v4f t46 = vsetq_lane_f32(v19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 t47 = (u64)(t1 + 0x24ull);
        f32 v20 = At<f32>((void*)t47, 0x0);
        v4f t48 = vsetq_lane_f32(v20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t49 = vaddq_f32(t44, t42);
        v4f t50 = vaddq_f32(t46, t43);
        At<u64>(a1, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0);
        At<u64>(a1, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 1);
        At<u64>(a1, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t50), 0);
        At<u64>(a1, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t50), 1);
        v4f t51 = vaddq_f32(t48, t41);
        At<u64>(a1, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 0);
        At<u64>(a1, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 1);
    }
    u64 v21 = (u64)(s16)At<u16>((void*)v0, 0x28);
    u64 t52 = (u64)(v0 + v21);
    u32 v22 = (u32)self->mUnk00;
    u64 v23 = At<u64>((void*)t52, 0x10);
    if (!(v22 != 0)) {
        f32 v24 = At<f32>((void*)v23, 0x30);
        f32 v25 = At<f32>(a1, 0x40);
        f32 v26 = At<f32>(a1, 0x44);
        f32 t53 = v24 * v25;
        At<f32>(a1, 0x40) = t53;
        f32 v27 = At<f32>((void*)v23, 0x30);
        [[gnu::nodebug]] f32 t54 = v27 * v26;
        At<f32>(a1, 0x44) = t54;
        f32 v28 = At<f32>(a1, 0x48);
        f32 v29 = At<f32>((void*)v23, 0x30);
        f32 t55 = v29 * v28;
        At<f32>(a1, 0x48) = t55;
        f32 v30 = At<f32>(a1, 0x50);
        f32 v31 = At<f32>(a1, 0x54);
        f32 v32 = At<f32>((void*)v23, 0x34);
        [[gnu::nodebug]] f32 t56 = v32 * v30;
        f32 v33 = At<f32>(a1, 0x58);
        At<f32>(a1, 0x50) = t56;
        f32 v34 = At<f32>((void*)v23, 0x34);
        f32 t57 = v34 * v31;
        At<f32>(a1, 0x54) = t57;
        f32 v35 = At<f32>((void*)v23, 0x34);
        f32 t58 = v35 * v33;
        At<f32>(a1, 0x58) = t58;
        f32 v36 = At<f32>(a1, 0x60);
        f32 v37 = At<f32>(a1, 0x64);
        f32 v38 = At<f32>((void*)v23, 0x38);
        f32 t59 = v38 * v36;
        At<f32>(a1, 0x60) = t59;
        f32 v39 = At<f32>((void*)v23, 0x38);
        f32 t60 = v39 * v37;
        At<f32>(a1, 0x64) = t60;
        f32 v40 = At<f32>(a1, 0x68);
        f32 v41 = At<f32>((void*)v23, 0x38);
        f32 t61 = v41 * v40;
        At<f32>(a1, 0x68) = t61;
    }
    f32 v42 = At<f32>((void*)v23, 0x30);
    f32 v43 = At<f32>(a1, 0x4C);
    f32 t62 = v42 * v43;
    At<f32>(a1, 0x4C) = t62;
    f32 v44 = At<f32>(a1, 0x5C);
    f32 v45 = At<f32>((void*)v23, 0x34);
    [[gnu::nodebug]] f32 t63 = v45 * v44;
    f32 v46 = At<f32>(a1, 0x6C);
    At<f32>(a1, 0x5C) = t63;
    f32 v47 = At<f32>((void*)v23, 0x38);
    u64 v48 = At<u64>(a1, 0x40);
    u64 v49 = At<u64>(a1, 0x48);
    f32 t64 = v47 * v46;
    At<f32>(a1, 0x6C) = t64;
    u64 v50 = At<u64>((void*)v23, 0x20);
    u64 v51 = At<u64>((void*)v23, 0x28);
    u64 v52 = At<u64>((void*)v23, 0x0);
    u64 v53 = At<u64>((void*)v23, 0x8);
    u64 v54 = At<u64>((void*)v23, 0x10);
    u64 v55 = At<u64>((void*)v23, 0x18);
    u64 v56 = At<u64>(a1, 0x50);
    u64 v57 = At<u64>(a1, 0x58);
    u64 v58 = At<u64>(a1, 0x60);
    u64 v59 = At<u64>(a1, 0x68);
    v4f t65 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
    v4f t66 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
    v4f t67 = vfmaq_laneq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 1);
    v4f t68 = vfmaq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 1);
    v4f t69 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
    v4f t70 = vfmaq_laneq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 1);
    v4f t71 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 3);
    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(t71, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t73 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 3);
    v4f t74 = vfmaq_laneq_f32(t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 2);
    v4f t75 = vfmaq_laneq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 2);
    v4f t76 = vfmaq_laneq_f32(t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 2);
    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(t73, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t78 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 3);
    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(t78, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t80 = vaddq_f32(t72, t74);
    v4f t81 = vaddq_f32(t77, t75);
    v4f t82 = vaddq_f32(t79, t76);
    At<u64>(a1, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t80), 0);
    At<u64>(a1, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t80), 1);
    At<u64>(a1, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 0);
    At<u64>(a1, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 1);
    At<u64>(a1, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 0);
    At<u64>(a1, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 1);
    new ((frame + 0x8)) Result(Fn_DecomposeTransform((u8*)a1 + 0x40));
    f64 v60 = At<f64>(frame, 0x8);
    At<f64>((void*)v1, 0x0) = v60;
    f64 v61 = At<f64>(frame, 0x10);
    At<f64>((void*)v1, 0x8) = v61;
    f64 v62 = At<f64>(frame, 0x18);
    At<f64>((void*)v1, 0x10) = v62;
    f64 v63 = At<f64>(frame, 0x20);
    At<f64>((void*)v1, 0x18) = v63;
    f64 v64 = At<f64>(frame, 0x28);
    At<f64>((void*)v1, 0x20) = v64;
    u32 v65 = (u32)self->mUnk01;
    u64 t83 = (u64)(G_71017B45E0) + ((u64)v65 << 3);
    u64 v66 = At<u64>((void*)t83, 0x0);
    return ((u32 (*)(void*, void*, u64, f64))v66)((u8*)self + 0x2, a1, v1, v64);
}
