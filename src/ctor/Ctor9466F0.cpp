// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE530[] __asm__("g_71013BE530") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA2C[] __asm__("g_71013BEA2C") __attribute__((aligned(4)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
Floats4f Fn_7100039430(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100039430");
Floats4f Fn_7100039660(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100039660");
u64 Fn_7100039914(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100039914");
u64 Fn_710008A320(void*, u64, u64, u64, void*, u64, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_710008A320");
u64 Fn_7100946F30(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100946F30");
u64 Fn_Get28F0E0(void*, u64) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");
u64 Fn_Init946DC0(void*, void*, void*, void*, void*) __asm__("_Z10Init946DC0P9Obj946DC0PhS1_S1_S1_");
u64 Fn_InitA5DC38(void*) __asm__("_Z10InitA5DC38P9ObjA5DC38");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9466F0 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
};

struct Ret9466F0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x24];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x904];
    u64 mUnk988;  // 0x988
    u64 mUnk990;  // 0x990
    void* mUnk998;  // 0x998
    u32 mUnk9A0;  // 0x9A0
    u8 mUnk9A4;  // 0x9A4
    u8 mPad9A5[0x3];
    u32 mUnk9A8;  // 0x9A8
    u8 mPad9AC[0x244];
    u64 mUnkBF0;  // 0xBF0
    u64 mUnkBF8;  // 0xBF8
    void* mUnkC00;  // 0xC00
    u32 mUnkC08;  // 0xC08
    u8 mPadC0C[0x4];
    u32 mUnkC10;  // 0xC10
    u8 mPadC14[0x4];
};

Ret9466F0 Init9466F0(Obj9466F0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x71009466F0
Ret9466F0 Init9466F0(Obj9466F0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    alignas(8) u8 loc18[0x3C];
    alignas(4) u8 loc54[0x4C];
    Ret9466F0 ret;
    At<f32>(loc18, 0x18) = f0;
    f32 v0 = At<f32>(a3, 0x10);
    f32 v1 = At<f32>(a3, 0x14);
    f32 v2 = At<f32>(a3, 0x18);
    f32 v3 = At<f32>(a3, 0x8);
    f32 v4 = At<f32>(a3, 0xC);
    f32 t0 = v1 + v1;
    u64 v5 = At<u64>(a2, 0x0);
    f32 t1 = v0 + v0;
    f32 t2 = v2 + v2;
    f32 t3 = v4 * t0;
    f32 t4 = v4 * t1;
    f32 t5 = v4 * t2;
    f32 t6 = v0 * t1;
    f32 t7 = t1 * v1;
    f32 t8 = v1 * t0;
    f32 t9 = t1 * v2;
    f32 t10 = t0 * v2;
    f32 t11 = v2 * t2;
    f32 v6 = At<f32>(a3, 0x0);
    f32 v7 = At<f32>(a3, 0x4);
    f32 t12 = 1.0f - t6;
    f32 t13 = t9 + t3;
    f32 t14 = t10 - t4;
    f32 t15 = t4 + t10;
    f32 t16 = t7 - t5;
    f32 t17 = t12 - t8;
    f32 t18 = t12 - t11;
    f32 v8 = At<f32>(a2, 0x14);
    f32 v9 = At<f32>(a2, 0x18);
    At<f32>(loc18, 0x1C) = t15;
    f32 t19 = t13 * v9;
    f32 t20 = t14 * v9;
    At<f32>(loc18, 0x28) = t13;
    At<f32>(loc18, 0x2C) = t17;
    f32 v10 = At<f32>(a2, 0x1C);
    f32 t21 = t17 * v9;
    At<f32>(loc18, 0x20) = t14;
    At<f32>(loc18, 0x24) = t18;
    f32 t22 = v8 + v10;
    f32 t23 = t16 * t22;
    f32 t24 = t18 * t22;
    f32 t25 = t15 * t22;
    f32 t26 = t21 + t25;
    f32 t27 = t19 + t23;
    f64 v11 = At<f64>((void*)v5, 0xEE8);
    f32 t28 = t20 + t24;
    f32 t29 = v3 + t26;
    f64 v12 = At<f64>((void*)v5, 0xDF0);
    f32 t30 = v6 + t27;
    f64 v13 = At<f64>((void*)v5, 0xEF0);
    f32 t31 = v7 + t28;
    f64 v14 = At<f64>((void*)v5, 0xEF8);
    f64 t32 = v12 - v11;
    f64 v15 = At<f64>((void*)v5, 0xDF8);
    f64 t33 = v15 - v13;
    f64 v16 = At<f64>((void*)v5, 0xE00);
    f64 t34 = v16 - v14;
    f32 t35 = (f32)t32;
    f32 t36 = (f32)t33;
    f32 t37 = (f32)t34;
    f32 t38 = t30 - t35;
    f32 t39 = t31 - t36;
    u32 t40 = __builtin_bit_cast(u32, t38);
    f32 t41 = t29 - t37;
    u32 t42 = (u32)(0x7F800000u & ~ t40);
    u32 t43 = __builtin_bit_cast(u32, t39);
    u32 t44 = (u32)(0x7F800000u & ~ t43);
    u32 t45 = __builtin_bit_cast(u32, t41);
    u32 t46 = (u32)(0x7F800000u & ~ t45);
    u64 m174;
    if (((t42 != 0x0u) ? t44 != 0x0u : 0) ? t46 == 0x0u : 1) {
        goto tail0;  // cold
    }
    {
        f32 t47 = t39 * t39;
        f32 t48 = __builtin_elementwise_fma(t38, t38, t47);
        f32 v17 = At<f32>(G_71013BE960, 0);
        f32 t49 = __builtin_elementwise_fma(t41, t41, t48);
        if (!(t49 >= v17)) {
            goto tail0;  // cold
        }
        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 1);
        f32 v18 = At<f32>((void*)v5, 0xE0C);
        f32 v19 = At<f32>((void*)v5, 0xE10);
        v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v20 = At<f32>((void*)v5, 0xE14);
        f32 t52 = v18 + v18;
        f32 t53 = v19 + v19;
        f32 v21 = At<f32>((void*)v5, 0xE08);
        f32 t54 = v20 + v20;
        f32 v22 = At<f32>(G_71013BE530, 0);
        u64 v23 = At<u64>((void*)v5, 0xF30);
        u64 t55 = (u64)(v5 + 0x1B80ull);
        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
        u64 v24 = At<u64>((void*)v5, 0xF60);
        f32 t57 = v21 * t53;
        f32 t58 = v19 * t53;
        f32 t59 = t53 * v20;
        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
        v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t51), 0), vreinterpretq_u64_f32(t50), 1));
        f32 t62 = v18 * t52;
        f32 t63 = 1.0f - t8;
        f32 t64 = 1.0f - t62;
        v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t56)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
        f32 t74 = t52 * v20;
        f32 t75 = t74 + t57;
        f32 t76 = t74 - t57;
        At<f32>(loc54, 0x8) = t75;
        At<f32>(loc54, 0xC) = t35;
        f32 t77 = v21 * t52;
        f32 t78 = v21 * t54;
        f32 t79 = t59 - t77;
        f32 t80 = t77 + t59;
        At<f32>(loc54, 0x18) = t79;
        At<f32>(loc54, 0x1C) = t36;
        f32 t81 = t52 * v19;
        f32 t82 = v20 * t54;
        At<f32>(loc54, 0x20) = t76;
        At<f32>(loc54, 0x24) = t80;
        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t73)), vdup_n_f32(0));
        f32 t84 = 1.0f - t58;
        f32 t85 = t81 - t78;
        f32 t86 = t81 + t78;
        f32 t87 = t64 - t82;
        f32 t88 = t84 - t82;
        f32 t89 = t64 - t58;
        f32 t90 = vgetq_lane_f32(t83, 0) + v22;
        At<f32>(loc54, 0x10) = t86;
        At<f32>(loc54, 0x14) = t87;
        At<f32>(loc54, 0x0) = t88;
        At<f32>(loc54, 0x4) = t85;
        v4f t91 = vmulxq_laneq_f32(t61, t73, 0);
        At<f32>(loc54, 0x28) = t89;
        At<f32>(loc54, 0x2C) = t37;
        At<u64>(loc18, 0x8) = (u64)__builtin_bit_cast(u32, t90);
        At<u64>(loc18, 0x10) = 0x0;
        At<f32>(loc54, 0x40) = t90;
        At<f32>(loc54, 0x3C) = vgetq_lane_f32(t91, 2);
        At<f64>(loc54, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0);
        u64 r0 = Fn_710008A320(a1, t55, v5, v23, (loc54 + 0x0), v24, (loc54 + 0x34), G_71013CE3C4, a4, (loc54 + 0x40), t8, 1.0f, t37);
        At<u32>(loc54, 0x30) = (u32)r0;
        u64 v25 = At<u64>(G_71013BFD50, 0);
        u32 v26 = At<u32>(G_71013BFD50, 0x8);
        At<u64>(loc18, 0x30) = v25;
        At<u32>(loc18, 0x38) = v26;
        f32 m0;
        u32 m4;
        u64 m2;
        if ((u32)r0 != 0) {
            u64 v27 = At<u64>(a2, 0x0);  // cold
            u32 v28 = At<u32>((void*)v27, 0x0);  // cold
            At<u32>(loc54, 0x0) = v28;  // cold
            u64 r1 = Fn_Init946DC0(a1, (loc54 + 0x0), a4, (loc54 + 0x30), (loc18 + 0x30));  // cold
            f32 v29 = At<f32>(loc54, 0x40);  // cold
            u32 v30 = At<u32>(loc54, 0x30);  // cold
            m0 = v29;  // cold
            m4 = v30;  // cold
            m2 = r1;  // cold
        } else {
            f32 v31 = At<f32>(loc54, 0x40);
            f32 v32 = At<f32>(G_71013BEA2C, 0);
            f32 t92 = v31 + v32;
            At<f32>(loc54, 0x40) = t92;
            m0 = t92;
            m4 = 0x0;
            m2 = r0;
        }
        f64 v33 = At<f64>((void*)v5, 0xDF0);
        f32 t93 = t63 - t11;
        f32 t94 = t7 + t5;
        f64 v34 = At<f64>((void*)v5, 0xEE8);
        f32 t95 = t9 - t3;
        f64 t96 = v33 - v34;
        f64 v35 = At<f64>((void*)v5, 0xDF8);
        f64 v36 = At<f64>((void*)v5, 0xEF0);
        f64 v37 = At<f64>((void*)v5, 0xEF8);
        f32 v38 = At<f32>(loc54, 0x3C);
        f32 t97 = m0 * v38;
        f64 t98 = v35 - v36;
        f64 v39 = At<f64>((void*)v5, 0xE00);
        f32 t99 = (f32)t96;
        f64 t100 = v39 - v37;
        f32 v40 = At<f32>(loc54, 0x34);
        f32 v41 = At<f32>(loc54, 0x38);
        f32 t101 = (f32)t98;
        f32 t102 = m0 * v41;
        f32 t103 = (f32)t100;
        f32 t104 = m0 * v40;
        f32 t105 = t102 + t101;
        f32 t106 = t104 + t99;
        f32 t107 = t97 + t103;
        void* m149;
        f32 m143;
        f32 m145;
        f32 m130;
        f32 m140;
        f32 m136;
        f32 m131;
        f32 m133;
        f32 m135;
        f32 m137;
        f32 m134;
        f32 m132;
        f32 m144;
        f32 m128;
        f32 m129;
        f32 m138;
        f32 m139;
        f32 m141;
        f32 m142;
        u32 m153;
        if (m4 != 0) {
            u64 v42 = At<u64>(loc18, 0x8);  // cold
            u64 v43 = At<u64>(loc18, 0x10);  // cold
            v4f t108 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
            At<u8>(a5, 0x4) = 0x1;  // cold
            v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 0), t108, 0);  // cold
            v4f t110 = vcombine_f32(vrecpe_f32(vget_low_f32(t109)), vdup_n_f32(0));  // cold
            v4f t111 = vcombine_f32(vrecps_f32(vget_low_f32(t110), vget_low_f32(t109)), vdup_n_f32(0));  // cold
            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t111)), vdup_n_f32(0));  // cold
            v4f t113 = vcombine_f32(vrecps_f32(vget_low_f32(t112), vget_low_f32(t109)), vdup_n_f32(0));  // cold
            v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t113)), vdup_n_f32(0));  // cold
            f32 t115 = m0 * vgetq_lane_f32(t114, 0);  // cold
            f32 v44 = At<f32>(loc18, 0x18);  // cold
            f32 t116 = t115 * v44;  // cold
            At<f32>(a5, 0x0) = t116;  // cold
            u32 m44;  // cold
            f32 m36;  // cold
            f32 m33;  // cold
            f32 m32;  // cold
            f32 m39;  // cold
            f32 m24;  // cold
            u64 m42;  // cold
            f32 m41;  // cold
            f32 m26;  // cold
            f32 m27;  // cold
            f32 m29;  // cold
            f32 m31;  // cold
            f32 m30;  // cold
            f32 m28;  // cold
            f32 m40;  // cold
            f32 m25;  // cold
            f32 m35;  // cold
            f32 m37;  // cold
            f32 m38;  // cold
            if (m4 != 0x2u) {  // cold
                f32 v45 = At<f32>(loc18, 0x24);  // cold
                f32 v46 = At<f32>(loc18, 0x28);  // cold
                f32 v47 = At<f32>(loc18, 0x1C);  // cold
                f32 v48 = At<f32>(loc18, 0x20);  // cold
                f32 v49 = At<f32>(loc18, 0x2C);  // cold
                m44 = m4;  // cold
                m36 = t106;  // cold
                m33 = t95;  // cold
                m32 = t94;  // cold
                m39 = t93;  // cold
                m24 = t115;  // cold
                m42 = m2;  // cold
                m41 = t16;  // cold
                m26 = v46;  // cold
                m27 = v45;  // cold
                m29 = v48;  // cold
                m31 = t105;  // cold
                m30 = v47;  // cold
                m28 = v49;  // cold
                m40 = t107;  // cold
                m25 = v44;  // cold
                m35 = t116;  // cold
                m37 = t102;  // cold
                m38 = t97;  // cold
            } else {
                f32 v50 = At<f32>(loc18, 0x30);  // cold
                f32 v51 = At<f32>(loc18, 0x34);  // cold
                f32 v52 = At<f32>(loc18, 0x38);  // cold
                At<f32>(loc54, 0x0) = t93;  // cold
                At<f32>(loc54, 0x4) = t16;  // cold
                f32 v53 = At<f32>(loc18, 0x24);  // cold
                f32 v54 = At<f32>(loc18, 0x28);  // cold
                At<f32>(loc18, 0x18) = t93;  // cold
                f32 v55 = At<f32>(loc18, 0x1C);  // cold
                f32 v56 = At<f32>(loc18, 0x20);  // cold
                At<f32>(loc18, 0x4) = t95;  // cold
                At<f32>(loc18, 0x8) = t94;  // cold
                f32 t117 = v51 * v22;  // cold
                u64 v57 = At<u64>(a2, 0x0);  // cold
                At<f32>(loc18, 0x0) = t106;  // cold
                f32 t118 = v50 * v22;  // cold
                f32 t119 = v52 * v22;  // cold
                At<f32>(loc54, 0x10) = t94;  // cold
                At<f32>(loc54, 0x14) = v53;  // cold
                At<f32>(loc54, 0x20) = t95;  // cold
                At<f32>(loc54, 0x24) = v55;  // cold
                f32 t120 = t117 + t105;  // cold
                f32 t121 = t118 + t106;  // cold
                f32 t122 = t119 + t107;  // cold
                At<f32>(loc54, 0x18) = v56;  // cold
                At<f32>(loc54, 0x1C) = t120;  // cold
                At<f32>(loc54, 0x8) = v54;  // cold
                At<f32>(loc54, 0xC) = t121;  // cold
                f32 v58 = At<f32>(loc18, 0x2C);  // cold
                At<f32>(loc54, 0x28) = v58;  // cold
                At<f32>(loc54, 0x2C) = t122;  // cold
                u64 r2 = Fn_7100946F30(a1, v57, (loc54 + 0x0), v58, t120, t122, t116, t106, t102, t97, t93);  // cold
                f32 m19;  // cold
                f32 m16;  // cold
                f32 m15;  // cold
                f32 m21;  // cold
                f32 m7;  // cold
                f32 m23;  // cold
                f32 m9;  // cold
                f32 m10;  // cold
                f32 m12;  // cold
                f32 m14;  // cold
                f32 m13;  // cold
                f32 m11;  // cold
                f32 m22;  // cold
                f32 m8;  // cold
                f32 m18;  // cold
                f32 m20;  // cold
                if ((((u32)r2 >> 0) & 1) != 0) {  // cold
                    f32 v59 = At<f32>(loc54, 0x3C);  // cold
                    f32 v60 = At<f32>(loc54, 0x40);  // cold
                    f32 t123 = v22 - v60;  // cold
                    f32 v61 = At<f32>(loc18, 0x0);  // cold
                    f32 v62 = At<f32>(loc18, 0x4);  // cold
                    f32 v63 = At<f32>(loc18, 0x18);  // cold
                    f32 v64 = At<f32>(loc18, 0x8);  // cold
                    f32 t124 = (t123 >= 0.0f) ? v60 : v22;  // cold
                    f32 v65 = At<f32>(loc54, 0x34);  // cold
                    f32 v66 = At<f32>(loc54, 0x38);  // cold
                    f32 v67 = At<f32>(loc18, 0x2C);  // cold
                    f32 t125 = v65 * t124;  // cold
                    f32 t126 = v66 * t124;  // cold
                    f32 t127 = v59 * t124;  // cold
                    f32 t128 = v61 - t125;  // cold
                    f32 t129 = t105 - t126;  // cold
                    f32 t130 = t107 - t127;  // cold
                    m19 = t128;  // cold
                    m16 = v62;  // cold
                    m15 = v64;  // cold
                    m21 = v63;  // cold
                    m7 = t127;  // cold
                    m23 = t16;  // cold
                    m9 = v54;  // cold
                    m10 = v53;  // cold
                    m12 = v56;  // cold
                    m14 = t129;  // cold
                    m13 = v55;  // cold
                    m11 = v67;  // cold
                    m22 = t130;  // cold
                    m8 = t125;  // cold
                    m18 = v59;  // cold
                    m20 = t126;  // cold
                } else {
                    f32 v68 = At<f32>(loc54, 0x0);  // cold
                    f32 v69 = At<f32>(loc54, 0x4);  // cold
                    f32 v70 = At<f32>(loc54, 0x8);  // cold
                    f32 v71 = At<f32>(loc54, 0xC);  // cold
                    f32 v72 = At<f32>(loc54, 0x10);  // cold
                    f32 v73 = At<f32>(loc54, 0x14);  // cold
                    f32 v74 = At<f32>(loc54, 0x18);  // cold
                    f32 v75 = At<f32>(loc54, 0x1C);  // cold
                    f32 v76 = At<f32>(loc54, 0x20);  // cold
                    f32 v77 = At<f32>(loc54, 0x24);  // cold
                    f32 v78 = At<f32>(loc54, 0x28);  // cold
                    f32 v79 = At<f32>(loc54, 0x2C);  // cold
                    m19 = v71;  // cold
                    m16 = v76;  // cold
                    m15 = v72;  // cold
                    m21 = v68;  // cold
                    m7 = JUNK_S(0);  // cold
                    m23 = v69;  // cold
                    m9 = v70;  // cold
                    m10 = v73;  // cold
                    m12 = v74;  // cold
                    m14 = v75;  // cold
                    m13 = v77;  // cold
                    m11 = v78;  // cold
                    m22 = v79;  // cold
                    m8 = JUNK_S(1);  // cold
                    m18 = JUNK_S(3);  // cold
                    m20 = JUNK_S(6);  // cold
                }
                u32 v80 = At<u32>(loc54, 0x30);  // cold
                m44 = v80;  // cold
                m36 = m19;  // cold
                m33 = m16;  // cold
                m32 = m15;  // cold
                m39 = m21;  // cold
                m24 = m7;  // cold
                m42 = r2;  // cold
                m41 = m23;  // cold
                m26 = m9;  // cold
                m27 = m10;  // cold
                m29 = m12;  // cold
                m31 = m14;  // cold
                m30 = m13;  // cold
                m28 = m11;  // cold
                m40 = m22;  // cold
                m25 = m8;  // cold
                m35 = m18;  // cold
                m37 = JUNK_S(5);  // cold
                m38 = m20;  // cold
            }
            void* m118;  // cold
            f32 m114;  // cold
            f32 m111;  // cold
            f32 m108;  // cold
            f32 m109;  // cold
            f32 m106;  // cold
            f32 m107;  // cold
            f32 m110;  // cold
            f32 m112;  // cold
            f32 m113;  // cold
            u32 m122;  // cold
            if (m44 != 0x2u) {  // cold
                m118 = a4;  // cold
                m114 = m39;  // cold
                m111 = m36;  // cold
                m108 = m32;  // cold
                m109 = m33;  // cold
                m106 = m24;  // cold
                m107 = m25;  // cold
                m110 = m35;  // cold
                m112 = m37;  // cold
                m113 = m38;  // cold
                m122 = 0x0;  // cold
            } else {
                u64 v81 = At<u64>(a2, 0x0);  // cold
                u32 v82 = At<u32>((void*)v81, 0x10);  // cold
                void* m96;  // cold
                f32 m92;  // cold
                f32 m89;  // cold
                f32 m86;  // cold
                f32 m87;  // cold
                f32 m84;  // cold
                f32 m85;  // cold
                f32 m88;  // cold
                f32 m90;  // cold
                f32 m91;  // cold
                u32 m100;  // cold
                if (v82 != 0x1u) {  // cold
                    m96 = a4;  // cold
                    m92 = m39;  // cold
                    m89 = m36;  // cold
                    m86 = m32;  // cold
                    m87 = m33;  // cold
                    m84 = m24;  // cold
                    m85 = m25;  // cold
                    m88 = m35;  // cold
                    m90 = m37;  // cold
                    m91 = m38;  // cold
                    m100 = 0x0;  // cold
                } else {
                    u64 v83 = (u64)(s32)At<u32>(a4, 0x48);  // cold
                    f32 m71;  // cold
                    f32 m68;  // cold
                    f32 m65;  // cold
                    f32 m66;  // cold
                    f32 m63;  // cold
                    f32 m64;  // cold
                    f32 m67;  // cold
                    f32 m69;  // cold
                    f32 m70;  // cold
                    u32 m78;  // cold
                    if ((u32)v83 == 0) {  // cold
                        m71 = m39;  // cold
                        m68 = m36;  // cold
                        m65 = m32;  // cold
                        m66 = m33;  // cold
                        m63 = m24;  // cold
                        m64 = m25;  // cold
                        m67 = m35;  // cold
                        m69 = m37;  // cold
                        m70 = m38;  // cold
                        m78 = 0x0;  // cold
                    } else {
                        u32 v84 = At<u32>((void*)v81, 0x0);  // cold
                        u64 t131 = (u64)(v83 + (v83 << 3));  // cold
                        u64 v85 = At<u64>(a4, 0x968);  // cold
                        At<f32>(loc18, 0x0) = m36;  // cold
                        At<f32>(loc18, 0x4) = m33;  // cold
                        u64 t132 = (u64)(t131 << 4);  // cold
                        At<f32>(loc18, 0x8) = m32;  // cold
                        At<f32>(loc18, 0x18) = m39;  // cold
                        f32 m52;  // cold
                        f32 m51;  // cold
                        f32 m49;  // cold
                        f32 m50;  // cold
                        u32 m58;  // cold
                        f32 l0 = m24;  // cold
                        u64 l1 = m42;  // cold
                        u64 l2 = v85;  // cold
                        u64 l3 = t132;  // cold
                        for (;;) {  // cold
                            u32 v86 = At<u32>((void*)l2, 0x30);  // cold
                            u64 t133 = (u64)((v86 != v84) ? l2 : (u64)((u64)l2 + 0x48));  // cold
                            u64 r3 = Fn_Get28F0E0((u8*)v81 + 0xDD8, t133);  // cold
                            u64 m46;  // cold
                            if ((((u32)r3 >> 0) & 1) == 0) {  // cold
                                m46 = r3;  // cold
                                goto tail1;  // cold
                            } else {
                                f32 v87 = At<f32>(loc18, 0x18);  // cold
                                f32 v88 = At<f32>(loc18, 0x4);  // cold
                                f32 v89 = At<f32>(loc18, 0x8);  // cold
                                f32 v90 = At<f32>(loc18, 0x0);  // cold
                                u64 v91 = self->mUnk90;  // cold
                                if (v91 == 0) {  // cold
                                    m52 = v87;  // cold
                                    m51 = v90;  // cold
                                    m49 = v89;  // cold
                                    m50 = v88;  // cold
                                    m58 = 0x1;  // cold
                                    break;
                                } else {
                                    u32 v92 = At<u32>((void*)t133, 0x30);  // cold
                                    if ((u32)(v92 + 0x1u) == 0) {  // cold
                                        m52 = v87;  // cold
                                        m51 = v90;  // cold
                                        m49 = v89;  // cold
                                        m50 = v88;  // cold
                                        m58 = 0x1;  // cold
                                        break;
                                    } else {
                                        u64 t134 = (u64)((u64)v92 & 0x7FFull);  // cold
                                        u64 t135 = (u64)&((u64*)(a1 + 0x10))[t134];  // cold
                                        u64 v93 = At<u64>((void*)t135, 0x0);  // cold
                                        if (v93 == 0) {  // cold
                                            m52 = v87;  // cold
                                            m51 = v90;  // cold
                                            m49 = v89;  // cold
                                            m50 = v88;  // cold
                                            m58 = 0x1;  // cold
                                            break;
                                        } else {
                                            u32 v94 = At<u32>((void*)v93, 0x0);  // cold
                                            if (v94 != v92) {  // cold
                                                m52 = v87;  // cold
                                                m51 = v90;  // cold
                                                m49 = v89;  // cold
                                                m50 = v88;  // cold
                                                m58 = 0x1;  // cold
                                                break;
                                            } else {
                                                u64 v95 = At<u64>((void*)v93, 0x168);  // cold
                                                if (v95 == 0) {  // cold
                                                    f32 v96 = At<f32>(loc18, 0x18);  // cold
                                                    f32 v97 = At<f32>(loc18, 0x4);  // cold
                                                    f32 v98 = At<f32>(loc18, 0x8);  // cold
                                                    f32 v99 = At<f32>(loc18, 0x0);  // cold
                                                    m52 = v96;  // cold
                                                    m51 = v99;  // cold
                                                    m49 = v98;  // cold
                                                    m50 = v97;  // cold
                                                    m58 = 0x1;  // cold
                                                    break;
                                                } else {
                                                    u64 v100 = At<u64>((void*)v91, 0x0);  // cold
                                                    u64 t136 = (u64)(t133 + 0x1Cull);  // cold
                                                    u64 t137 = (u64)(t133 + 0x8ull);  // cold
                                                    u64 v101 = At<u64>((void*)v100, 0x18);  // cold
                                                    u64 r4 = ((u64 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v101)(v91, v95, t136, t137, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), v90, JUNK_S(5), JUNK_S(6), v87);  // cold
                                                    if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                                        m46 = r4;  // cold
                                                        goto tail1;  // cold
                                                    } else {
                                                        f32 v102 = At<f32>(loc18, 0x18);  // cold
                                                        f32 v103 = At<f32>(loc18, 0x4);  // cold
                                                        f32 v104 = At<f32>(loc18, 0x8);  // cold
                                                        f32 v105 = At<f32>(loc18, 0x0);  // cold
                                                        m52 = v102;  // cold
                                                        m51 = v105;  // cold
                                                        m49 = v104;  // cold
                                                        m50 = v103;  // cold
                                                        m58 = 0x1;  // cold
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail1:;
                            {
                                u64 t138 = (u64)(l3 - 0x90ull);  // cold
                                if (l3 != 0x90ull) {  // cold
                                    u64 nl1 = m46;  // cold
                                    u64 nl2 = (u64)((u64)l2 + 0x90);  // cold
                                    u64 nl3 = t138;  // cold
                                    l1 = nl1;  // cold
                                    l2 = nl2;  // cold
                                    l3 = nl3;  // cold
                                    continue;
                                } else {
                                    f32 v106 = At<f32>(loc18, 0x18);  // cold
                                    f32 v107 = At<f32>(loc18, 0x4);  // cold
                                    f32 v108 = At<f32>(loc18, 0x8);  // cold
                                    f32 v109 = At<f32>(loc18, 0x0);  // cold
                                    m52 = v106;  // cold
                                    m51 = v109;  // cold
                                    m49 = v108;  // cold
                                    m50 = v107;  // cold
                                    m58 = 0x0;  // cold
                                    break;
                                }
                            }
                        }
                        m71 = m52;  // cold
                        m68 = m51;  // cold
                        m65 = m49;  // cold
                        m66 = m50;  // cold
                        m63 = JUNK_S(0);  // cold
                        m64 = JUNK_S(1);  // cold
                        m67 = JUNK_S(3);  // cold
                        m69 = JUNK_S(5);  // cold
                        m70 = JUNK_S(6);  // cold
                        m78 = m58;  // cold
                    }
                    m96 = a4;  // cold
                    m92 = m71;  // cold
                    m89 = m68;  // cold
                    m86 = m65;  // cold
                    m87 = m66;  // cold
                    m84 = m63;  // cold
                    m85 = m64;  // cold
                    m88 = m67;  // cold
                    m90 = m69;  // cold
                    m91 = m70;  // cold
                    m100 = m78;  // cold
                }
                m118 = m96;  // cold
                m114 = m92;  // cold
                m111 = m89;  // cold
                m108 = m86;  // cold
                m109 = m87;  // cold
                m106 = m84;  // cold
                m107 = m85;  // cold
                m110 = m88;  // cold
                m112 = m90;  // cold
                m113 = m91;  // cold
                m122 = m100;  // cold
            }
            m149 = m118;  // cold
            m143 = m114;  // cold
            m145 = m41;  // cold
            m130 = m26;  // cold
            m140 = m111;  // cold
            m136 = m108;  // cold
            m131 = m27;  // cold
            m133 = m29;  // cold
            m135 = m31;  // cold
            m137 = m109;  // cold
            m134 = m30;  // cold
            m132 = m28;  // cold
            m144 = m40;  // cold
            m128 = m106;  // cold
            m129 = m107;  // cold
            m138 = JUNK_S(2);  // cold
            m139 = m110;  // cold
            m141 = m112;  // cold
            m142 = m113;  // cold
            m153 = m122;  // cold
        } else {
            f32 v110 = At<f32>(loc18, 0x24);
            f32 v111 = At<f32>(loc18, 0x28);
            f32 v112 = At<f32>(loc18, 0x1C);
            f32 v113 = At<f32>(loc18, 0x20);
            f32 v114 = At<f32>(loc18, 0x2C);
            m149 = a4;
            m143 = t93;
            m145 = t16;
            m130 = v111;
            m140 = t106;
            m136 = t94;
            m131 = v110;
            m133 = v113;
            m135 = t105;
            m137 = t95;
            m134 = v112;
            m132 = v114;
            m144 = t107;
            m128 = m0;
            m129 = t99;
            m138 = t101;
            m139 = t103;
            m141 = t102;
            m142 = t97;
            m153 = 0x0;
        }
        u64 v115 = At<u64>((void*)m149, 0x40);
        u64 v116 = (u64)(s32)At<u32>((void*)m149, 0x0);
        ret.mUnk00 = m143;
        ret.mUnk30 = 0x0;
        ret.mUnk04 = m145;
        u32 t139 = (u32)((m4 != 0x1u) ? 1 : 0);
        ret.mUnk08 = m130;
        u64 t140 = (u64)(v115 + (v116 << 3));
        ret.mUnk0C = m140;
        ret.mUnk10 = m136;
        ret.mUnk14 = m131;
        ret.mUnk18 = m133;
        ret.mUnk1C = m135;
        ret.mUnk20 = m137;
        ret.mUnk24 = m134;
        ret.mUnk28 = m132;
        ret.mUnk2C = m144;
        ret.mUnk34 = 0x0;
        ret.mUnk38 = 0x0;
        ret.mUnk70 = (u8*)&ret + 0x3C;
        ret.mUnk60 = 0x0;
        ret.mUnk68 = 0x0;
        Floats4f r5 = Fn_7100039430((u8*)&ret + 0x30, (u8*)&ret + 0x3C, v115, t140, m128, m129, m138, m139, m140, m141, m142, m143);
        u64 v117 = At<u64>((void*)m149, 0x968);
        u64 v118 = (u64)(s32)At<u32>((void*)m149, 0x48);
        ret.mUnk78 = 0x0;
        ret.mUnk7C = 0x0;
        ret.mUnk80 = 0x0;
        ret.mUnk988 = 0x0;
        u64 t141 = (u64)(v117 + (u64)(s64)(s32)(u32)v118 * (u64)(s64)(s32)0x90u);
        ret.mUnk990 = 0x0;
        ret.mUnk998 = (u8*)&ret + 0x84;
        Floats4f r6 = Fn_7100039660((u8*)&ret + 0x78, (u8*)&ret + 0x84, v117, t141, r5.f0, r5.f1, r5.f2, r5.f3);
        u64 v119 = At<u64>((void*)m149, 0xBD0);
        u64 v120 = (u64)(s32)At<u32>((void*)m149, 0x970);
        ret.mUnk9A4 = 0x0;
        ret.mUnk9A0 = 0x0;
        ret.mUnk9A8 = 0x0;
        ret.mUnkBF0 = 0x0;
        u64 t142 = (u64)(v119 + (u64)(s64)(s32)(u32)v120 * (u64)(s64)(s32)0xCu);
        ret.mUnkBF8 = 0x0;
        ret.mUnkC00 = (u8*)&ret + 0x9AC;
        u64 r7 = Fn_7100039914((u8*)&ret + 0x9A0, (u8*)&ret + 0x9AC, v119, t142, r6.f0, r6.f1, r6.f2, r6.f3);
        u32 v121 = At<u32>((void*)m149, 0xBD8);
        ret.mUnkC10 = 0x0;
        At<u8>(&ret, 0xC14) = (u8)m153;
        At<u8>(&ret, 0xC15) = (u8)t139;
        ret.mUnkC08 = v121;
        m174 = r7;
        goto tail3;
    }
    tail0:;
    {
        Fn_memcpy(&ret, G_71013C0168, 0x30);
        u64 r9 = Fn_InitA5DC38((u8*)&ret + 0x30);
        ret.mUnkC10 = 0x0;
        At<u16>(&ret, 0xC14) = 0x0;
        m174 = r9;
    }
    tail3:;
    return ret;
}
