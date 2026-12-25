// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BED9C[] __asm__("g_71013BED9C") __attribute__((aligned(4)));
extern u8 G_7101833118[] __asm__("g_7101833118");
Floats4f Fn_7100019F00(u64, u64) __asm__("Fn_7100019F00");
u64 Fn_71001942D0(u64, u64) __asm__("Fn_71001942D0");
Floats4f Fn_71001C8778(void*, u64, u64, f32) __asm__("Fn_71001C8778");
Floats4f Fn_71001C89BC(u64, u64) __asm__("Fn_71001C89BC");
Floats4f Fn_71001C8A10(u64, void*) __asm__("Fn_71001C8A10");
Floats4f Fn_71001C8B10(u64, u64) __asm__("Fn_71001C8B10");
Floats4f Fn_71001C8BC0(u64, u64) __asm__("Fn_71001C8BC0");
Floats4f Fn_71001C8C38(void*, u64, u64) __asm__("Fn_71001C8C38");
Floats4f Fn_71001C8D9C(void*, u64) __asm__("Fn_71001C8D9C");
Floats4f Fn_71001C8E0C(u64, u64) __asm__("Fn_71001C8E0C");
Floats4f Fn_71001C8E50(u64, u64) __asm__("Fn_71001C8E50");
Floats4f Fn_71001C8ED0(u64, u64) __asm__("Fn_71001C8ED0");
u64 Fn_71001C93FC(void*, u64) __asm__("Fn_71001C93FC");
u64 Fn_71001CA6E8(u64, void*) __asm__("Fn_71001CA6E8");
Floats4f Fn_71006651C8(void*, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_71006651C8");
u64 Fn_CastEntity1C89CC(u64, u64) __asm__("_Z16CastEntity1C89CCP10EntityBase");
Floats4f Fn_DelegateListPP_Invoke(u64, u64, void*) __asm__("_ZN14DelegateListPP6InvokeEPvS0_");
Floats4f Fn_EvaluateCurveRaw(u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Fn_Init1C8840(u64, void*) __asm__("_Z10Init1C8840P9Obj1C8840m");
Result Fn_Owner664C8C_ToAbsolute(void*, u64) __asm__("_ZNK11Owner664C8C10ToAbsoluteERK15UnitValue664C8C");

struct Obj1C7CC0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x2EC];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0xB0];
    u64 mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x800];
    u64 mUnkBB0;  // 0xBB0
    u8 mPadBB8[0x1940];
    u64 mUnk24F8;  // 0x24F8
    u8 mPad2500[0x8];
    u32 mUnk2508;  // 0x2508
    u8 mPad250C[0x4];
    u64 mUnk2510;  // 0x2510
    u32 mUnk2518;  // 0x2518
    u8 mPad251C[0x268];
    u32 mUnk2784;  // 0x2784
    u32 mUnk2788;  // 0x2788
    u8 mPad278C[0x10];
    u32 mUnk279C;  // 0x279C
    f32 mUnk27A0;  // 0x27A0
    f32 mUnk27A4;  // 0x27A4
    u8 mPad27A8[0x18];
    u32 mUnk27C0;  // 0x27C0
    u8 mPad27C4[0x4];
    u64 mUnk27C8;  // 0x27C8
    f32 mUnk27D0;  // 0x27D0
    f32 mUnk27D4;  // 0x27D4
    u8 mPad27D8[0x20];
    u32 mUnk27F8;  // 0x27F8
    u8 mPad27FC[0x4];
    u64 mUnk2800;  // 0x2800
    f32 mUnk2808;  // 0x2808
    f32 mUnk280C;  // 0x280C
    u8 mPad2810[0xC4];
    u32 mUnk28D4;  // 0x28D4
    u8 mPad28D8[0x10];
    u32 mUnk28E8;  // 0x28E8
    f32 mUnk28EC;  // 0x28EC
    f32 mUnk28F0;  // 0x28F0
    f32 mUnk28F4;  // 0x28F4
    u8 mPad28F8[0x10];
    u64 mUnk2908;  // 0x2908
    u64 mUnk2910;  // 0x2910
    f32 mUnk2918;  // 0x2918
    f32 mUnk291C;  // 0x291C
    u8 mPad2920[0x8];
    f32 mUnk2928;  // 0x2928
};

u64 Fn_71001C7CC0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj1C7CC0* self, u64 a1) __asm__("Fn_71001C7CC0");

// 0x71001C7CC0
u64 Fn_71001C7CC0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj1C7CC0* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnk2928;
    u64 t0 = (u64)((u64)(u64)self + 0x27DAull);
    u64 m59;
    f32 m53;
    f32 m54;
    f32 m55;
    f32 m56;
    f32 m57;
    f32 m58;
    f32 m51;
    f32 m52;
    if (v0 > 0.0f) {
        u32 v1 = self->mUnk2784;
        u64 m42;
        f32 m36;
        f32 m37;
        f32 m38;
        f32 m39;
        f32 m40;
        f32 m41;
        f32 m34;
        f32 m35;
        if (v1 != 0) {
            m42 = (u64)(u64)self;
            m36 = f2;
            m37 = f3;
            m38 = f4;
            m39 = f5;
            m40 = f6;
            m41 = f7;
            m34 = v0;
            m35 = f1;
        } else {
            f32 t1 = v0 - f0;
            self->mUnk2928 = t1;
            u64 m25;
            f32 m19;
            f32 m20;
            f32 m21;
            f32 m22;
            f32 m23;
            f32 m24;
            f32 m17;
            f32 m18;
            if (!(t1 <= 0.0f)) {
                m25 = (u64)(u64)self;
                m19 = f2;
                m20 = f3;
                m21 = f4;
                m22 = f5;
                m23 = f6;
                m24 = f7;
                m17 = t1;
                m18 = f1;
            } else {
                u32 v2 = (u32)At<u8>((void*)t0, 0x56);
                u64 m8;
                f32 m2;
                f32 m3;
                f32 m4;
                f32 m5;
                f32 m6;
                f32 m7;
                f32 m0;
                f32 m1;
                if (v2 == 0) {
                    m8 = (u64)(u64)self;
                    m2 = f2;
                    m3 = f3;
                    m4 = f4;
                    m5 = f5;
                    m6 = f6;
                    m7 = f7;
                    m0 = t1;
                    m1 = f1;
                } else {
                    f32 v3 = self->mUnk27A0;
                    u64 t2 = (u64)((u64)(u64)self + 0x2788ull);
                    Floats4f r0 = Fn_71006651C8(self, a1, 0xFFFFFFFF, t2, 0x0, 0x0, 0x0, v3);
                    u64 xj0_0 = JUNK_X(0);
                    m8 = xj0_0;
                    m2 = r0.f2;
                    m3 = r0.f3;
                    m4 = 0.0f;
                    m5 = 0.0f;
                    m6 = 0.0f;
                    m7 = 0.0f;
                    m0 = r0.f0;
                    m1 = r0.f1;
                }
                m25 = m8;
                m19 = m2;
                m20 = m3;
                m21 = m4;
                m22 = m5;
                m23 = m6;
                m24 = m7;
                m17 = m0;
                m18 = m1;
            }
            m42 = m25;
            m36 = m19;
            m37 = m20;
            m38 = m21;
            m39 = m22;
            m40 = m23;
            m41 = m24;
            m34 = m17;
            m35 = m18;
        }
        m59 = m42;
        m53 = m36;
        m54 = m37;
        m55 = m38;
        m56 = m39;
        m57 = m40;
        m58 = m41;
        m51 = m34;
        m52 = m35;
    } else {
        m59 = (u64)(u64)self;
        m53 = f2;
        m54 = f3;
        m55 = f4;
        m56 = f5;
        m57 = f6;
        m58 = f7;
        m51 = v0;
        m52 = f1;
    }
    u32 v4 = (u32)At<u8>((void*)t0, 0x56);
    u64 m924;
    f32 m912;
    f32 m913;
    f32 m917;
    f32 m918;
    f32 m919;
    f32 m920;
    f32 m921;
    f32 m922;
    if (v4 == 0) {
        m924 = m59;
        m912 = m51;
        m913 = m52;
        m917 = m53;
        m918 = m54;
        m919 = m55;
        m920 = m56;
        m921 = m57;
        m922 = m58;
    } else {
        u32 v5 = (u32)At<u8>((void*)t0, 0x11E);
        u64 m896;
        f32 m884;
        f32 m885;
        f32 m889;
        f32 m890;
        f32 m891;
        f32 m892;
        f32 m893;
        f32 m894;
        if (v5 == 0) {
            m896 = m59;
            m884 = m51;
            m885 = m52;
            m889 = m53;
            m890 = m54;
            m891 = m55;
            m892 = m56;
            m893 = m57;
            m894 = m58;
        } else {
            u32 v6 = self->mUnk28E8;
            u32 m184;
            f32 m166;
            f32 m167;
            f32 m168;
            f32 m169;
            f32 m170;
            f32 m171;
            u64 m172;
            f32 m164;
            f32 m165;
            if (((v6 >> 0) & 1) == 0) {
                m184 = v6;
                m166 = m53;
                m167 = m54;
                m168 = m55;
                m169 = m56;
                m170 = m57;
                m171 = m58;
                m172 = m59;
                m164 = m51;
                m165 = m52;
            } else {
                f32 v7 = self->mUnk28EC;
                f32 t3 = v7 + f0;
                f32 v8 = self->mUnk27A4;
                self->mUnk28EC = t3;
                u32 m162;
                f32 m144;
                f32 m145;
                f32 m146;
                f32 m147;
                f32 m148;
                f32 m149;
                u64 m150;
                f32 m142;
                f32 m143;
                if (!(t3 >= v8)) {
                    m162 = v6;
                    m144 = m53;
                    m145 = m54;
                    m146 = m55;
                    m147 = m56;
                    m148 = m57;
                    m149 = m58;
                    m150 = m59;
                    m142 = t3;
                    m143 = v8;
                } else {
                    u32 v9 = (u32)At<u8>((void*)t0, 0x4E);
                    f32 m124;
                    f32 m125;
                    f32 m126;
                    f32 m127;
                    f32 m128;
                    f32 m129;
                    u64 m130;
                    f32 m122;
                    f32 m123;
                    if (((v6 >> 1) & 1) == 0) {
                        m124 = m53;
                        m125 = m54;
                        m126 = m55;
                        m127 = m56;
                        m128 = m57;
                        m129 = m58;
                        m130 = m59;
                        m122 = t3;
                        m123 = v8;
                    } else {
                        f32 m104;
                        f32 m105;
                        f32 m106;
                        f32 m107;
                        f32 m108;
                        f32 m109;
                        u64 m110;
                        f32 m102;
                        f32 m103;
                        if (v9 != 0) {
                            m104 = m53;
                            m105 = m54;
                            m106 = m55;
                            m107 = m56;
                            m108 = m57;
                            m109 = m58;
                            m110 = m59;
                            m102 = t3;
                            m103 = v8;
                        } else {
                            u64 v10 = self->mUnk2910;
                            u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x0);
                            f32 m84;
                            f32 m85;
                            f32 m86;
                            f32 m87;
                            f32 m88;
                            f32 m89;
                            u64 m90;
                            f32 m82;
                            f32 m83;
                            if ((u32)v11 == 0) {
                                m84 = m53;
                                m85 = m54;
                                m86 = m55;
                                m87 = m56;
                                m88 = m57;
                                m89 = m58;
                                m90 = m59;
                                m82 = t3;
                                m83 = v8;
                            } else {
                                u64 v12 = At<u64>((void*)v10, 0xC80);
                                u64 t4 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x58u);
                                f32 m68;
                                f32 m69;
                                f32 m70;
                                f32 m71;
                                u64 m72;
                                f32 l0 = t3;
                                u64 l1 = m59;
                                u64 l2 = v12;
                                u64 l3 = t4;
                                for (;;) {
                                    Floats4f r1 = Fn_Init1C8840(l2, self);
                                    u64 xj1_0 = JUNK_X(0);
                                    u64 t5 = (u64)(l3 - 0x58ull);
                                    if (l3 != 0x58ull) {
                                        f32 nl0 = r1.f0;
                                        u64 nl1 = xj1_0;
                                        u64 nl2 = (u64)((u64)l2 + 0x58);
                                        u64 nl3 = t5;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m68 = r1.f0;
                                        m69 = r1.f1;
                                        m70 = r1.f2;
                                        m71 = r1.f3;
                                        m72 = xj1_0;
                                        break;
                                    }
                                }
                                u64 v13 = self->mUnk2910;
                                u32 v14 = At<u32>((void*)v13, 0x0);
                                f32 m77;
                                f32 m78;
                                u64 m79;
                                f32 m75;
                                f32 m76;
                                if (v14 == 0) {
                                    m77 = m70;
                                    m78 = m71;
                                    m79 = m72;
                                    m75 = m68;
                                    m76 = m69;
                                } else {
                                    u32 v15 = self->mUnk279C;
                                    Floats4f r2 = Fn_71001C8E50(a1, (u64)v15);
                                    u64 xj2_0 = JUNK_X(0);
                                    m77 = r2.f2;
                                    m78 = r2.f3;
                                    m79 = xj2_0;
                                    m75 = r2.f0;
                                    m76 = r2.f1;
                                }
                                m84 = m77;
                                m85 = m78;
                                m86 = 0.0f;
                                m87 = 0.0f;
                                m88 = 0.0f;
                                m89 = 0.0f;
                                m90 = m79;
                                m82 = m75;
                                m83 = m76;
                            }
                            m104 = m84;
                            m105 = m85;
                            m106 = m86;
                            m107 = m87;
                            m108 = m88;
                            m109 = m89;
                            m110 = m90;
                            m102 = m82;
                            m103 = m83;
                        }
                        m124 = m104;
                        m125 = m105;
                        m126 = m106;
                        m127 = m107;
                        m128 = m108;
                        m129 = m109;
                        m130 = m110;
                        m122 = m102;
                        m123 = m103;
                    }
                    u32 v16 = self->mUnk28E8;
                    u32 t6 = (u32)((v9 == 0x0u) ? 1 : 0);
                    u32 t7 = (u32)(v16 & 0xFFFFFFFAu);
                    u32 t8 = (u32)(t7 | (t6 << 2));
                    self->mUnk28E8 = t8;
                    m162 = t8;
                    m144 = m124;
                    m145 = m125;
                    m146 = m126;
                    m147 = m127;
                    m148 = m128;
                    m149 = m129;
                    m150 = m130;
                    m142 = m122;
                    m143 = m123;
                }
                m184 = m162;
                m166 = m144;
                m167 = m145;
                m168 = m146;
                m169 = m147;
                m170 = m148;
                m171 = m149;
                m172 = m150;
                m164 = m142;
                m165 = m143;
            }
            u32 m340;
            u64 m327;
            f32 m320;
            f32 m321;
            f32 m322;
            f32 m323;
            f32 m324;
            f32 m325;
            f32 m316;
            f32 m317;
            if (((m184 >> 2) & 1) != 0) {
                f32 v17 = self->mUnk28F0;
                u32 v18 = self->mUnk27C0;
                f32 t9 = v17 + f0;
                self->mUnk28F0 = t9;
                u32 m277;
                u32 m278;
                f32 m258;
                u64 m267;
                f32 m260;
                f32 m261;
                f32 m262;
                f32 m263;
                f32 m264;
                f32 m265;
                f32 m266;
                f32 m259;
                if (v18 == 0) {
                    m277 = m184;
                    m278 = v18;
                    m258 = t9;
                    m267 = m172;
                    m260 = 1.0f;
                    m261 = m166;
                    m262 = m167;
                    m263 = m168;
                    m264 = m169;
                    m265 = m170;
                    m266 = m171;
                    m259 = m165;
                } else {
                    u32 v19 = (u32)At<u8>((void*)t0, 0x6);
                    f32 m189;
                    f32 m191;
                    u32 m256;
                    u32 m257;
                    f32 m237;
                    u64 m246;
                    f32 m239;
                    f32 m240;
                    f32 m241;
                    f32 m242;
                    f32 m243;
                    f32 m244;
                    f32 m245;
                    f32 m238;
                    if (!(v19 != 0)) {
                        m189 = t9;
                        m191 = m166;
                        goto tail0;
                    }
                    {
                        f32 m186;
                        f32 m188;
                        f32 m187;
                        if (v19 == 0x2u) {
                            f32 v20 = self->mUnk291C;
                            m186 = v20;
                            goto tail1;
                        }
                        {
                            if (v19 != 0x1u) {
                                goto tail2;
                            } else {
                                f32 v21 = self->mUnk2918;
                                m186 = v21;
                                goto tail1;
                            }
                            tail2:;
                            {
                            }
                            m188 = m166;
                            m187 = m165;
                            goto tail4;
                        }
                        tail1:;
                        {
                            if (!(m186 > 1.1920928955078125e-07f)) {
                                goto tail5;
                            } else {
                                f32 t10 = t9 * m186;
                                m189 = t10;
                                m191 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                                goto tail0;
                            }
                            tail5:;
                            {
                            }
                            m188 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                            m187 = m186;
                        }
                        tail4:;
                        m256 = m184;
                        m257 = 0x0;
                        m237 = t9;
                        m246 = m172;
                        m239 = 1.0f;
                        m240 = m188;
                        m241 = m167;
                        m242 = m168;
                        m243 = m169;
                        m244 = m170;
                        m245 = m171;
                        m238 = m187;
                        goto tail7;
                    }
                    tail0:;
                    {
                        u32 t11 = (u32)(v18 - 0x1u);
                        u64 v22 = self->mUnk27C8;
                        u64 t12 = (u64)((u64)(s64)(s32)t11 * (u64)(s64)(s32)0x1Cu);
                        u64 t13 = (u64)((u8*)v22) + t12;
                        f32 v23 = At<f32>((void*)t13, 0x0);
                        u32 m235;
                        u32 m236;
                        f32 m216;
                        u64 m225;
                        f32 m218;
                        f32 m219;
                        f32 m220;
                        f32 m221;
                        f32 m222;
                        f32 m223;
                        f32 m224;
                        f32 m217;
                        if (!(m189 < v23)) {
                            m235 = m184;
                            m236 = 0x0;
                            m216 = m189;
                            m225 = m172;
                            m218 = 1.0f;
                            m219 = m191;
                            m220 = m167;
                            m221 = m168;
                            m222 = m169;
                            m223 = m170;
                            m224 = m171;
                            m217 = v23;
                        } else {
                            u64 t14 = (u64)((u64)(u64)self + 0x27B0ull);
                            Floats4f r3 = Fn_EvaluateCurveRaw(t14, 0x0, m189);
                            u64 xj3_0 = JUNK_X(0);
                            u32 v24 = (u32)(s8)At<u8>((void*)t0, 0x0);
                            f32 m210;
                            f32 m213;
                            f32 m214;
                            if (v24 == 0x1u) {
                                f32 v25 = self->mUnk27D0;
                                f32 t15 = v25 - r3.f0;
                                f32 v26 = self->mUnk27D4;
                                f32 t16 = (t15 >= 0.0f) ? v25 : r3.f0;
                                f32 t17 = t16 - v26;
                                f32 t18 = (t17 >= 0.0f) ? v26 : t16;
                                m210 = t18;
                                m213 = t15;
                                m214 = 0.0f;
                            } else {
                                f32 m204;
                                f32 m207;
                                f32 m208;
                                if (v24 == 0x2u) {
                                    f32 v27 = self->mUnk27D4;
                                    f32 v28 = self->mUnk27D0;
                                    f32 t19 = v27 - v28;
                                    f32 m199;
                                    f32 m201;
                                    f32 m202;
                                    if (!(t19 > 0.0f)) {
                                        m199 = v28;
                                        m201 = v27;
                                        m202 = 0.0f;
                                    } else {
                                        f32 t20 = v27 + 1.1920928955078125e-07f;
                                        f32 m195;
                                        f32 m197;
                                        if (r3.f0 > t20) {
                                            f32 t21 = r3.f0 - v27;
                                            f32 t22 = t21 / t19;
                                            u32 t23 = (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22);
                                            u32 t24 = (u32)(t23 + 0x1u);
                                            f32 t25 = (f32)(s32)t24;
                                            f32 t26 = __builtin_elementwise_fma(-(t19), t25, r3.f0);
                                            m195 = t26;
                                            m197 = v27;
                                        } else {
                                            f32 t27 = v28 + -1.1920928955078125e-07f;
                                            f32 m192;
                                            if (!(r3.f0 < t27)) {
                                                m192 = r3.f0;
                                            } else {
                                                f32 t28 = r3.f0 - v28;
                                                f32 t29 = t28 / t19;
                                                u32 t30 = (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29);
                                                u32 t31 = (u32)(((s32)(t30 - 0x0u) < 0) ? -t30 : t30);
                                                u32 t32 = (u32)(t31 + 0x1u);
                                                f32 t33 = (f32)(s32)t32;
                                                f32 t34 = __builtin_elementwise_fma(t19, t33, r3.f0);
                                                m192 = t34;
                                            }
                                            m195 = m192;
                                            m197 = t27;
                                        }
                                        m199 = m195;
                                        m201 = m197;
                                        m202 = t20;
                                    }
                                    m204 = m199;
                                    m207 = m201;
                                    m208 = m202;
                                } else {
                                    m204 = r3.f0;
                                    m207 = r3.f3;
                                    m208 = 0.0f;
                                }
                                m210 = m204;
                                m213 = m207;
                                m214 = m208;
                            }
                            u32 v29 = self->mUnk28E8;
                            f32 t35 = 0.0f - m210;
                            f32 t36 = (t35 >= 0.0f) ? 0.0f : m210;
                            f32 t37 = t36 + -1.0f;
                            f32 t38 = (t37 >= 0.0f) ? 1.0f : t36;
                            m235 = v29;
                            m236 = 0x4;
                            m216 = t36;
                            m225 = xj3_0;
                            m218 = t38;
                            m219 = t35;
                            m220 = m213;
                            m221 = m214;
                            m222 = 0.0f;
                            m223 = 0.0f;
                            m224 = 0.0f;
                            m217 = 1.0f;
                        }
                        m256 = m235;
                        m257 = m236;
                        m237 = m216;
                        m246 = m225;
                        m239 = m218;
                        m240 = m219;
                        m241 = m220;
                        m242 = m221;
                        m243 = m222;
                        m244 = m223;
                        m245 = m224;
                        m238 = m217;
                    }
                    tail7:;
                    m277 = m256;
                    m278 = m257;
                    m258 = m237;
                    m267 = m246;
                    m260 = m239;
                    m261 = m240;
                    m262 = m241;
                    m263 = m242;
                    m264 = m243;
                    m265 = m244;
                    m266 = m245;
                    m259 = m238;
                }
                u64 v30 = self->mUnk2910;
                u32 t39 = (u32)(m277 & 0xFFFFFFFBu);
                u32 t40 = (u32)(t39 | m278);
                self->mUnk28E8 = t40;
                u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x0);
                u32 m314;
                u64 m301;
                f32 m295;
                f32 m296;
                f32 m297;
                f32 m298;
                f32 m299;
                f32 m300;
                f32 m292;
                f32 m293;
                if ((u32)v31 == 0) {
                    m314 = t40;
                    m301 = m267;
                    m295 = m261;
                    m296 = m262;
                    m297 = m263;
                    m298 = m264;
                    m299 = m265;
                    m300 = m266;
                    m292 = m258;
                    m293 = m259;
                } else {
                    u64 v32 = At<u64>((void*)v30, 0xC80);
                    u64 t41 = (u64)((u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x58u);
                    u64 m289;
                    f32 m287;
                    f32 m288;
                    f32 m285;
                    f32 m286;
                    f32 l4 = m258;
                    u64 l5 = m267;
                    u64 l6 = t41;
                    u64 l7 = (u64)((u64)v32 + 0x4C);
                    for (;;) {
                        f32 v33 = At<f32>((void*)l7, -0xC);
                        u64 m283;
                        f32 m281;
                        f32 m282;
                        f32 m279;
                        f32 m280;
                        if (!(v33 > 0.0f)) {
                            m283 = l5;
                            m281 = 0.0f;
                            m282 = 0.0f;
                            m279 = v33;
                            m280 = 0.0f;
                        } else {
                            f32 v34 = At<f32>((void*)l7, -0x10);
                            u32 v35 = At<u32>((void*)l7, 0x0);
                            At<f32>((void*)l7, -0x8) = m260;
                            f32 t42 = __builtin_elementwise_fma(v33, m260, v34);
                            u32 v36 = At<u32>((void*)l7, -0x14);
                            At<u32>(frame, 0x0) = v36;
                            f32 t43 = 0.0f - t42;
                            f32 t44 = (t43 >= 0.0f) ? 0.0f : t42;
                            f32 t45 = t44 + -1.0f;
                            f32 t46 = (t45 >= 0.0f) ? 1.0f : t44;
                            Floats4f r4 = Fn_71001C8778((frame + 0x0), 0xD, (u64)v35, t46);
                            u64 xj4_0 = JUNK_X(0);
                            m283 = xj4_0;
                            m281 = r4.f2;
                            m282 = r4.f3;
                            m279 = r4.f0;
                            m280 = r4.f1;
                        }
                        u64 t47 = (u64)(l6 - 0x58ull);
                        if (l6 != 0x58ull) {
                            u64 nl5 = m283;
                            u64 nl6 = t47;
                            u64 nl7 = (u64)((u64)l7 + 0x58);
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m289 = m283;
                            m287 = m281;
                            m288 = m282;
                            m285 = m279;
                            m286 = m280;
                            break;
                        }
                    }
                    u32 v37 = self->mUnk28E8;
                    m314 = v37;
                    m301 = m289;
                    m295 = m287;
                    m296 = m288;
                    m297 = 0.0f;
                    m298 = 0.0f;
                    m299 = 0.0f;
                    m300 = 0.0f;
                    m292 = m285;
                    m293 = m286;
                }
                m340 = m314;
                m327 = m301;
                m320 = m295;
                m321 = m296;
                m322 = m297;
                m323 = m298;
                m324 = m299;
                m325 = m300;
                m316 = m292;
                m317 = m293;
            } else {
                m340 = m184;
                m327 = m172;
                m320 = m166;
                m321 = m167;
                m322 = m168;
                m323 = m169;
                m324 = m170;
                m325 = m171;
                m316 = m164;
                m317 = m165;
            }
            u32 m830;
            f32 m805;
            f32 m806;
            f32 m810;
            f32 m811;
            f32 m812;
            f32 m813;
            f32 m814;
            f32 m815;
            u64 m817;
            if (((m340 >> 3) & 1) != 0) {
                f32 v38 = self->mUnk28F4;
                f32 t48 = v38 + f0;
                u32 v39 = self->mUnk27F8;
                self->mUnk28F4 = t48;
                u32 m430;
                u32 m431;
                f32 m413;
                f32 m412;
                u64 m420;
                f32 m414;
                f32 m415;
                f32 m416;
                f32 m417;
                f32 m418;
                f32 m419;
                if (v39 == 0) {
                    m430 = m340;
                    m431 = v39;
                    m413 = 0.0f;
                    m412 = t48;
                    m420 = m327;
                    m414 = m320;
                    m415 = m321;
                    m416 = m322;
                    m417 = m323;
                    m418 = m324;
                    m419 = m325;
                } else {
                    u32 v40 = (u32)At<u8>((void*)t0, 0x3E);
                    f32 m345;
                    u32 m410;
                    u32 m411;
                    f32 m393;
                    f32 m392;
                    u64 m400;
                    f32 m394;
                    f32 m347;
                    f32 m395;
                    f32 m396;
                    f32 m397;
                    f32 m398;
                    f32 m399;
                    if (!(v40 != 0)) {
                        m345 = t48;
                        m347 = m321;
                        goto tail8;
                    }
                    {
                        f32 m342;
                        f32 m343;
                        f32 m344;
                        if (v40 == 0x2u) {
                            f32 v41 = self->mUnk291C;
                            m342 = v41;
                            goto tail9;
                        }
                        {
                            if (v40 != 0x1u) {
                                goto tail10;
                            } else {
                                f32 v42 = self->mUnk2918;
                                m342 = v42;
                                goto tail9;
                            }
                            tail10:;
                            {
                            }
                            m343 = m320;
                            m344 = m321;
                            goto tail12;
                        }
                        tail9:;
                        {
                            if (!(m342 > 1.1920928955078125e-07f)) {
                                goto tail13;
                            } else {
                                f32 t49 = t48 * m342;
                                m345 = t49;
                                m347 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                                goto tail8;
                            }
                            tail13:;
                            {
                            }
                            m343 = m342;
                            m344 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                        }
                        tail12:;
                        m410 = m340;
                        m411 = 0x0;
                        m393 = 0.0f;
                        m392 = t48;
                        m400 = m327;
                        m394 = m343;
                        m395 = m344;
                        m396 = m322;
                        m397 = m323;
                        m398 = m324;
                        m399 = m325;
                        goto tail15;
                    }
                    tail8:;
                    {
                        u32 t50 = (u32)(v39 - 0x1u);
                        u64 v43 = self->mUnk2800;
                        u64 t51 = (u64)((u64)(s64)(s32)t50 * (u64)(s64)(s32)0x1Cu);
                        u64 t52 = (u64)((u8*)v43) + t51;
                        f32 v44 = At<f32>((void*)t52, 0x0);
                        u32 m390;
                        u32 m391;
                        f32 m373;
                        f32 m372;
                        u64 m380;
                        f32 m374;
                        f32 m375;
                        f32 m376;
                        f32 m377;
                        f32 m378;
                        f32 m379;
                        if (!(m345 < v44)) {
                            m390 = m340;
                            m391 = 0x0;
                            m373 = 0.0f;
                            m372 = m345;
                            m380 = m327;
                            m374 = v44;
                            m375 = m347;
                            m376 = m322;
                            m377 = m323;
                            m378 = m324;
                            m379 = m325;
                        } else {
                            u64 t53 = (u64)((u64)(u64)self + 0x27E8ull);
                            Floats4f r5 = Fn_EvaluateCurveRaw(t53, 0x0, m345);
                            u64 xj5_0 = JUNK_X(0);
                            u32 v45 = (u32)(s8)At<u8>((void*)t0, 0x38);
                            f32 m366;
                            f32 m369;
                            f32 m370;
                            if (v45 == 0x1u) {
                                f32 v46 = self->mUnk2808;
                                f32 t54 = v46 - r5.f0;
                                f32 v47 = self->mUnk280C;
                                f32 t55 = (t54 >= 0.0f) ? v46 : r5.f0;
                                f32 t56 = t55 - v47;
                                f32 t57 = (t56 >= 0.0f) ? v47 : t55;
                                m366 = t57;
                                m369 = t54;
                                m370 = 0.0f;
                            } else {
                                f32 m360;
                                f32 m363;
                                f32 m364;
                                if (v45 == 0x2u) {
                                    f32 v48 = self->mUnk280C;
                                    f32 v49 = self->mUnk2808;
                                    f32 t58 = v48 - v49;
                                    f32 m355;
                                    f32 m357;
                                    f32 m358;
                                    if (!(t58 > 0.0f)) {
                                        m355 = v49;
                                        m357 = v48;
                                        m358 = 0.0f;
                                    } else {
                                        f32 t59 = v48 + 1.1920928955078125e-07f;
                                        f32 m351;
                                        f32 m353;
                                        if (r5.f0 > t59) {
                                            f32 t60 = r5.f0 - v48;
                                            f32 t61 = t60 / t58;
                                            u32 t62 = (u32)(t61 != t61 ? 0 : t61 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t61 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t61);
                                            u32 t63 = (u32)(t62 + 0x1u);
                                            f32 t64 = (f32)(s32)t63;
                                            f32 t65 = __builtin_elementwise_fma(-(t58), t64, r5.f0);
                                            m351 = t65;
                                            m353 = v48;
                                        } else {
                                            f32 t66 = v49 + -1.1920928955078125e-07f;
                                            f32 m348;
                                            if (!(r5.f0 < t66)) {
                                                m348 = r5.f0;
                                            } else {
                                                f32 t67 = r5.f0 - v49;
                                                f32 t68 = t67 / t58;
                                                u32 t69 = (u32)(t68 != t68 ? 0 : t68 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t68 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t68);
                                                u32 t70 = (u32)(((s32)(t69 - 0x0u) < 0) ? -t69 : t69);
                                                u32 t71 = (u32)(t70 + 0x1u);
                                                f32 t72 = (f32)(s32)t71;
                                                f32 t73 = __builtin_elementwise_fma(t58, t72, r5.f0);
                                                m348 = t73;
                                            }
                                            m351 = m348;
                                            m353 = t66;
                                        }
                                        m355 = m351;
                                        m357 = m353;
                                        m358 = t59;
                                    }
                                    m360 = m355;
                                    m363 = m357;
                                    m364 = m358;
                                } else {
                                    m360 = r5.f0;
                                    m363 = r5.f3;
                                    m364 = 0.0f;
                                }
                                m366 = m360;
                                m369 = m363;
                                m370 = m364;
                            }
                            u32 v50 = self->mUnk28E8;
                            f32 t74 = 0.0f - m366;
                            f32 t75 = (t74 >= 0.0f) ? 0.0f : m366;
                            f32 t76 = t75 + -1.0f;
                            f32 t77 = (t76 >= 0.0f) ? 1.0f : t75;
                            m390 = v50;
                            m391 = 0x8;
                            m373 = t77;
                            m372 = t75;
                            m380 = xj5_0;
                            m374 = t74;
                            m375 = m369;
                            m376 = m370;
                            m377 = 0.0f;
                            m378 = 0.0f;
                            m379 = 0.0f;
                        }
                        m410 = m390;
                        m411 = m391;
                        m393 = m373;
                        m392 = m372;
                        m400 = m380;
                        m394 = m374;
                        m395 = m375;
                        m396 = m376;
                        m397 = m377;
                        m398 = m378;
                        m399 = m379;
                    }
                    tail15:;
                    m430 = m410;
                    m431 = m411;
                    m413 = m393;
                    m412 = m392;
                    m420 = m400;
                    m414 = m394;
                    m415 = m395;
                    m416 = m396;
                    m417 = m397;
                    m418 = m398;
                    m419 = m399;
                }
                u32 t78 = (u32)(m430 & 0xFFFFFFF7u);
                u32 t79 = (u32)(t78 | m431);
                u64 v51 = self->mUnk2910;
                self->mUnk28E8 = t79;
                f32 t80 = 1.0f - m413;
                u64 v52 = (u64)(s32)At<u32>((void*)v51, 0x0);
                u64 m454;
                f32 m445;
                f32 m446;
                f32 m448;
                f32 m449;
                f32 m450;
                f32 m451;
                f32 m452;
                f32 m453;
                if ((u32)v52 == 0) {
                    m454 = m420;
                    m445 = m412;
                    m446 = m413;
                    m448 = m414;
                    m449 = m415;
                    m450 = m416;
                    m451 = m417;
                    m452 = m418;
                    m453 = m419;
                } else {
                    u64 v53 = At<u64>((void*)v51, 0xC80);
                    u64 t81 = (u64)((u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x58u);
                    u64 m442;
                    f32 m438;
                    f32 m439;
                    f32 m440;
                    f32 m441;
                    f32 l8 = m412;
                    u64 l9 = m420;
                    u64 l10 = t81;
                    u64 l11 = (u64)((u64)v53 + 0x4C);
                    for (;;) {
                        f32 v54 = At<f32>((void*)l11, -0xC);
                        u64 m436;
                        f32 m432;
                        f32 m433;
                        f32 m434;
                        f32 m435;
                        if (!(v54 < 0.0f)) {
                            m436 = l9;
                            m432 = v54;
                            m433 = 0.0f;
                            m434 = 0.0f;
                            m435 = 0.0f;
                        } else {
                            f32 v55 = At<f32>((void*)l11, -0x10);
                            u32 v56 = At<u32>((void*)l11, 0x0);
                            At<f32>((void*)l11, -0x8) = t80;
                            f32 t82 = __builtin_elementwise_fma(v54, t80, v55);
                            u32 v57 = At<u32>((void*)l11, -0x14);
                            At<u32>(frame, 0x0) = v57;
                            f32 t83 = 0.0f - t82;
                            f32 t84 = (t83 >= 0.0f) ? 0.0f : t82;
                            f32 t85 = t84 + -1.0f;
                            f32 t86 = (t85 >= 0.0f) ? 1.0f : t84;
                            Floats4f r6 = Fn_71001C8778((frame + 0x0), 0xD, (u64)v56, t86);
                            u64 xj6_0 = JUNK_X(0);
                            m436 = xj6_0;
                            m432 = r6.f0;
                            m433 = r6.f1;
                            m434 = r6.f2;
                            m435 = r6.f3;
                        }
                        u64 t87 = (u64)(l10 - 0x58ull);
                        if (l10 != 0x58ull) {
                            u64 nl9 = m436;
                            u64 nl10 = t87;
                            u64 nl11 = (u64)((u64)l11 + 0x58);
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m442 = m436;
                            m438 = m432;
                            m439 = m433;
                            m440 = m434;
                            m441 = m435;
                            break;
                        }
                    }
                    m454 = m442;
                    m445 = m438;
                    m446 = m439;
                    m448 = m440;
                    m449 = m441;
                    m450 = 0.0f;
                    m451 = 0.0f;
                    m452 = 0.0f;
                    m453 = 0.0f;
                }
                u64 v58 = self->mUnk2908;
                u64 v59 = (u64)(s32)At<u32>((void*)v58, 0x0);
                u64 m485;
                f32 m476;
                f32 m477;
                f32 m479;
                f32 m480;
                f32 m481;
                f32 m482;
                f32 m483;
                f32 m484;
                if ((u32)v59 == 0) {
                    m485 = m454;
                    m476 = m445;
                    m477 = m446;
                    m479 = m448;
                    m480 = m449;
                    m481 = m450;
                    m482 = m451;
                    m483 = m452;
                    m484 = m453;
                } else {
                    u64 v60 = At<u64>((void*)v58, 0xC80);
                    u64 t88 = (u64)((u64)(s64)(s32)(u32)v59 * (u64)(s64)(s32)0x58u);
                    u64 m473;
                    f32 m469;
                    f32 m470;
                    f32 m471;
                    f32 m472;
                    u64 l12 = m454;
                    u64 l13 = t88;
                    u64 l14 = (u64)((u64)v60 + 0x4C);
                    for (;;) {
                        f32 v61 = At<f32>((void*)l14, -0x10);
                        f32 v62 = At<f32>((void*)l14, -0xC);
                        u32 v63 = At<u32>((void*)l14, 0x0);
                        At<f32>((void*)l14, -0x8) = t80;
                        u32 v64 = At<u32>((void*)l14, -0x14);
                        At<u32>(frame, 0x0) = v64;
                        f32 t89 = __builtin_elementwise_fma(v62, t80, v61);
                        f32 t90 = 0.0f - t89;
                        f32 t91 = (t90 >= 0.0f) ? 0.0f : t89;
                        f32 t92 = t91 + -1.0f;
                        f32 t93 = (t92 >= 0.0f) ? 1.0f : t91;
                        Floats4f r7 = Fn_71001C8778((frame + 0x0), 0xD, (u64)v63, t93);
                        u64 xj7_0 = JUNK_X(0);
                        u64 t94 = (u64)(l13 - 0x58ull);
                        if (l13 != 0x58ull) {
                            u64 nl12 = xj7_0;
                            u64 nl13 = t94;
                            u64 nl14 = (u64)((u64)l14 + 0x58);
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m473 = xj7_0;
                            m469 = r7.f0;
                            m470 = r7.f1;
                            m471 = r7.f2;
                            m472 = r7.f3;
                            break;
                        }
                    }
                    m485 = m473;
                    m476 = m469;
                    m477 = m470;
                    m479 = m471;
                    m480 = m472;
                    m481 = 0.0f;
                    m482 = 0.0f;
                    m483 = 0.0f;
                    m484 = 0.0f;
                }
                u32 v65 = self->mUnk28E8;
                u32 m803;
                f32 m779;
                f32 m780;
                f32 m784;
                f32 m785;
                f32 m786;
                f32 m787;
                f32 m788;
                f32 m789;
                u64 m790;
                if (((v65 >> 3) & 1) != 0) {
                    m803 = v65;
                    m779 = m476;
                    m780 = m477;
                    m784 = m479;
                    m785 = m480;
                    m786 = m481;
                    m787 = m482;
                    m788 = m483;
                    m789 = m484;
                    m790 = m485;
                } else {
                    u32 v66 = (u32)At<u8>((void*)t0, 0x46);
                    u32 t95 = (u32)(v66 - 0x2u);
                    u64 m610;
                    u64 m635;
                    f32 m599;
                    f32 m624;
                    f32 m600;
                    f32 m625;
                    f32 m604;
                    f32 m629;
                    f32 m605;
                    f32 m630;
                    f32 m606;
                    f32 m631;
                    f32 m607;
                    f32 m632;
                    f32 m608;
                    f32 m633;
                    f32 m609;
                    f32 m634;
                    u64 m585;
                    f32 m574;
                    f32 m575;
                    f32 m579;
                    f32 m580;
                    f32 m581;
                    f32 m582;
                    f32 m583;
                    f32 m584;
                    if (t95 < 0x2u) {
                        u64 v67 = self->mUnk2910;
                        u64 v68 = (u64)(s32)At<u32>((void*)v67, 0x0);
                        u64 m519;
                        f32 m508;
                        f32 m509;
                        f32 m513;
                        f32 m514;
                        f32 m515;
                        f32 m516;
                        f32 m517;
                        f32 m518;
                        if ((u32)v68 == 0) {
                            m519 = m485;
                            m508 = m476;
                            m509 = m477;
                            m513 = m479;
                            m514 = m480;
                            m515 = m481;
                            m516 = m482;
                            m517 = m483;
                            m518 = m484;
                        } else {
                            u64 v69 = At<u64>((void*)v67, 0xC80);
                            u64 t96 = (u64)(v69 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x58u);
                            f32 v70 = At<f32>(G_71013BED9C, 0);
                            u64 m504;
                            f32 m500;
                            f32 m501;
                            f32 m502;
                            f32 m503;
                            u64 l15 = m485;
                            u64 l16 = v69;
                            u64 l17 = 0x0;
                            for (;;) {
                            cont4:;
                                u64 l18 = (u64)((u64)l16 + 0x58);
                                for (;;) {
                                    f32 v71 = At<f32>((void*)l18, -0x1C);
                                    f32 v72 = At<f32>((void*)l18, -0x18);
                                    f32 v73 = At<f32>((void*)l18, -0x14);
                                    f32 t97 = __builtin_elementwise_fma(v72, v73, v71);
                                    f32 t98 = 0.0f - t97;
                                    f32 t99 = (t98 >= 0.0f) ? 0.0f : t97;
                                    f32 t100 = t99 + -1.0f;
                                    f32 t101 = (t100 >= 0.0f) ? 1.0f : t99;
                                    if (t101 <= v70) {
                                        Floats4f r8 = Fn_71001C8A10((u64)((u64)l18 - 0x58), self);
                                        u64 xj8_0 = JUNK_X(0);
                                        if ((u8*)l18 != (u8*)t96) {
                                            u64 nl15 = xj8_0;
                                            u64 nl16 = l18;
                                            u64 nl17 = 0x1;
                                            l15 = nl15;
                                            l16 = nl16;
                                            l17 = nl17;
                                            goto cont4;
                                        } else {
                                            u32 v74 = self->mUnk279C;
                                            Floats4f r9 = Fn_71001C8BC0(a1, (u64)v74);
                                            u64 xj9_0 = JUNK_X(0);
                                            m504 = xj9_0;
                                            m500 = r9.f0;
                                            m501 = r9.f1;
                                            m502 = r9.f2;
                                            m503 = r9.f3;
                                            goto brk4;
                                        }
                                    } else {
                                        if ((u8*)l18 != (u8*)t96) {
                                            l18 = (u64)((u64)l18 + 0x58);
                                            continue;
                                        } else {
                                            if ((((u32)l17 >> 0) & 1) == 0) {
                                                m504 = l15;
                                                m500 = t101;
                                                m501 = t100;
                                                m502 = v73;
                                                m503 = 0.0f;
                                                goto brk4;
                                            } else {
                                                u32 v75 = self->mUnk279C;
                                                Floats4f r10 = Fn_71001C8BC0(a1, (u64)v75);
                                                u64 xj10_0 = JUNK_X(0);
                                                m504 = xj10_0;
                                                m500 = r10.f0;
                                                m501 = r10.f1;
                                                m502 = r10.f2;
                                                m503 = r10.f3;
                                                goto brk4;
                                            }
                                        }
                                    }
                                }
                            }
                            brk4:;
                            m519 = m504;
                            m508 = m500;
                            m509 = m501;
                            m513 = m502;
                            m514 = m503;
                            m515 = 0.0f;
                            m516 = 0.0f;
                            m517 = 0.0f;
                            m518 = 0.0f;
                        }
                        u32 v76 = (u32)At<u8>((void*)t0, 0x46);
                        if (!(v76 != 0x2u)) {
                            m610 = m519;
                            m599 = m508;
                            m600 = m509;
                            m604 = m513;
                            m605 = m514;
                            m606 = m515;
                            m607 = m516;
                            m608 = m517;
                            m609 = m518;
                            goto tail16;
                        }
                        self->mUnk2784 = 0x0;
                        m585 = m519;
                        m574 = m508;
                        m575 = m509;
                        m579 = m513;
                        m580 = m514;
                        m581 = m515;
                        m582 = m516;
                        m583 = m517;
                        m584 = m518;
                    } else {
                        if (v66 == 0x1u) {
                            u64 v77 = self->mUnk2910;
                            u64 v78 = (u64)(s32)At<u32>((void*)v77, 0x0);
                            u64 m560;
                            f32 m549;
                            f32 m550;
                            f32 m554;
                            f32 m555;
                            f32 m556;
                            f32 m557;
                            f32 m558;
                            f32 m559;
                            if ((u32)v78 == 0) {
                                m560 = m485;
                                m549 = m476;
                                m550 = m477;
                                m554 = m479;
                                m555 = m480;
                                m556 = m481;
                                m557 = m482;
                                m558 = m483;
                                m559 = m484;
                            } else {
                                u64 v79 = At<u64>((void*)v77, 0xC80);
                                u64 t102 = (u64)(v79 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x58u);
                                f32 v80 = At<f32>(G_71013BED9C, 0);
                                u64 m544;
                                f32 m540;
                                f32 m541;
                                f32 m542;
                                f32 m543;
                                u64 l19 = m485;
                                u64 l20 = 0x0;
                                u64 l21 = v79;
                                for (;;) {
                                cont6:;
                                    u64 l22 = (u64)((u64)l21 + 0x38);
                                    for (;;) {
                                        f32 v81 = At<f32>((void*)l22, 0x4);
                                        f32 v82 = At<f32>((void*)l22, 0x8);
                                        f32 v83 = At<f32>((void*)l22, 0xC);
                                        f32 t103 = __builtin_elementwise_fma(v82, v83, v81);
                                        f32 t104 = 0.0f - t103;
                                        f32 t105 = (t104 >= 0.0f) ? 0.0f : t103;
                                        f32 t106 = t105 + -1.0f;
                                        f32 t107 = (t106 >= 0.0f) ? 1.0f : t105;
                                        if (t107 <= v80) {
                                            u64 v84 = At<u64>((void*)l22, -0x38);
                                            u64 m537;
                                            f32 m533;
                                            f32 m534;
                                            f32 m535;
                                            f32 m536;
                                            if (v84 != 0) {
                                                m537 = l19;
                                                m533 = t107;
                                                m534 = t106;
                                                m535 = v83;
                                                m536 = 0.0f;
                                            } else {
                                                Floats4f r11 = Fn_71001C8E0C(l22, 0x1);
                                                u64 xj11_0 = JUNK_X(0);
                                                m537 = xj11_0;
                                                m533 = r11.f0;
                                                m534 = r11.f1;
                                                m535 = r11.f2;
                                                m536 = r11.f3;
                                            }
                                            At<u64>((void*)l22, 0x4) = 0x0;
                                            At<u32>((void*)l22, 0xC) = 0x0;
                                            if ((u8*)((u64)l22 + 0x20) != (u8*)t102) {
                                                u64 nl19 = m537;
                                                u64 nl20 = 0x1;
                                                u64 nl21 = (u64)((u64)l22 + 0x20);
                                                l19 = nl19;
                                                l20 = nl20;
                                                l21 = nl21;
                                                goto cont6;
                                            } else {
                                                u32 v85 = self->mUnk279C;
                                                Floats4f r12 = Fn_71001C8ED0(a1, (u64)v85);
                                                u64 xj12_0 = JUNK_X(0);
                                                m544 = xj12_0;
                                                m540 = r12.f0;
                                                m541 = r12.f1;
                                                m542 = r12.f2;
                                                m543 = r12.f3;
                                                goto brk6;
                                            }
                                        } else {
                                            if ((u8*)((u64)l22 + 0x20) != (u8*)t102) {
                                                l22 = (u64)((u64)l22 + 0x58);
                                                continue;
                                            } else {
                                                if ((((u32)l20 >> 0) & 1) == 0) {
                                                    m544 = l19;
                                                    m540 = t107;
                                                    m541 = t106;
                                                    m542 = v83;
                                                    m543 = 0.0f;
                                                    goto brk6;
                                                } else {
                                                    u32 v86 = self->mUnk279C;
                                                    Floats4f r13 = Fn_71001C8ED0(a1, (u64)v86);
                                                    u64 xj13_0 = JUNK_X(0);
                                                    m544 = xj13_0;
                                                    m540 = r13.f0;
                                                    m541 = r13.f1;
                                                    m542 = r13.f2;
                                                    m543 = r13.f3;
                                                    goto brk6;
                                                }
                                            }
                                        }
                                    }
                                }
                                brk6:;
                                m560 = m544;
                                m549 = m540;
                                m550 = m541;
                                m554 = m542;
                                m555 = m543;
                                m556 = 0.0f;
                                m557 = 0.0f;
                                m558 = 0.0f;
                                m559 = 0.0f;
                            }
                            m610 = m560;
                            m599 = m549;
                            m600 = m550;
                            m604 = m554;
                            m605 = m555;
                            m606 = m556;
                            m607 = m557;
                            m608 = m558;
                            m609 = m559;
                            goto tail16;
                        }
                        if (v66 == 0) {
                            self->mUnk2784 = 0x0;
                        }
                        m585 = m485;
                        m574 = m476;
                        m575 = m477;
                        m579 = m479;
                        m580 = m480;
                        m581 = m481;
                        m582 = m482;
                        m583 = m483;
                        m584 = m484;
                    }
                    m635 = m585;
                    m624 = m574;
                    m625 = m575;
                    m629 = m579;
                    m630 = m580;
                    m631 = m581;
                    m632 = m582;
                    m633 = m583;
                    m634 = m584;
                    goto tail17;
                    tail16:;
                    {
                        self->mUnk2784 = 0x1;
                        m635 = m610;
                        m624 = m599;
                        m625 = m600;
                        m629 = m604;
                        m630 = m605;
                        m631 = m606;
                        m632 = m607;
                        m633 = m608;
                        m634 = m609;
                    }
                    tail17:;
                    u32 v87 = self->mUnk27F8;
                    u64 v88 = self->mUnk2908;
                    f32 m678;
                    f32 m679;
                    f32 m680;
                    f32 m681;
                    f32 m682;
                    f32 m683;
                    f32 m684;
                    f32 m685;
                    u64 m686;
                    if (v87 == 0) {
                        Floats4f r14 = Fn_71001C8D9C(self, v88);
                        u64 xj14_0 = JUNK_X(0);
                        m678 = r14.f0;
                        m679 = r14.f1;
                        m680 = r14.f2;
                        m681 = r14.f3;
                        m682 = 0.0f;
                        m683 = 0.0f;
                        m684 = 0.0f;
                        m685 = 0.0f;
                        m686 = xj14_0;
                    } else {
                        u64 v89 = (u64)(s32)At<u32>((void*)v88, 0x0);
                        f32 m656;
                        f32 m657;
                        f32 m658;
                        f32 m659;
                        f32 m660;
                        f32 m661;
                        f32 m662;
                        f32 m663;
                        u64 m664;
                        if ((u32)v89 == 0) {
                            m656 = m624;
                            m657 = m625;
                            m658 = m629;
                            m659 = m630;
                            m660 = m631;
                            m661 = m632;
                            m662 = m633;
                            m663 = m634;
                            m664 = m635;
                        } else {
                            u64 v90 = At<u64>((void*)v88, 0xC80);
                            u64 t108 = (u64)((u64)(s64)(s32)(u32)v89 * (u64)(s64)(s32)0x58u);
                            f32 m649;
                            f32 m650;
                            f32 m651;
                            f32 m652;
                            u64 m653;
                            u64 l23 = m635;
                            u64 l24 = v90;
                            u64 l25 = t108;
                            for (;;) {
                                Floats4f r15 = Fn_71001C8A10(l24, self);
                                u64 xj15_0 = JUNK_X(0);
                                u64 t109 = (u64)(l25 - 0x58ull);
                                if (l25 == 0x58ull) {
                                    m649 = r15.f0;
                                    m650 = r15.f1;
                                    m651 = r15.f2;
                                    m652 = r15.f3;
                                    m653 = xj15_0;
                                    break;
                                } else {
                                    u64 nl23 = xj15_0;
                                    u64 nl24 = (u64)((u64)l24 + 0x58);
                                    u64 nl25 = t109;
                                    l23 = nl23;
                                    l24 = nl24;
                                    l25 = nl25;
                                    continue;
                                }
                            }
                            m656 = m649;
                            m657 = m650;
                            m658 = m651;
                            m659 = m652;
                            m660 = 0.0f;
                            m661 = 0.0f;
                            m662 = 0.0f;
                            m663 = 0.0f;
                            m664 = m653;
                        }
                        m678 = m656;
                        m679 = m657;
                        m680 = m658;
                        m681 = m659;
                        m682 = m660;
                        m683 = m661;
                        m684 = m662;
                        m685 = m663;
                        m686 = m664;
                    }
                    u64 v91 = self->mUnk2908;
                    u32 v92 = At<u32>((void*)v91, 0x0);
                    u64 m713;
                    u64 m708;
                    f32 m700;
                    f32 m701;
                    f32 m702;
                    f32 m703;
                    f32 m704;
                    f32 m705;
                    f32 m706;
                    f32 m707;
                    if (v92 == 0) {
                        m713 = v91;
                        m708 = m686;
                        m700 = m678;
                        m701 = m679;
                        m702 = m680;
                        m703 = m681;
                        m704 = m682;
                        m705 = m683;
                        m706 = m684;
                        m707 = m685;
                    } else {
                        u32 v93 = self->mUnk279C;
                        Floats4f r16 = Fn_71001C8BC0(a1, (u64)v93);
                        u64 xj16_0 = JUNK_X(0);
                        u64 v94 = self->mUnk2908;
                        m713 = v94;
                        m708 = xj16_0;
                        m700 = r16.f0;
                        m701 = r16.f1;
                        m702 = r16.f2;
                        m703 = r16.f3;
                        m704 = 0.0f;
                        m705 = 0.0f;
                        m706 = 0.0f;
                        m707 = 0.0f;
                    }
                    u32 v95 = At<u32>((void*)m713, 0x8);
                    At<u32>((void*)m713, 0x0) = 0x0;
                    u64 m736;
                    f32 m728;
                    f32 m729;
                    f32 m730;
                    f32 m731;
                    f32 m732;
                    f32 m733;
                    f32 m734;
                    f32 m735;
                    if ((s32)v95 >= (s32)0x1u) {
                        u64 m725;
                        f32 m721;
                        f32 m722;
                        f32 m723;
                        f32 m724;
                        u64 l26 = m708;
                        u64 l27 = (u64)((u64)m713 + 0x18);
                        u64 l28 = 0x0;
                        for (;;) {
                            Floats4f r17 = Fn_7100019F00(l27, JUNK_X(1));
                            u64 xj17_0 = JUNK_X(0);
                            u64 v96 = (u64)(s32)At<u32>((void*)m713, 0x8);
                            if ((s64)(u64)((u64)l28 + 0x1) >= (s64)v96) {
                                m725 = xj17_0;
                                m721 = r17.f0;
                                m722 = r17.f1;
                                m723 = r17.f2;
                                m724 = r17.f3;
                                break;
                            } else {
                                u64 nl26 = xj17_0;
                                u64 nl27 = (u64)((u64)l27 + 0x58);
                                u64 nl28 = (u64)((u64)l28 + 0x1);
                                l26 = nl26;
                                l27 = nl27;
                                l28 = nl28;
                                continue;
                            }
                        }
                        m736 = m725;
                        m728 = m721;
                        m729 = m722;
                        m730 = m723;
                        m731 = m724;
                        m732 = 0.0f;
                        m733 = 0.0f;
                        m734 = 0.0f;
                        m735 = 0.0f;
                    } else {
                        m736 = m708;
                        m728 = m700;
                        m729 = m701;
                        m730 = m702;
                        m731 = m703;
                        m732 = m704;
                        m733 = m705;
                        m734 = m706;
                        m735 = m707;
                    }
                    u64 v97 = (u64)(s32)At<u32>((void*)m713, 0xC70);
                    At<u32>((void*)m713, 0x8) = 0x0;
                    f32 m757;
                    f32 m758;
                    f32 m759;
                    f32 m760;
                    f32 m761;
                    f32 m762;
                    f32 m763;
                    f32 m764;
                    u64 m765;
                    if ((u32)v97 != 0) {
                        u64 v98 = At<u64>((void*)m713, 0xC78);
                        u64 t110 = (u64)((u64)(s64)(s32)(u32)v97 * (u64)(s64)(s32)0x58u);
                        f32 m750;
                        f32 m751;
                        f32 m752;
                        f32 m753;
                        u64 m754;
                        u64 l29 = m736;
                        u64 l30 = (u64)((u64)v98 + 0x8);
                        u64 l31 = t110;
                        for (;;) {
                            Floats4f r18 = Fn_7100019F00(l30, JUNK_X(1));
                            u64 xj18_0 = JUNK_X(0);
                            u64 t111 = (u64)(l31 - 0x58ull);
                            if (l31 == 0x58ull) {
                                m750 = r18.f0;
                                m751 = r18.f1;
                                m752 = r18.f2;
                                m753 = r18.f3;
                                m754 = xj18_0;
                                break;
                            } else {
                                u64 nl29 = xj18_0;
                                u64 nl30 = (u64)((u64)l30 + 0x58);
                                u64 nl31 = t111;
                                l29 = nl29;
                                l30 = nl30;
                                l31 = nl31;
                                continue;
                            }
                        }
                        m757 = m750;
                        m758 = m751;
                        m759 = m752;
                        m760 = m753;
                        m761 = 0.0f;
                        m762 = 0.0f;
                        m763 = 0.0f;
                        m764 = 0.0f;
                        m765 = m754;
                    } else {
                        m757 = m728;
                        m758 = m729;
                        m759 = m730;
                        m760 = m731;
                        m761 = m732;
                        m762 = m733;
                        m763 = m734;
                        m764 = m735;
                        m765 = m736;
                    }
                    At<u32>((void*)m713, 0xC70) = 0x0;
                    u32 v99 = self->mUnk28E8;
                    m803 = v99;
                    m779 = m757;
                    m780 = m758;
                    m784 = m759;
                    m785 = m760;
                    m786 = m761;
                    m787 = m762;
                    m788 = m763;
                    m789 = m764;
                    m790 = m765;
                }
                m830 = m803;
                m805 = m779;
                m806 = m780;
                m810 = m784;
                m811 = m785;
                m812 = m786;
                m813 = m787;
                m814 = m788;
                m815 = m789;
                m817 = m790;
            } else {
                m830 = m340;
                m805 = m316;
                m806 = m317;
                m810 = m320;
                m811 = m321;
                m812 = m322;
                m813 = m323;
                m814 = m324;
                m815 = m325;
                m817 = m327;
            }
            u64 m868;
            f32 m860;
            f32 m861;
            f32 m862;
            f32 m863;
            f32 m864;
            f32 m865;
            f32 m866;
            f32 m867;
            if ((u32)(m830 & 0xDu) == 0) {
                u64 t112 = (u64)((u64)(u64)self + 0x2788ull);
                Floats4f r19 = Fn_71001C8C38(self, a1, t112);
                u32 v100 = self->mUnk279C;
                Floats4f r20 = Fn_71001C8B10(a1, (u64)v100);
                u64 xj20_0 = JUNK_X(0);
                u64 v101 = (u64)(s32)self->mUnk2508;
                u64 m853;
                f32 m849;
                f32 m850;
                f32 m851;
                f32 m852;
                if ((u32)v101 == 0) {
                    m853 = xj20_0;
                    m849 = r20.f0;
                    m850 = r20.f1;
                    m851 = r20.f2;
                    m852 = r20.f3;
                } else {
                    u64 v102 = self->mUnk2510;
                    u64 t113 = (u64)(v101 << 3);
                    u64 m844;
                    f32 m840;
                    f32 m841;
                    f32 m842;
                    f32 m843;
                    u64 l32 = v102;
                    u64 l33 = t113;
                    for (;;) {
                        At<u16>(frame, 0x0) = 0xC07;
                        At<u64>(frame, 0x4) = 0x0;
                        At<u32>(frame, 0xC) = 0x0;
                        u64 v103 = At<u64>((void*)l32, 0x0);
                        u64 v104 = At<u64>((void*)v103, 0xF8);
                        u64 m837;
                        f32 m833;
                        f32 m834;
                        f32 m835;
                        f32 m836;
                        if (v104 != 0) {
                            Floats4f r21 = Fn_DelegateListPP_Invoke(v104, a1, (frame + 0x0));
                            u64 xj21_0 = JUNK_X(0);
                            u32 v105 = (u32)At<u8>(frame, 0x0);
                            if (!(v105 != 0x7u)) {
                                u32 v106 = (u32)At<u8>(frame, 0x1);
                                if (!(v106 != 0x3u)) {
                                    At<u8>((void*)v103, 0x6C) = 0x0;
                                }
                            }
                            m837 = xj21_0;
                            m833 = r21.f0;
                            m834 = r21.f1;
                            m835 = r21.f2;
                            m836 = r21.f3;
                        } else {
                            m837 = v104;
                            m833 = 0.0f;
                            m834 = 0.0f;
                            m835 = 0.0f;
                            m836 = 0.0f;
                        }
                        u64 t114 = (u64)(l33 - 0x8ull);
                        if (l33 != 0x8ull) {
                            u64 nl32 = (u64)((u64)l32 + 0x8);
                            u64 nl33 = t114;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            m844 = m837;
                            m840 = m833;
                            m841 = m834;
                            m842 = m835;
                            m843 = m836;
                            break;
                        }
                    }
                    m853 = m844;
                    m849 = m840;
                    m850 = m841;
                    m851 = m842;
                    m852 = m843;
                }
                At<u8>((void*)t0, 0x11E) = 0x0;
                m868 = m853;
                m860 = m849;
                m861 = m850;
                m862 = m851;
                m863 = m852;
                m864 = 0.0f;
                m865 = 0.0f;
                m866 = 0.0f;
                m867 = 0.0f;
            } else {
                m868 = m817;
                m860 = m805;
                m861 = m806;
                m862 = m810;
                m863 = m811;
                m864 = m812;
                m865 = m813;
                m866 = m814;
                m867 = m815;
            }
            m896 = m868;
            m884 = m860;
            m885 = m861;
            m889 = m862;
            m890 = m863;
            m891 = m864;
            m892 = m865;
            m893 = m866;
            m894 = m867;
        }
        m924 = m896;
        m912 = m884;
        m913 = m885;
        m917 = m889;
        m918 = m890;
        m919 = m891;
        m920 = m892;
        m921 = m893;
        m922 = m894;
    }
    u64 v107 = self->mUnk2910;
    u64 v108 = (u64)(s32)At<u32>((void*)v107, 0x0);
    f32 m978;
    f32 m979;
    f32 m980;
    f32 m981;
    f32 m982;
    f32 m983;
    f32 m984;
    f32 m985;
    u64 m986;
    if ((u32)v108 == 0) {
        m978 = m912;
        m979 = m913;
        m980 = m917;
        m981 = m918;
        m982 = m919;
        m983 = m920;
        m984 = m921;
        m985 = m922;
        m986 = m924;
    } else {
        u64 v109 = At<u64>((void*)v107, 0xC80);
        u64 t115 = (u64)(v109 + (u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x58u);
        f32 m967;
        f32 m968;
        f32 m969;
        f32 m970;
        u64 m971;
        u64 l34 = m924;
        u64 l35 = v109;
        u64 l36 = 0x0;
        for (;;) {
        cont12:;
            u64 l37 = (u64)((u64)l35 + 0x58);
            for (;;) {
                u32 v110 = At<u32>((void*)l37, -0x20);
                if ((u32)(v110 + 0x1u) == 0) {
                    goto tail18;
                } else {
                    u64 t116 = (u64)((u64)v110 & 0x7Full);
                    u64 t117 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t116 * (u64)(u64)(u32)0x3B8u);
                    u32 v111 = At<u32>((void*)t117, 0x8);
                    if (v111 != v110) {
                        Floats4f r22 = Fn_71001C8A10((u64)((u64)l37 - 0x58), self);
                        u64 xj22_0 = JUNK_X(0);
                        if ((u8*)l37 != (u8*)t115) {
                            u64 nl34 = xj22_0;
                            u64 nl35 = l37;
                            u64 nl36 = 0x1;
                            l34 = nl34;
                            l35 = nl35;
                            l36 = nl36;
                            goto cont12;
                        } else {
                            u32 v112 = self->mUnk279C;
                            u64 m944;
                            if ((u32)(v112 + 0x1u) == 0) {
                                goto tail19;
                            }
                            {
                                u64 t118 = (u64)((u64)v112 & 0x1FFFFull);
                                u64 t119 = (u64)((u64)a1 + (t118 << 4));
                                u64 t120 = (u64)((u8*)t119) + 0x570160ull;
                                u64 v113 = At<u64>((void*)t120, 0x0);
                                if (v113 == 0) {
                                    goto tail19;
                                }
                                u32 v114 = At<u32>((void*)v113, 0x18);
                                if (v114 != v112) {
                                    goto tail19;
                                }
                                u32 v115 = (u32)At<u8>((void*)v113, 0x1C);
                                u32 t121 = (u32)(v115 & 0x6u);
                                if (t121 != 0x2u) {
                                    goto tail19;
                                }
                                m944 = v113;
                                goto tail21;
                            }
                            tail19:;
                            {
                                m944 = 0x0;
                            }
                            tail21:;
                            u64 r23 = Fn_CastEntity1C89CC(m944, 0x0);
                            if (r23 == 0) {
                                m967 = 0.0f;
                                m968 = 0.0f;
                                m969 = 0.0f;
                                m970 = 0.0f;
                                m971 = r23;
                                goto brk12;
                            } else {
                                Floats4f r24 = Fn_71001C89BC(r23, a1);
                                u64 xj24_0 = JUNK_X(0);
                                m967 = r24.f0;
                                m968 = r24.f1;
                                m969 = r24.f2;
                                m970 = r24.f3;
                                m971 = xj24_0;
                                goto brk12;
                            }
                        }
                    } else {
                        u64 t122 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t116 * (u64)(u64)(u32)0x3B8u);
                        u32 v116 = (u32)At<u16>((void*)t122, 0x62);
                        if (((v116 >> 4) & 1) != 0) {
                            Floats4f r25 = Fn_71001C8A10((u64)((u64)l37 - 0x58), self);
                            u64 xj25_0 = JUNK_X(0);
                            if ((u8*)l37 != (u8*)t115) {
                                u64 nl34 = xj25_0;
                                u64 nl35 = l37;
                                u64 nl36 = 0x1;
                                l34 = nl34;
                                l35 = nl35;
                                l36 = nl36;
                                goto cont12;
                            } else {
                                u32 v117 = self->mUnk279C;
                                u64 m952;
                                if ((u32)(v117 + 0x1u) == 0) {
                                    goto tail22;
                                }
                                {
                                    u64 t123 = (u64)((u64)v117 & 0x1FFFFull);
                                    u64 t124 = (u64)((u64)a1 + (t123 << 4));
                                    u64 t125 = (u64)((u8*)t124) + 0x570160ull;
                                    u64 v118 = At<u64>((void*)t125, 0x0);
                                    if (v118 == 0) {
                                        goto tail22;
                                    }
                                    u32 v119 = At<u32>((void*)v118, 0x18);
                                    if (v119 != v117) {
                                        goto tail22;
                                    }
                                    u32 v120 = (u32)At<u8>((void*)v118, 0x1C);
                                    u32 t126 = (u32)(v120 & 0x6u);
                                    if (t126 != 0x2u) {
                                        goto tail22;
                                    }
                                    m952 = v118;
                                    goto tail24;
                                }
                                tail22:;
                                {
                                    m952 = 0x0;
                                }
                                tail24:;
                                u64 r26 = Fn_CastEntity1C89CC(m952, 0x0);
                                if (r26 == 0) {
                                    m967 = 0.0f;
                                    m968 = 0.0f;
                                    m969 = 0.0f;
                                    m970 = 0.0f;
                                    m971 = r26;
                                    goto brk12;
                                } else {
                                    Floats4f r27 = Fn_71001C89BC(r26, a1);
                                    u64 xj27_0 = JUNK_X(0);
                                    m967 = r27.f0;
                                    m968 = r27.f1;
                                    m969 = r27.f2;
                                    m970 = r27.f3;
                                    m971 = xj27_0;
                                    goto brk12;
                                }
                            }
                        } else {
                            goto tail18;
                        }
                    }
                }
                tail18:;
                {
                    if ((u8*)l37 != (u8*)t115) {
                        l37 = (u64)((u64)l37 + 0x58);
                        continue;
                    } else {
                        if ((((u32)l36 >> 0) & 1) != 0) {
                            u32 v121 = self->mUnk279C;
                            u64 m963;
                            if ((u32)(v121 + 0x1u) == 0) {
                                goto tail26;
                            }
                            {
                                u64 t127 = (u64)((u64)v121 & 0x1FFFFull);
                                u64 t128 = (u64)((u64)a1 + (t127 << 4));
                                u64 t129 = (u64)((u8*)t128) + 0x570160ull;
                                u64 v122 = At<u64>((void*)t129, 0x0);
                                if (v122 == 0) {
                                    goto tail26;
                                }
                                u32 v123 = At<u32>((void*)v122, 0x18);
                                if (v123 != v121) {
                                    goto tail26;
                                }
                                u32 v124 = (u32)At<u8>((void*)v122, 0x1C);
                                u32 t130 = (u32)(v124 & 0x6u);
                                if (t130 != 0x2u) {
                                    goto tail26;
                                }
                                m963 = v122;
                                goto tail28;
                            }
                            tail26:;
                            {
                                m963 = 0x0;
                            }
                            tail28:;
                            u64 r28 = Fn_CastEntity1C89CC(m963, JUNK_X(1));
                            if (r28 == 0) {
                                m967 = 0.0f;
                                m968 = 0.0f;
                                m969 = 0.0f;
                                m970 = 0.0f;
                                m971 = r28;
                                goto brk12;
                            } else {
                                Floats4f r29 = Fn_71001C89BC(r28, a1);
                                u64 xj29_0 = JUNK_X(0);
                                m967 = r29.f0;
                                m968 = r29.f1;
                                m969 = r29.f2;
                                m970 = r29.f3;
                                m971 = xj29_0;
                                goto brk12;
                            }
                        } else {
                            m967 = 0.0f;
                            m968 = 0.0f;
                            m969 = 0.0f;
                            m970 = 0.0f;
                            m971 = l34;
                            goto brk12;
                        }
                    }
                }
            }
        }
        brk12:;
        m978 = m967;
        m979 = m968;
        m980 = m969;
        m981 = m970;
        m982 = 0.0f;
        m983 = 0.0f;
        m984 = 0.0f;
        m985 = 0.0f;
        m986 = m971;
    }
    u32 v125 = (u32)At<u8>((void*)t0, 0x106);
    u64 m1050;
    if (v125 != 0) {
        u32 v126 = self->mUnk28D4;
        u64 m1030;
        if (v126 != 0) {
            m1030 = m986;
        } else {
            u32 v127 = (u32)At<u8>((void*)t0, 0x7E);
            f32 m1002;
            f32 m1003;
            f32 m1004;
            f32 m1005;
            f32 m1006;
            f32 m1007;
            f32 m1008;
            f32 m1009;
            if (v127 != 0) {
                u64 t131 = (u64)(t0 + 0x7Aull);
                new ((frame + 0x0)) Result(Fn_Owner664C8C_ToAbsolute(self, t131));
                u32 v128 = (u32)At<u8>(frame, 0x8);
                u64 v129 = At<u64>(frame, 0x0);
                u64 t132 = (u64)((v128 == 0x0u) ? 0x0ull : v129);
                At<u32>((void*)t0, 0x7A) = (u32)t132;
                u64 t133 = (u64)(t132 >> 32);
                At<u8>((void*)t0, 0x7E) = (u8)(u32)t133;
                m1002 = 0.0f;
                m1003 = 0.0f;
                m1004 = 0.0f;
                m1005 = 0.0f;
                m1006 = 0.0f;
                m1007 = 0.0f;
                m1008 = 0.0f;
                m1009 = 0.0f;
            } else {
                m1002 = m978;
                m1003 = m979;
                m1004 = m980;
                m1005 = m981;
                m1006 = m982;
                m1007 = m983;
                m1008 = m984;
                m1009 = m985;
            }
            u64 r31 = Fn_71001C93FC(self, a1);
            m1030 = r31;
        }
        m1050 = m1030;
    } else {
        m1050 = m986;
    }
    u32 v130 = (u32)At<u8>((void*)t0, 0x56);
    u64 m1107;
    if (v130 == 0) {
        m1107 = m1050;
    } else {
        u32 v131 = self->mUnk00;
        u64 m1084;
        if ((s32)v131 < (s32)0x1u) {
            goto tail29;
        }
        {
            u64 v132 = self->mUnk3A8;
            u64 v133 = self->mUnk2F0;
            u32 v134 = self->mUnk2788;
            u64 m1067;
            u64 l38 = 0x30;
            u64 l39 = v133;
            u64 l40 = 0x0;
            for (;;) {
                u64 t134 = (u64)((u8*)v132) + (l40 << 2);
                u32 v135 = At<u32>((void*)t134, 0x0);
                if ((u32)(v135 + 0x1u) == 0) {
                    goto tail30;
                } else {
                    u32 v136 = At<u32>((void*)l39, 0x0);
                    if (v136 == v134) {
                        if ((((u32)l40 >> 31) & 1) != 0) {
                            goto tail29;
                        } else {
                            u64 v137 = self->mUnkBB0;
                            u64 t135 = (u64)((u8*)v137) + l38;
                            u64 v138 = (u64)(s32)At<u32>((void*)t135, 0x0);
                            if ((u32)v138 != 0) {
                                u64 t136 = (u64)((u64)(u64)self + (v138 << 2));
                                u64 v139 = self->mUnk24F8;
                                u32 v140 = At<u32>((void*)t136, 0x271C);
                                At<u32>(frame, 0x0) = v140;
                                u64 r32 = Fn_71001CA6E8(v139, (frame + 0x0));
                                m1067 = r32;
                                break;
                            } else {
                                goto tail29;
                            }
                        }
                    } else {
                        goto tail30;
                    }
                }
                tail30:;
                {
                    if ((u64)v131 != (u64)((u64)l40 + 0x1)) {
                        u64 nl38 = (u64)((u64)l38 + 0x38);
                        u64 nl39 = (u64)((u64)l39 + 0x14);
                        u64 nl40 = (u64)((u64)l40 + 0x1);
                        l38 = nl38;
                        l39 = nl39;
                        l40 = nl40;
                        continue;
                    } else {
                        goto tail29;
                    }
                }
            }
            m1084 = m1067;
            goto tail33;
        }
        tail29:;
        {
            u64 v141 = self->mUnk24F8;
            f32 v142 = At<f32>((void*)v141, 0x38);
            f32 t137 = v142 + f0;
            At<f32>((void*)v141, 0x38) = t137;
            m1084 = m1050;
        }
        tail33:;
        m1107 = m1084;
    }
    u32 v143 = self->mUnk2518;
    u64 m1162;
    if (v143 != 0x1u) {
        m1162 = m1107;
    } else {
        u64 v144 = (u64)(s32)self->mUnk2508;
        u64 m1137;
        if ((u32)v144 == 0) {
            m1137 = m1107;
        } else {
            u64 v145 = self->mUnk2510;
            u64 t138 = (u64)(v144 << 3);
            u64 m1126;
            u64 l41 = m1107;
            u64 l42 = v145;
            u64 l43 = t138;
            for (;;) {
                u64 v146 = At<u64>((void*)l42, 0x0);
                u64 r33 = Fn_71001942D0(v146, a1);
                u64 t139 = (u64)(l43 - 0x8ull);
                if (l43 != 0x8ull) {
                    u64 nl41 = r33;
                    u64 nl42 = (u64)((u64)l42 + 0x8);
                    u64 nl43 = t139;
                    l41 = nl41;
                    l42 = nl42;
                    l43 = nl43;
                    continue;
                } else {
                    m1126 = r33;
                    break;
                }
            }
            m1137 = m1126;
        }
        m1162 = m1137;
    }
    return m1162;
}
