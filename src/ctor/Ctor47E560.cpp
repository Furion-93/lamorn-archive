// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: generic equiv (--seeds 24 --runs 800 --seconds 120 --variants 8 --solve 4) INCONCLUSIVE,
// 93 % / 77 % covered, weak notes only (float leftovers at callees without a signature); a changed store
// is DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2B14[] __asm__("g_71013C2B14");
extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013D491C[] __asm__("g_71013D491C");
extern ENGINE_API u8 G_71017846A8[] __asm__("g_71017846A8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182EFA0[] __asm__("g_710182EFA0");
Result Fn_7100159000(void*, u64) __asm__("Fn_7100159000");
Floats4f Fn_7100159618(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100159618");
Result Fn_710015A42C(void*, u64) __asm__("Fn_710015A42C");
void Fn_710047FF34(u64, void*) __asm__("Fn_710047FF34");
Floats4f Fn_710048015C(void*, void*, void*, void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_710048015C");
u64 Fn_7100480868(void*) __asm__("Fn_7100480868");
Result Fn_71004808E0(void*, u64, void*) __asm__("Fn_71004808E0");
Result Fn_7100480A20(void*, void*, void*) __asm__("Fn_7100480A20");
Floats4f Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_AssetReady75D580_IsReady(u64) __asm__("_ZN16AssetReady75D5807IsReadyEv");
Pair2 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Result Fn_Init4803D0(void*, void*, void*, f32) __asm__("_Z10Init4803D0P9Obj4803D0mPhf");
Floats4f Fn_OptionalRecordBuilder_Begin(void*, u64) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
Floats4f Fn_OptionalRecordBuilder_End(void*) __asm__("_ZN21OptionalRecordBuilder3EndEv");
Floats4f Fn_OptionalRecordVector_Reserve(void*, u64) __asm__("_ZN20OptionalRecordVector7ReserveEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct Obj47E560 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x17];
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
    u8 mPad71[0x3C];
    u8 mUnkAD;  // 0xAD
    u8 mUnkAE;  // 0xAE
    u8 mUnkAF;  // 0xAF
    u8 mUnkB0;  // 0xB0
    u8 mUnkB1;  // 0xB1
    u8 mUnkB2;  // 0xB2
    u8 mUnkB3;  // 0xB3
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x1];
    u8 mUnkB6;  // 0xB6
    u8 mPadB7[0x1];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x8];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0xF];
    u32 mUnkE4;  // 0xE4
    f64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x8];
    u32 mUnkFC;  // 0xFC
    u8 mPad100[0x8];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    u8 mPad118[0x14];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    f32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    u32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    u64 mUnk148;  // 0x148
    u8 mPad150[0x48];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x5C];
    u8 mUnk1F8;  // 0x1F8
    u8 mPad1F9[0x7];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x20];
    u8 mUnk228;  // 0x228
    u8 mPad229[0x7];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u32 mUnk240;  // 0x240
    u8 mUnk244;  // 0x244
    u8 mPad245[0x3];
    u32 mUnk248;  // 0x248
    u32 mUnk24C;  // 0x24C
    u32 mUnk250;  // 0x250
    u8 mPad254[0xC];
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x8];
    u8 mUnk274;  // 0x274
    u8 mUnk275;  // 0x275
    u8 mUnk276;  // 0x276
    u8 mPad277[0x1];
    u64 mUnk278;  // 0x278
    u32 mUnk280;  // 0x280
    u8 mPad284[0x8];
    u32 mUnk28C;  // 0x28C
    u64 mUnk290;  // 0x290
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x10];
    u32 mUnk2AC;  // 0x2AC
    u8 mPad2B0[0xAC];
    u32 mUnk35C;  // 0x35C
    f64 mUnk360;  // 0x360
    u32 mUnk368;  // 0x368
    u8 mPad36C[0xC];
    u8 mUnk378;  // 0x378
    u8 mPad379[0x7];
    u8 mUnk380;  // 0x380
    u8 mPad381[0x7];
    f64 mUnk388;  // 0x388
    f32 mUnk390;  // 0x390
    u8 mPad394[0x8];
    f32 mUnk39C;  // 0x39C
    u8 mPad3A0[0x38];
    u32 mUnk3D8;  // 0x3D8
    u8 mPad3DC[0x2];
    u8 mUnk3DE;  // 0x3DE
};

u64 Fn_710047E560(Obj47E560* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710047E560");

// 0x710047E560
u64 Fn_710047E560(Obj47E560* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x490];
    u32 v0 = self->mUnk3D8;
    u64 m3908;
    if (v0 > 0x4u) {
        m3908 = (u64)(u64)self;
    } else {
        u64 m3879;
        switch (v0) {
        case 0:
            {
                u64 v1 = At<u64>(a1, 0x0);
                f32 m54;
                f32 m55;
                f32 m56;
                f32 m57;
                f32 m58;
                f32 m59;
                f32 m60;
                f32 m61;
                u64 m63;
                u64 m62;
                u64 m1180;
                if (v1 != 0) {
                    m54 = f0;
                    m55 = f1;
                    m56 = f2;
                    m57 = f3;
                    m58 = f4;
                    m59 = f5;
                    m60 = f6;
                    m61 = f7;
                    m63 = (u64)(u64)a1;
                    m62 = (u64)(u64)self;
                    goto tail0;
                }
                {
                    u32 v2 = (u32)self->mUnk40;
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    f32 m3;
                    f32 m4;
                    f32 m5;
                    f32 m6;
                    f32 m7;
                    u64 m9;
                    u64 m8;
                    if (v2 != 0) {
                        m0 = f0;
                        m1 = f1;
                        m2 = f2;
                        m3 = f3;
                        m4 = f4;
                        m5 = f5;
                        m6 = f6;
                        m7 = f7;
                        m9 = (u64)(u64)a1;
                        m8 = (u64)(u64)self;
                    } else {
                        u64 v3 = self->mUnk38;
                        Floats4f r0 = Fn_AcquireAsset(v3);
                        u64 xj0_0 = JUNK_X(0);
                        u64 xj0_1 = JUNK_X(1);
                        self->mUnk40 = 0x1;
                        m0 = r0.f0;
                        m1 = r0.f1;
                        m2 = r0.f2;
                        m3 = r0.f3;
                        m4 = 0.0f;
                        m5 = 0.0f;
                        m6 = 0.0f;
                        m7 = 0.0f;
                        m9 = xj0_1;
                        m8 = xj0_0;
                    }
                    u64 v4 = self->mUnk48;
                    if (!(v4 == 0)) {
                        m54 = m0;
                        m55 = m1;
                        m56 = m2;
                        m57 = m3;
                        m58 = m4;
                        m59 = m5;
                        m60 = m6;
                        m61 = m7;
                        m63 = m9;
                        m62 = m8;
                        goto tail0;
                    }
                    u64 v5 = self->mUnk38;
                    u64 t0 = __atomic_load_n((u64*)((u8*)v5 + 0x38), __ATOMIC_ACQUIRE);
                    u64 m44;
                    if (t0 == 0) {
                        m44 = (u64)((u64)self + 0x38);
                    } else {
                        u64 v6 = At<u64>((void*)t0, 0x0);
                        u64 m26;
                        if (v6 == 0) {
                            m26 = (u64)((u64)self + 0x38);
                        } else {
                            Pair2 p1 = Fn_AssetRef_Get((u8*)self + 0x38);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 v7 = At<u64>((void*)r1, 0x8);
                            self->mUnk48 = v7;
                            if (!(v7 == 0)) {
                                m54 = 0.0f;
                                m55 = 0.0f;
                                m56 = 0.0f;
                                m57 = 0.0f;
                                m58 = 0.0f;
                                m59 = 0.0f;
                                m60 = 0.0f;
                                m61 = 0.0f;
                                m63 = y1;
                                m62 = r1;
                                goto tail0;
                            }
                            m26 = r1;
                        }
                        m44 = m26;
                    }
                    m1180 = m44;
                    goto tail2;
                }
                tail0:;
                {
                    self->mUnk3D8 = 0x1;
                    u64 v8 = At<u64>(a1, 0x0);
                    u64 m141;
                    u64 m162;
                    u64 m161;
                    f32 m125;
                    f32 m143;
                    f32 m126;
                    f32 m144;
                    f32 m127;
                    f32 m145;
                    f32 m128;
                    f32 m146;
                    f32 m129;
                    f32 m147;
                    f32 m130;
                    f32 m148;
                    f32 m131;
                    f32 m149;
                    f32 m132;
                    f32 m150;
                    u64 m134;
                    u64 m152;
                    u64 m133;
                    u64 m151;
                    if (!(v8 == 0)) {
                        m141 = v8;
                        m125 = m54;
                        m126 = m55;
                        m127 = m56;
                        m128 = m57;
                        m129 = m58;
                        m130 = m59;
                        m131 = m60;
                        m132 = m61;
                        m134 = m63;
                        m133 = m62;
                        goto tail3;
                    }
                    {
                        u32 v9 = (u32)self->mUnk50;
                        u64 m106;
                        u64 m124;
                        f32 m90;
                        f32 m108;
                        f32 m91;
                        f32 m109;
                        f32 m92;
                        f32 m110;
                        f32 m93;
                        f32 m111;
                        f32 m94;
                        f32 m112;
                        f32 m95;
                        f32 m113;
                        f32 m96;
                        f32 m114;
                        f32 m97;
                        f32 m115;
                        u64 m99;
                        u64 m117;
                        u64 m98;
                        u64 m116;
                        if (v9 == 0) {
                            m106 = 0x0;
                            m90 = m54;
                            m91 = m55;
                            m92 = m56;
                            m93 = m57;
                            m94 = m58;
                            m95 = m59;
                            m96 = m60;
                            m97 = m61;
                            m99 = m63;
                            m98 = m62;
                            goto tail4;
                        } else {
                            u32 v10 = (u32)self->mUnk40;
                            f32 m72;
                            f32 m73;
                            f32 m74;
                            f32 m75;
                            f32 m76;
                            f32 m77;
                            f32 m78;
                            f32 m79;
                            u64 m81;
                            u64 m80;
                            if (v10 != 0) {
                                m72 = m54;
                                m73 = m55;
                                m74 = m56;
                                m75 = m57;
                                m76 = m58;
                                m77 = m59;
                                m78 = m60;
                                m79 = m61;
                                m81 = m63;
                                m80 = m62;
                            } else {
                                u64 v11 = self->mUnk38;
                                Floats4f r2 = Fn_AcquireAsset(v11);
                                u64 xj2_0 = JUNK_X(0);
                                u64 xj2_1 = JUNK_X(1);
                                self->mUnk40 = 0x1;
                                m72 = r2.f0;
                                m73 = r2.f1;
                                m74 = r2.f2;
                                m75 = r2.f3;
                                m76 = 0.0f;
                                m77 = 0.0f;
                                m78 = 0.0f;
                                m79 = 0.0f;
                                m81 = xj2_1;
                                m80 = xj2_0;
                            }
                            u64 v12 = self->mUnk48;
                            if (v12 != 0) {
                                m141 = v12;
                                m125 = m72;
                                m126 = m73;
                                m127 = m74;
                                m128 = m75;
                                m129 = m76;
                                m130 = m77;
                                m131 = m78;
                                m132 = m79;
                                m134 = m81;
                                m133 = m80;
                                goto tail3;
                            } else {
                                u64 v13 = self->mUnk38;
                                u64 t1 = __atomic_load_n((u64*)((u8*)v13 + 0x38), __ATOMIC_ACQUIRE);
                                if (t1 == 0) {
                                    m106 = t1;
                                    m90 = m72;
                                    m91 = m73;
                                    m92 = m74;
                                    m93 = m75;
                                    m94 = m76;
                                    m95 = m77;
                                    m96 = m78;
                                    m97 = m79;
                                    m99 = m81;
                                    m98 = (u64)((u64)self + 0x38);
                                    goto tail4;
                                } else {
                                    u64 v14 = At<u64>((void*)t1, 0x0);
                                    if (v14 == 0) {
                                        m106 = v14;
                                        m90 = m72;
                                        m91 = m73;
                                        m92 = m74;
                                        m93 = m75;
                                        m94 = m76;
                                        m95 = m77;
                                        m96 = m78;
                                        m97 = m79;
                                        m99 = m81;
                                        m98 = (u64)((u64)self + 0x38);
                                        goto tail4;
                                    } else {
                                        Pair2 p3 = Fn_AssetRef_Get((u8*)self + 0x38);
                                        u64 r3 = p3.x;
                                        u64 y3 = p3.y;
                                        u64 v15 = At<u64>((void*)r3, 0x8);
                                        self->mUnk48 = v15;
                                        if (v15 != 0) {
                                            m141 = v15;
                                            m125 = 0.0f;
                                            m126 = 0.0f;
                                            m127 = 0.0f;
                                            m128 = 0.0f;
                                            m129 = 0.0f;
                                            m130 = 0.0f;
                                            m131 = 0.0f;
                                            m132 = 0.0f;
                                            m134 = y3;
                                            m133 = r3;
                                            goto tail3;
                                        } else {
                                            m106 = v15;
                                            m90 = 0.0f;
                                            m91 = 0.0f;
                                            m92 = 0.0f;
                                            m93 = 0.0f;
                                            m94 = 0.0f;
                                            m95 = 0.0f;
                                            m96 = 0.0f;
                                            m97 = 0.0f;
                                            m99 = y3;
                                            m98 = r3;
                                            goto tail4;
                                        }
                                    }
                                }
                            }
                        }
                        tail4:;
                        {
                            m124 = m106;
                            m108 = m90;
                            m109 = m91;
                            m110 = m92;
                            m111 = m93;
                            m112 = m94;
                            m113 = m95;
                            m114 = m96;
                            m115 = m97;
                            m117 = m99;
                            m116 = m98;
                        }
                        m162 = 0x0;
                        m161 = m124;
                        m143 = m108;
                        m144 = m109;
                        m145 = m110;
                        m146 = m111;
                        m147 = m112;
                        m148 = m113;
                        m149 = m114;
                        m150 = m115;
                        m152 = m117;
                        m151 = m116;
                        goto tail8;
                    }
                    tail3:;
                    {
                        u32 v16 = (u32)At<u8>((void*)m141, 0x24);
                        u32 v17 = At<u32>((void*)m141, 0x14);
                        u32 v18 = At<u32>((void*)m141, 0x18);
                        u32 t2 = (u32)(v17 << (v16 & 31));
                        u32 t3 = (u32)(v18 << (v16 & 31));
                        u64 t4 = (u64)((u64)t3 << 32);
                        m162 = t4;
                        m161 = (u64)t2;
                        m143 = m125;
                        m144 = m126;
                        m145 = m127;
                        m146 = m128;
                        m147 = m129;
                        m148 = m130;
                        m149 = m131;
                        m150 = m132;
                        m152 = m134;
                        m151 = m133;
                    }
                    tail8:;
                    u64 t5 = (u64)(m162 | m161);
                    u64 t6 = (u64)(m162 >> 32);
                    self->mUnkB8 = t5;
                    u32 t7 = (u32)((u32)m161 | (u32)t6);
                    u64 m1143;
                    if (t7 == 0) {
                        m1143 = m151;
                    } else {
                        u32 v19 = (u32)self->mUnkD4;
                        if (!(v19 != 0)) {
                            u32 v20 = self->mUnkC4;
                            u32 v21 = self->mUnkC8;
                            u32 t8 = (u32)(v20 == 0 ? 0 : ((s32)(u32)m161 == (u32)1 << 31 && (s32)v20 == -1) ? (s32)(u32)m161 : (s32)(u32)m161 / (s32)v20);
                            self->mUnkD4 = 0x1;
                            u32 t9 = (u32)(v21 == 0 ? 0 : ((s32)(u32)t6 == (u32)1 << 31 && (s32)v21 == -1) ? (s32)(u32)t6 : (s32)(u32)t6 / (s32)v21);
                            u64 t10 = (u64)((u64)t8 | ((u64)t9 << 32));
                            At<u64>(self, 0xCC) = t10;
                        }
                        u32 v22 = (u32)self->mUnk10C;
                        f32 m178;
                        f32 m179;
                        f32 m180;
                        f32 m181;
                        f32 m182;
                        f32 m183;
                        f32 m184;
                        f32 m185;
                        u64 m187;
                        if (v22 != 0) {
                            m178 = m143;
                            m179 = m144;
                            m180 = m145;
                            m181 = m146;
                            m182 = m147;
                            m183 = m148;
                            m184 = m149;
                            m185 = m150;
                            m187 = m152;
                        } else {
                            u32 v23 = self->mUnkC4;
                            u32 v24 = self->mUnkC8;
                            f32 v25 = self->mUnk130;
                            At<u32>(frame, 0x88) = 0x0;
                            u32 t11 = (u32)(v24 * v23);
                            f32 v26 = self->mUnk134;
                            f32 v27 = At<f32>(self, 0xCC);
                            f32 v28 = At<f32>(self, 0xD0);
                            if (!(t11 == 0)) {
                                f32 t12 = (f32)__builtin_bit_cast(s32, v27);
                                f32 t13 = (f32)__builtin_bit_cast(s32, v28);
                                f32 t14 = -(v25 * t12);
                                f32 t15 = -(v26 * t13);
                                f32 t16 = t14 + t12;
                                f32 t17 = t15 + t13;
                                u64 l0 = 0x0;
                                u64 l1 = (u64)t11;
                                for (;;) {
                                    u64 t18 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)(s64)(s32)(u32)l0 * (u64)(s64)(s32)0xCu);
                                    u32 t19 = (u32)((u32)l1 - 0x1u);
                                    At<u32>((void*)t18, 0x8) = 0x0;
                                    At<f32>((void*)t18, 0x0) = t14;
                                    At<f32>((void*)t18, 0x4) = t15;
                                    u64 v29 = (u64)(s32)At<u32>(frame, 0x88);
                                    At<u32>(frame, 0x88) = (u32)(u64)((u64)v29 + 0x1);
                                    u64 t20 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)((u64)v29 + 0x1) * 0xCull);
                                    At<f32>((void*)t20, 0x0) = t14;
                                    At<f32>((void*)t20, 0x4) = t17;
                                    At<u32>((void*)t20, 0x8) = 0x0;
                                    u64 v30 = (u64)(s32)At<u32>(frame, 0x88);
                                    At<u32>(frame, 0x88) = (u32)(u64)((u64)v30 + 0x1);
                                    u64 t21 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)((u64)v30 + 0x1) * 0xCull);
                                    At<f32>((void*)t21, 0x0) = t16;
                                    At<f32>((void*)t21, 0x4) = t15;
                                    At<u32>((void*)t21, 0x8) = 0x0;
                                    u64 v31 = (u64)(s32)At<u32>(frame, 0x88);
                                    At<u32>(frame, 0x88) = (u32)(u64)((u64)v31 + 0x1);
                                    u64 t22 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)((u64)v31 + 0x1) * 0xCull);
                                    At<f32>((void*)t22, 0x0) = t16;
                                    At<f32>((void*)t22, 0x4) = t17;
                                    At<u32>((void*)t22, 0x8) = 0x0;
                                    u32 v32 = At<u32>(frame, 0x88);
                                    u32 t23 = (u32)(v32 + 0x1u);
                                    At<u32>(frame, 0x88) = t23;
                                    if ((u32)l1 != 0x1u) {
                                        u64 nl0 = (u64)t23;
                                        u64 nl1 = (u64)t19;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            Floats4f r4 = Fn_memcpy((u8*)self + 0xD8, (frame + 0x88), 0x30);
                            u64 xj4_1 = JUNK_X(1);
                            u32 v33 = At<u32>(frame, 0xB8);
                            self->mUnk108 = v33;
                            self->mUnk10C = 0x1;
                            m178 = r4.f0;
                            m179 = r4.f1;
                            m180 = r4.f2;
                            m181 = r4.f3;
                            m182 = 0.0f;
                            m183 = 0.0f;
                            m184 = 0.0f;
                            m185 = 0.0f;
                            m187 = xj4_1;
                        }
                        u32 v34 = (u32)self->mUnk70;
                        f32 m200;
                        f32 m201;
                        f32 m202;
                        f32 m203;
                        f32 m204;
                        f32 m205;
                        f32 m206;
                        f32 m207;
                        u64 m209;
                        u64 m1114;
                        if (!(v34 != 0)) {
                            m200 = m178;
                            m201 = m179;
                            m202 = m180;
                            m203 = m181;
                            m204 = m182;
                            m205 = m183;
                            m206 = m184;
                            m207 = m185;
                            m209 = m187;
                            goto tail9;
                        }
                        {
                            u64 r5 = Fn_7100480868((u8*)self + 0x58);
                            u64 m198;
                            if ((((u32)r5 >> 0) & 1) == 0) {
                                m198 = r5;
                            } else {
                                u64 v35 = self->mUnk68;
                                Pair2 p6 = Fn_AssetReady75D580_IsReady(v35);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                if ((((u32)r6 >> 0) & 1) != 0) {
                                    m200 = 0.0f;
                                    m201 = 0.0f;
                                    m202 = 0.0f;
                                    m203 = 0.0f;
                                    m204 = 0.0f;
                                    m205 = 0.0f;
                                    m206 = 0.0f;
                                    m207 = 0.0f;
                                    m209 = y6;
                                    goto tail9;
                                }
                                m198 = r6;
                            }
                            m1114 = m198;
                            goto tail10;
                        }
                        tail9:;
                        {
                            self->mUnk3D8 = 0x2;
                            u32 v36 = (u32)self->mUnk380;
                            f32 m312;
                            f32 m313;
                            f32 m314;
                            f32 m315;
                            f32 m316;
                            f32 m317;
                            f32 m318;
                            f32 m319;
                            u64 m321;
                            if (v36 != 0) {
                                u64 v37 = self->mUnk238;  // cold
                                u32 m221;  // cold
                                u32 t25 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m221 = t25;  // cold
                                f32 m222;  // cold
                                f32 m223;  // cold
                                f32 m224;  // cold
                                f32 m225;  // cold
                                f32 m226;  // cold
                                f32 m227;  // cold
                                f32 m228;  // cold
                                f32 m229;  // cold
                                u64 m231;  // cold
                                if ((s32)m221 <= (s32)0x0u) {  // cold
                                    u64 v38 = self->mUnk238;  // cold
                                    u64 v39 = At<u64>((void*)v38, 0x0);  // cold
                                    u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                                    Floats4f r7 = ((Floats4f (*)(u64))v40)(v38);  // cold
                                    u64 xj7_1 = JUNK_X(1);  // cold
                                    m222 = r7.f0;  // cold
                                    m223 = r7.f1;  // cold
                                    m224 = r7.f2;  // cold
                                    m225 = r7.f3;  // cold
                                    m226 = 0.0f;  // cold
                                    m227 = 0.0f;  // cold
                                    m228 = 0.0f;  // cold
                                    m229 = 0.0f;  // cold
                                    m231 = xj7_1;  // cold
                                } else {
                                    m222 = m200;  // warm 1
                                    m223 = m201;  // warm 1
                                    m224 = m202;  // warm 1
                                    m225 = m203;  // warm 1
                                    m226 = m204;  // warm 1
                                    m227 = m205;  // warm 1
                                    m228 = m206;  // warm 1
                                    m229 = m207;  // warm 1
                                    m231 = m209;  // warm 1
                                }
                                u32 v41 = (u32)self->mUnk228;  // warm 2
                                f32 m242;  // warm 2
                                f32 m243;  // warm 2
                                f32 m244;  // warm 2
                                f32 m245;  // warm 2
                                f32 m246;  // warm 2
                                f32 m247;  // warm 2
                                f32 m248;  // warm 2
                                f32 m249;  // warm 2
                                u64 m251;  // warm 2
                                if (v41 == 0) {  // warm 2
                                    m242 = m222;  // warm 2
                                    m243 = m223;  // warm 2
                                    m244 = m224;  // warm 2
                                    m245 = m225;  // warm 2
                                    m246 = m226;  // warm 2
                                    m247 = m227;  // warm 2
                                    m248 = m228;  // warm 2
                                    m249 = m229;  // warm 2
                                    m251 = m231;  // warm 2
                                } else {
                                    u64 v42 = self->mUnk200;  // warm 3
                                    u64 v43 = At<u64>((void*)v42, 0x0);  // warm 3
                                    Floats4f r8 = ((Floats4f (*)(void*))v43)((u8*)self + 0x200);  // warm 3
                                    u64 xj8_1 = JUNK_X(1);  // warm 3
                                    m242 = r8.f0;  // warm 3
                                    m243 = r8.f1;  // warm 3
                                    m244 = r8.f2;  // warm 3
                                    m245 = r8.f3;  // warm 3
                                    m246 = 0.0f;  // warm 3
                                    m247 = 0.0f;  // warm 3
                                    m248 = 0.0f;  // warm 3
                                    m249 = 0.0f;  // warm 3
                                    m251 = xj8_1;  // warm 3
                                }
                                u32 v44 = (u32)self->mUnk1F8;  // warm 4
                                f32 m290;  // warm 4
                                f32 m291;  // warm 4
                                f32 m292;  // warm 4
                                f32 m293;  // warm 4
                                f32 m294;  // warm 4
                                f32 m295;  // warm 4
                                f32 m296;  // warm 4
                                f32 m297;  // warm 4
                                u64 m299;  // warm 4
                                if (v44 == 0) {  // warm 4
                                    m290 = m242;  // warm 4
                                    m291 = m243;  // warm 4
                                    m292 = m244;  // warm 4
                                    m293 = m245;  // warm 4
                                    m294 = m246;  // warm 4
                                    m295 = m247;  // warm 4
                                    m296 = m248;  // warm 4
                                    m297 = m249;  // warm 4
                                    m299 = m251;  // warm 4
                                } else {
                                    u32 v45 = self->mUnk198;  // warm 5
                                    f32 m268;  // warm 5
                                    f32 m269;  // warm 5
                                    f32 m270;  // warm 5
                                    f32 m271;  // warm 5
                                    f32 m272;  // warm 5
                                    f32 m273;  // warm 5
                                    f32 m274;  // warm 5
                                    f32 m275;  // warm 5
                                    u64 m277;  // warm 5
                                    if ((s32)v45 < (s32)0x1u) {  // warm 5
                                        m268 = m242;  // warm 5
                                        m269 = m243;  // warm 5
                                        m270 = m244;  // warm 5
                                        m271 = m245;  // warm 5
                                        m272 = m246;  // warm 5
                                        m273 = m247;  // warm 5
                                        m274 = m248;  // warm 5
                                        m275 = m249;  // warm 5
                                        m277 = m251;  // warm 5
                                    } else {
                                        f32 m262;  // warm 6
                                        f32 m263;  // warm 6
                                        f32 m264;  // warm 6
                                        f32 m265;  // warm 6
                                        u64 m266;  // warm 6
                                        u64 l2 = (u64)((u64)self + 0x1A0);  // warm 6
                                        u64 l3 = 0x0;  // warm 6
                                        u64 l4 = (u64)((u64)self + 0x1A0);  // warm 6
                                        for (;;) {  // warm 6
                                            u64 v46 = At<u64>((void*)l4, 0x0);  // warm 6
                                            u64 v47 = At<u64>((void*)v46, 0x0);  // warm 6
                                            Floats4f r9 = ((Floats4f (*)(u64))v47)(l2);  // warm 6
                                            u64 xj9_1 = JUNK_X(1);  // warm 6
                                            u64 v48 = (u64)(s32)self->mUnk198;  // warm 6
                                            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v48) {  // warm 6
                                                u64 nl2 = (u64)((u64)l4 + 0x28);  // warm 6
                                                u64 nl3 = (u64)((u64)l3 + 0x1);  // warm 6
                                                u64 nl4 = (u64)((u64)l4 + 0x28);  // warm 6
                                                l2 = nl2;  // warm 6
                                                l3 = nl3;  // warm 6
                                                l4 = nl4;  // warm 6
                                                continue;
                                            } else {
                                                m262 = r9.f0;  // warm 7
                                                m263 = r9.f1;  // warm 7
                                                m264 = r9.f2;  // warm 7
                                                m265 = r9.f3;  // warm 7
                                                m266 = xj9_1;  // warm 7
                                                break;
                                            }
                                        }
                                        m268 = m262;  // warm 8
                                        m269 = m263;  // warm 8
                                        m270 = m264;  // warm 8
                                        m271 = m265;  // warm 8
                                        m272 = 0.0f;  // warm 8
                                        m273 = 0.0f;  // warm 8
                                        m274 = 0.0f;  // warm 8
                                        m275 = 0.0f;  // warm 8
                                        m277 = m266;  // warm 8
                                    }
                                    m290 = m268;  // warm 9
                                    m291 = m269;  // warm 9
                                    m292 = m270;  // warm 9
                                    m293 = m271;  // warm 9
                                    m294 = m272;  // warm 9
                                    m295 = m273;  // warm 9
                                    m296 = m274;  // warm 9
                                    m297 = m275;  // warm 9
                                    m299 = m277;  // warm 9
                                }
                                m312 = m290;  // warm 10
                                m313 = m291;  // warm 10
                                m314 = m292;  // warm 10
                                m315 = m293;  // warm 10
                                m316 = m294;  // warm 10
                                m317 = m295;  // warm 10
                                m318 = m296;  // warm 10
                                m319 = m297;  // warm 10
                                m321 = m299;  // warm 10
                            } else {
                                m312 = m200;
                                m313 = m201;
                                m314 = m202;
                                m315 = m203;
                                m316 = m204;
                                m317 = m205;
                                m318 = m206;
                                m319 = m207;
                                m321 = m209;
                            }
                            u32 v49 = (u32)self->mUnk70;
                            self->mUnk380 = 0x0;
                            u64 m347;
                            f32 m334;
                            f32 m335;
                            f32 m336;
                            f32 m337;
                            f32 m338;
                            f32 m339;
                            f32 m340;
                            f32 m341;
                            if (v49 != 0) {
                                m347 = 0x0;  // warm 11
                                m334 = m312;  // warm 11
                                m335 = m313;  // warm 11
                                m336 = m314;  // warm 11
                                m337 = m315;  // warm 11
                                m338 = m316;  // warm 11
                                m339 = m317;  // warm 11
                                m340 = m318;  // warm 11
                                m341 = m319;  // warm 11
                            } else {
                                u64 v50 = At<u64>(a1, 0x0);
                                if (v50 != 0) {
                                    At<u64>(frame, 0x88) = 0x0;  // warm 12
                                    At<u64>(frame, 0x90) = 0x3F8000003F800000;  // warm 12
                                    new ((frame + 0x368)) Result(Fn_7100480A20(a1, (frame + 0x88), (u8*)self + 0x11C));  // warm 12
                                } else {
                                    u32 v51 = (u32)self->mUnkAD;
                                    if (v51 != 0) {
                                        new ((frame + 0x368)) Result(Fn_71004808E0((u8*)self + 0x38, m321, (u8*)self + 0x11C));  // warm 13
                                    } else {
                                        At<u64>(frame, 0x88) = 0x0;
                                        At<u64>(frame, 0x90) = 0x3F8000003F800000;
                                        new ((frame + 0x368)) Result(Fn_Init4803D0((u8*)self + 0x38, (frame + 0x88), (u8*)self + 0x11C, 0.0f));
                                    }
                                }
                                u64 v52 = At<u64>(frame, 0x368);
                                m347 = v52;
                                m334 = 0.0f;
                                m335 = 0.0f;
                                m336 = 0.0f;
                                m337 = 0.0f;
                                m338 = 0.0f;
                                m339 = 0.0f;
                                m340 = 0.0f;
                                m341 = 0.0f;
                            }
                            u64 v53 = self->mUnk148;
                            At<u64>(frame, 0x368) = 0x0;
                            if (!(v53 == m347)) {
                                u64 v54 = At<u64>(self, 0x150);
                                u32 m356;
                                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m356 = t29;
                                f32 m357;
                                f32 m358;
                                f32 m359;
                                f32 m360;
                                f32 m361;
                                f32 m362;
                                f32 m363;
                                f32 m364;
                                if ((s32)m356 <= (s32)0x0u) {
                                    u64 v55 = At<u64>(self, 0x150);  // warm 14
                                    u64 v56 = At<u64>((void*)v55, 0x0);  // warm 14
                                    u64 v57 = At<u64>((void*)v56, 0x8);  // warm 14
                                    Floats4f r13 = ((Floats4f (*)(u64))v57)(v55);  // warm 14
                                    m357 = r13.f0;  // warm 14
                                    m358 = r13.f1;  // warm 14
                                    m359 = r13.f2;  // warm 14
                                    m360 = r13.f3;  // warm 14
                                    m361 = 0.0f;  // warm 14
                                    m362 = 0.0f;  // warm 14
                                    m363 = 0.0f;  // warm 14
                                    m364 = 0.0f;  // warm 14
                                } else {
                                    m357 = m334;
                                    m358 = m335;
                                    m359 = m336;
                                    m360 = m337;
                                    m361 = m338;
                                    m362 = m339;
                                    m363 = m340;
                                    m364 = m341;
                                }
                                self->mUnk148 = m347;
                                if (m347 == 0) {
                                    At<void*>(self, 0x150) = G_7101825338;  // warm 15
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 15
                                } else {
                                    u64 r14 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                    At<u64>((void*)r14, 0x10) = m347;
                                    At<u32>((void*)r14, 0x8) = 0x1;
                                    At<void*>((void*)r14, 0x0) = G_71017846A8;
                                    At<u64>(self, 0x150) = r14;
                                }
                                u64 v58 = At<u64>(frame, 0x368);
                                if (!(v58 == 0)) {
                                    At<u64>(frame, 0x368) = 0x0;
                                    u64 v59 = At<u64>((void*)v58, 0x0);
                                    u64 v60 = At<u64>((void*)v59, 0x8);
                                    ((void (*)(u64))v60)(v58);
                                }
                            }
                            self->mUnk3D8 = 0x3;
                            u32 v61 = (u32)self->mUnk380;
                            if (v61 != 0) {
                                u64 v62 = self->mUnk238;  // warm 16
                                u32 m440;  // warm 16
                                u32 t37 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
                                m440 = t37;  // warm 16
                                if ((s32)m440 <= (s32)0x0u) {  // warm 16
                                    u64 v63 = self->mUnk238;  // warm 16
                                    u64 v64 = At<u64>((void*)v63, 0x0);  // warm 16
                                    u64 v65 = At<u64>((void*)v64, 0x8);  // warm 16
                                    ((void (*)(u64))v65)(v63);  // warm 16
                                }
                                u32 v66 = (u32)self->mUnk228;  // warm 17
                                if (!(v66 == 0)) {  // warm 17
                                    u64 v67 = self->mUnk200;  // warm 17
                                    u64 v68 = At<u64>((void*)v67, 0x0);  // warm 17
                                    ((void (*)(void*))v68)((u8*)self + 0x200);  // warm 17
                                }
                                u32 v69 = (u32)self->mUnk1F8;  // warm 18
                                if (!(v69 == 0)) {  // warm 18
                                    u32 v70 = self->mUnk198;  // warm 18
                                    if (!((s32)v70 < (s32)0x1u)) {  // warm 18
                                        u64 l5 = (u64)((u64)self + 0x1A0);  // warm 18
                                        u64 l6 = 0x0;  // warm 18
                                        u64 l7 = (u64)((u64)self + 0x1A0);  // warm 18
                                        for (;;) {  // warm 18
                                            u64 v71 = At<u64>((void*)l7, 0x0);  // warm 18
                                            u64 v72 = At<u64>((void*)v71, 0x0);  // warm 18
                                            ((void (*)(u64))v72)(l5);  // warm 18
                                            u64 v73 = (u64)(s32)self->mUnk198;  // warm 18
                                            if ((s64)(u64)((u64)l6 + 0x1) < (s64)v73) {  // warm 18
                                                u64 nl5 = (u64)((u64)l7 + 0x28);  // warm 18
                                                u64 nl6 = (u64)((u64)l6 + 0x1);  // warm 18
                                                u64 nl7 = (u64)((u64)l7 + 0x28);  // warm 18
                                                l5 = nl5;  // warm 18
                                                l6 = nl6;  // warm 18
                                                l7 = nl7;  // warm 18
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            u32 v74 = (u32)self->mUnkB4;
                            self->mUnk380 = 0x0;
                            if (!(v74 != 0)) {
                                goto tail11;
                            }
                            {
                                f32 v75 = self->mUnk110;
                                f32 v76 = self->mUnk114;
                                f32 t40 = v75 + -1.0f;
                                f32 t41 = __builtin_fabsf(t40);
                                f32 v77 = At<f32>(G_71013BEEAC, 0);
                                if (t41 < v77) {
                                    f32 t42 = v76 + -1.0f;  // warm 19
                                    f32 t43 = __builtin_fabsf(t42);  // warm 19
                                    if (t43 < v77) {  // warm 19
                                        goto tail11;  // warm 19
                                    } else {
                                        goto tail12;  // warm 20
                                    }
                                } else {
                                    goto tail12;
                                }
                                tail12:;
                                {
                                    u32 v78 = self->mUnk140;
                                    f32 t44 = __builtin_fabsf(v75);
                                    u32 v79 = self->mUnk138;
                                    f32 v80 = self->mUnk144;
                                    f32 v81 = self->mUnk13C;
                                    At<f32>(frame, 0x28) = v80;
                                    f32 t45 = __builtin_bit_cast(f32, v78);
                                    f32 t46 = __builtin_bit_cast(f32, v79);
                                    f32 t47 = 1.0f - v80;
                                    f32 t48 = 1.0f - t45;
                                    u32 v82 = (u32)self->mUnkB6;
                                    At<f32>(frame, 0x1C) = t47;
                                    f32 t49 = t47 + v81;
                                    f32 t50 = t48 + t46;
                                    f32 t51 = t44 - t50;
                                    f32 t52 = (t51 >= 0.0f) ? t44 : t50;
                                    f32 t53 = __builtin_fabsf(v76);
                                    f32 t54 = -(t52);
                                    f32 t55 = (v75 >= 0.0f) ? t52 : t54;
                                    f32 t56 = t53 - t49;
                                    f32 t57 = (t56 >= 0.0f) ? t53 : t49;
                                    f32 v83 = At<f32>(self, 0xE0);
                                    f32 t58 = -(t57);
                                    f32 t59 = (v76 >= 0.0f) ? t57 : t58;
                                    f32 v84 = At<f32>(self, 0xDC);
                                    At<f32>(frame, 0x18) = t59;
                                    f32 t60 = v81 / t59;
                                    At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, v84);
                                    At<u64>(frame, 0x58) = 0x0;
                                    At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, v83);
                                    At<u64>(frame, 0x68) = 0x0;
                                    f32 v85 = At<f32>(self, 0x100);
                                    f32 v86 = At<f32>(self, 0x104);
                                    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v85);
                                    At<u64>(frame, 0x38) = 0x0;
                                    At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, v86);
                                    At<u64>(frame, 0x48) = 0x0;
                                    f32 v87 = At<f32>(self, 0xCC);
                                    f32 v88 = At<f32>(self, 0xD0);
                                    f32 t61 = (f32)__builtin_bit_cast(s32, v88);
                                    Floats4f r19 = Fn_memset((frame + 0x368), 0x0, 0x104);
                                    At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                                    Fn_OptionalRecordVector_Reserve((frame + 0x370), 0x10);
                                    u64 v89 = At<u64>(frame, 0x50);
                                    u64 v90 = At<u64>(frame, 0x58);
                                    u64 v91 = At<u64>(frame, 0x60);
                                    u64 v92 = At<u64>(frame, 0x68);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<u32>(frame, 0x88) = (u32)v89;
                                    At<u32>(frame, 0x8C) = (u32)v91;
                                    Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v93 = At<u32>(frame, 0x36C);
                                    f32 t62 = (v82 == 0x0u) ? 0.0f : 1.0f;
                                    u32 m560;
                                    if (((v93 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 21
                                        u32 v94 = At<u32>(frame, 0x36C);  // warm 21
                                        m560 = v94;  // warm 21
                                    } else {
                                        m560 = v93;
                                    }
                                    u64 v95 = At<u64>(frame, 0x60);
                                    u64 v96 = At<u64>(frame, 0x68);
                                    At<f32>(frame, 0x20) = t61;
                                    u32 t63 = (u32)(m560 | 0x20u);
                                    u32 v97 = (u32)At<u8>(frame, 0x3C4);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t63;
                                    f32 t64 = __builtin_elementwise_fma(t61, t60, __builtin_bit_cast(f32, (u32)v95));
                                    At<u32>(frame, 0x3B4) = 0x0;
                                    At<f32>(frame, 0x3B8) = t62;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v97 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v98 = At<u64>(frame, 0x50);
                                    u64 v99 = At<u64>(frame, 0x58);
                                    f32 t65 = (f32)__builtin_bit_cast(s32, v87);
                                    At<u32>(frame, 0x90) = 0x0;
                                    f32 t66 = t46 / t55;
                                    At<u32>(frame, 0x88) = (u32)v98;
                                    At<f32>(frame, 0x8C) = t64;
                                    Floats4f r23 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    f32 v100 = At<f32>(frame, 0x28);
                                    f32 t67 = (v82 == 0x0u) ? v81 : v100;
                                    u32 v101 = At<u32>(frame, 0x36C);
                                    u32 m568;
                                    if (((v101 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 22
                                        u32 v102 = At<u32>(frame, 0x36C);  // warm 22
                                        m568 = v102;  // warm 22
                                    } else {
                                        m568 = v101;
                                    }
                                    u64 v103 = At<u64>(frame, 0x50);
                                    u64 v104 = At<u64>(frame, 0x58);
                                    u32 t68 = (u32)(m568 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    u32 v105 = (u32)At<u8>(frame, 0x3C4);
                                    At<u32>(frame, 0x36C) = t68;
                                    At<u32>(frame, 0x3B4) = 0x0;
                                    f32 t69 = __builtin_elementwise_fma(t65, t66, __builtin_bit_cast(f32, (u32)v103));
                                    u64 v106 = At<u64>(frame, 0x60);
                                    u64 v107 = At<u64>(frame, 0x68);
                                    At<f32>(frame, 0x3B8) = t67;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v105 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    At<f32>(frame, 0x88) = t69;
                                    At<u32>(frame, 0x8C) = (u32)v106;
                                    At<u32>(frame, 0x90) = 0x0;
                                    Floats4f r25 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v108 = At<u32>(frame, 0x36C);
                                    u32 m576;
                                    f32 m571;
                                    f32 m572;
                                    f32 m573;
                                    if (((v108 >> 5) & 1) != 0) {
                                        Floats4f r26 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 23
                                        u32 v109 = At<u32>(frame, 0x36C);  // warm 23
                                        m576 = v109;  // warm 23
                                        m571 = r26.f1;  // warm 23
                                        m572 = r26.f2;  // warm 23
                                        m573 = r26.f3;  // warm 23
                                    } else {
                                        m576 = v108;
                                        m571 = r25.f1;
                                        m572 = r25.f2;
                                        m573 = r25.f3;
                                    }
                                    f32 t70 = t48 / t55;
                                    u32 v110 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t71 = (u32)(m576 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t71;
                                    At<u32>(frame, 0x3B4) = v79;
                                    At<f32>(frame, 0x3B8) = t62;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v110 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    At<f32>(frame, 0x88) = t69;
                                    At<f32>(frame, 0x8C) = t64;
                                    At<u32>(frame, 0x90) = 0x0;
                                    f32 t72 = 1.0f - t70;
                                    Floats4f r27 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v111 = At<u32>(frame, 0x36C);
                                    u32 m584;
                                    if (((v111 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 24
                                        u32 v112 = At<u32>(frame, 0x36C);  // warm 24
                                        m584 = v112;  // warm 24
                                    } else {
                                        m584 = v111;
                                    }
                                    u64 v113 = At<u64>(frame, 0x50);
                                    u64 v114 = At<u64>(frame, 0x58);
                                    u32 t73 = (u32)(m584 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    u32 v115 = (u32)At<u8>(frame, 0x3C4);
                                    At<u32>(frame, 0x36C) = t73;
                                    At<u32>(frame, 0x3B4) = v79;
                                    f32 t74 = __builtin_elementwise_fma(t65, t72, __builtin_bit_cast(f32, (u32)v113));
                                    u64 v116 = At<u64>(frame, 0x60);
                                    u64 v117 = At<u64>(frame, 0x68);
                                    At<f32>(frame, 0x3B8) = t67;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v115 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    At<f32>(frame, 0x88) = t74;
                                    At<u32>(frame, 0x8C) = (u32)v116;
                                    At<u32>(frame, 0x90) = 0x0;
                                    Floats4f r29 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v118 = At<u32>(frame, 0x36C);
                                    u32 m592;
                                    f32 m586;
                                    f32 m587;
                                    f32 m588;
                                    f32 m589;
                                    if (((v118 >> 5) & 1) != 0) {
                                        Floats4f r30 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 25
                                        u32 v119 = At<u32>(frame, 0x36C);  // warm 25
                                        m592 = v119;  // warm 25
                                        m586 = r30.f0;  // warm 25
                                        m587 = r30.f1;  // warm 25
                                        m588 = r30.f2;  // warm 25
                                        m589 = r30.f3;  // warm 25
                                    } else {
                                        m592 = v118;
                                        m586 = r29.f0;
                                        m587 = r29.f1;
                                        m588 = r29.f2;
                                        m589 = r29.f3;
                                    }
                                    u32 v120 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t75 = (u32)(m592 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t75;
                                    At<u32>(frame, 0x3B4) = v78;
                                    At<f32>(frame, 0x3B8) = t62;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v120 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    At<f32>(frame, 0x88) = t74;
                                    At<f32>(frame, 0x8C) = t64;
                                    At<u32>(frame, 0x90) = 0x0;
                                    Floats4f r31 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v121 = At<u32>(frame, 0x36C);
                                    u32 m600;
                                    if (((v121 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 26
                                        u32 v122 = At<u32>(frame, 0x36C);  // warm 26
                                        m600 = v122;  // warm 26
                                    } else {
                                        m600 = v121;
                                    }
                                    u32 v123 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t76 = (u32)(m600 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t76;
                                    At<u32>(frame, 0x3B4) = v78;
                                    At<f32>(frame, 0x3B8) = t67;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v123 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v124 = At<u64>(frame, 0x30);
                                    u64 v125 = At<u64>(frame, 0x38);
                                    u64 v126 = At<u64>(frame, 0x60);
                                    u64 v127 = At<u64>(frame, 0x68);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<u32>(frame, 0x88) = (u32)v124;
                                    At<u32>(frame, 0x8C) = (u32)v126;
                                    Floats4f r33 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v128 = At<u32>(frame, 0x36C);
                                    u32 m608;
                                    if (((v128 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 27
                                        u32 v129 = At<u32>(frame, 0x36C);  // warm 27
                                        m608 = v129;  // warm 27
                                    } else {
                                        m608 = v128;
                                    }
                                    f32 v130 = At<f32>(frame, 0x18);
                                    f32 v131 = At<f32>(frame, 0x1C);
                                    u32 t77 = (u32)(m608 | 0x20u);
                                    u32 v132 = (u32)At<u8>(frame, 0x3C4);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t77;
                                    At<u32>(frame, 0x3B4) = 0x3F800000;
                                    f32 t78 = v131 / v130;
                                    At<f32>(frame, 0x3B8) = t62;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v132 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    f32 t79 = 1.0f - t78;
                                    u64 v133 = At<u64>(frame, 0x30);
                                    u64 v134 = At<u64>(frame, 0x38);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<u32>(frame, 0x88) = (u32)v133;
                                    At<f32>(frame, 0x8C) = t64;
                                    Floats4f r35 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v135 = At<u32>(frame, 0x36C);
                                    u32 m616;
                                    if (((v135 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 28
                                        u32 v136 = At<u32>(frame, 0x36C);  // warm 28
                                        m616 = v136;  // warm 28
                                    } else {
                                        m616 = v135;
                                    }
                                    u64 v137 = At<u64>(frame, 0x60);
                                    u64 v138 = At<u64>(frame, 0x68);
                                    u32 t80 = (u32)(m616 | 0x20u);
                                    f32 v139 = At<f32>(frame, 0x20);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t80;
                                    u32 v140 = (u32)At<u8>(frame, 0x3C4);
                                    At<u32>(frame, 0x3B4) = 0x3F800000;
                                    At<f32>(frame, 0x3B8) = t67;
                                    f32 t81 = __builtin_elementwise_fma(v139, t79, __builtin_bit_cast(f32, (u32)v137));
                                    u64 v141 = At<u64>(frame, 0x50);
                                    u64 v142 = At<u64>(frame, 0x58);
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v140 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    At<u32>(frame, 0x88) = (u32)v141;
                                    At<f32>(frame, 0x8C) = t81;
                                    At<u32>(frame, 0x90) = 0x0;
                                    Floats4f r37 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v143 = At<u32>(frame, 0x36C);
                                    f32 t82 = (v82 == 0x0u) ? 1.0f : 0.0f;
                                    f32 v144 = At<f32>(frame, 0x28);
                                    f32 t83 = (v82 == 0x0u) ? v144 : v81;
                                    u32 m624;
                                    if (((v143 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 29
                                        u32 v145 = At<u32>(frame, 0x36C);  // warm 29
                                        m624 = v145;  // warm 29
                                    } else {
                                        m624 = v143;
                                    }
                                    u32 v146 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t84 = (u32)(m624 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t84;
                                    At<u32>(frame, 0x3B4) = 0x0;
                                    At<f32>(frame, 0x3B8) = t83;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v146 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v147 = At<u64>(frame, 0x50);
                                    u64 v148 = At<u64>(frame, 0x58);
                                    u64 v149 = At<u64>(frame, 0x40);
                                    u64 v150 = At<u64>(frame, 0x48);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<u32>(frame, 0x88) = (u32)v147;
                                    At<u32>(frame, 0x8C) = (u32)v149;
                                    Floats4f r39 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v151 = At<u32>(frame, 0x36C);
                                    u32 m632;
                                    f32 m626;
                                    f32 m627;
                                    f32 m628;
                                    f32 m629;
                                    if (((v151 >> 5) & 1) != 0) {
                                        Floats4f r40 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 30
                                        u32 v152 = At<u32>(frame, 0x36C);  // warm 30
                                        m632 = v152;  // warm 30
                                        m626 = r40.f0;  // warm 30
                                        m627 = r40.f1;  // warm 30
                                        m628 = r40.f2;  // warm 30
                                        m629 = r40.f3;  // warm 30
                                    } else {
                                        m632 = v151;
                                        m626 = r39.f0;
                                        m627 = r39.f1;
                                        m628 = r39.f2;
                                        m629 = r39.f3;
                                    }
                                    u32 v153 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t85 = (u32)(m632 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t85;
                                    At<u32>(frame, 0x3B4) = 0x0;
                                    At<f32>(frame, 0x3B8) = t82;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v153 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    At<f32>(frame, 0x88) = t69;
                                    At<f32>(frame, 0x8C) = t81;
                                    At<u32>(frame, 0x90) = 0x0;
                                    Floats4f r41 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v154 = At<u32>(frame, 0x36C);
                                    u32 m640;
                                    if (((v154 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 31
                                        u32 v155 = At<u32>(frame, 0x36C);  // warm 31
                                        m640 = v155;  // warm 31
                                    } else {
                                        m640 = v154;
                                    }
                                    u32 v156 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t86 = (u32)(m640 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t86;
                                    At<u32>(frame, 0x3B4) = v79;
                                    At<f32>(frame, 0x3B8) = t83;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v156 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v157 = At<u64>(frame, 0x40);
                                    u64 v158 = At<u64>(frame, 0x48);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<f32>(frame, 0x88) = t69;
                                    At<u32>(frame, 0x8C) = (u32)v157;
                                    Floats4f r43 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v159 = At<u32>(frame, 0x36C);
                                    u32 m648;
                                    f32 m642;
                                    f32 m643;
                                    f32 m644;
                                    f32 m645;
                                    if (((v159 >> 5) & 1) != 0) {
                                        Floats4f r44 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 32
                                        u32 v160 = At<u32>(frame, 0x36C);  // warm 32
                                        m648 = v160;  // warm 32
                                        m642 = r44.f0;  // warm 32
                                        m643 = r44.f1;  // warm 32
                                        m644 = r44.f2;  // warm 32
                                        m645 = r44.f3;  // warm 32
                                    } else {
                                        m648 = v159;
                                        m642 = r43.f0;
                                        m643 = r43.f1;
                                        m644 = r43.f2;
                                        m645 = r43.f3;
                                    }
                                    u32 v161 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t87 = (u32)(m648 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t87;
                                    At<u32>(frame, 0x3B4) = v79;
                                    At<f32>(frame, 0x3B8) = t82;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v161 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    At<f32>(frame, 0x88) = t74;
                                    At<f32>(frame, 0x8C) = t81;
                                    At<u32>(frame, 0x90) = 0x0;
                                    Floats4f r45 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v162 = At<u32>(frame, 0x36C);
                                    u32 m656;
                                    if (((v162 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 33
                                        u32 v163 = At<u32>(frame, 0x36C);  // warm 33
                                        m656 = v163;  // warm 33
                                    } else {
                                        m656 = v162;
                                    }
                                    u32 v164 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t88 = (u32)(m656 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t88;
                                    At<u32>(frame, 0x3B4) = v78;
                                    At<f32>(frame, 0x3B8) = t83;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v164 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v165 = At<u64>(frame, 0x40);
                                    u64 v166 = At<u64>(frame, 0x48);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<f32>(frame, 0x88) = t74;
                                    At<u32>(frame, 0x8C) = (u32)v165;
                                    Floats4f r47 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v167 = At<u32>(frame, 0x36C);
                                    u32 m664;
                                    if (((v167 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 34
                                        u32 v168 = At<u32>(frame, 0x36C);  // warm 34
                                        m664 = v168;  // warm 34
                                    } else {
                                        m664 = v167;
                                    }
                                    u32 v169 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t89 = (u32)(m664 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t89;
                                    At<u32>(frame, 0x3B4) = v78;
                                    At<f32>(frame, 0x3B8) = t82;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v169 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v170 = At<u64>(frame, 0x30);
                                    u64 v171 = At<u64>(frame, 0x38);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<u32>(frame, 0x88) = (u32)v170;
                                    At<f32>(frame, 0x8C) = t81;
                                    Floats4f r49 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v172 = At<u32>(frame, 0x36C);
                                    u32 m672;
                                    if (((v172 >> 5) & 1) != 0) {
                                        Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 35
                                        u32 v173 = At<u32>(frame, 0x36C);  // warm 35
                                        m672 = v173;  // warm 35
                                    } else {
                                        m672 = v172;
                                    }
                                    u32 v174 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t90 = (u32)(m672 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t90;
                                    At<u32>(frame, 0x3B4) = 0x3F800000;
                                    At<f32>(frame, 0x3B8) = t83;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v174 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v175 = At<u64>(frame, 0x30);
                                    u64 v176 = At<u64>(frame, 0x38);
                                    u64 v177 = At<u64>(frame, 0x40);
                                    u64 v178 = At<u64>(frame, 0x48);
                                    At<u32>(frame, 0x90) = 0x0;
                                    At<u32>(frame, 0x88) = (u32)v175;
                                    At<u32>(frame, 0x8C) = (u32)v177;
                                    Floats4f r51 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                    u32 v179 = At<u32>(frame, 0x36C);
                                    u32 m680;
                                    f32 m674;
                                    f32 m675;
                                    f32 m676;
                                    f32 m677;
                                    if (((v179 >> 5) & 1) != 0) {
                                        Floats4f r52 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 36
                                        u32 v180 = At<u32>(frame, 0x36C);  // warm 36
                                        m680 = v180;  // warm 36
                                        m674 = r52.f0;  // warm 36
                                        m675 = r52.f1;  // warm 36
                                        m676 = r52.f2;  // warm 36
                                        m677 = r52.f3;  // warm 36
                                    } else {
                                        m680 = v179;
                                        m674 = r51.f0;
                                        m675 = r51.f1;
                                        m676 = r51.f2;
                                        m677 = r51.f3;
                                    }
                                    u32 v181 = (u32)At<u8>(frame, 0x3C4);
                                    u32 t91 = (u32)(m680 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t91;
                                    At<u32>(frame, 0x3B4) = 0x3F800000;
                                    At<f32>(frame, 0x3B8) = t82;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v181 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u32 v182 = At<u32>(frame, 0x45C);
                                    f32 m706;
                                    f32 m707;
                                    f32 m708;
                                    f32 m709;
                                    if (v182 > 0x35u) {
                                        m706 = m674;
                                        m707 = m675;
                                        m708 = m676;
                                        m709 = m677;
                                    } else {
                                        u64 r53 = Fn_AllocTagged(0xD8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                        u64 v183 = At<u64>(frame, 0x460);
                                        u64 v184 = (u64)(s32)At<u32>(frame, 0x458);
                                        u64 m684;
                                        if ((u32)v184 == 0) {
                                            m684 = v183;
                                        } else {
                                            u64 t92 = (u64)(v184 << 2);
                                            u64 l8 = v183;
                                            u64 l9 = t92;
                                            u64 l10 = r53;
                                            for (;;) {
                                                u32 v185 = At<u32>((void*)l8, 0x0);
                                                u64 t93 = (u64)(l9 - 0x4ull);
                                                At<u32>((void*)l10, 0x0) = v185;
                                                if (l9 != 0x4ull) {
                                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                                    u64 nl9 = t93;
                                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v186 = At<u64>(frame, 0x460);
                                            m684 = v186;
                                        }
                                        f32 m697;
                                        f32 m698;
                                        f32 m699;
                                        f32 m700;
                                        if (m684 != 0) {
                                            u64 v187 = At<u64>(G_710182C348, 0x10);  // warm 37
                                            u64 v188 = At<u64>(G_710182C348, 0);  // warm 37
                                            u64 t94 = (u64)(m684 - v188);  // warm 37
                                            u64 t95 = (u64)(t94 >> 17);  // warm 37
                                            u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);  // warm 37
                                            u64 t97 = (u64)((u8*)v187) + t96;  // warm 37
                                            u64 v189 = At<u64>((void*)t97, 0x0);  // warm 37
                                            u64 v190 = At<u64>(G_710182C368, 0);  // warm 37
                                            u64 t98 = (u64)((v189 == 0x0ull) ? v190 : v189);  // warm 37
                                            f32 m688;  // warm 37
                                            f32 m689;  // warm 37
                                            f32 m690;  // warm 37
                                            f32 m691;  // warm 37
                                            if (t98 == 0) {  // warm 37
                                                m688 = 0.0f;  // warm 37
                                                m689 = 0.0f;  // warm 37
                                                m690 = 0.0f;  // warm 37
                                                m691 = 0.0f;  // warm 37
                                            } else {
                                                u64 v191 = At<u64>((void*)t98, 0x0);  // warm 38
                                                u64 v192 = At<u64>((void*)v191, 0x30);  // warm 38
                                                Floats4f r54 = ((Floats4f (*)(u64, u64))v192)(t98, m684);  // warm 38
                                                m688 = r54.f0;  // warm 38
                                                m689 = r54.f1;  // warm 38
                                                m690 = r54.f2;  // warm 38
                                                m691 = r54.f3;  // warm 38
                                            }
                                            m697 = m688;  // warm 39
                                            m698 = m689;  // warm 39
                                            m699 = m690;  // warm 39
                                            m700 = m691;  // warm 39
                                        } else {
                                            m697 = 0.0f;
                                            m698 = 0.0f;
                                            m699 = 0.0f;
                                            m700 = 0.0f;
                                        }
                                        At<u64>(frame, 0x460) = r53;
                                        At<u32>(frame, 0x45C) = 0x36;
                                        m706 = m697;
                                        m707 = m698;
                                        m708 = m699;
                                        m709 = m700;
                                    }
                                    Floats4f r55 = Fn_7100159618((frame + 0x368), 0x0, m706, m707, m708, m709);
                                    Floats4f r56 = Fn_7100159618((frame + 0x368), 0x1, r55.f0, r55.f1, r55.f2, r55.f3);
                                    Floats4f r57 = Fn_7100159618((frame + 0x368), 0x2, r56.f0, r56.f1, r56.f2, r56.f3);
                                    Floats4f r58 = Fn_7100159618((frame + 0x368), 0x2, r57.f0, r57.f1, r57.f2, r57.f3);
                                    Floats4f r59 = Fn_7100159618((frame + 0x368), 0x1, r58.f0, r58.f1, r58.f2, r58.f3);
                                    Floats4f r60 = Fn_7100159618((frame + 0x368), 0x3, r59.f0, r59.f1, r59.f2, r59.f3);
                                    Floats4f r61 = Fn_7100159618((frame + 0x368), 0x2, r60.f0, r60.f1, r60.f2, r60.f3);
                                    Floats4f r62 = Fn_7100159618((frame + 0x368), 0x3, r61.f0, r61.f1, r61.f2, r61.f3);
                                    Floats4f r63 = Fn_7100159618((frame + 0x368), 0x4, r62.f0, r62.f1, r62.f2, r62.f3);
                                    Floats4f r64 = Fn_7100159618((frame + 0x368), 0x4, r63.f0, r63.f1, r63.f2, r63.f3);
                                    Floats4f r65 = Fn_7100159618((frame + 0x368), 0x3, r64.f0, r64.f1, r64.f2, r64.f3);
                                    Floats4f r66 = Fn_7100159618((frame + 0x368), 0x5, r65.f0, r65.f1, r65.f2, r65.f3);
                                    Floats4f r67 = Fn_7100159618((frame + 0x368), 0x4, r66.f0, r66.f1, r66.f2, r66.f3);
                                    Floats4f r68 = Fn_7100159618((frame + 0x368), 0x5, r67.f0, r67.f1, r67.f2, r67.f3);
                                    Floats4f r69 = Fn_7100159618((frame + 0x368), 0x6, r68.f0, r68.f1, r68.f2, r68.f3);
                                    Floats4f r70 = Fn_7100159618((frame + 0x368), 0x6, r69.f0, r69.f1, r69.f2, r69.f3);
                                    Floats4f r71 = Fn_7100159618((frame + 0x368), 0x5, r70.f0, r70.f1, r70.f2, r70.f3);
                                    Floats4f r72 = Fn_7100159618((frame + 0x368), 0x7, r71.f0, r71.f1, r71.f2, r71.f3);
                                    Floats4f r73 = Fn_7100159618((frame + 0x368), 0x7, r72.f0, r72.f1, r72.f2, r72.f3);
                                    Floats4f r74 = Fn_7100159618((frame + 0x368), 0x5, r73.f0, r73.f1, r73.f2, r73.f3);
                                    Floats4f r75 = Fn_7100159618((frame + 0x368), 0xE, r74.f0, r74.f1, r74.f2, r74.f3);
                                    Floats4f r76 = Fn_7100159618((frame + 0x368), 0xE, r75.f0, r75.f1, r75.f2, r75.f3);
                                    Floats4f r77 = Fn_7100159618((frame + 0x368), 0x5, r76.f0, r76.f1, r76.f2, r76.f3);
                                    Floats4f r78 = Fn_7100159618((frame + 0x368), 0xC, r77.f0, r77.f1, r77.f2, r77.f3);
                                    Floats4f r79 = Fn_7100159618((frame + 0x368), 0x5, r78.f0, r78.f1, r78.f2, r78.f3);
                                    Floats4f r80 = Fn_7100159618((frame + 0x368), 0x3, r79.f0, r79.f1, r79.f2, r79.f3);
                                    Floats4f r81 = Fn_7100159618((frame + 0x368), 0xC, r80.f0, r80.f1, r80.f2, r80.f3);
                                    Floats4f r82 = Fn_7100159618((frame + 0x368), 0xC, r81.f0, r81.f1, r81.f2, r81.f3);
                                    Floats4f r83 = Fn_7100159618((frame + 0x368), 0x3, r82.f0, r82.f1, r82.f2, r82.f3);
                                    Floats4f r84 = Fn_7100159618((frame + 0x368), 0xA, r83.f0, r83.f1, r83.f2, r83.f3);
                                    Floats4f r85 = Fn_7100159618((frame + 0x368), 0x3, r84.f0, r84.f1, r84.f2, r84.f3);
                                    Floats4f r86 = Fn_7100159618((frame + 0x368), 0x1, r85.f0, r85.f1, r85.f2, r85.f3);
                                    Floats4f r87 = Fn_7100159618((frame + 0x368), 0xA, r86.f0, r86.f1, r86.f2, r86.f3);
                                    Floats4f r88 = Fn_7100159618((frame + 0x368), 0xA, r87.f0, r87.f1, r87.f2, r87.f3);
                                    Floats4f r89 = Fn_7100159618((frame + 0x368), 0x1, r88.f0, r88.f1, r88.f2, r88.f3);
                                    Floats4f r90 = Fn_7100159618((frame + 0x368), 0x8, r89.f0, r89.f1, r89.f2, r89.f3);
                                    Floats4f r91 = Fn_7100159618((frame + 0x368), 0x8, r90.f0, r90.f1, r90.f2, r90.f3);
                                    Floats4f r92 = Fn_7100159618((frame + 0x368), 0x9, r91.f0, r91.f1, r91.f2, r91.f3);
                                    Floats4f r93 = Fn_7100159618((frame + 0x368), 0xA, r92.f0, r92.f1, r92.f2, r92.f3);
                                    Floats4f r94 = Fn_7100159618((frame + 0x368), 0xA, r93.f0, r93.f1, r93.f2, r93.f3);
                                    Floats4f r95 = Fn_7100159618((frame + 0x368), 0x9, r94.f0, r94.f1, r94.f2, r94.f3);
                                    Floats4f r96 = Fn_7100159618((frame + 0x368), 0xB, r95.f0, r95.f1, r95.f2, r95.f3);
                                    Floats4f r97 = Fn_7100159618((frame + 0x368), 0xA, r96.f0, r96.f1, r96.f2, r96.f3);
                                    Floats4f r98 = Fn_7100159618((frame + 0x368), 0xB, r97.f0, r97.f1, r97.f2, r97.f3);
                                    Floats4f r99 = Fn_7100159618((frame + 0x368), 0xC, r98.f0, r98.f1, r98.f2, r98.f3);
                                    Floats4f r100 = Fn_7100159618((frame + 0x368), 0xC, r99.f0, r99.f1, r99.f2, r99.f3);
                                    Floats4f r101 = Fn_7100159618((frame + 0x368), 0xB, r100.f0, r100.f1, r100.f2, r100.f3);
                                    Floats4f r102 = Fn_7100159618((frame + 0x368), 0xD, r101.f0, r101.f1, r101.f2, r101.f3);
                                    Floats4f r103 = Fn_7100159618((frame + 0x368), 0xC, r102.f0, r102.f1, r102.f2, r102.f3);
                                    Floats4f r104 = Fn_7100159618((frame + 0x368), 0xD, r103.f0, r103.f1, r103.f2, r103.f3);
                                    Floats4f r105 = Fn_7100159618((frame + 0x368), 0xE, r104.f0, r104.f1, r104.f2, r104.f3);
                                    Floats4f r106 = Fn_7100159618((frame + 0x368), 0xE, r105.f0, r105.f1, r105.f2, r105.f3);
                                    Floats4f r107 = Fn_7100159618((frame + 0x368), 0xD, r106.f0, r106.f1, r106.f2, r106.f3);
                                    Fn_7100159618((frame + 0x368), 0xF, r107.f0, r107.f1, r107.f2, r107.f3);
                                    u64 v193 = At<u64>(frame, 0x30);
                                    u64 v194 = At<u64>(frame, 0x38);
                                    u64 v195 = At<u64>(frame, 0x40);
                                    u64 v196 = At<u64>(frame, 0x48);
                                    u64 v197 = At<u64>(frame, 0x50);
                                    u64 v198 = At<u64>(frame, 0x58);
                                    u64 t99 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                                    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    u64 v199 = At<u64>(frame, 0x60);
                                    u64 v200 = At<u64>(frame, 0x68);
                                    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), 0), t100, 1);
                                    v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))), 0), t101, 1);
                                    u64 v201 = At<u64>(G_71013BE160, 0);
                                    u64 v202 = At<u64>(G_71013BE160, 0x8);
                                    u64 v203 = At<u64>(G_71013BE2E0, 0);
                                    u64 v204 = At<u64>(G_71013BE2E0, 0x8);
                                    v4f t104 = vminq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v201), vcreate_u64(v202))));
                                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0);
                                    v4f t105 = vmaxq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v203), vcreate_u64(v204))));
                                    v4f t106 = vextq_f32(t105, t105, 2);
                                    v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), 1);
                                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t105), 0);
                                    At<f32>((void*)t99, 0x0) = vgetq_lane_f32(t104, 2);
                                    u64 v205 = At<u64>(frame, 0x350);
                                    u64 v206 = At<u64>(frame, 0x358);
                                    v4f t108 = vsetq_lane_f32(0.0f, t106, 1);
                                    v4f t109 = vcombine_f32(vget_low_f32(vmaxq_f32(t105, t107)), vdup_n_f32(0));
                                    v4f t110 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v205), vcreate_u64(v206))), t102);
                                    At<f32>((void*)t99, 0x0) = vgetq_lane_f32(t110, 2);
                                    v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t108), 0), vreinterpretq_u64_f32(t105), 1));
                                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);
                                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
                                    v4f t112 = vmaxq_f32(t111, t102);
                                    At<f32>(frame, 0x364) = vgetq_lane_f32(t112, 2);
                                    new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                                    new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                                    At<u8>(frame, 0x2B4) = 0x0;
                                    Floats4f r111 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), (u64)((u64)self + 0x148), 0x3, 0x0, 0x36);
                                    u32 v207 = (u32)At<u8>(frame, 0x2E0);
                                    f32 m716;
                                    f32 m717;
                                    f32 m718;
                                    f32 m719;
                                    if (v207 == 0) {
                                        m716 = r111.f0;
                                        m717 = r111.f1;
                                        m718 = r111.f2;
                                        m719 = r111.f3;
                                    } else {
                                        u64 v208 = At<u64>(frame, 0x2B8);
                                        u64 v209 = At<u64>((void*)v208, 0x0);
                                        Floats4f r112 = ((Floats4f (*)(void*))v209)((frame + 0x2B8));
                                        m716 = r112.f0;
                                        m717 = r112.f1;
                                        m718 = r112.f2;
                                        m719 = r112.f3;
                                    }
                                    u32 v210 = (u32)At<u8>(frame, 0x348);
                                    f32 m738;
                                    f32 m739;
                                    f32 m740;
                                    f32 m741;
                                    if (v210 == 0) {
                                        m738 = m716;
                                        m739 = m717;
                                        m740 = m718;
                                        m741 = m719;
                                    } else {
                                        u32 v211 = At<u32>(frame, 0x2E8);
                                        f32 m729;
                                        f32 m730;
                                        f32 m731;
                                        f32 m732;
                                        if ((s32)v211 < (s32)0x1u) {
                                            m729 = m716;
                                            m730 = m717;
                                            m731 = m718;
                                            m732 = m719;
                                        } else {
                                            f32 m723;
                                            f32 m724;
                                            f32 m725;
                                            f32 m726;
                                            u64 l11 = (u64)(u64)(frame + 0x2F0);
                                            u64 l12 = 0x0;
                                            u64 l13 = (u64)(u64)(frame + 0x2F0);
                                            for (;;) {
                                                u64 v212 = At<u64>((void*)l13, 0x0);
                                                u64 v213 = At<u64>((void*)v212, 0x0);
                                                Floats4f r113 = ((Floats4f (*)(u64))v213)(l11);
                                                u64 v214 = (u64)(s32)At<u32>(frame, 0x2E8);
                                                if ((s64)(u64)((u64)l12 + 0x1) < (s64)v214) {
                                                    u64 nl11 = (u64)((u64)l13 + 0x28);
                                                    u64 nl12 = (u64)((u64)l12 + 0x1);
                                                    u64 nl13 = (u64)((u64)l13 + 0x28);
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    m723 = r113.f0;
                                                    m724 = r113.f1;
                                                    m725 = r113.f2;
                                                    m726 = r113.f3;
                                                    break;
                                                }
                                            }
                                            m729 = m723;
                                            m730 = m724;
                                            m731 = m725;
                                            m732 = m726;
                                        }
                                        m738 = m729;
                                        m739 = m730;
                                        m740 = m731;
                                        m741 = m732;
                                    }
                                    u64 v215 = At<u64>(frame, 0x460);
                                    f32 m755;
                                    f32 m756;
                                    f32 m757;
                                    f32 m758;
                                    if (v215 != 0) {
                                        u64 v216 = At<u64>(G_710182C348, 0x10);  // warm 40
                                        u64 v217 = At<u64>(G_710182C348, 0);  // warm 40
                                        u64 t113 = (u64)(v215 - v217);  // warm 40
                                        u64 t114 = (u64)(t113 >> 17);  // warm 40
                                        u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);  // warm 40
                                        u64 t116 = (u64)((u8*)v216) + t115;  // warm 40
                                        u64 v218 = At<u64>((void*)t116, 0x0);  // warm 40
                                        u64 v219 = At<u64>(G_710182C368, 0);  // warm 40
                                        u64 t117 = (u64)((v218 == 0x0ull) ? v219 : v218);  // warm 40
                                        f32 m747;  // warm 40
                                        f32 m748;  // warm 40
                                        f32 m749;  // warm 40
                                        f32 m750;  // warm 40
                                        if (t117 == 0) {  // warm 40
                                            m747 = m738;  // warm 40
                                            m748 = m739;  // warm 40
                                            m749 = m740;  // warm 40
                                            m750 = m741;  // warm 40
                                        } else {
                                            u64 v220 = At<u64>((void*)t117, 0x0);  // warm 41
                                            u64 v221 = At<u64>((void*)v220, 0x30);  // warm 41
                                            Floats4f r114 = ((Floats4f (*)(u64, u64))v221)(t117, v215);  // warm 41
                                            m747 = r114.f0;  // warm 41
                                            m748 = r114.f1;  // warm 41
                                            m749 = r114.f2;  // warm 41
                                            m750 = r114.f3;  // warm 41
                                        }
                                        m755 = m747;  // warm 42
                                        m756 = m748;  // warm 42
                                        m757 = m749;  // warm 42
                                        m758 = m750;  // warm 42
                                    } else {
                                        m755 = m738;
                                        m756 = m739;
                                        m757 = m740;
                                        m758 = m741;
                                    }
                                    u64 v222 = At<u64>(frame, 0x378);
                                    f32 m771;
                                    f32 m772;
                                    f32 m773;
                                    f32 m774;
                                    if (v222 != 0) {
                                        u64 v223 = At<u64>(G_710182C348, 0x10);  // warm 43
                                        u64 v224 = At<u64>(G_710182C348, 0);  // warm 43
                                        u64 t118 = (u64)(v222 - v224);  // warm 43
                                        u64 t119 = (u64)(t118 >> 17);  // warm 43
                                        u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);  // warm 43
                                        u64 t121 = (u64)((u8*)v223) + t120;  // warm 43
                                        u64 v225 = At<u64>((void*)t121, 0x0);  // warm 43
                                        u64 v226 = At<u64>(G_710182C368, 0);  // warm 43
                                        u64 t122 = (u64)((v225 == 0x0ull) ? v226 : v225);  // warm 43
                                        f32 m763;  // warm 43
                                        f32 m764;  // warm 43
                                        f32 m765;  // warm 43
                                        f32 m766;  // warm 43
                                        if (t122 == 0) {  // warm 43
                                            m763 = m755;  // warm 43
                                            m764 = m756;  // warm 43
                                            m765 = m757;  // warm 43
                                            m766 = m758;  // warm 43
                                        } else {
                                            u64 v227 = At<u64>((void*)t122, 0x0);  // warm 44
                                            u64 v228 = At<u64>((void*)v227, 0x30);  // warm 44
                                            Floats4f r115 = ((Floats4f (*)(u64, u64))v228)(t122, v222);  // warm 44
                                            m763 = r115.f0;  // warm 44
                                            m764 = r115.f1;  // warm 44
                                            m765 = r115.f2;  // warm 44
                                            m766 = r115.f3;  // warm 44
                                        }
                                        m771 = m763;  // warm 45
                                        m772 = m764;  // warm 45
                                        m773 = m765;  // warm 45
                                        m774 = m766;  // warm 45
                                    } else {
                                        m771 = m755;
                                        m772 = m756;
                                        m773 = m757;
                                        m774 = m758;
                                    }
                                    Fn_710047FF34((u64)((u64)self + 0x158), (frame + 0x88));
                                    u64 v229 = At<u64>(frame, 0x168);
                                    u32 m780;
                                    u32 t124 = __atomic_sub_fetch((u32*)((u8*)v229 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m780 = t124;
                                    if ((s32)m780 <= (s32)0x0u) {
                                        u64 v230 = At<u64>(frame, 0x168);  // warm 46
                                        u64 v231 = At<u64>((void*)v230, 0x0);  // warm 46
                                        u64 v232 = At<u64>((void*)v231, 0x8);  // warm 46
                                        ((void (*)(u64))v232)(v230);  // warm 46
                                    }
                                    u32 v233 = (u32)At<u8>(frame, 0x158);
                                    if (!(v233 == 0)) {
                                        u64 v234 = At<u64>(frame, 0x130);
                                        u64 v235 = At<u64>((void*)v234, 0x0);
                                        ((void (*)(void*))v235)((frame + 0x130));
                                    }
                                    u32 v236 = (u32)At<u8>(frame, 0x128);
                                    if (!(v236 == 0)) {
                                        u32 v237 = At<u32>(frame, 0xC8);
                                        if (!((s32)v237 < (s32)0x1u)) {
                                            u64 l14 = (u64)(u64)(frame + 0xD0);
                                            u64 l15 = 0x0;
                                            u64 l16 = (u64)(u64)(frame + 0xD0);
                                            for (;;) {
                                                u64 v238 = At<u64>((void*)l16, 0x0);
                                                u64 v239 = At<u64>((void*)v238, 0x0);
                                                ((void (*)(u64))v239)(l14);
                                                u64 v240 = (u64)(s32)At<u32>(frame, 0xC8);
                                                if ((s64)(u64)((u64)l15 + 0x1) < (s64)v240) {
                                                    u64 nl14 = (u64)((u64)l16 + 0x28);
                                                    u64 nl15 = (u64)((u64)l15 + 0x1);
                                                    u64 nl16 = (u64)((u64)l16 + 0x28);
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                goto tail14;
                            }
                            tail11:;
                            {
                                u32 v241 = (u32)self->mUnkB6;
                                u32 v242 = self->mUnkC8;
                                At<void*>(frame, 0x60) = (u8*)self + 0x158;
                                At<u32>(frame, 0x30) = v241;
                                At<void*>(frame, 0x50) = (u8*)self + 0x148;
                                u32 v243 = self->mUnkC0;
                                u32 v244 = self->mUnkC4;
                                At<u32>(frame, 0x40) = v243;
                                u32 t127 = (u32)(v242 * v244);
                                Floats4f r120 = Fn_memset((frame + 0x368), 0x0, 0x104);
                                u32 t128 = (u32)(t127 << 2);
                                u64 t129 = (u64)(s32)t128;
                                At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                                At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                                Floats4f r121 = Fn_OptionalRecordVector_Reserve((frame + 0x370), t129);
                                u64 xj121_0 = JUNK_X(0);
                                u32 v245 = At<u32>(frame, 0x45C);
                                u64 m879;
                                if (v245 >= (t127 << 2)) {
                                    m879 = xj121_0;
                                } else {
                                    u64 t130 = (u64)(t129 << 2);
                                    u64 r122 = Fn_AllocTagged(t130, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                    u64 v246 = At<u64>(frame, 0x460);
                                    u64 v247 = (u64)(s32)At<u32>(frame, 0x458);
                                    u64 m853;
                                    if ((u32)v247 == 0) {
                                        m853 = v246;
                                    } else {
                                        u64 t131 = (u64)(v247 << 2);
                                        u64 l17 = v246;
                                        u64 l18 = t131;
                                        u64 l19 = r122;
                                        for (;;) {
                                            u32 v248 = At<u32>((void*)l17, 0x0);
                                            u64 t132 = (u64)(l18 - 0x4ull);
                                            At<u32>((void*)l19, 0x0) = v248;
                                            if (l18 != 0x4ull) {
                                                u64 nl17 = (u64)((u64)l17 + 0x4);
                                                u64 nl18 = t132;
                                                u64 nl19 = (u64)((u64)l19 + 0x4);
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v249 = At<u64>(frame, 0x460);
                                        m853 = v249;
                                    }
                                    u64 m870;
                                    if (m853 != 0) {
                                        u64 v250 = At<u64>(G_710182C348, 0x10);  // warm 47
                                        u64 v251 = At<u64>(G_710182C348, 0);  // warm 47
                                        u64 t133 = (u64)(m853 - v251);  // warm 47
                                        u64 t134 = (u64)(t133 >> 17);  // warm 47
                                        u64 t135 = (u64)(t134 & 0x7FFFFFFFFFF8ull);  // warm 47
                                        u64 t136 = (u64)((u8*)v250) + t135;  // warm 47
                                        u64 v252 = At<u64>((void*)t136, 0x0);  // warm 47
                                        u64 v253 = At<u64>(G_710182C368, 0);  // warm 47
                                        u64 t137 = (u64)((v252 == 0x0ull) ? v253 : v252);  // warm 47
                                        u64 m861;  // warm 47
                                        if (t137 == 0) {  // warm 47
                                            m861 = t137;  // warm 47
                                        } else {
                                            u64 v254 = At<u64>((void*)t137, 0x0);  // warm 48
                                            u64 v255 = At<u64>((void*)v254, 0x30);  // warm 48
                                            u64 r123 = ((u64 (*)(u64, u64))v255)(t137, m853);  // warm 48
                                            m861 = r123;  // warm 48
                                        }
                                        m870 = m861;  // warm 49
                                    } else {
                                        m870 = r122;
                                    }
                                    At<u64>(frame, 0x460) = r122;
                                    At<u32>(frame, 0x45C) = t128;
                                    m879 = m870;
                                }
                                if (!(t127 == 0)) {
                                    f32 t138 = (f32)(s32)v244;
                                    f32 t139 = (f32)(s32)v242;
                                    u32 t140 = (u32)(t127 - 0x1u);
                                    f32 t141 = 1.0f / t138;
                                    At<void*>(frame, 0x20) = (u8*)self + 0xE8;
                                    At<void*>(frame, 0x28) = (u8*)self + 0xDC;
                                    f32 t142 = 1.0f / t139;
                                    f32 l20 = t138;
                                    u64 l21 = m879;
                                    u64 l22 = 0x0;
                                    u64 l23 = 0x3;
                                    u64 l24 = (u64)t140;
                                    for (;;) {
                                        u32 v256 = self->mUnkC4;
                                        u32 t143 = (u32)(v256 == 0 ? 0 : (u32)l24 / v256);
                                        f32 t144 = (f32)(u32)t143;
                                        u32 v257 = At<u32>(frame, 0x30);
                                        f32 t145 = t142 * t144;
                                        f32 t146 = t142 + t145;
                                        f32 m886;
                                        f32 m885;
                                        if (v257 != 0) {
                                            m886 = t146;  // warm 50
                                            m885 = t145;  // warm 50
                                        } else {
                                            m886 = t145;
                                            m885 = t146;
                                        }
                                        u64 v258 = At<u64>(frame, 0x28);
                                        Floats4f r124 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v258);
                                        u32 v259 = At<u32>(frame, 0x36C);
                                        u32 m893;
                                        f32 m888;
                                        f32 m889;
                                        f32 m890;
                                        if (((v259 >> 5) & 1) != 0) {
                                            Floats4f r125 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 51
                                            u32 v260 = At<u32>(frame, 0x36C);  // warm 51
                                            m893 = v260;  // warm 51
                                            m888 = r125.f1;  // warm 51
                                            m889 = r125.f2;  // warm 51
                                            m890 = r125.f3;  // warm 51
                                        } else {
                                            m893 = v259;
                                            m888 = r124.f1;
                                            m889 = r124.f2;
                                            m890 = r124.f3;
                                        }
                                        u32 t147 = (u32)(v256 == 0 ? 0 : (u32)l22 / v256);
                                        u32 t148 = (u32)(m893 | 0x20u);
                                        At<u32>(frame, 0x470) = 0x1D;
                                        At<u32>(frame, 0x36C) = t148;
                                        u32 v261 = (u32)At<u8>(frame, 0x3C4);
                                        At<f32>(frame, 0x3B8) = m886;
                                        At<u64>(frame, 0x3BC) = 0x0;
                                        u32 t149 = (u32)((u32)l22 - t147 * v256);
                                        f32 t150 = (f32)(u32)t149;
                                        f32 t151 = t141 * t150;
                                        At<f32>(frame, 0x3B4) = t151;
                                        if (!(v261 != 0)) {
                                            At<u8>(frame, 0x3C4) = 0x1;
                                        }
                                        u64 v262 = At<u64>(frame, 0x20);
                                        Floats4f r126 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v262);
                                        u32 v263 = At<u32>(frame, 0x36C);
                                        u32 m900;
                                        f32 m894;
                                        f32 m895;
                                        f32 m896;
                                        f32 m897;
                                        if (((v263 >> 5) & 1) != 0) {
                                            Floats4f r127 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 52
                                            u32 v264 = At<u32>(frame, 0x36C);  // warm 52
                                            m900 = v264;  // warm 52
                                            m894 = r127.f0;  // warm 52
                                            m895 = r127.f1;  // warm 52
                                            m896 = r127.f2;  // warm 52
                                            m897 = r127.f3;  // warm 52
                                        } else {
                                            m900 = v263;
                                            m894 = r126.f0;
                                            m895 = r126.f1;
                                            m896 = r126.f2;
                                            m897 = r126.f3;
                                        }
                                        u32 t152 = (u32)(m900 | 0x20u);
                                        At<u32>(frame, 0x470) = 0x1D;
                                        At<f32>(frame, 0x3B4) = t151;
                                        At<u32>(frame, 0x36C) = t152;
                                        u32 v265 = (u32)At<u8>(frame, 0x3C4);
                                        At<f32>(frame, 0x3B8) = m885;
                                        At<u64>(frame, 0x3BC) = 0x0;
                                        if (!(v265 != 0)) {
                                            At<u8>(frame, 0x3C4) = 0x1;
                                        }
                                        Floats4f r128 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0xF4));
                                        u32 v266 = At<u32>(frame, 0x36C);
                                        u32 m907;
                                        f32 m901;
                                        f32 m902;
                                        f32 m903;
                                        f32 m904;
                                        if (((v266 >> 5) & 1) != 0) {
                                            Floats4f r129 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 53
                                            u32 v267 = At<u32>(frame, 0x36C);  // warm 53
                                            m907 = v267;  // warm 53
                                            m901 = r129.f0;  // warm 53
                                            m902 = r129.f1;  // warm 53
                                            m903 = r129.f2;  // warm 53
                                            m904 = r129.f3;  // warm 53
                                        } else {
                                            m907 = v266;
                                            m901 = r128.f0;
                                            m902 = r128.f1;
                                            m903 = r128.f2;
                                            m904 = r128.f3;
                                        }
                                        f32 t153 = t141 + t151;
                                        u32 t154 = (u32)(m907 | 0x20u);
                                        At<u32>(frame, 0x470) = 0x1D;
                                        At<u32>(frame, 0x36C) = t154;
                                        u32 v268 = (u32)At<u8>(frame, 0x3C4);
                                        At<f32>(frame, 0x3B8) = m886;
                                        At<u64>(frame, 0x3BC) = 0x0;
                                        At<f32>(frame, 0x3B4) = t153;
                                        if (!(v268 != 0)) {
                                            At<u8>(frame, 0x3C4) = 0x1;
                                        }
                                        Floats4f r130 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0x100));
                                        u32 v269 = At<u32>(frame, 0x36C);
                                        u32 m914;
                                        f32 m908;
                                        f32 m909;
                                        f32 m910;
                                        f32 m911;
                                        if (((v269 >> 5) & 1) != 0) {
                                            Floats4f r131 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 54
                                            u32 v270 = At<u32>(frame, 0x36C);  // warm 54
                                            m914 = v270;  // warm 54
                                            m908 = r131.f0;  // warm 54
                                            m909 = r131.f1;  // warm 54
                                            m910 = r131.f2;  // warm 54
                                            m911 = r131.f3;  // warm 54
                                        } else {
                                            m914 = v269;
                                            m908 = r130.f0;
                                            m909 = r130.f1;
                                            m910 = r130.f2;
                                            m911 = r130.f3;
                                        }
                                        u32 t155 = (u32)(m914 | 0x20u);
                                        At<u32>(frame, 0x470) = 0x1D;
                                        At<f32>(frame, 0x3B4) = t153;
                                        At<u32>(frame, 0x36C) = t155;
                                        u32 v271 = (u32)At<u8>(frame, 0x3C4);
                                        At<f32>(frame, 0x3B8) = m885;
                                        At<u64>(frame, 0x3BC) = 0x0;
                                        if (!(v271 != 0)) {
                                            At<u8>(frame, 0x3C4) = 0x1;
                                        }
                                        u32 t156 = (u32)((u32)l23 - 0x3u);
                                        Floats4f r132 = Fn_7100159618((frame + 0x368), (u64)t156, m908, m909, m910, m911);
                                        u32 t157 = (u32)((u32)l23 - 0x2u);
                                        Floats4f r133 = Fn_7100159618((frame + 0x368), (u64)t157, r132.f0, r132.f1, r132.f2, r132.f3);
                                        u32 t158 = (u32)((u32)l23 - 0x1u);
                                        Floats4f r134 = Fn_7100159618((frame + 0x368), (u64)t158, r133.f0, r133.f1, r133.f2, r133.f3);
                                        f32 r135 = ((f32 (*)(void*, u64))Fn_7100159618)((frame + 0x368), (u64)(u32)l23);
                                        u64 xj135_0 = JUNK_X(0);
                                        u32 t159 = (u32)((u32)l24 - 0x1u);
                                        u32 t160 = (u32)((u32)l22 + 0x1u);
                                        u32 t161 = (u32)((u32)l23 + 0x4u);
                                        if ((u32)(t159 + 0x1u) != 0) {
                                            f32 nl20 = r135;
                                            u64 nl21 = xj135_0;
                                            u64 nl22 = (u64)t160;
                                            u64 nl23 = (u64)t161;
                                            u64 nl24 = (u64)t159;
                                            l20 = nl20;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u32 v272 = self->mUnkE4;
                                f64 v273 = At<f64>(self, 0xDC);
                                u32 v274 = self->mUnkF0;
                                f64 t162 = __builtin_bit_cast(f64, (u64)v272);
                                f64 t163 = __builtin_bit_cast(f64, (u64)v274);
                                u32 v275 = self->mUnkFC;
                                v4f t164 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t162, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v273, vdupq_n_f64(0), 0))), 1));
                                u64 v276 = At<u64>(G_71013BE160, 0);
                                u64 v277 = At<u64>(G_71013BE160, 0x8);
                                u64 v278 = At<u64>(G_71013BE2E0, 0);
                                u64 v279 = At<u64>(G_71013BE2E0, 0x8);
                                u64 t165 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                                v4f t166 = vminq_f32(t164, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v276), vcreate_u64(v277))));
                                At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t166), 0);
                                v4f t167 = vmaxq_f32(t164, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v278), vcreate_u64(v279))));
                                At<f32>((void*)t165, 0x0) = vgetq_lane_f32(t166, 2);
                                v4f t168 = vextq_f32(t167, t167, 2);
                                f64 v280 = self->mUnkE8;
                                At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t167), 0);
                                v4f t169 = vcombine_f32(vget_low_f32(vmaxq_f32(t167, vreinterpretq_f32_f64(vsetq_lane_f64(v280, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t170 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t163, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v280, vdupq_n_f64(0), 0))), 1));
                                u64 v281 = At<u64>(frame, 0x350);
                                u64 v282 = At<u64>(frame, 0x358);
                                v4f t171 = vsetq_lane_f32(0.0f, t168, 1);
                                At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t169), 0);
                                v4f t172 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v281), vcreate_u64(v282))), t170);
                                f64 t173 = __builtin_bit_cast(f64, (u64)v275);
                                u32 v283 = self->mUnk108;
                                v4f t174 = vcombine_f32(vget_low_f32(vmaxq_f32(t171, vreinterpretq_f32_f64(vsetq_lane_f64(t163, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f64 v284 = At<f64>(self, 0xF4);
                                At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t172), 0);
                                At<f32>((void*)t165, 0x0) = vgetq_lane_f32(t172, 2);
                                u64 v285 = At<u64>(frame, 0x350);
                                u64 v286 = At<u64>(frame, 0x358);
                                v4f t175 = vsetq_lane_f32(0.0f, t174, 1);
                                v4f t176 = vcombine_f32(vget_low_f32(vmaxq_f32(t169, vreinterpretq_f32_f64(vsetq_lane_f64(v284, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t177 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v284, vdupq_n_f64(0), 0))), 1));
                                At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t176), 0);
                                v4f t178 = vcombine_f32(vget_low_f32(vmaxq_f32(t175, vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t179 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v285), vcreate_u64(v286))), t177);
                                f64 v287 = At<f64>(self, 0x100);
                                v4f t180 = vsetq_lane_f32(0.0f, t178, 1);
                                v4f t181 = vcombine_f32(vget_low_f32(vmaxq_f32(t176, vreinterpretq_f32_f64(vsetq_lane_f64(v287, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t179), 0);
                                At<f32>((void*)t165, 0x0) = vgetq_lane_f32(t179, 2);
                                v4f t182 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t180), 0), vreinterpretq_u64_f32(t176), 1));
                                f64 t183 = __builtin_bit_cast(f64, (u64)v283);
                                v4f t184 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t183, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v287, vdupq_n_f64(0), 0))), 1));
                                u64 v288 = At<u64>(frame, 0x350);
                                u64 v289 = At<u64>(frame, 0x358);
                                At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t181), 0);
                                v4f t185 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v288), vcreate_u64(v289))), t184);
                                v4f t186 = vmaxq_f32(t182, t184);
                                At<f32>((void*)t165, 0x0) = vgetq_lane_f32(t185, 2);
                                At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t185), 0);
                                At<f32>(frame, 0x364) = vgetq_lane_f32(t186, 2);
                                new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                                new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                                u32 v290 = At<u32>(frame, 0x40);
                                u64 v291 = At<u64>(frame, 0x50);
                                At<u8>(frame, 0x2B4) = 0x0;
                                u32 t187 = (u32)(v290 << 2);
                                Floats4f r138 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), v291, 0x4, (u64)t187, 0x4);
                                u32 v292 = (u32)At<u8>(frame, 0x2E0);
                                f32 m950;
                                f32 m951;
                                f32 m952;
                                f32 m953;
                                if (v292 == 0) {
                                    m950 = r138.f0;
                                    m951 = r138.f1;
                                    m952 = r138.f2;
                                    m953 = r138.f3;
                                } else {
                                    u64 v293 = At<u64>(frame, 0x2B8);
                                    u64 v294 = At<u64>((void*)v293, 0x0);
                                    Floats4f r139 = ((Floats4f (*)(void*))v294)((frame + 0x2B8));
                                    m950 = r139.f0;
                                    m951 = r139.f1;
                                    m952 = r139.f2;
                                    m953 = r139.f3;
                                }
                                u32 v295 = (u32)At<u8>(frame, 0x348);
                                u64 v296 = At<u64>(frame, 0x60);
                                f32 m972;
                                f32 m973;
                                f32 m974;
                                f32 m975;
                                if (v295 == 0) {
                                    m972 = m950;
                                    m973 = m951;
                                    m974 = m952;
                                    m975 = m953;
                                } else {
                                    u32 v297 = At<u32>(frame, 0x2E8);
                                    f32 m963;
                                    f32 m964;
                                    f32 m965;
                                    f32 m966;
                                    if ((s32)v297 < (s32)0x1u) {
                                        m963 = m950;
                                        m964 = m951;
                                        m965 = m952;
                                        m966 = m953;
                                    } else {
                                        f32 m957;
                                        f32 m958;
                                        f32 m959;
                                        f32 m960;
                                        u64 l25 = (u64)(u64)(frame + 0x2F0);
                                        u64 l26 = 0x0;
                                        u64 l27 = (u64)(u64)(frame + 0x2F0);
                                        for (;;) {
                                            u64 v298 = At<u64>((void*)l27, 0x0);
                                            u64 v299 = At<u64>((void*)v298, 0x0);
                                            Floats4f r140 = ((Floats4f (*)(u64))v299)(l25);
                                            u64 v300 = (u64)(s32)At<u32>(frame, 0x2E8);
                                            if ((s64)(u64)((u64)l26 + 0x1) < (s64)v300) {
                                                u64 nl25 = (u64)((u64)l27 + 0x28);
                                                u64 nl26 = (u64)((u64)l26 + 0x1);
                                                u64 nl27 = (u64)((u64)l27 + 0x28);
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                continue;
                                            } else {
                                                m957 = r140.f0;
                                                m958 = r140.f1;
                                                m959 = r140.f2;
                                                m960 = r140.f3;
                                                break;
                                            }
                                        }
                                        m963 = m957;
                                        m964 = m958;
                                        m965 = m959;
                                        m966 = m960;
                                    }
                                    m972 = m963;
                                    m973 = m964;
                                    m974 = m965;
                                    m975 = m966;
                                }
                                u64 v301 = At<u64>(frame, 0x460);
                                f32 m989;
                                f32 m990;
                                f32 m991;
                                f32 m992;
                                if (v301 != 0) {
                                    u64 v302 = At<u64>(G_710182C348, 0x10);  // warm 55
                                    u64 v303 = At<u64>(G_710182C348, 0);  // warm 55
                                    u64 t188 = (u64)(v301 - v303);  // warm 55
                                    u64 t189 = (u64)(t188 >> 17);  // warm 55
                                    u64 t190 = (u64)(t189 & 0x7FFFFFFFFFF8ull);  // warm 55
                                    u64 t191 = (u64)((u8*)v302) + t190;  // warm 55
                                    u64 v304 = At<u64>((void*)t191, 0x0);  // warm 55
                                    u64 v305 = At<u64>(G_710182C368, 0);  // warm 55
                                    u64 t192 = (u64)((v304 == 0x0ull) ? v305 : v304);  // warm 55
                                    f32 m981;  // warm 55
                                    f32 m982;  // warm 55
                                    f32 m983;  // warm 55
                                    f32 m984;  // warm 55
                                    if (t192 == 0) {  // warm 55
                                        m981 = m972;  // warm 55
                                        m982 = m973;  // warm 55
                                        m983 = m974;  // warm 55
                                        m984 = m975;  // warm 55
                                    } else {
                                        u64 v306 = At<u64>((void*)t192, 0x0);  // warm 56
                                        u64 v307 = At<u64>((void*)v306, 0x30);  // warm 56
                                        Floats4f r141 = ((Floats4f (*)(u64, u64))v307)(t192, v301);  // warm 56
                                        m981 = r141.f0;  // warm 56
                                        m982 = r141.f1;  // warm 56
                                        m983 = r141.f2;  // warm 56
                                        m984 = r141.f3;  // warm 56
                                    }
                                    m989 = m981;  // warm 57
                                    m990 = m982;  // warm 57
                                    m991 = m983;  // warm 57
                                    m992 = m984;  // warm 57
                                } else {
                                    m989 = m972;
                                    m990 = m973;
                                    m991 = m974;
                                    m992 = m975;
                                }
                                u64 v308 = At<u64>(frame, 0x378);
                                f32 m1005;
                                f32 m1006;
                                f32 m1007;
                                f32 m1008;
                                if (v308 != 0) {
                                    u64 v309 = At<u64>(G_710182C348, 0x10);  // warm 58
                                    u64 v310 = At<u64>(G_710182C348, 0);  // warm 58
                                    u64 t193 = (u64)(v308 - v310);  // warm 58
                                    u64 t194 = (u64)(t193 >> 17);  // warm 58
                                    u64 t195 = (u64)(t194 & 0x7FFFFFFFFFF8ull);  // warm 58
                                    u64 t196 = (u64)((u8*)v309) + t195;  // warm 58
                                    u64 v311 = At<u64>((void*)t196, 0x0);  // warm 58
                                    u64 v312 = At<u64>(G_710182C368, 0);  // warm 58
                                    u64 t197 = (u64)((v311 == 0x0ull) ? v312 : v311);  // warm 58
                                    f32 m997;  // warm 58
                                    f32 m998;  // warm 58
                                    f32 m999;  // warm 58
                                    f32 m1000;  // warm 58
                                    if (t197 == 0) {  // warm 58
                                        m997 = m989;  // warm 58
                                        m998 = m990;  // warm 58
                                        m999 = m991;  // warm 58
                                        m1000 = m992;  // warm 58
                                    } else {
                                        u64 v313 = At<u64>((void*)t197, 0x0);  // warm 59
                                        u64 v314 = At<u64>((void*)v313, 0x30);  // warm 59
                                        Floats4f r142 = ((Floats4f (*)(u64, u64))v314)(t197, v308);  // warm 59
                                        m997 = r142.f0;  // warm 59
                                        m998 = r142.f1;  // warm 59
                                        m999 = r142.f2;  // warm 59
                                        m1000 = r142.f3;  // warm 59
                                    }
                                    m1005 = m997;  // warm 60
                                    m1006 = m998;  // warm 60
                                    m1007 = m999;  // warm 60
                                    m1008 = m1000;  // warm 60
                                } else {
                                    m1005 = m989;
                                    m1006 = m990;
                                    m1007 = m991;
                                    m1008 = m992;
                                }
                                Fn_710047FF34(v296, (frame + 0x88));
                                u64 v315 = At<u64>(frame, 0x168);
                                u32 m1014;
                                u32 t199 = __atomic_sub_fetch((u32*)((u8*)v315 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1014 = t199;
                                if ((s32)m1014 <= (s32)0x0u) {
                                    u64 v316 = At<u64>(frame, 0x168);  // warm 61
                                    u64 v317 = At<u64>((void*)v316, 0x0);  // warm 61
                                    u64 v318 = At<u64>((void*)v317, 0x8);  // warm 61
                                    ((void (*)(u64))v318)(v316);  // warm 61
                                }
                                u32 v319 = (u32)At<u8>(frame, 0x158);
                                if (!(v319 == 0)) {
                                    u64 v320 = At<u64>(frame, 0x130);
                                    u64 v321 = At<u64>((void*)v320, 0x0);
                                    ((void (*)(void*))v321)((frame + 0x130));
                                }
                                u32 v322 = (u32)At<u8>(frame, 0x128);
                                if (!(v322 == 0)) {
                                    u32 v323 = At<u32>(frame, 0xC8);
                                    if (!((s32)v323 < (s32)0x1u)) {
                                        u64 l28 = (u64)(u64)(frame + 0xD0);
                                        u64 l29 = 0x0;
                                        u64 l30 = (u64)(u64)(frame + 0xD0);
                                        for (;;) {
                                            u64 v324 = At<u64>((void*)l30, 0x0);
                                            u64 v325 = At<u64>((void*)v324, 0x0);
                                            ((void (*)(u64))v325)(l28);
                                            u64 v326 = (u64)(s32)At<u32>(frame, 0xC8);
                                            if ((s64)(u64)((u64)l29 + 0x1) < (s64)v326) {
                                                u64 nl28 = (u64)((u64)l30 + 0x28);
                                                u64 nl29 = (u64)((u64)l29 + 0x1);
                                                u64 nl30 = (u64)((u64)l30 + 0x28);
                                                l28 = nl28;
                                                l29 = nl29;
                                                l30 = nl30;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            tail14:;
                            self->mUnk3D8 = 0x4;
                            u32 v327 = (u32)self->mUnk378;
                            u64 m1099;
                            if (!(v327 == 0)) {
                                goto tail15;
                            }
                            {
                                u64 v328 = self->mUnk230;
                                if (v328 == 0) {
                                    self->mUnk378 = 0x1;
                                    goto tail15;
                                }
                                u64 v329 = At<u64>((void*)v328, 0x0);
                                u64 v330 = At<u64>((void*)v329, 0x10);
                                u64 r147 = ((u64 (*)(u64))v330)(v328);
                                u32 t202 = (u32)((u32)r147 & 0x1u);
                                self->mUnk378 = (u8)t202;
                                if ((((u32)r147 >> 0) & 1) != 0) {
                                    goto tail15;
                                }
                                m1099 = r147;
                                goto tail17;
                            }
                            tail15:;
                            {
                                u32 v331 = (u32)self->mUnkAF;
                                u32 v332 = (u32)self->mUnkAE;
                                u32 v333 = (u32)self->mUnkB1;
                                self->mUnk244 = 0x0;
                                u32 v334 = (u32)self->mUnkB0;
                                self->mUnk24C = 0x4;
                                self->mUnk248 = v333;
                                self->mUnk250 = v334;
                                u32 t203 = (u32)((v331 != 0x0u) ? 1 : 0);
                                u32 v335 = (u32)self->mUnkB2;
                                u64 t204 = (u64)(((u64)t203 & 0xFFFFFFFF) << 1);
                                u32 v336 = (u32)self->mUnk12C;
                                u32 v337 = self->mUnk240;
                                u64 t205 = (u64)((v332 == 0x0u) ? t204 : 0x0ull + 1);
                                u64 t206 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)(u32)t205 * (u64)(u64)(u32)0x14u);
                                u32 v338 = (u32)self->mUnkB3;
                                u64 v339 = At<u64>((void*)t206, 0x0);
                                u32 v340 = At<u32>((void*)t206, 0x8);
                                At<u64>(self, 0x26C) = 0x0;
                                self->mUnk274 = (u8)v336;
                                self->mUnk275 = (u8)v336;
                                self->mUnk276 = (u8)v336;
                                u32 t207 = (u32)((v338 == 0x0u) ? 0x2u : 0x9u);
                                u32 t208 = (u32)((v335 == 0x0u) ? t207 : 0x6u);
                                u64 t209 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t208 << 4));
                                self->mUnk260 = v339;
                                self->mUnk268 = v340;
                                u64 t210 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t208 << 4));
                                u64 v341 = At<u64>((void*)t209, 0x4);
                                u32 v342 = At<u32>((void*)t209, 0xC);
                                u64 v343 = At<u64>((void*)t210, 0x4);
                                u32 v344 = At<u32>((void*)t210, 0xC);
                                u32 t211 = (u32)(v337 | 0x81Bu);
                                self->mUnk240 = t211;
                                self->mUnk278 = 0x1FFFFFFFF;
                                self->mUnk280 = t208;
                                f64 v345 = At<f64>(self, 0x354);
                                f64 v346 = self->mUnk360;
                                u32 v347 = self->mUnk35C;
                                u32 v348 = self->mUnk368;
                                At<u64>(self, 0x284) = v343;
                                self->mUnk28C = v344;
                                self->mUnk290 = v341;
                                self->mUnk298 = v342;
                                u64 v349 = At<u64>(G_710182EFA0, 0);
                                u64 v350 = At<u64>(G_710182EFA0, 0x8);
                                At<u64>(frame, 0x50) = __builtin_bit_cast(u64, v345);
                                At<u64>(frame, 0x58) = 0x0;
                                At<u64>(frame, 0x60) = __builtin_bit_cast(u64, v346);
                                At<u64>(frame, 0x68) = 0x0;
                                At<u64>(self, 0x29C) = v349;
                                At<u64>(self, 0x2A4) = v350;
                                self->mUnk2AC = 0xFFFFFFFF;
                                u64 v351 = self->mUnk00;
                                u64 v352 = At<u64>((void*)v351, 0xB0);
                                u64 r148 = ((u64 (*)(void*, f64, f64))v352)(self, v346, v345);
                                u64 t212 = (u64)((u64)v347 | 0x3F80000000000000ull);
                                u64 t213 = (u64)((u64)v348 | 0x3F80000000000000ull);
                                f64 t214 = __builtin_bit_cast(f64, t212);
                                u64 v353 = At<u64>(frame, 0x50);
                                u64 v354 = At<u64>(frame, 0x58);
                                u64 v355 = At<u64>(frame, 0x60);
                                u64 v356 = At<u64>(frame, 0x68);
                                f64 t215 = __builtin_bit_cast(f64, t213);
                                v4f t216 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t214, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v353), vcreate_u64(v354)))), 1));
                                v4f t217 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t215, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v355), vcreate_u64(v356)))), 1));
                                u64 v357 = At<u64>((void*)r148, 0x0);
                                u64 v358 = At<u64>((void*)r148, 0x8);
                                u64 v359 = At<u64>((void*)r148, 0x10);
                                u64 v360 = At<u64>((void*)r148, 0x18);
                                v4f t218 = vmulq_f32(t216, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v357), vcreate_u64(v358))));
                                v4f t219 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v357), vcreate_u64(v358))), t217);
                                v4f t220 = vmulq_f32(t216, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v359), vcreate_u64(v360))));
                                u64 v361 = At<u64>((void*)r148, 0x20);
                                u64 v362 = At<u64>((void*)r148, 0x28);
                                v4f t221 = vmulq_f32(t217, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v359), vcreate_u64(v360))));
                                self->mUnk3DE = 0x1;
                                self->mUnk3D8 = 0x5;
                                v4f t222 = vmulq_f32(t216, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v361), vcreate_u64(v362))));
                                v4f t223 = vmulq_f32(t217, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v361), vcreate_u64(v362))));
                                v4f t224 = vminq_f32(t218, t219);
                                v4f t225 = vmaxq_f32(t218, t219);
                                v4f t226 = vminq_f32(t220, t221);
                                v4f t227 = vmaxq_f32(t220, t221);
                                v4f t228 = vminq_f32(t222, t223);
                                v4f t229 = vmaxq_f32(t222, t223);
                                v4f t230 = vextq_f32(t224, t224, 2);
                                v4f t231 = vcombine_f32(vget_low_f32(vaddq_f32(t230, t224)), vdup_n_f32(0));
                                v4f t232 = vextq_f32(t225, t225, 2);
                                v4f t233 = vcombine_f32(vget_low_f32(vaddq_f32(t232, t225)), vdup_n_f32(0));
                                v4f t234 = vextq_f32(t226, t226, 2);
                                v4f t235 = vcombine_f32(vpadd_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
                                v4f t236 = vcombine_f32(vget_low_f32(vaddq_f32(t234, t226)), vdup_n_f32(0));
                                v4f t237 = vextq_f32(t227, t227, 2);
                                v4f t238 = vcombine_f32(vpadd_f32(vget_low_f32(t233), vget_low_f32(t233)), vdup_n_f32(0));
                                v4f t239 = vcombine_f32(vget_low_f32(vaddq_f32(t237, t227)), vdup_n_f32(0));
                                v4f t240 = vextq_f32(t228, t228, 2);
                                v4f t241 = vcombine_f32(vpadd_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
                                v4f t242 = vcombine_f32(vget_low_f32(vaddq_f32(t240, t228)), vdup_n_f32(0));
                                v4f t243 = vextq_f32(t229, t229, 2);
                                v4f t244 = vcombine_f32(vpadd_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
                                v4f t245 = vcombine_f32(vget_low_f32(vaddq_f32(t243, t229)), vdup_n_f32(0));
                                v4f t246 = vcombine_f32(vzip1_f32(vget_low_f32(t235), vget_low_f32(t241)), vdup_n_f32(0));
                                v4f t247 = vcombine_f32(vpadd_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
                                v4f t248 = vcombine_f32(vzip1_f32(vget_low_f32(t238), vget_low_f32(t244)), vdup_n_f32(0));
                                self->mUnk388 = vgetq_lane_f64(vreinterpretq_f64_f32(t246), 0);
                                v4f t249 = vcombine_f32(vpadd_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
                                self->mUnk390 = vgetq_lane_f32(t247, 0);
                                At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t248), 0);
                                self->mUnk39C = vgetq_lane_f32(t249, 0);
                                m1099 = r148;
                            }
                            tail17:;
                            m1114 = m1099;
                        }
                        tail10:;
                        m1143 = m1114;
                    }
                    m1180 = m1143;
                }
                tail2:;
                m3879 = m1180;
            }
            break;
        case 1:
            {
                u64 v363 = At<u64>(a1, 0x0);
                u64 m1270;
                u64 m1291;
                u64 m1290;
                f32 m1254;
                f32 m1272;
                f32 m1255;
                f32 m1273;
                f32 m1256;
                f32 m1274;
                f32 m1257;
                f32 m1275;
                f32 m1258;
                f32 m1276;
                f32 m1259;
                f32 m1277;
                f32 m1260;
                f32 m1278;
                f32 m1261;
                f32 m1279;
                u64 m1263;
                u64 m1281;
                u64 m1262;
                u64 m1280;
                if (!(v363 == 0)) {
                    m1270 = v363;
                    m1254 = f0;
                    m1255 = f1;
                    m1256 = f2;
                    m1257 = f3;
                    m1258 = f4;
                    m1259 = f5;
                    m1260 = f6;
                    m1261 = f7;
                    m1263 = (u64)(u64)a1;
                    m1262 = (u64)(u64)self;
                    goto tail18;
                }
                {
                    u32 v364 = (u32)self->mUnk50;
                    u64 m1235;
                    u64 m1253;
                    f32 m1219;
                    f32 m1237;
                    f32 m1220;
                    f32 m1238;
                    f32 m1221;
                    f32 m1239;
                    f32 m1222;
                    f32 m1240;
                    f32 m1223;
                    f32 m1241;
                    f32 m1224;
                    f32 m1242;
                    f32 m1225;
                    f32 m1243;
                    f32 m1226;
                    f32 m1244;
                    u64 m1228;
                    u64 m1246;
                    u64 m1227;
                    u64 m1245;
                    if (v364 == 0) {
                        m1235 = 0x0;
                        m1219 = f0;
                        m1220 = f1;
                        m1221 = f2;
                        m1222 = f3;
                        m1223 = f4;
                        m1224 = f5;
                        m1225 = f6;
                        m1226 = f7;
                        m1228 = (u64)(u64)a1;
                        m1227 = (u64)(u64)self;
                        goto tail19;
                    } else {
                        u32 v365 = (u32)self->mUnk40;
                        f32 m1201;
                        f32 m1202;
                        f32 m1203;
                        f32 m1204;
                        f32 m1205;
                        f32 m1206;
                        f32 m1207;
                        f32 m1208;
                        u64 m1210;
                        u64 m1209;
                        if (v365 != 0) {
                            m1201 = f0;
                            m1202 = f1;
                            m1203 = f2;
                            m1204 = f3;
                            m1205 = f4;
                            m1206 = f5;
                            m1207 = f6;
                            m1208 = f7;
                            m1210 = (u64)(u64)a1;
                            m1209 = (u64)(u64)self;
                        } else {
                            u64 v366 = self->mUnk38;
                            Floats4f r149 = Fn_AcquireAsset(v366);
                            u64 xj149_0 = JUNK_X(0);
                            u64 xj149_1 = JUNK_X(1);
                            self->mUnk40 = 0x1;
                            m1201 = r149.f0;
                            m1202 = r149.f1;
                            m1203 = r149.f2;
                            m1204 = r149.f3;
                            m1205 = 0.0f;
                            m1206 = 0.0f;
                            m1207 = 0.0f;
                            m1208 = 0.0f;
                            m1210 = xj149_1;
                            m1209 = xj149_0;
                        }
                        u64 v367 = self->mUnk48;
                        if (v367 != 0) {
                            m1270 = v367;
                            m1254 = m1201;
                            m1255 = m1202;
                            m1256 = m1203;
                            m1257 = m1204;
                            m1258 = m1205;
                            m1259 = m1206;
                            m1260 = m1207;
                            m1261 = m1208;
                            m1263 = m1210;
                            m1262 = m1209;
                            goto tail18;
                        } else {
                            u64 v368 = self->mUnk38;
                            u64 t250 = __atomic_load_n((u64*)((u8*)v368 + 0x38), __ATOMIC_ACQUIRE);
                            if (t250 == 0) {
                                m1235 = t250;
                                m1219 = m1201;
                                m1220 = m1202;
                                m1221 = m1203;
                                m1222 = m1204;
                                m1223 = m1205;
                                m1224 = m1206;
                                m1225 = m1207;
                                m1226 = m1208;
                                m1228 = m1210;
                                m1227 = (u64)((u64)self + 0x38);
                                goto tail19;
                            } else {
                                u64 v369 = At<u64>((void*)t250, 0x0);
                                if (v369 == 0) {
                                    m1235 = v369;
                                    m1219 = m1201;
                                    m1220 = m1202;
                                    m1221 = m1203;
                                    m1222 = m1204;
                                    m1223 = m1205;
                                    m1224 = m1206;
                                    m1225 = m1207;
                                    m1226 = m1208;
                                    m1228 = m1210;
                                    m1227 = (u64)((u64)self + 0x38);
                                    goto tail19;
                                } else {
                                    Pair2 p150 = Fn_AssetRef_Get((u8*)self + 0x38);
                                    u64 r150 = p150.x;
                                    u64 y150 = p150.y;
                                    u64 v370 = At<u64>((void*)r150, 0x8);
                                    self->mUnk48 = v370;
                                    if (v370 != 0) {
                                        m1270 = v370;
                                        m1254 = 0.0f;
                                        m1255 = 0.0f;
                                        m1256 = 0.0f;
                                        m1257 = 0.0f;
                                        m1258 = 0.0f;
                                        m1259 = 0.0f;
                                        m1260 = 0.0f;
                                        m1261 = 0.0f;
                                        m1263 = y150;
                                        m1262 = r150;
                                        goto tail18;
                                    } else {
                                        m1235 = v370;
                                        m1219 = 0.0f;
                                        m1220 = 0.0f;
                                        m1221 = 0.0f;
                                        m1222 = 0.0f;
                                        m1223 = 0.0f;
                                        m1224 = 0.0f;
                                        m1225 = 0.0f;
                                        m1226 = 0.0f;
                                        m1228 = y150;
                                        m1227 = r150;
                                        goto tail19;
                                    }
                                }
                            }
                        }
                    }
                    tail19:;
                    {
                        m1253 = m1235;
                        m1237 = m1219;
                        m1238 = m1220;
                        m1239 = m1221;
                        m1240 = m1222;
                        m1241 = m1223;
                        m1242 = m1224;
                        m1243 = m1225;
                        m1244 = m1226;
                        m1246 = m1228;
                        m1245 = m1227;
                    }
                    m1291 = 0x0;
                    m1290 = m1253;
                    m1272 = m1237;
                    m1273 = m1238;
                    m1274 = m1239;
                    m1275 = m1240;
                    m1276 = m1241;
                    m1277 = m1242;
                    m1278 = m1243;
                    m1279 = m1244;
                    m1281 = m1246;
                    m1280 = m1245;
                    goto tail23;
                }
                tail18:;
                {
                    u32 v371 = (u32)At<u8>((void*)m1270, 0x24);
                    u32 v372 = At<u32>((void*)m1270, 0x14);
                    u32 v373 = At<u32>((void*)m1270, 0x18);
                    u32 t251 = (u32)(v372 << (v371 & 31));
                    u32 t252 = (u32)(v373 << (v371 & 31));
                    u64 t253 = (u64)((u64)t252 << 32);
                    m1291 = t253;
                    m1290 = (u64)t251;
                    m1272 = m1254;
                    m1273 = m1255;
                    m1274 = m1256;
                    m1275 = m1257;
                    m1276 = m1258;
                    m1277 = m1259;
                    m1278 = m1260;
                    m1279 = m1261;
                    m1281 = m1263;
                    m1280 = m1262;
                }
                tail23:;
                u64 t254 = (u64)(m1291 | m1290);
                u64 t255 = (u64)(m1291 >> 32);
                self->mUnkB8 = t254;
                u32 t256 = (u32)((u32)m1290 | (u32)t255);
                u64 m2272;
                if (t256 == 0) {
                    m2272 = m1280;
                } else {
                    u32 v374 = (u32)self->mUnkD4;
                    if (!(v374 != 0)) {
                        u32 v375 = self->mUnkC4;
                        u32 v376 = self->mUnkC8;
                        u32 t257 = (u32)(v375 == 0 ? 0 : ((s32)(u32)m1290 == (u32)1 << 31 && (s32)v375 == -1) ? (s32)(u32)m1290 : (s32)(u32)m1290 / (s32)v375);
                        self->mUnkD4 = 0x1;
                        u32 t258 = (u32)(v376 == 0 ? 0 : ((s32)(u32)t255 == (u32)1 << 31 && (s32)v376 == -1) ? (s32)(u32)t255 : (s32)(u32)t255 / (s32)v376);
                        u64 t259 = (u64)((u64)t257 | ((u64)t258 << 32));
                        At<u64>(self, 0xCC) = t259;
                    }
                    u32 v377 = (u32)self->mUnk10C;
                    f32 m1307;
                    f32 m1308;
                    f32 m1309;
                    f32 m1310;
                    f32 m1311;
                    f32 m1312;
                    f32 m1313;
                    f32 m1314;
                    u64 m1316;
                    if (v377 != 0) {
                        m1307 = m1272;
                        m1308 = m1273;
                        m1309 = m1274;
                        m1310 = m1275;
                        m1311 = m1276;
                        m1312 = m1277;
                        m1313 = m1278;
                        m1314 = m1279;
                        m1316 = m1281;
                    } else {
                        u32 v378 = self->mUnkC4;
                        u32 v379 = self->mUnkC8;
                        f32 v380 = self->mUnk130;
                        At<u32>(frame, 0x88) = 0x0;
                        u32 t260 = (u32)(v379 * v378);
                        f32 v381 = self->mUnk134;
                        f32 v382 = At<f32>(self, 0xCC);
                        f32 v383 = At<f32>(self, 0xD0);
                        if (!(t260 == 0)) {
                            f32 t261 = (f32)__builtin_bit_cast(s32, v382);
                            f32 t262 = (f32)__builtin_bit_cast(s32, v383);
                            f32 t263 = -(v380 * t261);
                            f32 t264 = -(v381 * t262);
                            f32 t265 = t263 + t261;
                            f32 t266 = t264 + t262;
                            u64 l31 = 0x0;
                            u64 l32 = (u64)t260;
                            for (;;) {
                                u64 t267 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)(s64)(s32)(u32)l31 * (u64)(s64)(s32)0xCu);
                                u32 t268 = (u32)((u32)l32 - 0x1u);
                                At<u32>((void*)t267, 0x8) = 0x0;
                                At<f32>((void*)t267, 0x0) = t263;
                                At<f32>((void*)t267, 0x4) = t264;
                                u64 v384 = (u64)(s32)At<u32>(frame, 0x88);
                                At<u32>(frame, 0x88) = (u32)(u64)((u64)v384 + 0x1);
                                u64 t269 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)((u64)v384 + 0x1) * 0xCull);
                                At<f32>((void*)t269, 0x0) = t263;
                                At<f32>((void*)t269, 0x4) = t266;
                                At<u32>((void*)t269, 0x8) = 0x0;
                                u64 v385 = (u64)(s32)At<u32>(frame, 0x88);
                                At<u32>(frame, 0x88) = (u32)(u64)((u64)v385 + 0x1);
                                u64 t270 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)((u64)v385 + 0x1) * 0xCull);
                                At<f32>((void*)t270, 0x0) = t265;
                                At<f32>((void*)t270, 0x4) = t264;
                                At<u32>((void*)t270, 0x8) = 0x0;
                                u64 v386 = (u64)(s32)At<u32>(frame, 0x88);
                                At<u32>(frame, 0x88) = (u32)(u64)((u64)v386 + 0x1);
                                u64 t271 = (u64)((u64)(u64)((frame + 0x8C)) + (u64)((u64)v386 + 0x1) * 0xCull);
                                At<f32>((void*)t271, 0x0) = t265;
                                At<f32>((void*)t271, 0x4) = t266;
                                At<u32>((void*)t271, 0x8) = 0x0;
                                u32 v387 = At<u32>(frame, 0x88);
                                u32 t272 = (u32)(v387 + 0x1u);
                                At<u32>(frame, 0x88) = t272;
                                if ((u32)l32 != 0x1u) {
                                    u64 nl31 = (u64)t272;
                                    u64 nl32 = (u64)t268;
                                    l31 = nl31;
                                    l32 = nl32;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        Floats4f r151 = Fn_memcpy((u8*)self + 0xD8, (frame + 0x88), 0x30);
                        u64 xj151_1 = JUNK_X(1);
                        u32 v388 = At<u32>(frame, 0xB8);
                        self->mUnk108 = v388;
                        self->mUnk10C = 0x1;
                        m1307 = r151.f0;
                        m1308 = r151.f1;
                        m1309 = r151.f2;
                        m1310 = r151.f3;
                        m1311 = 0.0f;
                        m1312 = 0.0f;
                        m1313 = 0.0f;
                        m1314 = 0.0f;
                        m1316 = xj151_1;
                    }
                    u32 v389 = (u32)self->mUnk70;
                    f32 m1329;
                    f32 m1330;
                    f32 m1331;
                    f32 m1332;
                    f32 m1333;
                    f32 m1334;
                    f32 m1335;
                    f32 m1336;
                    u64 m1338;
                    u64 m2243;
                    if (!(v389 != 0)) {
                        m1329 = m1307;
                        m1330 = m1308;
                        m1331 = m1309;
                        m1332 = m1310;
                        m1333 = m1311;
                        m1334 = m1312;
                        m1335 = m1313;
                        m1336 = m1314;
                        m1338 = m1316;
                        goto tail24;
                    }
                    {
                        u64 r152 = Fn_7100480868((u8*)self + 0x58);
                        u64 m1327;
                        if ((((u32)r152 >> 0) & 1) == 0) {
                            m1327 = r152;
                        } else {
                            u64 v390 = self->mUnk68;
                            Pair2 p153 = Fn_AssetReady75D580_IsReady(v390);
                            u64 r153 = p153.x;
                            u64 y153 = p153.y;
                            if ((((u32)r153 >> 0) & 1) != 0) {
                                m1329 = 0.0f;
                                m1330 = 0.0f;
                                m1331 = 0.0f;
                                m1332 = 0.0f;
                                m1333 = 0.0f;
                                m1334 = 0.0f;
                                m1335 = 0.0f;
                                m1336 = 0.0f;
                                m1338 = y153;
                                goto tail24;
                            }
                            m1327 = r153;
                        }
                        m2243 = m1327;
                        goto tail25;
                    }
                    tail24:;
                    {
                        self->mUnk3D8 = 0x2;
                        u32 v391 = (u32)self->mUnk380;
                        f32 m1441;
                        f32 m1442;
                        f32 m1443;
                        f32 m1444;
                        f32 m1445;
                        f32 m1446;
                        f32 m1447;
                        f32 m1448;
                        u64 m1450;
                        if (v391 != 0) {
                            u64 v392 = self->mUnk238;  // warm 62
                            u32 m1350;  // warm 62
                            u32 t274 = __atomic_sub_fetch((u32*)((u8*)v392 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 62
                            m1350 = t274;  // warm 62
                            f32 m1351;  // warm 62
                            f32 m1352;  // warm 62
                            f32 m1353;  // warm 62
                            f32 m1354;  // warm 62
                            f32 m1355;  // warm 62
                            f32 m1356;  // warm 62
                            f32 m1357;  // warm 62
                            f32 m1358;  // warm 62
                            u64 m1360;  // warm 62
                            if ((s32)m1350 <= (s32)0x0u) {  // warm 62
                                u64 v393 = self->mUnk238;  // warm 62
                                u64 v394 = At<u64>((void*)v393, 0x0);  // warm 62
                                u64 v395 = At<u64>((void*)v394, 0x8);  // warm 62
                                Floats4f r154 = ((Floats4f (*)(u64))v395)(v393);  // warm 62
                                u64 xj154_1 = JUNK_X(1);  // warm 62
                                m1351 = r154.f0;  // warm 62
                                m1352 = r154.f1;  // warm 62
                                m1353 = r154.f2;  // warm 62
                                m1354 = r154.f3;  // warm 62
                                m1355 = 0.0f;  // warm 62
                                m1356 = 0.0f;  // warm 62
                                m1357 = 0.0f;  // warm 62
                                m1358 = 0.0f;  // warm 62
                                m1360 = xj154_1;  // warm 62
                            } else {
                                m1351 = m1329;  // warm 63
                                m1352 = m1330;  // warm 63
                                m1353 = m1331;  // warm 63
                                m1354 = m1332;  // warm 63
                                m1355 = m1333;  // warm 63
                                m1356 = m1334;  // warm 63
                                m1357 = m1335;  // warm 63
                                m1358 = m1336;  // warm 63
                                m1360 = m1338;  // warm 63
                            }
                            u32 v396 = (u32)self->mUnk228;  // warm 64
                            f32 m1371;  // warm 64
                            f32 m1372;  // warm 64
                            f32 m1373;  // warm 64
                            f32 m1374;  // warm 64
                            f32 m1375;  // warm 64
                            f32 m1376;  // warm 64
                            f32 m1377;  // warm 64
                            f32 m1378;  // warm 64
                            u64 m1380;  // warm 64
                            if (v396 == 0) {  // warm 64
                                m1371 = m1351;  // warm 64
                                m1372 = m1352;  // warm 64
                                m1373 = m1353;  // warm 64
                                m1374 = m1354;  // warm 64
                                m1375 = m1355;  // warm 64
                                m1376 = m1356;  // warm 64
                                m1377 = m1357;  // warm 64
                                m1378 = m1358;  // warm 64
                                m1380 = m1360;  // warm 64
                            } else {
                                u64 v397 = self->mUnk200;  // warm 65
                                u64 v398 = At<u64>((void*)v397, 0x0);  // warm 65
                                Floats4f r155 = ((Floats4f (*)(void*))v398)((u8*)self + 0x200);  // warm 65
                                u64 xj155_1 = JUNK_X(1);  // warm 65
                                m1371 = r155.f0;  // warm 65
                                m1372 = r155.f1;  // warm 65
                                m1373 = r155.f2;  // warm 65
                                m1374 = r155.f3;  // warm 65
                                m1375 = 0.0f;  // warm 65
                                m1376 = 0.0f;  // warm 65
                                m1377 = 0.0f;  // warm 65
                                m1378 = 0.0f;  // warm 65
                                m1380 = xj155_1;  // warm 65
                            }
                            u32 v399 = (u32)self->mUnk1F8;  // warm 66
                            f32 m1419;  // warm 66
                            f32 m1420;  // warm 66
                            f32 m1421;  // warm 66
                            f32 m1422;  // warm 66
                            f32 m1423;  // warm 66
                            f32 m1424;  // warm 66
                            f32 m1425;  // warm 66
                            f32 m1426;  // warm 66
                            u64 m1428;  // warm 66
                            if (v399 == 0) {  // warm 66
                                m1419 = m1371;  // warm 66
                                m1420 = m1372;  // warm 66
                                m1421 = m1373;  // warm 66
                                m1422 = m1374;  // warm 66
                                m1423 = m1375;  // warm 66
                                m1424 = m1376;  // warm 66
                                m1425 = m1377;  // warm 66
                                m1426 = m1378;  // warm 66
                                m1428 = m1380;  // warm 66
                            } else {
                                u32 v400 = self->mUnk198;  // warm 67
                                f32 m1397;  // warm 67
                                f32 m1398;  // warm 67
                                f32 m1399;  // warm 67
                                f32 m1400;  // warm 67
                                f32 m1401;  // warm 67
                                f32 m1402;  // warm 67
                                f32 m1403;  // warm 67
                                f32 m1404;  // warm 67
                                u64 m1406;  // warm 67
                                if ((s32)v400 < (s32)0x1u) {  // warm 67
                                    m1397 = m1371;  // warm 67
                                    m1398 = m1372;  // warm 67
                                    m1399 = m1373;  // warm 67
                                    m1400 = m1374;  // warm 67
                                    m1401 = m1375;  // warm 67
                                    m1402 = m1376;  // warm 67
                                    m1403 = m1377;  // warm 67
                                    m1404 = m1378;  // warm 67
                                    m1406 = m1380;  // warm 67
                                } else {
                                    f32 m1391;  // warm 68
                                    f32 m1392;  // warm 68
                                    f32 m1393;  // warm 68
                                    f32 m1394;  // warm 68
                                    u64 m1395;  // warm 68
                                    u64 l33 = (u64)((u64)self + 0x1A0);  // warm 68
                                    u64 l34 = 0x0;  // warm 68
                                    u64 l35 = (u64)((u64)self + 0x1A0);  // warm 68
                                    for (;;) {  // warm 68
                                        u64 v401 = At<u64>((void*)l35, 0x0);  // warm 68
                                        u64 v402 = At<u64>((void*)v401, 0x0);  // warm 68
                                        Floats4f r156 = ((Floats4f (*)(u64))v402)(l33);  // warm 68
                                        u64 xj156_1 = JUNK_X(1);  // warm 68
                                        u64 v403 = (u64)(s32)self->mUnk198;  // warm 68
                                        if ((s64)(u64)((u64)l34 + 0x1) < (s64)v403) {  // warm 68
                                            u64 nl33 = (u64)((u64)l35 + 0x28);  // warm 68
                                            u64 nl34 = (u64)((u64)l34 + 0x1);  // warm 68
                                            u64 nl35 = (u64)((u64)l35 + 0x28);  // warm 68
                                            l33 = nl33;  // warm 68
                                            l34 = nl34;  // warm 68
                                            l35 = nl35;  // warm 68
                                            continue;
                                        } else {
                                            m1391 = r156.f0;  // warm 69
                                            m1392 = r156.f1;  // warm 69
                                            m1393 = r156.f2;  // warm 69
                                            m1394 = r156.f3;  // warm 69
                                            m1395 = xj156_1;  // warm 69
                                            break;
                                        }
                                    }
                                    m1397 = m1391;  // warm 70
                                    m1398 = m1392;  // warm 70
                                    m1399 = m1393;  // warm 70
                                    m1400 = m1394;  // warm 70
                                    m1401 = 0.0f;  // warm 70
                                    m1402 = 0.0f;  // warm 70
                                    m1403 = 0.0f;  // warm 70
                                    m1404 = 0.0f;  // warm 70
                                    m1406 = m1395;  // warm 70
                                }
                                m1419 = m1397;  // warm 71
                                m1420 = m1398;  // warm 71
                                m1421 = m1399;  // warm 71
                                m1422 = m1400;  // warm 71
                                m1423 = m1401;  // warm 71
                                m1424 = m1402;  // warm 71
                                m1425 = m1403;  // warm 71
                                m1426 = m1404;  // warm 71
                                m1428 = m1406;  // warm 71
                            }
                            m1441 = m1419;  // warm 72
                            m1442 = m1420;  // warm 72
                            m1443 = m1421;  // warm 72
                            m1444 = m1422;  // warm 72
                            m1445 = m1423;  // warm 72
                            m1446 = m1424;  // warm 72
                            m1447 = m1425;  // warm 72
                            m1448 = m1426;  // warm 72
                            m1450 = m1428;  // warm 72
                        } else {
                            m1441 = m1329;
                            m1442 = m1330;
                            m1443 = m1331;
                            m1444 = m1332;
                            m1445 = m1333;
                            m1446 = m1334;
                            m1447 = m1335;
                            m1448 = m1336;
                            m1450 = m1338;
                        }
                        u32 v404 = (u32)self->mUnk70;
                        self->mUnk380 = 0x0;
                        u64 m1476;
                        f32 m1463;
                        f32 m1464;
                        f32 m1465;
                        f32 m1466;
                        f32 m1467;
                        f32 m1468;
                        f32 m1469;
                        f32 m1470;
                        if (v404 != 0) {
                            m1476 = 0x0;  // warm 73
                            m1463 = m1441;  // warm 73
                            m1464 = m1442;  // warm 73
                            m1465 = m1443;  // warm 73
                            m1466 = m1444;  // warm 73
                            m1467 = m1445;  // warm 73
                            m1468 = m1446;  // warm 73
                            m1469 = m1447;  // warm 73
                            m1470 = m1448;  // warm 73
                        } else {
                            u64 v405 = At<u64>(a1, 0x0);
                            if (v405 != 0) {
                                At<u64>(frame, 0x88) = 0x0;  // warm 74
                                At<u64>(frame, 0x90) = 0x3F8000003F800000;  // warm 74
                                new ((frame + 0x368)) Result(Fn_7100480A20(a1, (frame + 0x88), (u8*)self + 0x11C));  // warm 74
                            } else {
                                u32 v406 = (u32)self->mUnkAD;
                                if (v406 != 0) {
                                    new ((frame + 0x368)) Result(Fn_71004808E0((u8*)self + 0x38, m1450, (u8*)self + 0x11C));  // warm 75
                                } else {
                                    At<u64>(frame, 0x88) = 0x0;
                                    At<u64>(frame, 0x90) = 0x3F8000003F800000;
                                    new ((frame + 0x368)) Result(Fn_Init4803D0((u8*)self + 0x38, (frame + 0x88), (u8*)self + 0x11C, 0.0f));
                                }
                            }
                            u64 v407 = At<u64>(frame, 0x368);
                            m1476 = v407;
                            m1463 = 0.0f;
                            m1464 = 0.0f;
                            m1465 = 0.0f;
                            m1466 = 0.0f;
                            m1467 = 0.0f;
                            m1468 = 0.0f;
                            m1469 = 0.0f;
                            m1470 = 0.0f;
                        }
                        u64 v408 = self->mUnk148;
                        At<u64>(frame, 0x368) = 0x0;
                        if (!(v408 == m1476)) {
                            u64 v409 = At<u64>(self, 0x150);
                            u32 m1485;
                            u32 t278 = __atomic_sub_fetch((u32*)((u8*)v409 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m1485 = t278;
                            f32 m1486;
                            f32 m1487;
                            f32 m1488;
                            f32 m1489;
                            f32 m1490;
                            f32 m1491;
                            f32 m1492;
                            f32 m1493;
                            if ((s32)m1485 <= (s32)0x0u) {
                                u64 v410 = At<u64>(self, 0x150);  // warm 76
                                u64 v411 = At<u64>((void*)v410, 0x0);  // warm 76
                                u64 v412 = At<u64>((void*)v411, 0x8);  // warm 76
                                Floats4f r160 = ((Floats4f (*)(u64))v412)(v410);  // warm 76
                                m1486 = r160.f0;  // warm 76
                                m1487 = r160.f1;  // warm 76
                                m1488 = r160.f2;  // warm 76
                                m1489 = r160.f3;  // warm 76
                                m1490 = 0.0f;  // warm 76
                                m1491 = 0.0f;  // warm 76
                                m1492 = 0.0f;  // warm 76
                                m1493 = 0.0f;  // warm 76
                            } else {
                                m1486 = m1463;
                                m1487 = m1464;
                                m1488 = m1465;
                                m1489 = m1466;
                                m1490 = m1467;
                                m1491 = m1468;
                                m1492 = m1469;
                                m1493 = m1470;
                            }
                            self->mUnk148 = m1476;
                            if (m1476 == 0) {
                                At<void*>(self, 0x150) = G_7101825338;  // warm 77
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 77
                            } else {
                                u64 r161 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                At<u64>((void*)r161, 0x10) = m1476;
                                At<u32>((void*)r161, 0x8) = 0x1;
                                At<void*>((void*)r161, 0x0) = G_71017846A8;
                                At<u64>(self, 0x150) = r161;
                            }
                            u64 v413 = At<u64>(frame, 0x368);
                            if (!(v413 == 0)) {
                                At<u64>(frame, 0x368) = 0x0;
                                u64 v414 = At<u64>((void*)v413, 0x0);
                                u64 v415 = At<u64>((void*)v414, 0x8);
                                ((void (*)(u64))v415)(v413);
                            }
                        }
                        self->mUnk3D8 = 0x3;
                        u32 v416 = (u32)self->mUnk380;
                        if (v416 != 0) {
                            u64 v417 = self->mUnk238;  // warm 78
                            u32 m1569;  // warm 78
                            u32 t286 = __atomic_sub_fetch((u32*)((u8*)v417 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 78
                            m1569 = t286;  // warm 78
                            if ((s32)m1569 <= (s32)0x0u) {  // warm 78
                                u64 v418 = self->mUnk238;  // warm 78
                                u64 v419 = At<u64>((void*)v418, 0x0);  // warm 78
                                u64 v420 = At<u64>((void*)v419, 0x8);  // warm 78
                                ((void (*)(u64))v420)(v418);  // warm 78
                            }
                            u32 v421 = (u32)self->mUnk228;  // warm 79
                            if (!(v421 == 0)) {  // warm 79
                                u64 v422 = self->mUnk200;  // warm 79
                                u64 v423 = At<u64>((void*)v422, 0x0);  // warm 79
                                ((void (*)(void*))v423)((u8*)self + 0x200);  // warm 79
                            }
                            u32 v424 = (u32)self->mUnk1F8;  // warm 80
                            if (!(v424 == 0)) {  // warm 80
                                u32 v425 = self->mUnk198;  // warm 80
                                if (!((s32)v425 < (s32)0x1u)) {  // warm 80
                                    u64 l36 = (u64)((u64)self + 0x1A0);  // warm 80
                                    u64 l37 = 0x0;  // warm 80
                                    u64 l38 = (u64)((u64)self + 0x1A0);  // warm 80
                                    for (;;) {  // warm 80
                                        u64 v426 = At<u64>((void*)l38, 0x0);  // warm 80
                                        u64 v427 = At<u64>((void*)v426, 0x0);  // warm 80
                                        ((void (*)(u64))v427)(l36);  // warm 80
                                        u64 v428 = (u64)(s32)self->mUnk198;  // warm 80
                                        if ((s64)(u64)((u64)l37 + 0x1) < (s64)v428) {  // warm 80
                                            u64 nl36 = (u64)((u64)l38 + 0x28);  // warm 80
                                            u64 nl37 = (u64)((u64)l37 + 0x1);  // warm 80
                                            u64 nl38 = (u64)((u64)l38 + 0x28);  // warm 80
                                            l36 = nl36;  // warm 80
                                            l37 = nl37;  // warm 80
                                            l38 = nl38;  // warm 80
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        u32 v429 = (u32)self->mUnkB4;
                        self->mUnk380 = 0x0;
                        if (!(v429 != 0)) {
                            goto tail26;
                        }
                        {
                            f32 v430 = self->mUnk110;
                            f32 v431 = self->mUnk114;
                            f32 t289 = v430 + -1.0f;
                            f32 t290 = __builtin_fabsf(t289);
                            f32 v432 = At<f32>(G_71013BEEAC, 0);
                            if (t290 < v432) {
                                f32 t291 = v431 + -1.0f;  // warm 81
                                f32 t292 = __builtin_fabsf(t291);  // warm 81
                                if (t292 < v432) {  // warm 81
                                    goto tail26;  // warm 81
                                } else {
                                    goto tail27;  // warm 82
                                }
                            } else {
                                goto tail27;
                            }
                            tail27:;
                            {
                                u32 v433 = self->mUnk140;
                                f32 t293 = __builtin_fabsf(v430);
                                u32 v434 = self->mUnk138;
                                f32 v435 = self->mUnk144;
                                f32 v436 = self->mUnk13C;
                                At<f32>(frame, 0x28) = v435;
                                f32 t294 = __builtin_bit_cast(f32, v433);
                                f32 t295 = __builtin_bit_cast(f32, v434);
                                f32 t296 = 1.0f - v435;
                                f32 t297 = 1.0f - t294;
                                u32 v437 = (u32)self->mUnkB6;
                                At<f32>(frame, 0x1C) = t296;
                                f32 t298 = t296 + v436;
                                f32 t299 = t297 + t295;
                                f32 t300 = t293 - t299;
                                f32 t301 = (t300 >= 0.0f) ? t293 : t299;
                                f32 t302 = __builtin_fabsf(v431);
                                f32 t303 = -(t301);
                                f32 t304 = (v430 >= 0.0f) ? t301 : t303;
                                f32 t305 = t302 - t298;
                                f32 t306 = (t305 >= 0.0f) ? t302 : t298;
                                f32 v438 = At<f32>(self, 0xE0);
                                f32 t307 = -(t306);
                                f32 t308 = (v431 >= 0.0f) ? t306 : t307;
                                f32 v439 = At<f32>(self, 0xDC);
                                At<f32>(frame, 0x18) = t308;
                                f32 t309 = v436 / t308;
                                At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, v439);
                                At<u64>(frame, 0x58) = 0x0;
                                At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, v438);
                                At<u64>(frame, 0x68) = 0x0;
                                f32 v440 = At<f32>(self, 0x100);
                                f32 v441 = At<f32>(self, 0x104);
                                At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v440);
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, v441);
                                At<u64>(frame, 0x48) = 0x0;
                                f32 v442 = At<f32>(self, 0xCC);
                                f32 v443 = At<f32>(self, 0xD0);
                                f32 t310 = (f32)__builtin_bit_cast(s32, v443);
                                Floats4f r166 = Fn_memset((frame + 0x368), 0x0, 0x104);
                                At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                                At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                                Fn_OptionalRecordVector_Reserve((frame + 0x370), 0x10);
                                u64 v444 = At<u64>(frame, 0x50);
                                u64 v445 = At<u64>(frame, 0x58);
                                u64 v446 = At<u64>(frame, 0x60);
                                u64 v447 = At<u64>(frame, 0x68);
                                At<u32>(frame, 0x90) = 0x0;
                                At<u32>(frame, 0x88) = (u32)v444;
                                At<u32>(frame, 0x8C) = (u32)v446;
                                Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v448 = At<u32>(frame, 0x36C);
                                f32 t311 = (v437 == 0x0u) ? 0.0f : 1.0f;
                                u32 m1689;
                                if (((v448 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 83
                                    u32 v449 = At<u32>(frame, 0x36C);  // warm 83
                                    m1689 = v449;  // warm 83
                                } else {
                                    m1689 = v448;
                                }
                                u64 v450 = At<u64>(frame, 0x60);
                                u64 v451 = At<u64>(frame, 0x68);
                                At<f32>(frame, 0x20) = t310;
                                u32 t312 = (u32)(m1689 | 0x20u);
                                u32 v452 = (u32)At<u8>(frame, 0x3C4);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t312;
                                f32 t313 = __builtin_elementwise_fma(t310, t309, __builtin_bit_cast(f32, (u32)v450));
                                At<u32>(frame, 0x3B4) = 0x0;
                                At<f32>(frame, 0x3B8) = t311;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v452 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u64 v453 = At<u64>(frame, 0x50);
                                u64 v454 = At<u64>(frame, 0x58);
                                f32 t314 = (f32)__builtin_bit_cast(s32, v442);
                                At<u32>(frame, 0x90) = 0x0;
                                f32 t315 = t295 / t304;
                                At<u32>(frame, 0x88) = (u32)v453;
                                At<f32>(frame, 0x8C) = t313;
                                Floats4f r170 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                f32 v455 = At<f32>(frame, 0x28);
                                f32 t316 = (v437 == 0x0u) ? v436 : v455;
                                u32 v456 = At<u32>(frame, 0x36C);
                                u32 m1697;
                                if (((v456 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 84
                                    u32 v457 = At<u32>(frame, 0x36C);  // warm 84
                                    m1697 = v457;  // warm 84
                                } else {
                                    m1697 = v456;
                                }
                                u64 v458 = At<u64>(frame, 0x50);
                                u64 v459 = At<u64>(frame, 0x58);
                                u32 t317 = (u32)(m1697 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                u32 v460 = (u32)At<u8>(frame, 0x3C4);
                                At<u32>(frame, 0x36C) = t317;
                                At<u32>(frame, 0x3B4) = 0x0;
                                f32 t318 = __builtin_elementwise_fma(t314, t315, __builtin_bit_cast(f32, (u32)v458));
                                u64 v461 = At<u64>(frame, 0x60);
                                u64 v462 = At<u64>(frame, 0x68);
                                At<f32>(frame, 0x3B8) = t316;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v460 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                At<f32>(frame, 0x88) = t318;
                                At<u32>(frame, 0x8C) = (u32)v461;
                                At<u32>(frame, 0x90) = 0x0;
                                Floats4f r172 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v463 = At<u32>(frame, 0x36C);
                                u32 m1705;
                                f32 m1700;
                                f32 m1701;
                                f32 m1702;
                                if (((v463 >> 5) & 1) != 0) {
                                    Floats4f r173 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 85
                                    u32 v464 = At<u32>(frame, 0x36C);  // warm 85
                                    m1705 = v464;  // warm 85
                                    m1700 = r173.f1;  // warm 85
                                    m1701 = r173.f2;  // warm 85
                                    m1702 = r173.f3;  // warm 85
                                } else {
                                    m1705 = v463;
                                    m1700 = r172.f1;
                                    m1701 = r172.f2;
                                    m1702 = r172.f3;
                                }
                                f32 t319 = t297 / t304;
                                u32 v465 = (u32)At<u8>(frame, 0x3C4);
                                u32 t320 = (u32)(m1705 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t320;
                                At<u32>(frame, 0x3B4) = v434;
                                At<f32>(frame, 0x3B8) = t311;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v465 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                At<f32>(frame, 0x88) = t318;
                                At<f32>(frame, 0x8C) = t313;
                                At<u32>(frame, 0x90) = 0x0;
                                f32 t321 = 1.0f - t319;
                                Floats4f r174 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v466 = At<u32>(frame, 0x36C);
                                u32 m1713;
                                if (((v466 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 86
                                    u32 v467 = At<u32>(frame, 0x36C);  // warm 86
                                    m1713 = v467;  // warm 86
                                } else {
                                    m1713 = v466;
                                }
                                u64 v468 = At<u64>(frame, 0x50);
                                u64 v469 = At<u64>(frame, 0x58);
                                u32 t322 = (u32)(m1713 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                u32 v470 = (u32)At<u8>(frame, 0x3C4);
                                At<u32>(frame, 0x36C) = t322;
                                At<u32>(frame, 0x3B4) = v434;
                                f32 t323 = __builtin_elementwise_fma(t314, t321, __builtin_bit_cast(f32, (u32)v468));
                                u64 v471 = At<u64>(frame, 0x60);
                                u64 v472 = At<u64>(frame, 0x68);
                                At<f32>(frame, 0x3B8) = t316;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v470 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                At<f32>(frame, 0x88) = t323;
                                At<u32>(frame, 0x8C) = (u32)v471;
                                At<u32>(frame, 0x90) = 0x0;
                                Floats4f r176 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v473 = At<u32>(frame, 0x36C);
                                u32 m1721;
                                f32 m1715;
                                f32 m1716;
                                f32 m1717;
                                f32 m1718;
                                if (((v473 >> 5) & 1) != 0) {
                                    Floats4f r177 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 87
                                    u32 v474 = At<u32>(frame, 0x36C);  // warm 87
                                    m1721 = v474;  // warm 87
                                    m1715 = r177.f0;  // warm 87
                                    m1716 = r177.f1;  // warm 87
                                    m1717 = r177.f2;  // warm 87
                                    m1718 = r177.f3;  // warm 87
                                } else {
                                    m1721 = v473;
                                    m1715 = r176.f0;
                                    m1716 = r176.f1;
                                    m1717 = r176.f2;
                                    m1718 = r176.f3;
                                }
                                u32 v475 = (u32)At<u8>(frame, 0x3C4);
                                u32 t324 = (u32)(m1721 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t324;
                                At<u32>(frame, 0x3B4) = v433;
                                At<f32>(frame, 0x3B8) = t311;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v475 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                At<f32>(frame, 0x88) = t323;
                                At<f32>(frame, 0x8C) = t313;
                                At<u32>(frame, 0x90) = 0x0;
                                Floats4f r178 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v476 = At<u32>(frame, 0x36C);
                                u32 m1729;
                                if (((v476 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 88
                                    u32 v477 = At<u32>(frame, 0x36C);  // warm 88
                                    m1729 = v477;  // warm 88
                                } else {
                                    m1729 = v476;
                                }
                                u32 v478 = (u32)At<u8>(frame, 0x3C4);
                                u32 t325 = (u32)(m1729 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t325;
                                At<u32>(frame, 0x3B4) = v433;
                                At<f32>(frame, 0x3B8) = t316;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v478 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u64 v479 = At<u64>(frame, 0x30);
                                u64 v480 = At<u64>(frame, 0x38);
                                u64 v481 = At<u64>(frame, 0x60);
                                u64 v482 = At<u64>(frame, 0x68);
                                At<u32>(frame, 0x90) = 0x0;
                                At<u32>(frame, 0x88) = (u32)v479;
                                At<u32>(frame, 0x8C) = (u32)v481;
                                Floats4f r180 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v483 = At<u32>(frame, 0x36C);
                                u32 m1737;
                                if (((v483 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 89
                                    u32 v484 = At<u32>(frame, 0x36C);  // warm 89
                                    m1737 = v484;  // warm 89
                                } else {
                                    m1737 = v483;
                                }
                                f32 v485 = At<f32>(frame, 0x18);
                                f32 v486 = At<f32>(frame, 0x1C);
                                u32 t326 = (u32)(m1737 | 0x20u);
                                u32 v487 = (u32)At<u8>(frame, 0x3C4);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t326;
                                At<u32>(frame, 0x3B4) = 0x3F800000;
                                f32 t327 = v486 / v485;
                                At<f32>(frame, 0x3B8) = t311;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v487 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                f32 t328 = 1.0f - t327;
                                u64 v488 = At<u64>(frame, 0x30);
                                u64 v489 = At<u64>(frame, 0x38);
                                At<u32>(frame, 0x90) = 0x0;
                                At<u32>(frame, 0x88) = (u32)v488;
                                At<f32>(frame, 0x8C) = t313;
                                Floats4f r182 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v490 = At<u32>(frame, 0x36C);
                                u32 m1745;
                                if (((v490 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 90
                                    u32 v491 = At<u32>(frame, 0x36C);  // warm 90
                                    m1745 = v491;  // warm 90
                                } else {
                                    m1745 = v490;
                                }
                                u64 v492 = At<u64>(frame, 0x60);
                                u64 v493 = At<u64>(frame, 0x68);
                                u32 t329 = (u32)(m1745 | 0x20u);
                                f32 v494 = At<f32>(frame, 0x20);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t329;
                                u32 v495 = (u32)At<u8>(frame, 0x3C4);
                                At<u32>(frame, 0x3B4) = 0x3F800000;
                                At<f32>(frame, 0x3B8) = t316;
                                f32 t330 = __builtin_elementwise_fma(v494, t328, __builtin_bit_cast(f32, (u32)v492));
                                u64 v496 = At<u64>(frame, 0x50);
                                u64 v497 = At<u64>(frame, 0x58);
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v495 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                At<u32>(frame, 0x88) = (u32)v496;
                                At<f32>(frame, 0x8C) = t330;
                                At<u32>(frame, 0x90) = 0x0;
                                Floats4f r184 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v498 = At<u32>(frame, 0x36C);
                                f32 t331 = (v437 == 0x0u) ? 1.0f : 0.0f;
                                f32 v499 = At<f32>(frame, 0x28);
                                f32 t332 = (v437 == 0x0u) ? v499 : v436;
                                u32 m1753;
                                if (((v498 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 91
                                    u32 v500 = At<u32>(frame, 0x36C);  // warm 91
                                    m1753 = v500;  // warm 91
                                } else {
                                    m1753 = v498;
                                }
                                u32 v501 = (u32)At<u8>(frame, 0x3C4);
                                u32 t333 = (u32)(m1753 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t333;
                                At<u32>(frame, 0x3B4) = 0x0;
                                At<f32>(frame, 0x3B8) = t332;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v501 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u64 v502 = At<u64>(frame, 0x50);
                                u64 v503 = At<u64>(frame, 0x58);
                                u64 v504 = At<u64>(frame, 0x40);
                                u64 v505 = At<u64>(frame, 0x48);
                                At<u32>(frame, 0x90) = 0x0;
                                At<u32>(frame, 0x88) = (u32)v502;
                                At<u32>(frame, 0x8C) = (u32)v504;
                                Floats4f r186 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v506 = At<u32>(frame, 0x36C);
                                u32 m1761;
                                f32 m1755;
                                f32 m1756;
                                f32 m1757;
                                f32 m1758;
                                if (((v506 >> 5) & 1) != 0) {
                                    Floats4f r187 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 92
                                    u32 v507 = At<u32>(frame, 0x36C);  // warm 92
                                    m1761 = v507;  // warm 92
                                    m1755 = r187.f0;  // warm 92
                                    m1756 = r187.f1;  // warm 92
                                    m1757 = r187.f2;  // warm 92
                                    m1758 = r187.f3;  // warm 92
                                } else {
                                    m1761 = v506;
                                    m1755 = r186.f0;
                                    m1756 = r186.f1;
                                    m1757 = r186.f2;
                                    m1758 = r186.f3;
                                }
                                u32 v508 = (u32)At<u8>(frame, 0x3C4);
                                u32 t334 = (u32)(m1761 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t334;
                                At<u32>(frame, 0x3B4) = 0x0;
                                At<f32>(frame, 0x3B8) = t331;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v508 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                At<f32>(frame, 0x88) = t318;
                                At<f32>(frame, 0x8C) = t330;
                                At<u32>(frame, 0x90) = 0x0;
                                Floats4f r188 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v509 = At<u32>(frame, 0x36C);
                                u32 m1769;
                                if (((v509 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 93
                                    u32 v510 = At<u32>(frame, 0x36C);  // warm 93
                                    m1769 = v510;  // warm 93
                                } else {
                                    m1769 = v509;
                                }
                                u32 v511 = (u32)At<u8>(frame, 0x3C4);
                                u32 t335 = (u32)(m1769 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t335;
                                At<u32>(frame, 0x3B4) = v434;
                                At<f32>(frame, 0x3B8) = t332;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v511 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u64 v512 = At<u64>(frame, 0x40);
                                u64 v513 = At<u64>(frame, 0x48);
                                At<u32>(frame, 0x90) = 0x0;
                                At<f32>(frame, 0x88) = t318;
                                At<u32>(frame, 0x8C) = (u32)v512;
                                Floats4f r190 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v514 = At<u32>(frame, 0x36C);
                                u32 m1777;
                                f32 m1771;
                                f32 m1772;
                                f32 m1773;
                                f32 m1774;
                                if (((v514 >> 5) & 1) != 0) {
                                    Floats4f r191 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 94
                                    u32 v515 = At<u32>(frame, 0x36C);  // warm 94
                                    m1777 = v515;  // warm 94
                                    m1771 = r191.f0;  // warm 94
                                    m1772 = r191.f1;  // warm 94
                                    m1773 = r191.f2;  // warm 94
                                    m1774 = r191.f3;  // warm 94
                                } else {
                                    m1777 = v514;
                                    m1771 = r190.f0;
                                    m1772 = r190.f1;
                                    m1773 = r190.f2;
                                    m1774 = r190.f3;
                                }
                                u32 v516 = (u32)At<u8>(frame, 0x3C4);
                                u32 t336 = (u32)(m1777 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t336;
                                At<u32>(frame, 0x3B4) = v434;
                                At<f32>(frame, 0x3B8) = t331;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v516 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                At<f32>(frame, 0x88) = t323;
                                At<f32>(frame, 0x8C) = t330;
                                At<u32>(frame, 0x90) = 0x0;
                                Floats4f r192 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v517 = At<u32>(frame, 0x36C);
                                u32 m1785;
                                if (((v517 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 95
                                    u32 v518 = At<u32>(frame, 0x36C);  // warm 95
                                    m1785 = v518;  // warm 95
                                } else {
                                    m1785 = v517;
                                }
                                u32 v519 = (u32)At<u8>(frame, 0x3C4);
                                u32 t337 = (u32)(m1785 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t337;
                                At<u32>(frame, 0x3B4) = v433;
                                At<f32>(frame, 0x3B8) = t332;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v519 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u64 v520 = At<u64>(frame, 0x40);
                                u64 v521 = At<u64>(frame, 0x48);
                                At<u32>(frame, 0x90) = 0x0;
                                At<f32>(frame, 0x88) = t323;
                                At<u32>(frame, 0x8C) = (u32)v520;
                                Floats4f r194 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v522 = At<u32>(frame, 0x36C);
                                u32 m1793;
                                if (((v522 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 96
                                    u32 v523 = At<u32>(frame, 0x36C);  // warm 96
                                    m1793 = v523;  // warm 96
                                } else {
                                    m1793 = v522;
                                }
                                u32 v524 = (u32)At<u8>(frame, 0x3C4);
                                u32 t338 = (u32)(m1793 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t338;
                                At<u32>(frame, 0x3B4) = v433;
                                At<f32>(frame, 0x3B8) = t331;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v524 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u64 v525 = At<u64>(frame, 0x30);
                                u64 v526 = At<u64>(frame, 0x38);
                                At<u32>(frame, 0x90) = 0x0;
                                At<u32>(frame, 0x88) = (u32)v525;
                                At<f32>(frame, 0x8C) = t330;
                                Floats4f r196 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v527 = At<u32>(frame, 0x36C);
                                u32 m1801;
                                if (((v527 >> 5) & 1) != 0) {
                                    Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 97
                                    u32 v528 = At<u32>(frame, 0x36C);  // warm 97
                                    m1801 = v528;  // warm 97
                                } else {
                                    m1801 = v527;
                                }
                                u32 v529 = (u32)At<u8>(frame, 0x3C4);
                                u32 t339 = (u32)(m1801 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t339;
                                At<u32>(frame, 0x3B4) = 0x3F800000;
                                At<f32>(frame, 0x3B8) = t332;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v529 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u64 v530 = At<u64>(frame, 0x30);
                                u64 v531 = At<u64>(frame, 0x38);
                                u64 v532 = At<u64>(frame, 0x40);
                                u64 v533 = At<u64>(frame, 0x48);
                                At<u32>(frame, 0x90) = 0x0;
                                At<u32>(frame, 0x88) = (u32)v530;
                                At<u32>(frame, 0x8C) = (u32)v532;
                                Floats4f r198 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                                u32 v534 = At<u32>(frame, 0x36C);
                                u32 m1809;
                                f32 m1803;
                                f32 m1804;
                                f32 m1805;
                                f32 m1806;
                                if (((v534 >> 5) & 1) != 0) {
                                    Floats4f r199 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 98
                                    u32 v535 = At<u32>(frame, 0x36C);  // warm 98
                                    m1809 = v535;  // warm 98
                                    m1803 = r199.f0;  // warm 98
                                    m1804 = r199.f1;  // warm 98
                                    m1805 = r199.f2;  // warm 98
                                    m1806 = r199.f3;  // warm 98
                                } else {
                                    m1809 = v534;
                                    m1803 = r198.f0;
                                    m1804 = r198.f1;
                                    m1805 = r198.f2;
                                    m1806 = r198.f3;
                                }
                                u32 v536 = (u32)At<u8>(frame, 0x3C4);
                                u32 t340 = (u32)(m1809 | 0x20u);
                                At<u32>(frame, 0x470) = 0x1D;
                                At<u32>(frame, 0x36C) = t340;
                                At<u32>(frame, 0x3B4) = 0x3F800000;
                                At<f32>(frame, 0x3B8) = t331;
                                At<u64>(frame, 0x3BC) = 0x0;
                                if (!(v536 != 0)) {
                                    At<u8>(frame, 0x3C4) = 0x1;
                                }
                                u32 v537 = At<u32>(frame, 0x45C);
                                f32 m1835;
                                f32 m1836;
                                f32 m1837;
                                f32 m1838;
                                if (v537 > 0x35u) {
                                    m1835 = m1803;
                                    m1836 = m1804;
                                    m1837 = m1805;
                                    m1838 = m1806;
                                } else {
                                    u64 r200 = Fn_AllocTagged(0xD8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                    u64 v538 = At<u64>(frame, 0x460);
                                    u64 v539 = (u64)(s32)At<u32>(frame, 0x458);
                                    u64 m1813;
                                    if ((u32)v539 == 0) {
                                        m1813 = v538;
                                    } else {
                                        u64 t341 = (u64)(v539 << 2);
                                        u64 l39 = v538;
                                        u64 l40 = t341;
                                        u64 l41 = r200;
                                        for (;;) {
                                            u32 v540 = At<u32>((void*)l39, 0x0);
                                            u64 t342 = (u64)(l40 - 0x4ull);
                                            At<u32>((void*)l41, 0x0) = v540;
                                            if (l40 != 0x4ull) {
                                                u64 nl39 = (u64)((u64)l39 + 0x4);
                                                u64 nl40 = t342;
                                                u64 nl41 = (u64)((u64)l41 + 0x4);
                                                l39 = nl39;
                                                l40 = nl40;
                                                l41 = nl41;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v541 = At<u64>(frame, 0x460);
                                        m1813 = v541;
                                    }
                                    f32 m1826;
                                    f32 m1827;
                                    f32 m1828;
                                    f32 m1829;
                                    if (m1813 != 0) {
                                        u64 v542 = At<u64>(G_710182C348, 0x10);  // warm 99
                                        u64 v543 = At<u64>(G_710182C348, 0);  // warm 99
                                        u64 t343 = (u64)(m1813 - v543);  // warm 99
                                        u64 t344 = (u64)(t343 >> 17);  // warm 99
                                        u64 t345 = (u64)(t344 & 0x7FFFFFFFFFF8ull);  // warm 99
                                        u64 t346 = (u64)((u8*)v542) + t345;  // warm 99
                                        u64 v544 = At<u64>((void*)t346, 0x0);  // warm 99
                                        u64 v545 = At<u64>(G_710182C368, 0);  // warm 99
                                        u64 t347 = (u64)((v544 == 0x0ull) ? v545 : v544);  // warm 99
                                        f32 m1817;  // warm 99
                                        f32 m1818;  // warm 99
                                        f32 m1819;  // warm 99
                                        f32 m1820;  // warm 99
                                        if (t347 == 0) {  // warm 99
                                            m1817 = 0.0f;  // warm 99
                                            m1818 = 0.0f;  // warm 99
                                            m1819 = 0.0f;  // warm 99
                                            m1820 = 0.0f;  // warm 99
                                        } else {
                                            u64 v546 = At<u64>((void*)t347, 0x0);  // warm 100
                                            u64 v547 = At<u64>((void*)v546, 0x30);  // warm 100
                                            Floats4f r201 = ((Floats4f (*)(u64, u64))v547)(t347, m1813);  // warm 100
                                            m1817 = r201.f0;  // warm 100
                                            m1818 = r201.f1;  // warm 100
                                            m1819 = r201.f2;  // warm 100
                                            m1820 = r201.f3;  // warm 100
                                        }
                                        m1826 = m1817;  // warm 101
                                        m1827 = m1818;  // warm 101
                                        m1828 = m1819;  // warm 101
                                        m1829 = m1820;  // warm 101
                                    } else {
                                        m1826 = 0.0f;
                                        m1827 = 0.0f;
                                        m1828 = 0.0f;
                                        m1829 = 0.0f;
                                    }
                                    At<u64>(frame, 0x460) = r200;
                                    At<u32>(frame, 0x45C) = 0x36;
                                    m1835 = m1826;
                                    m1836 = m1827;
                                    m1837 = m1828;
                                    m1838 = m1829;
                                }
                                Floats4f r202 = Fn_7100159618((frame + 0x368), 0x0, m1835, m1836, m1837, m1838);
                                Floats4f r203 = Fn_7100159618((frame + 0x368), 0x1, r202.f0, r202.f1, r202.f2, r202.f3);
                                Floats4f r204 = Fn_7100159618((frame + 0x368), 0x2, r203.f0, r203.f1, r203.f2, r203.f3);
                                Floats4f r205 = Fn_7100159618((frame + 0x368), 0x2, r204.f0, r204.f1, r204.f2, r204.f3);
                                Floats4f r206 = Fn_7100159618((frame + 0x368), 0x1, r205.f0, r205.f1, r205.f2, r205.f3);
                                Floats4f r207 = Fn_7100159618((frame + 0x368), 0x3, r206.f0, r206.f1, r206.f2, r206.f3);
                                Floats4f r208 = Fn_7100159618((frame + 0x368), 0x2, r207.f0, r207.f1, r207.f2, r207.f3);
                                Floats4f r209 = Fn_7100159618((frame + 0x368), 0x3, r208.f0, r208.f1, r208.f2, r208.f3);
                                Floats4f r210 = Fn_7100159618((frame + 0x368), 0x4, r209.f0, r209.f1, r209.f2, r209.f3);
                                Floats4f r211 = Fn_7100159618((frame + 0x368), 0x4, r210.f0, r210.f1, r210.f2, r210.f3);
                                Floats4f r212 = Fn_7100159618((frame + 0x368), 0x3, r211.f0, r211.f1, r211.f2, r211.f3);
                                Floats4f r213 = Fn_7100159618((frame + 0x368), 0x5, r212.f0, r212.f1, r212.f2, r212.f3);
                                Floats4f r214 = Fn_7100159618((frame + 0x368), 0x4, r213.f0, r213.f1, r213.f2, r213.f3);
                                Floats4f r215 = Fn_7100159618((frame + 0x368), 0x5, r214.f0, r214.f1, r214.f2, r214.f3);
                                Floats4f r216 = Fn_7100159618((frame + 0x368), 0x6, r215.f0, r215.f1, r215.f2, r215.f3);
                                Floats4f r217 = Fn_7100159618((frame + 0x368), 0x6, r216.f0, r216.f1, r216.f2, r216.f3);
                                Floats4f r218 = Fn_7100159618((frame + 0x368), 0x5, r217.f0, r217.f1, r217.f2, r217.f3);
                                Floats4f r219 = Fn_7100159618((frame + 0x368), 0x7, r218.f0, r218.f1, r218.f2, r218.f3);
                                Floats4f r220 = Fn_7100159618((frame + 0x368), 0x7, r219.f0, r219.f1, r219.f2, r219.f3);
                                Floats4f r221 = Fn_7100159618((frame + 0x368), 0x5, r220.f0, r220.f1, r220.f2, r220.f3);
                                Floats4f r222 = Fn_7100159618((frame + 0x368), 0xE, r221.f0, r221.f1, r221.f2, r221.f3);
                                Floats4f r223 = Fn_7100159618((frame + 0x368), 0xE, r222.f0, r222.f1, r222.f2, r222.f3);
                                Floats4f r224 = Fn_7100159618((frame + 0x368), 0x5, r223.f0, r223.f1, r223.f2, r223.f3);
                                Floats4f r225 = Fn_7100159618((frame + 0x368), 0xC, r224.f0, r224.f1, r224.f2, r224.f3);
                                Floats4f r226 = Fn_7100159618((frame + 0x368), 0x5, r225.f0, r225.f1, r225.f2, r225.f3);
                                Floats4f r227 = Fn_7100159618((frame + 0x368), 0x3, r226.f0, r226.f1, r226.f2, r226.f3);
                                Floats4f r228 = Fn_7100159618((frame + 0x368), 0xC, r227.f0, r227.f1, r227.f2, r227.f3);
                                Floats4f r229 = Fn_7100159618((frame + 0x368), 0xC, r228.f0, r228.f1, r228.f2, r228.f3);
                                Floats4f r230 = Fn_7100159618((frame + 0x368), 0x3, r229.f0, r229.f1, r229.f2, r229.f3);
                                Floats4f r231 = Fn_7100159618((frame + 0x368), 0xA, r230.f0, r230.f1, r230.f2, r230.f3);
                                Floats4f r232 = Fn_7100159618((frame + 0x368), 0x3, r231.f0, r231.f1, r231.f2, r231.f3);
                                Floats4f r233 = Fn_7100159618((frame + 0x368), 0x1, r232.f0, r232.f1, r232.f2, r232.f3);
                                Floats4f r234 = Fn_7100159618((frame + 0x368), 0xA, r233.f0, r233.f1, r233.f2, r233.f3);
                                Floats4f r235 = Fn_7100159618((frame + 0x368), 0xA, r234.f0, r234.f1, r234.f2, r234.f3);
                                Floats4f r236 = Fn_7100159618((frame + 0x368), 0x1, r235.f0, r235.f1, r235.f2, r235.f3);
                                Floats4f r237 = Fn_7100159618((frame + 0x368), 0x8, r236.f0, r236.f1, r236.f2, r236.f3);
                                Floats4f r238 = Fn_7100159618((frame + 0x368), 0x8, r237.f0, r237.f1, r237.f2, r237.f3);
                                Floats4f r239 = Fn_7100159618((frame + 0x368), 0x9, r238.f0, r238.f1, r238.f2, r238.f3);
                                Floats4f r240 = Fn_7100159618((frame + 0x368), 0xA, r239.f0, r239.f1, r239.f2, r239.f3);
                                Floats4f r241 = Fn_7100159618((frame + 0x368), 0xA, r240.f0, r240.f1, r240.f2, r240.f3);
                                Floats4f r242 = Fn_7100159618((frame + 0x368), 0x9, r241.f0, r241.f1, r241.f2, r241.f3);
                                Floats4f r243 = Fn_7100159618((frame + 0x368), 0xB, r242.f0, r242.f1, r242.f2, r242.f3);
                                Floats4f r244 = Fn_7100159618((frame + 0x368), 0xA, r243.f0, r243.f1, r243.f2, r243.f3);
                                Floats4f r245 = Fn_7100159618((frame + 0x368), 0xB, r244.f0, r244.f1, r244.f2, r244.f3);
                                Floats4f r246 = Fn_7100159618((frame + 0x368), 0xC, r245.f0, r245.f1, r245.f2, r245.f3);
                                Floats4f r247 = Fn_7100159618((frame + 0x368), 0xC, r246.f0, r246.f1, r246.f2, r246.f3);
                                Floats4f r248 = Fn_7100159618((frame + 0x368), 0xB, r247.f0, r247.f1, r247.f2, r247.f3);
                                Floats4f r249 = Fn_7100159618((frame + 0x368), 0xD, r248.f0, r248.f1, r248.f2, r248.f3);
                                Floats4f r250 = Fn_7100159618((frame + 0x368), 0xC, r249.f0, r249.f1, r249.f2, r249.f3);
                                Floats4f r251 = Fn_7100159618((frame + 0x368), 0xD, r250.f0, r250.f1, r250.f2, r250.f3);
                                Floats4f r252 = Fn_7100159618((frame + 0x368), 0xE, r251.f0, r251.f1, r251.f2, r251.f3);
                                Floats4f r253 = Fn_7100159618((frame + 0x368), 0xE, r252.f0, r252.f1, r252.f2, r252.f3);
                                Floats4f r254 = Fn_7100159618((frame + 0x368), 0xD, r253.f0, r253.f1, r253.f2, r253.f3);
                                Fn_7100159618((frame + 0x368), 0xF, r254.f0, r254.f1, r254.f2, r254.f3);
                                u64 v548 = At<u64>(frame, 0x30);
                                u64 v549 = At<u64>(frame, 0x38);
                                u64 v550 = At<u64>(frame, 0x40);
                                u64 v551 = At<u64>(frame, 0x48);
                                u64 v552 = At<u64>(frame, 0x50);
                                u64 v553 = At<u64>(frame, 0x58);
                                u64 t348 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                                v4f t349 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v548), vcreate_u64(v549))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t350 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v552), vcreate_u64(v553))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                u64 v554 = At<u64>(frame, 0x60);
                                u64 v555 = At<u64>(frame, 0x68);
                                v4f t351 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v550), vcreate_u64(v551))), 0), t349, 1);
                                v4f t352 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v554), vcreate_u64(v555))), 0), t350, 1);
                                u64 v556 = At<u64>(G_71013BE160, 0);
                                u64 v557 = At<u64>(G_71013BE160, 0x8);
                                u64 v558 = At<u64>(G_71013BE2E0, 0);
                                u64 v559 = At<u64>(G_71013BE2E0, 0x8);
                                v4f t353 = vminq_f32(t352, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v556), vcreate_u64(v557))));
                                At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t353), 0);
                                v4f t354 = vmaxq_f32(t352, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v558), vcreate_u64(v559))));
                                v4f t355 = vextq_f32(t354, t354, 2);
                                v4f t356 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v550), vcreate_u64(v551))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v548), vcreate_u64(v549))), 1);
                                At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t354), 0);
                                At<f32>((void*)t348, 0x0) = vgetq_lane_f32(t353, 2);
                                u64 v560 = At<u64>(frame, 0x350);
                                u64 v561 = At<u64>(frame, 0x358);
                                v4f t357 = vsetq_lane_f32(0.0f, t355, 1);
                                v4f t358 = vcombine_f32(vget_low_f32(vmaxq_f32(t354, t356)), vdup_n_f32(0));
                                v4f t359 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v560), vcreate_u64(v561))), t351);
                                At<f32>((void*)t348, 0x0) = vgetq_lane_f32(t359, 2);
                                v4f t360 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t357), 0), vreinterpretq_u64_f32(t354), 1));
                                At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t359), 0);
                                At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t358), 0);
                                v4f t361 = vmaxq_f32(t360, t351);
                                At<f32>(frame, 0x364) = vgetq_lane_f32(t361, 2);
                                new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                                new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                                At<u8>(frame, 0x2B4) = 0x0;
                                Floats4f r258 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), (u64)((u64)self + 0x148), 0x3, 0x0, 0x36);
                                u32 v562 = (u32)At<u8>(frame, 0x2E0);
                                f32 m1845;
                                f32 m1846;
                                f32 m1847;
                                f32 m1848;
                                if (v562 == 0) {
                                    m1845 = r258.f0;
                                    m1846 = r258.f1;
                                    m1847 = r258.f2;
                                    m1848 = r258.f3;
                                } else {
                                    u64 v563 = At<u64>(frame, 0x2B8);
                                    u64 v564 = At<u64>((void*)v563, 0x0);
                                    Floats4f r259 = ((Floats4f (*)(void*))v564)((frame + 0x2B8));
                                    m1845 = r259.f0;
                                    m1846 = r259.f1;
                                    m1847 = r259.f2;
                                    m1848 = r259.f3;
                                }
                                u32 v565 = (u32)At<u8>(frame, 0x348);
                                f32 m1867;
                                f32 m1868;
                                f32 m1869;
                                f32 m1870;
                                if (v565 == 0) {
                                    m1867 = m1845;
                                    m1868 = m1846;
                                    m1869 = m1847;
                                    m1870 = m1848;
                                } else {
                                    u32 v566 = At<u32>(frame, 0x2E8);
                                    f32 m1858;
                                    f32 m1859;
                                    f32 m1860;
                                    f32 m1861;
                                    if ((s32)v566 < (s32)0x1u) {
                                        m1858 = m1845;
                                        m1859 = m1846;
                                        m1860 = m1847;
                                        m1861 = m1848;
                                    } else {
                                        f32 m1852;
                                        f32 m1853;
                                        f32 m1854;
                                        f32 m1855;
                                        u64 l42 = (u64)(u64)(frame + 0x2F0);
                                        u64 l43 = 0x0;
                                        u64 l44 = (u64)(u64)(frame + 0x2F0);
                                        for (;;) {
                                            u64 v567 = At<u64>((void*)l44, 0x0);
                                            u64 v568 = At<u64>((void*)v567, 0x0);
                                            Floats4f r260 = ((Floats4f (*)(u64))v568)(l42);
                                            u64 v569 = (u64)(s32)At<u32>(frame, 0x2E8);
                                            if ((s64)(u64)((u64)l43 + 0x1) < (s64)v569) {
                                                u64 nl42 = (u64)((u64)l44 + 0x28);
                                                u64 nl43 = (u64)((u64)l43 + 0x1);
                                                u64 nl44 = (u64)((u64)l44 + 0x28);
                                                l42 = nl42;
                                                l43 = nl43;
                                                l44 = nl44;
                                                continue;
                                            } else {
                                                m1852 = r260.f0;
                                                m1853 = r260.f1;
                                                m1854 = r260.f2;
                                                m1855 = r260.f3;
                                                break;
                                            }
                                        }
                                        m1858 = m1852;
                                        m1859 = m1853;
                                        m1860 = m1854;
                                        m1861 = m1855;
                                    }
                                    m1867 = m1858;
                                    m1868 = m1859;
                                    m1869 = m1860;
                                    m1870 = m1861;
                                }
                                u64 v570 = At<u64>(frame, 0x460);
                                f32 m1884;
                                f32 m1885;
                                f32 m1886;
                                f32 m1887;
                                if (v570 != 0) {
                                    u64 v571 = At<u64>(G_710182C348, 0x10);  // warm 102
                                    u64 v572 = At<u64>(G_710182C348, 0);  // warm 102
                                    u64 t362 = (u64)(v570 - v572);  // warm 102
                                    u64 t363 = (u64)(t362 >> 17);  // warm 102
                                    u64 t364 = (u64)(t363 & 0x7FFFFFFFFFF8ull);  // warm 102
                                    u64 t365 = (u64)((u8*)v571) + t364;  // warm 102
                                    u64 v573 = At<u64>((void*)t365, 0x0);  // warm 102
                                    u64 v574 = At<u64>(G_710182C368, 0);  // warm 102
                                    u64 t366 = (u64)((v573 == 0x0ull) ? v574 : v573);  // warm 102
                                    f32 m1876;  // warm 102
                                    f32 m1877;  // warm 102
                                    f32 m1878;  // warm 102
                                    f32 m1879;  // warm 102
                                    if (t366 == 0) {  // warm 102
                                        m1876 = m1867;  // warm 102
                                        m1877 = m1868;  // warm 102
                                        m1878 = m1869;  // warm 102
                                        m1879 = m1870;  // warm 102
                                    } else {
                                        u64 v575 = At<u64>((void*)t366, 0x0);  // warm 103
                                        u64 v576 = At<u64>((void*)v575, 0x30);  // warm 103
                                        Floats4f r261 = ((Floats4f (*)(u64, u64))v576)(t366, v570);  // warm 103
                                        m1876 = r261.f0;  // warm 103
                                        m1877 = r261.f1;  // warm 103
                                        m1878 = r261.f2;  // warm 103
                                        m1879 = r261.f3;  // warm 103
                                    }
                                    m1884 = m1876;  // warm 104
                                    m1885 = m1877;  // warm 104
                                    m1886 = m1878;  // warm 104
                                    m1887 = m1879;  // warm 104
                                } else {
                                    m1884 = m1867;
                                    m1885 = m1868;
                                    m1886 = m1869;
                                    m1887 = m1870;
                                }
                                u64 v577 = At<u64>(frame, 0x378);
                                f32 m1900;
                                f32 m1901;
                                f32 m1902;
                                f32 m1903;
                                if (v577 != 0) {
                                    u64 v578 = At<u64>(G_710182C348, 0x10);  // warm 105
                                    u64 v579 = At<u64>(G_710182C348, 0);  // warm 105
                                    u64 t367 = (u64)(v577 - v579);  // warm 105
                                    u64 t368 = (u64)(t367 >> 17);  // warm 105
                                    u64 t369 = (u64)(t368 & 0x7FFFFFFFFFF8ull);  // warm 105
                                    u64 t370 = (u64)((u8*)v578) + t369;  // warm 105
                                    u64 v580 = At<u64>((void*)t370, 0x0);  // warm 105
                                    u64 v581 = At<u64>(G_710182C368, 0);  // warm 105
                                    u64 t371 = (u64)((v580 == 0x0ull) ? v581 : v580);  // warm 105
                                    f32 m1892;  // warm 105
                                    f32 m1893;  // warm 105
                                    f32 m1894;  // warm 105
                                    f32 m1895;  // warm 105
                                    if (t371 == 0) {  // warm 105
                                        m1892 = m1884;  // warm 105
                                        m1893 = m1885;  // warm 105
                                        m1894 = m1886;  // warm 105
                                        m1895 = m1887;  // warm 105
                                    } else {
                                        u64 v582 = At<u64>((void*)t371, 0x0);  // warm 106
                                        u64 v583 = At<u64>((void*)v582, 0x30);  // warm 106
                                        Floats4f r262 = ((Floats4f (*)(u64, u64))v583)(t371, v577);  // warm 106
                                        m1892 = r262.f0;  // warm 106
                                        m1893 = r262.f1;  // warm 106
                                        m1894 = r262.f2;  // warm 106
                                        m1895 = r262.f3;  // warm 106
                                    }
                                    m1900 = m1892;  // warm 107
                                    m1901 = m1893;  // warm 107
                                    m1902 = m1894;  // warm 107
                                    m1903 = m1895;  // warm 107
                                } else {
                                    m1900 = m1884;
                                    m1901 = m1885;
                                    m1902 = m1886;
                                    m1903 = m1887;
                                }
                                Fn_710047FF34((u64)((u64)self + 0x158), (frame + 0x88));
                                u64 v584 = At<u64>(frame, 0x168);
                                u32 m1909;
                                u32 t373 = __atomic_sub_fetch((u32*)((u8*)v584 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1909 = t373;
                                if ((s32)m1909 <= (s32)0x0u) {
                                    u64 v585 = At<u64>(frame, 0x168);  // warm 108
                                    u64 v586 = At<u64>((void*)v585, 0x0);  // warm 108
                                    u64 v587 = At<u64>((void*)v586, 0x8);  // warm 108
                                    ((void (*)(u64))v587)(v585);  // warm 108
                                }
                                u32 v588 = (u32)At<u8>(frame, 0x158);
                                if (!(v588 == 0)) {
                                    u64 v589 = At<u64>(frame, 0x130);
                                    u64 v590 = At<u64>((void*)v589, 0x0);
                                    ((void (*)(void*))v590)((frame + 0x130));
                                }
                                u32 v591 = (u32)At<u8>(frame, 0x128);
                                if (!(v591 == 0)) {
                                    u32 v592 = At<u32>(frame, 0xC8);
                                    if (!((s32)v592 < (s32)0x1u)) {
                                        u64 l45 = (u64)(u64)(frame + 0xD0);
                                        u64 l46 = 0x0;
                                        u64 l47 = (u64)(u64)(frame + 0xD0);
                                        for (;;) {
                                            u64 v593 = At<u64>((void*)l47, 0x0);
                                            u64 v594 = At<u64>((void*)v593, 0x0);
                                            ((void (*)(u64))v594)(l45);
                                            u64 v595 = (u64)(s32)At<u32>(frame, 0xC8);
                                            if ((s64)(u64)((u64)l46 + 0x1) < (s64)v595) {
                                                u64 nl45 = (u64)((u64)l47 + 0x28);
                                                u64 nl46 = (u64)((u64)l46 + 0x1);
                                                u64 nl47 = (u64)((u64)l47 + 0x28);
                                                l45 = nl45;
                                                l46 = nl46;
                                                l47 = nl47;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            goto tail29;
                        }
                        tail26:;
                        {
                            u32 v596 = (u32)self->mUnkB6;
                            u32 v597 = self->mUnkC8;
                            At<void*>(frame, 0x60) = (u8*)self + 0x158;
                            At<u32>(frame, 0x30) = v596;
                            At<void*>(frame, 0x50) = (u8*)self + 0x148;
                            u32 v598 = self->mUnkC0;
                            u32 v599 = self->mUnkC4;
                            At<u32>(frame, 0x40) = v598;
                            u32 t376 = (u32)(v597 * v599);
                            Floats4f r267 = Fn_memset((frame + 0x368), 0x0, 0x104);
                            u32 t377 = (u32)(t376 << 2);
                            u64 t378 = (u64)(s32)t377;
                            At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                            At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                            Floats4f r268 = Fn_OptionalRecordVector_Reserve((frame + 0x370), t378);
                            u64 xj268_0 = JUNK_X(0);
                            u32 v600 = At<u32>(frame, 0x45C);
                            u64 m2008;
                            if (v600 >= (t376 << 2)) {
                                m2008 = xj268_0;
                            } else {
                                u64 t379 = (u64)(t378 << 2);
                                u64 r269 = Fn_AllocTagged(t379, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                u64 v601 = At<u64>(frame, 0x460);
                                u64 v602 = (u64)(s32)At<u32>(frame, 0x458);
                                u64 m1982;
                                if ((u32)v602 == 0) {
                                    m1982 = v601;
                                } else {
                                    u64 t380 = (u64)(v602 << 2);
                                    u64 l48 = v601;
                                    u64 l49 = t380;
                                    u64 l50 = r269;
                                    for (;;) {
                                        u32 v603 = At<u32>((void*)l48, 0x0);
                                        u64 t381 = (u64)(l49 - 0x4ull);
                                        At<u32>((void*)l50, 0x0) = v603;
                                        if (l49 != 0x4ull) {
                                            u64 nl48 = (u64)((u64)l48 + 0x4);
                                            u64 nl49 = t381;
                                            u64 nl50 = (u64)((u64)l50 + 0x4);
                                            l48 = nl48;
                                            l49 = nl49;
                                            l50 = nl50;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v604 = At<u64>(frame, 0x460);
                                    m1982 = v604;
                                }
                                u64 m1999;
                                if (m1982 != 0) {
                                    u64 v605 = At<u64>(G_710182C348, 0x10);  // warm 109
                                    u64 v606 = At<u64>(G_710182C348, 0);  // warm 109
                                    u64 t382 = (u64)(m1982 - v606);  // warm 109
                                    u64 t383 = (u64)(t382 >> 17);  // warm 109
                                    u64 t384 = (u64)(t383 & 0x7FFFFFFFFFF8ull);  // warm 109
                                    u64 t385 = (u64)((u8*)v605) + t384;  // warm 109
                                    u64 v607 = At<u64>((void*)t385, 0x0);  // warm 109
                                    u64 v608 = At<u64>(G_710182C368, 0);  // warm 109
                                    u64 t386 = (u64)((v607 == 0x0ull) ? v608 : v607);  // warm 109
                                    u64 m1990;  // warm 109
                                    if (t386 == 0) {  // warm 109
                                        m1990 = t386;  // warm 109
                                    } else {
                                        u64 v609 = At<u64>((void*)t386, 0x0);  // warm 110
                                        u64 v610 = At<u64>((void*)v609, 0x30);  // warm 110
                                        u64 r270 = ((u64 (*)(u64, u64))v610)(t386, m1982);  // warm 110
                                        m1990 = r270;  // warm 110
                                    }
                                    m1999 = m1990;  // warm 111
                                } else {
                                    m1999 = r269;
                                }
                                At<u64>(frame, 0x460) = r269;
                                At<u32>(frame, 0x45C) = t377;
                                m2008 = m1999;
                            }
                            if (!(t376 == 0)) {
                                f32 t387 = (f32)(s32)v599;
                                f32 t388 = (f32)(s32)v597;
                                u32 t389 = (u32)(t376 - 0x1u);
                                f32 t390 = 1.0f / t387;
                                At<void*>(frame, 0x20) = (u8*)self + 0xE8;
                                At<void*>(frame, 0x28) = (u8*)self + 0xDC;
                                f32 t391 = 1.0f / t388;
                                f32 l51 = t387;
                                u64 l52 = m2008;
                                u64 l53 = 0x0;
                                u64 l54 = 0x3;
                                u64 l55 = (u64)t389;
                                for (;;) {
                                    u32 v611 = self->mUnkC4;
                                    u32 t392 = (u32)(v611 == 0 ? 0 : (u32)l55 / v611);
                                    f32 t393 = (f32)(u32)t392;
                                    u32 v612 = At<u32>(frame, 0x30);
                                    f32 t394 = t391 * t393;
                                    f32 t395 = t391 + t394;
                                    f32 m2015;
                                    f32 m2014;
                                    if (v612 != 0) {
                                        m2015 = t395;  // warm 112
                                        m2014 = t394;  // warm 112
                                    } else {
                                        m2015 = t394;
                                        m2014 = t395;
                                    }
                                    u64 v613 = At<u64>(frame, 0x28);
                                    Floats4f r271 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v613);
                                    u32 v614 = At<u32>(frame, 0x36C);
                                    u32 m2022;
                                    f32 m2017;
                                    f32 m2018;
                                    f32 m2019;
                                    if (((v614 >> 5) & 1) != 0) {
                                        Floats4f r272 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 113
                                        u32 v615 = At<u32>(frame, 0x36C);  // warm 113
                                        m2022 = v615;  // warm 113
                                        m2017 = r272.f1;  // warm 113
                                        m2018 = r272.f2;  // warm 113
                                        m2019 = r272.f3;  // warm 113
                                    } else {
                                        m2022 = v614;
                                        m2017 = r271.f1;
                                        m2018 = r271.f2;
                                        m2019 = r271.f3;
                                    }
                                    u32 t396 = (u32)(v611 == 0 ? 0 : (u32)l53 / v611);
                                    u32 t397 = (u32)(m2022 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t397;
                                    u32 v616 = (u32)At<u8>(frame, 0x3C4);
                                    At<f32>(frame, 0x3B8) = m2015;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    u32 t398 = (u32)((u32)l53 - t396 * v611);
                                    f32 t399 = (f32)(u32)t398;
                                    f32 t400 = t390 * t399;
                                    At<f32>(frame, 0x3B4) = t400;
                                    if (!(v616 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u64 v617 = At<u64>(frame, 0x20);
                                    Floats4f r273 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v617);
                                    u32 v618 = At<u32>(frame, 0x36C);
                                    u32 m2029;
                                    f32 m2023;
                                    f32 m2024;
                                    f32 m2025;
                                    f32 m2026;
                                    if (((v618 >> 5) & 1) != 0) {
                                        Floats4f r274 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 114
                                        u32 v619 = At<u32>(frame, 0x36C);  // warm 114
                                        m2029 = v619;  // warm 114
                                        m2023 = r274.f0;  // warm 114
                                        m2024 = r274.f1;  // warm 114
                                        m2025 = r274.f2;  // warm 114
                                        m2026 = r274.f3;  // warm 114
                                    } else {
                                        m2029 = v618;
                                        m2023 = r273.f0;
                                        m2024 = r273.f1;
                                        m2025 = r273.f2;
                                        m2026 = r273.f3;
                                    }
                                    u32 t401 = (u32)(m2029 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<f32>(frame, 0x3B4) = t400;
                                    At<u32>(frame, 0x36C) = t401;
                                    u32 v620 = (u32)At<u8>(frame, 0x3C4);
                                    At<f32>(frame, 0x3B8) = m2014;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v620 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    Floats4f r275 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0xF4));
                                    u32 v621 = At<u32>(frame, 0x36C);
                                    u32 m2036;
                                    f32 m2030;
                                    f32 m2031;
                                    f32 m2032;
                                    f32 m2033;
                                    if (((v621 >> 5) & 1) != 0) {
                                        Floats4f r276 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 115
                                        u32 v622 = At<u32>(frame, 0x36C);  // warm 115
                                        m2036 = v622;  // warm 115
                                        m2030 = r276.f0;  // warm 115
                                        m2031 = r276.f1;  // warm 115
                                        m2032 = r276.f2;  // warm 115
                                        m2033 = r276.f3;  // warm 115
                                    } else {
                                        m2036 = v621;
                                        m2030 = r275.f0;
                                        m2031 = r275.f1;
                                        m2032 = r275.f2;
                                        m2033 = r275.f3;
                                    }
                                    f32 t402 = t390 + t400;
                                    u32 t403 = (u32)(m2036 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<u32>(frame, 0x36C) = t403;
                                    u32 v623 = (u32)At<u8>(frame, 0x3C4);
                                    At<f32>(frame, 0x3B8) = m2015;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    At<f32>(frame, 0x3B4) = t402;
                                    if (!(v623 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    Floats4f r277 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0x100));
                                    u32 v624 = At<u32>(frame, 0x36C);
                                    u32 m2043;
                                    f32 m2037;
                                    f32 m2038;
                                    f32 m2039;
                                    f32 m2040;
                                    if (((v624 >> 5) & 1) != 0) {
                                        Floats4f r278 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 116
                                        u32 v625 = At<u32>(frame, 0x36C);  // warm 116
                                        m2043 = v625;  // warm 116
                                        m2037 = r278.f0;  // warm 116
                                        m2038 = r278.f1;  // warm 116
                                        m2039 = r278.f2;  // warm 116
                                        m2040 = r278.f3;  // warm 116
                                    } else {
                                        m2043 = v624;
                                        m2037 = r277.f0;
                                        m2038 = r277.f1;
                                        m2039 = r277.f2;
                                        m2040 = r277.f3;
                                    }
                                    u32 t404 = (u32)(m2043 | 0x20u);
                                    At<u32>(frame, 0x470) = 0x1D;
                                    At<f32>(frame, 0x3B4) = t402;
                                    At<u32>(frame, 0x36C) = t404;
                                    u32 v626 = (u32)At<u8>(frame, 0x3C4);
                                    At<f32>(frame, 0x3B8) = m2014;
                                    At<u64>(frame, 0x3BC) = 0x0;
                                    if (!(v626 != 0)) {
                                        At<u8>(frame, 0x3C4) = 0x1;
                                    }
                                    u32 t405 = (u32)((u32)l54 - 0x3u);
                                    Floats4f r279 = Fn_7100159618((frame + 0x368), (u64)t405, m2037, m2038, m2039, m2040);
                                    u32 t406 = (u32)((u32)l54 - 0x2u);
                                    Floats4f r280 = Fn_7100159618((frame + 0x368), (u64)t406, r279.f0, r279.f1, r279.f2, r279.f3);
                                    u32 t407 = (u32)((u32)l54 - 0x1u);
                                    Floats4f r281 = Fn_7100159618((frame + 0x368), (u64)t407, r280.f0, r280.f1, r280.f2, r280.f3);
                                    f32 r282 = ((f32 (*)(void*, u64))Fn_7100159618)((frame + 0x368), (u64)(u32)l54);
                                    u64 xj282_0 = JUNK_X(0);
                                    u32 t408 = (u32)((u32)l55 - 0x1u);
                                    u32 t409 = (u32)((u32)l53 + 0x1u);
                                    u32 t410 = (u32)((u32)l54 + 0x4u);
                                    if ((u32)(t408 + 0x1u) != 0) {
                                        f32 nl51 = r282;
                                        u64 nl52 = xj282_0;
                                        u64 nl53 = (u64)t409;
                                        u64 nl54 = (u64)t410;
                                        u64 nl55 = (u64)t408;
                                        l51 = nl51;
                                        l52 = nl52;
                                        l53 = nl53;
                                        l54 = nl54;
                                        l55 = nl55;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v627 = self->mUnkE4;
                            f64 v628 = At<f64>(self, 0xDC);
                            u32 v629 = self->mUnkF0;
                            f64 t411 = __builtin_bit_cast(f64, (u64)v627);
                            f64 t412 = __builtin_bit_cast(f64, (u64)v629);
                            u32 v630 = self->mUnkFC;
                            v4f t413 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t411, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v628, vdupq_n_f64(0), 0))), 1));
                            u64 v631 = At<u64>(G_71013BE160, 0);
                            u64 v632 = At<u64>(G_71013BE160, 0x8);
                            u64 v633 = At<u64>(G_71013BE2E0, 0);
                            u64 v634 = At<u64>(G_71013BE2E0, 0x8);
                            u64 t414 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                            v4f t415 = vminq_f32(t413, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v631), vcreate_u64(v632))));
                            At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t415), 0);
                            v4f t416 = vmaxq_f32(t413, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v633), vcreate_u64(v634))));
                            At<f32>((void*)t414, 0x0) = vgetq_lane_f32(t415, 2);
                            v4f t417 = vextq_f32(t416, t416, 2);
                            f64 v635 = self->mUnkE8;
                            At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t416), 0);
                            v4f t418 = vcombine_f32(vget_low_f32(vmaxq_f32(t416, vreinterpretq_f32_f64(vsetq_lane_f64(v635, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t419 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t412, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v635, vdupq_n_f64(0), 0))), 1));
                            u64 v636 = At<u64>(frame, 0x350);
                            u64 v637 = At<u64>(frame, 0x358);
                            v4f t420 = vsetq_lane_f32(0.0f, t417, 1);
                            At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t418), 0);
                            v4f t421 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v636), vcreate_u64(v637))), t419);
                            f64 t422 = __builtin_bit_cast(f64, (u64)v630);
                            u32 v638 = self->mUnk108;
                            v4f t423 = vcombine_f32(vget_low_f32(vmaxq_f32(t420, vreinterpretq_f32_f64(vsetq_lane_f64(t412, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 v639 = At<f64>(self, 0xF4);
                            At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t421), 0);
                            At<f32>((void*)t414, 0x0) = vgetq_lane_f32(t421, 2);
                            u64 v640 = At<u64>(frame, 0x350);
                            u64 v641 = At<u64>(frame, 0x358);
                            v4f t424 = vsetq_lane_f32(0.0f, t423, 1);
                            v4f t425 = vcombine_f32(vget_low_f32(vmaxq_f32(t418, vreinterpretq_f32_f64(vsetq_lane_f64(v639, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t426 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t422, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v639, vdupq_n_f64(0), 0))), 1));
                            At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t425), 0);
                            v4f t427 = vcombine_f32(vget_low_f32(vmaxq_f32(t424, vreinterpretq_f32_f64(vsetq_lane_f64(t422, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t428 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v640), vcreate_u64(v641))), t426);
                            f64 v642 = At<f64>(self, 0x100);
                            v4f t429 = vsetq_lane_f32(0.0f, t427, 1);
                            v4f t430 = vcombine_f32(vget_low_f32(vmaxq_f32(t425, vreinterpretq_f32_f64(vsetq_lane_f64(v642, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t428), 0);
                            At<f32>((void*)t414, 0x0) = vgetq_lane_f32(t428, 2);
                            v4f t431 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t429), 0), vreinterpretq_u64_f32(t425), 1));
                            f64 t432 = __builtin_bit_cast(f64, (u64)v638);
                            v4f t433 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t432, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v642, vdupq_n_f64(0), 0))), 1));
                            u64 v643 = At<u64>(frame, 0x350);
                            u64 v644 = At<u64>(frame, 0x358);
                            At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t430), 0);
                            v4f t434 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v643), vcreate_u64(v644))), t433);
                            v4f t435 = vmaxq_f32(t431, t433);
                            At<f32>((void*)t414, 0x0) = vgetq_lane_f32(t434, 2);
                            At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t434), 0);
                            At<f32>(frame, 0x364) = vgetq_lane_f32(t435, 2);
                            new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                            new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                            u32 v645 = At<u32>(frame, 0x40);
                            u64 v646 = At<u64>(frame, 0x50);
                            At<u8>(frame, 0x2B4) = 0x0;
                            u32 t436 = (u32)(v645 << 2);
                            Floats4f r285 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), v646, 0x4, (u64)t436, 0x4);
                            u32 v647 = (u32)At<u8>(frame, 0x2E0);
                            f32 m2079;
                            f32 m2080;
                            f32 m2081;
                            f32 m2082;
                            if (v647 == 0) {
                                m2079 = r285.f0;
                                m2080 = r285.f1;
                                m2081 = r285.f2;
                                m2082 = r285.f3;
                            } else {
                                u64 v648 = At<u64>(frame, 0x2B8);
                                u64 v649 = At<u64>((void*)v648, 0x0);
                                Floats4f r286 = ((Floats4f (*)(void*))v649)((frame + 0x2B8));
                                m2079 = r286.f0;
                                m2080 = r286.f1;
                                m2081 = r286.f2;
                                m2082 = r286.f3;
                            }
                            u32 v650 = (u32)At<u8>(frame, 0x348);
                            u64 v651 = At<u64>(frame, 0x60);
                            f32 m2101;
                            f32 m2102;
                            f32 m2103;
                            f32 m2104;
                            if (v650 == 0) {
                                m2101 = m2079;
                                m2102 = m2080;
                                m2103 = m2081;
                                m2104 = m2082;
                            } else {
                                u32 v652 = At<u32>(frame, 0x2E8);
                                f32 m2092;
                                f32 m2093;
                                f32 m2094;
                                f32 m2095;
                                if ((s32)v652 < (s32)0x1u) {
                                    m2092 = m2079;
                                    m2093 = m2080;
                                    m2094 = m2081;
                                    m2095 = m2082;
                                } else {
                                    f32 m2086;
                                    f32 m2087;
                                    f32 m2088;
                                    f32 m2089;
                                    u64 l56 = (u64)(u64)(frame + 0x2F0);
                                    u64 l57 = 0x0;
                                    u64 l58 = (u64)(u64)(frame + 0x2F0);
                                    for (;;) {
                                        u64 v653 = At<u64>((void*)l58, 0x0);
                                        u64 v654 = At<u64>((void*)v653, 0x0);
                                        Floats4f r287 = ((Floats4f (*)(u64))v654)(l56);
                                        u64 v655 = (u64)(s32)At<u32>(frame, 0x2E8);
                                        if ((s64)(u64)((u64)l57 + 0x1) < (s64)v655) {
                                            u64 nl56 = (u64)((u64)l58 + 0x28);
                                            u64 nl57 = (u64)((u64)l57 + 0x1);
                                            u64 nl58 = (u64)((u64)l58 + 0x28);
                                            l56 = nl56;
                                            l57 = nl57;
                                            l58 = nl58;
                                            continue;
                                        } else {
                                            m2086 = r287.f0;
                                            m2087 = r287.f1;
                                            m2088 = r287.f2;
                                            m2089 = r287.f3;
                                            break;
                                        }
                                    }
                                    m2092 = m2086;
                                    m2093 = m2087;
                                    m2094 = m2088;
                                    m2095 = m2089;
                                }
                                m2101 = m2092;
                                m2102 = m2093;
                                m2103 = m2094;
                                m2104 = m2095;
                            }
                            u64 v656 = At<u64>(frame, 0x460);
                            f32 m2118;
                            f32 m2119;
                            f32 m2120;
                            f32 m2121;
                            if (v656 != 0) {
                                u64 v657 = At<u64>(G_710182C348, 0x10);  // warm 117
                                u64 v658 = At<u64>(G_710182C348, 0);  // warm 117
                                u64 t437 = (u64)(v656 - v658);  // warm 117
                                u64 t438 = (u64)(t437 >> 17);  // warm 117
                                u64 t439 = (u64)(t438 & 0x7FFFFFFFFFF8ull);  // warm 117
                                u64 t440 = (u64)((u8*)v657) + t439;  // warm 117
                                u64 v659 = At<u64>((void*)t440, 0x0);  // warm 117
                                u64 v660 = At<u64>(G_710182C368, 0);  // warm 117
                                u64 t441 = (u64)((v659 == 0x0ull) ? v660 : v659);  // warm 117
                                f32 m2110;  // warm 117
                                f32 m2111;  // warm 117
                                f32 m2112;  // warm 117
                                f32 m2113;  // warm 117
                                if (t441 == 0) {  // warm 117
                                    m2110 = m2101;  // warm 117
                                    m2111 = m2102;  // warm 117
                                    m2112 = m2103;  // warm 117
                                    m2113 = m2104;  // warm 117
                                } else {
                                    u64 v661 = At<u64>((void*)t441, 0x0);  // warm 118
                                    u64 v662 = At<u64>((void*)v661, 0x30);  // warm 118
                                    Floats4f r288 = ((Floats4f (*)(u64, u64))v662)(t441, v656);  // warm 118
                                    m2110 = r288.f0;  // warm 118
                                    m2111 = r288.f1;  // warm 118
                                    m2112 = r288.f2;  // warm 118
                                    m2113 = r288.f3;  // warm 118
                                }
                                m2118 = m2110;  // warm 119
                                m2119 = m2111;  // warm 119
                                m2120 = m2112;  // warm 119
                                m2121 = m2113;  // warm 119
                            } else {
                                m2118 = m2101;
                                m2119 = m2102;
                                m2120 = m2103;
                                m2121 = m2104;
                            }
                            u64 v663 = At<u64>(frame, 0x378);
                            f32 m2134;
                            f32 m2135;
                            f32 m2136;
                            f32 m2137;
                            if (v663 != 0) {
                                u64 v664 = At<u64>(G_710182C348, 0x10);  // warm 120
                                u64 v665 = At<u64>(G_710182C348, 0);  // warm 120
                                u64 t442 = (u64)(v663 - v665);  // warm 120
                                u64 t443 = (u64)(t442 >> 17);  // warm 120
                                u64 t444 = (u64)(t443 & 0x7FFFFFFFFFF8ull);  // warm 120
                                u64 t445 = (u64)((u8*)v664) + t444;  // warm 120
                                u64 v666 = At<u64>((void*)t445, 0x0);  // warm 120
                                u64 v667 = At<u64>(G_710182C368, 0);  // warm 120
                                u64 t446 = (u64)((v666 == 0x0ull) ? v667 : v666);  // warm 120
                                f32 m2126;  // warm 120
                                f32 m2127;  // warm 120
                                f32 m2128;  // warm 120
                                f32 m2129;  // warm 120
                                if (t446 == 0) {  // warm 120
                                    m2126 = m2118;  // warm 120
                                    m2127 = m2119;  // warm 120
                                    m2128 = m2120;  // warm 120
                                    m2129 = m2121;  // warm 120
                                } else {
                                    u64 v668 = At<u64>((void*)t446, 0x0);  // warm 121
                                    u64 v669 = At<u64>((void*)v668, 0x30);  // warm 121
                                    Floats4f r289 = ((Floats4f (*)(u64, u64))v669)(t446, v663);  // warm 121
                                    m2126 = r289.f0;  // warm 121
                                    m2127 = r289.f1;  // warm 121
                                    m2128 = r289.f2;  // warm 121
                                    m2129 = r289.f3;  // warm 121
                                }
                                m2134 = m2126;  // warm 122
                                m2135 = m2127;  // warm 122
                                m2136 = m2128;  // warm 122
                                m2137 = m2129;  // warm 122
                            } else {
                                m2134 = m2118;
                                m2135 = m2119;
                                m2136 = m2120;
                                m2137 = m2121;
                            }
                            Fn_710047FF34(v651, (frame + 0x88));
                            u64 v670 = At<u64>(frame, 0x168);
                            u32 m2143;
                            u32 t448 = __atomic_sub_fetch((u32*)((u8*)v670 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m2143 = t448;
                            if ((s32)m2143 <= (s32)0x0u) {
                                u64 v671 = At<u64>(frame, 0x168);  // warm 123
                                u64 v672 = At<u64>((void*)v671, 0x0);  // warm 123
                                u64 v673 = At<u64>((void*)v672, 0x8);  // warm 123
                                ((void (*)(u64))v673)(v671);  // warm 123
                            }
                            u32 v674 = (u32)At<u8>(frame, 0x158);
                            if (!(v674 == 0)) {
                                u64 v675 = At<u64>(frame, 0x130);
                                u64 v676 = At<u64>((void*)v675, 0x0);
                                ((void (*)(void*))v676)((frame + 0x130));
                            }
                            u32 v677 = (u32)At<u8>(frame, 0x128);
                            if (!(v677 == 0)) {
                                u32 v678 = At<u32>(frame, 0xC8);
                                if (!((s32)v678 < (s32)0x1u)) {
                                    u64 l59 = (u64)(u64)(frame + 0xD0);
                                    u64 l60 = 0x0;
                                    u64 l61 = (u64)(u64)(frame + 0xD0);
                                    for (;;) {
                                        u64 v679 = At<u64>((void*)l61, 0x0);
                                        u64 v680 = At<u64>((void*)v679, 0x0);
                                        ((void (*)(u64))v680)(l59);
                                        u64 v681 = (u64)(s32)At<u32>(frame, 0xC8);
                                        if ((s64)(u64)((u64)l60 + 0x1) < (s64)v681) {
                                            u64 nl59 = (u64)((u64)l61 + 0x28);
                                            u64 nl60 = (u64)((u64)l60 + 0x1);
                                            u64 nl61 = (u64)((u64)l61 + 0x28);
                                            l59 = nl59;
                                            l60 = nl60;
                                            l61 = nl61;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        tail29:;
                        self->mUnk3D8 = 0x4;
                        u32 v682 = (u32)self->mUnk378;
                        u64 m2228;
                        if (!(v682 == 0)) {
                            goto tail30;
                        }
                        {
                            u64 v683 = self->mUnk230;
                            if (v683 == 0) {
                                self->mUnk378 = 0x1;
                                goto tail30;
                            }
                            u64 v684 = At<u64>((void*)v683, 0x0);
                            u64 v685 = At<u64>((void*)v684, 0x10);
                            u64 r294 = ((u64 (*)(u64))v685)(v683);
                            u32 t451 = (u32)((u32)r294 & 0x1u);
                            self->mUnk378 = (u8)t451;
                            if ((((u32)r294 >> 0) & 1) != 0) {
                                goto tail30;
                            }
                            m2228 = r294;
                            goto tail32;
                        }
                        tail30:;
                        {
                            u32 v686 = (u32)self->mUnkAF;
                            u32 v687 = (u32)self->mUnkAE;
                            u32 v688 = (u32)self->mUnkB1;
                            self->mUnk244 = 0x0;
                            u32 v689 = (u32)self->mUnkB0;
                            self->mUnk24C = 0x4;
                            self->mUnk248 = v688;
                            self->mUnk250 = v689;
                            u32 t452 = (u32)((v686 != 0x0u) ? 1 : 0);
                            u32 v690 = (u32)self->mUnkB2;
                            u64 t453 = (u64)(((u64)t452 & 0xFFFFFFFF) << 1);
                            u32 v691 = (u32)self->mUnk12C;
                            u32 v692 = self->mUnk240;
                            u64 t454 = (u64)((v687 == 0x0u) ? t453 : 0x0ull + 1);
                            u64 t455 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)(u32)t454 * (u64)(u64)(u32)0x14u);
                            u32 v693 = (u32)self->mUnkB3;
                            u64 v694 = At<u64>((void*)t455, 0x0);
                            u32 v695 = At<u32>((void*)t455, 0x8);
                            At<u64>(self, 0x26C) = 0x0;
                            self->mUnk274 = (u8)v691;
                            self->mUnk275 = (u8)v691;
                            self->mUnk276 = (u8)v691;
                            u32 t456 = (u32)((v693 == 0x0u) ? 0x2u : 0x9u);
                            u32 t457 = (u32)((v690 == 0x0u) ? t456 : 0x6u);
                            u64 t458 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t457 << 4));
                            self->mUnk260 = v694;
                            self->mUnk268 = v695;
                            u64 t459 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t457 << 4));
                            u64 v696 = At<u64>((void*)t458, 0x4);
                            u32 v697 = At<u32>((void*)t458, 0xC);
                            u64 v698 = At<u64>((void*)t459, 0x4);
                            u32 v699 = At<u32>((void*)t459, 0xC);
                            u32 t460 = (u32)(v692 | 0x81Bu);
                            self->mUnk240 = t460;
                            self->mUnk278 = 0x1FFFFFFFF;
                            self->mUnk280 = t457;
                            f64 v700 = At<f64>(self, 0x354);
                            f64 v701 = self->mUnk360;
                            u32 v702 = self->mUnk35C;
                            u32 v703 = self->mUnk368;
                            At<u64>(self, 0x284) = v698;
                            self->mUnk28C = v699;
                            self->mUnk290 = v696;
                            self->mUnk298 = v697;
                            u64 v704 = At<u64>(G_710182EFA0, 0);
                            u64 v705 = At<u64>(G_710182EFA0, 0x8);
                            At<u64>(frame, 0x50) = __builtin_bit_cast(u64, v700);
                            At<u64>(frame, 0x58) = 0x0;
                            At<u64>(frame, 0x60) = __builtin_bit_cast(u64, v701);
                            At<u64>(frame, 0x68) = 0x0;
                            At<u64>(self, 0x29C) = v704;
                            At<u64>(self, 0x2A4) = v705;
                            self->mUnk2AC = 0xFFFFFFFF;
                            u64 v706 = self->mUnk00;
                            u64 v707 = At<u64>((void*)v706, 0xB0);
                            u64 r295 = ((u64 (*)(void*, f64, f64))v707)(self, v701, v700);
                            u64 t461 = (u64)((u64)v702 | 0x3F80000000000000ull);
                            u64 t462 = (u64)((u64)v703 | 0x3F80000000000000ull);
                            f64 t463 = __builtin_bit_cast(f64, t461);
                            u64 v708 = At<u64>(frame, 0x50);
                            u64 v709 = At<u64>(frame, 0x58);
                            u64 v710 = At<u64>(frame, 0x60);
                            u64 v711 = At<u64>(frame, 0x68);
                            f64 t464 = __builtin_bit_cast(f64, t462);
                            v4f t465 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t463, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v708), vcreate_u64(v709)))), 1));
                            v4f t466 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t464, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v710), vcreate_u64(v711)))), 1));
                            u64 v712 = At<u64>((void*)r295, 0x0);
                            u64 v713 = At<u64>((void*)r295, 0x8);
                            u64 v714 = At<u64>((void*)r295, 0x10);
                            u64 v715 = At<u64>((void*)r295, 0x18);
                            v4f t467 = vmulq_f32(t465, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v712), vcreate_u64(v713))));
                            v4f t468 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v712), vcreate_u64(v713))), t466);
                            v4f t469 = vmulq_f32(t465, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v714), vcreate_u64(v715))));
                            u64 v716 = At<u64>((void*)r295, 0x20);
                            u64 v717 = At<u64>((void*)r295, 0x28);
                            v4f t470 = vmulq_f32(t466, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v714), vcreate_u64(v715))));
                            self->mUnk3DE = 0x1;
                            self->mUnk3D8 = 0x5;
                            v4f t471 = vmulq_f32(t465, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v716), vcreate_u64(v717))));
                            v4f t472 = vmulq_f32(t466, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v716), vcreate_u64(v717))));
                            v4f t473 = vminq_f32(t467, t468);
                            v4f t474 = vmaxq_f32(t467, t468);
                            v4f t475 = vminq_f32(t469, t470);
                            v4f t476 = vmaxq_f32(t469, t470);
                            v4f t477 = vminq_f32(t471, t472);
                            v4f t478 = vmaxq_f32(t471, t472);
                            v4f t479 = vextq_f32(t473, t473, 2);
                            v4f t480 = vcombine_f32(vget_low_f32(vaddq_f32(t479, t473)), vdup_n_f32(0));
                            v4f t481 = vextq_f32(t474, t474, 2);
                            v4f t482 = vcombine_f32(vget_low_f32(vaddq_f32(t481, t474)), vdup_n_f32(0));
                            v4f t483 = vextq_f32(t475, t475, 2);
                            v4f t484 = vcombine_f32(vpadd_f32(vget_low_f32(t480), vget_low_f32(t480)), vdup_n_f32(0));
                            v4f t485 = vcombine_f32(vget_low_f32(vaddq_f32(t483, t475)), vdup_n_f32(0));
                            v4f t486 = vextq_f32(t476, t476, 2);
                            v4f t487 = vcombine_f32(vpadd_f32(vget_low_f32(t482), vget_low_f32(t482)), vdup_n_f32(0));
                            v4f t488 = vcombine_f32(vget_low_f32(vaddq_f32(t486, t476)), vdup_n_f32(0));
                            v4f t489 = vextq_f32(t477, t477, 2);
                            v4f t490 = vcombine_f32(vpadd_f32(vget_low_f32(t485), vget_low_f32(t485)), vdup_n_f32(0));
                            v4f t491 = vcombine_f32(vget_low_f32(vaddq_f32(t489, t477)), vdup_n_f32(0));
                            v4f t492 = vextq_f32(t478, t478, 2);
                            v4f t493 = vcombine_f32(vpadd_f32(vget_low_f32(t488), vget_low_f32(t488)), vdup_n_f32(0));
                            v4f t494 = vcombine_f32(vget_low_f32(vaddq_f32(t492, t478)), vdup_n_f32(0));
                            v4f t495 = vcombine_f32(vzip1_f32(vget_low_f32(t484), vget_low_f32(t490)), vdup_n_f32(0));
                            v4f t496 = vcombine_f32(vpadd_f32(vget_low_f32(t491), vget_low_f32(t491)), vdup_n_f32(0));
                            v4f t497 = vcombine_f32(vzip1_f32(vget_low_f32(t487), vget_low_f32(t493)), vdup_n_f32(0));
                            self->mUnk388 = vgetq_lane_f64(vreinterpretq_f64_f32(t495), 0);
                            v4f t498 = vcombine_f32(vpadd_f32(vget_low_f32(t494), vget_low_f32(t494)), vdup_n_f32(0));
                            self->mUnk390 = vgetq_lane_f32(t496, 0);
                            At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t497), 0);
                            self->mUnk39C = vgetq_lane_f32(t498, 0);
                            m2228 = r295;
                        }
                        tail32:;
                        m2243 = m2228;
                    }
                    tail25:;
                    m2272 = m2243;
                }
                m3879 = m2272;
            }
            break;
        case 2:
            {
                u32 v718 = (u32)self->mUnk380;
                f32 m2381;
                f32 m2382;
                f32 m2383;
                f32 m2384;
                f32 m2385;
                f32 m2386;
                f32 m2387;
                f32 m2388;
                u64 m2390;
                if (v718 != 0) {
                    u64 v719 = self->mUnk238;  // warm 124
                    u32 m2294;  // warm 124
                    u32 t500 = __atomic_sub_fetch((u32*)((u8*)v719 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 124
                    m2294 = t500;  // warm 124
                    f32 m2295;  // warm 124
                    f32 m2296;  // warm 124
                    f32 m2297;  // warm 124
                    f32 m2298;  // warm 124
                    f32 m2299;  // warm 124
                    f32 m2300;  // warm 124
                    f32 m2301;  // warm 124
                    f32 m2302;  // warm 124
                    u64 m2304;  // warm 124
                    if ((s32)m2294 <= (s32)0x0u) {  // warm 124
                        u64 v720 = self->mUnk238;  // warm 124
                        u64 v721 = At<u64>((void*)v720, 0x0);  // warm 124
                        u64 v722 = At<u64>((void*)v721, 0x8);  // warm 124
                        Floats4f r296 = ((Floats4f (*)(u64))v722)(v720);  // warm 124
                        u64 xj296_1 = JUNK_X(1);  // warm 124
                        m2295 = r296.f0;  // warm 124
                        m2296 = r296.f1;  // warm 124
                        m2297 = r296.f2;  // warm 124
                        m2298 = r296.f3;  // warm 124
                        m2299 = 0.0f;  // warm 124
                        m2300 = 0.0f;  // warm 124
                        m2301 = 0.0f;  // warm 124
                        m2302 = 0.0f;  // warm 124
                        m2304 = xj296_1;  // warm 124
                    } else {
                        m2295 = f0;  // warm 125
                        m2296 = f1;  // warm 125
                        m2297 = f2;  // warm 125
                        m2298 = f3;  // warm 125
                        m2299 = f4;  // warm 125
                        m2300 = f5;  // warm 125
                        m2301 = f6;  // warm 125
                        m2302 = f7;  // warm 125
                        m2304 = (u64)(u64)a1;  // warm 125
                    }
                    u32 v723 = (u32)self->mUnk228;  // warm 126
                    f32 m2314;  // warm 126
                    f32 m2315;  // warm 126
                    f32 m2316;  // warm 126
                    f32 m2317;  // warm 126
                    f32 m2318;  // warm 126
                    f32 m2319;  // warm 126
                    f32 m2320;  // warm 126
                    f32 m2321;  // warm 126
                    u64 m2323;  // warm 126
                    if (v723 == 0) {  // warm 126
                        m2314 = m2295;  // warm 126
                        m2315 = m2296;  // warm 126
                        m2316 = m2297;  // warm 126
                        m2317 = m2298;  // warm 126
                        m2318 = m2299;  // warm 126
                        m2319 = m2300;  // warm 126
                        m2320 = m2301;  // warm 126
                        m2321 = m2302;  // warm 126
                        m2323 = m2304;  // warm 126
                    } else {
                        u64 v724 = self->mUnk200;  // warm 127
                        u64 v725 = At<u64>((void*)v724, 0x0);  // warm 127
                        Floats4f r297 = ((Floats4f (*)(void*))v725)((u8*)self + 0x200);  // warm 127
                        u64 xj297_1 = JUNK_X(1);  // warm 127
                        m2314 = r297.f0;  // warm 127
                        m2315 = r297.f1;  // warm 127
                        m2316 = r297.f2;  // warm 127
                        m2317 = r297.f3;  // warm 127
                        m2318 = 0.0f;  // warm 127
                        m2319 = 0.0f;  // warm 127
                        m2320 = 0.0f;  // warm 127
                        m2321 = 0.0f;  // warm 127
                        m2323 = xj297_1;  // warm 127
                    }
                    u32 v726 = (u32)self->mUnk1F8;  // warm 128
                    f32 m2360;  // warm 128
                    f32 m2361;  // warm 128
                    f32 m2362;  // warm 128
                    f32 m2363;  // warm 128
                    f32 m2364;  // warm 128
                    f32 m2365;  // warm 128
                    f32 m2366;  // warm 128
                    f32 m2367;  // warm 128
                    u64 m2369;  // warm 128
                    if (v726 == 0) {  // warm 128
                        m2360 = m2314;  // warm 128
                        m2361 = m2315;  // warm 128
                        m2362 = m2316;  // warm 128
                        m2363 = m2317;  // warm 128
                        m2364 = m2318;  // warm 128
                        m2365 = m2319;  // warm 128
                        m2366 = m2320;  // warm 128
                        m2367 = m2321;  // warm 128
                        m2369 = m2323;  // warm 128
                    } else {
                        u32 v727 = self->mUnk198;  // warm 129
                        f32 m2339;  // warm 129
                        f32 m2340;  // warm 129
                        f32 m2341;  // warm 129
                        f32 m2342;  // warm 129
                        f32 m2343;  // warm 129
                        f32 m2344;  // warm 129
                        f32 m2345;  // warm 129
                        f32 m2346;  // warm 129
                        u64 m2348;  // warm 129
                        if ((s32)v727 < (s32)0x1u) {  // warm 129
                            m2339 = m2314;  // warm 129
                            m2340 = m2315;  // warm 129
                            m2341 = m2316;  // warm 129
                            m2342 = m2317;  // warm 129
                            m2343 = m2318;  // warm 129
                            m2344 = m2319;  // warm 129
                            m2345 = m2320;  // warm 129
                            m2346 = m2321;  // warm 129
                            m2348 = m2323;  // warm 129
                        } else {
                            f32 m2333;  // warm 130
                            f32 m2334;  // warm 130
                            f32 m2335;  // warm 130
                            f32 m2336;  // warm 130
                            u64 m2337;  // warm 130
                            u64 l62 = (u64)((u64)self + 0x1A0);  // warm 130
                            u64 l63 = 0x0;  // warm 130
                            u64 l64 = (u64)((u64)self + 0x1A0);  // warm 130
                            for (;;) {  // warm 130
                                u64 v728 = At<u64>((void*)l64, 0x0);  // warm 130
                                u64 v729 = At<u64>((void*)v728, 0x0);  // warm 130
                                Floats4f r298 = ((Floats4f (*)(u64))v729)(l62);  // warm 130
                                u64 xj298_1 = JUNK_X(1);  // warm 130
                                u64 v730 = (u64)(s32)self->mUnk198;  // warm 130
                                if ((s64)(u64)((u64)l63 + 0x1) < (s64)v730) {  // warm 130
                                    u64 nl62 = (u64)((u64)l64 + 0x28);  // warm 130
                                    u64 nl63 = (u64)((u64)l63 + 0x1);  // warm 130
                                    u64 nl64 = (u64)((u64)l64 + 0x28);  // warm 130
                                    l62 = nl62;  // warm 130
                                    l63 = nl63;  // warm 130
                                    l64 = nl64;  // warm 130
                                    continue;
                                } else {
                                    m2333 = r298.f0;  // warm 131
                                    m2334 = r298.f1;  // warm 131
                                    m2335 = r298.f2;  // warm 131
                                    m2336 = r298.f3;  // warm 131
                                    m2337 = xj298_1;  // warm 131
                                    break;
                                }
                            }
                            m2339 = m2333;  // warm 132
                            m2340 = m2334;  // warm 132
                            m2341 = m2335;  // warm 132
                            m2342 = m2336;  // warm 132
                            m2343 = 0.0f;  // warm 132
                            m2344 = 0.0f;  // warm 132
                            m2345 = 0.0f;  // warm 132
                            m2346 = 0.0f;  // warm 132
                            m2348 = m2337;  // warm 132
                        }
                        m2360 = m2339;  // warm 133
                        m2361 = m2340;  // warm 133
                        m2362 = m2341;  // warm 133
                        m2363 = m2342;  // warm 133
                        m2364 = m2343;  // warm 133
                        m2365 = m2344;  // warm 133
                        m2366 = m2345;  // warm 133
                        m2367 = m2346;  // warm 133
                        m2369 = m2348;  // warm 133
                    }
                    m2381 = m2360;  // warm 134
                    m2382 = m2361;  // warm 134
                    m2383 = m2362;  // warm 134
                    m2384 = m2363;  // warm 134
                    m2385 = m2364;  // warm 134
                    m2386 = m2365;  // warm 134
                    m2387 = m2366;  // warm 134
                    m2388 = m2367;  // warm 134
                    m2390 = m2369;  // warm 134
                } else {
                    m2381 = f0;
                    m2382 = f1;
                    m2383 = f2;
                    m2384 = f3;
                    m2385 = f4;
                    m2386 = f5;
                    m2387 = f6;
                    m2388 = f7;
                    m2390 = (u64)(u64)a1;
                }
                u32 v731 = (u32)self->mUnk70;
                self->mUnk380 = 0x0;
                u64 m2414;
                f32 m2402;
                f32 m2403;
                f32 m2404;
                f32 m2405;
                f32 m2406;
                f32 m2407;
                f32 m2408;
                f32 m2409;
                if (v731 != 0) {
                    m2414 = 0x0;  // warm 135
                    m2402 = m2381;  // warm 135
                    m2403 = m2382;  // warm 135
                    m2404 = m2383;  // warm 135
                    m2405 = m2384;  // warm 135
                    m2406 = m2385;  // warm 135
                    m2407 = m2386;  // warm 135
                    m2408 = m2387;  // warm 135
                    m2409 = m2388;  // warm 135
                } else {
                    u64 v732 = At<u64>(a1, 0x0);
                    if (v732 != 0) {
                        At<u64>(frame, 0x88) = 0x0;  // warm 136
                        At<u64>(frame, 0x90) = 0x3F8000003F800000;  // warm 136
                        new ((frame + 0x368)) Result(Fn_7100480A20(a1, (frame + 0x88), (u8*)self + 0x11C));  // warm 136
                    } else {
                        u32 v733 = (u32)self->mUnkAD;
                        if (v733 != 0) {
                            new ((frame + 0x368)) Result(Fn_71004808E0((u8*)self + 0x38, m2390, (u8*)self + 0x11C));  // warm 137
                        } else {
                            At<u64>(frame, 0x88) = 0x0;
                            At<u64>(frame, 0x90) = 0x3F8000003F800000;
                            new ((frame + 0x368)) Result(Fn_Init4803D0((u8*)self + 0x38, (frame + 0x88), (u8*)self + 0x11C, 0.0f));
                        }
                    }
                    u64 v734 = At<u64>(frame, 0x368);
                    m2414 = v734;
                    m2402 = 0.0f;
                    m2403 = 0.0f;
                    m2404 = 0.0f;
                    m2405 = 0.0f;
                    m2406 = 0.0f;
                    m2407 = 0.0f;
                    m2408 = 0.0f;
                    m2409 = 0.0f;
                }
                u64 v735 = self->mUnk148;
                At<u64>(frame, 0x368) = 0x0;
                if (!(v735 == m2414)) {
                    u64 v736 = At<u64>(self, 0x150);
                    u32 m2423;
                    u32 t504 = __atomic_sub_fetch((u32*)((u8*)v736 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m2423 = t504;
                    f32 m2424;
                    f32 m2425;
                    f32 m2426;
                    f32 m2427;
                    f32 m2428;
                    f32 m2429;
                    f32 m2430;
                    f32 m2431;
                    if ((s32)m2423 <= (s32)0x0u) {
                        u64 v737 = At<u64>(self, 0x150);  // warm 138
                        u64 v738 = At<u64>((void*)v737, 0x0);  // warm 138
                        u64 v739 = At<u64>((void*)v738, 0x8);  // warm 138
                        Floats4f r302 = ((Floats4f (*)(u64))v739)(v737);  // warm 138
                        m2424 = r302.f0;  // warm 138
                        m2425 = r302.f1;  // warm 138
                        m2426 = r302.f2;  // warm 138
                        m2427 = r302.f3;  // warm 138
                        m2428 = 0.0f;  // warm 138
                        m2429 = 0.0f;  // warm 138
                        m2430 = 0.0f;  // warm 138
                        m2431 = 0.0f;  // warm 138
                    } else {
                        m2424 = m2402;
                        m2425 = m2403;
                        m2426 = m2404;
                        m2427 = m2405;
                        m2428 = m2406;
                        m2429 = m2407;
                        m2430 = m2408;
                        m2431 = m2409;
                    }
                    self->mUnk148 = m2414;
                    if (m2414 == 0) {
                        At<void*>(self, 0x150) = G_7101825338;  // warm 139
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 139
                    } else {
                        u64 r303 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r303, 0x10) = m2414;
                        At<u32>((void*)r303, 0x8) = 0x1;
                        At<void*>((void*)r303, 0x0) = G_71017846A8;
                        At<u64>(self, 0x150) = r303;
                    }
                    u64 v740 = At<u64>(frame, 0x368);
                    if (!(v740 == 0)) {
                        At<u64>(frame, 0x368) = 0x0;
                        u64 v741 = At<u64>((void*)v740, 0x0);
                        u64 v742 = At<u64>((void*)v741, 0x8);
                        ((void (*)(u64))v742)(v740);
                    }
                }
                self->mUnk3D8 = 0x3;
                u32 v743 = (u32)self->mUnk380;
                if (v743 != 0) {
                    u64 v744 = self->mUnk238;  // warm 140
                    u32 m2506;  // warm 140
                    u32 t512 = __atomic_sub_fetch((u32*)((u8*)v744 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 140
                    m2506 = t512;  // warm 140
                    if ((s32)m2506 <= (s32)0x0u) {  // warm 140
                        u64 v745 = self->mUnk238;  // warm 140
                        u64 v746 = At<u64>((void*)v745, 0x0);  // warm 140
                        u64 v747 = At<u64>((void*)v746, 0x8);  // warm 140
                        ((void (*)(u64))v747)(v745);  // warm 140
                    }
                    u32 v748 = (u32)self->mUnk228;  // warm 141
                    if (!(v748 == 0)) {  // warm 141
                        u64 v749 = self->mUnk200;  // warm 141
                        u64 v750 = At<u64>((void*)v749, 0x0);  // warm 141
                        ((void (*)(void*))v750)((u8*)self + 0x200);  // warm 141
                    }
                    u32 v751 = (u32)self->mUnk1F8;  // warm 142
                    if (!(v751 == 0)) {  // warm 142
                        u32 v752 = self->mUnk198;  // warm 142
                        if (!((s32)v752 < (s32)0x1u)) {  // warm 142
                            u64 l65 = (u64)((u64)self + 0x1A0);  // warm 142
                            u64 l66 = 0x0;  // warm 142
                            u64 l67 = (u64)((u64)self + 0x1A0);  // warm 142
                            for (;;) {  // warm 142
                                u64 v753 = At<u64>((void*)l67, 0x0);  // warm 142
                                u64 v754 = At<u64>((void*)v753, 0x0);  // warm 142
                                ((void (*)(u64))v754)(l65);  // warm 142
                                u64 v755 = (u64)(s32)self->mUnk198;  // warm 142
                                if ((s64)(u64)((u64)l66 + 0x1) < (s64)v755) {  // warm 142
                                    u64 nl65 = (u64)((u64)l67 + 0x28);  // warm 142
                                    u64 nl66 = (u64)((u64)l66 + 0x1);  // warm 142
                                    u64 nl67 = (u64)((u64)l67 + 0x28);  // warm 142
                                    l65 = nl65;  // warm 142
                                    l66 = nl66;  // warm 142
                                    l67 = nl67;  // warm 142
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                u32 v756 = (u32)self->mUnkB4;
                self->mUnk380 = 0x0;
                if (!(v756 != 0)) {
                    goto tail33;
                }
                {
                    f32 v757 = self->mUnk110;
                    f32 v758 = self->mUnk114;
                    f32 t515 = v757 + -1.0f;
                    f32 t516 = __builtin_fabsf(t515);
                    f32 v759 = At<f32>(G_71013BEEAC, 0);
                    if (t516 < v759) {
                        f32 t517 = v758 + -1.0f;  // warm 143
                        f32 t518 = __builtin_fabsf(t517);  // warm 143
                        if (t518 < v759) {  // warm 143
                            goto tail33;  // warm 143
                        } else {
                            goto tail34;  // warm 144
                        }
                    } else {
                        goto tail34;
                    }
                    tail34:;
                    {
                        u32 v760 = self->mUnk140;
                        f32 t519 = __builtin_fabsf(v757);
                        u32 v761 = self->mUnk138;
                        f32 v762 = self->mUnk144;
                        f32 v763 = self->mUnk13C;
                        At<f32>(frame, 0x28) = v762;
                        f32 t520 = __builtin_bit_cast(f32, v760);
                        f32 t521 = __builtin_bit_cast(f32, v761);
                        f32 t522 = 1.0f - v762;
                        f32 t523 = 1.0f - t520;
                        u32 v764 = (u32)self->mUnkB6;
                        At<f32>(frame, 0x1C) = t522;
                        f32 t524 = t522 + v763;
                        f32 t525 = t523 + t521;
                        f32 t526 = t519 - t525;
                        f32 t527 = (t526 >= 0.0f) ? t519 : t525;
                        f32 t528 = __builtin_fabsf(v758);
                        f32 t529 = -(t527);
                        f32 t530 = (v757 >= 0.0f) ? t527 : t529;
                        f32 t531 = t528 - t524;
                        f32 t532 = (t531 >= 0.0f) ? t528 : t524;
                        f32 v765 = At<f32>(self, 0xE0);
                        f32 t533 = -(t532);
                        f32 t534 = (v758 >= 0.0f) ? t532 : t533;
                        f32 v766 = At<f32>(self, 0xDC);
                        At<f32>(frame, 0x18) = t534;
                        f32 t535 = v763 / t534;
                        At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, v766);
                        At<u64>(frame, 0x58) = 0x0;
                        At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, v765);
                        At<u64>(frame, 0x68) = 0x0;
                        f32 v767 = At<f32>(self, 0x100);
                        f32 v768 = At<f32>(self, 0x104);
                        At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v767);
                        At<u64>(frame, 0x38) = 0x0;
                        At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, v768);
                        At<u64>(frame, 0x48) = 0x0;
                        f32 v769 = At<f32>(self, 0xCC);
                        f32 v770 = At<f32>(self, 0xD0);
                        f32 t536 = (f32)__builtin_bit_cast(s32, v770);
                        Floats4f r308 = Fn_memset((frame + 0x368), 0x0, 0x104);
                        At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                        At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                        Fn_OptionalRecordVector_Reserve((frame + 0x370), 0x10);
                        u64 v771 = At<u64>(frame, 0x50);
                        u64 v772 = At<u64>(frame, 0x58);
                        u64 v773 = At<u64>(frame, 0x60);
                        u64 v774 = At<u64>(frame, 0x68);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v771;
                        At<u32>(frame, 0x8C) = (u32)v773;
                        Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v775 = At<u32>(frame, 0x36C);
                        f32 t537 = (v764 == 0x0u) ? 0.0f : 1.0f;
                        u32 m2626;
                        if (((v775 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 145
                            u32 v776 = At<u32>(frame, 0x36C);  // warm 145
                            m2626 = v776;  // warm 145
                        } else {
                            m2626 = v775;
                        }
                        u64 v777 = At<u64>(frame, 0x60);
                        u64 v778 = At<u64>(frame, 0x68);
                        At<f32>(frame, 0x20) = t536;
                        u32 t538 = (u32)(m2626 | 0x20u);
                        u32 v779 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t538;
                        f32 t539 = __builtin_elementwise_fma(t536, t535, __builtin_bit_cast(f32, (u32)v777));
                        At<u32>(frame, 0x3B4) = 0x0;
                        At<f32>(frame, 0x3B8) = t537;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v779 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v780 = At<u64>(frame, 0x50);
                        u64 v781 = At<u64>(frame, 0x58);
                        f32 t540 = (f32)__builtin_bit_cast(s32, v769);
                        At<u32>(frame, 0x90) = 0x0;
                        f32 t541 = t521 / t530;
                        At<u32>(frame, 0x88) = (u32)v780;
                        At<f32>(frame, 0x8C) = t539;
                        Floats4f r312 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        f32 v782 = At<f32>(frame, 0x28);
                        f32 t542 = (v764 == 0x0u) ? v763 : v782;
                        u32 v783 = At<u32>(frame, 0x36C);
                        u32 m2634;
                        if (((v783 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 146
                            u32 v784 = At<u32>(frame, 0x36C);  // warm 146
                            m2634 = v784;  // warm 146
                        } else {
                            m2634 = v783;
                        }
                        u64 v785 = At<u64>(frame, 0x50);
                        u64 v786 = At<u64>(frame, 0x58);
                        u32 t543 = (u32)(m2634 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        u32 v787 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x36C) = t543;
                        At<u32>(frame, 0x3B4) = 0x0;
                        f32 t544 = __builtin_elementwise_fma(t540, t541, __builtin_bit_cast(f32, (u32)v785));
                        u64 v788 = At<u64>(frame, 0x60);
                        u64 v789 = At<u64>(frame, 0x68);
                        At<f32>(frame, 0x3B8) = t542;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v787 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t544;
                        At<u32>(frame, 0x8C) = (u32)v788;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r314 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v790 = At<u32>(frame, 0x36C);
                        u32 m2642;
                        f32 m2637;
                        f32 m2638;
                        f32 m2639;
                        if (((v790 >> 5) & 1) != 0) {
                            Floats4f r315 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 147
                            u32 v791 = At<u32>(frame, 0x36C);  // warm 147
                            m2642 = v791;  // warm 147
                            m2637 = r315.f1;  // warm 147
                            m2638 = r315.f2;  // warm 147
                            m2639 = r315.f3;  // warm 147
                        } else {
                            m2642 = v790;
                            m2637 = r314.f1;
                            m2638 = r314.f2;
                            m2639 = r314.f3;
                        }
                        f32 t545 = t523 / t530;
                        u32 v792 = (u32)At<u8>(frame, 0x3C4);
                        u32 t546 = (u32)(m2642 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t546;
                        At<u32>(frame, 0x3B4) = v761;
                        At<f32>(frame, 0x3B8) = t537;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v792 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t544;
                        At<f32>(frame, 0x8C) = t539;
                        At<u32>(frame, 0x90) = 0x0;
                        f32 t547 = 1.0f - t545;
                        Floats4f r316 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v793 = At<u32>(frame, 0x36C);
                        u32 m2650;
                        if (((v793 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 148
                            u32 v794 = At<u32>(frame, 0x36C);  // warm 148
                            m2650 = v794;  // warm 148
                        } else {
                            m2650 = v793;
                        }
                        u64 v795 = At<u64>(frame, 0x50);
                        u64 v796 = At<u64>(frame, 0x58);
                        u32 t548 = (u32)(m2650 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        u32 v797 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x36C) = t548;
                        At<u32>(frame, 0x3B4) = v761;
                        f32 t549 = __builtin_elementwise_fma(t540, t547, __builtin_bit_cast(f32, (u32)v795));
                        u64 v798 = At<u64>(frame, 0x60);
                        u64 v799 = At<u64>(frame, 0x68);
                        At<f32>(frame, 0x3B8) = t542;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v797 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t549;
                        At<u32>(frame, 0x8C) = (u32)v798;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r318 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v800 = At<u32>(frame, 0x36C);
                        u32 m2658;
                        f32 m2652;
                        f32 m2653;
                        f32 m2654;
                        f32 m2655;
                        if (((v800 >> 5) & 1) != 0) {
                            Floats4f r319 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 149
                            u32 v801 = At<u32>(frame, 0x36C);  // warm 149
                            m2658 = v801;  // warm 149
                            m2652 = r319.f0;  // warm 149
                            m2653 = r319.f1;  // warm 149
                            m2654 = r319.f2;  // warm 149
                            m2655 = r319.f3;  // warm 149
                        } else {
                            m2658 = v800;
                            m2652 = r318.f0;
                            m2653 = r318.f1;
                            m2654 = r318.f2;
                            m2655 = r318.f3;
                        }
                        u32 v802 = (u32)At<u8>(frame, 0x3C4);
                        u32 t550 = (u32)(m2658 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t550;
                        At<u32>(frame, 0x3B4) = v760;
                        At<f32>(frame, 0x3B8) = t537;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v802 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t549;
                        At<f32>(frame, 0x8C) = t539;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r320 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v803 = At<u32>(frame, 0x36C);
                        u32 m2666;
                        if (((v803 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 150
                            u32 v804 = At<u32>(frame, 0x36C);  // warm 150
                            m2666 = v804;  // warm 150
                        } else {
                            m2666 = v803;
                        }
                        u32 v805 = (u32)At<u8>(frame, 0x3C4);
                        u32 t551 = (u32)(m2666 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t551;
                        At<u32>(frame, 0x3B4) = v760;
                        At<f32>(frame, 0x3B8) = t542;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v805 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v806 = At<u64>(frame, 0x30);
                        u64 v807 = At<u64>(frame, 0x38);
                        u64 v808 = At<u64>(frame, 0x60);
                        u64 v809 = At<u64>(frame, 0x68);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v806;
                        At<u32>(frame, 0x8C) = (u32)v808;
                        Floats4f r322 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v810 = At<u32>(frame, 0x36C);
                        u32 m2674;
                        if (((v810 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 151
                            u32 v811 = At<u32>(frame, 0x36C);  // warm 151
                            m2674 = v811;  // warm 151
                        } else {
                            m2674 = v810;
                        }
                        f32 v812 = At<f32>(frame, 0x18);
                        f32 v813 = At<f32>(frame, 0x1C);
                        u32 t552 = (u32)(m2674 | 0x20u);
                        u32 v814 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t552;
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        f32 t553 = v813 / v812;
                        At<f32>(frame, 0x3B8) = t537;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v814 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        f32 t554 = 1.0f - t553;
                        u64 v815 = At<u64>(frame, 0x30);
                        u64 v816 = At<u64>(frame, 0x38);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v815;
                        At<f32>(frame, 0x8C) = t539;
                        Floats4f r324 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v817 = At<u32>(frame, 0x36C);
                        u32 m2682;
                        if (((v817 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 152
                            u32 v818 = At<u32>(frame, 0x36C);  // warm 152
                            m2682 = v818;  // warm 152
                        } else {
                            m2682 = v817;
                        }
                        u64 v819 = At<u64>(frame, 0x60);
                        u64 v820 = At<u64>(frame, 0x68);
                        u32 t555 = (u32)(m2682 | 0x20u);
                        f32 v821 = At<f32>(frame, 0x20);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t555;
                        u32 v822 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        At<f32>(frame, 0x3B8) = t542;
                        f32 t556 = __builtin_elementwise_fma(v821, t554, __builtin_bit_cast(f32, (u32)v819));
                        u64 v823 = At<u64>(frame, 0x50);
                        u64 v824 = At<u64>(frame, 0x58);
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v822 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<u32>(frame, 0x88) = (u32)v823;
                        At<f32>(frame, 0x8C) = t556;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r326 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v825 = At<u32>(frame, 0x36C);
                        f32 t557 = (v764 == 0x0u) ? 1.0f : 0.0f;
                        f32 v826 = At<f32>(frame, 0x28);
                        f32 t558 = (v764 == 0x0u) ? v826 : v763;
                        u32 m2690;
                        if (((v825 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 153
                            u32 v827 = At<u32>(frame, 0x36C);  // warm 153
                            m2690 = v827;  // warm 153
                        } else {
                            m2690 = v825;
                        }
                        u32 v828 = (u32)At<u8>(frame, 0x3C4);
                        u32 t559 = (u32)(m2690 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t559;
                        At<u32>(frame, 0x3B4) = 0x0;
                        At<f32>(frame, 0x3B8) = t558;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v828 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v829 = At<u64>(frame, 0x50);
                        u64 v830 = At<u64>(frame, 0x58);
                        u64 v831 = At<u64>(frame, 0x40);
                        u64 v832 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v829;
                        At<u32>(frame, 0x8C) = (u32)v831;
                        Floats4f r328 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v833 = At<u32>(frame, 0x36C);
                        u32 m2698;
                        f32 m2692;
                        f32 m2693;
                        f32 m2694;
                        f32 m2695;
                        if (((v833 >> 5) & 1) != 0) {
                            Floats4f r329 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 154
                            u32 v834 = At<u32>(frame, 0x36C);  // warm 154
                            m2698 = v834;  // warm 154
                            m2692 = r329.f0;  // warm 154
                            m2693 = r329.f1;  // warm 154
                            m2694 = r329.f2;  // warm 154
                            m2695 = r329.f3;  // warm 154
                        } else {
                            m2698 = v833;
                            m2692 = r328.f0;
                            m2693 = r328.f1;
                            m2694 = r328.f2;
                            m2695 = r328.f3;
                        }
                        u32 v835 = (u32)At<u8>(frame, 0x3C4);
                        u32 t560 = (u32)(m2698 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t560;
                        At<u32>(frame, 0x3B4) = 0x0;
                        At<f32>(frame, 0x3B8) = t557;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v835 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t544;
                        At<f32>(frame, 0x8C) = t556;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r330 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v836 = At<u32>(frame, 0x36C);
                        u32 m2706;
                        if (((v836 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 155
                            u32 v837 = At<u32>(frame, 0x36C);  // warm 155
                            m2706 = v837;  // warm 155
                        } else {
                            m2706 = v836;
                        }
                        u32 v838 = (u32)At<u8>(frame, 0x3C4);
                        u32 t561 = (u32)(m2706 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t561;
                        At<u32>(frame, 0x3B4) = v761;
                        At<f32>(frame, 0x3B8) = t558;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v838 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v839 = At<u64>(frame, 0x40);
                        u64 v840 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<f32>(frame, 0x88) = t544;
                        At<u32>(frame, 0x8C) = (u32)v839;
                        Floats4f r332 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v841 = At<u32>(frame, 0x36C);
                        u32 m2714;
                        f32 m2708;
                        f32 m2709;
                        f32 m2710;
                        f32 m2711;
                        if (((v841 >> 5) & 1) != 0) {
                            Floats4f r333 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 156
                            u32 v842 = At<u32>(frame, 0x36C);  // warm 156
                            m2714 = v842;  // warm 156
                            m2708 = r333.f0;  // warm 156
                            m2709 = r333.f1;  // warm 156
                            m2710 = r333.f2;  // warm 156
                            m2711 = r333.f3;  // warm 156
                        } else {
                            m2714 = v841;
                            m2708 = r332.f0;
                            m2709 = r332.f1;
                            m2710 = r332.f2;
                            m2711 = r332.f3;
                        }
                        u32 v843 = (u32)At<u8>(frame, 0x3C4);
                        u32 t562 = (u32)(m2714 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t562;
                        At<u32>(frame, 0x3B4) = v761;
                        At<f32>(frame, 0x3B8) = t557;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v843 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t549;
                        At<f32>(frame, 0x8C) = t556;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r334 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v844 = At<u32>(frame, 0x36C);
                        u32 m2722;
                        if (((v844 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 157
                            u32 v845 = At<u32>(frame, 0x36C);  // warm 157
                            m2722 = v845;  // warm 157
                        } else {
                            m2722 = v844;
                        }
                        u32 v846 = (u32)At<u8>(frame, 0x3C4);
                        u32 t563 = (u32)(m2722 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t563;
                        At<u32>(frame, 0x3B4) = v760;
                        At<f32>(frame, 0x3B8) = t558;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v846 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v847 = At<u64>(frame, 0x40);
                        u64 v848 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<f32>(frame, 0x88) = t549;
                        At<u32>(frame, 0x8C) = (u32)v847;
                        Floats4f r336 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v849 = At<u32>(frame, 0x36C);
                        u32 m2730;
                        if (((v849 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 158
                            u32 v850 = At<u32>(frame, 0x36C);  // warm 158
                            m2730 = v850;  // warm 158
                        } else {
                            m2730 = v849;
                        }
                        u32 v851 = (u32)At<u8>(frame, 0x3C4);
                        u32 t564 = (u32)(m2730 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t564;
                        At<u32>(frame, 0x3B4) = v760;
                        At<f32>(frame, 0x3B8) = t557;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v851 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v852 = At<u64>(frame, 0x30);
                        u64 v853 = At<u64>(frame, 0x38);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v852;
                        At<f32>(frame, 0x8C) = t556;
                        Floats4f r338 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v854 = At<u32>(frame, 0x36C);
                        u32 m2738;
                        if (((v854 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 159
                            u32 v855 = At<u32>(frame, 0x36C);  // warm 159
                            m2738 = v855;  // warm 159
                        } else {
                            m2738 = v854;
                        }
                        u32 v856 = (u32)At<u8>(frame, 0x3C4);
                        u32 t565 = (u32)(m2738 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t565;
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        At<f32>(frame, 0x3B8) = t558;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v856 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v857 = At<u64>(frame, 0x30);
                        u64 v858 = At<u64>(frame, 0x38);
                        u64 v859 = At<u64>(frame, 0x40);
                        u64 v860 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v857;
                        At<u32>(frame, 0x8C) = (u32)v859;
                        Floats4f r340 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v861 = At<u32>(frame, 0x36C);
                        u32 m2746;
                        f32 m2740;
                        f32 m2741;
                        f32 m2742;
                        f32 m2743;
                        if (((v861 >> 5) & 1) != 0) {
                            Floats4f r341 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 160
                            u32 v862 = At<u32>(frame, 0x36C);  // warm 160
                            m2746 = v862;  // warm 160
                            m2740 = r341.f0;  // warm 160
                            m2741 = r341.f1;  // warm 160
                            m2742 = r341.f2;  // warm 160
                            m2743 = r341.f3;  // warm 160
                        } else {
                            m2746 = v861;
                            m2740 = r340.f0;
                            m2741 = r340.f1;
                            m2742 = r340.f2;
                            m2743 = r340.f3;
                        }
                        u32 v863 = (u32)At<u8>(frame, 0x3C4);
                        u32 t566 = (u32)(m2746 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t566;
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        At<f32>(frame, 0x3B8) = t557;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v863 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u32 v864 = At<u32>(frame, 0x45C);
                        f32 m2772;
                        f32 m2773;
                        f32 m2774;
                        f32 m2775;
                        if (v864 > 0x35u) {
                            m2772 = m2740;
                            m2773 = m2741;
                            m2774 = m2742;
                            m2775 = m2743;
                        } else {
                            u64 r342 = Fn_AllocTagged(0xD8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u64 v865 = At<u64>(frame, 0x460);
                            u64 v866 = (u64)(s32)At<u32>(frame, 0x458);
                            u64 m2750;
                            if ((u32)v866 == 0) {
                                m2750 = v865;
                            } else {
                                u64 t567 = (u64)(v866 << 2);
                                u64 l68 = v865;
                                u64 l69 = t567;
                                u64 l70 = r342;
                                for (;;) {
                                    u32 v867 = At<u32>((void*)l68, 0x0);
                                    u64 t568 = (u64)(l69 - 0x4ull);
                                    At<u32>((void*)l70, 0x0) = v867;
                                    if (l69 != 0x4ull) {
                                        u64 nl68 = (u64)((u64)l68 + 0x4);
                                        u64 nl69 = t568;
                                        u64 nl70 = (u64)((u64)l70 + 0x4);
                                        l68 = nl68;
                                        l69 = nl69;
                                        l70 = nl70;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v868 = At<u64>(frame, 0x460);
                                m2750 = v868;
                            }
                            f32 m2763;
                            f32 m2764;
                            f32 m2765;
                            f32 m2766;
                            if (m2750 != 0) {
                                u64 v869 = At<u64>(G_710182C348, 0x10);  // warm 161
                                u64 v870 = At<u64>(G_710182C348, 0);  // warm 161
                                u64 t569 = (u64)(m2750 - v870);  // warm 161
                                u64 t570 = (u64)(t569 >> 17);  // warm 161
                                u64 t571 = (u64)(t570 & 0x7FFFFFFFFFF8ull);  // warm 161
                                u64 t572 = (u64)((u8*)v869) + t571;  // warm 161
                                u64 v871 = At<u64>((void*)t572, 0x0);  // warm 161
                                u64 v872 = At<u64>(G_710182C368, 0);  // warm 161
                                u64 t573 = (u64)((v871 == 0x0ull) ? v872 : v871);  // warm 161
                                f32 m2754;  // warm 161
                                f32 m2755;  // warm 161
                                f32 m2756;  // warm 161
                                f32 m2757;  // warm 161
                                if (t573 == 0) {  // warm 161
                                    m2754 = 0.0f;  // warm 161
                                    m2755 = 0.0f;  // warm 161
                                    m2756 = 0.0f;  // warm 161
                                    m2757 = 0.0f;  // warm 161
                                } else {
                                    u64 v873 = At<u64>((void*)t573, 0x0);  // warm 162
                                    u64 v874 = At<u64>((void*)v873, 0x30);  // warm 162
                                    Floats4f r343 = ((Floats4f (*)(u64, u64))v874)(t573, m2750);  // warm 162
                                    m2754 = r343.f0;  // warm 162
                                    m2755 = r343.f1;  // warm 162
                                    m2756 = r343.f2;  // warm 162
                                    m2757 = r343.f3;  // warm 162
                                }
                                m2763 = m2754;  // warm 163
                                m2764 = m2755;  // warm 163
                                m2765 = m2756;  // warm 163
                                m2766 = m2757;  // warm 163
                            } else {
                                m2763 = 0.0f;
                                m2764 = 0.0f;
                                m2765 = 0.0f;
                                m2766 = 0.0f;
                            }
                            At<u64>(frame, 0x460) = r342;
                            At<u32>(frame, 0x45C) = 0x36;
                            m2772 = m2763;
                            m2773 = m2764;
                            m2774 = m2765;
                            m2775 = m2766;
                        }
                        Floats4f r344 = Fn_7100159618((frame + 0x368), 0x0, m2772, m2773, m2774, m2775);
                        Floats4f r345 = Fn_7100159618((frame + 0x368), 0x1, r344.f0, r344.f1, r344.f2, r344.f3);
                        Floats4f r346 = Fn_7100159618((frame + 0x368), 0x2, r345.f0, r345.f1, r345.f2, r345.f3);
                        Floats4f r347 = Fn_7100159618((frame + 0x368), 0x2, r346.f0, r346.f1, r346.f2, r346.f3);
                        Floats4f r348 = Fn_7100159618((frame + 0x368), 0x1, r347.f0, r347.f1, r347.f2, r347.f3);
                        Floats4f r349 = Fn_7100159618((frame + 0x368), 0x3, r348.f0, r348.f1, r348.f2, r348.f3);
                        Floats4f r350 = Fn_7100159618((frame + 0x368), 0x2, r349.f0, r349.f1, r349.f2, r349.f3);
                        Floats4f r351 = Fn_7100159618((frame + 0x368), 0x3, r350.f0, r350.f1, r350.f2, r350.f3);
                        Floats4f r352 = Fn_7100159618((frame + 0x368), 0x4, r351.f0, r351.f1, r351.f2, r351.f3);
                        Floats4f r353 = Fn_7100159618((frame + 0x368), 0x4, r352.f0, r352.f1, r352.f2, r352.f3);
                        Floats4f r354 = Fn_7100159618((frame + 0x368), 0x3, r353.f0, r353.f1, r353.f2, r353.f3);
                        Floats4f r355 = Fn_7100159618((frame + 0x368), 0x5, r354.f0, r354.f1, r354.f2, r354.f3);
                        Floats4f r356 = Fn_7100159618((frame + 0x368), 0x4, r355.f0, r355.f1, r355.f2, r355.f3);
                        Floats4f r357 = Fn_7100159618((frame + 0x368), 0x5, r356.f0, r356.f1, r356.f2, r356.f3);
                        Floats4f r358 = Fn_7100159618((frame + 0x368), 0x6, r357.f0, r357.f1, r357.f2, r357.f3);
                        Floats4f r359 = Fn_7100159618((frame + 0x368), 0x6, r358.f0, r358.f1, r358.f2, r358.f3);
                        Floats4f r360 = Fn_7100159618((frame + 0x368), 0x5, r359.f0, r359.f1, r359.f2, r359.f3);
                        Floats4f r361 = Fn_7100159618((frame + 0x368), 0x7, r360.f0, r360.f1, r360.f2, r360.f3);
                        Floats4f r362 = Fn_7100159618((frame + 0x368), 0x7, r361.f0, r361.f1, r361.f2, r361.f3);
                        Floats4f r363 = Fn_7100159618((frame + 0x368), 0x5, r362.f0, r362.f1, r362.f2, r362.f3);
                        Floats4f r364 = Fn_7100159618((frame + 0x368), 0xE, r363.f0, r363.f1, r363.f2, r363.f3);
                        Floats4f r365 = Fn_7100159618((frame + 0x368), 0xE, r364.f0, r364.f1, r364.f2, r364.f3);
                        Floats4f r366 = Fn_7100159618((frame + 0x368), 0x5, r365.f0, r365.f1, r365.f2, r365.f3);
                        Floats4f r367 = Fn_7100159618((frame + 0x368), 0xC, r366.f0, r366.f1, r366.f2, r366.f3);
                        Floats4f r368 = Fn_7100159618((frame + 0x368), 0x5, r367.f0, r367.f1, r367.f2, r367.f3);
                        Floats4f r369 = Fn_7100159618((frame + 0x368), 0x3, r368.f0, r368.f1, r368.f2, r368.f3);
                        Floats4f r370 = Fn_7100159618((frame + 0x368), 0xC, r369.f0, r369.f1, r369.f2, r369.f3);
                        Floats4f r371 = Fn_7100159618((frame + 0x368), 0xC, r370.f0, r370.f1, r370.f2, r370.f3);
                        Floats4f r372 = Fn_7100159618((frame + 0x368), 0x3, r371.f0, r371.f1, r371.f2, r371.f3);
                        Floats4f r373 = Fn_7100159618((frame + 0x368), 0xA, r372.f0, r372.f1, r372.f2, r372.f3);
                        Floats4f r374 = Fn_7100159618((frame + 0x368), 0x3, r373.f0, r373.f1, r373.f2, r373.f3);
                        Floats4f r375 = Fn_7100159618((frame + 0x368), 0x1, r374.f0, r374.f1, r374.f2, r374.f3);
                        Floats4f r376 = Fn_7100159618((frame + 0x368), 0xA, r375.f0, r375.f1, r375.f2, r375.f3);
                        Floats4f r377 = Fn_7100159618((frame + 0x368), 0xA, r376.f0, r376.f1, r376.f2, r376.f3);
                        Floats4f r378 = Fn_7100159618((frame + 0x368), 0x1, r377.f0, r377.f1, r377.f2, r377.f3);
                        Floats4f r379 = Fn_7100159618((frame + 0x368), 0x8, r378.f0, r378.f1, r378.f2, r378.f3);
                        Floats4f r380 = Fn_7100159618((frame + 0x368), 0x8, r379.f0, r379.f1, r379.f2, r379.f3);
                        Floats4f r381 = Fn_7100159618((frame + 0x368), 0x9, r380.f0, r380.f1, r380.f2, r380.f3);
                        Floats4f r382 = Fn_7100159618((frame + 0x368), 0xA, r381.f0, r381.f1, r381.f2, r381.f3);
                        Floats4f r383 = Fn_7100159618((frame + 0x368), 0xA, r382.f0, r382.f1, r382.f2, r382.f3);
                        Floats4f r384 = Fn_7100159618((frame + 0x368), 0x9, r383.f0, r383.f1, r383.f2, r383.f3);
                        Floats4f r385 = Fn_7100159618((frame + 0x368), 0xB, r384.f0, r384.f1, r384.f2, r384.f3);
                        Floats4f r386 = Fn_7100159618((frame + 0x368), 0xA, r385.f0, r385.f1, r385.f2, r385.f3);
                        Floats4f r387 = Fn_7100159618((frame + 0x368), 0xB, r386.f0, r386.f1, r386.f2, r386.f3);
                        Floats4f r388 = Fn_7100159618((frame + 0x368), 0xC, r387.f0, r387.f1, r387.f2, r387.f3);
                        Floats4f r389 = Fn_7100159618((frame + 0x368), 0xC, r388.f0, r388.f1, r388.f2, r388.f3);
                        Floats4f r390 = Fn_7100159618((frame + 0x368), 0xB, r389.f0, r389.f1, r389.f2, r389.f3);
                        Floats4f r391 = Fn_7100159618((frame + 0x368), 0xD, r390.f0, r390.f1, r390.f2, r390.f3);
                        Floats4f r392 = Fn_7100159618((frame + 0x368), 0xC, r391.f0, r391.f1, r391.f2, r391.f3);
                        Floats4f r393 = Fn_7100159618((frame + 0x368), 0xD, r392.f0, r392.f1, r392.f2, r392.f3);
                        Floats4f r394 = Fn_7100159618((frame + 0x368), 0xE, r393.f0, r393.f1, r393.f2, r393.f3);
                        Floats4f r395 = Fn_7100159618((frame + 0x368), 0xE, r394.f0, r394.f1, r394.f2, r394.f3);
                        Floats4f r396 = Fn_7100159618((frame + 0x368), 0xD, r395.f0, r395.f1, r395.f2, r395.f3);
                        Fn_7100159618((frame + 0x368), 0xF, r396.f0, r396.f1, r396.f2, r396.f3);
                        u64 v875 = At<u64>(frame, 0x30);
                        u64 v876 = At<u64>(frame, 0x38);
                        u64 v877 = At<u64>(frame, 0x40);
                        u64 v878 = At<u64>(frame, 0x48);
                        u64 v879 = At<u64>(frame, 0x50);
                        u64 v880 = At<u64>(frame, 0x58);
                        u64 t574 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                        v4f t575 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v875), vcreate_u64(v876))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t576 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v879), vcreate_u64(v880))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        u64 v881 = At<u64>(frame, 0x60);
                        u64 v882 = At<u64>(frame, 0x68);
                        v4f t577 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v877), vcreate_u64(v878))), 0), t575, 1);
                        v4f t578 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v881), vcreate_u64(v882))), 0), t576, 1);
                        u64 v883 = At<u64>(G_71013BE160, 0);
                        u64 v884 = At<u64>(G_71013BE160, 0x8);
                        u64 v885 = At<u64>(G_71013BE2E0, 0);
                        u64 v886 = At<u64>(G_71013BE2E0, 0x8);
                        v4f t579 = vminq_f32(t578, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v883), vcreate_u64(v884))));
                        At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t579), 0);
                        v4f t580 = vmaxq_f32(t578, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v885), vcreate_u64(v886))));
                        v4f t581 = vextq_f32(t580, t580, 2);
                        v4f t582 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v877), vcreate_u64(v878))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v875), vcreate_u64(v876))), 1);
                        At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t580), 0);
                        At<f32>((void*)t574, 0x0) = vgetq_lane_f32(t579, 2);
                        u64 v887 = At<u64>(frame, 0x350);
                        u64 v888 = At<u64>(frame, 0x358);
                        v4f t583 = vsetq_lane_f32(0.0f, t581, 1);
                        v4f t584 = vcombine_f32(vget_low_f32(vmaxq_f32(t580, t582)), vdup_n_f32(0));
                        v4f t585 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v887), vcreate_u64(v888))), t577);
                        At<f32>((void*)t574, 0x0) = vgetq_lane_f32(t585, 2);
                        v4f t586 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t583), 0), vreinterpretq_u64_f32(t580), 1));
                        At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t585), 0);
                        At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t584), 0);
                        v4f t587 = vmaxq_f32(t586, t577);
                        At<f32>(frame, 0x364) = vgetq_lane_f32(t587, 2);
                        new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                        new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                        At<u8>(frame, 0x2B4) = 0x0;
                        Floats4f r400 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), (u64)((u64)self + 0x148), 0x3, 0x0, 0x36);
                        u32 v889 = (u32)At<u8>(frame, 0x2E0);
                        f32 m2782;
                        f32 m2783;
                        f32 m2784;
                        f32 m2785;
                        if (v889 == 0) {
                            m2782 = r400.f0;
                            m2783 = r400.f1;
                            m2784 = r400.f2;
                            m2785 = r400.f3;
                        } else {
                            u64 v890 = At<u64>(frame, 0x2B8);
                            u64 v891 = At<u64>((void*)v890, 0x0);
                            Floats4f r401 = ((Floats4f (*)(void*))v891)((frame + 0x2B8));
                            m2782 = r401.f0;
                            m2783 = r401.f1;
                            m2784 = r401.f2;
                            m2785 = r401.f3;
                        }
                        u32 v892 = (u32)At<u8>(frame, 0x348);
                        f32 m2804;
                        f32 m2805;
                        f32 m2806;
                        f32 m2807;
                        if (v892 == 0) {
                            m2804 = m2782;
                            m2805 = m2783;
                            m2806 = m2784;
                            m2807 = m2785;
                        } else {
                            u32 v893 = At<u32>(frame, 0x2E8);
                            f32 m2795;
                            f32 m2796;
                            f32 m2797;
                            f32 m2798;
                            if ((s32)v893 < (s32)0x1u) {
                                m2795 = m2782;
                                m2796 = m2783;
                                m2797 = m2784;
                                m2798 = m2785;
                            } else {
                                f32 m2789;
                                f32 m2790;
                                f32 m2791;
                                f32 m2792;
                                u64 l71 = (u64)(u64)(frame + 0x2F0);
                                u64 l72 = 0x0;
                                u64 l73 = (u64)(u64)(frame + 0x2F0);
                                for (;;) {
                                    u64 v894 = At<u64>((void*)l73, 0x0);
                                    u64 v895 = At<u64>((void*)v894, 0x0);
                                    Floats4f r402 = ((Floats4f (*)(u64))v895)(l71);
                                    u64 v896 = (u64)(s32)At<u32>(frame, 0x2E8);
                                    if ((s64)(u64)((u64)l72 + 0x1) < (s64)v896) {
                                        u64 nl71 = (u64)((u64)l73 + 0x28);
                                        u64 nl72 = (u64)((u64)l72 + 0x1);
                                        u64 nl73 = (u64)((u64)l73 + 0x28);
                                        l71 = nl71;
                                        l72 = nl72;
                                        l73 = nl73;
                                        continue;
                                    } else {
                                        m2789 = r402.f0;
                                        m2790 = r402.f1;
                                        m2791 = r402.f2;
                                        m2792 = r402.f3;
                                        break;
                                    }
                                }
                                m2795 = m2789;
                                m2796 = m2790;
                                m2797 = m2791;
                                m2798 = m2792;
                            }
                            m2804 = m2795;
                            m2805 = m2796;
                            m2806 = m2797;
                            m2807 = m2798;
                        }
                        u64 v897 = At<u64>(frame, 0x460);
                        f32 m2821;
                        f32 m2822;
                        f32 m2823;
                        f32 m2824;
                        if (v897 != 0) {
                            u64 v898 = At<u64>(G_710182C348, 0x10);  // warm 164
                            u64 v899 = At<u64>(G_710182C348, 0);  // warm 164
                            u64 t588 = (u64)(v897 - v899);  // warm 164
                            u64 t589 = (u64)(t588 >> 17);  // warm 164
                            u64 t590 = (u64)(t589 & 0x7FFFFFFFFFF8ull);  // warm 164
                            u64 t591 = (u64)((u8*)v898) + t590;  // warm 164
                            u64 v900 = At<u64>((void*)t591, 0x0);  // warm 164
                            u64 v901 = At<u64>(G_710182C368, 0);  // warm 164
                            u64 t592 = (u64)((v900 == 0x0ull) ? v901 : v900);  // warm 164
                            f32 m2813;  // warm 164
                            f32 m2814;  // warm 164
                            f32 m2815;  // warm 164
                            f32 m2816;  // warm 164
                            if (t592 == 0) {  // warm 164
                                m2813 = m2804;  // warm 164
                                m2814 = m2805;  // warm 164
                                m2815 = m2806;  // warm 164
                                m2816 = m2807;  // warm 164
                            } else {
                                u64 v902 = At<u64>((void*)t592, 0x0);  // warm 165
                                u64 v903 = At<u64>((void*)v902, 0x30);  // warm 165
                                Floats4f r403 = ((Floats4f (*)(u64, u64))v903)(t592, v897);  // warm 165
                                m2813 = r403.f0;  // warm 165
                                m2814 = r403.f1;  // warm 165
                                m2815 = r403.f2;  // warm 165
                                m2816 = r403.f3;  // warm 165
                            }
                            m2821 = m2813;  // warm 166
                            m2822 = m2814;  // warm 166
                            m2823 = m2815;  // warm 166
                            m2824 = m2816;  // warm 166
                        } else {
                            m2821 = m2804;
                            m2822 = m2805;
                            m2823 = m2806;
                            m2824 = m2807;
                        }
                        u64 v904 = At<u64>(frame, 0x378);
                        f32 m2837;
                        f32 m2838;
                        f32 m2839;
                        f32 m2840;
                        if (v904 != 0) {
                            u64 v905 = At<u64>(G_710182C348, 0x10);  // warm 167
                            u64 v906 = At<u64>(G_710182C348, 0);  // warm 167
                            u64 t593 = (u64)(v904 - v906);  // warm 167
                            u64 t594 = (u64)(t593 >> 17);  // warm 167
                            u64 t595 = (u64)(t594 & 0x7FFFFFFFFFF8ull);  // warm 167
                            u64 t596 = (u64)((u8*)v905) + t595;  // warm 167
                            u64 v907 = At<u64>((void*)t596, 0x0);  // warm 167
                            u64 v908 = At<u64>(G_710182C368, 0);  // warm 167
                            u64 t597 = (u64)((v907 == 0x0ull) ? v908 : v907);  // warm 167
                            f32 m2829;  // warm 167
                            f32 m2830;  // warm 167
                            f32 m2831;  // warm 167
                            f32 m2832;  // warm 167
                            if (t597 == 0) {  // warm 167
                                m2829 = m2821;  // warm 167
                                m2830 = m2822;  // warm 167
                                m2831 = m2823;  // warm 167
                                m2832 = m2824;  // warm 167
                            } else {
                                u64 v909 = At<u64>((void*)t597, 0x0);  // warm 168
                                u64 v910 = At<u64>((void*)v909, 0x30);  // warm 168
                                Floats4f r404 = ((Floats4f (*)(u64, u64))v910)(t597, v904);  // warm 168
                                m2829 = r404.f0;  // warm 168
                                m2830 = r404.f1;  // warm 168
                                m2831 = r404.f2;  // warm 168
                                m2832 = r404.f3;  // warm 168
                            }
                            m2837 = m2829;  // warm 169
                            m2838 = m2830;  // warm 169
                            m2839 = m2831;  // warm 169
                            m2840 = m2832;  // warm 169
                        } else {
                            m2837 = m2821;
                            m2838 = m2822;
                            m2839 = m2823;
                            m2840 = m2824;
                        }
                        Fn_710047FF34((u64)((u64)self + 0x158), (frame + 0x88));
                        u64 v911 = At<u64>(frame, 0x168);
                        u32 m2846;
                        u32 t599 = __atomic_sub_fetch((u32*)((u8*)v911 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m2846 = t599;
                        if ((s32)m2846 <= (s32)0x0u) {
                            u64 v912 = At<u64>(frame, 0x168);  // warm 170
                            u64 v913 = At<u64>((void*)v912, 0x0);  // warm 170
                            u64 v914 = At<u64>((void*)v913, 0x8);  // warm 170
                            ((void (*)(u64))v914)(v912);  // warm 170
                        }
                        u32 v915 = (u32)At<u8>(frame, 0x158);
                        if (!(v915 == 0)) {
                            u64 v916 = At<u64>(frame, 0x130);
                            u64 v917 = At<u64>((void*)v916, 0x0);
                            ((void (*)(void*))v917)((frame + 0x130));
                        }
                        u32 v918 = (u32)At<u8>(frame, 0x128);
                        if (!(v918 == 0)) {
                            u32 v919 = At<u32>(frame, 0xC8);
                            if (!((s32)v919 < (s32)0x1u)) {
                                u64 l74 = (u64)(u64)(frame + 0xD0);
                                u64 l75 = 0x0;
                                u64 l76 = (u64)(u64)(frame + 0xD0);
                                for (;;) {
                                    u64 v920 = At<u64>((void*)l76, 0x0);
                                    u64 v921 = At<u64>((void*)v920, 0x0);
                                    ((void (*)(u64))v921)(l74);
                                    u64 v922 = (u64)(s32)At<u32>(frame, 0xC8);
                                    if ((s64)(u64)((u64)l75 + 0x1) < (s64)v922) {
                                        u64 nl74 = (u64)((u64)l76 + 0x28);
                                        u64 nl75 = (u64)((u64)l75 + 0x1);
                                        u64 nl76 = (u64)((u64)l76 + 0x28);
                                        l74 = nl74;
                                        l75 = nl75;
                                        l76 = nl76;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    goto tail36;
                }
                tail33:;
                {
                    u32 v923 = (u32)self->mUnkB6;
                    u32 v924 = self->mUnkC8;
                    At<void*>(frame, 0x60) = (u8*)self + 0x158;
                    At<u32>(frame, 0x30) = v923;
                    At<void*>(frame, 0x50) = (u8*)self + 0x148;
                    u32 v925 = self->mUnkC0;
                    u32 v926 = self->mUnkC4;
                    At<u32>(frame, 0x40) = v925;
                    u32 t602 = (u32)(v924 * v926);
                    Floats4f r409 = Fn_memset((frame + 0x368), 0x0, 0x104);
                    u32 t603 = (u32)(t602 << 2);
                    u64 t604 = (u64)(s32)t603;
                    At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                    Floats4f r410 = Fn_OptionalRecordVector_Reserve((frame + 0x370), t604);
                    u64 xj410_0 = JUNK_X(0);
                    u32 v927 = At<u32>(frame, 0x45C);
                    u64 m2945;
                    if (v927 >= (t602 << 2)) {
                        m2945 = xj410_0;
                    } else {
                        u64 t605 = (u64)(t604 << 2);
                        u64 r411 = Fn_AllocTagged(t605, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u64 v928 = At<u64>(frame, 0x460);
                        u64 v929 = (u64)(s32)At<u32>(frame, 0x458);
                        u64 m2919;
                        if ((u32)v929 == 0) {
                            m2919 = v928;
                        } else {
                            u64 t606 = (u64)(v929 << 2);
                            u64 l77 = v928;
                            u64 l78 = t606;
                            u64 l79 = r411;
                            for (;;) {
                                u32 v930 = At<u32>((void*)l77, 0x0);
                                u64 t607 = (u64)(l78 - 0x4ull);
                                At<u32>((void*)l79, 0x0) = v930;
                                if (l78 != 0x4ull) {
                                    u64 nl77 = (u64)((u64)l77 + 0x4);
                                    u64 nl78 = t607;
                                    u64 nl79 = (u64)((u64)l79 + 0x4);
                                    l77 = nl77;
                                    l78 = nl78;
                                    l79 = nl79;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v931 = At<u64>(frame, 0x460);
                            m2919 = v931;
                        }
                        u64 m2936;
                        if (m2919 != 0) {
                            u64 v932 = At<u64>(G_710182C348, 0x10);  // warm 171
                            u64 v933 = At<u64>(G_710182C348, 0);  // warm 171
                            u64 t608 = (u64)(m2919 - v933);  // warm 171
                            u64 t609 = (u64)(t608 >> 17);  // warm 171
                            u64 t610 = (u64)(t609 & 0x7FFFFFFFFFF8ull);  // warm 171
                            u64 t611 = (u64)((u8*)v932) + t610;  // warm 171
                            u64 v934 = At<u64>((void*)t611, 0x0);  // warm 171
                            u64 v935 = At<u64>(G_710182C368, 0);  // warm 171
                            u64 t612 = (u64)((v934 == 0x0ull) ? v935 : v934);  // warm 171
                            u64 m2927;  // warm 171
                            if (t612 == 0) {  // warm 171
                                m2927 = t612;  // warm 171
                            } else {
                                u64 v936 = At<u64>((void*)t612, 0x0);  // warm 172
                                u64 v937 = At<u64>((void*)v936, 0x30);  // warm 172
                                u64 r412 = ((u64 (*)(u64, u64))v937)(t612, m2919);  // warm 172
                                m2927 = r412;  // warm 172
                            }
                            m2936 = m2927;  // warm 173
                        } else {
                            m2936 = r411;
                        }
                        At<u64>(frame, 0x460) = r411;
                        At<u32>(frame, 0x45C) = t603;
                        m2945 = m2936;
                    }
                    if (!(t602 == 0)) {
                        f32 t613 = (f32)(s32)v926;
                        f32 t614 = (f32)(s32)v924;
                        u32 t615 = (u32)(t602 - 0x1u);
                        f32 t616 = 1.0f / t613;
                        At<void*>(frame, 0x20) = (u8*)self + 0xE8;
                        At<void*>(frame, 0x28) = (u8*)self + 0xDC;
                        f32 t617 = 1.0f / t614;
                        f32 l80 = t613;
                        u64 l81 = m2945;
                        u64 l82 = 0x0;
                        u64 l83 = 0x3;
                        u64 l84 = (u64)t615;
                        for (;;) {
                            u32 v938 = self->mUnkC4;
                            u32 t618 = (u32)(v938 == 0 ? 0 : (u32)l84 / v938);
                            f32 t619 = (f32)(u32)t618;
                            u32 v939 = At<u32>(frame, 0x30);
                            f32 t620 = t617 * t619;
                            f32 t621 = t617 + t620;
                            f32 m2952;
                            f32 m2951;
                            if (v939 != 0) {
                                m2952 = t621;  // warm 174
                                m2951 = t620;  // warm 174
                            } else {
                                m2952 = t620;
                                m2951 = t621;
                            }
                            u64 v940 = At<u64>(frame, 0x28);
                            Floats4f r413 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v940);
                            u32 v941 = At<u32>(frame, 0x36C);
                            u32 m2959;
                            f32 m2954;
                            f32 m2955;
                            f32 m2956;
                            if (((v941 >> 5) & 1) != 0) {
                                Floats4f r414 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 175
                                u32 v942 = At<u32>(frame, 0x36C);  // warm 175
                                m2959 = v942;  // warm 175
                                m2954 = r414.f1;  // warm 175
                                m2955 = r414.f2;  // warm 175
                                m2956 = r414.f3;  // warm 175
                            } else {
                                m2959 = v941;
                                m2954 = r413.f1;
                                m2955 = r413.f2;
                                m2956 = r413.f3;
                            }
                            u32 t622 = (u32)(v938 == 0 ? 0 : (u32)l82 / v938);
                            u32 t623 = (u32)(m2959 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<u32>(frame, 0x36C) = t623;
                            u32 v943 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m2952;
                            At<u64>(frame, 0x3BC) = 0x0;
                            u32 t624 = (u32)((u32)l82 - t622 * v938);
                            f32 t625 = (f32)(u32)t624;
                            f32 t626 = t616 * t625;
                            At<f32>(frame, 0x3B4) = t626;
                            if (!(v943 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            u64 v944 = At<u64>(frame, 0x20);
                            Floats4f r415 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v944);
                            u32 v945 = At<u32>(frame, 0x36C);
                            u32 m2966;
                            f32 m2960;
                            f32 m2961;
                            f32 m2962;
                            f32 m2963;
                            if (((v945 >> 5) & 1) != 0) {
                                Floats4f r416 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 176
                                u32 v946 = At<u32>(frame, 0x36C);  // warm 176
                                m2966 = v946;  // warm 176
                                m2960 = r416.f0;  // warm 176
                                m2961 = r416.f1;  // warm 176
                                m2962 = r416.f2;  // warm 176
                                m2963 = r416.f3;  // warm 176
                            } else {
                                m2966 = v945;
                                m2960 = r415.f0;
                                m2961 = r415.f1;
                                m2962 = r415.f2;
                                m2963 = r415.f3;
                            }
                            u32 t627 = (u32)(m2966 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<f32>(frame, 0x3B4) = t626;
                            At<u32>(frame, 0x36C) = t627;
                            u32 v947 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m2951;
                            At<u64>(frame, 0x3BC) = 0x0;
                            if (!(v947 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            Floats4f r417 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0xF4));
                            u32 v948 = At<u32>(frame, 0x36C);
                            u32 m2973;
                            f32 m2967;
                            f32 m2968;
                            f32 m2969;
                            f32 m2970;
                            if (((v948 >> 5) & 1) != 0) {
                                Floats4f r418 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 177
                                u32 v949 = At<u32>(frame, 0x36C);  // warm 177
                                m2973 = v949;  // warm 177
                                m2967 = r418.f0;  // warm 177
                                m2968 = r418.f1;  // warm 177
                                m2969 = r418.f2;  // warm 177
                                m2970 = r418.f3;  // warm 177
                            } else {
                                m2973 = v948;
                                m2967 = r417.f0;
                                m2968 = r417.f1;
                                m2969 = r417.f2;
                                m2970 = r417.f3;
                            }
                            f32 t628 = t616 + t626;
                            u32 t629 = (u32)(m2973 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<u32>(frame, 0x36C) = t629;
                            u32 v950 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m2952;
                            At<u64>(frame, 0x3BC) = 0x0;
                            At<f32>(frame, 0x3B4) = t628;
                            if (!(v950 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            Floats4f r419 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0x100));
                            u32 v951 = At<u32>(frame, 0x36C);
                            u32 m2980;
                            f32 m2974;
                            f32 m2975;
                            f32 m2976;
                            f32 m2977;
                            if (((v951 >> 5) & 1) != 0) {
                                Floats4f r420 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 178
                                u32 v952 = At<u32>(frame, 0x36C);  // warm 178
                                m2980 = v952;  // warm 178
                                m2974 = r420.f0;  // warm 178
                                m2975 = r420.f1;  // warm 178
                                m2976 = r420.f2;  // warm 178
                                m2977 = r420.f3;  // warm 178
                            } else {
                                m2980 = v951;
                                m2974 = r419.f0;
                                m2975 = r419.f1;
                                m2976 = r419.f2;
                                m2977 = r419.f3;
                            }
                            u32 t630 = (u32)(m2980 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<f32>(frame, 0x3B4) = t628;
                            At<u32>(frame, 0x36C) = t630;
                            u32 v953 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m2951;
                            At<u64>(frame, 0x3BC) = 0x0;
                            if (!(v953 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            u32 t631 = (u32)((u32)l83 - 0x3u);
                            Floats4f r421 = Fn_7100159618((frame + 0x368), (u64)t631, m2974, m2975, m2976, m2977);
                            u32 t632 = (u32)((u32)l83 - 0x2u);
                            Floats4f r422 = Fn_7100159618((frame + 0x368), (u64)t632, r421.f0, r421.f1, r421.f2, r421.f3);
                            u32 t633 = (u32)((u32)l83 - 0x1u);
                            Floats4f r423 = Fn_7100159618((frame + 0x368), (u64)t633, r422.f0, r422.f1, r422.f2, r422.f3);
                            f32 r424 = ((f32 (*)(void*, u64))Fn_7100159618)((frame + 0x368), (u64)(u32)l83);
                            u64 xj424_0 = JUNK_X(0);
                            u32 t634 = (u32)((u32)l84 - 0x1u);
                            u32 t635 = (u32)((u32)l82 + 0x1u);
                            u32 t636 = (u32)((u32)l83 + 0x4u);
                            if ((u32)(t634 + 0x1u) != 0) {
                                f32 nl80 = r424;
                                u64 nl81 = xj424_0;
                                u64 nl82 = (u64)t635;
                                u64 nl83 = (u64)t636;
                                u64 nl84 = (u64)t634;
                                l80 = nl80;
                                l81 = nl81;
                                l82 = nl82;
                                l83 = nl83;
                                l84 = nl84;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v954 = self->mUnkE4;
                    f64 v955 = At<f64>(self, 0xDC);
                    u32 v956 = self->mUnkF0;
                    f64 t637 = __builtin_bit_cast(f64, (u64)v954);
                    f64 t638 = __builtin_bit_cast(f64, (u64)v956);
                    u32 v957 = self->mUnkFC;
                    v4f t639 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t637, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v955, vdupq_n_f64(0), 0))), 1));
                    u64 v958 = At<u64>(G_71013BE160, 0);
                    u64 v959 = At<u64>(G_71013BE160, 0x8);
                    u64 v960 = At<u64>(G_71013BE2E0, 0);
                    u64 v961 = At<u64>(G_71013BE2E0, 0x8);
                    u64 t640 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                    v4f t641 = vminq_f32(t639, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v958), vcreate_u64(v959))));
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t641), 0);
                    v4f t642 = vmaxq_f32(t639, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v960), vcreate_u64(v961))));
                    At<f32>((void*)t640, 0x0) = vgetq_lane_f32(t641, 2);
                    v4f t643 = vextq_f32(t642, t642, 2);
                    f64 v962 = self->mUnkE8;
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t642), 0);
                    v4f t644 = vcombine_f32(vget_low_f32(vmaxq_f32(t642, vreinterpretq_f32_f64(vsetq_lane_f64(v962, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t645 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t638, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v962, vdupq_n_f64(0), 0))), 1));
                    u64 v963 = At<u64>(frame, 0x350);
                    u64 v964 = At<u64>(frame, 0x358);
                    v4f t646 = vsetq_lane_f32(0.0f, t643, 1);
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t644), 0);
                    v4f t647 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v963), vcreate_u64(v964))), t645);
                    f64 t648 = __builtin_bit_cast(f64, (u64)v957);
                    u32 v965 = self->mUnk108;
                    v4f t649 = vcombine_f32(vget_low_f32(vmaxq_f32(t646, vreinterpretq_f32_f64(vsetq_lane_f64(t638, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 v966 = At<f64>(self, 0xF4);
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t647), 0);
                    At<f32>((void*)t640, 0x0) = vgetq_lane_f32(t647, 2);
                    u64 v967 = At<u64>(frame, 0x350);
                    u64 v968 = At<u64>(frame, 0x358);
                    v4f t650 = vsetq_lane_f32(0.0f, t649, 1);
                    v4f t651 = vcombine_f32(vget_low_f32(vmaxq_f32(t644, vreinterpretq_f32_f64(vsetq_lane_f64(v966, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t652 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t648, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v966, vdupq_n_f64(0), 0))), 1));
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t651), 0);
                    v4f t653 = vcombine_f32(vget_low_f32(vmaxq_f32(t650, vreinterpretq_f32_f64(vsetq_lane_f64(t648, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t654 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v967), vcreate_u64(v968))), t652);
                    f64 v969 = At<f64>(self, 0x100);
                    v4f t655 = vsetq_lane_f32(0.0f, t653, 1);
                    v4f t656 = vcombine_f32(vget_low_f32(vmaxq_f32(t651, vreinterpretq_f32_f64(vsetq_lane_f64(v969, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t654), 0);
                    At<f32>((void*)t640, 0x0) = vgetq_lane_f32(t654, 2);
                    v4f t657 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t655), 0), vreinterpretq_u64_f32(t651), 1));
                    f64 t658 = __builtin_bit_cast(f64, (u64)v965);
                    v4f t659 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t658, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v969, vdupq_n_f64(0), 0))), 1));
                    u64 v970 = At<u64>(frame, 0x350);
                    u64 v971 = At<u64>(frame, 0x358);
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t656), 0);
                    v4f t660 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v970), vcreate_u64(v971))), t659);
                    v4f t661 = vmaxq_f32(t657, t659);
                    At<f32>((void*)t640, 0x0) = vgetq_lane_f32(t660, 2);
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t660), 0);
                    At<f32>(frame, 0x364) = vgetq_lane_f32(t661, 2);
                    new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                    new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                    u32 v972 = At<u32>(frame, 0x40);
                    u64 v973 = At<u64>(frame, 0x50);
                    At<u8>(frame, 0x2B4) = 0x0;
                    u32 t662 = (u32)(v972 << 2);
                    Floats4f r427 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), v973, 0x4, (u64)t662, 0x4);
                    u32 v974 = (u32)At<u8>(frame, 0x2E0);
                    f32 m3016;
                    f32 m3017;
                    f32 m3018;
                    f32 m3019;
                    if (v974 == 0) {
                        m3016 = r427.f0;
                        m3017 = r427.f1;
                        m3018 = r427.f2;
                        m3019 = r427.f3;
                    } else {
                        u64 v975 = At<u64>(frame, 0x2B8);
                        u64 v976 = At<u64>((void*)v975, 0x0);
                        Floats4f r428 = ((Floats4f (*)(void*))v976)((frame + 0x2B8));
                        m3016 = r428.f0;
                        m3017 = r428.f1;
                        m3018 = r428.f2;
                        m3019 = r428.f3;
                    }
                    u32 v977 = (u32)At<u8>(frame, 0x348);
                    u64 v978 = At<u64>(frame, 0x60);
                    f32 m3038;
                    f32 m3039;
                    f32 m3040;
                    f32 m3041;
                    if (v977 == 0) {
                        m3038 = m3016;
                        m3039 = m3017;
                        m3040 = m3018;
                        m3041 = m3019;
                    } else {
                        u32 v979 = At<u32>(frame, 0x2E8);
                        f32 m3029;
                        f32 m3030;
                        f32 m3031;
                        f32 m3032;
                        if ((s32)v979 < (s32)0x1u) {
                            m3029 = m3016;
                            m3030 = m3017;
                            m3031 = m3018;
                            m3032 = m3019;
                        } else {
                            f32 m3023;
                            f32 m3024;
                            f32 m3025;
                            f32 m3026;
                            u64 l85 = (u64)(u64)(frame + 0x2F0);
                            u64 l86 = 0x0;
                            u64 l87 = (u64)(u64)(frame + 0x2F0);
                            for (;;) {
                                u64 v980 = At<u64>((void*)l87, 0x0);
                                u64 v981 = At<u64>((void*)v980, 0x0);
                                Floats4f r429 = ((Floats4f (*)(u64))v981)(l85);
                                u64 v982 = (u64)(s32)At<u32>(frame, 0x2E8);
                                if ((s64)(u64)((u64)l86 + 0x1) < (s64)v982) {
                                    u64 nl85 = (u64)((u64)l87 + 0x28);
                                    u64 nl86 = (u64)((u64)l86 + 0x1);
                                    u64 nl87 = (u64)((u64)l87 + 0x28);
                                    l85 = nl85;
                                    l86 = nl86;
                                    l87 = nl87;
                                    continue;
                                } else {
                                    m3023 = r429.f0;
                                    m3024 = r429.f1;
                                    m3025 = r429.f2;
                                    m3026 = r429.f3;
                                    break;
                                }
                            }
                            m3029 = m3023;
                            m3030 = m3024;
                            m3031 = m3025;
                            m3032 = m3026;
                        }
                        m3038 = m3029;
                        m3039 = m3030;
                        m3040 = m3031;
                        m3041 = m3032;
                    }
                    u64 v983 = At<u64>(frame, 0x460);
                    f32 m3055;
                    f32 m3056;
                    f32 m3057;
                    f32 m3058;
                    if (v983 != 0) {
                        u64 v984 = At<u64>(G_710182C348, 0x10);  // warm 179
                        u64 v985 = At<u64>(G_710182C348, 0);  // warm 179
                        u64 t663 = (u64)(v983 - v985);  // warm 179
                        u64 t664 = (u64)(t663 >> 17);  // warm 179
                        u64 t665 = (u64)(t664 & 0x7FFFFFFFFFF8ull);  // warm 179
                        u64 t666 = (u64)((u8*)v984) + t665;  // warm 179
                        u64 v986 = At<u64>((void*)t666, 0x0);  // warm 179
                        u64 v987 = At<u64>(G_710182C368, 0);  // warm 179
                        u64 t667 = (u64)((v986 == 0x0ull) ? v987 : v986);  // warm 179
                        f32 m3047;  // warm 179
                        f32 m3048;  // warm 179
                        f32 m3049;  // warm 179
                        f32 m3050;  // warm 179
                        if (t667 == 0) {  // warm 179
                            m3047 = m3038;  // warm 179
                            m3048 = m3039;  // warm 179
                            m3049 = m3040;  // warm 179
                            m3050 = m3041;  // warm 179
                        } else {
                            u64 v988 = At<u64>((void*)t667, 0x0);  // warm 180
                            u64 v989 = At<u64>((void*)v988, 0x30);  // warm 180
                            Floats4f r430 = ((Floats4f (*)(u64, u64))v989)(t667, v983);  // warm 180
                            m3047 = r430.f0;  // warm 180
                            m3048 = r430.f1;  // warm 180
                            m3049 = r430.f2;  // warm 180
                            m3050 = r430.f3;  // warm 180
                        }
                        m3055 = m3047;  // warm 181
                        m3056 = m3048;  // warm 181
                        m3057 = m3049;  // warm 181
                        m3058 = m3050;  // warm 181
                    } else {
                        m3055 = m3038;
                        m3056 = m3039;
                        m3057 = m3040;
                        m3058 = m3041;
                    }
                    u64 v990 = At<u64>(frame, 0x378);
                    f32 m3071;
                    f32 m3072;
                    f32 m3073;
                    f32 m3074;
                    if (v990 != 0) {
                        u64 v991 = At<u64>(G_710182C348, 0x10);  // warm 182
                        u64 v992 = At<u64>(G_710182C348, 0);  // warm 182
                        u64 t668 = (u64)(v990 - v992);  // warm 182
                        u64 t669 = (u64)(t668 >> 17);  // warm 182
                        u64 t670 = (u64)(t669 & 0x7FFFFFFFFFF8ull);  // warm 182
                        u64 t671 = (u64)((u8*)v991) + t670;  // warm 182
                        u64 v993 = At<u64>((void*)t671, 0x0);  // warm 182
                        u64 v994 = At<u64>(G_710182C368, 0);  // warm 182
                        u64 t672 = (u64)((v993 == 0x0ull) ? v994 : v993);  // warm 182
                        f32 m3063;  // warm 182
                        f32 m3064;  // warm 182
                        f32 m3065;  // warm 182
                        f32 m3066;  // warm 182
                        if (t672 == 0) {  // warm 182
                            m3063 = m3055;  // warm 182
                            m3064 = m3056;  // warm 182
                            m3065 = m3057;  // warm 182
                            m3066 = m3058;  // warm 182
                        } else {
                            u64 v995 = At<u64>((void*)t672, 0x0);  // warm 183
                            u64 v996 = At<u64>((void*)v995, 0x30);  // warm 183
                            Floats4f r431 = ((Floats4f (*)(u64, u64))v996)(t672, v990);  // warm 183
                            m3063 = r431.f0;  // warm 183
                            m3064 = r431.f1;  // warm 183
                            m3065 = r431.f2;  // warm 183
                            m3066 = r431.f3;  // warm 183
                        }
                        m3071 = m3063;  // warm 184
                        m3072 = m3064;  // warm 184
                        m3073 = m3065;  // warm 184
                        m3074 = m3066;  // warm 184
                    } else {
                        m3071 = m3055;
                        m3072 = m3056;
                        m3073 = m3057;
                        m3074 = m3058;
                    }
                    Fn_710047FF34(v978, (frame + 0x88));
                    u64 v997 = At<u64>(frame, 0x168);
                    u32 m3080;
                    u32 t674 = __atomic_sub_fetch((u32*)((u8*)v997 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m3080 = t674;
                    if ((s32)m3080 <= (s32)0x0u) {
                        u64 v998 = At<u64>(frame, 0x168);  // warm 185
                        u64 v999 = At<u64>((void*)v998, 0x0);  // warm 185
                        u64 v1000 = At<u64>((void*)v999, 0x8);  // warm 185
                        ((void (*)(u64))v1000)(v998);  // warm 185
                    }
                    u32 v1001 = (u32)At<u8>(frame, 0x158);
                    if (!(v1001 == 0)) {
                        u64 v1002 = At<u64>(frame, 0x130);
                        u64 v1003 = At<u64>((void*)v1002, 0x0);
                        ((void (*)(void*))v1003)((frame + 0x130));
                    }
                    u32 v1004 = (u32)At<u8>(frame, 0x128);
                    if (!(v1004 == 0)) {
                        u32 v1005 = At<u32>(frame, 0xC8);
                        if (!((s32)v1005 < (s32)0x1u)) {
                            u64 l88 = (u64)(u64)(frame + 0xD0);
                            u64 l89 = 0x0;
                            u64 l90 = (u64)(u64)(frame + 0xD0);
                            for (;;) {
                                u64 v1006 = At<u64>((void*)l90, 0x0);
                                u64 v1007 = At<u64>((void*)v1006, 0x0);
                                ((void (*)(u64))v1007)(l88);
                                u64 v1008 = (u64)(s32)At<u32>(frame, 0xC8);
                                if ((s64)(u64)((u64)l89 + 0x1) < (s64)v1008) {
                                    u64 nl88 = (u64)((u64)l90 + 0x28);
                                    u64 nl89 = (u64)((u64)l89 + 0x1);
                                    u64 nl90 = (u64)((u64)l90 + 0x28);
                                    l88 = nl88;
                                    l89 = nl89;
                                    l90 = nl90;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                tail36:;
                self->mUnk3D8 = 0x4;
                u32 v1009 = (u32)self->mUnk378;
                u64 m3165;
                if (!(v1009 == 0)) {
                    goto tail37;
                }
                {
                    u64 v1010 = self->mUnk230;
                    if (v1010 == 0) {
                        self->mUnk378 = 0x1;
                        goto tail37;
                    }
                    u64 v1011 = At<u64>((void*)v1010, 0x0);
                    u64 v1012 = At<u64>((void*)v1011, 0x10);
                    u64 r436 = ((u64 (*)(u64))v1012)(v1010);
                    u32 t677 = (u32)((u32)r436 & 0x1u);
                    self->mUnk378 = (u8)t677;
                    if ((((u32)r436 >> 0) & 1) != 0) {
                        goto tail37;
                    }
                    m3165 = r436;
                    goto tail39;
                }
                tail37:;
                {
                    u32 v1013 = (u32)self->mUnkAF;
                    u32 v1014 = (u32)self->mUnkAE;
                    u32 v1015 = (u32)self->mUnkB1;
                    self->mUnk244 = 0x0;
                    u32 v1016 = (u32)self->mUnkB0;
                    self->mUnk24C = 0x4;
                    self->mUnk248 = v1015;
                    self->mUnk250 = v1016;
                    u32 t678 = (u32)((v1013 != 0x0u) ? 1 : 0);
                    u32 v1017 = (u32)self->mUnkB2;
                    u64 t679 = (u64)(((u64)t678 & 0xFFFFFFFF) << 1);
                    u32 v1018 = (u32)self->mUnk12C;
                    u32 v1019 = self->mUnk240;
                    u64 t680 = (u64)((v1014 == 0x0u) ? t679 : 0x0ull + 1);
                    u64 t681 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)(u32)t680 * (u64)(u64)(u32)0x14u);
                    u32 v1020 = (u32)self->mUnkB3;
                    u64 v1021 = At<u64>((void*)t681, 0x0);
                    u32 v1022 = At<u32>((void*)t681, 0x8);
                    At<u64>(self, 0x26C) = 0x0;
                    self->mUnk274 = (u8)v1018;
                    self->mUnk275 = (u8)v1018;
                    self->mUnk276 = (u8)v1018;
                    u32 t682 = (u32)((v1020 == 0x0u) ? 0x2u : 0x9u);
                    u32 t683 = (u32)((v1017 == 0x0u) ? t682 : 0x6u);
                    u64 t684 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t683 << 4));
                    self->mUnk260 = v1021;
                    self->mUnk268 = v1022;
                    u64 t685 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t683 << 4));
                    u64 v1023 = At<u64>((void*)t684, 0x4);
                    u32 v1024 = At<u32>((void*)t684, 0xC);
                    u64 v1025 = At<u64>((void*)t685, 0x4);
                    u32 v1026 = At<u32>((void*)t685, 0xC);
                    u32 t686 = (u32)(v1019 | 0x81Bu);
                    self->mUnk240 = t686;
                    self->mUnk278 = 0x1FFFFFFFF;
                    self->mUnk280 = t683;
                    f64 v1027 = At<f64>(self, 0x354);
                    f64 v1028 = self->mUnk360;
                    u32 v1029 = self->mUnk35C;
                    u32 v1030 = self->mUnk368;
                    At<u64>(self, 0x284) = v1025;
                    self->mUnk28C = v1026;
                    self->mUnk290 = v1023;
                    self->mUnk298 = v1024;
                    u64 v1031 = At<u64>(G_710182EFA0, 0);
                    u64 v1032 = At<u64>(G_710182EFA0, 0x8);
                    At<u64>(frame, 0x50) = __builtin_bit_cast(u64, v1027);
                    At<u64>(frame, 0x58) = 0x0;
                    At<u64>(frame, 0x60) = __builtin_bit_cast(u64, v1028);
                    At<u64>(frame, 0x68) = 0x0;
                    At<u64>(self, 0x29C) = v1031;
                    At<u64>(self, 0x2A4) = v1032;
                    self->mUnk2AC = 0xFFFFFFFF;
                    u64 v1033 = self->mUnk00;
                    u64 v1034 = At<u64>((void*)v1033, 0xB0);
                    u64 r437 = ((u64 (*)(void*, f64, f64))v1034)(self, v1028, v1027);
                    u64 t687 = (u64)((u64)v1029 | 0x3F80000000000000ull);
                    u64 t688 = (u64)((u64)v1030 | 0x3F80000000000000ull);
                    f64 t689 = __builtin_bit_cast(f64, t687);
                    u64 v1035 = At<u64>(frame, 0x50);
                    u64 v1036 = At<u64>(frame, 0x58);
                    u64 v1037 = At<u64>(frame, 0x60);
                    u64 v1038 = At<u64>(frame, 0x68);
                    f64 t690 = __builtin_bit_cast(f64, t688);
                    v4f t691 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t689, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1035), vcreate_u64(v1036)))), 1));
                    v4f t692 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t690, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1037), vcreate_u64(v1038)))), 1));
                    u64 v1039 = At<u64>((void*)r437, 0x0);
                    u64 v1040 = At<u64>((void*)r437, 0x8);
                    u64 v1041 = At<u64>((void*)r437, 0x10);
                    u64 v1042 = At<u64>((void*)r437, 0x18);
                    v4f t693 = vmulq_f32(t691, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1039), vcreate_u64(v1040))));
                    v4f t694 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1039), vcreate_u64(v1040))), t692);
                    v4f t695 = vmulq_f32(t691, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1041), vcreate_u64(v1042))));
                    u64 v1043 = At<u64>((void*)r437, 0x20);
                    u64 v1044 = At<u64>((void*)r437, 0x28);
                    v4f t696 = vmulq_f32(t692, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1041), vcreate_u64(v1042))));
                    self->mUnk3DE = 0x1;
                    self->mUnk3D8 = 0x5;
                    v4f t697 = vmulq_f32(t691, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1043), vcreate_u64(v1044))));
                    v4f t698 = vmulq_f32(t692, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1043), vcreate_u64(v1044))));
                    v4f t699 = vminq_f32(t693, t694);
                    v4f t700 = vmaxq_f32(t693, t694);
                    v4f t701 = vminq_f32(t695, t696);
                    v4f t702 = vmaxq_f32(t695, t696);
                    v4f t703 = vminq_f32(t697, t698);
                    v4f t704 = vmaxq_f32(t697, t698);
                    v4f t705 = vextq_f32(t699, t699, 2);
                    v4f t706 = vcombine_f32(vget_low_f32(vaddq_f32(t705, t699)), vdup_n_f32(0));
                    v4f t707 = vextq_f32(t700, t700, 2);
                    v4f t708 = vcombine_f32(vget_low_f32(vaddq_f32(t707, t700)), vdup_n_f32(0));
                    v4f t709 = vextq_f32(t701, t701, 2);
                    v4f t710 = vcombine_f32(vpadd_f32(vget_low_f32(t706), vget_low_f32(t706)), vdup_n_f32(0));
                    v4f t711 = vcombine_f32(vget_low_f32(vaddq_f32(t709, t701)), vdup_n_f32(0));
                    v4f t712 = vextq_f32(t702, t702, 2);
                    v4f t713 = vcombine_f32(vpadd_f32(vget_low_f32(t708), vget_low_f32(t708)), vdup_n_f32(0));
                    v4f t714 = vcombine_f32(vget_low_f32(vaddq_f32(t712, t702)), vdup_n_f32(0));
                    v4f t715 = vextq_f32(t703, t703, 2);
                    v4f t716 = vcombine_f32(vpadd_f32(vget_low_f32(t711), vget_low_f32(t711)), vdup_n_f32(0));
                    v4f t717 = vcombine_f32(vget_low_f32(vaddq_f32(t715, t703)), vdup_n_f32(0));
                    v4f t718 = vextq_f32(t704, t704, 2);
                    v4f t719 = vcombine_f32(vpadd_f32(vget_low_f32(t714), vget_low_f32(t714)), vdup_n_f32(0));
                    v4f t720 = vcombine_f32(vget_low_f32(vaddq_f32(t718, t704)), vdup_n_f32(0));
                    v4f t721 = vcombine_f32(vzip1_f32(vget_low_f32(t710), vget_low_f32(t716)), vdup_n_f32(0));
                    v4f t722 = vcombine_f32(vpadd_f32(vget_low_f32(t717), vget_low_f32(t717)), vdup_n_f32(0));
                    v4f t723 = vcombine_f32(vzip1_f32(vget_low_f32(t713), vget_low_f32(t719)), vdup_n_f32(0));
                    self->mUnk388 = vgetq_lane_f64(vreinterpretq_f64_f32(t721), 0);
                    v4f t724 = vcombine_f32(vpadd_f32(vget_low_f32(t720), vget_low_f32(t720)), vdup_n_f32(0));
                    self->mUnk390 = vgetq_lane_f32(t722, 0);
                    At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t723), 0);
                    self->mUnk39C = vgetq_lane_f32(t724, 0);
                    m3165 = r437;
                }
                tail39:;
                m3879 = m3165;
            }
            break;
        case 3:
            {
                u32 v1045 = (u32)self->mUnk380;
                if (v1045 != 0) {
                    u64 v1046 = self->mUnk238;  // warm 186
                    u32 m3173;  // warm 186
                    u32 t726 = __atomic_sub_fetch((u32*)((u8*)v1046 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 186
                    m3173 = t726;  // warm 186
                    if ((s32)m3173 <= (s32)0x0u) {  // warm 186
                        u64 v1047 = self->mUnk238;  // warm 186
                        u64 v1048 = At<u64>((void*)v1047, 0x0);  // warm 186
                        u64 v1049 = At<u64>((void*)v1048, 0x8);  // warm 186
                        ((void (*)(u64))v1049)(v1047);  // warm 186
                    }
                    u32 v1050 = (u32)self->mUnk228;  // warm 187
                    if (!(v1050 == 0)) {  // warm 187
                        u64 v1051 = self->mUnk200;  // warm 187
                        u64 v1052 = At<u64>((void*)v1051, 0x0);  // warm 187
                        ((void (*)(void*))v1052)((u8*)self + 0x200);  // warm 187
                    }
                    u32 v1053 = (u32)self->mUnk1F8;  // warm 188
                    if (!(v1053 == 0)) {  // warm 188
                        u32 v1054 = self->mUnk198;  // warm 188
                        if (!((s32)v1054 < (s32)0x1u)) {  // warm 188
                            u64 l91 = (u64)((u64)self + 0x1A0);  // warm 188
                            u64 l92 = 0x0;  // warm 188
                            u64 l93 = (u64)((u64)self + 0x1A0);  // warm 188
                            for (;;) {  // warm 188
                                u64 v1055 = At<u64>((void*)l93, 0x0);  // warm 188
                                u64 v1056 = At<u64>((void*)v1055, 0x0);  // warm 188
                                ((void (*)(u64))v1056)(l91);  // warm 188
                                u64 v1057 = (u64)(s32)self->mUnk198;  // warm 188
                                if ((s64)(u64)((u64)l92 + 0x1) < (s64)v1057) {  // warm 188
                                    u64 nl91 = (u64)((u64)l93 + 0x28);  // warm 188
                                    u64 nl92 = (u64)((u64)l92 + 0x1);  // warm 188
                                    u64 nl93 = (u64)((u64)l93 + 0x28);  // warm 188
                                    l91 = nl91;  // warm 188
                                    l92 = nl92;  // warm 188
                                    l93 = nl93;  // warm 188
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                u32 v1058 = (u32)self->mUnkB4;
                self->mUnk380 = 0x0;
                if (!(v1058 != 0)) {
                    goto tail40;
                }
                {
                    f32 v1059 = self->mUnk110;
                    f32 v1060 = self->mUnk114;
                    f32 t729 = v1059 + -1.0f;
                    f32 t730 = __builtin_fabsf(t729);
                    f32 v1061 = At<f32>(G_71013BEEAC, 0);
                    if (t730 < v1061) {
                        f32 t731 = v1060 + -1.0f;  // warm 189
                        f32 t732 = __builtin_fabsf(t731);  // warm 189
                        if (t732 < v1061) {  // warm 189
                            goto tail40;  // warm 189
                        } else {
                            goto tail41;  // warm 190
                        }
                    } else {
                        goto tail41;
                    }
                    tail41:;
                    {
                        u32 v1062 = self->mUnk140;
                        f32 t733 = __builtin_fabsf(v1059);
                        u32 v1063 = self->mUnk138;
                        f32 v1064 = self->mUnk144;
                        f32 v1065 = self->mUnk13C;
                        At<f32>(frame, 0x28) = v1064;
                        f32 t734 = __builtin_bit_cast(f32, v1062);
                        f32 t735 = __builtin_bit_cast(f32, v1063);
                        f32 t736 = 1.0f - v1064;
                        f32 t737 = 1.0f - t734;
                        u32 v1066 = (u32)self->mUnkB6;
                        At<f32>(frame, 0x1C) = t736;
                        f32 t738 = t736 + v1065;
                        f32 t739 = t737 + t735;
                        f32 t740 = t733 - t739;
                        f32 t741 = (t740 >= 0.0f) ? t733 : t739;
                        f32 t742 = __builtin_fabsf(v1060);
                        f32 t743 = -(t741);
                        f32 t744 = (v1059 >= 0.0f) ? t741 : t743;
                        f32 t745 = t742 - t738;
                        f32 t746 = (t745 >= 0.0f) ? t742 : t738;
                        f32 v1067 = At<f32>(self, 0xE0);
                        f32 t747 = -(t746);
                        f32 t748 = (v1060 >= 0.0f) ? t746 : t747;
                        f32 v1068 = At<f32>(self, 0xDC);
                        At<f32>(frame, 0x18) = t748;
                        f32 t749 = v1065 / t748;
                        At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, v1068);
                        At<u64>(frame, 0x58) = 0x0;
                        At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, v1067);
                        At<u64>(frame, 0x68) = 0x0;
                        f32 v1069 = At<f32>(self, 0x100);
                        f32 v1070 = At<f32>(self, 0x104);
                        At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v1069);
                        At<u64>(frame, 0x38) = 0x0;
                        At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, v1070);
                        At<u64>(frame, 0x48) = 0x0;
                        f32 v1071 = At<f32>(self, 0xCC);
                        f32 v1072 = At<f32>(self, 0xD0);
                        f32 t750 = (f32)__builtin_bit_cast(s32, v1072);
                        Floats4f r441 = Fn_memset((frame + 0x368), 0x0, 0x104);
                        At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                        At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                        Fn_OptionalRecordVector_Reserve((frame + 0x370), 0x10);
                        u64 v1073 = At<u64>(frame, 0x50);
                        u64 v1074 = At<u64>(frame, 0x58);
                        u64 v1075 = At<u64>(frame, 0x60);
                        u64 v1076 = At<u64>(frame, 0x68);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v1073;
                        At<u32>(frame, 0x8C) = (u32)v1075;
                        Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1077 = At<u32>(frame, 0x36C);
                        f32 t751 = (v1066 == 0x0u) ? 0.0f : 1.0f;
                        u32 m3288;
                        if (((v1077 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 191
                            u32 v1078 = At<u32>(frame, 0x36C);  // warm 191
                            m3288 = v1078;  // warm 191
                        } else {
                            m3288 = v1077;
                        }
                        u64 v1079 = At<u64>(frame, 0x60);
                        u64 v1080 = At<u64>(frame, 0x68);
                        At<f32>(frame, 0x20) = t750;
                        u32 t752 = (u32)(m3288 | 0x20u);
                        u32 v1081 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t752;
                        f32 t753 = __builtin_elementwise_fma(t750, t749, __builtin_bit_cast(f32, (u32)v1079));
                        At<u32>(frame, 0x3B4) = 0x0;
                        At<f32>(frame, 0x3B8) = t751;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1081 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v1082 = At<u64>(frame, 0x50);
                        u64 v1083 = At<u64>(frame, 0x58);
                        f32 t754 = (f32)__builtin_bit_cast(s32, v1071);
                        At<u32>(frame, 0x90) = 0x0;
                        f32 t755 = t735 / t744;
                        At<u32>(frame, 0x88) = (u32)v1082;
                        At<f32>(frame, 0x8C) = t753;
                        Floats4f r445 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        f32 v1084 = At<f32>(frame, 0x28);
                        f32 t756 = (v1066 == 0x0u) ? v1065 : v1084;
                        u32 v1085 = At<u32>(frame, 0x36C);
                        u32 m3296;
                        if (((v1085 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 192
                            u32 v1086 = At<u32>(frame, 0x36C);  // warm 192
                            m3296 = v1086;  // warm 192
                        } else {
                            m3296 = v1085;
                        }
                        u64 v1087 = At<u64>(frame, 0x50);
                        u64 v1088 = At<u64>(frame, 0x58);
                        u32 t757 = (u32)(m3296 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        u32 v1089 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x36C) = t757;
                        At<u32>(frame, 0x3B4) = 0x0;
                        f32 t758 = __builtin_elementwise_fma(t754, t755, __builtin_bit_cast(f32, (u32)v1087));
                        u64 v1090 = At<u64>(frame, 0x60);
                        u64 v1091 = At<u64>(frame, 0x68);
                        At<f32>(frame, 0x3B8) = t756;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1089 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t758;
                        At<u32>(frame, 0x8C) = (u32)v1090;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r447 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1092 = At<u32>(frame, 0x36C);
                        u32 m3304;
                        f32 m3299;
                        f32 m3300;
                        f32 m3301;
                        if (((v1092 >> 5) & 1) != 0) {
                            Floats4f r448 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 193
                            u32 v1093 = At<u32>(frame, 0x36C);  // warm 193
                            m3304 = v1093;  // warm 193
                            m3299 = r448.f1;  // warm 193
                            m3300 = r448.f2;  // warm 193
                            m3301 = r448.f3;  // warm 193
                        } else {
                            m3304 = v1092;
                            m3299 = r447.f1;
                            m3300 = r447.f2;
                            m3301 = r447.f3;
                        }
                        f32 t759 = t737 / t744;
                        u32 v1094 = (u32)At<u8>(frame, 0x3C4);
                        u32 t760 = (u32)(m3304 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t760;
                        At<u32>(frame, 0x3B4) = v1063;
                        At<f32>(frame, 0x3B8) = t751;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1094 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t758;
                        At<f32>(frame, 0x8C) = t753;
                        At<u32>(frame, 0x90) = 0x0;
                        f32 t761 = 1.0f - t759;
                        Floats4f r449 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1095 = At<u32>(frame, 0x36C);
                        u32 m3312;
                        if (((v1095 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 194
                            u32 v1096 = At<u32>(frame, 0x36C);  // warm 194
                            m3312 = v1096;  // warm 194
                        } else {
                            m3312 = v1095;
                        }
                        u64 v1097 = At<u64>(frame, 0x50);
                        u64 v1098 = At<u64>(frame, 0x58);
                        u32 t762 = (u32)(m3312 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        u32 v1099 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x36C) = t762;
                        At<u32>(frame, 0x3B4) = v1063;
                        f32 t763 = __builtin_elementwise_fma(t754, t761, __builtin_bit_cast(f32, (u32)v1097));
                        u64 v1100 = At<u64>(frame, 0x60);
                        u64 v1101 = At<u64>(frame, 0x68);
                        At<f32>(frame, 0x3B8) = t756;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1099 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t763;
                        At<u32>(frame, 0x8C) = (u32)v1100;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r451 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1102 = At<u32>(frame, 0x36C);
                        u32 m3320;
                        f32 m3314;
                        f32 m3315;
                        f32 m3316;
                        f32 m3317;
                        if (((v1102 >> 5) & 1) != 0) {
                            Floats4f r452 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 195
                            u32 v1103 = At<u32>(frame, 0x36C);  // warm 195
                            m3320 = v1103;  // warm 195
                            m3314 = r452.f0;  // warm 195
                            m3315 = r452.f1;  // warm 195
                            m3316 = r452.f2;  // warm 195
                            m3317 = r452.f3;  // warm 195
                        } else {
                            m3320 = v1102;
                            m3314 = r451.f0;
                            m3315 = r451.f1;
                            m3316 = r451.f2;
                            m3317 = r451.f3;
                        }
                        u32 v1104 = (u32)At<u8>(frame, 0x3C4);
                        u32 t764 = (u32)(m3320 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t764;
                        At<u32>(frame, 0x3B4) = v1062;
                        At<f32>(frame, 0x3B8) = t751;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1104 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t763;
                        At<f32>(frame, 0x8C) = t753;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r453 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1105 = At<u32>(frame, 0x36C);
                        u32 m3328;
                        if (((v1105 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 196
                            u32 v1106 = At<u32>(frame, 0x36C);  // warm 196
                            m3328 = v1106;  // warm 196
                        } else {
                            m3328 = v1105;
                        }
                        u32 v1107 = (u32)At<u8>(frame, 0x3C4);
                        u32 t765 = (u32)(m3328 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t765;
                        At<u32>(frame, 0x3B4) = v1062;
                        At<f32>(frame, 0x3B8) = t756;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1107 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v1108 = At<u64>(frame, 0x30);
                        u64 v1109 = At<u64>(frame, 0x38);
                        u64 v1110 = At<u64>(frame, 0x60);
                        u64 v1111 = At<u64>(frame, 0x68);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v1108;
                        At<u32>(frame, 0x8C) = (u32)v1110;
                        Floats4f r455 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1112 = At<u32>(frame, 0x36C);
                        u32 m3336;
                        if (((v1112 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 197
                            u32 v1113 = At<u32>(frame, 0x36C);  // warm 197
                            m3336 = v1113;  // warm 197
                        } else {
                            m3336 = v1112;
                        }
                        f32 v1114 = At<f32>(frame, 0x18);
                        f32 v1115 = At<f32>(frame, 0x1C);
                        u32 t766 = (u32)(m3336 | 0x20u);
                        u32 v1116 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t766;
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        f32 t767 = v1115 / v1114;
                        At<f32>(frame, 0x3B8) = t751;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1116 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        f32 t768 = 1.0f - t767;
                        u64 v1117 = At<u64>(frame, 0x30);
                        u64 v1118 = At<u64>(frame, 0x38);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v1117;
                        At<f32>(frame, 0x8C) = t753;
                        Floats4f r457 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1119 = At<u32>(frame, 0x36C);
                        u32 m3344;
                        if (((v1119 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 198
                            u32 v1120 = At<u32>(frame, 0x36C);  // warm 198
                            m3344 = v1120;  // warm 198
                        } else {
                            m3344 = v1119;
                        }
                        u64 v1121 = At<u64>(frame, 0x60);
                        u64 v1122 = At<u64>(frame, 0x68);
                        u32 t769 = (u32)(m3344 | 0x20u);
                        f32 v1123 = At<f32>(frame, 0x20);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t769;
                        u32 v1124 = (u32)At<u8>(frame, 0x3C4);
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        At<f32>(frame, 0x3B8) = t756;
                        f32 t770 = __builtin_elementwise_fma(v1123, t768, __builtin_bit_cast(f32, (u32)v1121));
                        u64 v1125 = At<u64>(frame, 0x50);
                        u64 v1126 = At<u64>(frame, 0x58);
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1124 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<u32>(frame, 0x88) = (u32)v1125;
                        At<f32>(frame, 0x8C) = t770;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r459 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1127 = At<u32>(frame, 0x36C);
                        f32 t771 = (v1066 == 0x0u) ? 1.0f : 0.0f;
                        f32 v1128 = At<f32>(frame, 0x28);
                        f32 t772 = (v1066 == 0x0u) ? v1128 : v1065;
                        u32 m3352;
                        if (((v1127 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 199
                            u32 v1129 = At<u32>(frame, 0x36C);  // warm 199
                            m3352 = v1129;  // warm 199
                        } else {
                            m3352 = v1127;
                        }
                        u32 v1130 = (u32)At<u8>(frame, 0x3C4);
                        u32 t773 = (u32)(m3352 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t773;
                        At<u32>(frame, 0x3B4) = 0x0;
                        At<f32>(frame, 0x3B8) = t772;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1130 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v1131 = At<u64>(frame, 0x50);
                        u64 v1132 = At<u64>(frame, 0x58);
                        u64 v1133 = At<u64>(frame, 0x40);
                        u64 v1134 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v1131;
                        At<u32>(frame, 0x8C) = (u32)v1133;
                        Floats4f r461 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1135 = At<u32>(frame, 0x36C);
                        u32 m3360;
                        f32 m3354;
                        f32 m3355;
                        f32 m3356;
                        f32 m3357;
                        if (((v1135 >> 5) & 1) != 0) {
                            Floats4f r462 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 200
                            u32 v1136 = At<u32>(frame, 0x36C);  // warm 200
                            m3360 = v1136;  // warm 200
                            m3354 = r462.f0;  // warm 200
                            m3355 = r462.f1;  // warm 200
                            m3356 = r462.f2;  // warm 200
                            m3357 = r462.f3;  // warm 200
                        } else {
                            m3360 = v1135;
                            m3354 = r461.f0;
                            m3355 = r461.f1;
                            m3356 = r461.f2;
                            m3357 = r461.f3;
                        }
                        u32 v1137 = (u32)At<u8>(frame, 0x3C4);
                        u32 t774 = (u32)(m3360 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t774;
                        At<u32>(frame, 0x3B4) = 0x0;
                        At<f32>(frame, 0x3B8) = t771;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1137 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t758;
                        At<f32>(frame, 0x8C) = t770;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r463 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1138 = At<u32>(frame, 0x36C);
                        u32 m3368;
                        if (((v1138 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 201
                            u32 v1139 = At<u32>(frame, 0x36C);  // warm 201
                            m3368 = v1139;  // warm 201
                        } else {
                            m3368 = v1138;
                        }
                        u32 v1140 = (u32)At<u8>(frame, 0x3C4);
                        u32 t775 = (u32)(m3368 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t775;
                        At<u32>(frame, 0x3B4) = v1063;
                        At<f32>(frame, 0x3B8) = t772;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1140 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v1141 = At<u64>(frame, 0x40);
                        u64 v1142 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<f32>(frame, 0x88) = t758;
                        At<u32>(frame, 0x8C) = (u32)v1141;
                        Floats4f r465 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1143 = At<u32>(frame, 0x36C);
                        u32 m3376;
                        f32 m3370;
                        f32 m3371;
                        f32 m3372;
                        f32 m3373;
                        if (((v1143 >> 5) & 1) != 0) {
                            Floats4f r466 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 202
                            u32 v1144 = At<u32>(frame, 0x36C);  // warm 202
                            m3376 = v1144;  // warm 202
                            m3370 = r466.f0;  // warm 202
                            m3371 = r466.f1;  // warm 202
                            m3372 = r466.f2;  // warm 202
                            m3373 = r466.f3;  // warm 202
                        } else {
                            m3376 = v1143;
                            m3370 = r465.f0;
                            m3371 = r465.f1;
                            m3372 = r465.f2;
                            m3373 = r465.f3;
                        }
                        u32 v1145 = (u32)At<u8>(frame, 0x3C4);
                        u32 t776 = (u32)(m3376 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t776;
                        At<u32>(frame, 0x3B4) = v1063;
                        At<f32>(frame, 0x3B8) = t771;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1145 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        At<f32>(frame, 0x88) = t763;
                        At<f32>(frame, 0x8C) = t770;
                        At<u32>(frame, 0x90) = 0x0;
                        Floats4f r467 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1146 = At<u32>(frame, 0x36C);
                        u32 m3384;
                        if (((v1146 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 203
                            u32 v1147 = At<u32>(frame, 0x36C);  // warm 203
                            m3384 = v1147;  // warm 203
                        } else {
                            m3384 = v1146;
                        }
                        u32 v1148 = (u32)At<u8>(frame, 0x3C4);
                        u32 t777 = (u32)(m3384 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t777;
                        At<u32>(frame, 0x3B4) = v1062;
                        At<f32>(frame, 0x3B8) = t772;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1148 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v1149 = At<u64>(frame, 0x40);
                        u64 v1150 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<f32>(frame, 0x88) = t763;
                        At<u32>(frame, 0x8C) = (u32)v1149;
                        Floats4f r469 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1151 = At<u32>(frame, 0x36C);
                        u32 m3392;
                        if (((v1151 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 204
                            u32 v1152 = At<u32>(frame, 0x36C);  // warm 204
                            m3392 = v1152;  // warm 204
                        } else {
                            m3392 = v1151;
                        }
                        u32 v1153 = (u32)At<u8>(frame, 0x3C4);
                        u32 t778 = (u32)(m3392 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t778;
                        At<u32>(frame, 0x3B4) = v1062;
                        At<f32>(frame, 0x3B8) = t771;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1153 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v1154 = At<u64>(frame, 0x30);
                        u64 v1155 = At<u64>(frame, 0x38);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v1154;
                        At<f32>(frame, 0x8C) = t770;
                        Floats4f r471 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1156 = At<u32>(frame, 0x36C);
                        u32 m3400;
                        if (((v1156 >> 5) & 1) != 0) {
                            Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 205
                            u32 v1157 = At<u32>(frame, 0x36C);  // warm 205
                            m3400 = v1157;  // warm 205
                        } else {
                            m3400 = v1156;
                        }
                        u32 v1158 = (u32)At<u8>(frame, 0x3C4);
                        u32 t779 = (u32)(m3400 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t779;
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        At<f32>(frame, 0x3B8) = t772;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1158 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u64 v1159 = At<u64>(frame, 0x30);
                        u64 v1160 = At<u64>(frame, 0x38);
                        u64 v1161 = At<u64>(frame, 0x40);
                        u64 v1162 = At<u64>(frame, 0x48);
                        At<u32>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x88) = (u32)v1159;
                        At<u32>(frame, 0x8C) = (u32)v1161;
                        Floats4f r473 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)(u64)(frame + 0x88));
                        u32 v1163 = At<u32>(frame, 0x36C);
                        u32 m3408;
                        f32 m3402;
                        f32 m3403;
                        f32 m3404;
                        f32 m3405;
                        if (((v1163 >> 5) & 1) != 0) {
                            Floats4f r474 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 206
                            u32 v1164 = At<u32>(frame, 0x36C);  // warm 206
                            m3408 = v1164;  // warm 206
                            m3402 = r474.f0;  // warm 206
                            m3403 = r474.f1;  // warm 206
                            m3404 = r474.f2;  // warm 206
                            m3405 = r474.f3;  // warm 206
                        } else {
                            m3408 = v1163;
                            m3402 = r473.f0;
                            m3403 = r473.f1;
                            m3404 = r473.f2;
                            m3405 = r473.f3;
                        }
                        u32 v1165 = (u32)At<u8>(frame, 0x3C4);
                        u32 t780 = (u32)(m3408 | 0x20u);
                        At<u32>(frame, 0x470) = 0x1D;
                        At<u32>(frame, 0x36C) = t780;
                        At<u32>(frame, 0x3B4) = 0x3F800000;
                        At<f32>(frame, 0x3B8) = t771;
                        At<u64>(frame, 0x3BC) = 0x0;
                        if (!(v1165 != 0)) {
                            At<u8>(frame, 0x3C4) = 0x1;
                        }
                        u32 v1166 = At<u32>(frame, 0x45C);
                        f32 m3434;
                        f32 m3435;
                        f32 m3436;
                        f32 m3437;
                        if (v1166 > 0x35u) {
                            m3434 = m3402;
                            m3435 = m3403;
                            m3436 = m3404;
                            m3437 = m3405;
                        } else {
                            u64 r475 = Fn_AllocTagged(0xD8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u64 v1167 = At<u64>(frame, 0x460);
                            u64 v1168 = (u64)(s32)At<u32>(frame, 0x458);
                            u64 m3412;
                            if ((u32)v1168 == 0) {
                                m3412 = v1167;
                            } else {
                                u64 t781 = (u64)(v1168 << 2);
                                u64 l94 = v1167;
                                u64 l95 = t781;
                                u64 l96 = r475;
                                for (;;) {
                                    u32 v1169 = At<u32>((void*)l94, 0x0);
                                    u64 t782 = (u64)(l95 - 0x4ull);
                                    At<u32>((void*)l96, 0x0) = v1169;
                                    if (l95 != 0x4ull) {
                                        u64 nl94 = (u64)((u64)l94 + 0x4);
                                        u64 nl95 = t782;
                                        u64 nl96 = (u64)((u64)l96 + 0x4);
                                        l94 = nl94;
                                        l95 = nl95;
                                        l96 = nl96;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v1170 = At<u64>(frame, 0x460);
                                m3412 = v1170;
                            }
                            f32 m3425;
                            f32 m3426;
                            f32 m3427;
                            f32 m3428;
                            if (m3412 != 0) {
                                u64 v1171 = At<u64>(G_710182C348, 0x10);  // warm 207
                                u64 v1172 = At<u64>(G_710182C348, 0);  // warm 207
                                u64 t783 = (u64)(m3412 - v1172);  // warm 207
                                u64 t784 = (u64)(t783 >> 17);  // warm 207
                                u64 t785 = (u64)(t784 & 0x7FFFFFFFFFF8ull);  // warm 207
                                u64 t786 = (u64)((u8*)v1171) + t785;  // warm 207
                                u64 v1173 = At<u64>((void*)t786, 0x0);  // warm 207
                                u64 v1174 = At<u64>(G_710182C368, 0);  // warm 207
                                u64 t787 = (u64)((v1173 == 0x0ull) ? v1174 : v1173);  // warm 207
                                f32 m3416;  // warm 207
                                f32 m3417;  // warm 207
                                f32 m3418;  // warm 207
                                f32 m3419;  // warm 207
                                if (t787 == 0) {  // warm 207
                                    m3416 = 0.0f;  // warm 207
                                    m3417 = 0.0f;  // warm 207
                                    m3418 = 0.0f;  // warm 207
                                    m3419 = 0.0f;  // warm 207
                                } else {
                                    u64 v1175 = At<u64>((void*)t787, 0x0);  // warm 208
                                    u64 v1176 = At<u64>((void*)v1175, 0x30);  // warm 208
                                    Floats4f r476 = ((Floats4f (*)(u64, u64))v1176)(t787, m3412);  // warm 208
                                    m3416 = r476.f0;  // warm 208
                                    m3417 = r476.f1;  // warm 208
                                    m3418 = r476.f2;  // warm 208
                                    m3419 = r476.f3;  // warm 208
                                }
                                m3425 = m3416;  // warm 209
                                m3426 = m3417;  // warm 209
                                m3427 = m3418;  // warm 209
                                m3428 = m3419;  // warm 209
                            } else {
                                m3425 = 0.0f;
                                m3426 = 0.0f;
                                m3427 = 0.0f;
                                m3428 = 0.0f;
                            }
                            At<u64>(frame, 0x460) = r475;
                            At<u32>(frame, 0x45C) = 0x36;
                            m3434 = m3425;
                            m3435 = m3426;
                            m3436 = m3427;
                            m3437 = m3428;
                        }
                        Floats4f r477 = Fn_7100159618((frame + 0x368), 0x0, m3434, m3435, m3436, m3437);
                        Floats4f r478 = Fn_7100159618((frame + 0x368), 0x1, r477.f0, r477.f1, r477.f2, r477.f3);
                        Floats4f r479 = Fn_7100159618((frame + 0x368), 0x2, r478.f0, r478.f1, r478.f2, r478.f3);
                        Floats4f r480 = Fn_7100159618((frame + 0x368), 0x2, r479.f0, r479.f1, r479.f2, r479.f3);
                        Floats4f r481 = Fn_7100159618((frame + 0x368), 0x1, r480.f0, r480.f1, r480.f2, r480.f3);
                        Floats4f r482 = Fn_7100159618((frame + 0x368), 0x3, r481.f0, r481.f1, r481.f2, r481.f3);
                        Floats4f r483 = Fn_7100159618((frame + 0x368), 0x2, r482.f0, r482.f1, r482.f2, r482.f3);
                        Floats4f r484 = Fn_7100159618((frame + 0x368), 0x3, r483.f0, r483.f1, r483.f2, r483.f3);
                        Floats4f r485 = Fn_7100159618((frame + 0x368), 0x4, r484.f0, r484.f1, r484.f2, r484.f3);
                        Floats4f r486 = Fn_7100159618((frame + 0x368), 0x4, r485.f0, r485.f1, r485.f2, r485.f3);
                        Floats4f r487 = Fn_7100159618((frame + 0x368), 0x3, r486.f0, r486.f1, r486.f2, r486.f3);
                        Floats4f r488 = Fn_7100159618((frame + 0x368), 0x5, r487.f0, r487.f1, r487.f2, r487.f3);
                        Floats4f r489 = Fn_7100159618((frame + 0x368), 0x4, r488.f0, r488.f1, r488.f2, r488.f3);
                        Floats4f r490 = Fn_7100159618((frame + 0x368), 0x5, r489.f0, r489.f1, r489.f2, r489.f3);
                        Floats4f r491 = Fn_7100159618((frame + 0x368), 0x6, r490.f0, r490.f1, r490.f2, r490.f3);
                        Floats4f r492 = Fn_7100159618((frame + 0x368), 0x6, r491.f0, r491.f1, r491.f2, r491.f3);
                        Floats4f r493 = Fn_7100159618((frame + 0x368), 0x5, r492.f0, r492.f1, r492.f2, r492.f3);
                        Floats4f r494 = Fn_7100159618((frame + 0x368), 0x7, r493.f0, r493.f1, r493.f2, r493.f3);
                        Floats4f r495 = Fn_7100159618((frame + 0x368), 0x7, r494.f0, r494.f1, r494.f2, r494.f3);
                        Floats4f r496 = Fn_7100159618((frame + 0x368), 0x5, r495.f0, r495.f1, r495.f2, r495.f3);
                        Floats4f r497 = Fn_7100159618((frame + 0x368), 0xE, r496.f0, r496.f1, r496.f2, r496.f3);
                        Floats4f r498 = Fn_7100159618((frame + 0x368), 0xE, r497.f0, r497.f1, r497.f2, r497.f3);
                        Floats4f r499 = Fn_7100159618((frame + 0x368), 0x5, r498.f0, r498.f1, r498.f2, r498.f3);
                        Floats4f r500 = Fn_7100159618((frame + 0x368), 0xC, r499.f0, r499.f1, r499.f2, r499.f3);
                        Floats4f r501 = Fn_7100159618((frame + 0x368), 0x5, r500.f0, r500.f1, r500.f2, r500.f3);
                        Floats4f r502 = Fn_7100159618((frame + 0x368), 0x3, r501.f0, r501.f1, r501.f2, r501.f3);
                        Floats4f r503 = Fn_7100159618((frame + 0x368), 0xC, r502.f0, r502.f1, r502.f2, r502.f3);
                        Floats4f r504 = Fn_7100159618((frame + 0x368), 0xC, r503.f0, r503.f1, r503.f2, r503.f3);
                        Floats4f r505 = Fn_7100159618((frame + 0x368), 0x3, r504.f0, r504.f1, r504.f2, r504.f3);
                        Floats4f r506 = Fn_7100159618((frame + 0x368), 0xA, r505.f0, r505.f1, r505.f2, r505.f3);
                        Floats4f r507 = Fn_7100159618((frame + 0x368), 0x3, r506.f0, r506.f1, r506.f2, r506.f3);
                        Floats4f r508 = Fn_7100159618((frame + 0x368), 0x1, r507.f0, r507.f1, r507.f2, r507.f3);
                        Floats4f r509 = Fn_7100159618((frame + 0x368), 0xA, r508.f0, r508.f1, r508.f2, r508.f3);
                        Floats4f r510 = Fn_7100159618((frame + 0x368), 0xA, r509.f0, r509.f1, r509.f2, r509.f3);
                        Floats4f r511 = Fn_7100159618((frame + 0x368), 0x1, r510.f0, r510.f1, r510.f2, r510.f3);
                        Floats4f r512 = Fn_7100159618((frame + 0x368), 0x8, r511.f0, r511.f1, r511.f2, r511.f3);
                        Floats4f r513 = Fn_7100159618((frame + 0x368), 0x8, r512.f0, r512.f1, r512.f2, r512.f3);
                        Floats4f r514 = Fn_7100159618((frame + 0x368), 0x9, r513.f0, r513.f1, r513.f2, r513.f3);
                        Floats4f r515 = Fn_7100159618((frame + 0x368), 0xA, r514.f0, r514.f1, r514.f2, r514.f3);
                        Floats4f r516 = Fn_7100159618((frame + 0x368), 0xA, r515.f0, r515.f1, r515.f2, r515.f3);
                        Floats4f r517 = Fn_7100159618((frame + 0x368), 0x9, r516.f0, r516.f1, r516.f2, r516.f3);
                        Floats4f r518 = Fn_7100159618((frame + 0x368), 0xB, r517.f0, r517.f1, r517.f2, r517.f3);
                        Floats4f r519 = Fn_7100159618((frame + 0x368), 0xA, r518.f0, r518.f1, r518.f2, r518.f3);
                        Floats4f r520 = Fn_7100159618((frame + 0x368), 0xB, r519.f0, r519.f1, r519.f2, r519.f3);
                        Floats4f r521 = Fn_7100159618((frame + 0x368), 0xC, r520.f0, r520.f1, r520.f2, r520.f3);
                        Floats4f r522 = Fn_7100159618((frame + 0x368), 0xC, r521.f0, r521.f1, r521.f2, r521.f3);
                        Floats4f r523 = Fn_7100159618((frame + 0x368), 0xB, r522.f0, r522.f1, r522.f2, r522.f3);
                        Floats4f r524 = Fn_7100159618((frame + 0x368), 0xD, r523.f0, r523.f1, r523.f2, r523.f3);
                        Floats4f r525 = Fn_7100159618((frame + 0x368), 0xC, r524.f0, r524.f1, r524.f2, r524.f3);
                        Floats4f r526 = Fn_7100159618((frame + 0x368), 0xD, r525.f0, r525.f1, r525.f2, r525.f3);
                        Floats4f r527 = Fn_7100159618((frame + 0x368), 0xE, r526.f0, r526.f1, r526.f2, r526.f3);
                        Floats4f r528 = Fn_7100159618((frame + 0x368), 0xE, r527.f0, r527.f1, r527.f2, r527.f3);
                        Floats4f r529 = Fn_7100159618((frame + 0x368), 0xD, r528.f0, r528.f1, r528.f2, r528.f3);
                        Fn_7100159618((frame + 0x368), 0xF, r529.f0, r529.f1, r529.f2, r529.f3);
                        u64 v1177 = At<u64>(frame, 0x30);
                        u64 v1178 = At<u64>(frame, 0x38);
                        u64 v1179 = At<u64>(frame, 0x40);
                        u64 v1180 = At<u64>(frame, 0x48);
                        u64 v1181 = At<u64>(frame, 0x50);
                        u64 v1182 = At<u64>(frame, 0x58);
                        u64 t788 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                        v4f t789 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1177), vcreate_u64(v1178))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t790 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1181), vcreate_u64(v1182))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        u64 v1183 = At<u64>(frame, 0x60);
                        u64 v1184 = At<u64>(frame, 0x68);
                        v4f t791 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1179), vcreate_u64(v1180))), 0), t789, 1);
                        v4f t792 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1183), vcreate_u64(v1184))), 0), t790, 1);
                        u64 v1185 = At<u64>(G_71013BE160, 0);
                        u64 v1186 = At<u64>(G_71013BE160, 0x8);
                        u64 v1187 = At<u64>(G_71013BE2E0, 0);
                        u64 v1188 = At<u64>(G_71013BE2E0, 0x8);
                        v4f t793 = vminq_f32(t792, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1185), vcreate_u64(v1186))));
                        At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t793), 0);
                        v4f t794 = vmaxq_f32(t792, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1187), vcreate_u64(v1188))));
                        v4f t795 = vextq_f32(t794, t794, 2);
                        v4f t796 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1179), vcreate_u64(v1180))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1177), vcreate_u64(v1178))), 1);
                        At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t794), 0);
                        At<f32>((void*)t788, 0x0) = vgetq_lane_f32(t793, 2);
                        u64 v1189 = At<u64>(frame, 0x350);
                        u64 v1190 = At<u64>(frame, 0x358);
                        v4f t797 = vsetq_lane_f32(0.0f, t795, 1);
                        v4f t798 = vcombine_f32(vget_low_f32(vmaxq_f32(t794, t796)), vdup_n_f32(0));
                        v4f t799 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1189), vcreate_u64(v1190))), t791);
                        At<f32>((void*)t788, 0x0) = vgetq_lane_f32(t799, 2);
                        v4f t800 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t797), 0), vreinterpretq_u64_f32(t794), 1));
                        At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t799), 0);
                        At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t798), 0);
                        v4f t801 = vmaxq_f32(t800, t791);
                        At<f32>(frame, 0x364) = vgetq_lane_f32(t801, 2);
                        new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                        new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                        At<u8>(frame, 0x2B4) = 0x0;
                        Floats4f r533 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), (u64)((u64)self + 0x148), 0x3, 0x0, 0x36);
                        u32 v1191 = (u32)At<u8>(frame, 0x2E0);
                        f32 m3444;
                        f32 m3445;
                        f32 m3446;
                        f32 m3447;
                        if (v1191 == 0) {
                            m3444 = r533.f0;
                            m3445 = r533.f1;
                            m3446 = r533.f2;
                            m3447 = r533.f3;
                        } else {
                            u64 v1192 = At<u64>(frame, 0x2B8);
                            u64 v1193 = At<u64>((void*)v1192, 0x0);
                            Floats4f r534 = ((Floats4f (*)(void*))v1193)((frame + 0x2B8));
                            m3444 = r534.f0;
                            m3445 = r534.f1;
                            m3446 = r534.f2;
                            m3447 = r534.f3;
                        }
                        u32 v1194 = (u32)At<u8>(frame, 0x348);
                        f32 m3466;
                        f32 m3467;
                        f32 m3468;
                        f32 m3469;
                        if (v1194 == 0) {
                            m3466 = m3444;
                            m3467 = m3445;
                            m3468 = m3446;
                            m3469 = m3447;
                        } else {
                            u32 v1195 = At<u32>(frame, 0x2E8);
                            f32 m3457;
                            f32 m3458;
                            f32 m3459;
                            f32 m3460;
                            if ((s32)v1195 < (s32)0x1u) {
                                m3457 = m3444;
                                m3458 = m3445;
                                m3459 = m3446;
                                m3460 = m3447;
                            } else {
                                f32 m3451;
                                f32 m3452;
                                f32 m3453;
                                f32 m3454;
                                u64 l97 = (u64)(u64)(frame + 0x2F0);
                                u64 l98 = 0x0;
                                u64 l99 = (u64)(u64)(frame + 0x2F0);
                                for (;;) {
                                    u64 v1196 = At<u64>((void*)l99, 0x0);
                                    u64 v1197 = At<u64>((void*)v1196, 0x0);
                                    Floats4f r535 = ((Floats4f (*)(u64))v1197)(l97);
                                    u64 v1198 = (u64)(s32)At<u32>(frame, 0x2E8);
                                    if ((s64)(u64)((u64)l98 + 0x1) < (s64)v1198) {
                                        u64 nl97 = (u64)((u64)l99 + 0x28);
                                        u64 nl98 = (u64)((u64)l98 + 0x1);
                                        u64 nl99 = (u64)((u64)l99 + 0x28);
                                        l97 = nl97;
                                        l98 = nl98;
                                        l99 = nl99;
                                        continue;
                                    } else {
                                        m3451 = r535.f0;
                                        m3452 = r535.f1;
                                        m3453 = r535.f2;
                                        m3454 = r535.f3;
                                        break;
                                    }
                                }
                                m3457 = m3451;
                                m3458 = m3452;
                                m3459 = m3453;
                                m3460 = m3454;
                            }
                            m3466 = m3457;
                            m3467 = m3458;
                            m3468 = m3459;
                            m3469 = m3460;
                        }
                        u64 v1199 = At<u64>(frame, 0x460);
                        f32 m3483;
                        f32 m3484;
                        f32 m3485;
                        f32 m3486;
                        if (v1199 != 0) {
                            u64 v1200 = At<u64>(G_710182C348, 0x10);  // warm 210
                            u64 v1201 = At<u64>(G_710182C348, 0);  // warm 210
                            u64 t802 = (u64)(v1199 - v1201);  // warm 210
                            u64 t803 = (u64)(t802 >> 17);  // warm 210
                            u64 t804 = (u64)(t803 & 0x7FFFFFFFFFF8ull);  // warm 210
                            u64 t805 = (u64)((u8*)v1200) + t804;  // warm 210
                            u64 v1202 = At<u64>((void*)t805, 0x0);  // warm 210
                            u64 v1203 = At<u64>(G_710182C368, 0);  // warm 210
                            u64 t806 = (u64)((v1202 == 0x0ull) ? v1203 : v1202);  // warm 210
                            f32 m3475;  // warm 210
                            f32 m3476;  // warm 210
                            f32 m3477;  // warm 210
                            f32 m3478;  // warm 210
                            if (t806 == 0) {  // warm 210
                                m3475 = m3466;  // warm 210
                                m3476 = m3467;  // warm 210
                                m3477 = m3468;  // warm 210
                                m3478 = m3469;  // warm 210
                            } else {
                                u64 v1204 = At<u64>((void*)t806, 0x0);  // warm 211
                                u64 v1205 = At<u64>((void*)v1204, 0x30);  // warm 211
                                Floats4f r536 = ((Floats4f (*)(u64, u64))v1205)(t806, v1199);  // warm 211
                                m3475 = r536.f0;  // warm 211
                                m3476 = r536.f1;  // warm 211
                                m3477 = r536.f2;  // warm 211
                                m3478 = r536.f3;  // warm 211
                            }
                            m3483 = m3475;  // warm 212
                            m3484 = m3476;  // warm 212
                            m3485 = m3477;  // warm 212
                            m3486 = m3478;  // warm 212
                        } else {
                            m3483 = m3466;
                            m3484 = m3467;
                            m3485 = m3468;
                            m3486 = m3469;
                        }
                        u64 v1206 = At<u64>(frame, 0x378);
                        f32 m3499;
                        f32 m3500;
                        f32 m3501;
                        f32 m3502;
                        if (v1206 != 0) {
                            u64 v1207 = At<u64>(G_710182C348, 0x10);  // warm 213
                            u64 v1208 = At<u64>(G_710182C348, 0);  // warm 213
                            u64 t807 = (u64)(v1206 - v1208);  // warm 213
                            u64 t808 = (u64)(t807 >> 17);  // warm 213
                            u64 t809 = (u64)(t808 & 0x7FFFFFFFFFF8ull);  // warm 213
                            u64 t810 = (u64)((u8*)v1207) + t809;  // warm 213
                            u64 v1209 = At<u64>((void*)t810, 0x0);  // warm 213
                            u64 v1210 = At<u64>(G_710182C368, 0);  // warm 213
                            u64 t811 = (u64)((v1209 == 0x0ull) ? v1210 : v1209);  // warm 213
                            f32 m3491;  // warm 213
                            f32 m3492;  // warm 213
                            f32 m3493;  // warm 213
                            f32 m3494;  // warm 213
                            if (t811 == 0) {  // warm 213
                                m3491 = m3483;  // warm 213
                                m3492 = m3484;  // warm 213
                                m3493 = m3485;  // warm 213
                                m3494 = m3486;  // warm 213
                            } else {
                                u64 v1211 = At<u64>((void*)t811, 0x0);  // warm 214
                                u64 v1212 = At<u64>((void*)v1211, 0x30);  // warm 214
                                Floats4f r537 = ((Floats4f (*)(u64, u64))v1212)(t811, v1206);  // warm 214
                                m3491 = r537.f0;  // warm 214
                                m3492 = r537.f1;  // warm 214
                                m3493 = r537.f2;  // warm 214
                                m3494 = r537.f3;  // warm 214
                            }
                            m3499 = m3491;  // warm 215
                            m3500 = m3492;  // warm 215
                            m3501 = m3493;  // warm 215
                            m3502 = m3494;  // warm 215
                        } else {
                            m3499 = m3483;
                            m3500 = m3484;
                            m3501 = m3485;
                            m3502 = m3486;
                        }
                        Fn_710047FF34((u64)((u64)self + 0x158), (frame + 0x88));
                        u64 v1213 = At<u64>(frame, 0x168);
                        u32 m3508;
                        u32 t813 = __atomic_sub_fetch((u32*)((u8*)v1213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m3508 = t813;
                        if ((s32)m3508 <= (s32)0x0u) {
                            u64 v1214 = At<u64>(frame, 0x168);  // warm 216
                            u64 v1215 = At<u64>((void*)v1214, 0x0);  // warm 216
                            u64 v1216 = At<u64>((void*)v1215, 0x8);  // warm 216
                            ((void (*)(u64))v1216)(v1214);  // warm 216
                        }
                        u32 v1217 = (u32)At<u8>(frame, 0x158);
                        if (!(v1217 == 0)) {
                            u64 v1218 = At<u64>(frame, 0x130);
                            u64 v1219 = At<u64>((void*)v1218, 0x0);
                            ((void (*)(void*))v1219)((frame + 0x130));
                        }
                        u32 v1220 = (u32)At<u8>(frame, 0x128);
                        if (!(v1220 == 0)) {
                            u32 v1221 = At<u32>(frame, 0xC8);
                            if (!((s32)v1221 < (s32)0x1u)) {
                                u64 l100 = (u64)(u64)(frame + 0xD0);
                                u64 l101 = 0x0;
                                u64 l102 = (u64)(u64)(frame + 0xD0);
                                for (;;) {
                                    u64 v1222 = At<u64>((void*)l102, 0x0);
                                    u64 v1223 = At<u64>((void*)v1222, 0x0);
                                    ((void (*)(u64))v1223)(l100);
                                    u64 v1224 = (u64)(s32)At<u32>(frame, 0xC8);
                                    if ((s64)(u64)((u64)l101 + 0x1) < (s64)v1224) {
                                        u64 nl100 = (u64)((u64)l102 + 0x28);
                                        u64 nl101 = (u64)((u64)l101 + 0x1);
                                        u64 nl102 = (u64)((u64)l102 + 0x28);
                                        l100 = nl100;
                                        l101 = nl101;
                                        l102 = nl102;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    goto tail43;
                }
                tail40:;
                {
                    u32 v1225 = (u32)self->mUnkB6;
                    u32 v1226 = self->mUnkC8;
                    At<void*>(frame, 0x60) = (u8*)self + 0x158;
                    At<u32>(frame, 0x30) = v1225;
                    At<void*>(frame, 0x50) = (u8*)self + 0x148;
                    u32 v1227 = self->mUnkC0;
                    u32 v1228 = self->mUnkC4;
                    At<u32>(frame, 0x40) = v1227;
                    u32 t816 = (u32)(v1226 * v1228);
                    Floats4f r542 = Fn_memset((frame + 0x368), 0x0, 0x104);
                    u32 t817 = (u32)(t816 << 2);
                    u64 t818 = (u64)(s32)t817;
                    At<u64>(frame, 0x46C) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>(frame, 0x474) = 0xFFFFFFFFFFFFFFFF;
                    Floats4f r543 = Fn_OptionalRecordVector_Reserve((frame + 0x370), t818);
                    u64 xj543_0 = JUNK_X(0);
                    u32 v1229 = At<u32>(frame, 0x45C);
                    u64 m3607;
                    if (v1229 >= (t816 << 2)) {
                        m3607 = xj543_0;
                    } else {
                        u64 t819 = (u64)(t818 << 2);
                        u64 r544 = Fn_AllocTagged(t819, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u64 v1230 = At<u64>(frame, 0x460);
                        u64 v1231 = (u64)(s32)At<u32>(frame, 0x458);
                        u64 m3581;
                        if ((u32)v1231 == 0) {
                            m3581 = v1230;
                        } else {
                            u64 t820 = (u64)(v1231 << 2);
                            u64 l103 = v1230;
                            u64 l104 = t820;
                            u64 l105 = r544;
                            for (;;) {
                                u32 v1232 = At<u32>((void*)l103, 0x0);
                                u64 t821 = (u64)(l104 - 0x4ull);
                                At<u32>((void*)l105, 0x0) = v1232;
                                if (l104 != 0x4ull) {
                                    u64 nl103 = (u64)((u64)l103 + 0x4);
                                    u64 nl104 = t821;
                                    u64 nl105 = (u64)((u64)l105 + 0x4);
                                    l103 = nl103;
                                    l104 = nl104;
                                    l105 = nl105;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v1233 = At<u64>(frame, 0x460);
                            m3581 = v1233;
                        }
                        u64 m3598;
                        if (m3581 != 0) {
                            u64 v1234 = At<u64>(G_710182C348, 0x10);  // warm 217
                            u64 v1235 = At<u64>(G_710182C348, 0);  // warm 217
                            u64 t822 = (u64)(m3581 - v1235);  // warm 217
                            u64 t823 = (u64)(t822 >> 17);  // warm 217
                            u64 t824 = (u64)(t823 & 0x7FFFFFFFFFF8ull);  // warm 217
                            u64 t825 = (u64)((u8*)v1234) + t824;  // warm 217
                            u64 v1236 = At<u64>((void*)t825, 0x0);  // warm 217
                            u64 v1237 = At<u64>(G_710182C368, 0);  // warm 217
                            u64 t826 = (u64)((v1236 == 0x0ull) ? v1237 : v1236);  // warm 217
                            u64 m3589;  // warm 217
                            if (t826 == 0) {  // warm 217
                                m3589 = t826;  // warm 217
                            } else {
                                u64 v1238 = At<u64>((void*)t826, 0x0);  // warm 218
                                u64 v1239 = At<u64>((void*)v1238, 0x30);  // warm 218
                                u64 r545 = ((u64 (*)(u64, u64))v1239)(t826, m3581);  // warm 218
                                m3589 = r545;  // warm 218
                            }
                            m3598 = m3589;  // warm 219
                        } else {
                            m3598 = r544;
                        }
                        At<u64>(frame, 0x460) = r544;
                        At<u32>(frame, 0x45C) = t817;
                        m3607 = m3598;
                    }
                    if (!(t816 == 0)) {
                        f32 t827 = (f32)(s32)v1228;
                        f32 t828 = (f32)(s32)v1226;
                        u32 t829 = (u32)(t816 - 0x1u);
                        f32 t830 = 1.0f / t827;
                        At<void*>(frame, 0x20) = (u8*)self + 0xE8;
                        At<void*>(frame, 0x28) = (u8*)self + 0xDC;
                        f32 t831 = 1.0f / t828;
                        f32 l106 = t827;
                        u64 l107 = m3607;
                        u64 l108 = 0x0;
                        u64 l109 = 0x3;
                        u64 l110 = (u64)t829;
                        for (;;) {
                            u32 v1240 = self->mUnkC4;
                            u32 t832 = (u32)(v1240 == 0 ? 0 : (u32)l110 / v1240);
                            f32 t833 = (f32)(u32)t832;
                            u32 v1241 = At<u32>(frame, 0x30);
                            f32 t834 = t831 * t833;
                            f32 t835 = t831 + t834;
                            f32 m3614;
                            f32 m3613;
                            if (v1241 != 0) {
                                m3614 = t835;  // warm 220
                                m3613 = t834;  // warm 220
                            } else {
                                m3614 = t834;
                                m3613 = t835;
                            }
                            u64 v1242 = At<u64>(frame, 0x28);
                            Floats4f r546 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v1242);
                            u32 v1243 = At<u32>(frame, 0x36C);
                            u32 m3621;
                            f32 m3616;
                            f32 m3617;
                            f32 m3618;
                            if (((v1243 >> 5) & 1) != 0) {
                                Floats4f r547 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 221
                                u32 v1244 = At<u32>(frame, 0x36C);  // warm 221
                                m3621 = v1244;  // warm 221
                                m3616 = r547.f1;  // warm 221
                                m3617 = r547.f2;  // warm 221
                                m3618 = r547.f3;  // warm 221
                            } else {
                                m3621 = v1243;
                                m3616 = r546.f1;
                                m3617 = r546.f2;
                                m3618 = r546.f3;
                            }
                            u32 t836 = (u32)(v1240 == 0 ? 0 : (u32)l108 / v1240);
                            u32 t837 = (u32)(m3621 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<u32>(frame, 0x36C) = t837;
                            u32 v1245 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m3614;
                            At<u64>(frame, 0x3BC) = 0x0;
                            u32 t838 = (u32)((u32)l108 - t836 * v1240);
                            f32 t839 = (f32)(u32)t838;
                            f32 t840 = t830 * t839;
                            At<f32>(frame, 0x3B4) = t840;
                            if (!(v1245 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            u64 v1246 = At<u64>(frame, 0x20);
                            Floats4f r548 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), v1246);
                            u32 v1247 = At<u32>(frame, 0x36C);
                            u32 m3628;
                            f32 m3622;
                            f32 m3623;
                            f32 m3624;
                            f32 m3625;
                            if (((v1247 >> 5) & 1) != 0) {
                                Floats4f r549 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 222
                                u32 v1248 = At<u32>(frame, 0x36C);  // warm 222
                                m3628 = v1248;  // warm 222
                                m3622 = r549.f0;  // warm 222
                                m3623 = r549.f1;  // warm 222
                                m3624 = r549.f2;  // warm 222
                                m3625 = r549.f3;  // warm 222
                            } else {
                                m3628 = v1247;
                                m3622 = r548.f0;
                                m3623 = r548.f1;
                                m3624 = r548.f2;
                                m3625 = r548.f3;
                            }
                            u32 t841 = (u32)(m3628 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<f32>(frame, 0x3B4) = t840;
                            At<u32>(frame, 0x36C) = t841;
                            u32 v1249 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m3613;
                            At<u64>(frame, 0x3BC) = 0x0;
                            if (!(v1249 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            Floats4f r550 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0xF4));
                            u32 v1250 = At<u32>(frame, 0x36C);
                            u32 m3635;
                            f32 m3629;
                            f32 m3630;
                            f32 m3631;
                            f32 m3632;
                            if (((v1250 >> 5) & 1) != 0) {
                                Floats4f r551 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 223
                                u32 v1251 = At<u32>(frame, 0x36C);  // warm 223
                                m3635 = v1251;  // warm 223
                                m3629 = r551.f0;  // warm 223
                                m3630 = r551.f1;  // warm 223
                                m3631 = r551.f2;  // warm 223
                                m3632 = r551.f3;  // warm 223
                            } else {
                                m3635 = v1250;
                                m3629 = r550.f0;
                                m3630 = r550.f1;
                                m3631 = r550.f2;
                                m3632 = r550.f3;
                            }
                            f32 t842 = t830 + t840;
                            u32 t843 = (u32)(m3635 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<u32>(frame, 0x36C) = t843;
                            u32 v1252 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m3614;
                            At<u64>(frame, 0x3BC) = 0x0;
                            At<f32>(frame, 0x3B4) = t842;
                            if (!(v1252 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            Floats4f r552 = Fn_OptionalRecordBuilder_Begin((frame + 0x368), (u64)((u64)self + 0x100));
                            u32 v1253 = At<u32>(frame, 0x36C);
                            u32 m3642;
                            f32 m3636;
                            f32 m3637;
                            f32 m3638;
                            f32 m3639;
                            if (((v1253 >> 5) & 1) != 0) {
                                Floats4f r553 = Fn_OptionalRecordBuilder_End((frame + 0x368));  // warm 224
                                u32 v1254 = At<u32>(frame, 0x36C);  // warm 224
                                m3642 = v1254;  // warm 224
                                m3636 = r553.f0;  // warm 224
                                m3637 = r553.f1;  // warm 224
                                m3638 = r553.f2;  // warm 224
                                m3639 = r553.f3;  // warm 224
                            } else {
                                m3642 = v1253;
                                m3636 = r552.f0;
                                m3637 = r552.f1;
                                m3638 = r552.f2;
                                m3639 = r552.f3;
                            }
                            u32 t844 = (u32)(m3642 | 0x20u);
                            At<u32>(frame, 0x470) = 0x1D;
                            At<f32>(frame, 0x3B4) = t842;
                            At<u32>(frame, 0x36C) = t844;
                            u32 v1255 = (u32)At<u8>(frame, 0x3C4);
                            At<f32>(frame, 0x3B8) = m3613;
                            At<u64>(frame, 0x3BC) = 0x0;
                            if (!(v1255 != 0)) {
                                At<u8>(frame, 0x3C4) = 0x1;
                            }
                            u32 t845 = (u32)((u32)l109 - 0x3u);
                            Floats4f r554 = Fn_7100159618((frame + 0x368), (u64)t845, m3636, m3637, m3638, m3639);
                            u32 t846 = (u32)((u32)l109 - 0x2u);
                            Floats4f r555 = Fn_7100159618((frame + 0x368), (u64)t846, r554.f0, r554.f1, r554.f2, r554.f3);
                            u32 t847 = (u32)((u32)l109 - 0x1u);
                            Floats4f r556 = Fn_7100159618((frame + 0x368), (u64)t847, r555.f0, r555.f1, r555.f2, r555.f3);
                            f32 r557 = ((f32 (*)(void*, u64))Fn_7100159618)((frame + 0x368), (u64)(u32)l109);
                            u64 xj557_0 = JUNK_X(0);
                            u32 t848 = (u32)((u32)l110 - 0x1u);
                            u32 t849 = (u32)((u32)l108 + 0x1u);
                            u32 t850 = (u32)((u32)l109 + 0x4u);
                            if ((u32)(t848 + 0x1u) != 0) {
                                f32 nl106 = r557;
                                u64 nl107 = xj557_0;
                                u64 nl108 = (u64)t849;
                                u64 nl109 = (u64)t850;
                                u64 nl110 = (u64)t848;
                                l106 = nl106;
                                l107 = nl107;
                                l108 = nl108;
                                l109 = nl109;
                                l110 = nl110;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v1256 = self->mUnkE4;
                    f64 v1257 = At<f64>(self, 0xDC);
                    u32 v1258 = self->mUnkF0;
                    f64 t851 = __builtin_bit_cast(f64, (u64)v1256);
                    f64 t852 = __builtin_bit_cast(f64, (u64)v1258);
                    u32 v1259 = self->mUnkFC;
                    v4f t853 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t851, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1257, vdupq_n_f64(0), 0))), 1));
                    u64 v1260 = At<u64>(G_71013BE160, 0);
                    u64 v1261 = At<u64>(G_71013BE160, 0x8);
                    u64 v1262 = At<u64>(G_71013BE2E0, 0);
                    u64 v1263 = At<u64>(G_71013BE2E0, 0x8);
                    u64 t854 = (u64)((u64)(u64)((frame + 0x350)) | 0x8ull);
                    v4f t855 = vminq_f32(t853, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1260), vcreate_u64(v1261))));
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t855), 0);
                    v4f t856 = vmaxq_f32(t853, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1262), vcreate_u64(v1263))));
                    At<f32>((void*)t854, 0x0) = vgetq_lane_f32(t855, 2);
                    v4f t857 = vextq_f32(t856, t856, 2);
                    f64 v1264 = self->mUnkE8;
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t856), 0);
                    v4f t858 = vcombine_f32(vget_low_f32(vmaxq_f32(t856, vreinterpretq_f32_f64(vsetq_lane_f64(v1264, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t859 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t852, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1264, vdupq_n_f64(0), 0))), 1));
                    u64 v1265 = At<u64>(frame, 0x350);
                    u64 v1266 = At<u64>(frame, 0x358);
                    v4f t860 = vsetq_lane_f32(0.0f, t857, 1);
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t858), 0);
                    v4f t861 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1265), vcreate_u64(v1266))), t859);
                    f64 t862 = __builtin_bit_cast(f64, (u64)v1259);
                    u32 v1267 = self->mUnk108;
                    v4f t863 = vcombine_f32(vget_low_f32(vmaxq_f32(t860, vreinterpretq_f32_f64(vsetq_lane_f64(t852, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 v1268 = At<f64>(self, 0xF4);
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t861), 0);
                    At<f32>((void*)t854, 0x0) = vgetq_lane_f32(t861, 2);
                    u64 v1269 = At<u64>(frame, 0x350);
                    u64 v1270 = At<u64>(frame, 0x358);
                    v4f t864 = vsetq_lane_f32(0.0f, t863, 1);
                    v4f t865 = vcombine_f32(vget_low_f32(vmaxq_f32(t858, vreinterpretq_f32_f64(vsetq_lane_f64(v1268, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t866 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t862, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1268, vdupq_n_f64(0), 0))), 1));
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t865), 0);
                    v4f t867 = vcombine_f32(vget_low_f32(vmaxq_f32(t864, vreinterpretq_f32_f64(vsetq_lane_f64(t862, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t868 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1269), vcreate_u64(v1270))), t866);
                    f64 v1271 = At<f64>(self, 0x100);
                    v4f t869 = vsetq_lane_f32(0.0f, t867, 1);
                    v4f t870 = vcombine_f32(vget_low_f32(vmaxq_f32(t865, vreinterpretq_f32_f64(vsetq_lane_f64(v1271, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t868), 0);
                    At<f32>((void*)t854, 0x0) = vgetq_lane_f32(t868, 2);
                    v4f t871 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t869), 0), vreinterpretq_u64_f32(t865), 1));
                    f64 t872 = __builtin_bit_cast(f64, (u64)v1267);
                    v4f t873 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t872, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1271, vdupq_n_f64(0), 0))), 1));
                    u64 v1272 = At<u64>(frame, 0x350);
                    u64 v1273 = At<u64>(frame, 0x358);
                    At<f64>(frame, 0x35C) = vgetq_lane_f64(vreinterpretq_f64_f32(t870), 0);
                    v4f t874 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1272), vcreate_u64(v1273))), t873);
                    v4f t875 = vmaxq_f32(t871, t873);
                    At<f32>((void*)t854, 0x0) = vgetq_lane_f32(t874, 2);
                    At<f64>(frame, 0x350) = vgetq_lane_f64(vreinterpretq_f64_f32(t874), 0);
                    At<f32>(frame, 0x364) = vgetq_lane_f32(t875, 2);
                    new ((frame + 0x2E8)) Result(Fn_710015A42C((frame + 0x368), 0x0));
                    new ((frame + 0x2B8)) Result(Fn_7100159000((frame + 0x368), 0x0));
                    u32 v1274 = At<u32>(frame, 0x40);
                    u64 v1275 = At<u64>(frame, 0x50);
                    At<u8>(frame, 0x2B4) = 0x0;
                    u32 t876 = (u32)(v1274 << 2);
                    Floats4f r560 = Fn_710048015C((frame + 0x88), G_71013C0168, (frame + 0x2B4), (frame + 0x2E8), (frame + 0x2B8), (frame + 0x350), v1275, 0x4, (u64)t876, 0x4);
                    u32 v1276 = (u32)At<u8>(frame, 0x2E0);
                    f32 m3678;
                    f32 m3679;
                    f32 m3680;
                    f32 m3681;
                    if (v1276 == 0) {
                        m3678 = r560.f0;
                        m3679 = r560.f1;
                        m3680 = r560.f2;
                        m3681 = r560.f3;
                    } else {
                        u64 v1277 = At<u64>(frame, 0x2B8);
                        u64 v1278 = At<u64>((void*)v1277, 0x0);
                        Floats4f r561 = ((Floats4f (*)(void*))v1278)((frame + 0x2B8));
                        m3678 = r561.f0;
                        m3679 = r561.f1;
                        m3680 = r561.f2;
                        m3681 = r561.f3;
                    }
                    u32 v1279 = (u32)At<u8>(frame, 0x348);
                    u64 v1280 = At<u64>(frame, 0x60);
                    f32 m3700;
                    f32 m3701;
                    f32 m3702;
                    f32 m3703;
                    if (v1279 == 0) {
                        m3700 = m3678;
                        m3701 = m3679;
                        m3702 = m3680;
                        m3703 = m3681;
                    } else {
                        u32 v1281 = At<u32>(frame, 0x2E8);
                        f32 m3691;
                        f32 m3692;
                        f32 m3693;
                        f32 m3694;
                        if ((s32)v1281 < (s32)0x1u) {
                            m3691 = m3678;
                            m3692 = m3679;
                            m3693 = m3680;
                            m3694 = m3681;
                        } else {
                            f32 m3685;
                            f32 m3686;
                            f32 m3687;
                            f32 m3688;
                            u64 l111 = (u64)(u64)(frame + 0x2F0);
                            u64 l112 = 0x0;
                            u64 l113 = (u64)(u64)(frame + 0x2F0);
                            for (;;) {
                                u64 v1282 = At<u64>((void*)l113, 0x0);
                                u64 v1283 = At<u64>((void*)v1282, 0x0);
                                Floats4f r562 = ((Floats4f (*)(u64))v1283)(l111);
                                u64 v1284 = (u64)(s32)At<u32>(frame, 0x2E8);
                                if ((s64)(u64)((u64)l112 + 0x1) < (s64)v1284) {
                                    u64 nl111 = (u64)((u64)l113 + 0x28);
                                    u64 nl112 = (u64)((u64)l112 + 0x1);
                                    u64 nl113 = (u64)((u64)l113 + 0x28);
                                    l111 = nl111;
                                    l112 = nl112;
                                    l113 = nl113;
                                    continue;
                                } else {
                                    m3685 = r562.f0;
                                    m3686 = r562.f1;
                                    m3687 = r562.f2;
                                    m3688 = r562.f3;
                                    break;
                                }
                            }
                            m3691 = m3685;
                            m3692 = m3686;
                            m3693 = m3687;
                            m3694 = m3688;
                        }
                        m3700 = m3691;
                        m3701 = m3692;
                        m3702 = m3693;
                        m3703 = m3694;
                    }
                    u64 v1285 = At<u64>(frame, 0x460);
                    f32 m3717;
                    f32 m3718;
                    f32 m3719;
                    f32 m3720;
                    if (v1285 != 0) {
                        u64 v1286 = At<u64>(G_710182C348, 0x10);  // warm 225
                        u64 v1287 = At<u64>(G_710182C348, 0);  // warm 225
                        u64 t877 = (u64)(v1285 - v1287);  // warm 225
                        u64 t878 = (u64)(t877 >> 17);  // warm 225
                        u64 t879 = (u64)(t878 & 0x7FFFFFFFFFF8ull);  // warm 225
                        u64 t880 = (u64)((u8*)v1286) + t879;  // warm 225
                        u64 v1288 = At<u64>((void*)t880, 0x0);  // warm 225
                        u64 v1289 = At<u64>(G_710182C368, 0);  // warm 225
                        u64 t881 = (u64)((v1288 == 0x0ull) ? v1289 : v1288);  // warm 225
                        f32 m3709;  // warm 225
                        f32 m3710;  // warm 225
                        f32 m3711;  // warm 225
                        f32 m3712;  // warm 225
                        if (t881 == 0) {  // warm 225
                            m3709 = m3700;  // warm 225
                            m3710 = m3701;  // warm 225
                            m3711 = m3702;  // warm 225
                            m3712 = m3703;  // warm 225
                        } else {
                            u64 v1290 = At<u64>((void*)t881, 0x0);  // warm 226
                            u64 v1291 = At<u64>((void*)v1290, 0x30);  // warm 226
                            Floats4f r563 = ((Floats4f (*)(u64, u64))v1291)(t881, v1285);  // warm 226
                            m3709 = r563.f0;  // warm 226
                            m3710 = r563.f1;  // warm 226
                            m3711 = r563.f2;  // warm 226
                            m3712 = r563.f3;  // warm 226
                        }
                        m3717 = m3709;  // warm 227
                        m3718 = m3710;  // warm 227
                        m3719 = m3711;  // warm 227
                        m3720 = m3712;  // warm 227
                    } else {
                        m3717 = m3700;
                        m3718 = m3701;
                        m3719 = m3702;
                        m3720 = m3703;
                    }
                    u64 v1292 = At<u64>(frame, 0x378);
                    f32 m3733;
                    f32 m3734;
                    f32 m3735;
                    f32 m3736;
                    if (v1292 != 0) {
                        u64 v1293 = At<u64>(G_710182C348, 0x10);  // warm 228
                        u64 v1294 = At<u64>(G_710182C348, 0);  // warm 228
                        u64 t882 = (u64)(v1292 - v1294);  // warm 228
                        u64 t883 = (u64)(t882 >> 17);  // warm 228
                        u64 t884 = (u64)(t883 & 0x7FFFFFFFFFF8ull);  // warm 228
                        u64 t885 = (u64)((u8*)v1293) + t884;  // warm 228
                        u64 v1295 = At<u64>((void*)t885, 0x0);  // warm 228
                        u64 v1296 = At<u64>(G_710182C368, 0);  // warm 228
                        u64 t886 = (u64)((v1295 == 0x0ull) ? v1296 : v1295);  // warm 228
                        f32 m3725;  // warm 228
                        f32 m3726;  // warm 228
                        f32 m3727;  // warm 228
                        f32 m3728;  // warm 228
                        if (t886 == 0) {  // warm 228
                            m3725 = m3717;  // warm 228
                            m3726 = m3718;  // warm 228
                            m3727 = m3719;  // warm 228
                            m3728 = m3720;  // warm 228
                        } else {
                            u64 v1297 = At<u64>((void*)t886, 0x0);  // warm 229
                            u64 v1298 = At<u64>((void*)v1297, 0x30);  // warm 229
                            Floats4f r564 = ((Floats4f (*)(u64, u64))v1298)(t886, v1292);  // warm 229
                            m3725 = r564.f0;  // warm 229
                            m3726 = r564.f1;  // warm 229
                            m3727 = r564.f2;  // warm 229
                            m3728 = r564.f3;  // warm 229
                        }
                        m3733 = m3725;  // warm 230
                        m3734 = m3726;  // warm 230
                        m3735 = m3727;  // warm 230
                        m3736 = m3728;  // warm 230
                    } else {
                        m3733 = m3717;
                        m3734 = m3718;
                        m3735 = m3719;
                        m3736 = m3720;
                    }
                    Fn_710047FF34(v1280, (frame + 0x88));
                    u64 v1299 = At<u64>(frame, 0x168);
                    u32 m3742;
                    u32 t888 = __atomic_sub_fetch((u32*)((u8*)v1299 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m3742 = t888;
                    if ((s32)m3742 <= (s32)0x0u) {
                        u64 v1300 = At<u64>(frame, 0x168);  // warm 231
                        u64 v1301 = At<u64>((void*)v1300, 0x0);  // warm 231
                        u64 v1302 = At<u64>((void*)v1301, 0x8);  // warm 231
                        ((void (*)(u64))v1302)(v1300);  // warm 231
                    }
                    u32 v1303 = (u32)At<u8>(frame, 0x158);
                    if (!(v1303 == 0)) {
                        u64 v1304 = At<u64>(frame, 0x130);
                        u64 v1305 = At<u64>((void*)v1304, 0x0);
                        ((void (*)(void*))v1305)((frame + 0x130));
                    }
                    u32 v1306 = (u32)At<u8>(frame, 0x128);
                    if (!(v1306 == 0)) {
                        u32 v1307 = At<u32>(frame, 0xC8);
                        if (!((s32)v1307 < (s32)0x1u)) {
                            u64 l114 = (u64)(u64)(frame + 0xD0);
                            u64 l115 = 0x0;
                            u64 l116 = (u64)(u64)(frame + 0xD0);
                            for (;;) {
                                u64 v1308 = At<u64>((void*)l116, 0x0);
                                u64 v1309 = At<u64>((void*)v1308, 0x0);
                                ((void (*)(u64))v1309)(l114);
                                u64 v1310 = (u64)(s32)At<u32>(frame, 0xC8);
                                if ((s64)(u64)((u64)l115 + 0x1) < (s64)v1310) {
                                    u64 nl114 = (u64)((u64)l116 + 0x28);
                                    u64 nl115 = (u64)((u64)l115 + 0x1);
                                    u64 nl116 = (u64)((u64)l116 + 0x28);
                                    l114 = nl114;
                                    l115 = nl115;
                                    l116 = nl116;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                tail43:;
                self->mUnk3D8 = 0x4;
                u32 v1311 = (u32)self->mUnk378;
                u64 m3827;
                if (!(v1311 == 0)) {
                    goto tail44;
                }
                {
                    u64 v1312 = self->mUnk230;
                    if (v1312 == 0) {
                        self->mUnk378 = 0x1;
                        goto tail44;
                    }
                    u64 v1313 = At<u64>((void*)v1312, 0x0);
                    u64 v1314 = At<u64>((void*)v1313, 0x10);
                    u64 r569 = ((u64 (*)(u64))v1314)(v1312);
                    u32 t891 = (u32)((u32)r569 & 0x1u);
                    self->mUnk378 = (u8)t891;
                    if ((((u32)r569 >> 0) & 1) != 0) {
                        goto tail44;
                    }
                    m3827 = r569;
                    goto tail46;
                }
                tail44:;
                {
                    u32 v1315 = (u32)self->mUnkAF;
                    u32 v1316 = (u32)self->mUnkAE;
                    u32 v1317 = (u32)self->mUnkB1;
                    self->mUnk244 = 0x0;
                    u32 v1318 = (u32)self->mUnkB0;
                    self->mUnk24C = 0x4;
                    self->mUnk248 = v1317;
                    self->mUnk250 = v1318;
                    u32 t892 = (u32)((v1315 != 0x0u) ? 1 : 0);
                    u32 v1319 = (u32)self->mUnkB2;
                    u64 t893 = (u64)(((u64)t892 & 0xFFFFFFFF) << 1);
                    u32 v1320 = (u32)self->mUnk12C;
                    u32 v1321 = self->mUnk240;
                    u64 t894 = (u64)((v1316 == 0x0u) ? t893 : 0x0ull + 1);
                    u64 t895 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)(u32)t894 * (u64)(u64)(u32)0x14u);
                    u32 v1322 = (u32)self->mUnkB3;
                    u64 v1323 = At<u64>((void*)t895, 0x0);
                    u32 v1324 = At<u32>((void*)t895, 0x8);
                    At<u64>(self, 0x26C) = 0x0;
                    self->mUnk274 = (u8)v1320;
                    self->mUnk275 = (u8)v1320;
                    self->mUnk276 = (u8)v1320;
                    u32 t896 = (u32)((v1322 == 0x0u) ? 0x2u : 0x9u);
                    u32 t897 = (u32)((v1319 == 0x0u) ? t896 : 0x6u);
                    u64 t898 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t897 << 4));
                    self->mUnk260 = v1323;
                    self->mUnk268 = v1324;
                    u64 t899 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t897 << 4));
                    u64 v1325 = At<u64>((void*)t898, 0x4);
                    u32 v1326 = At<u32>((void*)t898, 0xC);
                    u64 v1327 = At<u64>((void*)t899, 0x4);
                    u32 v1328 = At<u32>((void*)t899, 0xC);
                    u32 t900 = (u32)(v1321 | 0x81Bu);
                    self->mUnk240 = t900;
                    self->mUnk278 = 0x1FFFFFFFF;
                    self->mUnk280 = t897;
                    f64 v1329 = At<f64>(self, 0x354);
                    f64 v1330 = self->mUnk360;
                    u32 v1331 = self->mUnk35C;
                    u32 v1332 = self->mUnk368;
                    At<u64>(self, 0x284) = v1327;
                    self->mUnk28C = v1328;
                    self->mUnk290 = v1325;
                    self->mUnk298 = v1326;
                    u64 v1333 = At<u64>(G_710182EFA0, 0);
                    u64 v1334 = At<u64>(G_710182EFA0, 0x8);
                    At<u64>(frame, 0x50) = __builtin_bit_cast(u64, v1329);
                    At<u64>(frame, 0x58) = 0x0;
                    At<u64>(frame, 0x60) = __builtin_bit_cast(u64, v1330);
                    At<u64>(frame, 0x68) = 0x0;
                    At<u64>(self, 0x29C) = v1333;
                    At<u64>(self, 0x2A4) = v1334;
                    self->mUnk2AC = 0xFFFFFFFF;
                    u64 v1335 = self->mUnk00;
                    u64 v1336 = At<u64>((void*)v1335, 0xB0);
                    u64 r570 = ((u64 (*)(void*, f64, f64))v1336)(self, v1330, v1329);
                    u64 t901 = (u64)((u64)v1331 | 0x3F80000000000000ull);
                    u64 t902 = (u64)((u64)v1332 | 0x3F80000000000000ull);
                    f64 t903 = __builtin_bit_cast(f64, t901);
                    u64 v1337 = At<u64>(frame, 0x50);
                    u64 v1338 = At<u64>(frame, 0x58);
                    u64 v1339 = At<u64>(frame, 0x60);
                    u64 v1340 = At<u64>(frame, 0x68);
                    f64 t904 = __builtin_bit_cast(f64, t902);
                    v4f t905 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t903, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1337), vcreate_u64(v1338)))), 1));
                    v4f t906 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t904, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1339), vcreate_u64(v1340)))), 1));
                    u64 v1341 = At<u64>((void*)r570, 0x0);
                    u64 v1342 = At<u64>((void*)r570, 0x8);
                    u64 v1343 = At<u64>((void*)r570, 0x10);
                    u64 v1344 = At<u64>((void*)r570, 0x18);
                    v4f t907 = vmulq_f32(t905, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1341), vcreate_u64(v1342))));
                    v4f t908 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1341), vcreate_u64(v1342))), t906);
                    v4f t909 = vmulq_f32(t905, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1343), vcreate_u64(v1344))));
                    u64 v1345 = At<u64>((void*)r570, 0x20);
                    u64 v1346 = At<u64>((void*)r570, 0x28);
                    v4f t910 = vmulq_f32(t906, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1343), vcreate_u64(v1344))));
                    self->mUnk3DE = 0x1;
                    self->mUnk3D8 = 0x5;
                    v4f t911 = vmulq_f32(t905, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1345), vcreate_u64(v1346))));
                    v4f t912 = vmulq_f32(t906, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1345), vcreate_u64(v1346))));
                    v4f t913 = vminq_f32(t907, t908);
                    v4f t914 = vmaxq_f32(t907, t908);
                    v4f t915 = vminq_f32(t909, t910);
                    v4f t916 = vmaxq_f32(t909, t910);
                    v4f t917 = vminq_f32(t911, t912);
                    v4f t918 = vmaxq_f32(t911, t912);
                    v4f t919 = vextq_f32(t913, t913, 2);
                    v4f t920 = vcombine_f32(vget_low_f32(vaddq_f32(t919, t913)), vdup_n_f32(0));
                    v4f t921 = vextq_f32(t914, t914, 2);
                    v4f t922 = vcombine_f32(vget_low_f32(vaddq_f32(t921, t914)), vdup_n_f32(0));
                    v4f t923 = vextq_f32(t915, t915, 2);
                    v4f t924 = vcombine_f32(vpadd_f32(vget_low_f32(t920), vget_low_f32(t920)), vdup_n_f32(0));
                    v4f t925 = vcombine_f32(vget_low_f32(vaddq_f32(t923, t915)), vdup_n_f32(0));
                    v4f t926 = vextq_f32(t916, t916, 2);
                    v4f t927 = vcombine_f32(vpadd_f32(vget_low_f32(t922), vget_low_f32(t922)), vdup_n_f32(0));
                    v4f t928 = vcombine_f32(vget_low_f32(vaddq_f32(t926, t916)), vdup_n_f32(0));
                    v4f t929 = vextq_f32(t917, t917, 2);
                    v4f t930 = vcombine_f32(vpadd_f32(vget_low_f32(t925), vget_low_f32(t925)), vdup_n_f32(0));
                    v4f t931 = vcombine_f32(vget_low_f32(vaddq_f32(t929, t917)), vdup_n_f32(0));
                    v4f t932 = vextq_f32(t918, t918, 2);
                    v4f t933 = vcombine_f32(vpadd_f32(vget_low_f32(t928), vget_low_f32(t928)), vdup_n_f32(0));
                    v4f t934 = vcombine_f32(vget_low_f32(vaddq_f32(t932, t918)), vdup_n_f32(0));
                    v4f t935 = vcombine_f32(vzip1_f32(vget_low_f32(t924), vget_low_f32(t930)), vdup_n_f32(0));
                    v4f t936 = vcombine_f32(vpadd_f32(vget_low_f32(t931), vget_low_f32(t931)), vdup_n_f32(0));
                    v4f t937 = vcombine_f32(vzip1_f32(vget_low_f32(t927), vget_low_f32(t933)), vdup_n_f32(0));
                    self->mUnk388 = vgetq_lane_f64(vreinterpretq_f64_f32(t935), 0);
                    v4f t938 = vcombine_f32(vpadd_f32(vget_low_f32(t934), vget_low_f32(t934)), vdup_n_f32(0));
                    self->mUnk390 = vgetq_lane_f32(t936, 0);
                    At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t937), 0);
                    self->mUnk39C = vgetq_lane_f32(t938, 0);
                    m3827 = r570;
                }
                tail46:;
                m3879 = m3827;
            }
            break;
        case 4:
            {
                u32 v1347 = (u32)self->mUnk378;
                u64 m3856;
                if (!(v1347 == 0)) {
                    goto tail47;
                }
                {
                    u64 v1348 = self->mUnk230;
                    if (v1348 == 0) {
                        self->mUnk378 = 0x1;
                        goto tail47;
                    }
                    u64 v1349 = At<u64>((void*)v1348, 0x0);
                    u64 v1350 = At<u64>((void*)v1349, 0x10);
                    u64 r571 = ((u64 (*)(u64))v1350)(v1348);
                    u32 t939 = (u32)((u32)r571 & 0x1u);
                    self->mUnk378 = (u8)t939;
                    if ((((u32)r571 >> 0) & 1) != 0) {
                        goto tail47;
                    }
                    m3856 = r571;
                    goto tail49;
                }
                tail47:;
                {
                    u32 v1351 = (u32)self->mUnkAF;
                    u32 v1352 = (u32)self->mUnkAE;
                    u32 v1353 = (u32)self->mUnkB1;
                    self->mUnk244 = 0x0;
                    u32 v1354 = (u32)self->mUnkB0;
                    self->mUnk24C = 0x4;
                    self->mUnk248 = v1353;
                    self->mUnk250 = v1354;
                    u32 t940 = (u32)((v1351 != 0x0u) ? 1 : 0);
                    u32 v1355 = (u32)self->mUnkB2;
                    u64 t941 = (u64)(((u64)t940 & 0xFFFFFFFF) << 1);
                    u32 v1356 = (u32)self->mUnk12C;
                    u32 v1357 = self->mUnk240;
                    u64 t942 = (u64)((v1352 == 0x0u) ? t941 : 0x0ull + 1);
                    u64 t943 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)(u32)t942 * (u64)(u64)(u32)0x14u);
                    u32 v1358 = (u32)self->mUnkB3;
                    u64 v1359 = At<u64>((void*)t943, 0x0);
                    u32 v1360 = At<u32>((void*)t943, 0x8);
                    At<u64>(self, 0x26C) = 0x0;
                    self->mUnk274 = (u8)v1356;
                    self->mUnk275 = (u8)v1356;
                    self->mUnk276 = (u8)v1356;
                    u32 t944 = (u32)((v1358 == 0x0u) ? 0x2u : 0x9u);
                    u32 t945 = (u32)((v1355 == 0x0u) ? t944 : 0x6u);
                    u64 t946 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t945 << 4));
                    self->mUnk260 = v1359;
                    self->mUnk268 = v1360;
                    u64 t947 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t945 << 4));
                    u64 v1361 = At<u64>((void*)t946, 0x4);
                    u32 v1362 = At<u32>((void*)t946, 0xC);
                    u64 v1363 = At<u64>((void*)t947, 0x4);
                    u32 v1364 = At<u32>((void*)t947, 0xC);
                    u32 t948 = (u32)(v1357 | 0x81Bu);
                    self->mUnk240 = t948;
                    self->mUnk278 = 0x1FFFFFFFF;
                    self->mUnk280 = t945;
                    f64 v1365 = At<f64>(self, 0x354);
                    f64 v1366 = self->mUnk360;
                    u32 v1367 = self->mUnk35C;
                    u32 v1368 = self->mUnk368;
                    At<u64>(self, 0x284) = v1363;
                    self->mUnk28C = v1364;
                    self->mUnk290 = v1361;
                    self->mUnk298 = v1362;
                    u64 v1369 = At<u64>(G_710182EFA0, 0);
                    u64 v1370 = At<u64>(G_710182EFA0, 0x8);
                    At<u64>(frame, 0x50) = __builtin_bit_cast(u64, v1365);
                    At<u64>(frame, 0x58) = 0x0;
                    At<u64>(frame, 0x60) = __builtin_bit_cast(u64, v1366);
                    At<u64>(frame, 0x68) = 0x0;
                    At<u64>(self, 0x29C) = v1369;
                    At<u64>(self, 0x2A4) = v1370;
                    self->mUnk2AC = 0xFFFFFFFF;
                    u64 v1371 = self->mUnk00;
                    u64 v1372 = At<u64>((void*)v1371, 0xB0);
                    u64 r572 = ((u64 (*)(void*, f64, f64))v1372)(self, v1366, v1365);
                    u64 t949 = (u64)((u64)v1367 | 0x3F80000000000000ull);
                    u64 t950 = (u64)((u64)v1368 | 0x3F80000000000000ull);
                    f64 t951 = __builtin_bit_cast(f64, t949);
                    u64 v1373 = At<u64>(frame, 0x50);
                    u64 v1374 = At<u64>(frame, 0x58);
                    u64 v1375 = At<u64>(frame, 0x60);
                    u64 v1376 = At<u64>(frame, 0x68);
                    f64 t952 = __builtin_bit_cast(f64, t950);
                    v4f t953 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t951, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1373), vcreate_u64(v1374)))), 1));
                    v4f t954 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t952, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1375), vcreate_u64(v1376)))), 1));
                    u64 v1377 = At<u64>((void*)r572, 0x0);
                    u64 v1378 = At<u64>((void*)r572, 0x8);
                    u64 v1379 = At<u64>((void*)r572, 0x10);
                    u64 v1380 = At<u64>((void*)r572, 0x18);
                    v4f t955 = vmulq_f32(t953, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1377), vcreate_u64(v1378))));
                    v4f t956 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1377), vcreate_u64(v1378))), t954);
                    v4f t957 = vmulq_f32(t953, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1379), vcreate_u64(v1380))));
                    u64 v1381 = At<u64>((void*)r572, 0x20);
                    u64 v1382 = At<u64>((void*)r572, 0x28);
                    v4f t958 = vmulq_f32(t954, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1379), vcreate_u64(v1380))));
                    self->mUnk3DE = 0x1;
                    self->mUnk3D8 = 0x5;
                    v4f t959 = vmulq_f32(t953, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1381), vcreate_u64(v1382))));
                    v4f t960 = vmulq_f32(t954, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1381), vcreate_u64(v1382))));
                    v4f t961 = vminq_f32(t955, t956);
                    v4f t962 = vmaxq_f32(t955, t956);
                    v4f t963 = vminq_f32(t957, t958);
                    v4f t964 = vmaxq_f32(t957, t958);
                    v4f t965 = vminq_f32(t959, t960);
                    v4f t966 = vmaxq_f32(t959, t960);
                    v4f t967 = vextq_f32(t961, t961, 2);
                    v4f t968 = vcombine_f32(vget_low_f32(vaddq_f32(t967, t961)), vdup_n_f32(0));
                    v4f t969 = vextq_f32(t962, t962, 2);
                    v4f t970 = vcombine_f32(vget_low_f32(vaddq_f32(t969, t962)), vdup_n_f32(0));
                    v4f t971 = vextq_f32(t963, t963, 2);
                    v4f t972 = vcombine_f32(vpadd_f32(vget_low_f32(t968), vget_low_f32(t968)), vdup_n_f32(0));
                    v4f t973 = vcombine_f32(vget_low_f32(vaddq_f32(t971, t963)), vdup_n_f32(0));
                    v4f t974 = vextq_f32(t964, t964, 2);
                    v4f t975 = vcombine_f32(vpadd_f32(vget_low_f32(t970), vget_low_f32(t970)), vdup_n_f32(0));
                    v4f t976 = vcombine_f32(vget_low_f32(vaddq_f32(t974, t964)), vdup_n_f32(0));
                    v4f t977 = vextq_f32(t965, t965, 2);
                    v4f t978 = vcombine_f32(vpadd_f32(vget_low_f32(t973), vget_low_f32(t973)), vdup_n_f32(0));
                    v4f t979 = vcombine_f32(vget_low_f32(vaddq_f32(t977, t965)), vdup_n_f32(0));
                    v4f t980 = vextq_f32(t966, t966, 2);
                    v4f t981 = vcombine_f32(vpadd_f32(vget_low_f32(t976), vget_low_f32(t976)), vdup_n_f32(0));
                    v4f t982 = vcombine_f32(vget_low_f32(vaddq_f32(t980, t966)), vdup_n_f32(0));
                    v4f t983 = vcombine_f32(vzip1_f32(vget_low_f32(t972), vget_low_f32(t978)), vdup_n_f32(0));
                    v4f t984 = vcombine_f32(vpadd_f32(vget_low_f32(t979), vget_low_f32(t979)), vdup_n_f32(0));
                    v4f t985 = vcombine_f32(vzip1_f32(vget_low_f32(t975), vget_low_f32(t981)), vdup_n_f32(0));
                    self->mUnk388 = vgetq_lane_f64(vreinterpretq_f64_f32(t983), 0);
                    v4f t986 = vcombine_f32(vpadd_f32(vget_low_f32(t982), vget_low_f32(t982)), vdup_n_f32(0));
                    self->mUnk390 = vgetq_lane_f32(t984, 0);
                    At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t985), 0);
                    self->mUnk39C = vgetq_lane_f32(t986, 0);
                    m3856 = r572;
                }
                tail49:;
                m3879 = m3856;
            }
            break;
        }
        m3908 = m3879;
    }
    return m3908;
}
