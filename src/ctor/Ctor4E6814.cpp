// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv INCONCLUSIVE with only weak notes (left-over registers at callees that take fewer arguments),
// 89 % / 86 % covered by tools/synth/Look4E6814.py; breaks of the entity word read (+0x31C) and of the mode
// compare come out DIFFERENT.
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

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CF54C[] __asm__("g_71013CF54C");
extern u8 G_71013CF55E[] __asm__("g_71013CF55E");
f32 Fn_71004E7684(void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71004E7684");
Result Fn_71004E7918(void*, void*, u64, u32) __asm__("Fn_71004E7918");
Floats4f Fn_71004E8268(void*, void*, void*) __asm__("Fn_71004E8268");
Floats4f Fn_71004E82F8(void*, void*, void*) __asm__("Fn_71004E82F8");
Floats4f Fn_71004E8438(void*, void*, void*) __asm__("Fn_71004E8438");
Floats4f Fn_71004E84D8(void*) __asm__("Fn_71004E84D8");
Pair2 Fn_7100692718(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100692718");
Floats4f Fn_7100BB0BA0(void*, void*, void*, void*) __asm__("Fn_7100BB0BA0");
Floats3f Fn_7100E91A48(void*, void*, void*, u32, f32) __asm__("Fn_7100E91A48");
Floats4f Fn_AimAt77F2B0(void*, void*, void*) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
f32 Fn_AngleBetween2D(void*, void*) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");
Floats3f Fn_Get4E83EC(void*, void*, u64, u32) __asm__("_Z9Get4E83ECP9Obj4E83ECPhffffff");
Result Fn_LookAt12CDEC(void*, void*, void*, u32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_MatrixAngles1F3140(u64) __asm__("_Z18MatrixAngles1F3140PK8Matrix34");
Floats3f Fn_Mover7F0140_Predict(void*, u64, u64, u32) __asm__("_ZNK11Mover7F01407PredictEv");
Floats4f Fn_Normalize2(void*) __asm__("_Z10Normalize2PK4Vec2");
Floats4f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats4f Fn_QuatFromAxisAngle(void*, void*) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_RotateTowardLimited(void*, void*, void*) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
Floats2f Fn_Scale85D7B0(void*, void*) __asm__("_Z11Scale85D7B0PK11Vec2_85D7B0PKf");
Floats4f Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Fn_acosf(u64, u64, u64, u32, f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(void*, u64, u32, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj4E6814 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x34];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x8];
    f32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x34];
    f32 mUnkB8;  // 0xB8
    u8 mPadBC[0x8];
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x34];
    f32 mUnk120;  // 0x120
    u8 mPad124[0x8];
    f32 mUnk12C;  // 0x12C
    u8 mPad130[0x34];
    f32 mUnk164;  // 0x164
    u8 mPad168[0x1D4];
    f32 mUnk33C;  // 0x33C
    f32 mUnk340;  // 0x340
};

void Init4E6814(Obj4E6814* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71004E6814
void Init4E6814(Obj4E6814* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x30];
    alignas(16) u8 loc30[0x38];
    alignas(8) u8 loc68[0x118];
    u32 v0 = self->mUnk10;
    u64 m871;
    f32 m860;
    f32 m861;
    if ((u32)(v0 + 0x1u) == 0) {
        m871 = (u64)(u64)self;
        m860 = f0;
        m861 = f1;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m840;
        f32 m822;
        f32 m823;
        if (v1 == 0) {
            m840 = (u64)(u64)self;
            m822 = f0;
            m823 = f1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m802;
            f32 m784;
            f32 m785;
            if (v2 != v0) {
                m802 = (u64)(u64)self;
                m784 = f0;
                m785 = f1;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m764;
                f32 m746;
                f32 m747;
                if (t3 != 0x2u) {
                    m764 = (u64)(u64)self;
                    m746 = f0;
                    m747 = f1;
                } else {
                    u32 v4 = self->mUnk20;
                    f32 m1;
                    f32 m0;
                    f32 m18;
                    f32 m19;
                    f32 m2;
                    f32 m20;
                    f32 m3;
                    f32 m21;
                    f32 m4;
                    f32 m22;
                    f32 m5;
                    f32 m23;
                    f32 m6;
                    f32 m24;
                    f32 m7;
                    f32 m25;
                    u64 m8;
                    u64 m26;
                    u64 m9;
                    u64 m27;
                    u64 m11;
                    u64 m29;
                    if (!(v4 == 0x7u)) {
                        f32 v10 = self->mUnk64;
                        m1 = f0;
                        m0 = v10;
                        m2 = f2;
                        m3 = f3;
                        m4 = f4;
                        m5 = f5;
                        m6 = f6;
                        m7 = f7;
                        m8 = (u64)(u64)self;
                        m9 = a1;
                        m11 = (u64)(u64)a2;
                        goto tail0;
                    }
                    {
                        Pair2 p0 = Fn_7100692718(v1, a1, 0x0, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        if (!(r0 == 0)) {
                            u64 v5 = At<u64>((void*)r0, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0xC8);
                            u64 r1 = ((u64 (*)(u64))v6)(r0);
                            f32 v7 = At<f32>((void*)r1, 0x18);
                            f32 v8 = At<f32>((void*)r1, 0x20);
                            At<f32>(loc68, 0x30) = v7;
                            At<f32>(loc68, 0x34) = v8;
                            Floats4f r2 = Fn_Vec2Length((loc68 + 0x30));
                            u64 xj2_0 = JUNK_X(0);
                            u64 xj2_1 = JUNK_X(1);
                            f32 v9 = self->mUnk64;
                            m1 = v9;
                            m0 = r2.f0;
                            m2 = r2.f2;
                            m3 = r2.f3;
                            m4 = 0.0f;
                            m5 = 0.0f;
                            m6 = 0.0f;
                            m7 = 0.0f;
                            m8 = xj2_0;
                            m9 = xj2_1;
                            m11 = 0x0;
                            goto tail0;
                        }
                        m18 = 0.0f;
                        m19 = 0.0f;
                        m20 = 0.0f;
                        m21 = 0.0f;
                        m22 = 0.0f;
                        m23 = 0.0f;
                        m24 = 0.0f;
                        m25 = 0.0f;
                        m26 = r0;
                        m27 = y0;
                        m29 = 0x0;
                        goto tail1;
                    }
                    tail0:;
                    {
                        f32 t4 = m1 + m0;
                        self->mUnk64 = t4;
                        m18 = t4;
                        m19 = m1;
                        m20 = m2;
                        m21 = m3;
                        m22 = m4;
                        m23 = m5;
                        m24 = m6;
                        m25 = m7;
                        m26 = m8;
                        m27 = m9;
                        m29 = m11;
                    }
                    tail1:;
                    u32 v11 = self->mUnk80;
                    f32 m38;
                    f32 m37;
                    f32 m55;
                    f32 m56;
                    f32 m39;
                    f32 m57;
                    f32 m40;
                    f32 m58;
                    f32 m41;
                    f32 m59;
                    f32 m42;
                    f32 m60;
                    f32 m43;
                    f32 m61;
                    f32 m44;
                    f32 m62;
                    u64 m45;
                    u64 m63;
                    u64 m46;
                    u64 m64;
                    u64 m48;
                    u64 m66;
                    if (!(v11 == 0x7u)) {
                        f32 v17 = self->mUnkC4;
                        m38 = f0;
                        m37 = v17;
                        m39 = m20;
                        m40 = m21;
                        m41 = m22;
                        m42 = m23;
                        m43 = m24;
                        m44 = m25;
                        m45 = m26;
                        m46 = m27;
                        m48 = m29;
                        goto tail2;
                    }
                    {
                        Pair2 p3 = Fn_7100692718(v1, a1, 0x0, 0x0, m18, m19, m20, m21, m22, m23, m24, m25);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        if (!(r3 == 0)) {
                            u64 v12 = At<u64>((void*)r3, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0xC8);
                            u64 r4 = ((u64 (*)(u64))v13)(r3);
                            f32 v14 = At<f32>((void*)r4, 0x18);
                            f32 v15 = At<f32>((void*)r4, 0x20);
                            At<f32>(loc68, 0x30) = v14;
                            At<f32>(loc68, 0x34) = v15;
                            Floats4f r5 = Fn_Vec2Length((loc68 + 0x30));
                            u64 xj5_0 = JUNK_X(0);
                            u64 xj5_1 = JUNK_X(1);
                            f32 v16 = self->mUnkC4;
                            m38 = v16;
                            m37 = r5.f0;
                            m39 = r5.f2;
                            m40 = r5.f3;
                            m41 = 0.0f;
                            m42 = 0.0f;
                            m43 = 0.0f;
                            m44 = 0.0f;
                            m45 = xj5_0;
                            m46 = xj5_1;
                            m48 = 0x0;
                            goto tail2;
                        }
                        m55 = 0.0f;
                        m56 = 0.0f;
                        m57 = 0.0f;
                        m58 = 0.0f;
                        m59 = 0.0f;
                        m60 = 0.0f;
                        m61 = 0.0f;
                        m62 = 0.0f;
                        m63 = r3;
                        m64 = y3;
                        m66 = 0x0;
                        goto tail3;
                    }
                    tail2:;
                    {
                        f32 t5 = m38 + m37;
                        self->mUnkC4 = t5;
                        m55 = t5;
                        m56 = m38;
                        m57 = m39;
                        m58 = m40;
                        m59 = m41;
                        m60 = m42;
                        m61 = m43;
                        m62 = m44;
                        m63 = m45;
                        m64 = m46;
                        m66 = m48;
                    }
                    tail3:;
                    u32 v18 = self->mUnkE8;
                    f32 m75;
                    f32 m74;
                    f32 m76;
                    f32 m94;
                    f32 m77;
                    f32 m95;
                    f32 m78;
                    f32 m96;
                    f32 m79;
                    f32 m97;
                    f32 m80;
                    f32 m98;
                    f32 m81;
                    f32 m99;
                    f32 m92;
                    f32 m93;
                    u64 m82;
                    u64 m100;
                    u64 m83;
                    u64 m101;
                    u64 m85;
                    u64 m103;
                    if (!(v18 == 0x7u)) {
                        f32 v24 = self->mUnk12C;
                        m75 = f0;
                        m74 = v24;
                        m76 = m57;
                        m77 = m58;
                        m78 = m59;
                        m79 = m60;
                        m80 = m61;
                        m81 = m62;
                        m82 = m63;
                        m83 = m64;
                        m85 = m66;
                        goto tail4;
                    }
                    {
                        Pair2 p6 = Fn_7100692718(v1, a1, 0x0, 0x0, m55, m56, m57, m58, m59, m60, m61, m62);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        if (!(r6 == 0)) {
                            u64 v19 = At<u64>((void*)r6, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0xC8);
                            u64 r7 = ((u64 (*)(u64))v20)(r6);
                            f32 v21 = At<f32>((void*)r7, 0x18);
                            f32 v22 = At<f32>((void*)r7, 0x20);
                            At<f32>(loc68, 0x30) = v21;
                            At<f32>(loc68, 0x34) = v22;
                            Floats4f r8 = Fn_Vec2Length((loc68 + 0x30));
                            u64 xj8_0 = JUNK_X(0);
                            u64 xj8_1 = JUNK_X(1);
                            f32 v23 = self->mUnk12C;
                            m75 = v23;
                            m74 = r8.f0;
                            m76 = r8.f2;
                            m77 = r8.f3;
                            m78 = 0.0f;
                            m79 = 0.0f;
                            m80 = 0.0f;
                            m81 = 0.0f;
                            m82 = xj8_0;
                            m83 = xj8_1;
                            m85 = 0x0;
                            goto tail4;
                        }
                        m94 = 0.0f;
                        m95 = 0.0f;
                        m96 = 0.0f;
                        m97 = 0.0f;
                        m98 = 0.0f;
                        m99 = 0.0f;
                        m92 = 0.0f;
                        m93 = 0.0f;
                        m100 = r6;
                        m101 = y6;
                        m103 = 0x0;
                        goto tail5;
                    }
                    tail4:;
                    {
                        f32 t6 = m75 + m74;
                        self->mUnk12C = t6;
                        m94 = m76;
                        m95 = m77;
                        m96 = m78;
                        m97 = m79;
                        m98 = m80;
                        m99 = m81;
                        m92 = t6;
                        m93 = m75;
                        m100 = m82;
                        m101 = m83;
                        m103 = m85;
                    }
                    tail5:;
                    u64 v25 = At<u64>((void*)v1, 0x38);
                    f32 v26 = At<f32>(a3, 0x54);
                    f32 v27 = At<f32>(a3, 0x64);
                    At<f32>(loc68, 0x30) = v26;
                    At<f32>(loc68, 0x34) = v27;
                    f32 v28 = At<f32>(a3, 0x74);
                    u64 v29 = At<u64>((void*)v25, 0x3C);
                    u32 v30 = self->mUnk18;
                    At<f32>(loc68, 0x38) = v28;
                    At<u64>(loc68, 0x0) = v29;
                    u32 v31 = At<u32>((void*)v25, 0x44);
                    At<u32>(loc68, 0x8) = v31;
                    f32 m279;
                    f32 m280;
                    f32 m281;
                    u64 m286;
                    u64 m305;
                    u64 m287;
                    u64 m306;
                    u64 m308;
                    f32 m291;
                    f32 m292;
                    f32 m298;
                    f32 m282;
                    f32 m299;
                    f32 m283;
                    f32 m300;
                    f32 m284;
                    f32 m301;
                    f32 m285;
                    f32 m302;
                    f32 m303;
                    void* m288;
                    void* m309;
                    if (!(v30 != 0x4u)) {
                        f32 r25 = Fn_71004E7684((u8*)self + 0x20, 0x0, 0x0, 0x0, m92, m93, m94, m95, m96, m97, m98, m99);
                        u64 xj25_0 = JUNK_X(0);
                        u64 xj25_1 = JUNK_X(1);
                        f32 v69 = At<f32>(loc68, 0x0);
                        f32 v70 = At<f32>(loc68, 0x4);
                        f32 v71 = At<f32>(loc68, 0x8);
                        f32 t64 = v27 - v70;
                        f32 t65 = v26 - v69;
                        f32 t66 = v28 - v71;
                        u32 t67 = __builtin_bit_cast(u32, t65);
                        f32 m276;
                        f32 m275;
                        f32 m274;
                        if ((u32)(0x7F800000u & (u32)~t67) == 0) {
                            m276 = t65;
                            m275 = t64;
                            m274 = t66;
                        } else {
                            u32 t68 = __builtin_bit_cast(u32, t64);
                            f32 m270;
                            f32 m269;
                            f32 m268;
                            if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                                m270 = t65;
                                m269 = t64;
                                m268 = t66;
                            } else {
                                u32 t69 = __builtin_bit_cast(u32, t66);
                                f32 m265;
                                f32 m264;
                                f32 m263;
                                if ((u32)(0x7F800000u & (u32)~t69) == 0) {
                                    m265 = t65;
                                    m264 = t64;
                                    m263 = t66;
                                } else {
                                    f32 t70 = t64 * t64;
                                    f32 t71 = __builtin_elementwise_fma(t65, t65, t70);
                                    f32 v72 = At<f32>(G_71013BE960, 0);
                                    f32 t72 = __builtin_elementwise_fma(t66, t66, t71);
                                    f32 m259;
                                    f32 m258;
                                    f32 m257;
                                    if (!(t72 >= v72)) {
                                        m259 = t65;
                                        m258 = t64;
                                        m257 = t66;
                                    } else {
                                        f32 t73 = t65 * t65;
                                        v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 1);
                                        f32 t75 = __builtin_elementwise_fma(t64, t64, t73);
                                        f32 t76 = 1.0f - r25;
                                        f32 t77 = __builtin_elementwise_fma(t66, t66, t75);
                                        f32 m252;
                                        if (!(t77 > 0.0f)) {
                                            m252 = 0.0f;
                                        } else {
                                            v4f t78 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f64 v73 = At<f64>(G_71013BF2E0, 0);
                                            v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t78, 0);
                                            v4f t80 = vcombine_f32(vget_low_f32(vmaxq_f32(t79, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t81 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t80)), vdup_n_f32(0));
                                            v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t81)), vdup_n_f32(0));
                                            v4f t83 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t80, t82)), vdup_n_f32(0));
                                            v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t83)), vdup_n_f32(0));
                                            v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
                                            v4f t86 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t80, t85)), vdup_n_f32(0));
                                            v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t86)), vdup_n_f32(0));
                                            f32 t88 = t77 * vgetq_lane_f32(t87, 0);
                                            m252 = t88;
                                        }
                                        f32 t89 = t76 * m252;
                                        v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t74, t74)), vdup_n_f32(0));
                                        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t92 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t91), 0), vreinterpretq_u64_f32(t74), 1));
                                        v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
                                        v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t93, t90)), vdup_n_f32(0));
                                        v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                        v4f t96 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t95)), vdup_n_f32(0));
                                        v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t96)), vdup_n_f32(0));
                                        v4f t98 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t95, t97)), vdup_n_f32(0));
                                        v4f t99 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t98)), vdup_n_f32(0));
                                        v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));
                                        v4f t101 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t95, t100)), vdup_n_f32(0));
                                        v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t101)), vdup_n_f32(0));
                                        v4f t103 = vmulxq_laneq_f32(t92, t102, 0);
                                        f32 t104 = t89 * vgetq_lane_f32(t103, 0);
                                        f32 t105 = t89 * vgetq_lane_f32(t103, 1);
                                        f32 t106 = t89 * vgetq_lane_f32(t103, 2);
                                        m259 = t104;
                                        m258 = t105;
                                        m257 = t106;
                                    }
                                    m265 = m259;
                                    m264 = m258;
                                    m263 = m257;
                                }
                                m270 = m265;
                                m269 = m264;
                                m268 = m263;
                            }
                            m276 = m270;
                            m275 = m269;
                            m274 = m268;
                        }
                        f32 t107 = v69 + m276;
                        f32 t108 = v70 + m275;
                        f32 t109 = v71 + m274;
                        m279 = t107;
                        m280 = t108;
                        m281 = t109;
                        m286 = xj25_0;
                        m287 = xj25_1;
                        m282 = v71;
                        m283 = m274;
                        m284 = m275;
                        m285 = m276;
                        m288 = a2;
                        goto tail6;
                    }
                    {
                        u64 m239;
                        u64 m240;
                        u64 m242;
                        f32 m225;
                        f32 m226;
                        f32 m232;
                        f32 m233;
                        f32 m234;
                        f32 m235;
                        f32 m236;
                        f32 m237;
                        void* m243;
                        if (v30 > 0x8u) {
                            m239 = m100;
                            m240 = m101;
                            m242 = m103;
                            m225 = m92;
                            m226 = m93;
                            m232 = m94;
                            m233 = m95;
                            m234 = m96;
                            m235 = m97;
                            m236 = m98;
                            m237 = m99;
                            m243 = a2;
                        } else {
                            u64 m213;
                            u64 m214;
                            u64 m216;
                            f32 m199;
                            f32 m200;
                            f32 m206;
                            f32 m207;
                            f32 m208;
                            f32 m209;
                            f32 m210;
                            f32 m211;
                            void* m217;
                            switch (v30) {
                            case 4:
                                {
                                    m213 = m100;
                                    m214 = m101;
                                    m216 = m103;
                                    m199 = m92;
                                    m200 = m93;
                                    m206 = m94;
                                    m207 = m95;
                                    m208 = m96;
                                    m209 = m97;
                                    m210 = m98;
                                    m211 = m99;
                                    m217 = a2;
                                }
                                break;
                            case 8:
                                {
                                    f32 v32 = At<f32>(loc68, 0x0);
                                    f32 v33 = At<f32>(loc68, 0x4);
                                    f32 v34 = At<f32>(loc68, 0x8);
                                    f32 t7 = v26 - v32;
                                    u32 t8 = __builtin_bit_cast(u32, t7);
                                    f32 m187;
                                    f32 m179;
                                    f32 m180;
                                    u64 m188;
                                    u64 m189;
                                    u64 m191;
                                    f32 m177;
                                    f32 m178;
                                    f32 m181;
                                    f32 m182;
                                    f32 m183;
                                    f32 m184;
                                    f32 m185;
                                    f32 m186;
                                    if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                                        m187 = v32;
                                        m179 = v33;
                                        m180 = v34;
                                        m188 = m100;
                                        m189 = m101;
                                        m191 = m103;
                                        m177 = t7;
                                        m178 = m93;
                                        m181 = m94;
                                        m182 = m95;
                                        m183 = m96;
                                        m184 = m97;
                                        m185 = m98;
                                        m186 = m99;
                                    } else {
                                        f32 t9 = v27 - v33;
                                        u32 t10 = __builtin_bit_cast(u32, t9);
                                        f32 m165;
                                        f32 m157;
                                        f32 m158;
                                        u64 m166;
                                        u64 m167;
                                        u64 m169;
                                        f32 m155;
                                        f32 m156;
                                        f32 m159;
                                        f32 m160;
                                        f32 m161;
                                        f32 m162;
                                        f32 m163;
                                        f32 m164;
                                        if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                                            m165 = v32;
                                            m157 = v33;
                                            m158 = v34;
                                            m166 = m100;
                                            m167 = m101;
                                            m169 = m103;
                                            m155 = t7;
                                            m156 = m93;
                                            m159 = t9;
                                            m160 = m95;
                                            m161 = m96;
                                            m162 = m97;
                                            m163 = m98;
                                            m164 = m99;
                                        } else {
                                            f32 t11 = v28 - v34;
                                            u32 t12 = __builtin_bit_cast(u32, t11);
                                            f32 m143;
                                            f32 m135;
                                            f32 m136;
                                            u64 m144;
                                            u64 m145;
                                            u64 m147;
                                            f32 m133;
                                            f32 m134;
                                            f32 m137;
                                            f32 m138;
                                            f32 m139;
                                            f32 m140;
                                            f32 m141;
                                            f32 m142;
                                            if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                                                m143 = v32;
                                                m135 = v33;
                                                m136 = v34;
                                                m144 = m100;
                                                m145 = m101;
                                                m147 = m103;
                                                m133 = t7;
                                                m134 = t11;
                                                m137 = t9;
                                                m138 = m95;
                                                m139 = m96;
                                                m140 = m97;
                                                m141 = m98;
                                                m142 = m99;
                                            } else {
                                                f32 t13 = t9 * t9;
                                                f32 t14 = __builtin_elementwise_fma(t7, t7, t13);
                                                f32 v35 = At<f32>(G_71013BE960, 0);
                                                f32 t15 = __builtin_elementwise_fma(t11, t11, t14);
                                                f32 m121;
                                                f32 m113;
                                                f32 m114;
                                                u64 m122;
                                                u64 m123;
                                                u64 m125;
                                                f32 m111;
                                                f32 m112;
                                                f32 m115;
                                                f32 m116;
                                                f32 m117;
                                                f32 m118;
                                                f32 m119;
                                                f32 m120;
                                                if (!(t15 >= v35)) {
                                                    m121 = v32;
                                                    m113 = v33;
                                                    m114 = v34;
                                                    m122 = m100;
                                                    m123 = m101;
                                                    m125 = m103;
                                                    m111 = t7;
                                                    m112 = t11;
                                                    m115 = t9;
                                                    m116 = t15;
                                                    m117 = v35;
                                                    m118 = m97;
                                                    m119 = m98;
                                                    m120 = m99;
                                                } else {
                                                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 1);
                                                    u64 v36 = self->mUnk68;
                                                    v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    u64 v37 = At<u64>((void*)v36, 0x0);
                                                    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
                                                    u64 v38 = At<u64>((void*)v37, 0x50);
                                                    v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0), vreinterpretq_u64_f32(t16), 1));
                                                    v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
                                                    v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t18)), vdup_n_f32(0));
                                                    v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                                    v4f t23 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t22)), vdup_n_f32(0));
                                                    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
                                                    v4f t25 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t22, t24)), vdup_n_f32(0));
                                                    v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t25)), vdup_n_f32(0));
                                                    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                                                    v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t22, t27)), vdup_n_f32(0));
                                                    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));
                                                    v4f t30 = vmulxq_laneq_f32(t19, t29, 0);
                                                    v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t29)), vdup_n_f32(0));
                                                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
                                                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
                                                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t30), 0);
                                                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t30), 1);
                                                    f32 r9 = ((f32 (*)(u64, f32, f32, f32, f32, f32))v38)(v36, vgetq_lane_f32(t31, 0), vgetq_lane_f32(t30, 0), vgetq_lane_f32(t29, 0), vgetq_lane_f32(t28, 0), v35);
                                                    u64 v39 = At<u64>(loc0, 0x0);
                                                    u64 v40 = At<u64>(loc0, 0x8);
                                                    f32 t32 = __builtin_bit_cast(f32, (u32)v39) - r9;
                                                    u64 v41 = self->mUnk68;
                                                    f32 v42 = At<f32>(G_71013BEA10, 0);
                                                    u64 v43 = At<u64>((void*)v41, 0x0);
                                                    f32 t33 = (t32 >= 0.0f) ? r9 : __builtin_bit_cast(f32, (u32)v39);
                                                    u64 v44 = At<u64>((void*)v43, 0x38);
                                                    f32 t34 = (t33 > v42) ? t33 : 0.0f;
                                                    ((void (*)(u64, f32))v44)(v41, t34);
                                                    u64 v45 = self->mUnk68;
                                                    u64 v46 = At<u64>((void*)v45, 0x0);
                                                    u64 v47 = At<u64>((void*)v46, 0x20);
                                                    f32 r11 = ((f32 (*)(u64, f32))v47)(v45, f0);
                                                    u64 xj11_0 = JUNK_X(0);
                                                    u64 xj11_1 = JUNK_X(1);
                                                    u64 v48 = At<u64>(loc0, 0x10);
                                                    u64 v49 = At<u64>(loc0, 0x18);
                                                    f32 t35 = r11 * __builtin_bit_cast(f32, (u32)v48);
                                                    f32 t36 = r11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 1);
                                                    f32 t37 = r11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 2);
                                                    f32 t38 = v32 + t35;
                                                    f32 t39 = v33 + t36;
                                                    f32 t40 = v34 + t37;
                                                    m121 = t38;
                                                    m113 = t39;
                                                    m114 = t40;
                                                    m122 = xj11_0;
                                                    m123 = xj11_1;
                                                    m125 = 0x0;
                                                    m111 = t37;
                                                    m112 = t35;
                                                    m115 = t36;
                                                    m116 = __builtin_bit_cast(f32, (u32)v48);
                                                    m117 = 0.0f;
                                                    m118 = 0.0f;
                                                    m119 = 0.0f;
                                                    m120 = 0.0f;
                                                }
                                                m143 = m121;
                                                m135 = m113;
                                                m136 = m114;
                                                m144 = m122;
                                                m145 = m123;
                                                m147 = m125;
                                                m133 = m111;
                                                m134 = m112;
                                                m137 = m115;
                                                m138 = m116;
                                                m139 = m117;
                                                m140 = m118;
                                                m141 = m119;
                                                m142 = m120;
                                            }
                                            m165 = m143;
                                            m157 = m135;
                                            m158 = m136;
                                            m166 = m144;
                                            m167 = m145;
                                            m169 = m147;
                                            m155 = m133;
                                            m156 = m134;
                                            m159 = m137;
                                            m160 = m138;
                                            m161 = m139;
                                            m162 = m140;
                                            m163 = m141;
                                            m164 = m142;
                                        }
                                        m187 = m165;
                                        m179 = m157;
                                        m180 = m158;
                                        m188 = m166;
                                        m189 = m167;
                                        m191 = m169;
                                        m177 = m155;
                                        m178 = m156;
                                        m181 = m159;
                                        m182 = m160;
                                        m183 = m161;
                                        m184 = m162;
                                        m185 = m163;
                                        m186 = m164;
                                    }
                                    At<f32>(loc68, 0x30) = m187;
                                    At<f32>(loc68, 0x34) = m179;
                                    At<f32>(loc68, 0x38) = m180;
                                    m213 = m188;
                                    m214 = m189;
                                    m216 = m191;
                                    m199 = m177;
                                    m200 = m178;
                                    m206 = m181;
                                    m207 = m182;
                                    m208 = m183;
                                    m209 = m184;
                                    m210 = m185;
                                    m211 = m186;
                                    m217 = a2;
                                }
                                break;
                            case 5:
                                {
                                    f32 v50 = At<f32>(a2, 0x250);
                                    f32 v51 = At<f32>(a2, 0x260);
                                    At<f32>(loc30, 0x10) = v50;
                                    At<f32>(loc30, 0x14) = v51;
                                    f32 v52 = At<f32>(a2, 0x270);
                                    At<f32>(loc30, 0x18) = v52;
                                    Floats4f r12 = Fn_71004E8268(self, (loc30 + 0x10), (loc68 + 0x0));
                                    u64 xj12_0 = JUNK_X(0);
                                    u64 xj12_1 = JUNK_X(1);
                                    m279 = r12.f0;
                                    m280 = r12.f1;
                                    m281 = r12.f2;
                                    m286 = xj12_0;
                                    m287 = xj12_1;
                                    m282 = r12.f3;
                                    m283 = 0.0f;
                                    m284 = 0.0f;
                                    m285 = 0.0f;
                                    m288 = a2;
                                    goto tail6;
                                }
                            case 1:
                                {
                                    Floats4f r13 = Fn_71004E82F8(self, (loc68 + 0x30), (loc68 + 0x0));
                                    u64 xj13_0 = JUNK_X(0);
                                    u64 xj13_1 = JUNK_X(1);
                                    m279 = r13.f0;
                                    m280 = r13.f1;
                                    m281 = r13.f2;
                                    m286 = xj13_0;
                                    m287 = xj13_1;
                                    m282 = r13.f3;
                                    m283 = 0.0f;
                                    m284 = 0.0f;
                                    m285 = 0.0f;
                                    m288 = a2;
                                    goto tail6;
                                }
                            case 0:
                            case 6:
                                {
                                    u64 v53 = At<u64>((void*)v25, 0x3C);
                                    At<u64>(loc68, 0x30) = v53;
                                    u32 v54 = At<u32>((void*)v25, 0x44);
                                    At<u32>(loc68, 0x38) = v54;
                                    m213 = m100;
                                    m214 = m101;
                                    m216 = m103;
                                    m199 = m92;
                                    m200 = m93;
                                    m206 = m94;
                                    m207 = m95;
                                    m208 = m96;
                                    m209 = m97;
                                    m210 = m98;
                                    m211 = m99;
                                    m217 = a2;
                                }
                                break;
                            case 2:
                            case 7:
                                {
                                    Floats4f r14 = Fn_71004E8438(self, (loc68 + 0x30), (loc68 + 0x0));
                                    u64 xj14_0 = JUNK_X(0);
                                    u64 xj14_1 = JUNK_X(1);
                                    m279 = r14.f0;
                                    m280 = r14.f1;
                                    m281 = r14.f2;
                                    m286 = xj14_0;
                                    m287 = xj14_1;
                                    m282 = r14.f3;
                                    m283 = 0.0f;
                                    m284 = 0.0f;
                                    m285 = 0.0f;
                                    m288 = a2;
                                    goto tail6;
                                }
                            case 3:
                                {
                                    f32 r15 = Fn_71004E7684((u8*)self + 0x20, 0x0, 0x0, 0x0, m92, m93, m94, m95, m96, m97, m98, m99);
                                    f32 v55 = At<f32>(a2, 0x250);
                                    f32 v56 = self->mUnk33C;
                                    f32 t41 = 1.0f - r15;
                                    f32 v57 = At<f32>(loc68, 0x0);
                                    f32 v58 = At<f32>(a2, 0x270);
                                    f32 t42 = v55 - v56;
                                    f32 v59 = At<f32>(loc68, 0x8);
                                    f32 t43 = v57 - v56;
                                    f32 v60 = self->mUnk340;
                                    f32 t44 = v58 - v60;
                                    f32 t45 = v59 - v60;
                                    At<f32>(loc30, 0x10) = t42;
                                    At<f32>(loc30, 0x14) = t44;
                                    At<f32>(loc30, 0x0) = t43;
                                    At<f32>(loc30, 0x4) = t45;
                                    f32 r16 = ((f32 (*)(void*))Fn_Vec2Length)((loc30 + 0x10));
                                    Floats4f r17 = Fn_Vec2Length((loc30 + 0x0));
                                    Floats4f r18 = Fn_Normalize2((loc30 + 0x10));
                                    At<f32>(loc0, 0x20) = r18.f0;
                                    At<f32>(loc0, 0x24) = r18.f1;
                                    Floats4f r19 = Fn_Normalize2((loc30 + 0x0));
                                    At<f32>(loc68, 0x64) = r19.f0;
                                    At<f32>(loc68, 0x68) = r19.f1;
                                    Floats4f r20 = Fn_71004E84D8((loc68 + 0x64));
                                    f32 v61 = At<f32>(loc68, 0x64);
                                    f32 v62 = At<f32>(loc68, 0x68);
                                    f32 t46 = -(v62 * r18.f0);
                                    f32 t47 = __builtin_elementwise_fma(v61, r18.f1, t46);
                                    f32 r21 = Fn_AngleBetween2D((loc68 + 0x64), (loc0 + 0x20));
                                    f32 t48 = -(r21);
                                    f32 t49 = (t47 >= 0.0f) ? r21 : t48;
                                    f32 v63 = At<f32>(G_71013BEE04, 0);
                                    f32 t50 = t41 * t49;
                                    f32 t51 = r20.f0 + t50;
                                    f32 t52 = t51 * v63;
                                    f32 t53 = __builtin_bit_cast(f32, (u32)(t52 != t52 ? 0 : t52 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t52 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t52));
                                    f32 v64 = At<f32>(G_71013BE478, 0);
                                    f32 t54 = (f32)__builtin_bit_cast(s32, t53);
                                    f32 t55 = __builtin_elementwise_fma(-(t54), v64, t51);
                                    f32 t56 = t55 + v64;
                                    f32 t57 = (t55 < 0.0f) ? t56 : t55;
                                    f32 r22 = Fn_cosf(t57);
                                    f32 r23 = Fn_sinf(t57);
                                    At<f32>(loc30, 0x2C) = r22;
                                    At<f32>(loc30, 0x30) = r23;
                                    f32 t58 = r16 - r17.f0;
                                    f32 v65 = At<f32>(a2, 0x260);
                                    f32 t59 = __builtin_elementwise_fma(t58, t41, r17.f0);
                                    At<f32>(loc30, 0x20) = t59;
                                    f32 v66 = At<f32>(loc68, 0x4);
                                    f32 t60 = v65 - v66;
                                    f32 t61 = __builtin_elementwise_fma(t60, t41, v66);
                                    Floats2f r24 = Fn_Scale85D7B0((loc30 + 0x2C), (loc30 + 0x20));
                                    u64 xj24_0 = JUNK_X(0);
                                    u64 xj24_1 = JUNK_X(1);
                                    f32 v67 = self->mUnk33C;
                                    f32 t62 = v67 + r24.f0;
                                    f32 v68 = self->mUnk340;
                                    At<f32>(loc68, 0x30) = t62;
                                    At<f32>(loc68, 0x34) = t61;
                                    f32 t63 = r24.f1 + v68;
                                    At<f32>(loc68, 0x38) = t63;
                                    m213 = xj24_0;
                                    m214 = xj24_1;
                                    m216 = 0x0;
                                    m199 = t63;
                                    m200 = r24.f1;
                                    m206 = v67;
                                    m207 = v68;
                                    m208 = 0.0f;
                                    m209 = 0.0f;
                                    m210 = 0.0f;
                                    m211 = 0.0f;
                                    m217 = a2;
                                }
                                break;
                            }
                            m239 = m213;
                            m240 = m214;
                            m242 = m216;
                            m225 = m199;
                            m226 = m200;
                            m232 = m206;
                            m233 = m207;
                            m234 = m208;
                            m235 = m209;
                            m236 = m210;
                            m237 = m211;
                            m243 = m217;
                        }
                        m305 = m239;
                        m306 = m240;
                        m308 = m242;
                        m291 = m225;
                        m292 = m226;
                        m298 = m232;
                        m299 = m233;
                        m300 = m234;
                        m301 = m235;
                        m302 = m236;
                        m303 = m237;
                        m309 = m243;
                        goto tail7;
                    }
                    tail6:;
                    {
                        At<f32>(loc68, 0x30) = m279;
                        At<f32>(loc68, 0x34) = m280;
                        At<f32>(loc68, 0x38) = m281;
                        m305 = m286;
                        m306 = m287;
                        m308 = 0x0;
                        m291 = m279;
                        m292 = m280;
                        m298 = m281;
                        m299 = m282;
                        m300 = m283;
                        m301 = m284;
                        m302 = m285;
                        m303 = 0.0f;
                        m309 = m288;
                    }
                    tail7:;
                    f32 v74 = At<f32>(loc68, 0x30);
                    f32 v75 = At<f32>(loc68, 0x34);
                    f32 v76 = At<f32>(loc68, 0x38);
                    At<f32>(a3, 0x64) = v75;
                    At<f32>(a3, 0x54) = v74;
                    At<f32>(a3, 0x74) = v76;
                    At<f32>(loc68, 0x64) = v74;
                    At<f32>(loc68, 0x68) = v75;
                    At<f32>(loc68, 0x6C) = v76;
                    u32 v77 = self->mUnk78;
                    u64 v78 = At<u64>((void*)v1, 0x38);
                    u32 t110 = (u32)(v77 - 0x1u);
                    u32 m541;
                    f32 m532;
                    f32 m533;
                    f32 m534;
                    f32 m535;
                    f32 m536;
                    f32 m537;
                    f32 m538;
                    f32 m539;
                    u64 m565;
                    u64 m567;
                    u64 m571;
                    f32 m548;
                    f32 m556;
                    f32 m557;
                    f32 m558;
                    f32 m559;
                    f32 m560;
                    f32 m561;
                    u64 m564;
                    if (!(t110 >= 0x2u)) {
                        m541 = v77;
                        m532 = m291;
                        m533 = m292;
                        m534 = m298;
                        m535 = m299;
                        m536 = m300;
                        m537 = m301;
                        m538 = m302;
                        m539 = m303;
                        goto tail8;
                    }
                    {
                        u64 m519;
                        u64 m521;
                        u64 m525;
                        f32 m502;
                        f32 m510;
                        f32 m511;
                        f32 m512;
                        f32 m513;
                        f32 m514;
                        f32 m515;
                        u64 m518;
                        if (v77 > 0x8u) {
                            m519 = m306;
                            m521 = m308;
                            m525 = (u64)v77;
                            m502 = m292;
                            m510 = m298;
                            m511 = m299;
                            m512 = m300;
                            m513 = m301;
                            m514 = m302;
                            m515 = m303;
                            m518 = m305;
                        } else {
                            u64 m488;
                            u64 m490;
                            u64 m494;
                            f32 m471;
                            f32 m479;
                            f32 m480;
                            f32 m481;
                            f32 m482;
                            f32 m483;
                            f32 m484;
                            u64 m487;
                            switch (v77) {
                            case 1:
                            case 2:
                                {
                                    m488 = m306;
                                    m490 = m308;
                                    m494 = (u64)v77;
                                    m471 = m292;
                                    m479 = m298;
                                    m480 = m299;
                                    m481 = m300;
                                    m482 = m301;
                                    m483 = m302;
                                    m484 = m303;
                                    m487 = m305;
                                }
                                break;
                            case 7:
                                {
                                    f32 v79 = At<f32>((void*)v78, 0x8);
                                    f32 v80 = At<f32>((void*)v78, 0x18);
                                    At<f32>(loc68, 0x0) = v79;
                                    At<f32>(loc68, 0x4) = v80;
                                    f32 v81 = At<f32>(a3, 0x50);
                                    f32 v82 = At<f32>(a3, 0x60);
                                    f32 v83 = At<f32>((void*)v78, 0x28);
                                    f32 v84 = At<f32>(a3, 0x70);
                                    f32 t111 = v80 * v82;
                                    f32 t112 = __builtin_elementwise_fma(v79, v81, t111);
                                    At<f32>(loc68, 0x8) = v83;
                                    At<f32>(loc30, 0x10) = v81;
                                    At<f32>(loc30, 0x14) = v82;
                                    At<f32>(loc30, 0x18) = v84;
                                    f32 t113 = __builtin_elementwise_fma(v83, v84, t112);
                                    u64 m330;
                                    if (!(t113 < 1.0f)) {
                                        m330 = (u64)v77;
                                        goto tail9;
                                    }
                                    {
                                        f32 t114 = -1.0f - t113;
                                        f32 t115 = (t114 >= 0.0f) ? -1.0f : t113;
                                        f32 t116 = t115 + -1.0f;
                                        f32 t117 = (t116 >= 0.0f) ? 1.0f : t115;
                                        f32 r26 = Fn_acosf(m305, m306, m308, (u64)v77, t117);
                                        u64 v85 = self->mUnkD0;
                                        f32 v86 = At<f32>(G_71013BE4D4, 0);
                                        f32 t118 = r26 * v86;
                                        u64 v87 = At<u64>((void*)v85, 0x0);
                                        u64 v88 = At<u64>((void*)v87, 0x50);
                                        f32 r27 = ((f32 (*)(u64, f32, f32))v88)(v85, r26, v86);
                                        f32 t119 = t118 - r27;
                                        u64 v89 = self->mUnkD0;
                                        f32 t120 = (t119 >= 0.0f) ? r27 : t118;
                                        f32 v90 = At<f32>(G_71013BEF18, 0);
                                        u64 v91 = At<u64>((void*)v89, 0x0);
                                        u64 v92 = At<u64>((void*)v91, 0x38);
                                        f32 t121 = (t120 > v90) ? t120 : 0.0f;
                                        ((void (*)(u64, f32))v92)(v89, t121);
                                        u64 v93 = self->mUnkD0;
                                        u64 v94 = At<u64>((void*)v93, 0x0);
                                        u64 v95 = At<u64>((void*)v94, 0x20);
                                        Floats4f r29 = ((Floats4f (*)(u64, f32))v95)(v93, f0);
                                        f32 t122 = __builtin_fabsf(r29.f0);
                                        if (t122 < v90) {
                                            m330 = 0x0;
                                            goto tail9;
                                        }
                                        f32 v96 = At<f32>(G_71013BEF24, 0);
                                        f32 t123 = r29.f0 * v96;
                                        At<f32>(loc68, 0x30) = t123;
                                        Floats4f r30 = Fn_RotateTowardLimited((loc68 + 0x0), (loc30 + 0x10), (loc68 + 0x30));
                                        f32 v97 = At<f32>(loc68, 0x0);
                                        f32 v98 = At<f32>(loc68, 0x4);
                                        f32 v99 = At<f32>(loc68, 0x8);
                                        f32 t124 = r30.f2 * v98;
                                        f32 t125 = r30.f1 * v98;
                                        f32 t126 = __builtin_elementwise_fma(r30.f1, v97, t124);
                                        f32 t127 = r30.f2 * v99;
                                        f32 t128 = __builtin_elementwise_fma(r30.f0, v97, t127);
                                        f32 t129 = v97 * r30.f3;
                                        f32 t130 = __builtin_elementwise_fma(r30.f0, v98, t129);
                                        f32 t131 = __builtin_elementwise_fma(r30.f0, v99, t125);
                                        f32 t132 = __builtin_elementwise_fma(-(v98), r30.f3, t128);
                                        f32 t133 = __builtin_elementwise_fma(r30.f3, v99, t126);
                                        f32 t134 = __builtin_elementwise_fma(-(v99), r30.f1, t130);
                                        f32 t135 = __builtin_elementwise_fma(-(v97), r30.f2, t131);
                                        f32 v100 = At<f32>(a3, 0x74);
                                        At<f32>(loc30, 0x8) = v100;
                                        f32 t136 = r30.f1 * t133;
                                        f32 t137 = __builtin_elementwise_fma(t132, r30.f0, t136);
                                        f32 t138 = r30.f2 * t133;
                                        f32 t139 = __builtin_elementwise_fma(t134, r30.f0, t138);
                                        f32 t140 = r30.f3 * t133;
                                        f32 t141 = __builtin_elementwise_fma(t135, r30.f0, t140);
                                        f32 t142 = __builtin_elementwise_fma(-(t134), r30.f3, t137);
                                        f32 t143 = __builtin_elementwise_fma(-(t135), r30.f1, t139);
                                        f32 t144 = __builtin_elementwise_fma(-(t132), r30.f2, t141);
                                        f32 t145 = __builtin_elementwise_fma(r30.f2, t135, t142);
                                        f32 t146 = __builtin_elementwise_fma(r30.f3, t132, t143);
                                        f32 t147 = __builtin_elementwise_fma(r30.f1, t134, t144);
                                        f32 v101 = At<f32>(a3, 0x54);
                                        f32 v102 = At<f32>(a3, 0x64);
                                        At<f32>(loc30, 0x0) = v101;
                                        At<f32>(loc30, 0x4) = v102;
                                        f32 t148 = v101 + t145;
                                        f32 t149 = v102 + t146;
                                        f32 t150 = v100 + t147;
                                        At<f32>(loc0, 0x20) = t148;
                                        At<f32>(loc0, 0x24) = t149;
                                        At<f32>(loc0, 0x28) = t150;
                                        new ((loc68 + 0x30)) Result(Fn_LookAt12CDEC((loc30 + 0x0), (loc0 + 0x20), G_71013BFA88, 0x0, 1.9073486328125e-06f));
                                        goto tail10;
                                    }
                                    tail9:;
                                    {
                                        Fn_memcpy((loc68 + 0x30), v78, 0x30, m330);
                                    }
                                    tail10:;
                                    Floats4f r33 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(loc68 + 0x30), 0x30, 0x0);
                                    u64 xj33_0 = JUNK_X(0);
                                    u64 xj33_1 = JUNK_X(1);
                                    m488 = xj33_1;
                                    m490 = 0x0;
                                    m494 = 0x0;
                                    m471 = r33.f1;
                                    m479 = r33.f2;
                                    m480 = r33.f3;
                                    m481 = 0.0f;
                                    m482 = 0.0f;
                                    m483 = 0.0f;
                                    m484 = 0.0f;
                                    m487 = xj33_0;
                                }
                                break;
                            case 0:
                                {
                                    f32 v103 = At<f32>((void*)v78, 0x8);
                                    f32 v104 = At<f32>((void*)v78, 0x14);
                                    f32 v105 = At<f32>((void*)v78, 0x18);
                                    f32 v106 = At<f32>((void*)v78, 0x24);
                                    f32 v107 = At<f32>((void*)v78, 0x28);
                                    f32 t151 = v75 + v105;
                                    f32 t152 = v76 + v107;
                                    f32 t153 = v74 + v103;
                                    At<f32>(loc68, 0x8) = t152;
                                    At<f32>(loc68, 0x0) = t153;
                                    At<f32>(loc68, 0x4) = t151;
                                    f32 v108 = At<f32>((void*)v78, 0x4);
                                    At<f32>(loc30, 0x18) = v106;
                                    At<f32>(loc30, 0x10) = v108;
                                    At<f32>(loc30, 0x14) = v104;
                                    new ((loc68 + 0x30)) Result(Fn_LookAt12CDEC((loc68 + 0x64), (loc68 + 0x0), (loc30 + 0x10), (u64)v77, 1.9073486328125e-06f));
                                    Floats4f r35 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(loc68 + 0x30), 0x30, 0x0);
                                    u64 xj35_0 = JUNK_X(0);
                                    u64 xj35_1 = JUNK_X(1);
                                    m488 = xj35_1;
                                    m490 = 0x0;
                                    m494 = 0x0;
                                    m471 = r35.f1;
                                    m479 = r35.f2;
                                    m480 = r35.f3;
                                    m481 = 0.0f;
                                    m482 = 0.0f;
                                    m483 = 0.0f;
                                    m484 = 0.0f;
                                    m487 = xj35_0;
                                }
                                break;
                            case 3:
                                {
                                    u64 r36 = ((u64 (*)(u64, u64, u64, u32))Fn_7100692718)(v1, a1, m308, (u64)v77);
                                    u64 m410;
                                    f32 m399;
                                    f32 m403;
                                    f32 m404;
                                    f32 m405;
                                    f32 m406;
                                    f32 m407;
                                    f32 m408;
                                    u64 m409;
                                    if (r36 == 0) {
                                        m541 = 0x2;
                                        m532 = 0.0f;
                                        m533 = 0.0f;
                                        m534 = 0.0f;
                                        m535 = 0.0f;
                                        m536 = 0.0f;
                                        m537 = 0.0f;
                                        m538 = 0.0f;
                                        m539 = 0.0f;
                                        goto tail8;
                                    }
                                    {
                                        u64 v109 = At<u64>((void*)r36, 0x0);
                                        u64 v110 = At<u64>((void*)v109, 0xC8);
                                        Pair2 p37 = ((Pair2 (*)(u64))v110)(r36);
                                        u64 r37 = p37.x;
                                        u64 y37 = p37.y;
                                        f32 v111 = At<f32>((void*)v78, 0xC);
                                        f32 v112 = At<f32>((void*)r37, 0x0);
                                        f32 t154 = v112 - v111;
                                        u32 t155 = __builtin_bit_cast(u32, t154);
                                        f32 m386;
                                        f32 m390;
                                        f32 m391;
                                        f32 m392;
                                        f32 m393;
                                        f32 m394;
                                        if ((u32)(0x7F800000u & (u32)~t155) == 0) {
                                            m386 = v112;
                                            m390 = t154;
                                            m391 = 0.0f;
                                            m392 = 0.0f;
                                            m393 = 0.0f;
                                            m394 = 0.0f;
                                        } else {
                                            f32 v113 = At<f32>((void*)v78, 0x1C);
                                            f32 v114 = At<f32>((void*)r37, 0x4);
                                            f32 t156 = v114 - v113;
                                            u32 t157 = __builtin_bit_cast(u32, t156);
                                            f32 m372;
                                            f32 m376;
                                            f32 m378;
                                            f32 m379;
                                            f32 m380;
                                            f32 m381;
                                            if ((u32)(0x7F800000u & (u32)~t157) == 0) {
                                                m372 = v114;
                                                m376 = t154;
                                                m378 = 0.0f;
                                                m379 = t156;
                                                m380 = 0.0f;
                                                m381 = 0.0f;
                                            } else {
                                                f32 v115 = At<f32>((void*)v78, 0x2C);
                                                f32 v116 = At<f32>((void*)r37, 0x8);
                                                f32 t158 = v116 - v115;
                                                u32 t159 = __builtin_bit_cast(u32, t158);
                                                f32 m359;
                                                f32 m363;
                                                f32 m365;
                                                f32 m366;
                                                f32 m367;
                                                f32 m368;
                                                if ((u32)(0x7F800000u & (u32)~t159) == 0) {
                                                    m359 = v116;
                                                    m363 = t154;
                                                    m365 = v115;
                                                    m366 = t156;
                                                    m367 = t158;
                                                    m368 = 0.0f;
                                                } else {
                                                    f32 t160 = t156 * t156;
                                                    [[gnu::nodebug]] f32 t161 = __builtin_elementwise_fma(t154, t154, t160);
                                                    f32 t162 = __builtin_elementwise_fma(t158, t158, t161);
                                                    f32 v117 = At<f32>(G_71013BE960, 0);
                                                    [[gnu::nodebug]] f32 m350;
                                                    [[gnu::nodebug]] f32 m352;
                                                    [[gnu::nodebug]] f32 m353;
                                                    [[gnu::nodebug]] f32 m354;
                                                    [[gnu::nodebug]] f32 m355;
                                                    if (!(t162 >= v117)) {
                                                        m350 = t154;
                                                        m352 = v115;
                                                        m353 = t156;
                                                        m354 = t158;
                                                        m355 = t162;
                                                    } else {
                                                        f32 v118 = At<f32>((void*)v78, 0x8);
                                                        f32 v119 = At<f32>((void*)v78, 0x18);
                                                        [[gnu::nodebug]] f32 t163 = t156 * v119;
                                                        f32 v120 = At<f32>((void*)v78, 0x28);
                                                        [[gnu::nodebug]] f32 t164 = __builtin_elementwise_fma(t154, v118, t163);
                                                        [[gnu::nodebug]] f32 t165 = __builtin_elementwise_fma(t158, v120, t164);
                                                        [[gnu::nodebug]] f32 t166 = v118 * t165;
                                                        [[gnu::nodebug]] f32 t167 = v119 * t165;
                                                        f32 t168 = v120 * t165;
                                                        f32 t169 = v111 + t166;
                                                        f32 t170 = v113 + t167;
                                                        f32 t171 = v115 + t168;
                                                        f32 t172 = t169 - v74;
                                                        f32 t173 = t170 - v75;
                                                        f32 t174 = t171 - v76;
                                                        u32 t175 = __builtin_bit_cast(u32, t172);
                                                        u32 t176 = __builtin_bit_cast(u32, t173);
                                                        At<f32>(loc30, 0x10) = t172;
                                                        At<f32>(loc30, 0x14) = t173;
                                                        At<f32>(loc30, 0x18) = t174;
                                                        u32 t177 = (u32)(0x7F800000u & ~ t175);
                                                        u32 t178 = (u32)(0x7F800000u & ~ t176);
                                                        u32 t179 = __builtin_bit_cast(u32, t174);
                                                        u32 t180 = (u32)(t179 & 0x7F800000u);
                                                        [[gnu::nodebug]] f32 m345;
                                                        if (((t177 != 0x0u) ? t178 != 0x0u : 0) ? t180 == 0x7F800000u : 1) {
                                                            m345 = v115;
                                                        } else {
                                                            [[gnu::nodebug]] f32 t181 = t173 * t173;
                                                            [[gnu::nodebug]] f32 t182 = __builtin_elementwise_fma(t172, t172, t181);
                                                            [[gnu::nodebug]] f32 t183 = __builtin_elementwise_fma(t174, t174, t182);
                                                            if (!(!(t183 >= v117))) {
                                                                new ((loc30 + 0x0)) Result(Fn_MatrixAngles1F3140(v78));
                                                                Floats4f r39 = Fn_NormalizedSafe((loc68 + 0x0), (loc30 + 0x10));
                                                                f32 v121 = At<f32>(a3, 0x54);
                                                                f32 v122 = At<f32>(a3, 0x64);
                                                                At<f32>(loc0, 0x20) = v121;
                                                                At<f32>(loc0, 0x24) = v122;
                                                                f32 v123 = At<f32>(a3, 0x74);
                                                                At<f32>(loc0, 0x28) = v123;
                                                                Floats4f r40 = Fn_7100BB0BA0((loc68 + 0x30), (loc68 + 0x0), (loc30 + 0x8), (loc0 + 0x20));
                                                                u32 v124 = self->mUnk78;
                                                                new ((loc68 + 0x0)) Result(Fn_71004E7918(self, a3, (u64)(u64)(loc68 + 0x30), (u64)v124));
                                                                goto tail11;
                                                            }
                                                            m345 = t181;
                                                        }
                                                        m350 = t174;
                                                        m352 = m345;
                                                        m353 = t166;
                                                        m354 = t167;
                                                        m355 = v118;
                                                    }
                                                    m359 = v117;
                                                    m363 = m350;
                                                    m365 = m352;
                                                    m366 = m353;
                                                    m367 = m354;
                                                    m368 = m355;
                                                }
                                                m372 = m359;
                                                m376 = m363;
                                                m378 = m365;
                                                m379 = m366;
                                                m380 = m367;
                                                m381 = m368;
                                            }
                                            m386 = m372;
                                            m390 = m376;
                                            m391 = m378;
                                            m392 = m379;
                                            m393 = m380;
                                            m394 = m381;
                                        }
                                        m410 = y37;
                                        m399 = m386;
                                        m403 = m390;
                                        m404 = 0.0f;
                                        m405 = m391;
                                        m406 = m392;
                                        m407 = m393;
                                        m408 = m394;
                                        m409 = r37;
                                        goto tail12;
                                    }
                                    tail11:;
                                    {
                                        Floats4f r42 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(loc68 + 0x0), 0x30, 0x0);
                                        u64 xj42_0 = JUNK_X(0);
                                        u64 xj42_1 = JUNK_X(1);
                                        m410 = xj42_1;
                                        m399 = r42.f1;
                                        m403 = r42.f2;
                                        m404 = r42.f3;
                                        m405 = 0.0f;
                                        m406 = 0.0f;
                                        m407 = 0.0f;
                                        m408 = 0.0f;
                                        m409 = xj42_0;
                                    }
                                    tail12:;
                                    m488 = m410;
                                    m490 = 0x0;
                                    m494 = 0x0;
                                    m471 = m399;
                                    m479 = m403;
                                    m480 = m404;
                                    m481 = m405;
                                    m482 = m406;
                                    m483 = m407;
                                    m484 = m408;
                                    m487 = m409;
                                }
                                break;
                            case 4:
                                {
                                    Floats3f r43 = Fn_Mover7F0140_Predict((u8*)v1 + 0x31C, m306, m308, (u64)v77);
                                    u64 xj43_0 = JUNK_X(0);
                                    u64 xj43_1 = JUNK_X(1);
                                    u64 v125 = At<u64>((void*)v1, 0x38);
                                    f32 v126 = At<f32>((void*)v125, 0x3C);
                                    f32 v127 = At<f32>((void*)v125, 0x40);
                                    f32 t184 = r43.f1 - v127;
                                    f32 t185 = r43.f0 - v126;
                                    f32 v128 = At<f32>((void*)v125, 0x44);
                                    u32 t186 = __builtin_bit_cast(u32, t185);
                                    f32 t187 = r43.f2 - v128;
                                    At<f32>(loc30, 0x10) = t185;
                                    At<f32>(loc30, 0x14) = t184;
                                    At<f32>(loc30, 0x18) = t187;
                                    u64 m455;
                                    [[gnu::nodebug]] f32 m449;
                                    [[gnu::nodebug]] f32 m450;
                                    [[gnu::nodebug]] f32 m451;
                                    [[gnu::nodebug]] f32 m452;
                                    [[gnu::nodebug]] f32 m453;
                                    u64 m454;
                                    if ((u32)(0x7F800000u & (u32)~t186) == 0) {
                                        m455 = xj43_1;
                                        m449 = t184;
                                        m450 = t187;
                                        m451 = v128;
                                        m452 = v127;
                                        m453 = m303;
                                        m454 = xj43_0;
                                    } else {
                                        u32 t188 = __builtin_bit_cast(u32, t184);
                                        u64 m444;
                                        [[gnu::nodebug]] f32 m438;
                                        [[gnu::nodebug]] f32 m439;
                                        [[gnu::nodebug]] f32 m440;
                                        [[gnu::nodebug]] f32 m441;
                                        [[gnu::nodebug]] f32 m442;
                                        u64 m443;
                                        if ((u32)(0x7F800000u & (u32)~t188) == 0) {
                                            m444 = xj43_1;
                                            m438 = t184;
                                            m439 = t187;
                                            m440 = v128;
                                            m441 = v127;
                                            m442 = m303;
                                            m443 = xj43_0;
                                        } else {
                                            u32 t189 = __builtin_bit_cast(u32, t187);
                                            u32 t190 = (u32)(t189 & 0x7F800000u);
                                            u64 m433;
                                            [[gnu::nodebug]] f32 m427;
                                            [[gnu::nodebug]] f32 m428;
                                            [[gnu::nodebug]] f32 m429;
                                            [[gnu::nodebug]] f32 m430;
                                            [[gnu::nodebug]] f32 m431;
                                            u64 m432;
                                            if (t190 == 0x7F800000u) {
                                                m433 = xj43_1;
                                                m427 = t184;
                                                m428 = t187;
                                                m429 = v128;
                                                m430 = v127;
                                                m431 = m303;
                                                m432 = xj43_0;
                                            } else {
                                                [[gnu::nodebug]] f32 t191 = t184 * t184;
                                                [[gnu::nodebug]] f32 t192 = __builtin_elementwise_fma(t185, t185, t191);
                                                f32 v129 = At<f32>(G_71013BE960, 0);
                                                [[gnu::nodebug]] f32 t193 = __builtin_elementwise_fma(t187, t187, t192);
                                                u64 m422;
                                                [[gnu::nodebug]] f32 m416;
                                                [[gnu::nodebug]] f32 m417;
                                                [[gnu::nodebug]] f32 m418;
                                                [[gnu::nodebug]] f32 m419;
                                                [[gnu::nodebug]] f32 m420;
                                                u64 m421;
                                                if (!(t193 >= v129)) {
                                                    m422 = xj43_1;
                                                    m416 = v129;
                                                    m417 = t187;
                                                    m418 = v128;
                                                    m419 = t191;
                                                    m420 = m303;
                                                    m421 = xj43_0;
                                                } else {
                                                    new ((loc30 + 0x0)) Result(Fn_MatrixAngles1F3140(v78));
                                                    Floats4f r45 = Fn_NormalizedSafe((loc68 + 0x0), (loc30 + 0x10));
                                                    f32 v130 = At<f32>(a3, 0x54);
                                                    f32 v131 = At<f32>(a3, 0x64);
                                                    At<f32>(loc0, 0x20) = v130;
                                                    At<f32>(loc0, 0x24) = v131;
                                                    f32 v132 = At<f32>(a3, 0x74);
                                                    At<f32>(loc0, 0x28) = v132;
                                                    Floats4f r46 = Fn_7100BB0BA0((loc68 + 0x30), (loc68 + 0x0), (loc30 + 0x8), (loc0 + 0x20));
                                                    u32 v133 = self->mUnk78;
                                                    new ((loc68 + 0x0)) Result(Fn_71004E7918(self, a3, (u64)(u64)(loc68 + 0x30), (u64)v133));
                                                    Floats4f r48 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(loc68 + 0x0), 0x30, 0x0);
                                                    u64 xj48_0 = JUNK_X(0);
                                                    u64 xj48_1 = JUNK_X(1);
                                                    m422 = xj48_1;
                                                    m416 = r48.f1;
                                                    m417 = r48.f2;
                                                    m418 = r48.f3;
                                                    m419 = 0.0f;
                                                    m420 = 0.0f;
                                                    m421 = xj48_0;
                                                }
                                                m433 = m422;
                                                m427 = m416;
                                                m428 = m417;
                                                m429 = m418;
                                                m430 = m419;
                                                m431 = m420;
                                                m432 = m421;
                                            }
                                            m444 = m433;
                                            m438 = m427;
                                            m439 = m428;
                                            m440 = m429;
                                            m441 = m430;
                                            m442 = m431;
                                            m443 = m432;
                                        }
                                        m455 = m444;
                                        m449 = m438;
                                        m450 = m439;
                                        m451 = m440;
                                        m452 = m441;
                                        m453 = m442;
                                        m454 = m443;
                                    }
                                    m488 = m455;
                                    m490 = 0x0;
                                    m494 = 0x0;
                                    m471 = m449;
                                    m479 = m450;
                                    m480 = m451;
                                    m481 = m452;
                                    m482 = 0.0f;
                                    m483 = 0.0f;
                                    m484 = m453;
                                    m487 = m454;
                                }
                                break;
                            case 5:
                                {
                                    Floats4f r49 = ((Floats4f (*)(void*, u64, u64, u32))Fn_71004E7684)((u8*)self + 0x80, m306, m308, (u64)v77);
                                    new ((loc30 + 0x2C)) Result(Fn_MatrixAngles1F3140((u64)((u64)m309 + 0x244)));
                                    new ((loc30 + 0x20)) Result(Fn_MatrixAngles1F3140(v78));
                                    f32 v134 = At<f32>(loc30, 0x30);
                                    f32 v135 = At<f32>(loc30, 0x24);
                                    f32 t194 = __builtin_fabsf(v135 - v134);
                                    f32 t195 = (v135 < v134) ? -1.0f : 1.0f;
                                    f32 v136 = At<f32>(G_71013BED30, 0);
                                    [[gnu::nodebug]] f32 m459;
                                    [[gnu::nodebug]] f32 m460;
                                    if (t194 > v136) {
                                        f32 t196 = -(t195);
                                        f32 v137 = At<f32>(G_71013BE478, 0);
                                        f32 t197 = v137 - t194;
                                        m459 = t196;
                                        m460 = t197;
                                    } else {
                                        m459 = t195;
                                        m460 = t194;
                                    }
                                    [[gnu::nodebug]] f32 t198 = m459 * m460;
                                    f32 v138 = At<f32>(G_71013BEE04, 0);
                                    f32 v139 = At<f32>(G_71013BE4D4, 0);
                                    f32 v140 = At<f32>(loc30, 0x34);
                                    [[gnu::nodebug]] f32 t199 = r49.f0 * t198;
                                    f32 t200 = v134 + t199;
                                    f32 v141 = At<f32>(loc30, 0x20);
                                    [[gnu::nodebug]] f32 t201 = t200 * v138;
                                    [[gnu::nodebug]] f32 t202 = v141 * v139;
                                    f32 v142 = At<f32>(loc30, 0x28);
                                    f32 v143 = At<f32>(loc30, 0x2C);
                                    [[gnu::nodebug]] f32 t203 = v143 * v139;
                                    f32 t204 = __builtin_bit_cast(f32, (u32)(t201 != t201 ? 0 : t201 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t201 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t201));
                                    f32 t205 = t202 - t203;
                                    [[gnu::nodebug]] f32 t206 = __builtin_elementwise_fma(t205, r49.f0, t203);
                                    f32 t207 = (f32)__builtin_bit_cast(s32, t204);
                                    f32 v144 = At<f32>(G_71013BE478, 0);
                                    f32 v145 = At<f32>(G_71013BEF24, 0);
                                    [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(-(t207), v144, t200);
                                    f32 t209 = t208 + v144;
                                    f32 t210 = (t208 < 0.0f) ? t209 : t208;
                                    [[gnu::nodebug]] f32 t211 = t206 * v145;
                                    [[gnu::nodebug]] f32 t212 = v140 * v139;
                                    At<f32>(loc68, 0x84) = t211;
                                    [[gnu::nodebug]] f32 t213 = v142 * v139;
                                    f32 t214 = t213 - t212;
                                    [[gnu::nodebug]] f32 t215 = __builtin_elementwise_fma(t214, r49.f0, t212);
                                    [[gnu::nodebug]] f32 t216 = t215 * v145;
                                    At<f32>(loc68, 0x80) = t216;
                                    Floats4f r52 = Fn_QuatFromAxisAngle(G_71013BFD50, (loc68 + 0x80));
                                    At<f32>(loc68, 0x30) = r52.f0;
                                    At<f32>(loc68, 0x34) = r52.f1;
                                    At<f32>(loc68, 0x38) = r52.f2;
                                    At<f32>(loc68, 0x3C) = r52.f3;
                                    Floats4f r53 = Fn_QuatFromAxisAngle((G_71013BFA88 + 0x18), (loc68 + 0x84));
                                    At<f32>(loc68, 0x0) = r53.f0;
                                    At<f32>(loc68, 0x4) = r53.f1;
                                    [[gnu::nodebug]] f32 t217 = t210 * v139;
                                    At<f32>(loc68, 0x8) = r53.f2;
                                    At<f32>(loc68, 0xC) = r53.f3;
                                    [[gnu::nodebug]] f32 t218 = t217 * v145;
                                    At<f32>(loc30, 0x0) = t218;
                                    Floats4f r54 = Fn_QuatFromAxisAngle(G_71013BFA88, (loc30 + 0x0));
                                    At<f32>(loc30, 0x10) = r54.f0;
                                    At<f32>(loc30, 0x14) = r54.f1;
                                    At<f32>(loc30, 0x18) = r54.f2;
                                    At<f32>(loc30, 0x1C) = r54.f3;
                                    Floats4f r55 = Fn_QuatMul((loc30 + 0x10), (loc68 + 0x0));
                                    At<f32>(loc0, 0x20) = r55.f0;
                                    At<f32>(loc0, 0x24) = r55.f1;
                                    At<f32>(loc0, 0x28) = r55.f2;
                                    At<f32>(loc0, 0x2C) = r55.f3;
                                    Floats4f r56 = Fn_QuatMul((loc0 + 0x20), (loc68 + 0x30));
                                    At<f32>(loc30, 0x0) = r56.f0;
                                    At<f32>(loc30, 0x4) = r56.f1;
                                    At<f32>(loc30, 0x8) = r56.f2;
                                    At<f32>(loc30, 0xC) = r56.f3;
                                    Floats3f r57 = Fn_QuatRotate((loc30 + 0x0), G_71013BFD50);
                                    Floats3f r58 = Fn_QuatRotate((loc30 + 0x0), (G_71013BFA88 + 0x18));
                                    Floats4f r59 = ((Floats4f (*)(void*, void*))Fn_QuatRotate)((loc30 + 0x0), G_71013BFA88);
                                    u64 xj59_0 = JUNK_X(0);
                                    u64 xj59_1 = JUNK_X(1);
                                    At<f32>(a3, 0x48) = r58.f0;
                                    At<f32>(a3, 0x4C) = r59.f0;
                                    At<f32>(a3, 0x58) = r58.f1;
                                    At<f32>(a3, 0x5C) = r59.f1;
                                    At<f32>(a3, 0x68) = r58.f2;
                                    At<f32>(a3, 0x6C) = r59.f2;
                                    f32 v146 = At<f32>(loc68, 0x64);
                                    f32 v147 = At<f32>(loc68, 0x68);
                                    At<f32>(a3, 0x60) = r57.f1;
                                    At<f32>(a3, 0x64) = v147;
                                    At<f32>(a3, 0x50) = r57.f0;
                                    At<f32>(a3, 0x54) = v146;
                                    f32 v148 = At<f32>(loc68, 0x6C);
                                    At<f32>(a3, 0x70) = r57.f2;
                                    At<f32>(a3, 0x74) = v148;
                                    m488 = xj59_1;
                                    m490 = 0x0;
                                    m494 = 0x0;
                                    m471 = v147;
                                    m479 = r59.f2;
                                    m480 = r59.f3;
                                    m481 = 0.0f;
                                    m482 = 0.0f;
                                    m483 = 0.0f;
                                    m484 = 0.0f;
                                    m487 = xj59_0;
                                }
                                break;
                            case 6:
                                {
                                    f32 v149 = At<f32>((void*)v78, 0x8);
                                    f32 v150 = At<f32>((void*)v78, 0x18);
                                    f32 t219 = v74 + v149;
                                    f32 v151 = At<f32>((void*)v78, 0x28);
                                    f32 t220 = v75 + v150;
                                    At<f32>(loc68, 0x0) = t219;
                                    At<f32>(loc68, 0x4) = t220;
                                    f32 t221 = v76 + v151;
                                    At<f32>(loc68, 0x8) = t221;
                                    Floats3f r60 = Fn_Get4E83EC(self, (loc68 + 0x0), m308, (u64)v77);
                                    At<f32>(loc30, 0x10) = r60.f0;
                                    At<f32>(loc30, 0x14) = r60.f1;
                                    At<f32>(loc30, 0x18) = r60.f2;
                                    new ((loc68 + 0x30)) Result(Fn_LookAt12CDEC((loc68 + 0x64), (loc30 + 0x10), G_71013BFA88, 0x0, 1.9073486328125e-06f));
                                    Floats4f r62 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(loc68 + 0x30), 0x30, 0x0);
                                    u64 xj62_0 = JUNK_X(0);
                                    u64 xj62_1 = JUNK_X(1);
                                    m488 = xj62_1;
                                    m490 = 0x0;
                                    m494 = 0x0;
                                    m471 = r62.f1;
                                    m479 = r62.f2;
                                    m480 = r62.f3;
                                    m481 = 0.0f;
                                    m482 = 0.0f;
                                    m483 = 0.0f;
                                    m484 = 0.0f;
                                    m487 = xj62_0;
                                }
                                break;
                            case 8:
                                {
                                    u32 v152 = (u32)At<u8>((void*)m309, 0x350);
                                    At<u8>(loc68, 0x3C) = (u8)v152;
                                    u64 m469;
                                    [[gnu::nodebug]] f32 m465;
                                    [[gnu::nodebug]] f32 m466;
                                    [[gnu::nodebug]] f32 m467;
                                    u64 m468;
                                    if (v152 == 0) {
                                        goto tail13;
                                    }
                                    {
                                        u32 v153 = At<u32>((void*)m309, 0x34C);
                                        At<u32>(loc68, 0x38) = v153;
                                        u64 v154 = At<u64>((void*)m309, 0x344);
                                        At<u64>(loc68, 0x30) = v154;
                                        u32 v155 = (u32)At<u8>((void*)v1, 0x350);
                                        At<u8>(loc68, 0xC) = (u8)v155;
                                        if (v155 == 0) {
                                            goto tail13;
                                        }
                                        u32 v156 = At<u32>((void*)v1, 0x34C);
                                        u64 v157 = At<u64>((void*)v1, 0x344);
                                        At<u32>(loc68, 0x8) = v156;
                                        At<u64>(loc68, 0x0) = v157;
                                        Floats3f r63 = Fn_7100E91A48(self, (loc68 + 0x30), (loc68 + 0x0), (u64)v77, f0);
                                        At<f32>(loc30, 0x10) = r63.f0;
                                        At<f32>(loc30, 0x14) = r63.f1;
                                        At<f32>(loc30, 0x18) = r63.f2;
                                        Floats4f r64 = Fn_AimAt77F2B0((loc30 + 0x10), a3, G_71013BFA88);
                                        u64 xj64_0 = JUNK_X(0);
                                        u64 xj64_1 = JUNK_X(1);
                                        m469 = xj64_1;
                                        m465 = r64.f1;
                                        m466 = r64.f2;
                                        m467 = r64.f3;
                                        m468 = xj64_0;
                                        goto tail14;
                                    }
                                    tail13:;
                                    {
                                        Floats4f r65 = Fn_memcpy((u8*)a3 + 0x48, v78, 0x30, (u64)v77);
                                        u64 xj65_0 = JUNK_X(0);
                                        u64 xj65_1 = JUNK_X(1);
                                        m469 = xj65_1;
                                        m465 = r65.f1;
                                        m466 = r65.f2;
                                        m467 = r65.f3;
                                        m468 = xj65_0;
                                    }
                                    tail14:;
                                    m488 = m469;
                                    m490 = 0x0;
                                    m494 = 0x0;
                                    m471 = m465;
                                    m479 = m466;
                                    m480 = m467;
                                    m481 = 0.0f;
                                    m482 = 0.0f;
                                    m483 = 0.0f;
                                    m484 = 0.0f;
                                    m487 = m468;
                                }
                                break;
                            }
                            m519 = m488;
                            m521 = m490;
                            m525 = m494;
                            m502 = m471;
                            m510 = m479;
                            m511 = m480;
                            m512 = m481;
                            m513 = m482;
                            m514 = m483;
                            m515 = m484;
                            m518 = m487;
                        }
                        m565 = m519;
                        m567 = m521;
                        m571 = m525;
                        m548 = m502;
                        m556 = m510;
                        m557 = m511;
                        m558 = m512;
                        m559 = m513;
                        m560 = m514;
                        m561 = m515;
                        m564 = m518;
                        goto tail15;
                    }
                    tail8:;
                    {
                        new ((loc68 + 0x30)) Result(Fn_71004E7918(self, a3, v78, (u64)m541));
                        Floats4f r67 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(loc68 + 0x30), 0x30, 0x0);
                        u64 xj67_0 = JUNK_X(0);
                        u64 xj67_1 = JUNK_X(1);
                        m565 = xj67_1;
                        m567 = 0x0;
                        m571 = 0x0;
                        m548 = r67.f1;
                        m556 = r67.f2;
                        m557 = r67.f3;
                        m558 = 0.0f;
                        m559 = 0.0f;
                        m560 = 0.0f;
                        m561 = 0.0f;
                        m564 = xj67_0;
                    }
                    tail15:;
                    f32 v158 = At<f32>((void*)v1, 0x394);
                    u32 v159 = self->mUnkE0;
                    [[gnu::nodebug]] f32 m578;
                    [[gnu::nodebug]] f32 m579;
                    u64 m592;
                    u64 m594;
                    u64 m595;
                    [[gnu::nodebug]] f32 m586;
                    [[gnu::nodebug]] f32 m587;
                    [[gnu::nodebug]] f32 m588;
                    [[gnu::nodebug]] f32 m589;
                    u64 m591;
                    if (!(v159 != 0x1u)) {
                        f32 v161 = self->mUnk164;
                        m578 = v161;
                        goto tail16;
                    }
                    {
                        f32 v160 = At<f32>(a3, 0x78);
                        if (!(v159 != 0x2u)) {
                            m578 = v160;
                            goto tail16;
                        }
                        m579 = v160;
                        m592 = m565;
                        m594 = m567;
                        m595 = m571;
                        m586 = m558;
                        m587 = m559;
                        m588 = m560;
                        m589 = m561;
                        m591 = m564;
                        goto tail17;
                    }
                    tail16:;
                    {
                        f32 t222 = m578 - v158;
                        f32 r68 = Fn_71004E7684((u8*)self + 0xE8, m565, m567, m571, m578, m548, m556, m557, m558, m559, m560, m561);
                        u64 xj68_0 = JUNK_X(0);
                        u64 xj68_1 = JUNK_X(1);
                        f32 t223 = 1.0f - r68;
                        [[gnu::nodebug]] f32 t224 = __builtin_elementwise_fma(t222, t223, v158);
                        m579 = t224;
                        m592 = xj68_1;
                        m594 = 0x0;
                        m595 = 0x0;
                        m586 = 0.0f;
                        m587 = 0.0f;
                        m588 = 0.0f;
                        m589 = 0.0f;
                        m591 = xj68_0;
                    }
                    tail17:;
                    f32 v162 = At<f32>(G_71013BEE04, 0);
                    [[gnu::nodebug]] f32 t225 = m579 * v162;
                    f32 v163 = At<f32>(G_71013BE478, 0);
                    f32 t226 = __builtin_bit_cast(f32, (u32)(t225 != t225 ? 0 : t225 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t225 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t225));
                    f32 t227 = (f32)__builtin_bit_cast(s32, t226);
                    [[gnu::nodebug]] f32 t228 = __builtin_elementwise_fma(-(t227), v163, m579);
                    f32 t229 = t228 + v163;
                    f32 t230 = (t228 < 0.0f) ? t229 : t228;
                    At<f32>(a3, 0x78) = t230;
                    u32 v164 = At<u32>((void*)v1, 0x31C);
                    At<u32>(a3, 0x0) = v164;
                    u32 v165 = self->mUnk18;
                    u64 m638;
                    u64 m640;
                    u64 m641;
                    [[gnu::nodebug]] f32 m625;
                    [[gnu::nodebug]] f32 m626;
                    [[gnu::nodebug]] f32 m632;
                    [[gnu::nodebug]] f32 m633;
                    [[gnu::nodebug]] f32 m634;
                    [[gnu::nodebug]] f32 m635;
                    u64 m637;
                    u64 m735;
                    [[gnu::nodebug]] f32 m723;
                    [[gnu::nodebug]] f32 m724;
                    u64 m614;
                    [[gnu::nodebug]] f32 m602;
                    [[gnu::nodebug]] f32 m603;
                    if (v165 == 0x8u) {
                        u64 v166 = self->mUnk68;
                        u64 v167 = At<u64>((void*)v166, 0x0);
                        u64 v168 = At<u64>((void*)v167, 0x50);
                        f32 r69 = ((f32 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v168)(v166, m592, m594, m595, t230, t229, v163, JUNK_S(3), m586, m587, m588, m589);
                        u64 v169 = self->mUnk68;
                        u64 v170 = At<u64>((void*)v169, 0x0);
                        u64 v171 = At<u64>((void*)v170, 0x48);
                        f32 r70 = ((f32 (*)(u64))v171)(v169);
                        u64 xj70_0 = JUNK_X(0);
                        u64 xj70_1 = JUNK_X(1);
                        f32 t231 = __builtin_fabsf(r69 - r70);
                        f32 v172 = At<f32>(G_71013BEEAC, 0);
                        if (!(!(t231 < v172))) {
                            m638 = xj70_1;
                            m640 = 0x0;
                            m641 = 0x0;
                            m625 = t231;
                            m626 = v172;
                            m632 = 0.0f;
                            m633 = 0.0f;
                            m634 = 0.0f;
                            m635 = 0.0f;
                            m637 = xj70_0;
                            goto tail18;
                        }
                        m614 = xj70_0;
                        m602 = t231;
                        m603 = v172;
                    } else {
                        if (v165 == 0) {
                            m638 = m592;
                            m640 = m594;
                            m641 = m595;
                            m625 = t230;
                            m626 = t229;
                            m632 = m586;
                            m633 = m587;
                            m634 = m588;
                            m635 = m589;
                            m637 = m591;
                            goto tail18;
                        }
                        u32 v173 = self->mUnk20;
                        if (v173 == 0) {
                            m638 = m592;
                            m640 = m594;
                            m641 = m595;
                            m625 = t230;
                            m626 = t229;
                            m632 = m586;
                            m633 = m587;
                            m634 = m588;
                            m635 = m589;
                            m637 = m591;
                            goto tail18;
                        }
                        f32 v174 = self->mUnk64;
                        f32 v175 = self->mUnk58;
                        if (v174 >= v175) {
                            m638 = m592;
                            m640 = m594;
                            m641 = m595;
                            m625 = v174;
                            m626 = v175;
                            m632 = m586;
                            m633 = m587;
                            m634 = m588;
                            m635 = m589;
                            m637 = m591;
                            goto tail18;
                        }
                        m614 = m591;
                        m602 = v174;
                        m603 = v175;
                    }
                    m735 = m614;
                    m723 = m602;
                    m724 = m603;
                    goto tail21;
                    tail18:;
                    {
                        u32 v176 = self->mUnk78;
                        u32 t232 = (u32)(v176 - 0x7u);
                        u64 m683;
                        u64 m712;
                        [[gnu::nodebug]] f32 m671;
                        [[gnu::nodebug]] f32 m700;
                        [[gnu::nodebug]] f32 m672;
                        [[gnu::nodebug]] f32 m701;
                        u64 m660;
                        [[gnu::nodebug]] f32 m648;
                        [[gnu::nodebug]] f32 m649;
                        if (t232 < 0x2u) {
                            u64 v177 = self->mUnkD0;
                            u64 v178 = At<u64>((void*)v177, 0x0);
                            u64 v179 = At<u64>((void*)v178, 0x50);
                            f32 r71 = ((f32 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v179)(v177, m638, m640, m641, m625, m626, JUNK_S(2), JUNK_S(3), m632, m633, m634, m635);
                            u64 v180 = self->mUnkD0;
                            u64 v181 = At<u64>((void*)v180, 0x0);
                            u64 v182 = At<u64>((void*)v181, 0x48);
                            f32 r72 = ((f32 (*)(u64))v182)(v180);
                            u64 xj72_0 = JUNK_X(0);
                            f32 t233 = __builtin_fabsf(r71 - r72);
                            f32 v183 = At<f32>(G_71013BEEAC, 0);
                            if (!(!(t233 < v183))) {
                                m683 = xj72_0;
                                m671 = t233;
                                m672 = v183;
                                goto tail22;
                            }
                            m660 = xj72_0;
                            m648 = t233;
                            m649 = v183;
                        } else {
                            if (v176 == 0) {
                                m683 = m637;
                                m671 = m625;
                                m672 = m626;
                                goto tail22;
                            }
                            u32 v184 = self->mUnk80;
                            if (v184 == 0) {
                                m683 = m637;
                                m671 = m625;
                                m672 = m626;
                                goto tail22;
                            }
                            f32 v185 = self->mUnkC4;
                            f32 v186 = self->mUnkB8;
                            if (!(!(v185 >= v186))) {
                                m683 = m637;
                                m671 = v185;
                                m672 = v186;
                                goto tail22;
                            }
                            m660 = m637;
                            m648 = v185;
                            m649 = v186;
                        }
                        m712 = m660;
                        m700 = m648;
                        m701 = m649;
                        goto tail25;
                        tail22:;
                        {
                            u32 v187 = self->mUnkE0;
                            [[gnu::nodebug]] f32 m694;
                            [[gnu::nodebug]] f32 m697;
                            [[gnu::nodebug]] f32 m695;
                            f32 m698;
                            if (v187 == 0) {
                                m694 = m671;
                                m695 = m672;
                                goto tail26;
                            }
                            {
                                u32 v188 = self->mUnkE8;
                                if (v188 == 0) {
                                    m694 = m671;
                                    m695 = m672;
                                    goto tail26;
                                }
                                f32 v189 = self->mUnk12C;
                                f32 v190 = self->mUnk120;
                                if (!(!(v189 >= v190))) {
                                    m694 = v189;
                                    m695 = v190;
                                    goto tail26;
                                }
                                m697 = v189;
                                m698 = v190;
                                goto tail28;
                            }
                            tail26:;
                            {
                                u32 v191 = (u32)At<u8>(a3, 0x84);
                                u32 t234 = (u32)(v191 | 0x8u);
                                At<u8>(a3, 0x84) = (u8)t234;
                                m697 = m694;
                                m698 = m695;
                            }
                            tail28:;
                            m712 = m683;
                            m700 = m697;
                            m701 = m698;
                        }
                        tail25:;
                        m735 = m712;
                        m723 = m700;
                        m724 = m701;
                    }
                    tail21:;
                    m764 = m735;
                    m746 = m723;
                    m747 = m724;
                }
                m802 = m764;
                m784 = m746;
                m785 = m747;
            }
            m840 = m802;
            m822 = m784;
            m823 = m785;
        }
        m871 = m840;
        m860 = m822;
        m861 = m823;
    }

}
