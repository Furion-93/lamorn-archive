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

extern const f32 G_71013BE750 __asm__("g_71013BE750");
extern const f32 G_71013BED4C __asm__("g_71013BED4C");
u64 Fn_71002C5704(void*, void*) __asm__("Fn_71002C5704");

struct Obj2C53F4 {
    u8 mData[1];
};

struct Ret2C53F4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Ret2C53F4 Init2C53F4(Obj2C53F4* self, u64 a1, u8* a2, f32 f0);

// 0x71002C53F4
Ret2C53F4 Init2C53F4(Obj2C53F4* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x160];
    Ret2C53F4 ret;
    u64 v0 = At<u64>(a2, 0x158);
    u64 v1 = At<u64>(a2, 0x160);
    At<f32>(frame, 0xDC) = f0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    f64 v2 = At<f64>(a2, 0x18);
    f64 v3 = At<f64>(a2, 0x20);
    f64 v4 = At<f64>(a2, 0x110);
    f64 v5 = At<f64>(a2, 0x118);
    f32 v6 = At<f32>(a2, 0x38);
    f32 v7 = At<f32>(a2, 0x3C);
    f64 t4 = v3 - v5;
    f64 v8 = At<f64>(a2, 0x120);
    f32 t5 = v7 + v7;
    f64 t6 = v2 - v4;
    f64 v9 = At<f64>(a2, 0x28);
    f32 t7 = v6 + v6;
    f32 t8 = (f32)t4;
    f64 t9 = v9 - v8;
    f32 v10 = At<f32>(a2, 0x30);
    f32 v11 = At<f32>(a2, 0x34);
    f32 t10 = (f32)t6;
    f32 t11 = v11 + v11;
    f32 t12 = v10 * t7;
    f32 t13 = (f32)t9;
    f32 t14 = v11 * t11;
    f32 t15 = t11 * v6;
    f32 t16 = v6 * t7;
    f32 t17 = v10 * t11;
    f32 t18 = v10 * t5;
    f32 t19 = t11 * v7;
    f32 t20 = t7 * v7;
    f32 t21 = v7 * t5;
    f32 t22 = 1.0f - t16;
    f32 t23 = 1.0f - t14;
    f32 t24 = t15 - t18;
    f32 t25 = t19 + t12;
    f32 t26 = t15 + t18;
    f32 t27 = t20 - t17;
    f32 t28 = t19 - t12;
    f32 t29 = t17 + t20;
    f32 t30 = t22 - t21;
    f32 t31 = t23 - t21;
    f32 t32 = t23 - t16;
    At<f32>(frame, 0xB4) = t25;
    At<f32>(frame, 0xB8) = t10;
    At<f32>(frame, 0xC4) = t27;
    At<f32>(frame, 0xC8) = t8;
    At<f32>(frame, 0xCC) = t28;
    At<f32>(frame, 0xD0) = t29;
    At<f32>(frame, 0xAC) = t30;
    At<f32>(frame, 0xB0) = t24;
    At<f32>(frame, 0xBC) = t26;
    At<f32>(frame, 0xC0) = t31;
    At<f32>(frame, 0xD4) = t32;
    At<f32>(frame, 0xD8) = t13;
    u64 v12 = At<u64>((void*)v0, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    new ((frame + 0x90)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v13)(v0, (frame + 0xAC), t10, t8, t13, t26, t32, t28, t16, t31));
    u64 v14 = At<u64>(a2, 0x168);
    f32 v15 = At<f32>(frame, 0xDC);
    u64 v16 = At<u64>((void*)v14, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x20);
    new ((frame + 0x5C)) Result(((Result (*)(u64, u64, void*, u64, f32))v17)(v14, a1, a2, 0x7, v15));
    f32 v18 = At<f32>(frame, 0x6C);
    f32 v19 = At<f32>(frame, 0x70);
    f32 v20 = At<f32>(frame, 0x74);
    f32 v21 = At<f32>(frame, 0x64);
    f32 v22 = At<f32>(frame, 0x68);
    f32 t33 = v19 + v19;
    f32 t34 = v18 + v18;
    f32 t35 = v20 + v20;
    f32 t36 = v22 * t33;
    f32 t37 = v18 * t34;
    f32 t38 = t34 * v19;
    f32 t39 = v19 * t33;
    f32 t40 = v22 * t34;
    f32 t41 = v22 * t35;
    f32 t42 = t34 * v20;
    f32 t43 = t33 * v20;
    f32 t44 = v20 * t35;
    f32 t45 = 1.0f - t39;
    f32 t46 = 1.0f - t37;
    f32 t47 = t38 - t41;
    f32 t48 = t42 + t36;
    f32 t49 = t38 + t41;
    f32 t50 = t43 - t40;
    f32 t51 = t42 - t36;
    f32 v23 = At<f32>(frame, 0x5C);
    f32 v24 = At<f32>(frame, 0x60);
    f32 t52 = t40 + t43;
    f32 t53 = t45 - t44;
    f32 t54 = t46 - t44;
    f32 t55 = t46 - t39;
    At<f32>(frame, 0x34) = t48;
    At<f32>(frame, 0x38) = v23;
    At<f32>(frame, 0x44) = t50;
    At<f32>(frame, 0x48) = v24;
    At<f32>(frame, 0x4C) = t51;
    At<f32>(frame, 0x50) = t52;
    At<f32>(frame, 0x2C) = t53;
    At<f32>(frame, 0x30) = t47;
    At<f32>(frame, 0x3C) = t49;
    At<f32>(frame, 0x40) = t54;
    At<f32>(frame, 0x54) = t55;
    At<f32>(frame, 0x58) = v21;
    u64 v25 = At<u64>((void*)v0, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x10);
    new ((frame + 0x0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v26)(v0, (frame + 0x2C), t55, t39, t51, t52, t54, t53, t49, v21));
    u32 v27 = At<u32>(frame, 0x8);
    u32 v28 = At<u32>(frame, 0xA4);
    At<void*>(frame, 0x20) = (frame + 0x90);
    f64 v29 = At<f64>(frame, 0x9C);
    f64 v30 = At<f64>(frame, 0x0);
    v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t57 = __builtin_bit_cast(f64, (u64)v27);
    f64 t58 = __builtin_bit_cast(f64, (u64)v28);
    v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0))), 1));
    u64 v31 = At<u64>(frame, 0x90);
    u64 v32 = At<u64>(frame, 0x98);
    u32 v33 = At<u32>(frame, 0x14);
    f64 v34 = At<f64>(frame, 0xC);
    v4f t61 = vcombine_f32(vget_low_f32(vmaxq_f32(t56, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<f64>(frame, 0x9C) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
    At<u64>(frame, 0x0) = a1;
    At<void*>(frame, 0x8) = (frame + 0xDC);
    At<void*>(frame, 0x10) = (frame + 0xAC);
    At<void*>(frame, 0x18) = (frame + 0x2C);
    v4f t62 = vsetq_lane_f32(0.0f, t59, 1);
    v4f t63 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t60);
    f64 t64 = __builtin_bit_cast(f64, (u64)v33);
    u64 t65 = (u64)((u64)(u64)((frame + 0x90)) | 0x8ull);
    v4f t66 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
    v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0), vreinterpretq_u64_f32(t56), 1));
    At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
    At<f32>((void*)t65, 0x0) = vgetq_lane_f32(t63, 2);
    u64 v35 = At<u64>(frame, 0x90);
    u64 v36 = At<u64>(frame, 0x98);
    At<f64>(frame, 0x9C) = vgetq_lane_f64(vreinterpretq_f64_f32(t61), 0);
    v4f t68 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), t66);
    At<f32>((void*)t65, 0x0) = vgetq_lane_f32(t68, 2);
    v4f t69 = vmaxq_f32(t67, t66);
    At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t68), 0);
    At<f32>(frame, 0xA4) = vgetq_lane_f32(t69, 2);
    Fn_71002C5704((frame + 0x0), (u8*)self + 0x8);
    u64 r4 = Fn_71002C5704((frame + 0x0), (u8*)self + 0x48);
    f32 v37 = At<f32>(frame, 0x90);
    f32 v38 = At<f32>(frame, 0x94);
    f32 v39 = G_71013BE750;
    f32 t70 = v37 + v39;
    f32 v40 = At<f32>(frame, 0x98);
    f32 v41 = At<f32>(frame, 0x9C);
    f32 t71 = v38 + v39;
    f32 t72 = v40 + v39;
    f32 v42 = G_71013BED4C;
    f32 t73 = v41 + v42;
    f32 v43 = At<f32>(frame, 0xA0);
    f32 v44 = At<f32>(frame, 0xA4);
    f32 t74 = v43 + v42;
    ret.mUnk00 = t70;
    ret.mUnk04 = t71;
    ret.mUnk08 = t72;
    ret.mUnk0C = t73;
    f32 t75 = v44 + v42;
    ret.mUnk10 = t74;
    ret.mUnk14 = t75;
    u32 m2;
    u32 t77 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t77;
    u64 m11;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v45 = At<u64>((void*)v1, 0x0);  // cold
        u64 v46 = At<u64>((void*)v45, 0x8);  // cold
        u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v46)(v1, t75, t70, t71, v42, t73, t74, v44);  // cold
        m11 = r5;  // cold
    } else {
        m11 = r4;
    }
    return ret;
}
