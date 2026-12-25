// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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


struct Obj1BCC00 {
    u8 mData[1];
};

struct Ret1BCC00 {
    u8 mPad0[0x18];
};

Ret1BCC00 Fn_71001BCC00(Obj1BCC00* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71001BCC00");

// 0x71001BCC00
Ret1BCC00 Fn_71001BCC00(Obj1BCC00* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x80];
    Ret1BCC00 ret;
    f32 v0 = At<f32>(a1, 0x38);
    f32 v1 = At<f32>(a1, 0x3C);
    f32 v2 = At<f32>(a1, 0x30);
    f32 v3 = At<f32>(a1, 0x34);
    f64 v4 = At<f64>(a1, 0x28);
    f64 v5 = At<f64>(a1, 0x120);
    f32 t0 = v3 + v3;
    f32 t1 = v1 + v1;
    u64 v6 = At<u64>(a2, 0x0);
    f32 t2 = v0 + v0;
    f64 v7 = At<f64>(a1, 0x18);
    f64 v8 = At<f64>(a1, 0x20);
    f64 v9 = At<f64>(a1, 0x110);
    f64 v10 = At<f64>(a1, 0x118);
    f64 t3 = v8 - v10;
    f64 t4 = v4 - v5;
    f64 t5 = v7 - v9;
    f32 t6 = v3 * t0;
    f32 t7 = v2 * t0;
    f32 t8 = (f32)t3;
    f32 t9 = v0 * t2;
    f32 t10 = v2 * t2;
    f32 t11 = v2 * t1;
    f32 t12 = t0 * v0;
    f32 t13 = t0 * v1;
    f32 t14 = t2 * v1;
    f32 t15 = v1 * t1;
    f32 t16 = (f32)t4;
    f32 t17 = (f32)t5;
    f32 t18 = 1.0f - t6;
    f32 t19 = 1.0f - t9;
    f32 t20 = t12 - t11;
    f32 t21 = t13 + t10;
    f32 t22 = t12 + t11;
    f32 t23 = t14 - t7;
    f32 t24 = t13 - t10;
    f32 t25 = t7 + t14;
    f32 t26 = t19 - t15;
    f32 t27 = t18 - t15;
    f32 t28 = t18 - t9;
    At<f32>(frame, 0x64) = t23;
    At<f32>(frame, 0x68) = t8;
    At<f32>(frame, 0x6C) = t24;
    At<f32>(frame, 0x70) = t25;
    At<f32>(frame, 0x54) = t21;
    At<f32>(frame, 0x58) = t17;
    At<f32>(frame, 0x5C) = t22;
    At<f32>(frame, 0x60) = t27;
    At<f32>(frame, 0x74) = t28;
    At<f32>(frame, 0x78) = t16;
    At<f32>(frame, 0x4C) = t26;
    At<f32>(frame, 0x50) = t20;
    u64 v11 = At<u64>((void*)v6, 0x10);
    new (&ret) Result(((Result (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v11)(a2, (frame + 0x4C), t22, t28, t23, t27, t24, t25, t17, t8));
    u32 v12 = At<u32>(a1, 0x128);
    u64 v13 = At<u64>(a1, 0x168);
    if ((u32)(v12 + 0x1u) != 0) {
        u64 v14 = At<u64>((void*)v13, 0x0);  // cold
        u64 v15 = At<u64>((void*)v14, 0x20);  // cold
        new ((frame + 0x4C)) Result(((Result (*)(u64, void*, void*, u64, f32))v15)(v13, self, a1, 0x2, f0));  // cold
        f32 v16 = At<f32>(frame, 0x5C);  // cold
        f32 v17 = At<f32>(frame, 0x60);  // cold
        f32 v18 = At<f32>(frame, 0x64);  // cold
        f32 t29 = v17 + v17;  // cold
        f32 v19 = At<f32>(frame, 0x54);  // cold
        f32 v20 = At<f32>(frame, 0x58);  // cold
        u64 v21 = At<u64>(a2, 0x0);  // cold
        f32 t30 = v16 + v16;  // cold
        f32 t31 = v18 + v18;  // cold
        f32 t32 = v17 * t29;  // cold
        f32 t33 = v20 * t29;  // cold
        f32 t34 = t29 * v18;  // cold
        f32 t35 = v16 * t30;  // cold
        f32 t36 = v20 * t30;  // cold
        f32 t37 = v20 * t31;  // cold
        f32 t38 = t30 * v17;  // cold
        f32 t39 = t30 * v18;  // cold
        f32 t40 = v18 * t31;  // cold
        f32 t41 = 1.0f - t32;  // cold
        f32 t42 = 1.0f - t35;  // cold
        f32 t43 = t38 - t37;  // cold
        f32 t44 = t39 + t33;  // cold
        f32 t45 = t38 + t37;  // cold
        f32 t46 = t34 - t36;  // cold
        f32 t47 = t39 - t33;  // cold
        f32 t48 = t36 + t34;  // cold
        f32 t49 = t41 - t40;  // cold
        f32 t50 = t42 - t40;  // cold
        f32 t51 = t42 - t32;  // cold
        At<f32>(frame, 0x20) = t47;  // cold
        At<f32>(frame, 0x24) = t48;  // cold
        At<f32>(frame, 0x0) = t49;  // cold
        At<f32>(frame, 0x4) = t43;  // cold
        f32 v22 = At<f32>(frame, 0x4C);  // cold
        f32 v23 = At<f32>(frame, 0x50);  // cold
        At<f32>(frame, 0x10) = t45;  // cold
        At<f32>(frame, 0x14) = t50;  // cold
        At<f32>(frame, 0x28) = t51;  // cold
        At<f32>(frame, 0x2C) = v19;  // cold
        At<f32>(frame, 0x18) = t46;  // cold
        At<f32>(frame, 0x1C) = v23;  // cold
        u64 v24 = At<u64>((void*)v21, 0x10);  // cold
        At<f32>(frame, 0x8) = t44;  // cold
        At<f32>(frame, 0xC) = v22;  // cold
        new ((frame + 0x30)) Result(((Result (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v24)(a2, (frame + 0x0), t51, t45, t50, t47, t48, v22, t32, t46));  // cold
        u32 v25 = At<u32>(frame, 0x38);  // cold
        f64 v26 = At<f64>(&ret, 0xC);  // cold
        f64 v27 = At<f64>(frame, 0x30);  // cold
        v4f t52 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        f64 t53 = __builtin_bit_cast(f64, (u64)v25);  // cold
        u64 v28 = At<u64>(&ret, 0x0);  // cold
        u64 v29 = At<u64>(&ret, 0x8);  // cold
        u32 v30 = At<u32>(&ret, 0x14);  // cold
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t52), 0);  // cold
        v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0))), 1));  // cold
        u32 v31 = At<u32>(frame, 0x44);  // cold
        v4f t55 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t54);  // cold
        f64 t56 = __builtin_bit_cast(f64, (u64)v30);  // cold
        v4f t57 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);  // cold
        f64 v32 = At<f64>(frame, 0x3C);  // cold
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t55, 2);  // cold
        f64 t58 = __builtin_bit_cast(f64, (u64)v31);  // cold
        v4f t59 = vsetq_lane_f32(0.0f, t57, 1);  // cold
        v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0))), 1));  // cold
        u64 v33 = At<u64>(&ret, 0x0);  // cold
        u64 v34 = At<u64>(&ret, 0x8);  // cold
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t60), 0);  // cold
        v4f t62 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t59), 0), vreinterpretq_u64_f32(t52), 1));  // cold
        v4f t63 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), t61);  // cold
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);  // cold
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t63, 2);  // cold
        v4f t64 = vmaxq_f32(t62, t61);  // cold
        At<f32>(&ret, 0x14) = vgetq_lane_f32(t64, 2);  // cold
    }
    u64 v35 = At<u64>((void*)v13, 0x0);
    u64 v36 = At<u64>((void*)v35, 0x20);
    new ((frame + 0x4C)) Result(((Result (*)(u64, void*, void*, u64, f32, f32, f32, f32, f32))v36)(v13, self, a1, 0x7, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4)));
    f32 v37 = At<f32>(frame, 0x5C);
    f32 v38 = At<f32>(frame, 0x60);
    f32 v39 = At<f32>(frame, 0x64);
    f32 t65 = v38 + v38;
    f32 v40 = At<f32>(frame, 0x54);
    f32 v41 = At<f32>(frame, 0x58);
    u64 v42 = At<u64>(a2, 0x0);
    f32 t66 = v37 + v37;
    f32 t67 = v39 + v39;
    f32 t68 = v38 * t65;
    f32 t69 = v41 * t65;
    f32 t70 = t65 * v39;
    f32 t71 = v37 * t66;
    f32 t72 = v41 * t66;
    f32 t73 = v41 * t67;
    f32 t74 = t66 * v38;
    f32 t75 = t66 * v39;
    f32 t76 = v39 * t67;
    f32 t77 = 1.0f - t68;
    f32 t78 = 1.0f - t71;
    f32 t79 = t74 - t73;
    f32 t80 = t75 + t69;
    f32 t81 = t74 + t73;
    f32 t82 = t70 - t72;
    f32 t83 = t75 - t69;
    f32 t84 = t72 + t70;
    f32 t85 = t77 - t76;
    f32 t86 = t78 - t76;
    f32 t87 = t78 - t68;
    At<f32>(frame, 0x20) = t83;
    At<f32>(frame, 0x24) = t84;
    At<f32>(frame, 0x0) = t85;
    At<f32>(frame, 0x4) = t79;
    f32 v43 = At<f32>(frame, 0x4C);
    f32 v44 = At<f32>(frame, 0x50);
    At<f32>(frame, 0x10) = t81;
    At<f32>(frame, 0x14) = t86;
    At<f32>(frame, 0x28) = t87;
    At<f32>(frame, 0x2C) = v40;
    At<f32>(frame, 0x18) = t82;
    At<f32>(frame, 0x1C) = v44;
    u64 v45 = At<u64>((void*)v42, 0x10);
    At<f32>(frame, 0x8) = t80;
    At<f32>(frame, 0xC) = v43;
    new ((frame + 0x30)) Result(((Result (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v45)(a2, (frame + 0x0), t87, t81, t86, t83, t84, v43, t68, t82));
    u32 v46 = At<u32>(frame, 0x38);
    f64 v47 = At<f64>(&ret, 0xC);
    f64 v48 = At<f64>(frame, 0x30);
    v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t89 = __builtin_bit_cast(f64, (u64)v46);
    u64 v49 = At<u64>(&ret, 0x0);
    u64 v50 = At<u64>(&ret, 0x8);
    u32 v51 = At<u32>(&ret, 0x14);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t88), 0);
    v4f t90 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0))), 1));
    u32 v52 = At<u32>(frame, 0x44);
    v4f t91 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), t90);
    f64 t92 = __builtin_bit_cast(f64, (u64)v51);
    v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0);
    f64 v53 = At<f64>(frame, 0x3C);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t91, 2);
    f64 t94 = __builtin_bit_cast(f64, (u64)v52);
    v4f t95 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t96 = vsetq_lane_f32(0.0f, t93, 1);
    v4f t97 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0))), 1));
    u64 v54 = At<u64>(&ret, 0x0);
    u64 v55 = At<u64>(&ret, 0x8);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t95), 0);
    v4f t98 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t96), 0), vreinterpretq_u64_f32(t88), 1));
    v4f t99 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), t97);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t99), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t99, 2);
    v4f t100 = vmaxq_f32(t98, t97);
    At<f32>(&ret, 0x14) = vgetq_lane_f32(t100, 2);
    return ret;
}
