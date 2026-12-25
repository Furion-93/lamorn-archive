// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE65C[] __asm__("g_71013BE65C") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEA84[] __asm__("g_71013BEA84") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEDBC[] __asm__("g_71013BEDBC") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u32 Fn_71003715DC(void*, void*, f32, f32, f32, f32) __asm__("Fn_71003715DC");

struct ObjB9E7C4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x7];
    u8 mUnk77;  // 0x77
    u8 mUnk78;  // 0x78
    u8 mUnk79;  // 0x79
};

u32 InitB9E7C4(ObjB9E7C4* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100B9E7C4
u32 InitB9E7C4(ObjB9E7C4* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (frame + 0x30));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x50);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x20));
    u64 v6 = self->mUnk28;
    At<u64>(frame, 0x58) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (frame + 0x5C));
    u64 v9 = self->mUnk30;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (frame + 0x58));
    u32 v12 = (u32)self->mUnk78;
    At<u32>(frame, 0x1C) = v12;
    u32 m6;
    if (v12 == 0) {
        u64 v13 = self->mUnk38;  // cold
        u64 v14 = At<u64>((void*)v13, 0x0);  // cold
        u64 v15 = At<u64>((void*)v14, 0x20);  // cold
        ((void (*)(u64, void*, u64, void*))v15)(v13, a1, (u64)(u32)a2, (frame + 0x1C));  // cold
        u32 v16 = At<u32>(frame, 0x1C);  // cold
        m6 = v16;  // cold
    } else {
        m6 = v12;
    }
    u64 v17 = self->mUnk40;
    u32 t0 = (u32)(((s32)m6 > (s32)0x1u) ? m6 : 0x0u + 1);
    At<u32>(frame, 0x18) = 0x0;
    At<u32>(frame, 0x1C) = t0;
    u64 v18 = At<u64>((void*)v17, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x28);
    ((void (*)(u64, void*, u64, void*))v19)(v17, a1, (u64)(u32)a2, (frame + 0x18));
    u64 v20 = self->mUnk48;
    At<u32>(frame, 0x14) = 0x0;
    u64 v21 = At<u64>((void*)v20, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x28);
    ((void (*)(u64, void*, u64, void*))v22)(v20, a1, (u64)(u32)a2, (frame + 0x14));
    u32 v23 = (u32)self->mUnk79;
    At<u32>(frame, 0x10) = v23;
    u32 m13;
    if (v23 == 0) {
        u64 v24 = self->mUnk50;  // warm 1
        u64 v25 = At<u64>((void*)v24, 0x0);  // warm 1
        u64 v26 = At<u64>((void*)v25, 0x20);  // warm 1
        ((void (*)(u64, void*, u64, void*))v26)(v24, a1, (u64)(u32)a2, (frame + 0x10));  // warm 1
        u32 v27 = At<u32>(frame, 0x10);  // warm 1
        m13 = v27;  // warm 1
    } else {
        m13 = v23;
    }
    u64 v28 = self->mUnk58;
    u32 t1 = (u32)(((s32)m13 > (s32)0x1u) ? m13 : 0x0u + 1);
    At<u32>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x10) = t1;
    u64 v29 = At<u64>((void*)v28, 0x0);
    u64 v30 = At<u64>((void*)v29, 0x28);
    ((void (*)(u64, void*, u64, void*))v30)(v28, a1, (u64)(u32)a2, (frame + 0xC));
    u64 v31 = self->mUnk60;
    At<u32>(frame, 0x8) = 0x0;
    u64 v32 = At<u64>((void*)v31, 0x0);
    u64 v33 = At<u64>((void*)v32, 0x28);
    ((void (*)(u64, void*, u64, void*))v33)(v31, a1, (u64)(u32)a2, (frame + 0x8));
    u64 v34 = self->mUnk68;
    At<u32>(frame, 0x4) = 0x0;
    u64 v35 = At<u64>((void*)v34, 0x0);
    u64 v36 = At<u64>((void*)v35, 0x28);
    Floats4f r10 = ((Floats4f (*)(u64, void*, u64, void*))v36)(v34, a1, (u64)(u32)a2, (frame + 0x4));
    u32 v37 = (u32)self->mUnk77;
    u32 m23;
    void* m20;
    if (((v37 >> 6) & 1) == 0) {
        u32 v38 = At<u32>(frame, 0x10);  // warm 2
        u32 v39 = At<u32>(frame, 0x1C);  // warm 2
        u32 t2 = (u32)(v39 * v38);  // warm 2
        u64 v40 = At<u64>(a1, 0x8);  // warm 2
        u64 v41 = At<u64>((void*)v40, 0x0);  // warm 2
        u64 v42 = At<u64>((void*)v41, 0x68);  // warm 2
        u32 r11 = ((u32 (*)(u64))v42)(v40);  // warm 2
        u32 t3 = (u32)(t2 == 0 ? 0 : ((s32)r11 == (u32)1 << 31 && (s32)t2 == -1) ? (s32)r11 : (s32)r11 / (s32)t2);  // warm 2
        u32 t4 = (u32)(r11 - t3 * t2);  // warm 2
        m23 = t4;  // warm 2
        m20 = a1;  // warm 2
    } else {
        u32 r12 = Fn_71003715DC((u8*)self + 0x70, a1, r10.f0, r10.f1, r10.f2, r10.f3);
        u32 t5 = (u32)(r12 & 0xFFu);
        m23 = t5;
        m20 = a1;
    }
    u32 v43 = At<u32>(frame, 0x10);
    f32 v44 = At<f32>(frame, 0x5C);
    f32 v45 = At<f32>(G_71013BEF24, 0);
    f32 t6 = v44 * v45;
    f32 v46 = At<f32>(G_71013BED30, 0);
    u32 t7 = (u32)(v43 == 0 ? 0 : ((s32)m23 == (u32)1 << 31 && (s32)v43 == -1) ? (s32)m23 : (s32)m23 / (s32)v43);
    f32 t8 = __builtin_fabsf(t6);
    f32 m24;
    if (t8 <= v46) {
        m24 = t6;
    } else {
        f32 v47 = At<f32>(G_71013BEE04, 0);
        f32 v48 = At<f32>(G_71013BEC34, 0);
        f32 t9 = t6 * v47;
        f32 t10 = __builtin_bit_cast(f32, (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9));
        f32 t11 = (f32)__builtin_bit_cast(s32, t10);
        f32 t12 = __builtin_elementwise_fma(t11, v48, t6);
        f32 t13 = t12 + v48;
        f32 v49 = At<f32>(G_71013BE478, 0);
        f32 v50 = At<f32>(G_71013BEB2C, 0);
        f32 t14 = t12 + v49;
        f32 t15 = t12 + v50;
        f32 t16 = v50 - t12;
        f32 t17 = (t16 >= 0.0f) ? t14 : t12;
        f32 t18 = (t15 >= 0.0f) ? t13 : t17;
        m24 = t18;
    }
    u32 t19 = (u32)(m23 - t7 * v43);
    f32 t20 = m24 * m24;
    f32 v51 = At<f32>(G_71013BE5A4, 0);
    f32 v52 = At<f32>(frame, 0x58);
    f32 v53 = At<f32>(G_71013BE69C, 0);
    f32 v54 = At<f32>(G_71013BE6E4, 0);
    f32 t21 = t20 * t20;
    f32 t22 = v52 * v45;
    f32 t23 = __builtin_elementwise_fma(t20, v51, 1.0f);
    f32 t24 = __builtin_elementwise_fma(t21, v53, t23);
    f32 t25 = __builtin_fabsf(t22);
    f32 t26 = t20 * t21;
    f32 m30;
    if (t25 <= v46) {
        m30 = t22;
    } else {
        f32 v55 = At<f32>(G_71013BEE04, 0);
        f32 v56 = At<f32>(G_71013BEC34, 0);
        f32 t27 = t22 * v55;
        f32 t28 = __builtin_bit_cast(f32, (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27));
        f32 t29 = (f32)__builtin_bit_cast(s32, t28);
        f32 t30 = __builtin_elementwise_fma(t29, v56, t22);
        f32 t31 = t30 + v56;
        f32 v57 = At<f32>(G_71013BE478, 0);
        f32 v58 = At<f32>(G_71013BEB2C, 0);
        f32 t32 = t30 + v57;
        f32 t33 = t30 + v58;
        f32 t34 = v58 - t30;
        f32 t35 = (t34 >= 0.0f) ? t32 : t30;
        f32 t36 = (t33 >= 0.0f) ? t31 : t35;
        m30 = t36;
    }
    f32 t37 = __builtin_elementwise_fma(t26, v54, t24);
    f32 t38 = t20 * t26;
    u64 v59 = At<u64>((void*)m20, 0x10);
    f32 t39 = m30 * m30;
    f32 v60 = At<f32>(G_71013BEF78, 0);
    u32 v61 = At<u32>(frame, 0x1C);
    f32 t40 = (f32)(s32)t19;
    f32 t41 = t39 * t39;
    f32 t42 = __builtin_elementwise_fma(t39, v51, 1.0f);
    u32 v62 = At<u32>((void*)v59, 0x0);
    u32 t43 = (u32)(0x3039u + v62 * 0x41C64E6Du);
    f32 t44 = __builtin_elementwise_fma(t41, v53, t42);
    f32 t45 = t39 * t41;
    f32 t46 = __builtin_elementwise_fma(t45, v54, t44);
    f32 v63 = At<f32>(frame, 0x18);
    At<u32>((void*)v59, 0x0) = t43;
    f32 t47 = t39 * t45;
    f32 v64 = At<f32>(frame, 0x10);
    f32 v65 = At<f32>(frame, 0x14);
    u64 v66 = At<u64>((void*)m20, 0x10);
    f32 v67 = At<f32>(frame, 0xC);
    u32 v68 = At<u32>((void*)v66, 0x0);
    u32 t48 = (u32)(0x3039u + v68 * 0x41C64E6Du);
    f32 t49 = (f32)__builtin_bit_cast(s32, v64);
    At<u32>((void*)v66, 0x0) = t48;
    u32 t50 = (u32)(t48 & 0xFFFFFFFu);
    f32 t51 = v65 / t49;
    f32 t52 = t51 * 0.5f;
    f32 t53 = __builtin_elementwise_fma(t40, t51, t52);
    f32 t54 = v67 * t52;
    f32 t55 = (f32)(u32)t50;
    f32 t56 = t54 + t54;
    f32 t57 = t55 * 3.725290298461914e-09f;
    f32 t58 = __builtin_elementwise_fma(t57, t56, -(t54));
    f32 t59 = t53 + t58;
    f32 v69 = At<f32>(frame, 0x14);
    f32 t60 = __builtin_elementwise_fma(-(v69), 0.5f, t59);
    f32 t61 = t60 * v45;
    f32 t62 = __builtin_fabsf(t61);
    f32 m38;
    if (t62 <= v46) {
        m38 = t61;
    } else {
        f32 v70 = At<f32>(G_71013BEE04, 0);
        f32 v71 = At<f32>(G_71013BEC34, 0);
        f32 t63 = t61 * v70;
        f32 t64 = __builtin_bit_cast(f32, (u32)(t63 != t63 ? 0 : t63 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t63 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t63));
        f32 t65 = (f32)__builtin_bit_cast(s32, t64);
        f32 t66 = __builtin_elementwise_fma(t65, v71, t61);
        f32 t67 = t66 + v71;
        f32 v72 = At<f32>(G_71013BE478, 0);
        f32 v73 = At<f32>(G_71013BEB2C, 0);
        f32 t68 = t66 + v72;
        f32 t69 = t66 + v73;
        f32 t70 = v73 - t66;
        f32 t71 = (t70 >= 0.0f) ? t68 : t66;
        f32 t72 = (t69 >= 0.0f) ? t67 : t71;
        m38 = t72;
    }
    f32 t73 = __builtin_elementwise_fma(t38, v60, t37);
    f32 t74 = __builtin_elementwise_fma(t47, v60, t46);
    f32 v74 = At<f32>(G_71013BE9B0, 0);
    f32 t75 = m38 + v74;
    f32 t76 = __builtin_fabsf(t75);
    f32 m45;
    f32 m46;
    if (t76 <= v46) {
        m45 = t75;
        m46 = t76;
    } else {
        f32 v75 = At<f32>(G_71013BEE04, 0);
        f32 v76 = At<f32>(G_71013BEC34, 0);
        f32 t77 = t75 * v75;
        f32 t78 = __builtin_bit_cast(f32, (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77));
        f32 t79 = (f32)__builtin_bit_cast(s32, t78);
        f32 t80 = __builtin_elementwise_fma(t79, v76, t75);
        f32 t81 = t80 + v76;
        f32 v77 = At<f32>(G_71013BE478, 0);
        f32 v78 = At<f32>(G_71013BEB2C, 0);
        f32 t82 = t80 + v77;
        f32 t83 = t80 + v78;
        f32 t84 = v78 - t80;
        f32 t85 = (t84 >= 0.0f) ? t82 : t80;
        f32 t86 = (t83 >= 0.0f) ? t81 : t85;
        f32 t87 = __builtin_fabsf(t86);
        m45 = t86;
        m46 = t87;
    }
    f32 t88 = (f32)(s32)v61;
    f32 t89 = t73 - t74;
    f32 t90 = (f32)(s32)t7;
    u32 t91 = (u32)(t43 & 0xFFFFFFFu);
    f32 t92 = t89 / t88;
    f32 t93 = __builtin_elementwise_fma(t90, t92, t74);
    f32 t94 = t92 * 0.5f;
    f32 t95 = (f32)(u32)t91;
    f32 t96 = v63 * t94;
    f32 t97 = t94 + t93;
    f32 t98 = t95 * 3.725290298461914e-09f;
    f32 t99 = t96 + t96;
    f32 t100 = __builtin_elementwise_fma(t98, t99, -(t96));
    f32 t101 = t100 + t97;
    f32 t102 = __builtin_elementwise_fma(-(t101), t101, 1.0f);
    f32 t103 = -(t101);
    f32 m47;
    if (!(t102 > 0.0f)) {
        m47 = 0.0f;  // warm 3
    } else {
        v4f t104 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v79 = At<f64>(G_71013BF2E0, 0);
        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t104, 0);
        v4f t106 = vcombine_f32(vget_low_f32(vmaxq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
        v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
        v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
        v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
        f32 t114 = t102 * vgetq_lane_f32(t113, 0);
        m47 = t114;
    }
    f32 t115 = __builtin_fabsf(m38);
    f32 v80 = At<f32>(G_71013BEDBC, 0);
    f32 v81 = At<f32>(G_71013BEA84, 0);
    f32 t116 = m45 * v80;
    [[gnu::nodebug]] f32 t117 = m38 * v80;
    [[gnu::nodebug]] f32 t118 = m46 * t116;
    f32 t119 = __builtin_elementwise_fma(m45, v81, t118);
    [[gnu::nodebug]] f32 t120 = t117 * t115;
    f32 t121 = __builtin_elementwise_fma(m38, v81, t120);
    f32 v82 = At<f32>(G_71013BE65C, 0);
    f32 t122 = __builtin_fabsf(t119);
    f32 t123 = __builtin_fabsf(t121);
    [[gnu::nodebug]] f32 t124 = __builtin_elementwise_fma(t119, t122, -(t119));
    [[gnu::nodebug]] f32 t125 = __builtin_elementwise_fma(t121, t123, -(t121));
    f32 t126 = __builtin_elementwise_fma(t124, v82, t119);
    f32 t127 = __builtin_elementwise_fma(t125, v82, t121);
    f32 t128 = t126 * m47;
    f32 v83 = At<f32>(frame, 0x28);
    f32 v84 = At<f32>(frame, 0x2C);
    f32 t129 = t127 * m47;
    f32 v85 = At<f32>(frame, 0x20);
    f32 v86 = At<f32>(frame, 0x24);
    f32 t130 = t101 * v83;
    f32 t131 = t101 * v86;
    f32 t132 = t128 * v83;
    f32 t133 = __builtin_elementwise_fma(v85, t129, t132);
    f32 t134 = t129 * v84;
    f32 t135 = __builtin_elementwise_fma(v85, t101, t134);
    f32 t136 = __builtin_elementwise_fma(v86, t129, t130);
    f32 t137 = __builtin_elementwise_fma(v85, t128, t131);
    f32 t138 = __builtin_elementwise_fma(t103, v84, t133);
    f32 t139 = __builtin_elementwise_fma(v84, t128, t136);
    f32 t140 = __builtin_elementwise_fma(-(t128), v86, t135);
    f32 t141 = __builtin_elementwise_fma(-(t129), v83, t137);
    f32 t142 = v86 * t139;
    f32 t143 = __builtin_elementwise_fma(t138, v85, t142);
    f32 t144 = v83 * t139;
    f32 t145 = __builtin_elementwise_fma(t140, v85, t144);
    f32 t146 = v84 * t139;
    f32 t147 = __builtin_elementwise_fma(t141, v85, t146);
    f32 t148 = __builtin_elementwise_fma(-(t140), v84, t143);
    f32 t149 = __builtin_elementwise_fma(-(t141), v86, t145);
    f32 t150 = __builtin_elementwise_fma(-(t138), v83, t147);
    f32 t151 = __builtin_elementwise_fma(v83, t141, t148);
    f32 t152 = __builtin_elementwise_fma(v84, t138, t149);
    f32 t153 = __builtin_elementwise_fma(v86, t140, t150);
    f32 v87 = At<f32>(frame, 0x38);
    f32 v88 = At<f32>(frame, 0x4);
    f32 v89 = At<f32>(frame, 0x8);
    f32 t154 = v89 * t151;
    f32 v90 = At<f32>(frame, 0x30);
    f32 v91 = At<f32>(frame, 0x34);
    f32 t155 = v89 * t152;
    f32 t156 = v89 * t153;
    f32 t157 = t151 * v88;
    f32 t158 = t152 * v88;
    f32 t159 = t153 * v88;
    f32 t160 = v90 + t154;
    f32 t161 = v91 + t155;
    f32 t162 = v87 + t156;
    At<f32>(a3, 0x0) = t160;
    At<f32>(a3, 0x4) = t161;
    At<f32>(a3, 0x8) = t162;
    At<f32>(a4, 0x0) = t157;
    At<f32>(a4, 0x4) = t158;
    At<f32>(a4, 0x8) = t159;
    return 0x1;
}
