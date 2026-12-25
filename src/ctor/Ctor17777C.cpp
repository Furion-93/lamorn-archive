// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BE6FC[] __asm__("g_71013BE6FC") __attribute__((aligned(4)));
extern u8 G_71013BE970[] __asm__("g_71013BE970") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3F8[] __asm__("g_71013CE3F8") __attribute__((aligned(8)));
extern u8 G_7101785250[] __asm__("g_7101785250");
extern u8 G_7101823CB8[] __asm__("g_7101823CB8") __attribute__((aligned(8)));
extern u8 G_7101823CC0[] __asm__("g_7101823CC0") __attribute__((aligned(8)));
extern u8 G_7101823CC8[] __asm__("g_7101823CC8") __attribute__((aligned(8)));
Result Fn_Init17BF10(void*, u64, u32, u32, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init17BF10P9Obj17BF10PhmmmS1_mm");
u64 Fn_OptionalBufferRecord_D1Ev(void*, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN20OptionalBufferRecordD1Ev");

struct Obj17777C {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0xA0];
    u32 mUnkE8;  // 0xE8
};

u64 Fn_710017777C(Obj17777C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710017777C");

// 0x710017777C
u64 Fn_710017777C(Obj17777C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x130];
    u64 v0 = self->mUnk40;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 m532;
    if (v1 == 0) {
        m532 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>((void*)v1, 0x228);
        u64 m496;
        if (v2 == 0) {
            m496 = (u64)(u64)self;
        } else {
            u32 v3 = At<u32>((void*)v1, 0x2DC);
            u32 v4 = At<u32>((void*)v1, 0x2D4);
            u32 v5 = At<u32>((void*)v1, 0x2D0);
            u32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            if ((s32)v3 > (s32)0x0u) {
                m0 = v3;
                goto tail0;
            }
            {
                if (!((s32)v5 < (s32)0x1u)) {
                    m0 = v5;
                    goto tail0;
                }
                m1 = f0;
                m2 = f1;
                m3 = 1.0f;
                goto tail1;
            }
            tail0:;
            {
                f32 t0 = (f32)(s32)m0;
                f32 t1 = 1.0f / t0;
                m1 = t0;
                m2 = 1.0f;
                m3 = t1;
            }
            tail1:;
            u64 v6 = (u64)(s32)At<u32>((void*)v1, 0x2D8);
            u32 t2 = (u32)(v5 - 0x1u);
            self->mUnkE8 = v5;
            At<u64>(frame, 0xF0) = 0x0;
            At<u64>(frame, 0xF8) = 0x0;
            At<u64>(frame, 0x40) = v6;
            new ((frame + 0x58)) Result(Fn_Init17BF10(self, a1, (u64)v4, 0x0, (u64)t2, (frame + 0xF0), m1, m2, f2, f3, f4, f5, f6, f7));
            u32 v7 = (u32)At<u8>(frame, 0xE8);
            u64 m452;
            u64 m463;
            u64 m473;
            u64 m475;
            u64 m476;
            u64 m477;
            u64 m478;
            f32 m429;
            f32 m430;
            f32 m440;
            f32 m445;
            f32 m446;
            f32 m447;
            f32 m448;
            f32 m449;
            if (v7 == 0) {
                m452 = 0x0;
                m463 = 0x0;
                m473 = 0x0;
                m475 = 0x0;
                m476 = 0x0;
                m477 = 0x0;
                m478 = 0x0;
                m429 = 0.0f;
                m430 = 0.0f;
                m440 = 0.0f;
                m445 = 0.0f;
                m446 = 0.0f;
                m447 = 0.0f;
                m448 = 0.0f;
                m449 = 0.0f;
            } else {
                u64 v8 = At<u64>((void*)v0, 0x38);
                u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x228);
                u64 m393;
                u64 m383;
                u64 m394;
                u64 m404;
                u64 m406;
                u64 m407;
                u64 m408;
                u64 m409;
                f32 m365;
                f32 m366;
                f32 m375;
                f32 m376;
                f32 m377;
                f32 m378;
                f32 m379;
                f32 m380;
                if ((u32)v9 == 0) {
                    m393 = (u64)(u64)self;
                    m383 = 0x0;
                    m394 = 0x0;
                    m404 = 0x0;
                    m406 = 0x0;
                    m407 = 0x0;
                    m408 = 0x0;
                    m409 = 0x0;
                    m365 = 0.0f;
                    m366 = 0.0f;
                    m375 = 0.0f;
                    m376 = 0.0f;
                    m377 = 0.0f;
                    m378 = 0.0f;
                    m379 = 0.0f;
                    m380 = 0.0f;
                } else {
                    u64 v10 = At<u64>((void*)v8, 0x2C8);
                    f64 v11 = At<f64>(G_71013BF2E0, 0);
                    At<void*>(frame, 0x8) = (frame + 0xF4);
                    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    u64 t4 = (u64)&((f32*)(v10))[v9];
                    At<u64>(frame, 0x28) = t4;
                    f32 v12 = At<f32>(G_71013BE970, 0);
                    u64 v13 = At<u64>(G_7101823CC0, 0);
                    At<u64>(frame, 0x20) = a1;
                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
                    f32 v14 = At<f32>(G_71013BE6FC, 0);
                    u64 m347;
                    u64 m337;
                    u64 m348;
                    u64 m357;
                    u64 m359;
                    u64 m360;
                    u64 m361;
                    u64 m362;
                    f32 m323;
                    f32 m324;
                    f32 m330;
                    f32 m331;
                    f32 m332;
                    f32 m333;
                    f32 m334;
                    f32 m335;
                    f32 l0 = 0.0f;
                    f32 l1 = 0.0f;
                    u64 l2 = (u64)(u64)G_71013BF000;
                    u64 l3 = (u64)(u64)self;
                    u64 l4 = 0x18;
                    u64 l5 = v0;
                    u64 l6 = a1;
                    u64 l7 = 0x0;
                    u64 l8 = 0x0;
                    u64 l9 = v10;
                    u64 l10 = 0x44;
                    u64 l11 = v13;
                    for (;;) {
                        u64 v15 = At<u64>((void*)l5, 0x38);
                        u32 v16 = At<u32>((void*)l9, 0x0);
                        u64 v17 = At<u64>((void*)v15, 0x220);
                        u64 t5 = (u64)&((Stride<16>*)(v17))[(u64)v16];
                        u64 v18 = At<u64>((void*)t5, 0x8);
                        u32 v19 = At<u32>((void*)v18, 0x18);
                        u32 t6 = (u32)(v19 + 0x1u);
                        At<u32>(frame, 0x3C) = t6;
                        u64 m312;
                        u64 m311;
                        f32 m281;
                        f32 m285;
                        u64 m296;
                        u64 m305;
                        u64 m308;
                        u64 m309;
                        u64 m310;
                        u64 m313;
                        u64 m314;
                        u64 m295;
                        u64 m306;
                        u64 m315;
                        u64 m317;
                        u64 m318;
                        u64 m319;
                        u64 m320;
                        f32 m282;
                        f32 m288;
                        f32 m289;
                        f32 m290;
                        f32 m291;
                        f32 m292;
                        f32 m293;
                        if (!((u32)(v19 + 0x1u) < v19)) {
                            At<u64>(frame, 0x30) = v18;
                            f32 m245;
                            f32 m249;
                            u64 m260;
                            u64 m271;
                            u64 m272;
                            u64 m259;
                            u64 m269;
                            u64 m273;
                            u64 m275;
                            u64 m276;
                            u64 m277;
                            u64 m278;
                            f32 m246;
                            f32 m252;
                            f32 m253;
                            f32 m254;
                            f32 m255;
                            f32 m256;
                            f32 m257;
                            f32 l12 = l0;
                            f32 l13 = l1;
                            u64 l14 = l2;
                            u64 l15 = v18;
                            u64 l16 = 0x0;
                            u64 l17 = l3;
                            u64 l18 = l4;
                            u64 l19 = l5;
                            u64 l20 = l6;
                            u64 l21 = l7;
                            u64 l22 = l9;
                            u64 l23 = l10;
                            u64 l24 = l11;
                            u64 l25 = 0x0;
                            u64 l26 = 0x0;
                            for (;;) {
                                u64 m6;
                                if ((u32)l26 == 0) {
                                    m6 = l15;
                                } else {
                                    u64 v20 = At<u64>((void*)l15, 0x20);
                                    u64 t7 = (u64)((s64)l25 >> 32);
                                    u64 t8 = (u64)&((Stride<16>*)(v20))[(u64)(s32)(u32)l26];
                                    u64 v21 = At<u64>((void*)t8, -0x8);
                                    u64 t9 = (u64)(v21 + (u64)(s64)(s32)(u32)t7 * (u64)(s64)(s32)(u32)l18);
                                    m6 = t9;
                                }
                                u64 v22 = At<u64>((void*)l19, 0x38);
                                At<u64>(frame, 0x48) = l16;
                                u32 v23 = At<u32>((void*)v22, 0x2DC);
                                u32 v24 = At<u32>((void*)m6, 0x0);
                                f32 m9;
                                f32 m10;
                                f32 m202;
                                f32 m206;
                                u64 m227;
                                u64 m228;
                                u64 m216;
                                u64 m226;
                                u64 m229;
                                u64 m231;
                                u64 m232;
                                u64 m233;
                                u64 m234;
                                f32 m203;
                                f32 m209;
                                f32 m210;
                                f32 m211;
                                f32 m212;
                                f32 m213;
                                f32 m214;
                                if (!(((s32)v23 <= (s32)0x0u) ? (s32)v24 < (s32)0x2u : 1)) {
                                    u32 t10 = (u32)(v24 - 0x1u);
                                    f32 t11 = (f32)(s32)t10;
                                    f32 t12 = 1.0f / t11;
                                    m9 = t11;
                                    m10 = t12;
                                    goto tail2;
                                }
                                {
                                    if (v24 != 0) {
                                        m9 = l12;
                                        m10 = m3;
                                        goto tail2;
                                    }
                                    m202 = l12;
                                    m206 = l13;
                                    m227 = l18;
                                    m228 = l20;
                                    m216 = 0x0;
                                    m226 = 0x0;
                                    m229 = 0x0;
                                    m231 = 0x0;
                                    m232 = 0x0;
                                    m233 = 0x0;
                                    m234 = 0x0;
                                    m203 = 0.0f;
                                    m209 = 0.0f;
                                    m210 = 0.0f;
                                    m211 = 0.0f;
                                    m212 = 0.0f;
                                    m213 = 0.0f;
                                    m214 = 0.0f;
                                    goto tail3;
                                }
                                tail2:;
                                {
                                    u64 v25 = At<u64>((void*)l17, 0x38);
                                    u64 v26 = At<u64>((void*)l20, 0x10);
                                    u64 v27 = At<u64>((void*)v25, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x48);
                                    Pair2 p1 = ((Pair2 (*)(u64, f32))v28)(v25, m9);
                                    u64 r1 = p1.x;
                                    u64 y1 = p1.y;
                                    u64 v29 = At<u64>((void*)l17, 0x38);
                                    u64 m15;
                                    f32 m12;
                                    if ((((u32)r1 >> 0) & 1) != 0) {
                                        u64 v30 = At<u64>((void*)v29, 0xF0);
                                        u32 v31 = (u32)At<u16>((void*)v30, 0x0);
                                        u64 t13 = (u64)(((u32)(v31 & 0x1000u) == 0) ? (u64)((u64)v26 + 0x3D8) : (u64)((u64)v26 + 0x3E0));
                                        f32 v32 = At<f32>((void*)t13, 0x0);
                                        m15 = v30;
                                        m12 = v32;
                                    } else {
                                        u64 v33 = At<u64>((void*)v29, 0xF0);
                                        m15 = v33;
                                        m12 = 1.0f;
                                    }
                                    u64 v34 = At<u64>((void*)m15, 0x18);
                                    At<u32>(frame, 0xF0) = 0x0;
                                    u64 v35 = At<u64>((void*)l17, 0x40);
                                    u64 v36 = At<u64>((void*)v35, 0x40);
                                    u32 v37 = At<u32>((void*)v34, 0x0);
                                    At<u64>(frame, 0x50) = v36;
                                    u64 m19;
                                    u64 m23;
                                    u64 m17;
                                    u64 m18;
                                    if (v37 == 0) {
                                        m19 = v29;  // cold
                                        m23 = 0x0;  // cold
                                        m17 = 0x0;  // cold
                                        m18 = y1;  // cold
                                    } else {
                                        u64 v38 = At<u64>((void*)v36, 0x0);
                                        u32 t14 = (u32)(v37 * (u32)l8);
                                        At<u32>(frame, 0xF0) = v37;
                                        u64 v39 = (u64)(s32)At<u32>((void*)v34, 0x8);
                                        u64 t15 = (u64)(v38 + (u64)(s64)(s32)t14 * (u64)(s64)(s32)(u32)l18);
                                        u64 v40 = At<u64>(frame, 0x8);
                                        u32 v41 = At<u32>((void*)v34, 0x0);
                                        u64 t16 = (u64)&((u64*)(G_7101785250))[v39];
                                        u64 v42 = At<u64>((void*)t16, 0x0);
                                        Pair2 p2 = ((Pair2 (*)(u64, u64, u32))v42)(t15, v40, (u64)v41);
                                        u64 r2 = p2.x;
                                        u64 y2 = p2.y;
                                        u64 v43 = (u64)(s32)At<u32>(frame, 0xF0);
                                        u64 v44 = At<u64>((void*)l17, 0x38);
                                        m19 = v44;
                                        m23 = v43;
                                        m17 = v40;
                                        m18 = y2;
                                    }
                                    u64 v45 = At<u64>(frame, 0x10);
                                    u64 v46 = At<u64>(frame, 0x18);
                                    u64 v47 = At<u64>(G_7101823CB8, 0);
                                    u64 v48 = At<u64>(G_7101823CC8, 0);
                                    u32 v49 = (u32)At<u8>((void*)m19, 0x296);
                                    u32 v50 = At<u32>((void*)m19, 0x164);
                                    u32 t17 = (u32)(v50 & 0x40000000u);
                                    u32 v51 = At<u32>((void*)m6, 0x0);
                                    u32 t18 = (u32)(v49 | t17);
                                    u32 t19 = (u32)((t18 != 0x0u) ? 1 : 0);
                                    u32 t20 = (u32)(v51 - 0x1u);
                                    f32 m177;
                                    f32 m179;
                                    u64 m188;
                                    u64 m196;
                                    u64 m197;
                                    u64 m198;
                                    u64 m199;
                                    u64 m200;
                                    u64 m201;
                                    f32 m178;
                                    f32 m182;
                                    f32 m183;
                                    f32 m184;
                                    f32 m185;
                                    f32 m186;
                                    f32 m187;
                                    if ((s32)v51 < (s32)0x1u) {
                                        m177 = 0.0f;
                                        m179 = 0.0f;
                                        m188 = m18;
                                        m196 = 0x0;
                                        m197 = 0x0;
                                        m198 = 0x0;
                                        m199 = 0x0;
                                        m200 = 0x0;
                                        m201 = 0x0;
                                        m178 = 0.0f;
                                        m182 = 0.0f;
                                        m183 = 0.0f;
                                        m184 = 0.0f;
                                        m185 = 0.0f;
                                        m186 = 0.0f;
                                        m187 = 0.0f;
                                    } else {
                                        f32 t21 = (f32)(s32)t20;
                                        f32 v52 = At<f32>(G_71013CE3F8, 0);
                                        f32 t22 = 0.0f - v52;
                                        f32 t23 = (t22 >= 0.0f) ? v52 : 0.0f;
                                        u32 t24 = __builtin_bit_cast(u32, t23);
                                        f32 t25 = -(v52);
                                        u32 t26 = (u32)(t24 >> 23);
                                        u32 t27 = (u32)(t24 >> 16);
                                        u32 t28 = (u32)(t27 & 0x8000u);
                                        u32 t29 = (u32)(t26 << 10);
                                        u32 t30 = (u32)(t29 + (0x4u << 12));
                                        u32 t31 = (u32)((t28 & ~(u32)0x3FF) | ((t24 >> 13) & 0x3FF));
                                        u32 t32 = (u32)((t24 >> 23) & 0xFF);
                                        u32 t33 = (u32)(t30 & 0x7C00u);
                                        u32 t34 = (u32)(t31 | t33);
                                        u64 t35 = (u64)((u64)t34 << 32);
                                        u64 t36 = (u64)(t35 | ((u64)t34 << 48));
                                        u64 t37 = (u64)((t32 < 0x71u) ? 0x0ull : t36);
                                        u64 t38 = (u64)((t32 == 0xFFu) ? 0x7C007C0000000000ull : t37);
                                        u64 t39 = (u64)(m23 << 4);
                                        f32 m157;
                                        u64 m165;
                                        u64 m171;
                                        u64 m172;
                                        u64 m173;
                                        u64 m174;
                                        u64 m175;
                                        u64 m176;
                                        f32 m160;
                                        f32 m161;
                                        f32 m162;
                                        f32 m163;
                                        f32 m164;
                                        f32 l27 = 0.0f;
                                        f32 l28 = 0.0f;
                                        u64 l29 = 0x0;
                                        u64 l30 = 0x0;
                                        u64 l31 = 0x0;
                                        u64 l32 = 0x0;
                                        u64 l33 = 0x0;
                                        for (;;) {
                                            u64 v53 = At<u64>((void*)m6, 0x8);
                                            u64 t40 = (u64)(v53 + l29 * l23);
                                            u32 v54 = (u32)At<u8>((void*)t40, 0x40);
                                            if (((v54 >> 0) & 1) == 0) {
                                                m157 = l27;
                                                m165 = (u64)v54;
                                                m171 = 0x0;
                                                m172 = 0x0;
                                                m173 = 0x0;
                                                m174 = 0x0;
                                                m175 = l32;
                                                m176 = l33;
                                                m160 = l28;
                                                m161 = 0.0f;
                                                m162 = 0.0f;
                                                m163 = 0.0f;
                                                m164 = 0.0f;
                                                break;
                                            } else {
                                                u32 t41 = (u32)(t19 ^ 0x1u);
                                                u32 t42 = (u32)((l29 != 0x0ull) ? t41 : 0x0u + 1);
                                                f32 m38;
                                                f32 m36;
                                                if (((t42 >> 0) & 1) == 0) {
                                                    u64 t43 = (u64)(v53 + l29 * l23);
                                                    u32 t44 = (u32)((u32)l29 - 0x1u);
                                                    u64 t45 = (u64)(v53 + (u64)(u64)(u32)t44 * (u64)(u64)(u32)(u32)l23);
                                                    f32 v55 = At<f32>((void*)t45, 0x10);
                                                    f32 v56 = At<f32>((void*)t45, 0x14);
                                                    f32 v57 = At<f32>((void*)t43, 0x10);
                                                    f32 v58 = At<f32>((void*)t43, 0x14);
                                                    f32 t46 = v58 - v56;
                                                    f32 v59 = At<f32>((void*)t45, 0x18);
                                                    f32 t47 = v57 - v55;
                                                    f32 v60 = At<f32>((void*)t43, 0x18);
                                                    f32 t48 = v60 - v59;
                                                    f32 t49 = t47 * t47;
                                                    f32 t50 = __builtin_elementwise_fma(t46, t46, t49);
                                                    f32 t51 = __builtin_elementwise_fma(t48, t48, t50);
                                                    f32 m25;
                                                    if (!(t51 > 0.0f)) {
                                                        m25 = 0.0f;
                                                    } else {
                                                        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 0);
                                                        v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t54 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t53)), vdup_n_f32(0));
                                                        v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                                                        v4f t56 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t53, t55)), vdup_n_f32(0));
                                                        v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t56)), vdup_n_f32(0));
                                                        v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
                                                        v4f t59 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t53, t58)), vdup_n_f32(0));
                                                        v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t59)), vdup_n_f32(0));
                                                        f32 t61 = t51 * vgetq_lane_f32(t60, 0);
                                                        m25 = t61;
                                                    }
                                                    f32 t62 = l28 + m25;
                                                    f32 m34;
                                                    if (((v50 >> 30) & 1) != 0) {
                                                        u64 v61 = At<u64>((void*)l19, 0x38);
                                                        f32 v62 = At<f32>((void*)v61, 0x2E0);
                                                        f32 t63 = t62 * v62;
                                                        m34 = t63;
                                                    } else {
                                                        f32 m31;
                                                        if (v49 == 0) {
                                                            m31 = 0.0f;  // warm 1
                                                        } else {
                                                            f32 v63 = At<f32>((void*)m6, 0x10);
                                                            f32 t64 = t62 * v63;
                                                            f32 t65 = m10 * t64;
                                                            f32 t66 = t65 * t21;
                                                            m31 = t66;
                                                        }
                                                        m34 = m31;
                                                    }
                                                    m38 = m34;
                                                    m36 = t62;
                                                } else {
                                                    f32 t67 = (f32)(s32)(u32)l29;
                                                    f32 t68 = m10 * t67;
                                                    m38 = t68;
                                                    m36 = l28;
                                                }
                                                u32 v64 = At<u32>((void*)v34, 0x4);
                                                u64 t69 = (u64)(l29 + l21);
                                                u64 m42;
                                                u64 m41;
                                                if (v64 == 0) {
                                                    m42 = l31;
                                                    m41 = l30;
                                                } else {
                                                    u64 v65 = At<u64>(frame, 0x50);
                                                    u32 t70 = (u32)(v64 * (u32)t69);
                                                    u64 v66 = At<u64>((void*)v65, 0x10);
                                                    u64 t71 = (u64)&((Stride<16>*)(v66))[(u64)(s32)t70];
                                                    m42 = (u64)v64;
                                                    m41 = t71;
                                                }
                                                u64 v67 = At<u64>((void*)l19, 0x38);
                                                u64 v68 = At<u64>((void*)v67, 0x320);
                                                u64 v69 = At<u64>((void*)v67, 0x318);
                                                u64 t72 = (u64)(v68 & 0x1ull);
                                                u64 t73 = (u64)(t72 | v69);
                                                u32 t74 = (u32)(((v68 != 0x0ull) ? t73 == 0x0ull : 1) ? 1 : 0);
                                                f32 m54;
                                                if (v69 != v47) {
                                                    goto tail4;
                                                }
                                                {
                                                    u64 m43;
                                                    f32 m44;
                                                    if (((t74 >> 0) & 1) == 0) {
                                                        goto tail4;
                                                    } else {
                                                        u64 v70 = At<u64>((void*)v67, 0x310);
                                                        m43 = v70;
                                                        goto tail5;
                                                    }
                                                    tail5:;
                                                    {
                                                        f32 v71 = At<f32>((void*)m43, 0x0);
                                                        m44 = v71;
                                                    }
                                                    m54 = m44;
                                                    goto tail7;
                                                }
                                                tail4:;
                                                {
                                                    u32 t75 = (u32)((v69 != l24) ? 0x0u : t74);
                                                    u64 m47;
                                                    f32 m50;
                                                    if (((t75 >> 0) & 1) != 0) {
                                                        u64 v72 = At<u64>((void*)v67, 0x310);
                                                        u64 t76 = (u64)&((f32*)(v72))[l8];
                                                        m47 = t76;
                                                        goto tail8;
                                                    }
                                                    {
                                                        u32 t77 = (u32)((v69 != v48) ? 0x0u : t74);
                                                        if (!(((t77 >> 0) & 1) == 0)) {
                                                            u64 v73 = At<u64>((void*)v67, 0x310);
                                                            u64 t78 = (u64)&((f32*)(v73))[t69];
                                                            m47 = t78;
                                                            goto tail8;
                                                        }
                                                        m50 = 1.0f;
                                                        goto tail9;
                                                    }
                                                    tail8:;
                                                    {
                                                        f32 v74 = At<f32>((void*)m47, 0x0);
                                                        m50 = v74;
                                                    }
                                                    tail9:;
                                                    m54 = m50;
                                                }
                                                tail7:;
                                                f32 t79 = m12 * m54;
                                                u64 t80 = (u64)(v53 + l29 * l23);
                                                u64 v75 = At<u64>(frame, 0x58);
                                                f32 v76 = At<f32>((void*)t80, 0x1C);
                                                f32 v77 = At<f32>((void*)t80, 0x30);
                                                f32 v78 = At<f32>((void*)t80, 0x34);
                                                u64 v79 = At<u64>((void*)t80, 0x10);
                                                u32 v80 = At<u32>((void*)t80, 0x18);
                                                At<f32>((void*)v75, 0xC) = m38;
                                                f32 t81 = t79 + v12;
                                                At<u64>((void*)v75, 0x0) = v79;
                                                At<u32>((void*)v75, 0x8) = v80;
                                                f32 t82 = (t81 >= 0.0f) ? v14 : t79;
                                                f32 t83 = 0.0f - v76;
                                                f32 t84 = (t83 >= 0.0f) ? 0.0f : v76;
                                                f32 t85 = t84 - v52;
                                                f32 t86 = (t85 >= 0.0f) ? v52 : t84;
                                                u32 t87 = __builtin_bit_cast(u32, t86);
                                                u32 t88 = (u32)((t87 >> 23) & 0xFF);
                                                u64 m63;
                                                u64 m62;
                                                u64 m64;
                                                if (t88 == 0xFFu) {
                                                    m63 = 0x7C00;  // warm 2
                                                    m62 = 0x7C000000;  // warm 2
                                                    m64 = 0x7C0000000000;  // warm 2
                                                } else {
                                                    u64 m60;
                                                    u64 m59;
                                                    u64 m61;
                                                    if (t88 < 0x71u) {
                                                        m60 = 0x0;
                                                        m59 = 0x0;
                                                        m61 = 0x0;
                                                    } else {
                                                        u32 t89 = (u32)(t87 >> 23);
                                                        u32 t90 = (u32)(t87 >> 16);
                                                        u32 t91 = (u32)(t90 & 0x8000u);
                                                        u32 t92 = (u32)(t89 << 10);
                                                        u32 t93 = (u32)((t91 & ~(u32)0x3FF) | ((t87 >> 13) & 0x3FF));
                                                        u32 t94 = (u32)(t92 + (0x4u << 12));
                                                        u32 t95 = (u32)(t94 & 0x7C00u);
                                                        u32 t96 = (u32)(t93 | t95);
                                                        u32 t97 = (u32)(t96 << 16);
                                                        u64 t98 = (u64)((u64)t96 << 32);
                                                        m60 = (u64)t96;
                                                        m59 = (u64)t97;
                                                        m61 = t98;
                                                    }
                                                    m63 = m60;
                                                    m62 = m59;
                                                    m64 = m61;
                                                }
                                                f32 t99 = 0.0f - t82;
                                                f32 t100 = (t99 >= 0.0f) ? 0.0f : t82;
                                                f32 t101 = t100 - v52;
                                                f32 t102 = (t101 >= 0.0f) ? v52 : t100;
                                                u32 t103 = __builtin_bit_cast(u32, t102);
                                                u32 t104 = (u32)((t103 >> 23) & 0xFF);
                                                u64 m68;
                                                u32 m69;
                                                u64 m70;
                                                if (t104 == 0xFFu) {
                                                    m68 = 0x7C00000000000000;  // warm 3
                                                    m69 = t104;  // warm 3
                                                    m70 = l33;  // warm 3
                                                } else {
                                                    u64 m65;
                                                    u32 m66;
                                                    u64 m67;
                                                    if (t104 < 0x71u) {
                                                        m65 = 0x0;
                                                        m66 = t104;
                                                        m67 = l33;
                                                    } else {
                                                        u32 t105 = (u32)(t103 >> 23);
                                                        u32 t106 = (u32)(t103 >> 16);
                                                        u32 t107 = (u32)(t106 & 0x8000u);
                                                        u32 t108 = (u32)(t105 << 10);
                                                        u32 t109 = (u32)((t107 & ~(u32)0x3FF) | ((t103 >> 13) & 0x3FF));
                                                        u32 t110 = (u32)(t108 + (0x4u << 12));
                                                        u32 t111 = (u32)(t110 & 0x7C00u);
                                                        u32 t112 = (u32)(t109 | t111);
                                                        u64 t113 = (u64)((u64)t112 << 48);
                                                        m65 = t113;
                                                        m66 = t111;
                                                        m67 = (u64)t109;
                                                    }
                                                    m68 = m65;
                                                    m69 = m66;
                                                    m70 = m67;
                                                }
                                                u64 t114 = (u64)(m63 | m62);
                                                u64 t115 = (u64)(m64 | m68);
                                                u64 t116 = (u64)(t114 | t115);
                                                At<u64>((void*)v75, 0x10) = t116;
                                                f32 v81 = At<f32>((void*)t80, 0x20);
                                                f32 v82 = At<f32>((void*)t80, 0x24);
                                                f32 t117 = 0.0f - v81;
                                                f32 v83 = At<f32>((void*)t80, 0x28);
                                                f32 v84 = At<f32>((void*)t80, 0x2C);
                                                f32 t118 = (t117 >= 0.0f) ? 0.0f : v81;
                                                f32 t119 = t118 - v52;
                                                f32 t120 = (t119 >= 0.0f) ? v52 : t118;
                                                u32 t121 = __builtin_bit_cast(u32, t120);
                                                u32 t122 = (u32)((t121 >> 23) & 0xFF);
                                                u64 m74;
                                                if (t122 == 0xFFu) {
                                                    m74 = 0x7C00;  // warm 4
                                                } else {
                                                    u64 m71;
                                                    if (t122 < 0x71u) {
                                                        m71 = 0x0;
                                                    } else {
                                                        u32 t123 = (u32)(t121 >> 23);
                                                        u32 t124 = (u32)(t121 >> 16);
                                                        u32 t125 = (u32)(t124 & 0x8000u);
                                                        u32 t126 = (u32)(t123 << 10);
                                                        u32 t127 = (u32)((t125 & ~(u32)0x3FF) | ((t121 >> 13) & 0x3FF));
                                                        u32 t128 = (u32)(t126 + (0x4u << 12));
                                                        u32 t129 = (u32)(t128 & 0x7C00u);
                                                        u32 t130 = (u32)(t127 | t129);
                                                        m71 = (u64)t130;
                                                    }
                                                    m74 = m71;
                                                }
                                                f32 t131 = 0.0f - v82;
                                                f32 t132 = (t131 >= 0.0f) ? 0.0f : v82;
                                                f32 t133 = t132 - v52;
                                                f32 t134 = (t133 >= 0.0f) ? v52 : t132;
                                                u32 t135 = __builtin_bit_cast(u32, t134);
                                                u32 t136 = (u32)((t135 >> 23) & 0xFF);
                                                u64 m80;
                                                if (t136 == 0xFFu) {
                                                    m80 = 0x7C000000;  // warm 5
                                                } else {
                                                    u64 m77;
                                                    if (t136 < 0x71u) {
                                                        m77 = 0x0;
                                                    } else {
                                                        u32 t137 = (u32)(t135 >> 23);
                                                        u32 t138 = (u32)(t135 >> 16);
                                                        u32 t139 = (u32)(t138 & 0x8000u);
                                                        u32 t140 = (u32)(t137 << 10);
                                                        u32 t141 = (u32)((t139 & ~(u32)0x3FF) | ((t135 >> 13) & 0x3FF));
                                                        u32 t142 = (u32)(t140 + (0x4u << 12));
                                                        u32 t143 = (u32)(t142 & 0x7C00u);
                                                        u32 t144 = (u32)(t143 | t141);
                                                        u32 t145 = (u32)(t144 << 16);
                                                        m77 = (u64)t145;
                                                    }
                                                    m80 = m77;
                                                }
                                                f32 t146 = 0.0f - v83;
                                                f32 t147 = (t146 >= 0.0f) ? 0.0f : v83;
                                                f32 t148 = t147 - v52;
                                                f32 t149 = (t148 >= 0.0f) ? v52 : t147;
                                                u32 t150 = __builtin_bit_cast(u32, t149);
                                                u32 t151 = (u32)((t150 >> 23) & 0xFF);
                                                u64 m86;
                                                if (t151 == 0xFFu) {
                                                    m86 = 0x7C0000000000;  // warm 6
                                                } else {
                                                    u64 m83;
                                                    if (t151 < 0x71u) {
                                                        m83 = 0x0;
                                                    } else {
                                                        u32 t152 = (u32)(t150 >> 23);
                                                        u32 t153 = (u32)(t150 >> 16);
                                                        u32 t154 = (u32)(t153 & 0x8000u);
                                                        u32 t155 = (u32)(t152 << 10);
                                                        u32 t156 = (u32)((t154 & ~(u32)0x3FF) | ((t150 >> 13) & 0x3FF));
                                                        u32 t157 = (u32)(t155 + (0x4u << 12));
                                                        u32 t158 = (u32)(t157 & 0x7C00u);
                                                        u32 t159 = (u32)(t156 | t158);
                                                        u64 t160 = (u64)((u64)t159 << 32);
                                                        m83 = t160;
                                                    }
                                                    m86 = m83;
                                                }
                                                f32 t161 = 0.0f - v84;
                                                f32 t162 = (t161 >= 0.0f) ? 0.0f : v84;
                                                f32 t163 = t162 - v52;
                                                f32 t164 = (t163 >= 0.0f) ? v52 : t162;
                                                u32 t165 = __builtin_bit_cast(u32, t164);
                                                u32 t166 = (u32)((t165 >> 23) & 0xFF);
                                                u64 m92;
                                                u32 m94;
                                                u32 m93;
                                                if (t166 == 0xFFu) {
                                                    m92 = 0x7C00000000000000;  // warm 7
                                                    m94 = m69;  // warm 7
                                                    m93 = t166;  // warm 7
                                                } else {
                                                    u64 m89;
                                                    u32 m91;
                                                    u32 m90;
                                                    if (t166 < 0x71u) {
                                                        m89 = 0x0;
                                                        m91 = m69;
                                                        m90 = t166;
                                                    } else {
                                                        u32 t167 = (u32)(t165 >> 23);
                                                        u32 t168 = (u32)(t165 >> 16);
                                                        u32 t169 = (u32)(t168 & 0x8000u);
                                                        u32 t170 = (u32)(t167 << 10);
                                                        u32 t171 = (u32)((t169 & ~(u32)0x3FF) | ((t165 >> 13) & 0x3FF));
                                                        u32 t172 = (u32)(t170 + (0x4u << 12));
                                                        u32 t173 = (u32)(t172 & 0x7C00u);
                                                        u32 t174 = (u32)(t171 | t173);
                                                        u64 t175 = (u64)((u64)t174 << 48);
                                                        m89 = t175;
                                                        m91 = t171;
                                                        m90 = t173;
                                                    }
                                                    m92 = m89;
                                                    m94 = m91;
                                                    m93 = m90;
                                                }
                                                f32 t176 = 0.0f - v77;
                                                u64 t177 = (u64)(m80 | m74);
                                                u64 t178 = (u64)(m86 | m92);
                                                u64 t179 = (u64)(t177 | t178);
                                                At<u64>((void*)v75, 0x18) = t179;
                                                f32 t180 = (t176 >= 0.0f) ? 0.0f : v77;
                                                f32 t181 = t180 - v52;
                                                f32 t182 = (t181 >= 0.0f) ? v52 : t180;
                                                u32 t183 = __builtin_bit_cast(u32, t182);
                                                u32 t184 = (u32)((t183 >> 23) & 0xFF);
                                                u64 m98;
                                                if (t184 == 0xFFu) {
                                                    m98 = 0x7C00;  // warm 8
                                                } else {
                                                    u64 m95;
                                                    if (t184 < 0x71u) {
                                                        m95 = 0x0;
                                                    } else {
                                                        u32 t185 = (u32)(t183 >> 23);
                                                        u32 t186 = (u32)(t183 >> 16);
                                                        u32 t187 = (u32)(t186 & 0x8000u);
                                                        u32 t188 = (u32)(t185 << 10);
                                                        u32 t189 = (u32)((t187 & ~(u32)0x3FF) | ((t183 >> 13) & 0x3FF));
                                                        u32 t190 = (u32)(t188 + (0x4u << 12));
                                                        u32 t191 = (u32)(t190 & 0x7C00u);
                                                        u32 t192 = (u32)(t189 | t191);
                                                        m95 = (u64)t192;
                                                    }
                                                    m98 = m95;
                                                }
                                                f32 t193 = 0.0f - v78;
                                                f32 t194 = (t193 >= 0.0f) ? 0.0f : v78;
                                                f32 t195 = t194 - v52;
                                                f32 t196 = (t195 >= 0.0f) ? v52 : t194;
                                                u32 t197 = __builtin_bit_cast(u32, t196);
                                                u32 t198 = (u32)((t197 >> 23) & 0xFF);
                                                u64 m104;
                                                u32 m105;
                                                u64 m106;
                                                if (t198 == 0xFFu) {
                                                    m104 = 0x7C000000;  // warm 9
                                                    m105 = t198;  // warm 9
                                                    m106 = m92;  // warm 9
                                                } else {
                                                    u64 m101;
                                                    u32 m102;
                                                    u64 m103;
                                                    if (t198 < 0x71u) {
                                                        m101 = 0x0;
                                                        m102 = t198;
                                                        m103 = m92;
                                                    } else {
                                                        u32 t199 = (u32)(t197 >> 23);
                                                        u32 t200 = (u32)(t197 >> 16);
                                                        u32 t201 = (u32)(t200 & 0x8000u);
                                                        u32 t202 = (u32)(t199 << 10);
                                                        u32 t203 = (u32)((t201 & ~(u32)0x3FF) | ((t197 >> 13) & 0x3FF));
                                                        u32 t204 = (u32)(t202 + (0x4u << 12));
                                                        u32 t205 = (u32)(t204 & 0x7C00u);
                                                        u32 t206 = (u32)(t205 | t203);
                                                        u32 t207 = (u32)(t206 << 16);
                                                        m101 = (u64)t207;
                                                        m102 = t205;
                                                        m103 = (u64)t203;
                                                    }
                                                    m104 = m101;
                                                    m105 = m102;
                                                    m106 = m103;
                                                }
                                                u64 t208 = (u64)(t38 | m98);
                                                u64 t209 = (u64)(t208 | m104);
                                                At<u64>((void*)v75, 0x20) = t209;
                                                At<u64>((void*)v75, 0x28) = 0x0;
                                                u64 v85 = At<u64>(frame, 0x58);
                                                At<void*>(frame, 0x58) = (u8*)v85 + 0x30;
                                                u32 v86 = At<u32>(frame, 0x90);
                                                u64 m133;
                                                u64 m136;
                                                u32 m137;
                                                u64 m138;
                                                f32 m131;
                                                f32 m132;
                                                if (v86 == 0) {
                                                    m133 = t209;
                                                    m136 = m104;
                                                    m137 = m105;
                                                    m138 = m106;
                                                    m131 = t196;
                                                    m132 = t195;
                                                } else {
                                                    f32 v87 = At<f32>((void*)t40, 0x4);
                                                    f32 t210 = t25 - v87;
                                                    f32 t211 = (t210 >= 0.0f) ? t25 : v87;
                                                    f32 t212 = t211 - v52;
                                                    f32 t213 = (t212 >= 0.0f) ? v52 : t211;
                                                    u32 t214 = __builtin_bit_cast(u32, t213);
                                                    u32 t215 = (u32)((t214 >> 23) & 0xFF);
                                                    u64 m111;
                                                    if (t215 == 0xFFu) {
                                                        m111 = 0x7C00;  // warm 10
                                                    } else {
                                                        u64 m108;
                                                        if (t215 < 0x71u) {
                                                            m108 = 0x0;
                                                        } else {
                                                            u32 t216 = (u32)(t214 >> 23);
                                                            u32 t217 = (u32)(t214 >> 16);
                                                            u32 t218 = (u32)(t217 & 0x8000u);
                                                            u32 t219 = (u32)(t216 << 10);
                                                            u32 t220 = (u32)((t218 & ~(u32)0x3FF) | ((t214 >> 13) & 0x3FF));
                                                            u32 t221 = (u32)(t219 + (0x4u << 12));
                                                            u32 t222 = (u32)(t221 & 0x7C00u);
                                                            u32 t223 = (u32)(t220 | t222);
                                                            m108 = (u64)t223;
                                                        }
                                                        m111 = m108;
                                                    }
                                                    f32 v88 = At<f32>((void*)t40, 0x8);
                                                    f32 t224 = t25 - v88;
                                                    f32 t225 = (t224 >= 0.0f) ? t25 : v88;
                                                    f32 t226 = t225 - v52;
                                                    f32 t227 = (t226 >= 0.0f) ? v52 : t225;
                                                    u32 t228 = __builtin_bit_cast(u32, t227);
                                                    u32 t229 = (u32)((t228 >> 23) & 0xFF);
                                                    u64 m116;
                                                    if (t229 == 0xFFu) {
                                                        m116 = 0x7C000000;  // warm 11
                                                    } else {
                                                        u64 m113;
                                                        if (t229 < 0x71u) {
                                                            m113 = 0x0;
                                                        } else {
                                                            u32 t230 = (u32)(t228 >> 23);
                                                            u32 t231 = (u32)(t228 >> 16);
                                                            u32 t232 = (u32)(t231 & 0x8000u);
                                                            u32 t233 = (u32)(t230 << 10);
                                                            u32 t234 = (u32)((t232 & ~(u32)0x3FF) | ((t228 >> 13) & 0x3FF));
                                                            u32 t235 = (u32)(t233 + (0x4u << 12));
                                                            u32 t236 = (u32)(t235 & 0x7C00u);
                                                            u32 t237 = (u32)(t236 | t234);
                                                            u32 t238 = (u32)(t237 << 16);
                                                            m113 = (u64)t238;
                                                        }
                                                        m116 = m113;
                                                    }
                                                    f32 v89 = At<f32>((void*)t40, 0xC);
                                                    f32 t239 = t25 - v89;
                                                    f32 t240 = (t239 >= 0.0f) ? t25 : v89;
                                                    f32 t241 = t240 - v52;
                                                    f32 t242 = (t241 >= 0.0f) ? v52 : t240;
                                                    u32 t243 = __builtin_bit_cast(u32, t242);
                                                    u32 t244 = (u32)((t243 >> 23) & 0xFF);
                                                    u64 m122;
                                                    u64 m124;
                                                    if (t244 == 0xFFu) {
                                                        m122 = 0x7C0000000000;  // warm 12
                                                        m124 = m106;  // warm 12
                                                    } else {
                                                        u64 m119;
                                                        u64 m121;
                                                        if (t244 < 0x71u) {
                                                            m119 = 0x0;
                                                            m121 = m106;
                                                        } else {
                                                            u32 t245 = (u32)(t243 >> 23);
                                                            u32 t246 = (u32)(t243 >> 16);
                                                            u32 t247 = (u32)(t246 & 0x8000u);
                                                            u32 t248 = (u32)(t245 << 10);
                                                            u32 t249 = (u32)((t247 & ~(u32)0x3FF) | ((t243 >> 13) & 0x3FF));
                                                            u32 t250 = (u32)(t248 + (0x4u << 12));
                                                            u32 t251 = (u32)(t250 & 0x7C00u);
                                                            u32 t252 = (u32)(t249 | t251);
                                                            u64 t253 = (u64)((u64)t252 << 32);
                                                            m119 = t253;
                                                            m121 = (u64)t249;
                                                        }
                                                        m122 = m119;
                                                        m124 = m121;
                                                    }
                                                    f32 v90 = At<f32>((void*)t40, 0x0);
                                                    f32 t254 = t25 - v90;
                                                    f32 t255 = (t254 >= 0.0f) ? t25 : v90;
                                                    f32 t256 = t255 - v52;
                                                    f32 t257 = (t256 >= 0.0f) ? v52 : t255;
                                                    u32 t258 = __builtin_bit_cast(u32, t257);
                                                    u32 t259 = (u32)((t258 >> 23) & 0xFF);
                                                    u64 m128;
                                                    u32 m129;
                                                    u64 m130;
                                                    if (t259 == 0xFFu) {
                                                        m128 = 0x7C00000000000000;  // warm 13
                                                        m129 = t259;  // warm 13
                                                        m130 = m124;  // warm 13
                                                    } else {
                                                        u64 m125;
                                                        u32 m126;
                                                        u64 m127;
                                                        if (t259 < 0x71u) {
                                                            m125 = 0x0;
                                                            m126 = t259;
                                                            m127 = m124;
                                                        } else {
                                                            u32 t260 = (u32)(t258 >> 23);
                                                            u32 t261 = (u32)(t258 >> 16);
                                                            u32 t262 = (u32)(t261 & 0x8000u);
                                                            u32 t263 = (u32)(t260 << 10);
                                                            u32 t264 = (u32)((t262 & ~(u32)0x3FF) | ((t258 >> 13) & 0x3FF));
                                                            u32 t265 = (u32)(t263 + (0x4u << 12));
                                                            u32 t266 = (u32)(t265 & 0x7C00u);
                                                            u32 t267 = (u32)(t264 | t266);
                                                            u64 t268 = (u64)((u64)t267 << 48);
                                                            m125 = t268;
                                                            m126 = t266;
                                                            m127 = (u64)t264;
                                                        }
                                                        m128 = m125;
                                                        m129 = m126;
                                                        m130 = m127;
                                                    }
                                                    u64 t269 = (u64)(m116 | m111);
                                                    u64 v91 = At<u64>(frame, 0x78);
                                                    u64 t270 = (u64)(m122 | m128);
                                                    u64 t271 = (u64)(t269 | t270);
                                                    At<void*>(frame, 0x78) = (u8*)v91 + 0x8;
                                                    At<u64>((void*)v91, 0x0) = t271;
                                                    m133 = v91;
                                                    m136 = (u64)((u64)v91 + 0x8);
                                                    m137 = m129;
                                                    m138 = m130;
                                                    m131 = t257;
                                                    m132 = t256;
                                                }
                                                u64 m143;
                                                u64 m146;
                                                u64 m147;
                                                if (m42 == 0) {
                                                    m143 = m133;
                                                    m146 = m136;
                                                    m147 = (u64)m137;
                                                } else {
                                                    u64 t272 = (u64)(m42 << 4);
                                                    u64 m139;
                                                    u64 m141;
                                                    u64 m142;
                                                    u64 l34 = t272;
                                                    u64 l35 = m41;
                                                    for (;;) {
                                                        u64 v92 = At<u64>(frame, 0x98);
                                                        u64 t273 = (u64)(l34 - 0x10ull);
                                                        At<void*>(frame, 0x98) = (u8*)v92 + 0x10;
                                                        u64 v93 = At<u64>((void*)l35, 0x0);
                                                        u64 v94 = At<u64>((void*)l35, 0x8);
                                                        At<u64>((void*)v92, 0x0) = v93;
                                                        At<u64>((void*)v92, 0x8) = v94;
                                                        if (l34 != 0x10ull) {
                                                            u64 nl34 = t273;
                                                            u64 nl35 = (u64)((u64)l35 + 0x10);
                                                            l34 = nl34;
                                                            l35 = nl35;
                                                            continue;
                                                        } else {
                                                            m139 = v92;
                                                            m141 = v93;
                                                            m142 = v94;
                                                            break;
                                                        }
                                                    }
                                                    m143 = m139;
                                                    m146 = m141;
                                                    m147 = m142;
                                                }
                                                u64 m152;
                                                u64 m155;
                                                u64 m156;
                                                if (m23 == 0) {
                                                    m152 = m143;
                                                    m155 = m146;
                                                    m156 = m147;
                                                } else {
                                                    u64 m148;
                                                    u64 m150;
                                                    u64 m151;
                                                    u64 l36 = t39;
                                                    u64 l37 = m17;
                                                    for (;;) {
                                                        u64 v95 = At<u64>(frame, 0xB8);
                                                        u64 t274 = (u64)(l36 - 0x10ull);
                                                        At<void*>(frame, 0xB8) = (u8*)v95 + 0x10;
                                                        u64 v96 = At<u64>((void*)l37, 0x0);
                                                        u64 v97 = At<u64>((void*)l37, 0x8);
                                                        At<u64>((void*)v95, 0x0) = v96;
                                                        At<u64>((void*)v95, 0x8) = v97;
                                                        if (l36 != 0x10ull) {
                                                            u64 nl36 = t274;
                                                            u64 nl37 = (u64)((u64)l37 + 0x10);
                                                            l36 = nl36;
                                                            l37 = nl37;
                                                            continue;
                                                        } else {
                                                            m148 = v95;
                                                            m150 = v96;
                                                            m151 = v97;
                                                            break;
                                                        }
                                                    }
                                                    m152 = m148;
                                                    m155 = m150;
                                                    m156 = m151;
                                                }
                                                u64 v98 = (u64)(s32)At<u32>((void*)m6, 0x0);
                                                if ((s64)(u64)((u64)l29 + 0x1) < (s64)v98) {
                                                    f32 nl27 = t148;
                                                    f32 nl28 = m36;
                                                    u64 nl29 = (u64)((u64)l29 + 0x1);
                                                    u64 nl30 = m41;
                                                    u64 nl31 = m42;
                                                    u64 nl32 = (u64)m94;
                                                    u64 nl33 = m70;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    l32 = nl32;
                                                    l33 = nl33;
                                                    continue;
                                                } else {
                                                    m157 = t148;
                                                    m165 = m152;
                                                    m171 = m155;
                                                    m172 = m156;
                                                    m173 = m138;
                                                    m174 = (u64)m93;
                                                    m175 = (u64)m94;
                                                    m176 = m70;
                                                    m160 = m36;
                                                    m161 = m131;
                                                    m162 = m132;
                                                    m163 = t181;
                                                    m164 = t163;
                                                    break;
                                                }
                                            }
                                        }
                                        m177 = t21;
                                        m179 = m157;
                                        m188 = m165;
                                        m196 = m171;
                                        m197 = m172;
                                        m198 = m173;
                                        m199 = m174;
                                        m200 = m175;
                                        m201 = m176;
                                        m178 = v52;
                                        m182 = m160;
                                        m183 = t25;
                                        m184 = m161;
                                        m185 = m162;
                                        m186 = m163;
                                        m187 = m164;
                                    }
                                    u64 v99 = At<u64>(frame, 0x20);
                                    m202 = m177;
                                    m206 = m179;
                                    m227 = 0x18;
                                    m228 = v99;
                                    m216 = m188;
                                    m226 = m196;
                                    m229 = m197;
                                    m231 = m198;
                                    m232 = m199;
                                    m233 = m200;
                                    m234 = m201;
                                    m203 = m178;
                                    m209 = m182;
                                    m210 = m183;
                                    m211 = m184;
                                    m212 = m185;
                                    m213 = m186;
                                    m214 = m187;
                                }
                                tail3:;
                                u64 v100 = At<u64>(frame, 0x30);
                                u64 v101 = At<u64>(frame, 0x48);
                                u64 m242;
                                if ((u32)v101 != 0) {
                                    u32 v102 = At<u32>((void*)v100, 0x18);  // warm 14
                                    u64 m238;  // warm 14
                                    if ((s32)v102 < (s32)(u32)v101) {  // warm 14
                                        m238 = v101;  // warm 14
                                    } else {
                                        u64 v103 = At<u64>((void*)v100, 0x20);  // warm 15
                                        u64 t275 = (u64)(0xFFFFFFFF00000000ull + (v101 << 32));  // warm 15
                                        u64 t276 = (u64)((s64)t275 >> 28);  // warm 15
                                        u64 t277 = (u64)((u8*)v103) + t276;  // warm 15
                                        u32 v104 = At<u32>((void*)t277, 0x0);  // warm 15
                                        u64 t278 = (u64)(v101 >> 32);  // warm 15
                                        u32 t279 = (u32)(v104 - 0x1u);  // warm 15
                                        u64 t280 = (u64)(v101 & 0xFFFFFFFF00000000ull);  // warm 15
                                        u64 t281 = (u64)(t280 + 0x100000000ull);  // warm 15
                                        u32 t282 = (u32)(((s32)t279 <= (s32)(u32)t278) ? (u32)v101 + 1 : (u32)v101);  // warm 15
                                        u64 t283 = (u64)(((s32)t279 <= (s32)(u32)t278) ? 0x0ull : t281);  // warm 15
                                        u64 t284 = (u64)((u64)t282 | t283);  // warm 15
                                        m238 = t284;  // warm 15
                                    }
                                    m242 = m238;  // warm 16
                                } else {
                                    u64 t285 = (u64)(v101 & 0xFFFFFFFF00000000ull);
                                    u64 t286 = (u64)(t285 | 0x1ull);
                                    m242 = t286;
                                }
                                u64 t287 = (u64)(m242 & 0xFFFFFFFF00000000ull);
                                u64 t288 = (u64)(m242 >> 32);
                                if (t288 != 0) {
                                    f32 nl12 = m202;
                                    f32 nl13 = m206;
                                    u64 nl14 = t288;
                                    u64 nl15 = v100;
                                    u64 nl16 = m242;
                                    u64 nl18 = m227;
                                    u64 nl20 = m228;
                                    u64 nl25 = t287;
                                    u64 nl26 = (u64)(u32)m242;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l18 = nl18;
                                    l20 = nl20;
                                    l25 = nl25;
                                    l26 = nl26;
                                    continue;
                                } else {
                                    u32 v105 = At<u32>(frame, 0x3C);
                                    if (v105 == (u32)m242) {
                                        m245 = m202;
                                        m249 = m206;
                                        m260 = t288;
                                        m271 = m227;
                                        m272 = m228;
                                        m259 = m216;
                                        m269 = m226;
                                        m273 = m229;
                                        m275 = m231;
                                        m276 = m232;
                                        m277 = m233;
                                        m278 = m234;
                                        m246 = m203;
                                        m252 = m209;
                                        m253 = m210;
                                        m254 = m211;
                                        m255 = m212;
                                        m256 = m213;
                                        m257 = m214;
                                        break;
                                    } else {
                                        f32 nl12 = m202;
                                        f32 nl13 = m206;
                                        u64 nl14 = t288;
                                        u64 nl15 = v100;
                                        u64 nl16 = m242;
                                        u64 nl18 = m227;
                                        u64 nl20 = m228;
                                        u64 nl25 = t287;
                                        u64 nl26 = (u64)(u32)m242;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l18 = nl18;
                                        l20 = nl20;
                                        l25 = nl25;
                                        l26 = nl26;
                                        continue;
                                    }
                                }
                            }
                            m312 = l22;
                            m311 = l21;
                            m281 = m245;
                            m285 = m249;
                            m296 = m260;
                            m305 = l17;
                            m308 = m271;
                            m309 = l19;
                            m310 = m272;
                            m313 = l23;
                            m314 = l24;
                            m295 = m259;
                            m306 = m269;
                            m315 = m273;
                            m317 = m275;
                            m318 = m276;
                            m319 = m277;
                            m320 = m278;
                            m282 = m246;
                            m288 = m252;
                            m289 = m253;
                            m290 = m254;
                            m291 = m255;
                            m292 = m256;
                            m293 = m257;
                        } else {
                            m312 = l9;
                            m311 = l7;
                            m281 = l0;
                            m285 = l1;
                            m296 = l2;
                            m305 = l3;
                            m308 = l4;
                            m309 = l5;
                            m310 = l6;
                            m313 = l10;
                            m314 = l11;
                            m295 = 0x0;
                            m306 = 0x0;
                            m315 = 0x0;
                            m317 = 0x0;
                            m318 = 0x0;
                            m319 = 0x0;
                            m320 = 0x0;
                            m282 = 0.0f;
                            m288 = 0.0f;
                            m289 = 0.0f;
                            m290 = 0.0f;
                            m291 = 0.0f;
                            m292 = 0.0f;
                            m293 = 0.0f;
                        }
                        u64 v106 = At<u64>(frame, 0x40);
                        u64 t289 = (u64)(m311 + v106);
                        u64 v107 = At<u64>(frame, 0x28);
                        if ((u64)((u64)m312 + 0x4) != v107) {
                            f32 nl0 = m281;
                            f32 nl1 = m285;
                            u64 nl2 = m296;
                            u64 nl3 = m305;
                            u64 nl4 = m308;
                            u64 nl5 = m309;
                            u64 nl6 = m310;
                            u64 nl7 = t289;
                            u64 nl8 = (u64)((u64)l8 + 0x1);
                            u64 nl9 = (u64)((u64)m312 + 0x4);
                            u64 nl10 = m313;
                            u64 nl11 = m314;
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
                            continue;
                        } else {
                            m347 = m305;
                            m337 = m295;
                            m348 = m306;
                            m357 = m315;
                            m359 = m317;
                            m360 = m318;
                            m361 = m319;
                            m362 = m320;
                            m323 = m281;
                            m324 = m282;
                            m330 = m288;
                            m331 = m289;
                            m332 = m290;
                            m333 = m291;
                            m334 = m292;
                            m335 = m293;
                            break;
                        }
                    }
                    m393 = m347;
                    m383 = m337;
                    m394 = m348;
                    m404 = m357;
                    m406 = m359;
                    m407 = m360;
                    m408 = m361;
                    m409 = m362;
                    m365 = m323;
                    m366 = m324;
                    m375 = m330;
                    m376 = m331;
                    m377 = m332;
                    m378 = m333;
                    m379 = m334;
                    m380 = m335;
                }
                u32 v108 = At<u32>((void*)m393, 0xFC);
                f32 m412;
                f32 m413;
                f32 m418;
                f32 m423;
                f32 m424;
                f32 m425;
                f32 m426;
                f32 m427;
                if (v108 == 0) {
                    m412 = m365;
                    m413 = m366;
                    m418 = m375;
                    m423 = m376;
                    m424 = m377;
                    m425 = m378;
                    m426 = m379;
                    m427 = m380;
                } else {
                    u64 v109 = At<u64>((void*)m393, 0x40);
                    f32 v110 = At<f32>((void*)v109, 0x60);
                    f32 v111 = At<f32>((void*)v109, 0x64);
                    f32 t290 = v111 + v111;
                    f32 v112 = At<f32>((void*)v109, 0x58);
                    f32 v113 = At<f32>((void*)v109, 0x5C);
                    f32 t291 = v113 + v113;
                    f32 v114 = At<f32>((void*)v109, 0x70);
                    f32 v115 = At<f32>((void*)v109, 0x74);
                    f32 t292 = v110 + v110;
                    f32 v116 = At<f32>((void*)v109, 0x68);
                    f32 v117 = At<f32>((void*)v109, 0x6C);
                    f32 t293 = v113 * t291;
                    f32 v118 = At<f32>((void*)v109, 0x78);
                    f32 v119 = At<f32>((void*)v109, 0x7C);
                    At<f32>((void*)m393, 0x54) = v115;
                    f32 t294 = v112 * t291;
                    At<f32>((void*)m393, 0x64) = v118;
                    At<f32>((void*)m393, 0x74) = v119;
                    f32 t295 = v110 * t292;
                    f32 t296 = v112 * t292;
                    f32 t297 = v112 * t290;
                    f32 t298 = t291 * v110;
                    f32 t299 = t291 * v111;
                    f32 t300 = t292 * v111;
                    f32 t301 = v111 * t290;
                    f32 t302 = 1.0f - t293;
                    f32 t303 = 1.0f - t295;
                    f32 t304 = t298 - t297;
                    f32 t305 = t299 + t296;
                    f32 t306 = t298 + t297;
                    f32 t307 = t300 - t294;
                    f32 t308 = t299 - t296;
                    f32 t309 = t294 + t300;
                    f32 t310 = t303 - t301;
                    f32 t311 = t305 * v114;
                    f32 t312 = v116 * t306;
                    f32 t313 = t302 - t301;
                    f32 t314 = t307 * v114;
                    f32 t315 = t302 - t295;
                    f32 t316 = v116 * t308;
                    f32 t317 = v117 * t304;
                    At<f32>((void*)m393, 0x60) = t314;
                    f32 t318 = t309 * v117;
                    f32 t319 = v116 * t310;
                    f32 t320 = v117 * t313;
                    At<f32>((void*)m393, 0x68) = t316;
                    f32 t321 = t315 * v114;
                    At<f32>((void*)m393, 0x4C) = t317;
                    At<f32>((void*)m393, 0x50) = t311;
                    At<f32>((void*)m393, 0x58) = t312;
                    At<f32>((void*)m393, 0x6C) = t318;
                    At<f32>((void*)m393, 0x48) = t319;
                    At<f32>((void*)m393, 0x5C) = t320;
                    At<f32>((void*)m393, 0x70) = t321;
                    m412 = t315;
                    m413 = t321;
                    m418 = t318;
                    m423 = t320;
                    m424 = t319;
                    m425 = t309;
                    m426 = t310;
                    m427 = t295;
                }
                m452 = m383;
                m463 = m394;
                m473 = m404;
                m475 = m406;
                m476 = m407;
                m477 = m408;
                m478 = m409;
                m429 = m412;
                m430 = m413;
                m440 = m418;
                m445 = m423;
                m446 = m424;
                m447 = m425;
                m448 = m426;
                m449 = m427;
            }
            u64 r3 = Fn_OptionalBufferRecord_D1Ev((frame + 0x58), m452, m463, m473, m475, m476, m477, m478, m429, m430, m440, m445, m446, m447, m448, m449);
            m496 = r3;
        }
        m532 = m496;
    }
    return m532;
}
