// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71017BE490[] __asm__("g_71017BE490");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71008C3738(u64, u64, void*) __asm__("Fn_71008C3738");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj8C2F90 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init8C2F90(Obj8C2F90* self, u8* a1, u64 a2, u8* a3);

// 0x71008C2F90
u64 Init8C2F90(Obj8C2F90* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x300];
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x200) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x38);
    At<u64>(frame, 0x1F0) = 0x0;
    At<u64>(frame, 0x1F8) = 0x0;
    At<void*>(frame, 0x58) = (frame + 0x218);
    At<u64>(frame, 0x1E0) = v0;
    At<u64>(frame, 0x1E8) = 0x0;
    u64 r0 = Fn_memcpy((u64)(u64)(frame + 0x218), v1, 0x30);
    At<u8>(frame, 0x248) = 0x1;
    u32 v2 = At<u32>((void*)v0, 0x18);
    At<u8>(frame, 0x250) = 0x1;
    At<u32>(frame, 0x24C) = v2;
    u64 v3 = self->mUnk30;
    u64 v4 = At<u64>((void*)v0, 0x38);
    f32 v5 = At<f32>((void*)v3, 0x90);
    f32 v6 = At<f32>((void*)v3, 0x88);
    f32 v7 = At<f32>((void*)v3, 0x8C);
    f32 v8 = At<f32>((void*)v3, 0xC8);
    u64 v9 = At<u64>(a1, 0x6F02B8);
    f32 v10 = At<f32>((void*)v4, 0x3C);
    f32 v11 = At<f32>((void*)v4, 0x40);
    f32 v12 = At<f32>((void*)v4, 0x44);
    u64 m7;
    u64 m4;
    if (v9 == 0) {
        u64 r1 = Fn_710017316C(a1);  // cold
        u64 v13 = At<u64>(a1, 0x6F02B8);  // cold
        m7 = v13;  // cold
        m4 = r1;  // cold
    } else {
        m7 = v9;
        m4 = r0;
    }
    u64 v14 = (u64)(s32)At<u32>(a3, 0x48);
    u64 m352;
    if ((u32)v14 == 0) {
        m352 = m4;
    } else {
        u64 t0 = (u64)&((u64*)(v14))[v14];
        f32 t1 = v10 + v6;
        f32 t2 = v11 + v7;
        f32 t3 = v12 + v5;
        f32 t4 = v8 * v8;
        u64 v15 = At<u64>(a3, 0x968);
        u64 t5 = (u64)(t0 << 4);
        f32 v16 = At<f32>(G_71013BE960, 0);
        At<void*>(frame, 0x60) = (frame + 0x1A0);
        At<void*>(frame, 0x50) = (frame + 0x200);
        u64 m339;
        f32 m333;
        f32 m334;
        u64 m343;
        f32 m335;
        f32 m330;
        f32 m331;
        f32 m332;
        u64 m337;
        f32 l0 = t1;
        f32 l1 = t2;
        f32 l2 = t3;
        f32 l3 = 0.0f;
        f32 l4 = 0.0f;
        f32 l5 = 0.0f;
        f32 l6 = t4;
        u64 l7 = (u64)(u64)G_71013BE000;
        u64 l8 = (u64)((u64)a1 + 0x6F02B8);
        u64 l9 = 0xFFFFFFFF;
        u64 l10 = (u64)((u64)m7 + 0x10);
        u64 l11 = (u64)((u64)a1 + 0x570160);
        u64 l12 = (u64)(u64)G_71013BE000;
        u64 l13 = (u64)(u64)a1;
        u64 l14 = (u64)(u64)a3;
        u64 l15 = (u64)((u64)v15 + 0x48);
        u64 l16 = (u64)(u64)self;
        u64 l17 = t5;
        u64 l18 = a2;
        u64 l19 = v15;
        for (;;) {
            u32 v17 = At<u32>((void*)l15, -0x14);
            u32 v18 = At<u32>((void*)l18, 0x18);
            u32 m8;
            void* m9;
            if (v17 == v18) {
                u32 v19 = At<u32>((void*)l15, 0x34);  // warm 1
                m8 = v19;  // warm 1
                m9 = (u8*)l19 + 0x48;  // warm 1
            } else {
                m8 = v17;
                m9 = (u8*)l15 - 0x48;
            }
            f32 m314;
            f32 m315;
            f32 m316;
            f32 m317;
            f32 m318;
            f32 m319;
            f32 m320;
            u64 m321;
            u64 m322;
            u64 m323;
            u64 m324;
            u64 m325;
            u64 m326;
            u64 m327;
            u64 m328;
            u64 m329;
            if ((u32)(m8 + 0x1u) == 0) {
                m314 = l0;
                m315 = l1;
                m316 = l2;
                m317 = l3;
                m318 = l4;
                m319 = l5;
                m320 = l6;
                m321 = l7;
                m322 = l8;
                m323 = l9;
                m324 = l10;
                m325 = l11;
                m326 = l12;
                m327 = l13;
                m328 = l14;
                m329 = l18;
            } else {
                u32 t6 = (u32)(m8 & 0x1FFFFu);
                u64 t7 = (u64)(((u64)t6 & 0xFFFFFFFF) << 4);
                u64 t8 = (u64)((u8*)l11) + t7;
                u64 v20 = At<u64>((void*)t8, 0x0);
                f32 m298;
                f32 m299;
                f32 m300;
                f32 m301;
                f32 m302;
                f32 m303;
                f32 m304;
                u64 m305;
                u64 m306;
                u64 m307;
                u64 m308;
                u64 m309;
                u64 m310;
                u64 m311;
                u64 m312;
                u64 m313;
                if (v20 == 0) {
                    m298 = l0;
                    m299 = l1;
                    m300 = l2;
                    m301 = l3;
                    m302 = l4;
                    m303 = l5;
                    m304 = l6;
                    m305 = l7;
                    m306 = l8;
                    m307 = l9;
                    m308 = l10;
                    m309 = l11;
                    m310 = l12;
                    m311 = l13;
                    m312 = l14;
                    m313 = l18;
                } else {
                    u32 v21 = At<u32>((void*)v20, 0x18);
                    f32 m282;
                    f32 m283;
                    f32 m284;
                    f32 m285;
                    f32 m286;
                    f32 m287;
                    f32 m288;
                    u64 m289;
                    u64 m290;
                    u64 m291;
                    u64 m292;
                    u64 m293;
                    u64 m294;
                    u64 m295;
                    u64 m296;
                    u64 m297;
                    if (v21 != m8) {
                        m282 = l0;
                        m283 = l1;
                        m284 = l2;
                        m285 = l3;
                        m286 = l4;
                        m287 = l5;
                        m288 = l6;
                        m289 = l7;
                        m290 = l8;
                        m291 = l9;
                        m292 = l10;
                        m293 = l11;
                        m294 = l12;
                        m295 = l13;
                        m296 = l14;
                        m297 = l18;
                    } else {
                        u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                        u32 t9 = (u32)(v22 & 0x6u);
                        f32 m266;
                        f32 m267;
                        f32 m268;
                        f32 m269;
                        f32 m270;
                        f32 m271;
                        f32 m272;
                        u64 m273;
                        u64 m274;
                        u64 m275;
                        u64 m276;
                        u64 m277;
                        u64 m278;
                        u64 m279;
                        u64 m280;
                        u64 m281;
                        if (t9 != 0x2u) {
                            m266 = l0;
                            m267 = l1;
                            m268 = l2;
                            m269 = l3;
                            m270 = l4;
                            m271 = l5;
                            m272 = l6;
                            m273 = l7;
                            m274 = l8;
                            m275 = l9;
                            m276 = l10;
                            m277 = l11;
                            m278 = l12;
                            m279 = l13;
                            m280 = l14;
                            m281 = l18;
                        } else {
                            u64 v23 = At<u64>((void*)v20, 0x20);
                            f32 m250;
                            f32 m251;
                            f32 m252;
                            f32 m253;
                            f32 m254;
                            f32 m255;
                            f32 m256;
                            u64 m257;
                            u64 m258;
                            u64 m259;
                            u64 m260;
                            u64 m261;
                            u64 m262;
                            u64 m263;
                            u64 m264;
                            u64 m265;
                            if (v23 == 0) {
                                m250 = l0;
                                m251 = l1;
                                m252 = l2;
                                m253 = l3;
                                m254 = l4;
                                m255 = l5;
                                m256 = l6;
                                m257 = l7;
                                m258 = l8;
                                m259 = l9;
                                m260 = l10;
                                m261 = l11;
                                m262 = l12;
                                m263 = l13;
                                m264 = l14;
                                m265 = l18;
                            } else {
                                u32 v24 = At<u32>((void*)m9, 0x30);
                                f32 m136;
                                f32 m137;
                                f32 m138;
                                if ((u32)(v24 + 0x1u) == 0) {
                                    m136 = 0.0f;
                                    m137 = 0.0f;
                                    m138 = 0.0f;
                                } else {
                                    u64 t10 = (u64)((u64)v24 & 0x7FFull);
                                    u64 t11 = (u64)&((u64*)(l10))[t10];
                                    u64 v25 = At<u64>((void*)t11, 0x0);
                                    f32 m131;
                                    f32 m132;
                                    f32 m133;
                                    if (v25 == 0) {
                                        m131 = 0.0f;
                                        m132 = 0.0f;
                                        m133 = 0.0f;
                                    } else {
                                        u32 v26 = At<u32>((void*)v25, 0x0);
                                        f32 m126;
                                        f32 m127;
                                        f32 m128;
                                        if (v26 != v24) {
                                            m126 = 0.0f;
                                            m127 = 0.0f;
                                            m128 = 0.0f;
                                        } else {
                                            f32 v27 = At<f32>((void*)v25, 0x78);
                                            f32 v28 = At<f32>((void*)v25, 0x7C);
                                            f32 v29 = At<f32>((void*)v25, 0x80);
                                            u32 t12 = __builtin_bit_cast(u32, v27);
                                            u32 m12;
                                            if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                                                m12 = 0x0;  // warm 1
                                            } else {
                                                u32 t13 = __builtin_bit_cast(u32, v28);
                                                u32 m11;
                                                if ((u32)(0x7F800000u & (u32)~t13) == 0) {
                                                    m11 = 0x0;  // warm 1
                                                } else {
                                                    u32 t14 = __builtin_bit_cast(u32, v29);
                                                    u32 m10;
                                                    if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                                                        m10 = 0x0;  // warm 1
                                                    } else {
                                                        f32 t15 = v28 * v28;
                                                        f32 t16 = __builtin_elementwise_fma(v27, v27, t15);
                                                        f32 t17 = __builtin_elementwise_fma(v29, v29, t16);
                                                        u32 t18 = (u32)((t17 >= v16) ? 1 : 0);
                                                        m10 = t18;
                                                    }
                                                    m11 = m10;
                                                }
                                                m12 = m11;
                                            }
                                            u64 v30 = At<u64>((void*)l8, 0x28);
                                            f32 v31 = At<f32>((void*)l12, 0xEAC);
                                            f32 v32 = At<f32>((void*)v30, 0x0);
                                            f32 v33 = At<f32>((void*)v30, 0x4);
                                            f32 t19 = v33 * v32;
                                            f32 t20 = __builtin_fabsf(t19);
                                            f32 m119;
                                            f32 m120;
                                            f32 m121;
                                            if (t20 < v31) {
                                                m119 = v27;
                                                m120 = v28;
                                                m121 = v29;
                                            } else {
                                                f32 m112;
                                                f32 m113;
                                                f32 m114;
                                                if (((m12 >> 0) & 1) == 0) {
                                                    f32 v34 = At<f32>((void*)l7, 0xE0C);
                                                    f32 t21 = __builtin_fabsf(v27);
                                                    f32 m103;
                                                    f32 m105;
                                                    f32 m106;
                                                    if (!(t21 < v34)) {
                                                        v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                        f32 v35 = At<f32>((void*)v25, 0x24);
                                                        v4f t23 = vsetq_lane_f32(v35, t22, 0);
                                                        v4f t24 = vcombine_f32(vget_low_f32(vrecpeq_f32(t23)), vdup_n_f32(0));
                                                        v4f t25 = vcombine_f32(vget_low_f32(vrecpsq_f32(t24, t23)), vdup_n_f32(0));
                                                        v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t25)), vdup_n_f32(0));
                                                        v4f t27 = vcombine_f32(vget_low_f32(vrecpsq_f32(t26, t23)), vdup_n_f32(0));
                                                        v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t27)), vdup_n_f32(0));
                                                        f32 v36 = At<f32>((void*)v25, 0xE4);
                                                        f32 t29 = t19 * v36;
                                                        f32 t30 = t29 * vgetq_lane_f32(t28, 0);
                                                        f32 t31 = __builtin_fabsf(v27 - t30);
                                                        f32 m29;
                                                        f32 m31;
                                                        f32 m32;
                                                        if (!(t31 < v34)) {
                                                            m29 = v27;
                                                            m31 = v28;
                                                            m32 = v29;
                                                        } else {
                                                            f32 v37 = At<f32>((void*)v25, 0xE8);
                                                            f32 t32 = t19 * v37;
                                                            f32 t33 = t32 * vgetq_lane_f32(t28, 0);
                                                            f32 t34 = __builtin_fabsf(v28 - t33);
                                                            f32 m21;
                                                            f32 m23;
                                                            f32 m24;
                                                            if (!(t34 < v34)) {
                                                                m21 = v27;
                                                                m23 = v28;
                                                                m24 = v29;
                                                            } else {
                                                                f32 v38 = At<f32>((void*)v25, 0xEC);
                                                                f32 t35 = t19 * v38;
                                                                f32 t36 = t35 * vgetq_lane_f32(t28, 0);
                                                                f32 t37 = __builtin_fabsf(v29 - t36);
                                                                f32 m13;
                                                                f32 m15;
                                                                f32 m16;
                                                                if (!(t37 < v34)) {
                                                                    m13 = v27;
                                                                    m15 = v28;
                                                                    m16 = v29;
                                                                } else {
                                                                    f64 v39 = At<f64>((void*)v25, 0x28);
                                                                    f64 v40 = At<f64>((void*)v25, 0x30);
                                                                    v4f t38 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                    f64 v41 = At<f64>((void*)v25, 0x120);
                                                                    f64 v42 = At<f64>((void*)v25, 0x128);
                                                                    f64 t39 = v40 - v42;
                                                                    f64 v43 = At<f64>((void*)v25, 0x50);
                                                                    f64 v44 = At<f64>((void*)v25, 0x58);
                                                                    f64 v45 = At<f64>((void*)v25, 0x38);
                                                                    f64 t40 = v44 - v42;
                                                                    f64 v46 = At<f64>((void*)v25, 0x60);
                                                                    f64 t41 = v39 - v41;
                                                                    f64 t42 = v43 - v41;
                                                                    f64 v47 = At<f64>((void*)v25, 0x130);
                                                                    f32 t43 = (f32)t39;
                                                                    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t38, 0);
                                                                    f32 t45 = (f32)t40;
                                                                    f64 t46 = v45 - v47;
                                                                    f64 t47 = v46 - v47;
                                                                    f32 t48 = (f32)t41;
                                                                    f32 t49 = (f32)t42;
                                                                    v4f t50 = vcombine_f32(vget_low_f32(vrecpeq_f32(t44)), vdup_n_f32(0));
                                                                    f32 t51 = t43 - t45;
                                                                    f32 t52 = (f32)t46;
                                                                    f32 t53 = (f32)t47;
                                                                    f32 t54 = t48 - t49;
                                                                    f32 t55 = t52 - t53;
                                                                    f32 t56 = t54 * vgetq_lane_f32(t50, 0);
                                                                    f32 t57 = t51 * vgetq_lane_f32(t50, 0);
                                                                    f32 t58 = t55 * vgetq_lane_f32(t50, 0);
                                                                    m13 = t56;
                                                                    m15 = t57;
                                                                    m16 = t58;
                                                                }
                                                                m21 = m13;
                                                                m23 = m15;
                                                                m24 = m16;
                                                            }
                                                            m29 = m21;
                                                            m31 = m23;
                                                            m32 = m24;
                                                        }
                                                        m103 = m29;
                                                        m105 = m31;
                                                        m106 = m32;
                                                    } else {
                                                        f32 t59 = __builtin_fabsf(v28);
                                                        f32 m94;
                                                        f32 m96;
                                                        f32 m97;
                                                        if (!(t59 < v34)) {
                                                            v4f t60 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                            f32 v48 = At<f32>((void*)v25, 0x24);
                                                            v4f t61 = vsetq_lane_f32(v48, t60, 0);
                                                            v4f t62 = vcombine_f32(vget_low_f32(vrecpeq_f32(t61)), vdup_n_f32(0));
                                                            v4f t63 = vcombine_f32(vget_low_f32(vrecpsq_f32(t62, t61)), vdup_n_f32(0));
                                                            v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t63)), vdup_n_f32(0));
                                                            v4f t65 = vcombine_f32(vget_low_f32(vrecpsq_f32(t64, t61)), vdup_n_f32(0));
                                                            v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t65)), vdup_n_f32(0));
                                                            f32 v49 = At<f32>((void*)v25, 0xE4);
                                                            f32 t67 = t19 * v49;
                                                            f32 t68 = t67 * vgetq_lane_f32(t66, 0);
                                                            f32 t69 = __builtin_fabsf(v27 - t68);
                                                            f32 m53;
                                                            f32 m55;
                                                            f32 m56;
                                                            if (!(t69 < v34)) {
                                                                m53 = v27;
                                                                m55 = v28;
                                                                m56 = v29;
                                                            } else {
                                                                f32 v50 = At<f32>((void*)v25, 0xE8);
                                                                f32 t70 = t19 * v50;
                                                                f32 t71 = t70 * vgetq_lane_f32(t66, 0);
                                                                f32 t72 = __builtin_fabsf(v28 - t71);
                                                                f32 m45;
                                                                f32 m47;
                                                                f32 m48;
                                                                if (!(t72 < v34)) {
                                                                    m45 = v27;
                                                                    m47 = v28;
                                                                    m48 = v29;
                                                                } else {
                                                                    f32 v51 = At<f32>((void*)v25, 0xEC);
                                                                    f32 t73 = t19 * v51;
                                                                    f32 t74 = t73 * vgetq_lane_f32(t66, 0);
                                                                    f32 t75 = __builtin_fabsf(v29 - t74);
                                                                    f32 m37;
                                                                    f32 m39;
                                                                    f32 m40;
                                                                    if (!(t75 < v34)) {
                                                                        m37 = v27;
                                                                        m39 = v28;
                                                                        m40 = v29;
                                                                    } else {
                                                                        f64 v52 = At<f64>((void*)v25, 0x28);
                                                                        f64 v53 = At<f64>((void*)v25, 0x30);
                                                                        v4f t76 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                        f64 v54 = At<f64>((void*)v25, 0x120);
                                                                        f64 v55 = At<f64>((void*)v25, 0x128);
                                                                        f64 t77 = v53 - v55;
                                                                        f64 v56 = At<f64>((void*)v25, 0x50);
                                                                        f64 v57 = At<f64>((void*)v25, 0x58);
                                                                        f64 v58 = At<f64>((void*)v25, 0x38);
                                                                        f64 t78 = v57 - v55;
                                                                        f64 v59 = At<f64>((void*)v25, 0x60);
                                                                        f64 t79 = v52 - v54;
                                                                        f64 t80 = v56 - v54;
                                                                        f64 v60 = At<f64>((void*)v25, 0x130);
                                                                        f32 t81 = (f32)t77;
                                                                        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t76, 0);
                                                                        f32 t83 = (f32)t78;
                                                                        f64 t84 = v58 - v60;
                                                                        f64 t85 = v59 - v60;
                                                                        f32 t86 = (f32)t79;
                                                                        f32 t87 = (f32)t80;
                                                                        v4f t88 = vcombine_f32(vget_low_f32(vrecpeq_f32(t82)), vdup_n_f32(0));
                                                                        f32 t89 = t81 - t83;
                                                                        f32 t90 = (f32)t84;
                                                                        f32 t91 = (f32)t85;
                                                                        f32 t92 = t86 - t87;
                                                                        f32 t93 = t90 - t91;
                                                                        f32 t94 = t92 * vgetq_lane_f32(t88, 0);
                                                                        f32 t95 = t89 * vgetq_lane_f32(t88, 0);
                                                                        f32 t96 = t93 * vgetq_lane_f32(t88, 0);
                                                                        m37 = t94;
                                                                        m39 = t95;
                                                                        m40 = t96;
                                                                    }
                                                                    m45 = m37;
                                                                    m47 = m39;
                                                                    m48 = m40;
                                                                }
                                                                m53 = m45;
                                                                m55 = m47;
                                                                m56 = m48;
                                                            }
                                                            m94 = m53;
                                                            m96 = m55;
                                                            m97 = m56;
                                                        } else {
                                                            f32 t97 = __builtin_fabsf(v29);
                                                            f32 m85;
                                                            f32 m87;
                                                            f32 m88;
                                                            if (t97 < v34) {
                                                                f64 v61 = At<f64>((void*)v25, 0x28);
                                                                f64 v62 = At<f64>((void*)v25, 0x30);
                                                                v4f t98 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                f64 v63 = At<f64>((void*)v25, 0x120);
                                                                f64 v64 = At<f64>((void*)v25, 0x128);
                                                                f64 t99 = v62 - v64;
                                                                f64 v65 = At<f64>((void*)v25, 0x50);
                                                                f64 v66 = At<f64>((void*)v25, 0x58);
                                                                f64 v67 = At<f64>((void*)v25, 0x38);
                                                                f64 t100 = v66 - v64;
                                                                f64 v68 = At<f64>((void*)v25, 0x60);
                                                                f64 t101 = v61 - v63;
                                                                f64 t102 = v65 - v63;
                                                                f64 v69 = At<f64>((void*)v25, 0x130);
                                                                f32 t103 = (f32)t99;
                                                                v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t98, 0);
                                                                f32 t105 = (f32)t100;
                                                                f64 t106 = v67 - v69;
                                                                f64 t107 = v68 - v69;
                                                                f32 t108 = (f32)t101;
                                                                f32 t109 = (f32)t102;
                                                                v4f t110 = vcombine_f32(vget_low_f32(vrecpeq_f32(t104)), vdup_n_f32(0));
                                                                f32 t111 = t103 - t105;
                                                                f32 t112 = (f32)t106;
                                                                f32 t113 = (f32)t107;
                                                                f32 t114 = t108 - t109;
                                                                f32 t115 = t112 - t113;
                                                                f32 t116 = t114 * vgetq_lane_f32(t110, 0);
                                                                f32 t117 = t111 * vgetq_lane_f32(t110, 0);
                                                                f32 t118 = t115 * vgetq_lane_f32(t110, 0);
                                                                m85 = t116;
                                                                m87 = t117;
                                                                m88 = t118;
                                                            } else {
                                                                v4f t119 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                f32 v70 = At<f32>((void*)v25, 0x24);
                                                                v4f t120 = vsetq_lane_f32(v70, t119, 0);
                                                                v4f t121 = vcombine_f32(vget_low_f32(vrecpeq_f32(t120)), vdup_n_f32(0));
                                                                v4f t122 = vcombine_f32(vget_low_f32(vrecpsq_f32(t121, t120)), vdup_n_f32(0));
                                                                v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t121, t122)), vdup_n_f32(0));
                                                                v4f t124 = vcombine_f32(vget_low_f32(vrecpsq_f32(t123, t120)), vdup_n_f32(0));
                                                                v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t123, t124)), vdup_n_f32(0));
                                                                f32 v71 = At<f32>((void*)v25, 0xE4);
                                                                f32 t126 = t19 * v71;
                                                                f32 t127 = t126 * vgetq_lane_f32(t125, 0);
                                                                f32 t128 = __builtin_fabsf(v27 - t127);
                                                                f32 m77;
                                                                f32 m79;
                                                                f32 m80;
                                                                if (!(t128 < v34)) {
                                                                    m77 = v27;
                                                                    m79 = v28;
                                                                    m80 = v29;
                                                                } else {
                                                                    f32 v72 = At<f32>((void*)v25, 0xE8);
                                                                    f32 t129 = t19 * v72;
                                                                    f32 t130 = t129 * vgetq_lane_f32(t125, 0);
                                                                    f32 t131 = __builtin_fabsf(v28 - t130);
                                                                    f32 m69;
                                                                    f32 m71;
                                                                    f32 m72;
                                                                    if (!(t131 < v34)) {
                                                                        m69 = v27;
                                                                        m71 = v28;
                                                                        m72 = v29;
                                                                    } else {
                                                                        f32 v73 = At<f32>((void*)v25, 0xEC);
                                                                        f32 t132 = t19 * v73;
                                                                        f32 t133 = t132 * vgetq_lane_f32(t125, 0);
                                                                        f32 t134 = __builtin_fabsf(v29 - t133);
                                                                        f32 m61;
                                                                        f32 m63;
                                                                        f32 m64;
                                                                        if (!(t134 < v34)) {
                                                                            m61 = v27;
                                                                            m63 = v28;
                                                                            m64 = v29;
                                                                        } else {
                                                                            f64 v74 = At<f64>((void*)v25, 0x28);
                                                                            f64 v75 = At<f64>((void*)v25, 0x30);
                                                                            v4f t135 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                            f64 v76 = At<f64>((void*)v25, 0x120);
                                                                            f64 v77 = At<f64>((void*)v25, 0x128);
                                                                            f64 t136 = v75 - v77;
                                                                            f64 v78 = At<f64>((void*)v25, 0x50);
                                                                            f64 v79 = At<f64>((void*)v25, 0x58);
                                                                            f64 v80 = At<f64>((void*)v25, 0x38);
                                                                            f64 t137 = v79 - v77;
                                                                            f64 v81 = At<f64>((void*)v25, 0x60);
                                                                            f64 t138 = v74 - v76;
                                                                            f64 t139 = v78 - v76;
                                                                            f64 v82 = At<f64>((void*)v25, 0x130);
                                                                            f32 t140 = (f32)t136;
                                                                            v4f t141 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t135, 0);
                                                                            f32 t142 = (f32)t137;
                                                                            f64 t143 = v80 - v82;
                                                                            f64 t144 = v81 - v82;
                                                                            f32 t145 = (f32)t138;
                                                                            f32 t146 = (f32)t139;
                                                                            v4f t147 = vcombine_f32(vget_low_f32(vrecpeq_f32(t141)), vdup_n_f32(0));
                                                                            f32 t148 = t140 - t142;
                                                                            f32 t149 = (f32)t143;
                                                                            f32 t150 = (f32)t144;
                                                                            f32 t151 = t145 - t146;
                                                                            f32 t152 = t149 - t150;
                                                                            f32 t153 = t151 * vgetq_lane_f32(t147, 0);
                                                                            f32 t154 = t148 * vgetq_lane_f32(t147, 0);
                                                                            f32 t155 = t152 * vgetq_lane_f32(t147, 0);
                                                                            m61 = t153;
                                                                            m63 = t154;
                                                                            m64 = t155;
                                                                        }
                                                                        m69 = m61;
                                                                        m71 = m63;
                                                                        m72 = m64;
                                                                    }
                                                                    m77 = m69;
                                                                    m79 = m71;
                                                                    m80 = m72;
                                                                }
                                                                m85 = m77;
                                                                m87 = m79;
                                                                m88 = m80;
                                                            }
                                                            m94 = m85;
                                                            m96 = m87;
                                                            m97 = m88;
                                                        }
                                                        m103 = m94;
                                                        m105 = m96;
                                                        m106 = m97;
                                                    }
                                                    m112 = m103;
                                                    m113 = m105;
                                                    m114 = m106;
                                                } else {
                                                    m112 = v27;
                                                    m113 = v28;
                                                    m114 = v29;
                                                }
                                                m119 = m112;
                                                m120 = m113;
                                                m121 = m114;
                                            }
                                            m126 = m119;
                                            m127 = m120;
                                            m128 = m121;
                                        }
                                        m131 = m126;
                                        m132 = m127;
                                        m133 = m128;
                                    }
                                    m136 = m131;
                                    m137 = m132;
                                    m138 = m133;
                                }
                                u32 t156 = __builtin_bit_cast(u32, m136);
                                u64 t157 = (u64)((v17 == v18) ? (u64)((u64)l15 - 0x48) : l15);
                                f32 m152;
                                v4f m153;
                                f32 m154;
                                if ((u32)(0x7F800000u & (u32)~t156) == 0) {
                                    m152 = 0.0f;  // warm 1
                                    m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                    m154 = 0.0f;  // warm 1
                                } else {
                                    u32 t158 = __builtin_bit_cast(u32, m137);
                                    f32 m148;
                                    v4f m149;
                                    f32 m150;
                                    if ((u32)(0x7F800000u & (u32)~t158) == 0) {
                                        m148 = 0.0f;  // warm 1
                                        m149 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                        m150 = 0.0f;  // warm 1
                                    } else {
                                        u32 t159 = __builtin_bit_cast(u32, m138);
                                        f32 m145;
                                        v4f m146;
                                        f32 m147;
                                        if ((u32)(0x7F800000u & (u32)~t159) == 0) {
                                            m145 = 0.0f;  // warm 1
                                            m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                            m147 = 0.0f;  // warm 1
                                        } else {
                                            f32 t160 = m137 * m137;
                                            f32 t161 = __builtin_elementwise_fma(m136, m136, t160);
                                            f32 t162 = __builtin_elementwise_fma(m138, m138, t161);
                                            f32 m142;
                                            v4f m143;
                                            f32 m144;
                                            if (!(t162 >= v16)) {
                                                m142 = 0.0f;
                                                m143 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m144 = 0.0f;
                                            } else {
                                                f64 t163 = __builtin_bit_cast(f64, (u64)t159);
                                                v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m137, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m136, vdupq_n_f32(0), 0), 1);
                                                v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
                                                v4f t166 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t163, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t164), 1));
                                                v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t163, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t163, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t168 = vcombine_f32(vget_low_f32(vaddq_f32(t167, t165)), vdup_n_f32(0));
                                                v4f t169 = vcombine_f32(vpadd_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
                                                v4f t170 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t169)), vdup_n_f32(0));
                                                v4f t171 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t170)), vdup_n_f32(0));
                                                v4f t172 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t169, t171)), vdup_n_f32(0));
                                                v4f t173 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t172)), vdup_n_f32(0));
                                                v4f t174 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t173)), vdup_n_f32(0));
                                                v4f t175 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t169, t174)), vdup_n_f32(0));
                                                v4f t176 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t175)), vdup_n_f32(0));
                                                v4f t177 = vmulxq_laneq_f32(t166, t176, 0);
                                                f32 t178 = vgetq_lane_f32(t177, 2);
                                                f32 t179 = vgetq_lane_f32(t177, 1);
                                                m142 = t179;
                                                m143 = t177;
                                                m144 = t178;
                                            }
                                            m145 = m142;
                                            m146 = m143;
                                            m147 = m144;
                                        }
                                        m148 = m145;
                                        m149 = m146;
                                        m150 = m147;
                                    }
                                    m152 = m148;
                                    m153 = m149;
                                    m154 = m150;
                                }
                                f32 v83 = At<f32>((void*)t157, 0x8);
                                f32 v84 = At<f32>((void*)t157, 0xC);
                                f32 t180 = v84 * m152;
                                f32 v85 = At<f32>((void*)t157, 0x10);
                                f32 t181 = __builtin_elementwise_fma(v83, vgetq_lane_f32(m153, 0), t180);
                                f32 t182 = __builtin_elementwise_fma(v85, m154, t181);
                                f32 t183 = __builtin_elementwise_fma(-(v85), m154, -(t181));
                                f32 t184 = t182 + 0.0f;
                                f32 t185 = (t184 >= 0.0f) ? 0.0f : t183;
                                f32 t186 = m136 * t185;
                                f32 t187 = m137 * t185;
                                f32 t188 = m138 * t185;
                                f32 t189 = t187 * t187;
                                f32 t190 = __builtin_elementwise_fma(t186, t186, t189);
                                u32 t191 = __builtin_bit_cast(u32, t186);
                                f32 t192 = __builtin_elementwise_fma(t188, t188, t190);
                                u32 t193 = (u32)(0x7F800000u & ~ t191);
                                u32 t194 = __builtin_bit_cast(u32, t187);
                                u32 t195 = (u32)(0x7F800000u & ~ t194);
                                u32 t196 = __builtin_bit_cast(u32, t188);
                                u32 t197 = (u32)(0x7F800000u & ~ t196);
                                f32 m232;
                                f32 m233;
                                f32 m235;
                                f32 m236;
                                f32 m237;
                                f32 m238;
                                f32 m240;
                                u64 m241;
                                u64 m242;
                                u64 m243;
                                u64 m244;
                                u64 m245;
                                u64 m246;
                                u64 m247;
                                u64 m248;
                                u64 m249;
                                if ((((t192 > l6) ? t193 != 0x0u : 0) ? t195 != 0x0u : 0) ? t197 != 0x0u : 0) {
                                    At<f32>(frame, 0x1C) = l5;
                                    At<f32>(frame, 0x20) = l4;
                                    At<f32>(frame, 0x24) = l3;
                                    At<f32>(frame, 0x3C) = l2;
                                    At<u32>(frame, 0x40) = (u32)l9;
                                    At<f32>(frame, 0x44) = l1;
                                    At<u64>(frame, 0x48) = l8;
                                    At<u64>(frame, 0x28) = l11;
                                    At<u64>(frame, 0x30) = l10;
                                    f32 m216;
                                    f32 m217;
                                    f32 m219;
                                    f32 m220;
                                    f32 m221;
                                    f32 m222;
                                    f32 m224;
                                    u64 m225;
                                    u32 m226;
                                    u64 m227;
                                    u64 m228;
                                    u64 m229;
                                    if (!(t192 >= v16)) {
                                        f32 v86 = At<f32>(frame, 0x44);  // warm 1
                                        f32 v87 = At<f32>(frame, 0x3C);  // warm 1
                                        f32 v88 = At<f32>(frame, 0x1C);  // warm 1
                                        f32 v89 = At<f32>(frame, 0x20);  // warm 1
                                        f32 v90 = At<f32>(frame, 0x24);  // warm 1
                                        u64 v91 = At<u64>(frame, 0x48);  // warm 1
                                        u32 v92 = At<u32>(frame, 0x40);  // warm 1
                                        m216 = l0;  // warm 1
                                        m217 = v86;  // warm 1
                                        m219 = v87;  // warm 1
                                        m220 = v90;  // warm 1
                                        m221 = v89;  // warm 1
                                        m222 = v88;  // warm 1
                                        m224 = l6;  // warm 1
                                        m225 = v91;  // warm 1
                                        m226 = v92;  // warm 1
                                        m227 = l13;  // warm 1
                                        m228 = l14;  // warm 1
                                        m229 = l18;  // warm 1
                                    } else {
                                        At<u8>(frame, 0x1D0) = 0x0;
                                        u64 v93 = At<u64>(frame, 0x60);
                                        At<u8>(frame, 0x1D8) = 0x0;
                                        u64 v94 = At<u64>((void*)v23, 0x38);
                                        At<u32>(frame, 0x188) = 0x0;
                                        At<u64>(frame, 0x178) = 0x0;
                                        At<u64>(frame, 0x180) = 0x0;
                                        At<u64>(frame, 0x168) = v23;
                                        At<u64>(frame, 0x170) = 0x0;
                                        Fn_memcpy(v93, v94, 0x30);
                                        At<u8>(frame, 0x1D0) = 0x1;
                                        At<void*>(frame, 0x68) = G_71017BE490;
                                        At<u64>(frame, 0x70) = l16;
                                        u32 v95 = At<u32>((void*)v23, 0x18);
                                        At<u8>(frame, 0x1D8) = 0x1;
                                        At<u32>(frame, 0x1D4) = v95;
                                        u64 v96 = (u64)(s32)At<u32>(frame, 0x200);
                                        At<u64>(frame, 0x78) = 0x0;
                                        At<u64>(frame, 0x80) = 0x0;
                                        At<u32>(frame, 0x98) = (u32)v96;
                                        At<u64>(frame, 0x88) = 0x0;
                                        At<u64>(frame, 0x90) = 0x0;
                                        if ((u32)v96 != 0) {
                                            u64 t198 = (u64)(v96 << 3);  // warm 1
                                            Fn_memcpy((u64)(u64)(frame + 0xA0), (u64)(u64)(frame + 0x208), t198);  // warm 1
                                        }
                                        At<u8>(frame, 0xE0) = 0x0;
                                        u64 v97 = At<u64>(frame, 0x24C);
                                        At<u64>(frame, 0xE4) = v97;
                                        u32 v98 = (u32)At<u8>(frame, 0x248);
                                        if (!(v98 == 0)) {
                                            u64 v99 = At<u64>(frame, 0x58);
                                            Fn_memcpy((u64)(u64)(frame + 0xB0), v99, 0x30);
                                            At<u8>(frame, 0xE0) = 0x1;
                                        }
                                        u64 v100 = At<u64>(frame, 0x1E0);
                                        u32 m169;
                                        if (v100 != 0) {
                                            u64 v101 = At<u64>(frame, 0x50);  // warm 1
                                            u32 t199 = (u32)((v100 >= (u64)(u64)((frame + 0x1E0))) ? 1 : 0);  // warm 1
                                            u32 t200 = (u32)((v100 < v101) ? 1 : 0);  // warm 1
                                            u32 t201 = (u32)(t199 & t200);  // warm 1
                                            u64 t202 = (u64)(((u32)(t199 & t200) != 0) ? (u64)(u64)((frame + 0xA0)) : v100);  // warm 1
                                            At<u64>(frame, 0x78) = t202;  // warm 1
                                            m169 = t201;  // warm 1
                                        } else {
                                            m169 = 0x0;
                                        }
                                        u64 v102 = At<u64>(frame, 0x1E8);
                                        u32 m175;
                                        if (v102 != 0) {
                                            u64 m174;  // warm 1
                                            u32 m173;  // warm 1
                                            if (v102 < (u64)(u64)((frame + 0x1E0))) {  // warm 1
                                                m174 = v102;  // warm 1
                                                m173 = m169;  // warm 1
                                            } else {
                                                u64 v103 = At<u64>(frame, 0x50);  // warm 1
                                                u64 m172;  // warm 1
                                                u32 m171;  // warm 1
                                                if (v102 < v103) {  // warm 1
                                                    u64 t203 = (u64)((u64)(u64)((frame + 0x68)) + ((u64)(u32)m169 << 3));  // warm 1
                                                    u32 t204 = (u32)(m169 + 0x1u);  // warm 1
                                                    u64 t205 = (u64)(t203 + 0x38ull);  // warm 1
                                                    m172 = t205;  // warm 1
                                                    m171 = t204;  // warm 1
                                                } else {
                                                    m172 = v102;  // warm 1
                                                    m171 = m169;  // warm 1
                                                }
                                                m174 = m172;  // warm 1
                                                m173 = m171;  // warm 1
                                            }
                                            At<u64>(frame, 0x80) = m174;  // warm 1
                                            m175 = m173;  // warm 1
                                        } else {
                                            m175 = m169;
                                        }
                                        u64 v104 = At<u64>(frame, 0x1F0);
                                        At<u64>(frame, 0x8) = l18;
                                        At<u64>(frame, 0x10) = l14;
                                        u32 m181;
                                        if (v104 != 0) {
                                            u64 m180;  // warm 1
                                            u32 m179;  // warm 1
                                            if (v104 < (u64)(u64)((frame + 0x1E0))) {  // warm 1
                                                m180 = v104;  // warm 1
                                                m179 = m175;  // warm 1
                                            } else {
                                                u64 v105 = At<u64>(frame, 0x50);  // warm 1
                                                u64 m178;  // warm 1
                                                u32 m177;  // warm 1
                                                if (v104 < v105) {  // warm 1
                                                    u64 t206 = (u64)((u64)(u64)((frame + 0x68)) + ((u64)(u32)m175 << 3));  // warm 1
                                                    u32 t207 = (u32)(m175 + 0x1u);  // warm 1
                                                    u64 t208 = (u64)(t206 + 0x38ull);  // warm 1
                                                    m178 = t208;  // warm 1
                                                    m177 = t207;  // warm 1
                                                } else {
                                                    m178 = v104;  // warm 1
                                                    m177 = m175;  // warm 1
                                                }
                                                m180 = m178;  // warm 1
                                                m179 = m177;  // warm 1
                                            }
                                            At<u64>(frame, 0x88) = m180;  // warm 1
                                            m181 = m179;  // warm 1
                                        } else {
                                            m181 = m175;
                                        }
                                        u64 v106 = At<u64>(frame, 0x1F8);
                                        At<u64>(frame, 0x0) = l13;
                                        if (v106 != 0) {
                                            u64 m186;  // warm 1
                                            if (v106 < (u64)(u64)((frame + 0x1E0))) {  // warm 1
                                                m186 = v106;  // warm 1
                                            } else {
                                                u64 v107 = At<u64>(frame, 0x50);  // warm 1
                                                u64 m184;  // warm 1
                                                if (v106 < v107) {  // warm 1
                                                    u64 t209 = (u64)((u64)(u64)((frame + 0x68)) + ((u64)(u32)m181 << 3));  // warm 1
                                                    u64 t210 = (u64)(t209 + 0x38ull);  // warm 1
                                                    m184 = t210;  // warm 1
                                                } else {
                                                    m184 = v106;  // warm 1
                                                }
                                                m186 = m184;  // warm 1
                                            }
                                            At<u64>(frame, 0x90) = m186;  // warm 1
                                        }
                                        u64 v108 = At<u64>(frame, 0x60);
                                        At<u32>(frame, 0x110) = 0x0;
                                        u64 v109 = At<u64>(frame, 0x1D4);
                                        At<u64>(frame, 0xF8) = 0x0;
                                        At<u64>(frame, 0x100) = 0x0;
                                        At<u64>(frame, 0x108) = 0x0;
                                        At<u64>(frame, 0x15C) = v109;
                                        Fn_memcpy((u64)(u64)(frame + 0x128), v108, 0x30);
                                        u64 v110 = At<u64>((void*)l16, 0x88);
                                        At<u8>(frame, 0x158) = 0x1;
                                        u64 t211 = (u64)(((v23 < (u64)(u64)((frame + 0x188))) ? v23 >= (u64)(u64)((frame + 0x168)) : 0) ? (u64)(u64)((frame + 0x118)) : v23);
                                        At<u64>(frame, 0xF0) = t211;
                                        f32 m199;
                                        f32 m200;
                                        f32 m202;
                                        f32 m203;
                                        f32 m204;
                                        f32 m205;
                                        f32 m207;
                                        u32 m210;
                                        u64 m211;
                                        u64 m212;
                                        u64 m213;
                                        if (v110 == 0) {
                                            f32 v111 = At<f32>(frame, 0x44);  // warm 1
                                            f32 v112 = At<f32>(frame, 0x3C);  // warm 1
                                            f32 v113 = At<f32>(frame, 0x20);  // warm 1
                                            f32 v114 = At<f32>(frame, 0x24);  // warm 1
                                            f32 v115 = At<f32>(frame, 0x1C);  // warm 1
                                            u64 v116 = At<u64>(frame, 0x0);  // warm 1
                                            u64 v117 = At<u64>(frame, 0x8);  // warm 1
                                            u64 v118 = At<u64>(frame, 0x10);  // warm 1
                                            u32 v119 = At<u32>(frame, 0x40);  // warm 1
                                            m199 = l0;  // warm 1
                                            m200 = v111;  // warm 1
                                            m202 = v112;  // warm 1
                                            m203 = v114;  // warm 1
                                            m204 = v113;  // warm 1
                                            m205 = v115;  // warm 1
                                            m207 = l6;  // warm 1
                                            m210 = v119;  // warm 1
                                            m211 = v116;  // warm 1
                                            m212 = v118;  // warm 1
                                            m213 = v117;  // warm 1
                                        } else {
                                            u64 v120 = At<u64>((void*)v110, 0x0);
                                            u64 v121 = At<u64>(frame, 0x0);
                                            u64 v122 = At<u64>((void*)v120, 0x20);
                                            u64 r6 = ((u64 (*)(u64, u64, void*))v122)(v110, v121, (frame + 0x68));
                                            f32 v123 = At<f32>(frame, 0x44);
                                            f32 v124 = At<f32>(frame, 0x3C);
                                            f32 v125 = At<f32>(frame, 0x20);
                                            f32 v126 = At<f32>(frame, 0x24);
                                            f32 v127 = At<f32>(frame, 0x1C);
                                            u64 v128 = At<u64>(frame, 0x8);
                                            u64 v129 = At<u64>(frame, 0x10);
                                            u32 v130 = At<u32>(frame, 0x40);
                                            f32 m189;
                                            f32 m190;
                                            f32 m191;
                                            f32 m192;
                                            f32 m193;
                                            f32 m194;
                                            f32 m195;
                                            u32 m196;
                                            if ((((u32)r6 >> 0) & 1) == 0) {
                                                m189 = l0;
                                                m190 = v123;
                                                m191 = v124;
                                                m192 = v126;
                                                m193 = v125;
                                                m194 = v127;
                                                m195 = l6;
                                                m196 = v130;
                                            } else {
                                                u64 v131 = (u64)(s16)At<u16>((void*)m9, 0x4);
                                                u64 v132 = At<u64>((void*)v129, 0xBD0);
                                                u32 v133 = At<u32>((void*)v23, 0x18);
                                                u64 t212 = (u64)(v132 + (u64)(s64)(s32)(u32)v131 * (u64)(s64)(s32)0xCu);
                                                f32 v134 = At<f32>((void*)t212, 0x8);
                                                f32 v135 = At<f32>((void*)t212, 0x0);
                                                f32 v136 = At<f32>((void*)t212, 0x4);
                                                m189 = v135;
                                                m190 = v136;
                                                m191 = v134;
                                                m192 = t186;
                                                m193 = t187;
                                                m194 = t188;
                                                m195 = t192;
                                                m196 = v133;
                                            }
                                            m199 = m189;
                                            m200 = m190;
                                            m202 = m191;
                                            m203 = m192;
                                            m204 = m193;
                                            m205 = m194;
                                            m207 = m195;
                                            m210 = m196;
                                            m211 = v121;
                                            m212 = v129;
                                            m213 = v128;
                                        }
                                        u64 v137 = At<u64>(frame, 0x48);
                                        m216 = m199;
                                        m217 = m200;
                                        m219 = m202;
                                        m220 = m203;
                                        m221 = m204;
                                        m222 = m205;
                                        m224 = m207;
                                        m225 = v137;
                                        m226 = m210;
                                        m227 = m211;
                                        m228 = m212;
                                        m229 = m213;
                                    }
                                    u64 v138 = At<u64>(frame, 0x28);
                                    u64 v139 = At<u64>(frame, 0x30);
                                    m232 = m216;
                                    m233 = m217;
                                    m235 = m219;
                                    m236 = m220;
                                    m237 = m221;
                                    m238 = m222;
                                    m240 = m224;
                                    m241 = (u64)(u64)G_71013BE000;
                                    m242 = m225;
                                    m243 = (u64)m226;
                                    m244 = v139;
                                    m245 = v138;
                                    m246 = (u64)(u64)G_71013BE000;
                                    m247 = m227;
                                    m248 = m228;
                                    m249 = m229;
                                } else {
                                    m232 = l0;
                                    m233 = l1;
                                    m235 = l2;
                                    m236 = l3;
                                    m237 = l4;
                                    m238 = l5;
                                    m240 = l6;
                                    m241 = l7;
                                    m242 = l8;
                                    m243 = l9;
                                    m244 = l10;
                                    m245 = l11;
                                    m246 = l12;
                                    m247 = l13;
                                    m248 = l14;
                                    m249 = l18;
                                }
                                m250 = m232;
                                m251 = m233;
                                m252 = m235;
                                m253 = m236;
                                m254 = m237;
                                m255 = m238;
                                m256 = m240;
                                m257 = m241;
                                m258 = m242;
                                m259 = m243;
                                m260 = m244;
                                m261 = m245;
                                m262 = m246;
                                m263 = m247;
                                m264 = m248;
                                m265 = m249;
                            }
                            m266 = m250;
                            m267 = m251;
                            m268 = m252;
                            m269 = m253;
                            m270 = m254;
                            m271 = m255;
                            m272 = m256;
                            m273 = m257;
                            m274 = m258;
                            m275 = m259;
                            m276 = m260;
                            m277 = m261;
                            m278 = m262;
                            m279 = m263;
                            m280 = m264;
                            m281 = m265;
                        }
                        m282 = m266;
                        m283 = m267;
                        m284 = m268;
                        m285 = m269;
                        m286 = m270;
                        m287 = m271;
                        m288 = m272;
                        m289 = m273;
                        m290 = m274;
                        m291 = m275;
                        m292 = m276;
                        m293 = m277;
                        m294 = m278;
                        m295 = m279;
                        m296 = m280;
                        m297 = m281;
                    }
                    m298 = m282;
                    m299 = m283;
                    m300 = m284;
                    m301 = m285;
                    m302 = m286;
                    m303 = m287;
                    m304 = m288;
                    m305 = m289;
                    m306 = m290;
                    m307 = m291;
                    m308 = m292;
                    m309 = m293;
                    m310 = m294;
                    m311 = m295;
                    m312 = m296;
                    m313 = m297;
                }
                m314 = m298;
                m315 = m299;
                m316 = m300;
                m317 = m301;
                m318 = m302;
                m319 = m303;
                m320 = m304;
                m321 = m305;
                m322 = m306;
                m323 = m307;
                m324 = m308;
                m325 = m309;
                m326 = m310;
                m327 = m311;
                m328 = m312;
                m329 = m313;
            }
            u64 t213 = (u64)(l17 - 0x90ull);
            if (l17 != 0x90ull) {
                f32 nl0 = m314;
                f32 nl1 = m315;
                f32 nl2 = m316;
                f32 nl3 = m317;
                f32 nl4 = m318;
                f32 nl5 = m319;
                f32 nl6 = m320;
                u64 nl7 = m321;
                u64 nl8 = m322;
                u64 nl9 = m323;
                u64 nl10 = m324;
                u64 nl11 = m325;
                u64 nl12 = m326;
                u64 nl13 = m327;
                u64 nl14 = m328;
                u64 nl15 = (u64)((u64)l15 + 0x90);
                u64 nl17 = t213;
                u64 nl18 = m329;
                u64 nl19 = (u64)((u64)l19 + 0x90);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m339 = m323;
                m333 = m317;
                m334 = m318;
                m343 = m327;
                m335 = m319;
                m330 = m314;
                m331 = m315;
                m332 = m316;
                m337 = m321;
                break;
            }
        }
        u64 m348;
        if ((u32)((u32)m339 + 0x1u) == 0) {
            m348 = m337;
        } else {
            At<f32>(frame, 0x68) = m333;
            At<f32>(frame, 0x6C) = m334;
            At<f32>(frame, 0x70) = m335;
            At<f32>(frame, 0x74) = m330;
            At<f32>(frame, 0x78) = m331;
            At<f32>(frame, 0x7C) = m332;
            At<u32>(frame, 0x80) = (u32)m339;
            At<u32>(frame, 0x84) = (u32)m339;
            At<u32>(frame, 0x88) = 0x0;
            u64 r7 = Fn_71008C3738(l16, m343, (frame + 0x68));
            m348 = r7;
        }
        m352 = m348;
    }
    return m352;
}
