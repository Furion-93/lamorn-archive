// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CF208[] __asm__("g_71013CF208");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats2f Fn_71002170A4(u64, u64, void*, u64) __asm__("Fn_71002170A4") NOCAPTURE;
Pair2 Fn_71002171F4(u64) __asm__("Fn_71002171F4");
Floats2f Fn_7100AFBA80(u64, u64, void*, u64) __asm__("Fn_7100AFBA80") NOCAPTURE;
Pair2 Fn_7100AFBBC8(u64, u64, u64, u64, f32, f32) __asm__("Fn_7100AFBBC8");
u64 Fn__ZnamPKcPv(u64, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZnamPKcPv");

struct ObjAFB46C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
};

Pair2 Fn_7100AFB46C(ObjAFB46C* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100AFB46C");

// 0x7100AFB46C
Pair2 Fn_7100AFB46C(ObjAFB46C* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x8];
    u32 v0 = self->mUnk18;
    u32 v1 = self->mUnk2C;
    u32 m39;
    u64 m36;
    u64 m37;
    u64 m44;
    if (v1 < v0) {
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)(t0 << 4);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u64 v2 = self->mUnk30;
        u64 v3 = (u64)(s32)self->mUnk28;
        u64 m3;
        u64 t2 = (u64)(v3 << 4);
        u8* e1 = (u8*)((u64)((u8*)v2 + (t2)));
        if ((u8*)v2 != e1) {
            u8* l0 = (u8*)(v2);
            u64 l2 = r0;
            for (;;) {
                u64 v4 = At<u64>(l0, 0x0);
                u64 v5 = At<u64>(l0, 0x8);
                At<u64>((void*)l2, 0x0) = v4;
                At<u64>((void*)l2, 0x8) = v5;
                u8* nl0 = l0 + 0x10;
                if (nl0 != e1) {
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk30;
            m3 = v6;
        } else {
            m3 = v2;
        }
        u64 m22;
        u64 m23;
        if (m3 != 0) {
            u64 v7 = At<u64>(G_710182C348, 0x10);
            u64 v8 = At<u64>(G_710182C348, 0);
            u64 t4 = (u64)(m3 - v8);
            u64 t5 = (u64)(t4 >> 17);
            u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
            u64 t7 = (u64)((u8*)v7) + t6;
            u64 v9 = At<u64>((void*)t7, 0x0);
            u64 v10 = At<u64>(G_710182C348, 0x20);
            u64 t8 = (u64)((v9 == 0x0ull) ? v10 : v9);
            u64 m12;
            u64 m13;
            if (t8 == 0) {
                m12 = t8;
                m13 = m3;
            } else {
                u64 v11 = At<u64>((void*)t8, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x30);
                Pair2 p1 = ((Pair2 (*)(u64, u64, u64, u64))v12)(t8, m3, a2, (u64)(u32)a3);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m12 = r1;
                m13 = y1;
            }
            m22 = m12;
            m23 = m13;
        } else {
            m22 = r0;
            m23 = m3;
        }
        self->mUnk2C = v0;
        u32 v13 = self->mUnk18;
        self->mUnk30 = r0;
        m39 = v13;
        m36 = m22;
        m37 = m23;
        m44 = (u64)(u32)a3;
    } else {
        m39 = v0;
        m36 = (u64)(u64)self;
        m37 = (u64)(u64)a1;
        m44 = a3;
    }
    self->mUnk28 = 0x0;
    u64 m628;
    u64 m629;
    if ((s32)m39 < (s32)0x1u) {
        goto tail0;
    }
    {
        f32 v14 = At<f32>(G_71013BEEAC, 0);
        u64 m551;
        u64 m559;
        f32 l3 = -1.0f;
        v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
        f32 l5 = -1.0f;
        u64 l6 = m36;
        u64 l7 = m37;
        u64 l8 = (u64)((u64)self + 0x28);
        u64 l9 = 0x1344B4AA;
        u64 l10 = (u64)((u64)a1 + 0x4);
        u64 l11 = 0x28;
        u64 l12 = 0x42C80000;
        u64 l13 = 0xC2C80000;
        u64 l14 = 0x5;
        u64 l15 = (u64)(u64)G_71013CF208;
        u64 l16 = a2;
        u64 l17 = 0x0;
        u64 l18 = 0x0;
        u64 l19 = m44;
        for (;;) {
            u64 v15 = self->mUnk20;
            u64 t9 = (u64)(v15 + l18 * l11);
            u32 v16 = At<u32>((void*)t9, 0x0);
            f32 m511;
            v4f m515;
            f32 m516;
            u64 m517;
            u64 m518;
            u64 m520;
            u64 m521;
            u64 m522;
            u64 m523;
            u64 m524;
            u64 m525;
            u64 m526;
            u64 m527;
            u64 m528;
            u64 m536;
            if (v16 == (u32)l19) {
                m511 = l3;
                m515 = l4;
                m516 = l5;
                m517 = l6;
                m518 = l7;
                m520 = l8;
                m521 = l9;
                m522 = l10;
                m523 = l11;
                m524 = l12;
                m525 = l13;
                m526 = l14;
                m527 = l15;
                m528 = l16;
                m536 = l19;
            } else {
                u32 v17 = self->mUnk08;
                f32 t10 = __builtin_bit_cast(f32, (u32)l12);
                f32 t11 = ((s32)v17 > (s32)0x0u) ? 0.0f : t10;
                u64 m351;
                f32 m370;
                f32 m369;
                f32 m343;
                f32 m372;
                v4f m342;
                v4f m371;
                u64 m380;
                u64 m349;
                u64 m378;
                u64 m348;
                u64 m377;
                u64 m347;
                u64 m376;
                u64 m362;
                u64 m391;
                u64 m355;
                u64 m384;
                f32 m336;
                f32 m365;
                f32 m337;
                f32 m366;
                u64 m344;
                u64 m373;
                u64 m345;
                u64 m374;
                u64 m350;
                u64 m379;
                u64 m352;
                u64 m381;
                u64 m353;
                u64 m382;
                u64 m354;
                u64 m383;
                if (v17 == 0) {
                    m351 = l12;
                    m343 = l5;
                    m342 = l4;
                    m349 = l10;
                    m348 = l9;
                    m347 = l8;
                    m362 = l19;
                    m355 = l16;
                    m336 = t10;
                    m337 = 0.0f;
                    m344 = l6;
                    m345 = l7;
                    m350 = l11;
                    m352 = l13;
                    m353 = l14;
                    m354 = l15;
                    goto tail1;
                }
                {
                    f32 t12 = __builtin_bit_cast(f32, (u32)l12);
                    f32 m51;
                    u64 m332;
                    u32 m334;
                    u64 m322;
                    f32 m312;
                    f32 m311;
                    f32 m314;
                    v4f m313;
                    u64 m320;
                    u64 m319;
                    u64 m318;
                    u64 m333;
                    u64 m326;
                    f32 m307;
                    f32 m308;
                    u64 m315;
                    u64 m316;
                    u64 m321;
                    u64 m323;
                    u64 m324;
                    u64 m325;
                    if (l3 <= t12) {
                        m51 = t12;
                        goto tail2;
                    }
                    {
                        f32 t13 = __builtin_bit_cast(f32, (u32)l13);
                        f32 t14 = l3 + t13;
                        f32 t15 = __builtin_fabsf(t14);
                        if (t15 < v14) {
                            m51 = t15;
                            goto tail2;
                        }
                        m332 = 0x0;
                        m334 = v17;
                        m322 = l12;
                        m312 = t11;
                        m311 = t11;
                        m314 = l5;
                        m313 = l4;
                        m320 = l10;
                        m319 = l9;
                        m318 = l8;
                        m333 = l19;
                        m326 = l16;
                        m307 = t15;
                        m308 = 0.0f;
                        m315 = l6;
                        m316 = l7;
                        m321 = l11;
                        m323 = l13;
                        m324 = l14;
                        m325 = l15;
                        goto tail3;
                    }
                    tail2:;
                    {
                        f32 t16 = __builtin_bit_cast(f32, (u32)l12);
                        u64 t17 = (u64)(v15 + l17);
                        u64 m304;
                        u32 m306;
                        u64 m295;
                        f32 m285;
                        f32 m284;
                        f32 m287;
                        v4f m286;
                        u64 m293;
                        u64 m292;
                        u64 m291;
                        u64 m305;
                        u64 m299;
                        f32 m280;
                        f32 m281;
                        u64 m288;
                        u64 m289;
                        u64 m294;
                        u64 m296;
                        u64 m297;
                        u64 m298;
                        f32 l20 = m51;
                        f32 l21 = t16;
                        f32 l22 = t11;
                        f32 l23 = t11;
                        v4f l24 = l4;
                        f32 l25 = l5;
                        u64 l26 = l6;
                        u64 l27 = l7;
                        u64 l28 = l8;
                        u64 l29 = l9;
                        u64 l30 = l10;
                        u64 l31 = l11;
                        u64 l32 = l12;
                        u64 l33 = l13;
                        u64 l34 = l14;
                        u64 l35 = l15;
                        u64 l36 = l16;
                        u64 l37 = 0x2;
                        u64 l38 = l10;
                        u64 l39 = 0x0;
                        u64 l40 = 0x0;
                        u64 l41 = l19;
                        for (;;) {
                            u64 v18 = self->mUnk10;
                            u64 t18 = (u64)(v18 + l39);
                            u32 v19 = At<u32>((void*)t18, 0x8);
                            f32 m258;
                            f32 m255;
                            f32 m259;
                            f32 m260;
                            v4f m261;
                            f32 m262;
                            u64 m263;
                            u64 m264;
                            u64 m266;
                            u64 m267;
                            u64 m268;
                            u64 m269;
                            u64 m270;
                            u64 m271;
                            u64 m272;
                            u64 m273;
                            u64 m274;
                            u64 m276;
                            u64 m277;
                            f32 m256;
                            if (v19 == 0x3u) {
                                u32 t19 = (u32)((u32)l40 + 0x1u);
                                m258 = l21;
                                m255 = l20;
                                m259 = l22;
                                m260 = l23;
                                m261 = l24;
                                m262 = l25;
                                m263 = t18;
                                m264 = l27;
                                m266 = l28;
                                m267 = l29;
                                m268 = l30;
                                m269 = l31;
                                m270 = l32;
                                m271 = l33;
                                m272 = l34;
                                m273 = l35;
                                m274 = l36;
                                m276 = (u64)t19;
                                m277 = l41;
                                m256 = 0.0f;
                            } else {
                                f32 v20 = At<f32>((void*)t18, 0xC);
                                u32 v21 = At<u32>((void*)l38, 0x4);
                                u32 m223;
                                f32 m234;
                                f32 m232;
                                f32 m235;
                                f32 m236;
                                v4f m237;
                                f32 m238;
                                u64 m239;
                                u64 m240;
                                u64 m242;
                                u64 m243;
                                u64 m244;
                                u64 m245;
                                u64 m246;
                                u64 m247;
                                u64 m248;
                                u64 m249;
                                u64 m250;
                                u64 m252;
                                f32 m233;
                                f32 m198;
                                f32 m196;
                                f32 m199;
                                f32 m200;
                                v4f m201;
                                f32 m202;
                                u64 m203;
                                u64 m204;
                                u64 m206;
                                u64 m207;
                                u64 m208;
                                u64 m209;
                                u64 m210;
                                u64 m211;
                                u64 m212;
                                u64 m213;
                                u64 m214;
                                u64 m216;
                                f32 m197;
                                if (v21 >= 0x5u) {
                                    u32 m60;
                                    f32 m59;
                                    f32 m72;
                                    f32 m70;
                                    f32 m73;
                                    f32 m74;
                                    f32 m71;
                                    if (v21 != 0x5u) {
                                        m60 = v21;
                                        m59 = 0.0f;
                                        goto tail5;
                                    }
                                    {
                                        u64 t20 = (u64)((u8*)t17) + (l37 << 2);
                                        u32 v22 = At<u32>((void*)t20, 0x0);
                                        f32 m56;
                                        f32 m54;
                                        f32 m57;
                                        f32 m58;
                                        f32 m55;
                                        if (v19 != 0) {
                                            goto tail6;
                                        } else {
                                            if (!(v22 == (u32)l29)) {
                                                u32 v23 = At<u32>((void*)l38, 0x0);
                                                m223 = (u32)(v23 == v22);
                                                goto tail4;
                                            }
                                            u32 v24 = At<u32>((void*)l38, 0x4);
                                            m60 = v24;
                                            m59 = 1.0f;
                                            goto tail5;
                                        }
                                        tail6:;
                                        {
                                            f32 t21 = v20 * 0.0f;
                                            f32 t22 = v20 - t21;
                                            f32 t23 = l23 + t21;
                                            f32 t24 = l21 - t22;
                                            f32 m52;
                                            f32 m53;
                                            if ((u32)l34 != 0x4u) {
                                                goto tail8;
                                            }
                                            {
                                                if (!((u32)(v22 + 0x2u) == 0)) {
                                                    goto tail8;
                                                }
                                                m52 = t21;
                                                m53 = l22;
                                                goto tail9;
                                            }
                                            tail8:;
                                            {
                                                f32 t25 = ((v22 == (u32)l29) ? (u32)l34 == 0x5u : 0) ? vgetq_lane_f32(l24, 0) : t21;
                                                f32 t26 = l22 + t25;
                                                m52 = t25;
                                                m53 = t26;
                                            }
                                            tail9:;
                                            m56 = t24;
                                            m54 = m52;
                                            m57 = m53;
                                            m58 = t23;
                                            m55 = t22;
                                        }
                                        m72 = m56;
                                        m70 = m54;
                                        m73 = m57;
                                        m74 = m58;
                                        m71 = m55;
                                        goto tail10;
                                    }
                                    tail5:;
                                    {
                                        f32 m66;
                                        f32 m64;
                                        f32 m67;
                                        f32 m68;
                                        f32 m65;
                                        if ((u32)(m60 + 0x1u) == 0) {
                                            m66 = l21;
                                            m64 = m59;
                                            m67 = l22;
                                            m68 = l23;
                                            m65 = 0.0f;
                                        } else {
                                            u64 t27 = (u64)((u8*)t17) + (l37 << 2);
                                            u32 v25 = At<u32>((void*)t27, 0x0);
                                            f32 t28 = v20 * m59;
                                            f32 t29 = v20 - t28;
                                            f32 t30 = l23 + t28;
                                            f32 t31 = l21 - t29;
                                            f32 m62;
                                            f32 m63;
                                            if (m60 != 0x4u) {
                                                goto tail11;
                                            }
                                            {
                                                if (!((u32)(v25 + 0x2u) == 0)) {
                                                    goto tail11;
                                                }
                                                m62 = t28;
                                                m63 = l22;
                                                goto tail12;
                                            }
                                            tail11:;
                                            {
                                                f32 t32 = ((v25 == (u32)l29) ? m60 == 0x5u : 0) ? vgetq_lane_f32(l24, 0) : t28;
                                                f32 t33 = l22 + t32;
                                                m62 = t32;
                                                m63 = t33;
                                            }
                                            tail12:;
                                            m66 = t31;
                                            m64 = m62;
                                            m67 = m63;
                                            m68 = t30;
                                            m65 = t29;
                                        }
                                        m72 = m66;
                                        m70 = m64;
                                        m73 = m67;
                                        m74 = m68;
                                        m71 = m65;
                                    }
                                    tail10:;
                                    m198 = m72;
                                    m196 = m70;
                                    m199 = m73;
                                    m200 = m74;
                                    m201 = l24;
                                    m202 = l25;
                                    m203 = t18;
                                    m204 = l27;
                                    m206 = l28;
                                    m207 = l29;
                                    m208 = l30;
                                    m209 = l31;
                                    m210 = l32;
                                    m211 = l33;
                                    m212 = l34;
                                    m213 = l35;
                                    m214 = l36;
                                    m216 = l41;
                                    m197 = m71;
                                } else {
                                    f32 m169;
                                    u64 m177;
                                    v4f m171;
                                    f32 m172;
                                    u64 m173;
                                    u64 m174;
                                    u64 m176;
                                    u64 m178;
                                    u64 m179;
                                    u64 m180;
                                    u64 m181;
                                    u64 m182;
                                    u64 m183;
                                    u64 m184;
                                    u64 m186;
                                    f32 m170;
                                    if (v19 != 0) {
                                        At<f32>(loc0, 0xC) = l25;
                                        At<u64>(loc0, 0x10) = l30;
                                        At<u64>(loc0, 0x18) = l28;
                                        At<u32>(loc0, 0x24) = (u32)l41;
                                        f32 m87;
                                        f32 m89;
                                        u64 m90;
                                        u64 m91;
                                        u64 m93;
                                        u64 m94;
                                        u32 m95;
                                        f32 m88;
                                        if (v19 != 0x1u) {
                                            f32 v26 = At<f32>(loc0, 0xC);
                                            u32 v27 = At<u32>(loc0, 0x24);
                                            u64 v28 = At<u64>(loc0, 0x10);
                                            u64 v29 = At<u64>(loc0, 0x18);
                                            f32 m77;
                                            f32 m79;
                                            u64 m80;
                                            u64 m81;
                                            u64 m83;
                                            u64 m84;
                                            u32 m85;
                                            f32 m78;
                                            if (v19 != 0x2u) {
                                                m77 = 0.0f;
                                                m79 = v26;
                                                m80 = t18;
                                                m81 = l27;
                                                m83 = v29;
                                                m84 = v28;
                                                m85 = v27;
                                                m78 = 0.0f;
                                            } else {
                                                u64 t34 = (u64)((u8*)t17) + (l37 << 2);
                                                u32 v30 = At<u32>((void*)t34, 0x0);
                                                At<u32>(loc28, 0x0) = v30;
                                                Floats2f r2 = Fn_7100AFBA80(t18, l38, (loc28 + 0x0), (u64)v27);
                                                u64 xj2_0 = JUNK_X(0);
                                                u64 xj2_1 = JUNK_X(1);
                                                f32 v31 = At<f32>(loc0, 0xC);
                                                u64 v32 = At<u64>(loc0, 0x10);
                                                u64 v33 = At<u64>(loc0, 0x18);
                                                u32 v34 = At<u32>(loc0, 0x24);
                                                m77 = r2.f0;
                                                m79 = v31;
                                                m80 = xj2_0;
                                                m81 = xj2_1;
                                                m83 = v33;
                                                m84 = v32;
                                                m85 = v34;
                                                m78 = r2.f1;
                                            }
                                            m87 = m77;
                                            m89 = m79;
                                            m90 = m80;
                                            m91 = m81;
                                            m93 = m83;
                                            m94 = m84;
                                            m95 = m85;
                                            m88 = m78;
                                        } else {
                                            u64 t35 = (u64)((u8*)t17) + (l37 << 2);
                                            u32 v35 = At<u32>((void*)t35, 0x0);
                                            At<u32>(loc28, 0x4) = v35;
                                            Floats2f r3 = Fn_71002170A4(t18, l38, (loc28 + 0x4), l41);
                                            u64 xj3_0 = JUNK_X(0);
                                            u64 xj3_1 = JUNK_X(1);
                                            f32 v36 = At<f32>(loc0, 0xC);
                                            u32 v37 = At<u32>(loc0, 0x24);
                                            u64 v38 = At<u64>(loc0, 0x10);
                                            u64 v39 = At<u64>(loc0, 0x18);
                                            m87 = r3.f0;
                                            m89 = v36;
                                            m90 = xj3_0;
                                            m91 = xj3_1;
                                            m93 = v39;
                                            m94 = v38;
                                            m95 = v37;
                                            m88 = r3.f1;
                                        }
                                        m169 = m87;
                                        m177 = 0x1344B4AA;
                                        m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
                                        m172 = m89;
                                        m173 = m90;
                                        m174 = m91;
                                        m176 = m93;
                                        m178 = m94;
                                        m179 = 0x28;
                                        m180 = 0x42C80000;
                                        m181 = 0xC2C80000;
                                        m182 = 0x5;
                                        m183 = (u64)(u64)G_71013CF208;
                                        m184 = l36;
                                        m186 = (u64)m95;
                                        m170 = m88;
                                    } else {
                                        u64 t36 = (u64)((u8*)t17) + (l37 << 2);
                                        u32 v40 = At<u32>((void*)t36, 0x0);
                                        f32 m151;
                                        u64 m159;
                                        v4f m153;
                                        f32 m154;
                                        u64 m155;
                                        u64 m156;
                                        u64 m158;
                                        u64 m160;
                                        u64 m161;
                                        u64 m162;
                                        u64 m163;
                                        u64 m164;
                                        u64 m165;
                                        u64 m166;
                                        u64 m167;
                                        f32 m152;
                                        f32 m132;
                                        u64 m140;
                                        v4f m134;
                                        f32 m135;
                                        u64 m136;
                                        u64 m137;
                                        u64 m139;
                                        u64 m141;
                                        u64 m142;
                                        u64 m143;
                                        u64 m144;
                                        u64 m145;
                                        u64 m146;
                                        u64 m147;
                                        u64 m148;
                                        f32 m133;
                                        if (v21 != 0x4u) {
                                            f32 m114;
                                            u64 m122;
                                            v4f m116;
                                            f32 m117;
                                            u64 m118;
                                            u64 m119;
                                            u64 m121;
                                            u64 m123;
                                            u64 m124;
                                            u64 m125;
                                            u64 m126;
                                            u64 m127;
                                            u64 m128;
                                            u64 m129;
                                            u64 m130;
                                            f32 m115;
                                            if (v21 > 0x3u) {
                                                m114 = 0.0f;
                                                m122 = l29;
                                                m116 = l24;
                                                m117 = l25;
                                                m118 = t18;
                                                m119 = l27;
                                                m121 = l28;
                                                m123 = l30;
                                                m124 = l31;
                                                m125 = l32;
                                                m126 = l33;
                                                m127 = l34;
                                                m128 = l35;
                                                m129 = l36;
                                                m130 = l41;
                                                m115 = 0.0f;
                                            } else {
                                                f32 m97;
                                                u64 m104;
                                                v4f m98;
                                                f32 m99;
                                                u64 m100;
                                                u64 m101;
                                                u64 m103;
                                                u64 m105;
                                                u64 m106;
                                                u64 m107;
                                                u64 m108;
                                                u64 m109;
                                                u64 m110;
                                                u64 m111;
                                                u64 m112;
                                                switch (v21) {
                                                case 0:
                                                    {
                                                        goto tail13;
                                                    }
                                                case 3:
                                                    {
                                                        u32 v41 = (u32)At<u8>((void*)l38, 0x0);
                                                        m223 = (u32)(v41 == (u32)(u8)v40);
                                                        goto tail4;
                                                    }
                                                case 2:
                                                    {
                                                        f32 v42 = At<f32>((void*)l38, 0x0);
                                                        f32 t37 = __builtin_bit_cast(f32, v40);
                                                        f32 t38 = __builtin_fabsf(v42 - t37);
                                                        f32 t39 = (t38 < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                                                        m97 = t39;
                                                        m104 = l29;
                                                        m98 = l24;
                                                        m99 = l25;
                                                        m100 = t18;
                                                        m101 = l27;
                                                        m103 = l28;
                                                        m105 = l30;
                                                        m106 = l31;
                                                        m107 = l32;
                                                        m108 = l33;
                                                        m109 = l34;
                                                        m110 = l35;
                                                        m111 = l36;
                                                        m112 = l41;
                                                    }
                                                    break;
                                                case 1:
                                                    {
                                                        At<u64>(loc0, 0x0) = l36;
                                                        At<u32>(loc0, 0x24) = (u32)l41;
                                                        At<f32>(loc0, 0xC) = l25;
                                                        At<u64>(loc0, 0x10) = l30;
                                                        At<u64>(loc0, 0x18) = l28;
                                                        Pair2 p4 = Fn_71002171F4(l38);
                                                        u64 r4 = p4.x;
                                                        u64 y4 = p4.y;
                                                        f32 v43 = At<f32>(loc0, 0xC);
                                                        u64 v44 = At<u64>(loc0, 0x10);
                                                        u64 v45 = At<u64>(loc0, 0x18);
                                                        u32 v46 = At<u32>(loc0, 0x24);
                                                        u64 v47 = At<u64>(loc0, 0x0);
                                                        f32 t40 = ((u32)r4 == v40) ? 1.0f : 0.0f;
                                                        m97 = t40;
                                                        m104 = 0x1344B4AA;
                                                        m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
                                                        m99 = v43;
                                                        m100 = r4;
                                                        m101 = y4;
                                                        m103 = v45;
                                                        m105 = v44;
                                                        m106 = 0x28;
                                                        m107 = 0x42C80000;
                                                        m108 = 0xC2C80000;
                                                        m109 = 0x5;
                                                        m110 = (u64)(u64)G_71013CF208;
                                                        m111 = v47;
                                                        m112 = (u64)v46;
                                                    }
                                                    break;
                                                }
                                                m114 = m97;
                                                m122 = m104;
                                                m116 = m98;
                                                m117 = m99;
                                                m118 = m100;
                                                m119 = m101;
                                                m121 = m103;
                                                m123 = m105;
                                                m124 = m106;
                                                m125 = m107;
                                                m126 = m108;
                                                m127 = m109;
                                                m128 = m110;
                                                m129 = m111;
                                                m130 = m112;
                                                m115 = 1.0f;
                                            }
                                            m132 = m114;
                                            m140 = m122;
                                            m134 = m116;
                                            m135 = m117;
                                            m136 = m118;
                                            m137 = m119;
                                            m139 = m121;
                                            m141 = m123;
                                            m142 = m124;
                                            m143 = m125;
                                            m144 = m126;
                                            m145 = m127;
                                            m146 = m128;
                                            m147 = m129;
                                            m148 = m130;
                                            m133 = m115;
                                        } else {
                                            if (!((u32)(v40 + 0x2u) == 0)) {
                                                goto tail13;
                                            }
                                            m132 = 1.0f;
                                            m140 = l29;
                                            m134 = l24;
                                            m135 = l25;
                                            m136 = t18;
                                            m137 = l27;
                                            m139 = l28;
                                            m141 = l30;
                                            m142 = l31;
                                            m143 = l32;
                                            m144 = l33;
                                            m145 = l34;
                                            m146 = l35;
                                            m147 = l36;
                                            m148 = l41;
                                            m133 = 0.0f;
                                        }
                                        m151 = m132;
                                        m159 = m140;
                                        m153 = m134;
                                        m154 = m135;
                                        m155 = m136;
                                        m156 = m137;
                                        m158 = m139;
                                        m160 = m141;
                                        m161 = m142;
                                        m162 = m143;
                                        m163 = m144;
                                        m164 = m145;
                                        m165 = m146;
                                        m166 = m147;
                                        m167 = m148;
                                        m152 = m133;
                                        goto tail14;
                                        tail13:;
                                        {
                                            u32 v48 = At<u32>((void*)l38, 0x0);
                                            m223 = (u32)(v48 == v40);
                                            goto tail4;
                                        }
                                        tail14:;
                                        m169 = m151;
                                        m177 = m159;
                                        m171 = m153;
                                        m172 = m154;
                                        m173 = m155;
                                        m174 = m156;
                                        m176 = m158;
                                        m178 = m160;
                                        m179 = m161;
                                        m180 = m162;
                                        m181 = m163;
                                        m182 = m164;
                                        m183 = m165;
                                        m184 = m166;
                                        m186 = m167;
                                        m170 = m152;
                                    }
                                    u32 v49 = At<u32>((void*)l38, 0x4);
                                    f32 m192;
                                    f32 m190;
                                    f32 m193;
                                    f32 m194;
                                    f32 m191;
                                    if ((u32)(v49 + 0x1u) == 0) {
                                        m192 = l21;
                                        m190 = m169;
                                        m193 = l22;
                                        m194 = l23;
                                        m191 = m170;
                                    } else {
                                        u64 t41 = (u64)((u8*)t17) + (l37 << 2);
                                        u32 v50 = At<u32>((void*)t41, 0x0);
                                        f32 t42 = v20 * m169;
                                        f32 t43 = v20 - t42;
                                        f32 t44 = l23 + t42;
                                        f32 t45 = l21 - t43;
                                        f32 m188;
                                        f32 m189;
                                        if (v49 != 0x4u) {
                                            goto tail15;
                                        }
                                        {
                                            if (!((u32)(v50 + 0x2u) == 0)) {
                                                goto tail15;
                                            }
                                            m188 = t42;
                                            m189 = l22;
                                            goto tail16;
                                        }
                                        tail15:;
                                        {
                                            f32 t46 = ((v50 == (u32)m177) ? v49 == 0x5u : 0) ? vgetq_lane_f32(m171, 0) : t42;
                                            f32 t47 = l22 + t46;
                                            m188 = t46;
                                            m189 = t47;
                                        }
                                        tail16:;
                                        m192 = t45;
                                        m190 = m188;
                                        m193 = m189;
                                        m194 = t44;
                                        m191 = t43;
                                    }
                                    m198 = m192;
                                    m196 = m190;
                                    m199 = m193;
                                    m200 = m194;
                                    m201 = m171;
                                    m202 = m172;
                                    m203 = m173;
                                    m204 = m174;
                                    m206 = m176;
                                    m207 = m177;
                                    m208 = m178;
                                    m209 = m179;
                                    m210 = m180;
                                    m211 = m181;
                                    m212 = m182;
                                    m213 = m183;
                                    m214 = m184;
                                    m216 = m186;
                                    m197 = m191;
                                }
                                m234 = m198;
                                m232 = m196;
                                m235 = m199;
                                m236 = m200;
                                m237 = m201;
                                m238 = m202;
                                m239 = m203;
                                m240 = m204;
                                m242 = m206;
                                m243 = m207;
                                m244 = m208;
                                m245 = m209;
                                m246 = m210;
                                m247 = m211;
                                m248 = m212;
                                m249 = m213;
                                m250 = m214;
                                m252 = m216;
                                m233 = m197;
                                goto tail17;
                                tail4:;
                                {
                                    f32 t48 = (m223 != 0) ? 1.0f : 0.0f;
                                    u32 v51 = At<u32>((void*)l38, 0x4);
                                    f32 m228;
                                    f32 m226;
                                    f32 m229;
                                    f32 m230;
                                    f32 m227;
                                    if ((u32)(v51 + 0x1u) == 0) {
                                        m228 = l21;
                                        m226 = t48;
                                        m229 = l22;
                                        m230 = l23;
                                        m227 = 0.0f;
                                    } else {
                                        u64 t49 = (u64)((u8*)t17) + (l37 << 2);
                                        u32 v52 = At<u32>((void*)t49, 0x0);
                                        f32 t50 = v20 * t48;
                                        f32 t51 = v20 - t50;
                                        f32 t52 = l23 + t50;
                                        f32 t53 = l21 - t51;
                                        f32 m224;
                                        f32 m225;
                                        if (v51 != 0x4u) {
                                            goto tail18;
                                        }
                                        {
                                            if (!((u32)(v52 + 0x2u) == 0)) {
                                                goto tail18;
                                            }
                                            m224 = t50;
                                            m225 = l22;
                                            goto tail19;
                                        }
                                        tail18:;
                                        {
                                            f32 t54 = ((v52 == (u32)l29) ? v51 == 0x5u : 0) ? vgetq_lane_f32(l24, 0) : t50;
                                            f32 t55 = l22 + t54;
                                            m224 = t54;
                                            m225 = t55;
                                        }
                                        tail19:;
                                        m228 = t53;
                                        m226 = m224;
                                        m229 = m225;
                                        m230 = t52;
                                        m227 = t51;
                                    }
                                    m234 = m228;
                                    m232 = m226;
                                    m235 = m229;
                                    m236 = m230;
                                    m237 = l24;
                                    m238 = l25;
                                    m239 = t18;
                                    m240 = l27;
                                    m242 = l28;
                                    m243 = l29;
                                    m244 = l30;
                                    m245 = l31;
                                    m246 = l32;
                                    m247 = l33;
                                    m248 = l34;
                                    m249 = l35;
                                    m250 = l36;
                                    m252 = l41;
                                    m233 = m227;
                                }
                                tail17:;
                                m258 = m234;
                                m255 = m232;
                                m259 = m235;
                                m260 = m236;
                                m261 = m237;
                                m262 = m238;
                                m263 = m239;
                                m264 = m240;
                                m266 = m242;
                                m267 = m243;
                                m268 = m244;
                                m269 = m245;
                                m270 = m246;
                                m271 = m247;
                                m272 = m248;
                                m273 = m249;
                                m274 = m250;
                                m276 = l40;
                                m277 = m252;
                                m256 = m233;
                            }
                            u32 v53 = self->mUnk08;
                            if ((u64)((u64)l37 - 0x1) >= (u64)v53) {
                                m304 = m276;
                                m306 = v53;
                                m295 = m270;
                                m285 = m260;
                                m284 = m259;
                                m287 = m262;
                                m286 = m261;
                                m293 = m268;
                                m292 = m267;
                                m291 = m266;
                                m305 = m277;
                                m299 = m274;
                                m280 = m255;
                                m281 = m256;
                                m288 = m263;
                                m289 = m264;
                                m294 = m269;
                                m296 = m271;
                                m297 = m272;
                                m298 = m273;
                                break;
                            } else {
                                if (m258 >= l3) {
                                    f32 nl20 = m255;
                                    f32 nl21 = m258;
                                    f32 nl22 = m259;
                                    f32 nl23 = m260;
                                    v4f nl24 = m261;
                                    f32 nl25 = m262;
                                    u64 nl26 = m263;
                                    u64 nl27 = m264;
                                    u64 nl28 = m266;
                                    u64 nl29 = m267;
                                    u64 nl30 = m268;
                                    u64 nl31 = m269;
                                    u64 nl32 = m270;
                                    u64 nl33 = m271;
                                    u64 nl34 = m272;
                                    u64 nl35 = m273;
                                    u64 nl36 = m274;
                                    u64 nl37 = (u64)((u64)l37 + 0x1);
                                    u64 nl38 = (u64)((u64)l38 + 0x8);
                                    u64 nl39 = (u64)((u64)l39 + 0x18);
                                    u64 nl40 = m276;
                                    u64 nl41 = m277;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    l23 = nl23;
                                    l24 = nl24;
                                    l25 = nl25;
                                    l26 = nl26;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l29 = nl29;
                                    l30 = nl30;
                                    l31 = nl31;
                                    l32 = nl32;
                                    l33 = nl33;
                                    l34 = nl34;
                                    l35 = nl35;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l38 = nl38;
                                    l39 = nl39;
                                    l40 = nl40;
                                    l41 = nl41;
                                    continue;
                                } else {
                                    f32 t56 = __builtin_fabsf(l3 - m258);
                                    if (!(t56 < v14)) {
                                        m304 = m276;
                                        m306 = v53;
                                        m295 = m270;
                                        m285 = m260;
                                        m284 = m259;
                                        m287 = m262;
                                        m286 = m261;
                                        m293 = m268;
                                        m292 = m267;
                                        m291 = m266;
                                        m305 = m277;
                                        m299 = m274;
                                        m280 = t56;
                                        m281 = m256;
                                        m288 = m263;
                                        m289 = m264;
                                        m294 = m269;
                                        m296 = m271;
                                        m297 = m272;
                                        m298 = m273;
                                        break;
                                    } else {
                                        f32 nl20 = t56;
                                        f32 nl21 = m258;
                                        f32 nl22 = m259;
                                        f32 nl23 = m260;
                                        v4f nl24 = m261;
                                        f32 nl25 = m262;
                                        u64 nl26 = m263;
                                        u64 nl27 = m264;
                                        u64 nl28 = m266;
                                        u64 nl29 = m267;
                                        u64 nl30 = m268;
                                        u64 nl31 = m269;
                                        u64 nl32 = m270;
                                        u64 nl33 = m271;
                                        u64 nl34 = m272;
                                        u64 nl35 = m273;
                                        u64 nl36 = m274;
                                        u64 nl37 = (u64)((u64)l37 + 0x1);
                                        u64 nl38 = (u64)((u64)l38 + 0x8);
                                        u64 nl39 = (u64)((u64)l39 + 0x18);
                                        u64 nl40 = m276;
                                        u64 nl41 = m277;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        l25 = nl25;
                                        l26 = nl26;
                                        l27 = nl27;
                                        l28 = nl28;
                                        l29 = nl29;
                                        l30 = nl30;
                                        l31 = nl31;
                                        l32 = nl32;
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        l36 = nl36;
                                        l37 = nl37;
                                        l38 = nl38;
                                        l39 = nl39;
                                        l40 = nl40;
                                        l41 = nl41;
                                        continue;
                                    }
                                }
                            }
                        }
                        m332 = m304;
                        m334 = m306;
                        m322 = m295;
                        m312 = m285;
                        m311 = m284;
                        m314 = m287;
                        m313 = m286;
                        m320 = m293;
                        m319 = m292;
                        m318 = m291;
                        m333 = m305;
                        m326 = m299;
                        m307 = m280;
                        m308 = m281;
                        m315 = m288;
                        m316 = m289;
                        m321 = m294;
                        m323 = m296;
                        m324 = m297;
                        m325 = m298;
                    }
                    tail3:;
                    if ((u32)m332 == m334) {
                        m351 = m322;
                        m343 = m314;
                        m342 = m313;
                        m349 = m320;
                        m348 = m319;
                        m347 = m318;
                        m362 = m333;
                        m355 = m326;
                        m336 = m307;
                        m337 = m308;
                        m344 = m315;
                        m345 = m316;
                        m350 = m321;
                        m352 = m323;
                        m353 = m324;
                        m354 = m325;
                        goto tail1;
                    }
                    m370 = m312;
                    m369 = m311;
                    m372 = m314;
                    m371 = m313;
                    m380 = m322;
                    m378 = m320;
                    m377 = m319;
                    m376 = m318;
                    m391 = m333;
                    m384 = m326;
                    m365 = m307;
                    m366 = m308;
                    m373 = m315;
                    m374 = m316;
                    m379 = m321;
                    m381 = m323;
                    m382 = m324;
                    m383 = m325;
                    goto tail20;
                }
                tail1:;
                {
                    f32 t57 = __builtin_bit_cast(f32, (u32)m351);
                    m370 = t57;
                    m369 = t57;
                    m372 = m343;
                    m371 = m342;
                    m380 = m351;
                    m378 = m349;
                    m377 = m348;
                    m376 = m347;
                    m391 = m362;
                    m384 = m355;
                    m365 = m336;
                    m366 = m337;
                    m373 = m344;
                    m374 = m345;
                    m379 = m350;
                    m381 = m352;
                    m382 = m353;
                    m383 = m354;
                }
                tail20:;
                f32 m482;
                v4f m484;
                f32 m485;
                u64 m486;
                u64 m487;
                u64 m489;
                u64 m490;
                u64 m491;
                u64 m492;
                u64 m493;
                u64 m494;
                u64 m495;
                u64 m496;
                u64 m497;
                u64 m505;
                if (m370 > l3) {
                    goto tail21;
                }
                {
                    v4f m431;
                    f32 m432;
                    u64 m433;
                    u64 m434;
                    u64 m436;
                    u64 m437;
                    u64 m438;
                    u64 m439;
                    u64 m440;
                    u64 m441;
                    u64 m442;
                    u64 m443;
                    u64 m444;
                    u64 m452;
                    if (m370 == l3) {
                        u32 m399;
                        u32 m397;
                        v4f m403;
                        f32 m404;
                        u64 m405;
                        u64 m406;
                        u64 m408;
                        u64 m409;
                        u64 m410;
                        u64 m411;
                        u64 m412;
                        u64 m413;
                        u64 m414;
                        u64 m415;
                        u64 m416;
                        u64 m424;
                        if (m369 > m372) {
                            goto tail21;
                        }
                        {
                            if (!(!(m369 == m372))) {
                                u32 v54 = self->mUnk28;
                                u32 v55 = self->mUnk2C;
                                u32 v56 = At<u32>((void*)t9, 0x0);
                                if (!((s32)v54 < (s32)v55)) {
                                    m399 = v55;
                                    m397 = v56;
                                    goto tail22;
                                }
                                u32 t58 = (u32)(v54 + 0x1u);
                                self->mUnk28 = t58;
                                u64 v57 = self->mUnk30;
                                u64 t59 = (u64)(v57 + ((u64)(s32)v54 << 4));
                                At<f32>((void*)t59, 0x0) = m370;
                                At<u32>((void*)t59, 0x4) = v56;
                                At<u32>((void*)t59, 0x8) = (u32)l18;
                                At<u32>((void*)t59, 0xC) = 0x0;
                            }
                            m403 = m371;
                            m404 = m372;
                            m405 = m373;
                            m406 = m374;
                            m408 = m376;
                            m409 = m377;
                            m410 = m378;
                            m411 = m379;
                            m412 = m380;
                            m413 = m381;
                            m414 = m382;
                            m415 = m383;
                            m416 = m384;
                            m424 = m391;
                            goto tail23;
                        }
                        tail22:;
                        {
                            u32 t60 = (u32)(m399 << 1);
                            u32 t61 = (u32)((m399 == 0x0u) ? 0x4u : t60);
                            u64 t62 = (u64)(s32)t61;
                            Pair2 p5 = Fn_7100AFBBC8(m376, t62, m384, m391, m365, m366);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u32 v58 = At<u32>((void*)m376, 0x0);
                            u32 t63 = (u32)(v58 + 0x1u);
                            self->mUnk28 = t63;
                            u64 v59 = self->mUnk30;
                            u64 t64 = (u64)(v59 + ((u64)(s32)v58 << 4));
                            At<f32>((void*)t64, 0x0) = m370;
                            At<u32>((void*)t64, 0x4) = m397;
                            At<u32>((void*)t64, 0x8) = (u32)l18;
                            At<u32>((void*)t64, 0xC) = 0x0;
                            m403 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(m371), 0), vdupq_n_f64(0), 0));
                            m404 = m372;
                            m405 = r5;
                            m406 = y5;
                            m408 = m376;
                            m409 = (u64)(u32)m377;
                            m410 = m378;
                            m411 = 0x28;
                            m412 = (u64)(u32)m380;
                            m413 = 0xC2C80000;
                            m414 = 0x5;
                            m415 = (u64)(u64)G_71013CF208;
                            m416 = m384;
                            m424 = (u64)(u32)m391;
                        }
                        tail23:;
                        m431 = m403;
                        m432 = m404;
                        m433 = m405;
                        m434 = m406;
                        m436 = m408;
                        m437 = m409;
                        m438 = m410;
                        m439 = m411;
                        m440 = m412;
                        m441 = m413;
                        m442 = m414;
                        m443 = m415;
                        m444 = m416;
                        m452 = m424;
                    } else {
                        m431 = m371;
                        m432 = m372;
                        m433 = m373;
                        m434 = m374;
                        m436 = m376;
                        m437 = m377;
                        m438 = m378;
                        m439 = m379;
                        m440 = m380;
                        m441 = m381;
                        m442 = m382;
                        m443 = m383;
                        m444 = m384;
                        m452 = m391;
                    }
                    m482 = l3;
                    m484 = m431;
                    m485 = m432;
                    m486 = m433;
                    m487 = m434;
                    m489 = m436;
                    m490 = m437;
                    m491 = m438;
                    m492 = m439;
                    m493 = m440;
                    m494 = m441;
                    m495 = m442;
                    m496 = m443;
                    m497 = m444;
                    m505 = m452;
                    goto tail24;
                }
                tail21:;
                {
                    self->mUnk28 = 0x0;
                    u32 v60 = self->mUnk2C;
                    u32 v61 = At<u32>((void*)t9, 0x0);
                    u32 m477;
                    v4f m457;
                    u64 m458;
                    u64 m459;
                    u64 m461;
                    u64 m462;
                    u64 m463;
                    u64 m464;
                    u64 m465;
                    u64 m466;
                    u64 m467;
                    u64 m468;
                    u64 m469;
                    u64 m476;
                    if ((s32)v60 <= (s32)0x0u) {
                        u32 t65 = (u32)(v60 << 1);
                        u32 t66 = (u32)((v60 == 0x0u) ? 0x4u : t65);
                        u64 t67 = (u64)(s32)t66;
                        Pair2 p6 = Fn_7100AFBBC8(m376, t67, m384, m391, m365, m366);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u32 v62 = At<u32>((void*)m376, 0x0);
                        m477 = v62;
                        m457 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(m371), 0), vdupq_n_f64(0), 0));
                        m458 = r6;
                        m459 = y6;
                        m461 = m376;
                        m462 = (u64)(u32)m377;
                        m463 = m378;
                        m464 = 0x28;
                        m465 = (u64)(u32)m380;
                        m466 = 0xC2C80000;
                        m467 = 0x5;
                        m468 = (u64)(u64)G_71013CF208;
                        m469 = m384;
                        m476 = (u64)(u32)m391;
                    } else {
                        m477 = 0x0;
                        m457 = m371;
                        m458 = m373;
                        m459 = m374;
                        m461 = m376;
                        m462 = m377;
                        m463 = m378;
                        m464 = m379;
                        m465 = m380;
                        m466 = m381;
                        m467 = m382;
                        m468 = m383;
                        m469 = m384;
                        m476 = m391;
                    }
                    u32 t68 = (u32)(m477 + 0x1u);
                    self->mUnk28 = t68;
                    u64 v63 = self->mUnk30;
                    u64 t69 = (u64)(v63 + ((u64)(s32)m477 << 4));
                    At<f32>((void*)t69, 0x0) = m370;
                    At<u32>((void*)t69, 0x4) = v61;
                    At<u32>((void*)t69, 0x8) = (u32)l18;
                    At<u32>((void*)t69, 0xC) = 0x0;
                    m482 = m370;
                    m484 = m457;
                    m485 = m369;
                    m486 = m458;
                    m487 = m459;
                    m489 = m461;
                    m490 = m462;
                    m491 = m463;
                    m492 = m464;
                    m493 = m465;
                    m494 = m466;
                    m495 = m467;
                    m496 = m468;
                    m497 = m469;
                    m505 = m476;
                }
                tail24:;
                m511 = m482;
                m515 = m484;
                m516 = m485;
                m517 = m486;
                m518 = m487;
                m520 = m489;
                m521 = m490;
                m522 = m491;
                m523 = m492;
                m524 = m493;
                m525 = m494;
                m526 = m495;
                m527 = m496;
                m528 = m497;
                m536 = m505;
            }
            u64 v64 = (u64)(s32)self->mUnk18;
            if ((s64)(u64)((u64)l18 + 0x1) < (s64)v64) {
                f32 nl3 = m511;
                v4f nl4 = m515;
                f32 nl5 = m516;
                u64 nl6 = m517;
                u64 nl7 = m518;
                u64 nl8 = m520;
                u64 nl9 = m521;
                u64 nl10 = m522;
                u64 nl11 = m523;
                u64 nl12 = m524;
                u64 nl13 = m525;
                u64 nl14 = m526;
                u64 nl15 = m527;
                u64 nl16 = m528;
                u64 nl17 = (u64)((u64)l17 + 0x28);
                u64 nl18 = (u64)((u64)l18 + 0x1);
                u64 nl19 = m536;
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
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m551 = m520;
                m559 = m528;
                break;
            }
        }
        u32 v65 = At<u32>((void*)m551, 0x0);
        if (v65 == 0) {
            goto tail0;
        }
        u32 v66 = At<u32>((void*)m559, 0x0);
        u32 t70 = (u32)(0x3039u + v66 * 0x41C64E6Du);
        At<u32>((void*)m559, 0x0) = t70;
        u32 t71 = (u32)(t70 >> 16);
        u32 t72 = (u32)(v65 == 0 ? 0 : ((s32)t71 == (u32)1 << 31 && (s32)v65 == -1) ? (s32)t71 : (s32)t71 / (s32)v65);
        u32 t73 = (u32)(t71 - t72 * v65);
        u64 v67 = self->mUnk30;
        u64 t74 = (u64)(v67 + ((u64)(u32)t73 << 4));
        u32 v68 = self->mUnk28;
        u32 v69 = At<u32>((void*)t74, 0x8);
        u64 v70 = At<u64>((void*)t74, 0x0);
        u32 t75 = (u32)(v68 - 0x1u);
        u64 t76 = (u64)((u64)v69 | ((u64)t75 << 32));
        m628 = v70;
        m629 = t76;
        goto tail25;
    }
    tail0:;
    {
        m628 = 0xFFFFFFFF00000000;
        m629 = 0xFFFFFFFF;
    }
    tail25:;
    return Pair2{m628, m629};
}
