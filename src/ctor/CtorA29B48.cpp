// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013ADE39[] __asm__("g_71013ADE39");
extern u8 G_71013B965E[] __asm__("g_71013B965E");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
extern u8 G_71013CE7E9[] __asm__("g_71013CE7E9");
extern u8 G_71013CE7EE[] __asm__("g_71013CE7EE");
extern u8 G_71013CE7F1[] __asm__("g_71013CE7F1");
extern u8 G_71013CE7F4[] __asm__("g_71013CE7F4");
extern u8 G_71013CE7F7[] __asm__("g_71013CE7F7");
Result Fn_Mat33MulA2A2D4(u64, u64) __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjA29B48 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

u32 InitA29B48(ObjA29B48* self, u8* a1);

// 0x7100A29B48
u32 InitA29B48(ObjA29B48* self, u8* a1) {
    alignas(4) u8 loc34[0xAC];
    alignas(16) u8 loc10[0x24];
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x78);
    u64 r0 = ((u64 (*)(u64, void*))v2)(v0, (loc4 + 0x0));
    u32 m58;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m58 = 0x0;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x78);
        u64 r1 = ((u64 (*)(u64, void*))v5)(v3, (loc4 + 0x4));
        u32 m50;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m50 = 0x0;  // cold
        } else {
            u64 v6 = self->mUnk28;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x78);
            u64 r2 = ((u64 (*)(u64, void*))v8)(v6, (loc4 + 0x8));
            u32 m42;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m42 = 0x0;  // cold
            } else {
                f32 v9 = At<f32>(loc4, 0x0);
                f32 v10 = At<f32>(loc4, 0x4);
                f32 v11 = At<f32>(G_71013BEF24, 0);
                f32 t0 = v9 * v11;
                f32 v12 = At<f32>(loc4, 0x8);
                f32 t1 = v10 * v11;
                u32 v13 = (u32)self->mUnk30;
                f32 t2 = v12 * v11;
                f32 m28;
                f32 m29;
                f32 m31;
                f32 m32;
                if (v13 != 0) {
                    u32 t3 = (u32)(v13 - 0x1u);  // cold
                    void* m1;  // cold
                    if (t3 > 0x4u) {  // cold
                        m1 = G_71013ADE39;  // cold
                    } else {
                        void* m0;  // cold
                        switch (t3) {  // cold
                        case 0:
                            {
                                m0 = G_71013CE7EE;  // cold
                            }
                            break;
                        case 2:
                            {
                                m0 = G_71013CE7F4;  // cold
                            }
                            break;
                        case 3:
                            {
                                m0 = G_71013B965E;  // cold
                            }
                            break;
                        case 1:
                            {
                                m0 = G_71013CE7F1;  // cold
                            }
                            break;
                        case 4:
                            {
                                m0 = G_71013CE7F7;  // cold
                            }
                            break;
                        }
                        m1 = m0;  // cold
                    }
                    f32 r3 = Fn_sinf(t0);  // cold
                    f32 r4 = Fn_cosf(t0);  // cold
                    f32 t4 = -(r3);  // cold
                    At<f32>(loc34, 0xA4) = r3;  // cold
                    At<f32>(loc34, 0xA8) = r4;  // cold
                    At<u64>(loc34, 0x88) = 0x3F800000;  // cold
                    At<u64>(loc34, 0x90) = 0x0;  // cold
                    At<u32>(loc34, 0xA0) = 0x0;  // cold
                    At<f32>(loc34, 0x98) = r4;  // cold
                    At<f32>(loc34, 0x9C) = t4;  // cold
                    f32 r5 = Fn_sinf(t1);  // cold
                    f32 r6 = Fn_cosf(t1);  // cold
                    At<f32>(loc34, 0x64) = r6;  // cold
                    f32 t5 = -(r5);  // cold
                    At<f32>(loc34, 0x84) = r6;  // cold
                    At<u32>(loc34, 0x68) = 0x0;  // cold
                    At<f32>(loc34, 0x6C) = r5;  // cold
                    At<u64>(loc34, 0x70) = 0x3F80000000000000;  // cold
                    At<u32>(loc34, 0x78) = 0x0;  // cold
                    At<f32>(loc34, 0x7C) = t5;  // cold
                    At<u32>(loc34, 0x80) = 0x0;  // cold
                    f32 r7 = Fn_sinf(t2);  // cold
                    f32 r8 = Fn_cosf(t2);  // cold
                    At<u64>(loc34, 0x54) = 0x0;  // cold
                    At<void*>(loc34, 0x24) = (loc34 + 0x88);  // cold
                    At<void*>(loc34, 0x2C) = (loc34 + 0x64);  // cold
                    u32 v14 = (u32)At<u8>((void*)m1, 0x0);  // cold
                    f32 t6 = -(r7);  // cold
                    At<u64>(loc34, 0x5C) = 0x3F80000000000000;  // cold
                    At<void*>(loc34, 0x34) = (loc34 + 0x40);  // cold
                    At<f32>(loc34, 0x40) = r8;  // cold
                    At<f32>(loc34, 0x44) = t6;  // cold
                    u64 t7 = (u64)((loc34 + 0x24)) + ((u64)v14 << 3);  // cold
                    u64 v15 = At<u64>((void*)t7, 0x0);  // cold
                    u32 v16 = (u32)At<u8>((void*)m1, 0x1);  // cold
                    u64 t8 = (u64)((loc34 + 0x24)) + ((u64)v16 << 3);  // cold
                    u64 v17 = At<u64>((void*)t8, 0x0);  // cold
                    At<u32>(loc34, 0x48) = 0x0;  // cold
                    At<f32>(loc34, 0x4C) = r7;  // cold
                    At<f32>(loc34, 0x50) = r8;  // cold
                    new ((loc10 + 0x0)) Result(Fn_Mat33MulA2A2D4(v15, v17));  // cold
                    u32 v18 = (u32)At<u8>((void*)m1, 0x2);  // cold
                    u64 t9 = (u64)((loc34 + 0x24)) + ((u64)v18 << 3);  // cold
                    u64 v19 = At<u64>((void*)t9, 0x0);  // cold
                    new ((loc34 + 0x0)) Result(Fn_Mat33MulA2A2D4((u64)(u64)(loc10 + 0x0), v19));  // cold
                    Floats4f r11 = Fn_RotationToQuat113A7C((loc34 + 0x0));  // cold
                    m28 = r11.f0;  // cold
                    m29 = r11.f1;  // cold
                    m31 = r11.f2;  // cold
                    m32 = r11.f3;  // cold
                } else {
                    f32 t10 = __builtin_fabsf(t0);
                    f32 v20 = At<f32>(G_71013BED30, 0);
                    f32 m3;
                    if (t10 <= v20) {
                        m3 = t0;
                    } else {
                        f32 v21 = At<f32>(G_71013BEE04, 0);
                        f32 v22 = At<f32>(G_71013BEC34, 0);
                        f32 v23 = At<f32>(G_71013BE478, 0);
                        f32 v24 = At<f32>(G_71013BEB2C, 0);
                        f32 t11 = t0 * v21;
                        f32 t12 = __builtin_bit_cast(f32, (u32)(t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11));
                        f32 t13 = (f32)__builtin_bit_cast(s32, t12);
                        f32 t14 = __builtin_elementwise_fma(t13, v22, t0);
                        f32 t15 = t14 + v24;
                        f32 t16 = v24 - t14;
                        f32 t17 = t14 + v23;
                        f32 t18 = t14 + v22;
                        f32 t19 = (t16 >= 0.0f) ? t17 : t14;
                        f32 t20 = (t15 >= 0.0f) ? t18 : t19;
                        m3 = t20;
                    }
                    f32 t21 = m3 * m3;
                    f32 v25 = At<f32>(G_71013BEC3C, 0);
                    f32 m5;
                    if (t10 <= v20) {
                        m5 = t0;
                    } else {
                        f32 v26 = At<f32>(G_71013BEE04, 0);
                        f32 v27 = At<f32>(G_71013BEC34, 0);
                        f32 v28 = At<f32>(G_71013BE478, 0);
                        f32 v29 = At<f32>(G_71013BEB2C, 0);
                        f32 t22 = t0 * v26;
                        f32 t23 = __builtin_bit_cast(f32, (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22));
                        f32 t24 = (f32)__builtin_bit_cast(s32, t23);
                        f32 t25 = __builtin_elementwise_fma(t24, v27, t0);
                        f32 t26 = t25 + v29;
                        f32 t27 = v29 - t25;
                        f32 t28 = t25 + v28;
                        f32 t29 = t25 + v27;
                        f32 t30 = (t27 >= 0.0f) ? t28 : t25;
                        f32 t31 = (t26 >= 0.0f) ? t29 : t30;
                        m5 = t31;
                    }
                    f32 t32 = m5 * m5;
                    f32 t33 = m3 * v25;
                    f32 v30 = At<f32>(G_71013BE5A4, 0);
                    f32 t34 = m3 * t21;
                    f32 t35 = __builtin_fabsf(t1);
                    f32 v31 = At<f32>(G_71013BEF7C, 0);
                    f32 v32 = At<f32>(G_71013BE69C, 0);
                    f32 t36 = t32 * t32;
                    f32 t37 = __builtin_elementwise_fma(t32, v30, 1.0f);
                    f32 m7;
                    if (t35 <= v20) {
                        m7 = t1;
                    } else {
                        f32 v33 = At<f32>(G_71013BEE04, 0);
                        f32 v34 = At<f32>(G_71013BEC34, 0);
                        f32 v35 = At<f32>(G_71013BE478, 0);
                        f32 v36 = At<f32>(G_71013BEB2C, 0);
                        f32 t38 = t1 * v33;
                        f32 t39 = __builtin_bit_cast(f32, (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38));
                        f32 t40 = (f32)__builtin_bit_cast(s32, t39);
                        f32 t41 = __builtin_elementwise_fma(t40, v34, t1);
                        f32 t42 = t41 + v36;
                        f32 t43 = v36 - t41;
                        f32 t44 = t41 + v35;
                        f32 t45 = t41 + v34;
                        f32 t46 = (t43 >= 0.0f) ? t44 : t41;
                        f32 t47 = (t42 >= 0.0f) ? t45 : t46;
                        m7 = t47;
                    }
                    f32 t48 = m7 * m7;
                    f32 t49 = __builtin_elementwise_fma(t34, v31, t33);
                    f32 v37 = At<f32>(G_71013BE6E4, 0);
                    f32 t50 = __builtin_elementwise_fma(t36, v32, t37);
                    f32 t51 = m7 * v25;
                    f32 t52 = t21 * t34;
                    f32 v38 = At<f32>(G_71013BE8FC, 0);
                    f32 t53 = t32 * t36;
                    f32 t54 = m7 * t48;
                    f32 t55 = __builtin_elementwise_fma(t54, v31, t51);
                    f32 t56 = t48 * t54;
                    f32 m10;
                    if (t35 <= v20) {
                        m10 = t1;
                    } else {
                        f32 v39 = At<f32>(G_71013BEE04, 0);
                        f32 v40 = At<f32>(G_71013BEC34, 0);
                        f32 v41 = At<f32>(G_71013BE478, 0);
                        f32 v42 = At<f32>(G_71013BEB2C, 0);
                        f32 t57 = t1 * v39;
                        f32 t58 = __builtin_bit_cast(f32, (u32)(t57 != t57 ? 0 : t57 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t57 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t57));
                        f32 t59 = (f32)__builtin_bit_cast(s32, t58);
                        f32 t60 = __builtin_elementwise_fma(t59, v40, t1);
                        f32 t61 = t60 + v42;
                        f32 t62 = v42 - t60;
                        f32 t63 = t60 + v41;
                        f32 t64 = t60 + v40;
                        f32 t65 = (t62 >= 0.0f) ? t63 : t60;
                        f32 t66 = (t61 >= 0.0f) ? t64 : t65;
                        m10 = t66;
                    }
                    f32 t67 = __builtin_elementwise_fma(t52, v38, t49);
                    f32 t68 = t21 * t52;
                    f32 v43 = At<f32>(G_71013BE9B4, 0);
                    f32 t69 = m10 * m10;
                    f32 t70 = __builtin_elementwise_fma(t56, v38, t55);
                    f32 v44 = At<f32>(G_71013BEF78, 0);
                    f32 t71 = t48 * t56;
                    f32 t72 = __builtin_elementwise_fma(t53, v37, t50);
                    f32 t73 = t32 * t53;
                    f32 t74 = t69 * t69;
                    f32 t75 = __builtin_elementwise_fma(t69, v30, 1.0f);
                    f32 t76 = t69 * t74;
                    f32 t77 = __builtin_elementwise_fma(t74, v32, t75);
                    f32 t78 = __builtin_elementwise_fma(t76, v37, t77);
                    f32 t79 = __builtin_fabsf(t2);
                    f32 t80 = t69 * t76;
                    f32 m12;
                    if (t79 <= v20) {
                        m12 = t2;
                    } else {
                        f32 v45 = At<f32>(G_71013BEE04, 0);
                        f32 v46 = At<f32>(G_71013BEC34, 0);
                        f32 v47 = At<f32>(G_71013BE478, 0);
                        f32 v48 = At<f32>(G_71013BEB2C, 0);
                        f32 t81 = t2 * v45;
                        f32 t82 = __builtin_bit_cast(f32, (u32)(t81 != t81 ? 0 : t81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t81));
                        f32 t83 = (f32)__builtin_bit_cast(s32, t82);
                        f32 t84 = __builtin_elementwise_fma(t83, v46, t2);
                        f32 t85 = t84 + v48;
                        f32 t86 = v48 - t84;
                        f32 t87 = t84 + v47;
                        f32 t88 = t84 + v46;
                        f32 t89 = (t86 >= 0.0f) ? t87 : t84;
                        f32 t90 = (t85 >= 0.0f) ? t88 : t89;
                        m12 = t90;
                    }
                    f32 t91 = __builtin_elementwise_fma(t68, v43, t67);
                    f32 t92 = __builtin_elementwise_fma(t73, v44, t72);
                    f32 t93 = m12 * m12;
                    f32 t94 = __builtin_elementwise_fma(t71, v43, t70);
                    f32 t95 = m12 * v25;
                    f32 t96 = __builtin_elementwise_fma(t80, v44, t78);
                    f32 t97 = m12 * t93;
                    f32 t98 = __builtin_elementwise_fma(t97, v31, t95);
                    f32 t99 = t93 * t97;
                    f32 t100 = __builtin_elementwise_fma(t99, v38, t98);
                    f32 t101 = t93 * t99;
                    f32 t102 = __builtin_elementwise_fma(t101, v43, t100);
                    f32 m18;
                    if (t79 <= v20) {
                        m18 = t2;
                    } else {
                        f32 v49 = At<f32>(G_71013BEE04, 0);
                        f32 v50 = At<f32>(G_71013BEC34, 0);
                        f32 v51 = At<f32>(G_71013BE478, 0);
                        f32 v52 = At<f32>(G_71013BEB2C, 0);
                        f32 t103 = t2 * v49;
                        f32 t104 = __builtin_bit_cast(f32, (u32)(t103 != t103 ? 0 : t103 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t103 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t103));
                        f32 t105 = (f32)__builtin_bit_cast(s32, t104);
                        f32 t106 = __builtin_elementwise_fma(t105, v50, t2);
                        f32 t107 = t106 + v52;
                        f32 t108 = v52 - t106;
                        f32 t109 = t106 + v51;
                        f32 t110 = t106 + v50;
                        f32 t111 = (t108 >= 0.0f) ? t109 : t106;
                        f32 t112 = (t107 >= 0.0f) ? t110 : t111;
                        m18 = t112;
                    }
                    f32 t113 = m18 * m18;
                    f32 t114 = t113 * t113;
                    f32 t115 = __builtin_elementwise_fma(t113, v30, 1.0f);
                    f32 t116 = __builtin_elementwise_fma(t114, v32, t115);
                    f32 t117 = t113 * t114;
                    f32 t118 = t113 * t117;
                    f32 t119 = __builtin_elementwise_fma(t117, v37, t116);
                    f32 t120 = __builtin_elementwise_fma(t118, v44, t119);
                    f32 t121 = t92 * t92;
                    f32 t122 = __builtin_elementwise_fma(t91, t91, t121);
                    v4f t123 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), t123, 0);
                    v4f t125 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t124)), vdup_n_f32(0));
                    v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t125)), vdup_n_f32(0));
                    v4f t127 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t124, t126)), vdup_n_f32(0));
                    v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t127)), vdup_n_f32(0));
                    f32 t129 = t96 * t96;
                    f32 t130 = __builtin_elementwise_fma(t94, t94, t129);
                    f32 t131 = t91 * vgetq_lane_f32(t128, 0);
                    f32 t132 = t92 * vgetq_lane_f32(t128, 0);
                    v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), t123, 0);
                    v4f t134 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t133)), vdup_n_f32(0));
                    v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t134)), vdup_n_f32(0));
                    v4f t136 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t133, t135)), vdup_n_f32(0));
                    v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t136)), vdup_n_f32(0));
                    f32 t138 = t120 * t120;
                    f32 t139 = __builtin_elementwise_fma(t102, t102, t138);
                    f32 t140 = t94 * vgetq_lane_f32(t137, 0);
                    f32 t141 = t96 * vgetq_lane_f32(t137, 0);
                    f32 t142 = -(t94 * vgetq_lane_f32(t137, 0));
                    v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), t123, 0);
                    f32 t144 = t131 * t140;
                    f32 t145 = t131 * t141;
                    f32 t146 = t132 * t140;
                    At<f32>(loc34, 0xA0) = t142;
                    At<f32>(loc34, 0xA4) = t145;
                    v4f t147 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t143)), vdup_n_f32(0));
                    v4f t148 = vcombine_f32(vget_low_f32(vmulq_f32(t147, t147)), vdup_n_f32(0));
                    v4f t149 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t143, t148)), vdup_n_f32(0));
                    v4f t150 = vcombine_f32(vget_low_f32(vmulq_f32(t147, t149)), vdup_n_f32(0));
                    f32 t151 = t102 * vgetq_lane_f32(t150, 0);
                    f32 t152 = t120 * vgetq_lane_f32(t150, 0);
                    f32 t153 = -(t151 * t132);
                    f32 t154 = __builtin_elementwise_fma(t152, t144, t153);
                    f32 t155 = t132 * t152;
                    f32 t156 = __builtin_elementwise_fma(t151, t144, t155);
                    f32 t157 = t141 * t152;
                    f32 t158 = t141 * t151;
                    f32 t159 = t132 * t141;
                    f32 t160 = t131 * t151;
                    f32 t161 = __builtin_elementwise_fma(t152, t146, t160);
                    f32 t162 = -(t152 * t131);
                    f32 t163 = __builtin_elementwise_fma(t151, t146, t162);
                    At<f32>(loc34, 0xA8) = t159;
                    f32 t164 = t157 + t156;
                    At<f32>(loc34, 0x88) = t157;
                    At<f32>(loc34, 0x8C) = t154;
                    At<f32>(loc34, 0x90) = t161;
                    At<f32>(loc34, 0x94) = t158;
                    At<f32>(loc34, 0x98) = t156;
                    At<f32>(loc34, 0x9C) = t163;
                    f32 t165 = t159 + t164;
                    f32 m19;
                    f32 m20;
                    f32 m23;
                    f32 m24;
                    if (!(t165 > 0.0f)) {
                        u32 t166 = (u32)((t156 > t157) ? 1 : 0);  // cold
                        u64 t167 = (u64)(((u64)t166 & 0xFFFFFFFF) << 4);  // cold
                        u64 t168 = (u64)((loc34 + 0x88)) + t167;  // cold
                        f32 v53 = At<f32>((void*)t168, 0x0);  // cold
                        u32 t169 = (u32)((t159 > v53) ? 0x2u : t166);  // cold
                        u64 t170 = (u64)(G_71013CE3EC) + ((u64)(u32)t169 << 2);  // cold
                        u64 v54 = (u64)(s32)At<u32>((void*)t170, 0x0);  // cold
                        u64 t171 = (u64)(G_71013CE3EC) + (v54 << 2);  // cold
                        u64 v55 = (u64)(s32)At<u32>((void*)t171, 0x0);  // cold
                        u64 t172 = (u64)(v54 << 4);  // cold
                        u64 t173 = (u64)((loc34 + 0x88)) + t172;  // cold
                        f32 v56 = At<f32>((void*)t173, 0x0);  // cold
                        u32 t174 = (u32)(t169 << 2);  // cold
                        u64 t175 = (u64)((loc34 + 0x88)) + ((u64)(u32)t174 << 2);  // cold
                        f32 v57 = At<f32>((void*)t175, 0x0);  // cold
                        u64 t176 = (u64)(v55 << 4);  // cold
                        u32 t177 = (u32)((u32)v55 + ((u32)v55 << 1));  // cold
                        u64 t178 = (u64)((loc34 + 0x88)) + t176;  // cold
                        f32 v58 = At<f32>((void*)t178, 0x0);  // cold
                        u32 t179 = (u32)((u32)v54 + ((u32)v54 << 1));  // cold
                        f32 t180 = v56 + v58;  // cold
                        f32 t181 = v57 - t180;  // cold
                        f32 t182 = t181 + 1.0f;  // cold
                        f64 v59 = At<f64>(G_71013BF2E0, 0);  // cold
                        u32 t183 = (u32)(t169 + (t169 << 1));  // cold
                        u32 t184 = (u32)(t183 + (u32)v54);  // cold
                        v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t182, vdupq_n_f32(0), 0), 0), t123, 0);  // cold
                        v4f t186 = vcombine_f32(vget_low_f32(vmaxq_f32(t185, vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                        v4f t187 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t186)), vdup_n_f32(0));  // cold
                        v4f t188 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t187)), vdup_n_f32(0));  // cold
                        v4f t189 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t186, t188)), vdup_n_f32(0));  // cold
                        v4f t190 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t189)), vdup_n_f32(0));  // cold
                        v4f t191 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t190)), vdup_n_f32(0));  // cold
                        v4f t192 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t186, t191)), vdup_n_f32(0));  // cold
                        u64 t193 = (u64)((loc34 + 0x88)) + ((u64)(s32)t184 << 2);  // cold
                        f32 v60 = At<f32>((void*)t193, 0x0);  // cold
                        u32 t194 = (u32)(t179 + t169);  // cold
                        u64 t195 = (u64)((loc34 + 0x88)) + ((u64)(s32)t194 << 2);  // cold
                        f32 v61 = At<f32>((void*)t195, 0x0);  // cold
                        f32 t196 = v61 + v60;  // cold
                        v4f t197 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t192)), vdup_n_f32(0));  // cold
                        f32 t198 = t182 * vgetq_lane_f32(t197, 0);  // cold
                        f32 t199 = 0.5f * vgetq_lane_f32(t197, 0);  // cold
                        f32 t200 = t198 * 0.5f;  // cold
                        f32 t201 = t199 * t196;  // cold
                        u64 t202 = (u64)((loc34 + 0x64)) + ((u64)(u32)t169 << 2);  // cold
                        At<f32>((void*)t202, 0x0) = t200;  // cold
                        u32 t203 = (u32)(t177 + t169);  // cold
                        u64 t204 = (u64)((loc34 + 0x64)) + (v54 << 2);  // cold
                        At<f32>((void*)t204, 0x0) = t201;  // cold
                        u64 t205 = (u64)((loc34 + 0x88)) + ((u64)(s32)t203 << 2);  // cold
                        f32 v62 = At<f32>((void*)t205, 0x0);  // cold
                        u32 t206 = (u32)(t183 + (u32)v55);  // cold
                        u64 t207 = (u64)((loc34 + 0x88)) + ((u64)(s32)t206 << 2);  // cold
                        f32 v63 = At<f32>((void*)t207, 0x0);  // cold
                        u32 t208 = (u32)(t177 + (u32)v54);  // cold
                        f32 t209 = v62 + v63;  // cold
                        f32 t210 = t199 * t209;  // cold
                        u64 t211 = (u64)((loc34 + 0x64)) + (v55 << 2);  // cold
                        At<f32>((void*)t211, 0x0) = t210;  // cold
                        u64 t212 = (u64)((loc34 + 0x88)) + ((u64)(s32)t208 << 2);  // cold
                        f32 v64 = At<f32>((void*)t212, 0x0);  // cold
                        u32 t213 = (u32)(t179 + (u32)v55);  // cold
                        u64 t214 = (u64)((loc34 + 0x88)) + ((u64)(s32)t213 << 2);  // cold
                        f32 v65 = At<f32>((void*)t214, 0x0);  // cold
                        f32 v66 = At<f32>(loc34, 0x6C);  // cold
                        f32 t215 = v64 - v65;  // cold
                        f32 t216 = t199 * t215;  // cold
                        f32 v67 = At<f32>(loc34, 0x64);  // cold
                        f32 v68 = At<f32>(loc34, 0x68);  // cold
                        m19 = t216;  // cold
                        m20 = v67;  // cold
                        m23 = v68;  // cold
                        m24 = v66;  // cold
                    } else {
                        f32 t217 = t165 + 1.0f;
                        f32 t218 = t140 + t161;
                        f64 v69 = At<f64>(G_71013BF2E0, 0);
                        f32 t219 = t158 - t154;
                        v4f t220 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t217, vdupq_n_f32(0), 0), 0), t123, 0);
                        v4f t221 = vcombine_f32(vget_low_f32(vmaxq_f32(t220, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t222 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t221)), vdup_n_f32(0));
                        v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t222)), vdup_n_f32(0));
                        v4f t224 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t223)), vdup_n_f32(0));
                        v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t224)), vdup_n_f32(0));
                        v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t225)), vdup_n_f32(0));
                        v4f t227 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t226)), vdup_n_f32(0));
                        v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t227)), vdup_n_f32(0));
                        f32 t229 = t217 * vgetq_lane_f32(t228, 0);
                        f32 t230 = 0.5f * vgetq_lane_f32(t228, 0);
                        f32 t231 = t145 - t163;
                        f32 t232 = t229 * 0.5f;
                        f32 t233 = t231 * t230;
                        f32 t234 = t218 * t230;
                        f32 t235 = t219 * t230;
                        m19 = t232;
                        m20 = t233;
                        m23 = t234;
                        m24 = t235;
                    }
                    m28 = m19;
                    m29 = m20;
                    m31 = m23;
                    m32 = m24;
                }
                At<f32>(a1, 0x0) = m28;
                At<f32>(a1, 0x4) = m29;
                At<f32>(a1, 0x8) = m31;
                At<f32>(a1, 0xC) = m32;
                m42 = 0x1;
            }
            m50 = m42;
        }
        m58 = m50;
    }
    return m58;
}
