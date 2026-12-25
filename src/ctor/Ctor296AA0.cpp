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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71018745F0[] __asm__("g_71018745F0");
Result Fn_NodeMatrixA7714(void*, u64) __asm__("_Z15NodeMatrixA7714PKhj");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj296AA0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u8 mPad48[0x90];
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
};

void Init296AA0(Obj296AA0* self, u64 a1, u8* a2, f32 f0);

// 0x7100296AA0
void Init296AA0(Obj296AA0* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 loc0[0x30];
    alignas(16) u8 loc30[0x40];
    f32 v0 = self->mUnkD8;
    f32 v1 = self->mUnkDC;
    f32 t0 = __builtin_elementwise_fma(f0, v1, v0);
    f32 v2 = G_71013BEE04;
    f32 v3 = G_71013BE478;
    f32 t1 = t0 * v2;
    f32 t2 = __builtin_bit_cast(f32, (u32)(t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1));
    f32 t3 = (f32)__builtin_bit_cast(s32, t2);
    f32 t4 = __builtin_elementwise_fma(-(t3), v3, t0);
    f32 t5 = t4 + v3;
    f32 t6 = (t4 < 0.0f) ? t5 : t4;
    f32 t7 = t6 * 0.5f;
    self->mUnkD8 = t6;
    f32 r0 = Fn_cosf(t7);
    f32 r1 = Fn_sinf(t7);
    u32 v4 = self->mUnk08;
    f32 t8 = r1 * 0.0f;
    u32 t9 = (u32)(v4 & 0xE00000u);
    u32 t10 = (u32)((((u64)v4 != 0xFFFFFFFFull) ? t9 == 0x400000u : 0) ? 1 : 0);
    u64 m0;
    void* m1;
    if (((u64)v4 != 0xFFFFFFFFull) ? t9 != 0x400000u : 1) {
        m0 = (u64)(u64)G_71018745F0;
        m1 = a2;
    } else {
        u32 v5 = (u32)At<u16>(a2, 0x16);
        u64 t11 = (u64)((u64)v4 & 0x3Full);
        u64 t12 = (u64)((u64)(u64)a2 + (u64)v5);
        u64 v6 = At<u64>((void*)t12, 0x40);
        u64 t13 = (u64)&((u64*)(v6))[t11];
        u64 v7 = At<u64>((void*)t13, 0x0);
        u64 t14 = (u64)(((u64)v4 >> 6) & 0x3FF);
        u64 t15 = (u64)&((u64*)(v7))[t14];
        u64 t16 = (u64)(t15 + 0x4ull);
        m0 = t16;
        m1 = a2;
    }
    f32 v8 = At<f32>((void*)m0, 0x0);
    f32 v9 = At<f32>((void*)m0, 0x4);
    f32 v10 = At<f32>((void*)m0, 0x8);
    f32 v11 = At<f32>((void*)m0, 0xC);
    f32 t17 = r0 * v9;
    f32 t18 = r0 * v11;
    f64 v12 = G_71013BF2E0;
    f32 t19 = __builtin_elementwise_fma(v8, r1, t17);
    f32 t20 = r0 * v10;
    f32 t21 = __builtin_elementwise_fma(v8, t8, t20);
    f32 t22 = __builtin_elementwise_fma(v8, t8, t18);
    f32 t23 = t8 * v10;
    f32 t24 = __builtin_elementwise_fma(v9, r1, t23);
    f32 t25 = __builtin_elementwise_fma(v10, t8, t19);
    f32 t26 = __builtin_elementwise_fma(v11, r1, t21);
    f32 t27 = __builtin_elementwise_fma(v9, t8, t22);
    f32 t28 = __builtin_elementwise_fma(-(t8), v11, t25);
    f32 t29 = __builtin_elementwise_fma(-(t8), v9, t26);
    f32 t30 = __builtin_elementwise_fma(v11, t8, t24);
    f32 t31 = __builtin_elementwise_fma(-(r1), v10, t27);
    f32 t32 = __builtin_elementwise_fma(v8, r0, -(t30));
    v4f t33 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t34 = t29 * t29;
    f32 t35 = __builtin_elementwise_fma(t28, t28, t34);
    f32 t36 = __builtin_elementwise_fma(t31, t31, t35);
    f32 t37 = __builtin_elementwise_fma(t32, t32, t36);
    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t33, 0);
    v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
    f64 v13 = At<f64>((void*)m0, 0x10);
    f64 v14 = At<f64>((void*)m0, 0x18);
    f64 v15 = At<f64>((void*)m0, 0x20);
    f32 t47 = t32 * vgetq_lane_f32(t46, 0);
    f32 t48 = t28 * vgetq_lane_f32(t46, 0);
    f32 t49 = t29 * vgetq_lane_f32(t46, 0);
    f32 t50 = t31 * vgetq_lane_f32(t46, 0);
    At<f32>(loc30, 0x8) = t47;
    At<f32>(loc30, 0xC) = t48;
    At<f32>(loc30, 0x0) = t49;
    At<f32>(loc30, 0x4) = t50;
    if (!(t10 == 0)) {
        u32 v16 = (u32)At<u16>((void*)m1, 0x16);
        u32 t51 = (u32)(v4 & 0x3Fu);
        u32 t52 = (u32)((v4 >> 6) & 0x3FF);
        f64 v17 = At<f64>(loc30, 0x8);
        u64 t53 = (u64)((u64)(u64)m1 + (u64)v16);
        u64 v18 = At<u64>((void*)t53, 0x40);
        u64 t54 = (u64)&((u64*)(v18))[(u64)(u32)t51];
        u64 v19 = At<u64>((void*)t54, 0x0);
        u64 t55 = (u64)&((u64*)(v19))[(u64)(u32)t52];
        At<f64>((void*)t55, 0x4) = v17;
        f64 v20 = At<f64>(loc30, 0x0);
        At<f64>((void*)t55, 0x14) = v13;
        At<f64>((void*)t55, 0x1C) = v14;
        At<f64>((void*)t55, 0x24) = v15;
        At<f64>((void*)t55, 0xC) = v20;
        u32 v21 = At<u32>((void*)t53, 0x4);
        u32 t56 = (u32)(v21 | 0x80u);
        At<u32>((void*)t53, 0x4) = t56;
    }
    u32 v22 = self->mUnk0C;
    new ((loc0 + 0x0)) Result(Fn_NodeMatrixA7714(m1, (u64)v22));
    f32 v23 = At<f32>(loc0, 0x0);
    f32 v24 = At<f32>(loc0, 0x10);
    f32 v25 = At<f32>(loc0, 0x20);
    f32 v26 = At<f32>(loc0, 0x28);
    f32 t57 = -(v23);
    f32 t58 = -(v24);
    f32 t59 = -(v25);
    f32 v27 = At<f32>(loc0, 0x8);
    f32 v28 = At<f32>(loc0, 0xC);
    u32 v29 = self->mUnk10;
    v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 1);
    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t61, 1);
    f32 t66 = -(v26);
    v4f t67 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t64)), vdup_n_f32(0));
    v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t65, 2);
    v4f t69 = vcombine_f32(vpadd_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
    v4f t70 = vcombine_f32(vrsqrte_f32(vget_low_f32(t69)), vdup_n_f32(0));
    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
    v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
    v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t74)), vdup_n_f32(0));
    f32 t76 = -(v27);
    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
    v4f t78 = vmulxq_laneq_f32(t68, t77, 0);
    f32 t79 = t66 * vgetq_lane_f32(t78, 0);
    f32 v30 = At<f32>(loc0, 0x18);
    f32 v31 = At<f32>(loc0, 0x1C);
    f32 t80 = -(v30);
    f32 t81 = __builtin_elementwise_fma(v27, vgetq_lane_f32(t78, 2), t79);
    f32 t82 = t80 * vgetq_lane_f32(t78, 2);
    f32 t83 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t78, 1), t82);
    f32 t84 = t76 * vgetq_lane_f32(t78, 1);
    f32 t85 = __builtin_elementwise_fma(v30, vgetq_lane_f32(t78, 0), t84);
    v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 1);
    v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t86, 1);
    f32 t92 = -(vgetq_lane_f32(t78, 0));
    v4f t93 = vcombine_f32(vget_low_f32(vaddq_f32(t88, t90)), vdup_n_f32(0));
    v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t91, 2);
    v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
    v4f t96 = vcombine_f32(vrsqrte_f32(vget_low_f32(t95)), vdup_n_f32(0));
    v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
    v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
    v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
    v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t100)), vdup_n_f32(0));
    f32 t102 = vgetq_lane_f32(t78, 2);
    v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
    f32 t104 = vgetq_lane_f32(t78, 1);
    v4f t105 = vmulxq_laneq_f32(t94, t103, 0);
    f32 t106 = -(t102);
    f32 t107 = -(t104);
    self->mUnk34 = v31;
    self->mUnk38 = t106;
    f32 t108 = t106 * vgetq_lane_f32(t105, 0);
    self->mUnk2C = vgetq_lane_f32(t105, 1);
    self->mUnk18 = t92;
    self->mUnk1C = vgetq_lane_f32(t105, 0);
    f32 t109 = t107 * vgetq_lane_f32(t105, 2);
    f32 t110 = __builtin_elementwise_fma(t102, vgetq_lane_f32(t105, 1), t109);
    f32 t111 = t92 * vgetq_lane_f32(t105, 1);
    f32 t112 = __builtin_elementwise_fma(t104, vgetq_lane_f32(t105, 0), t111);
    self->mUnk24 = v28;
    self->mUnk28 = t107;
    f32 v32 = At<f32>(loc0, 0x2C);
    self->mUnk3C = vgetq_lane_f32(t105, 2);
    f32 t113 = __builtin_elementwise_fma(vgetq_lane_f32(t78, 0), vgetq_lane_f32(t105, 2), t108);
    self->mUnk20 = t110;
    self->mUnk40 = t112;
    self->mUnk44 = v32;
    self->mUnk30 = t113;
    new ((loc0 + 0x0)) Result(Fn_NodeMatrixA7714(m1, (u64)v29));
    Fn_memcpy((u8*)self + 0x48, (loc0 + 0x0), 0x30);
}
