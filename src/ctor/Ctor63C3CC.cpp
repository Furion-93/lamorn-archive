// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv on 300 hand-made states (tools/synth/Track63C3CC.py, --real --no-step-in, MP4_EQUIV_ARITY from the spec):
// REAL-EQUAL at 97 % / 96 % (uncovered: degenerate directions and a few tails). Break tests caught (11 of 11, as weak
// differences: self is reachable from the stubbed callees): the target type, the -0.5 offset, the stores +0x54 /
// +0x9C / +0xA4 / +0xA8 / +0xB4 / +0xE8 / +0x91 / +0xCC / +0x70.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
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
extern u8 G_71013BE494[] __asm__("g_71013BE494") __attribute__((aligned(4)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BE7CC[] __asm__("g_71013BE7CC") __attribute__((aligned(4)));
extern u8 G_71013BE848[] __asm__("g_71013BE848") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEBEC[] __asm__("g_71013BEBEC") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE48[] __asm__("g_71013BEE48") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
Result Fn_71001F3570(void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001F3570");
Result Fn_710063E520(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710063E520");
Floats3f Fn_710063EA40(void*, void*, void*, void*, void*, void*, f32) __asm__("Fn_710063EA40");
Result Fn_710063F18C(void*, u64, u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710063F18C");
Pair2 Fn_710063F8A0(void*, u64, void*, void*, u64, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_710063F8A0");
Floats3f Fn_7100640320(u64, void*, void*, void*, void*, u64, u64, u64, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100640320");
f32 Fn_EaseInSine60A8B0(f32, f32, f32) __asm__("_Z16EaseInSine60A8B0fff");
Floats3f Fn_Init63EC40(void*, void*, void*, u64, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init63EC40P9Obj63EC40PhmmmmS1_S1_ffff");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
f32 Fn_SineRatio(f32, f32, f32) __asm__("_Z9SineRatiofff");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_atanf(f32) __asm__("atanf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");
Floats4f Fn_powf(f32, f32) __asm__("powf");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj63C3CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x3C];
    f32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x8];
    f32 mUnk70;  // 0x70
    u8 mPad74[0x1C];
    u8 mUnk90;  // 0x90
    u8 mUnk91;  // 0x91
    u8 mPad92[0x6];
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0x4];
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    u8 mPadB0[0x4];
    f32 mUnkB4;  // 0xB4
    u8 mPadB8[0x10];
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x1B];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
};

void Fn_710063C3CC(Obj63C3CC* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_710063C3CC");

// 0x710063C3CC
void Fn_710063C3CC(Obj63C3CC* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x220];
    u32 v0 = At<u32>(a3, 0x0);
    u64 m1062;
    if ((u32)(v0 + 0x1u) == 0) {
        m1062 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m1034;
        if (v1 == 0) {
            m1034 = v1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m998;
            if (v2 != v0) {
                m998 = v1;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m962;
                if (t3 != 0x2u) {
                    m962 = v1;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x18);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m935;
                    if ((u32)r0 != 0x7AA90231u) {
                        m935 = r0;
                    } else {
                        At<void*>(frame, 0x88) = (frame + 0x128);
                        Fn_memset((frame + 0x11C), 0x0, 0x44);
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        u32 v6 = At<u32>(a3, 0x0);
                        At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
                        At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
                        f32 m527;
                        f32 m521;
                        void* m535;
                        f32 m528;
                        f32 m529;
                        f32 m526;
                        f32 m530;
                        f32 m525;
                        f32 m515;
                        f32 m514;
                        u64 m536;
                        void* m539;
                        f32 m518;
                        f32 m520;
                        if ((u32)(v6 + 0x1u) == 0) {
                            m527 = 0.0f;
                            m521 = 0.0f;
                            m535 = self;
                            m528 = 0.0f;
                            m529 = 0.0f;
                            m526 = 0.0f;
                            m530 = 0.0f;
                            m525 = 0.0f;
                            m515 = 0.0f;
                            m514 = 0.0f;
                            m536 = (u64)(u64)a1;
                            m539 = a2;
                            m518 = 0.5f;
                            m520 = f0;
                        } else {
                            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                            u64 v7 = At<u64>((void*)t7, 0x0);
                            f32 m498;
                            f32 m492;
                            void* m506;
                            f32 m499;
                            f32 m500;
                            f32 m497;
                            f32 m501;
                            f32 m496;
                            f32 m486;
                            f32 m485;
                            u64 m507;
                            void* m510;
                            f32 m489;
                            f32 m491;
                            if (v7 == 0) {
                                m498 = 0.0f;
                                m492 = 0.0f;
                                m506 = self;
                                m499 = 0.0f;
                                m500 = 0.0f;
                                m497 = 0.0f;
                                m501 = 0.0f;
                                m496 = 0.0f;
                                m486 = 0.0f;
                                m485 = 0.0f;
                                m507 = (u64)(u64)a1;
                                m510 = a2;
                                m489 = 0.5f;
                                m491 = f0;
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                f32 m469;
                                f32 m463;
                                void* m477;
                                f32 m470;
                                f32 m471;
                                f32 m468;
                                f32 m472;
                                f32 m467;
                                f32 m457;
                                f32 m456;
                                u64 m478;
                                void* m481;
                                f32 m460;
                                f32 m462;
                                if (v8 != v6) {
                                    m469 = 0.0f;
                                    m463 = 0.0f;
                                    m477 = self;
                                    m470 = 0.0f;
                                    m471 = 0.0f;
                                    m468 = 0.0f;
                                    m472 = 0.0f;
                                    m467 = 0.0f;
                                    m457 = 0.0f;
                                    m456 = 0.0f;
                                    m478 = (u64)(u64)a1;
                                    m481 = a2;
                                    m460 = 0.5f;
                                    m462 = f0;
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                    u32 t8 = (u32)(v9 & 0x6u);
                                    f32 m440;
                                    f32 m434;
                                    void* m448;
                                    f32 m441;
                                    f32 m442;
                                    f32 m439;
                                    f32 m443;
                                    f32 m438;
                                    f32 m428;
                                    f32 m427;
                                    u64 m449;
                                    void* m452;
                                    f32 m431;
                                    f32 m433;
                                    if (t8 != 0x2u) {
                                        m440 = 0.0f;
                                        m434 = 0.0f;
                                        m448 = self;
                                        m441 = 0.0f;
                                        m442 = 0.0f;
                                        m439 = 0.0f;
                                        m443 = 0.0f;
                                        m438 = 0.0f;
                                        m428 = 0.0f;
                                        m427 = 0.0f;
                                        m449 = (u64)(u64)a1;
                                        m452 = a2;
                                        m431 = 0.5f;
                                        m433 = f0;
                                    } else {
                                        u64 v10 = At<u64>((void*)v7, 0x0);
                                        u64 v11 = At<u64>((void*)v10, 0x18);
                                        u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v11)(v7, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                        f32 m411;
                                        f32 m405;
                                        void* m419;
                                        f32 m412;
                                        f32 m413;
                                        f32 m410;
                                        f32 m414;
                                        f32 m409;
                                        f32 m399;
                                        f32 m398;
                                        u64 m420;
                                        void* m423;
                                        f32 m402;
                                        f32 m404;
                                        if ((u32)r2 != 0x7AA90231u) {
                                            m411 = 0.0f;
                                            m405 = 0.0f;
                                            m419 = self;
                                            m412 = 0.0f;
                                            m413 = 0.0f;
                                            m410 = 0.0f;
                                            m414 = 0.0f;
                                            m409 = 0.0f;
                                            m399 = 0.0f;
                                            m398 = 0.0f;
                                            m420 = (u64)(u64)a1;
                                            m423 = a2;
                                            m402 = 0.5f;
                                            m404 = f0;
                                        } else {
                                            u64 v12 = At<u64>((void*)v7, 0x0);
                                            u64 v13 = At<u64>((void*)v12, 0xA8);
                                            u64 r3 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v13)(v7, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                            f32 v14 = At<f32>(a3, 0x78);
                                            f32 v15 = At<f32>(a3, 0x7C);
                                            f32 v16 = At<f32>((void*)r3, 0xC);
                                            f32 t9 = v14 * 0.5f;
                                            f32 v17 = At<f32>((void*)r3, 0x1C);
                                            f32 v18 = At<f32>((void*)r3, 0x2C);
                                            f32 r4 = Fn_tanf(t9);
                                            u64 v19 = At<u64>(a1, 0x6F0298);
                                            f32 t10 = v15 * r4;
                                            u64 v20 = At<u64>((void*)v19, 0x10);
                                            f32 v21 = At<f32>((void*)v20, 0x98);
                                            f32 t11 = t10 * v21;
                                            f32 t12 = t11 * t11;
                                            f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
                                            [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(v15, v15, t13);
                                            f32 m0;
                                            if (!(t14 > 0.0f)) {
                                                m0 = 0.0f;
                                            } else {
                                                u64 v22 = At<u64>(frame, 0xE0);
                                                u64 v23 = At<u64>(frame, 0xE8);
                                                f64 v24 = At<f64>(G_71013BF2E0, 0);
                                                v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
                                                v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t17 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t16)), vdup_n_f32(0));
                                                v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
                                                v4f t19 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t18)), vdup_n_f32(0));
                                                v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));
                                                v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                                                v4f t22 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t21)), vdup_n_f32(0));
                                                v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t22)), vdup_n_f32(0));
                                                [[gnu::nodebug]] f32 t24 = t14 * vgetq_lane_f32(t23, 0);
                                                m0 = t24;
                                            }
                                            u64 v25 = At<u64>(frame, 0x88);
                                            At<u32>(frame, 0x1B0) = 0x0;
                                            f32 v26 = At<f32>(G_71013BECC4, 0);
                                            f32 t25 = v26 - m0;
                                            At<f32>(frame, 0x64) = v26;
                                            f32 t26 = (t25 >= 0.0f) ? v26 : m0;
                                            [[gnu::nodebug]] f32 t27 = t26 * 0.0f;
                                            f32 t28 = v17 + t26;
                                            f32 t29 = v16 + t27;
                                            f32 t30 = v18 + t27;
                                            At<f32>(frame, 0x120) = t28;
                                            At<f32>(frame, 0x11C) = t29;
                                            At<f32>(frame, 0x124) = t30;
                                            u64 v27 = At<u64>(frame, 0x11C);
                                            At<u64>((void*)v25, 0x0) = v27;
                                            u32 v28 = At<u32>(frame, 0x124);
                                            At<u32>((void*)v25, 0x8) = v28;
                                            u64 v29 = At<u64>((void*)v7, 0x0);
                                            u64 v30 = At<u64>((void*)v29, 0x120);
                                            u64 r5 = ((u64 (*)(u64, void*, void*, f32, f32, f32, f32, f32))v30)(v7, a1, (frame + 0x1B0), t30, t28, t29, v26, JUNK_S(4));
                                            f32 m3;
                                            f32 m9;
                                            f32 m7;
                                            f32 m8;
                                            if ((((u32)r5 >> 0) & 1) == 0) {
                                                f32 v31 = self->mUnk54;  // cold
                                                m3 = 0.0f;  // cold
                                                m9 = v31;  // cold
                                                m7 = 0.0f;  // cold
                                                m8 = 0.0f;  // cold
                                            } else {
                                                f32 v32 = self->mUnkAC;
                                                f32 t31 = v32 + f0;
                                                f32 v33 = self->mUnk54;
                                                f32 t32 = t31 + -0.5f;
                                                f32 t33 = (t32 >= 0.0f) ? 0.5f : t31;
                                                f32 t34 = 0.0f - t33;
                                                f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
                                                f32 t36 = t35 + -0.5f;
                                                f32 t37 = t35 + t35;
                                                f32 t38 = (t36 >= 0.0f) ? 1.0f : t37;
                                                [[gnu::nodebug]] f32 t39 = __builtin_elementwise_fma(t38, 0.5f, 0.0f);
                                                f32 v34 = At<f32>(frame, 0x12C);
                                                f32 t40 = 1.0f - t39;
                                                f32 t41 = v33 * t40;
                                                [[gnu::nodebug]] f32 t42 = __builtin_elementwise_fma(t39, v34, t41);
                                                self->mUnk54 = t42;
                                                m3 = t33;
                                                m9 = t42;
                                                m7 = v33;
                                                m8 = t41;
                                            }
                                            self->mUnkAC = m3;
                                            At<f32>(frame, 0x12C) = m9;
                                            u64 v35 = At<u64>((void*)v7, 0x0);
                                            u64 v36 = At<u64>((void*)v35, 0xC8);
                                            u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v36)(v7, m3, JUNK_S(1), JUNK_S(2), JUNK_S(3), m7, JUNK_S(5), m8);
                                            f32 v37 = At<f32>((void*)r6, 0x100);
                                            u64 v38 = self->mUnk10;
                                            At<f32>(frame, 0x158) = v37;
                                            new ((frame + 0x160)) Result(Fn_710063E520(a1, a2, (u8*)v38 + 0xA8, v37, JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                                            f32 v39 = At<f32>(self, 0xB0);
                                            f32 t43 = v39 + f0;
                                            f32 v40 = At<f32>(frame, 0x17C);
                                            f32 m10;
                                            if (t43 < 1.0f) {
                                                m10 = t43;  // warm 1
                                            } else {
                                                m10 = 1.0f;
                                            }
                                            f32 v41 = self->mUnkB4;
                                            At<f32>(self, 0xB0) = m10;
                                            f32 t44 = __builtin_fabsf(v40 - v41);
                                            u64 v42 = At<u64>(frame, 0xE0);
                                            u64 v43 = At<u64>(frame, 0xE8);
                                            f32 m11;
                                            if (!(t44 < 1.0f)) {
                                                At<u32>(self, 0xB0) = 0x0;  // warm 2
                                                m11 = 0.0f;  // warm 2
                                            } else {
                                                m11 = m10;
                                            }
                                            f32 v44 = At<f32>(frame, 0x16C);
                                            f32 v45 = At<f32>(frame, 0x18C);
                                            self->mUnkB4 = v40;
                                            f32 v46 = At<f32>(G_71013BEEAC, 0);
                                            f32 t45 = 0.0f - m11;
                                            f32 t46 = v44 * 0.5f;
                                            [[gnu::nodebug]] f32 t47 = v45 * 0.5f;
                                            f32 t48 = (t45 >= 0.0f) ? 0.0f : m11;
                                            f32 t49 = t48 + -1.0f;
                                            [[gnu::nodebug]] f32 t50 = t48 * 0.5f;
                                            f32 t51 = (t49 >= 0.0f) ? 0.5f : t50;
                                            f32 v47 = At<f32>(self, 0x48);
                                            f32 v48 = At<f32>(self, 0x4C);
                                            f32 t52 = 1.0f - t51;
                                            f32 v49 = At<f32>(self, 0x50);
                                            [[gnu::nodebug]] f32 t53 = v48 * t52;
                                            f32 t54 = __builtin_elementwise_fma(t51, v40, t53);
                                            [[gnu::nodebug]] f32 t55 = v47 * 0.5f;
                                            f32 t56 = v49 * 0.5f;
                                            f32 t57 = t46 + t55;
                                            f32 t58 = __builtin_fabsf(f0);
                                            f32 t59 = t47 + t56;
                                            At<f32>(frame, 0x17C) = t54;
                                            At<f32>(frame, 0x1A4) = t57;
                                            At<f32>(frame, 0x16C) = t57;
                                            At<f32>(frame, 0x1A8) = t54;
                                            At<f32>(frame, 0x1AC) = t59;
                                            At<f32>(frame, 0x18C) = t59;
                                            f32 m20;
                                            if (t58 < v46) {
                                                m20 = 0.0f;
                                            } else {
                                                f32 t60 = t57 - v47;
                                                f32 t61 = t54 - v48;
                                                f32 t62 = t59 - v49;
                                                f32 t63 = t60 * t60;
                                                f32 t64 = __builtin_elementwise_fma(t61, t61, t63);
                                                f32 t65 = __builtin_elementwise_fma(t62, t62, t64);
                                                f32 m12;
                                                if (!(t65 > 0.0f)) {
                                                    m12 = 0.0f;  // warm 3
                                                } else {
                                                    f64 v50 = At<f64>(G_71013BF2E0, 0);
                                                    v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 0);
                                                    v4f t67 = vcombine_f32(vget_low_f32(vmaxq_f32(t66, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t68 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t67)), vdup_n_f32(0));
                                                    v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
                                                    v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t67, t69)), vdup_n_f32(0));
                                                    v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
                                                    v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t71, t71)), vdup_n_f32(0));
                                                    v4f t73 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t67, t72)), vdup_n_f32(0));
                                                    v4f t74 = vcombine_f32(vget_low_f32(vmulq_f32(t71, t73)), vdup_n_f32(0));
                                                    f32 t75 = t65 * vgetq_lane_f32(t74, 0);
                                                    m12 = t75;
                                                }
                                                f32 t76 = m12 / f0;
                                                m20 = t76;
                                            }
                                            u64 v51 = At<u64>(frame, 0x1A4);
                                            At<f32>(frame, 0x74) = t59;
                                            At<f32>(frame, 0x78) = t57;
                                            At<f32>(frame, 0x15C) = m20;
                                            f32 v52 = self->mUnk54;
                                            f32 t77 = t54 - v52;
                                            At<u64>(self, 0x48) = v51;
                                            u32 v53 = At<u32>(frame, 0x1AC);
                                            At<u32>(self, 0x50) = v53;
                                            u64 v54 = self->mUnk10;
                                            f32 v55 = At<f32>((void*)v54, 0x100);
                                            f32 v56 = At<f32>((void*)v54, 0x104);
                                            f32 t78 = t77 - v55;
                                            f32 t79 = v56 - v55;
                                            f32 t80 = 0.0f - t78;
                                            f32 t81 = (t80 >= 0.0f) ? 0.0f : t78;
                                            f32 t82 = t81 - t79;
                                            f32 t83 = (t82 >= 0.0f) ? t79 : t81;
                                            f32 v57 = self->mUnkF0;
                                            f32 m51;
                                            f32 m52;
                                            if (v57 < t83) {
                                                f32 t84 = f0 + 0.0f;  // warm 4
                                                At<f32>(self, 0xEC) = t84;  // warm 4
                                                self->mUnkE8 = 0x0;  // warm 4
                                                self->mUnkF0 = t83;  // warm 4
                                                m51 = t84;  // warm 4
                                                m52 = t83;  // warm 4
                                                goto tail0;  // warm 4
                                            }
                                            {
                                                f32 v58 = At<f32>(self, 0xEC);
                                                f32 t85 = v58 + f0;
                                                u32 v59 = self->mUnkE8;
                                                At<f32>(self, 0xEC) = t85;
                                                if (!(v59 != 0)) {
                                                    m51 = t85;
                                                    m52 = v57;
                                                    goto tail0;
                                                }
                                                {
                                                    if (!(v59 != 0x1u)) {
                                                        f32 v60 = self->mUnkFC;
                                                        f32 r8 = Fn_EaseInSine60A8B0(0.0f, t85, v60);
                                                        f32 v61 = self->mUnkF4;
                                                        f32 t86 = 0.0f - v61;
                                                        f32 t87 = __builtin_elementwise_fma(t86, r8, v61);
                                                        self->mUnkF0 = t87;
                                                        if (!(!(t87 <= t83))) {
                                                            self->mUnkF0 = t83;
                                                            self->mUnkE8 = 0x0;
                                                            goto tail1;
                                                        }
                                                    }
                                                    goto tail2;
                                                }
                                                tail1:;
                                                {
                                                    At<u32>(self, 0xEC) = 0x0;
                                                }
                                                tail2:;
                                                goto tail3;
                                            }
                                            tail0:;
                                            {
                                                f32 v62 = self->mUnkF8;
                                                if (m51 >= v62) {
                                                    self->mUnkF4 = m52;  // warm 5
                                                    self->mUnkE8 = 0x1;  // warm 5
                                                    At<u32>(self, 0xEC) = 0x0;  // warm 5
                                                }
                                            }
                                            tail3:;
                                            u64 v63 = self->mUnk10;
                                            f32 v64 = At<f32>((void*)v63, 0x100);
                                            f32 v65 = At<f32>((void*)v63, 0x104);
                                            f32 t88 = v64 - v65;
                                            f32 t89 = (t88 >= 0.0f) ? v65 : v64;
                                            f32 t90 = (t88 >= 0.0f) ? v64 : v65;
                                            f32 t91 = __builtin_fabsf(t90 - t89);
                                            f32 m72;
                                            f32 m70;
                                            f32 m71;
                                            if (t91 < v46) {
                                                m72 = 1.0f;
                                                m70 = t91;
                                                m71 = 0.0f;
                                            } else {
                                                f32 v66 = self->mUnkF0;
                                                f32 t92 = t90 - t89;
                                                f32 t93 = v64 + v66;
                                                f32 t94 = t89 - t93;
                                                f32 t95 = (t94 >= 0.0f) ? t89 : t93;
                                                f32 t96 = t95 - t90;
                                                f32 t97 = (t96 >= 0.0f) ? t90 : t95;
                                                f32 t98 = t97 - t89;
                                                f32 t99 = t98 / t92;
                                                m72 = t99;
                                                m70 = t92;
                                                m71 = t96;
                                            }
                                            f32 v67 = At<f32>(a2, 0x274);
                                            f32 v68 = At<f32>(G_71013BE4D4, 0);
                                            f32 t100 = v67 * v68;
                                            f32 v69 = At<f32>((void*)v63, 0xFC);
                                            f32 t101 = __builtin_elementwise_fma(v69, m72, 0.0f);
                                            f32 t102 = t100 + t101;
                                            f32 v70 = At<f32>(G_71013BEF24, 0);
                                            f32 t103 = t102 * v70;
                                            f32 v71 = At<f32>(G_71013BEE04, 0);
                                            f32 v72 = At<f32>(G_71013BE478, 0);
                                            At<f32>(frame, 0xD0) = v71;
                                            f32 t104 = t103 * v71;
                                            At<f32>(frame, 0xCC) = v72;
                                            f32 t105 = __builtin_bit_cast(f32, (u32)(t104 != t104 ? 0 : t104 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t104 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t104));
                                            f32 t106 = (f32)__builtin_bit_cast(s32, t105);
                                            f32 t107 = __builtin_elementwise_fma(-(t106), v72, t103);
                                            f32 t108 = t107 + v72;
                                            f32 t109 = (t107 < 0.0f) ? t108 : t107;
                                            At<f32>(a3, 0x78) = t109;
                                            u32 v73 = (u32)self->mUnk90;
                                            new ((frame + 0x1B0)) Result(Fn_710063F18C(self, (u64)(u64)a1, v25, (frame + 0x1A4), (u64)v73, t109, t108, v72, m70, m71, m20, t57, t59));
                                            u32 v74 = (u32)At<u8>(frame, 0x1F4);
                                            u32 v75 = (u32)self->mUnk91;
                                            u32 v76 = (u32)self->mUnk90;
                                            if (v75 != v74) {
                                                At<u32>(self, 0x94) = 0x0;  // warm 6
                                            }
                                            self->mUnk91 = (u8)v74;
                                            u32 m76;
                                            if (v76 != v74) {
                                                f32 v77 = At<f32>(self, 0x94);  // warm 7
                                                f32 v78 = self->mUnk98;  // warm 7
                                                f32 t110 = v77 + f0;  // warm 7
                                                At<f32>(self, 0x94) = t110;  // warm 7
                                                u32 m73;  // warm 7
                                                if (!(t110 >= v78)) {  // warm 7
                                                    m73 = v76;  // warm 7
                                                } else {
                                                    self->mUnk90 = (u8)v74;  // warm 8
                                                    At<u32>(self, 0x94) = 0x0;  // warm 8
                                                    m73 = v74;  // warm 8
                                                }
                                                m76 = m73;  // warm 9
                                            } else {
                                                m76 = v76;
                                            }
                                            u32 t111 = (u32)((v76 != 0x0u) ? 1 : 0);
                                            u32 t112 = (u32)((m76 != 0x0u) ? 1 : 0);
                                            u32 t113 = (u32)(t111 ^ t112);
                                            f32 m77;
                                            if (((t113 >> 0) & 1) != 0) {
                                                m77 = 0.0f;  // warm 10
                                                goto tail4;  // warm 10
                                            }
                                            {
                                                f32 v79 = At<f32>(self, 0xA0);
                                                if (v79 >= 0.0f) {
                                                    m77 = v79;  // warm 11
                                                    goto tail4;  // warm 11
                                                }
                                                goto tail5;
                                            }
                                            tail4:;
                                            {
                                                f32 t114 = m77 + f0;
                                                f32 t115 = t114 + -0.5f;
                                                f32 t116 = (t115 >= 0.0f) ? 0.5f : t114;
                                                At<f32>(self, 0xA0) = t116;
                                                f32 r10 = Fn_SineRatio(0.0f, t116, 0.5f);
                                                u32 v80 = (u32)self->mUnk90;
                                                f32 v81 = At<f32>(self, 0xA0);
                                                f32 t117 = (v80 == 0x0u) ? 1.0f : -1.0f;
                                                f32 t118 = (v80 == 0x0u) ? -2.0f : 2.0f;
                                                f32 t119 = __builtin_elementwise_fma(t118, r10, t117);
                                                self->mUnk9C = t119;
                                                f32 t120 = v81 + -0.5f;
                                                f32 t121 = __builtin_fabsf(t120);
                                                if (!(!(t121 < v46))) {
                                                    At<u32>(self, 0xA0) = 0xBF800000;
                                                }
                                            }
                                            tail5:;
                                            u64 v82 = self->mUnk10;
                                            u32 v83 = (u32)At<u8>((void*)v82, 0x10A);
                                            f32 m96;
                                            if (v83 == 0) {
                                                m96 = 0.0f;
                                            } else {
                                                f32 v84 = At<f32>((void*)v82, 0xC4);
                                                f32 v85 = At<f32>((void*)v82, 0xC8);
                                                f32 t122 = v84 + v85;
                                                f32 t123 = v84 - t122;
                                                f32 t124 = (t123 >= 0.0f) ? t122 : v84;
                                                f32 t125 = (t123 >= 0.0f) ? v84 : t122;
                                                f32 t126 = __builtin_fabsf(t125 - t124);
                                                f32 m92;
                                                if (t126 < v46) {
                                                    m92 = 1.0f;
                                                } else {
                                                    f32 v86 = At<f32>(frame, 0x1EC);
                                                    f32 t127 = t125 - t124;
                                                    f32 t128 = t124 - v86;
                                                    f32 t129 = (t128 >= 0.0f) ? t124 : v86;
                                                    f32 t130 = t129 - t125;
                                                    f32 t131 = (t130 >= 0.0f) ? t125 : t129;
                                                    f32 t132 = t131 - t124;
                                                    f32 t133 = t132 / t127;
                                                    m92 = t133;
                                                }
                                                f32 t134 = 1.0f - m92;
                                                m96 = t134;
                                            }
                                            f32 v87 = self->mUnkA4;
                                            At<f32>(frame, 0x7C) = f0;
                                            f32 v88 = At<f32>(G_71013BEE48, 0);
                                            At<void*>(frame, 0x68) = a1;
                                            f32 v89 = At<f32>(frame, 0x1A4);
                                            At<f32>(frame, 0xC8) = v46;
                                            f32 v90 = At<f32>(frame, 0x128);
                                            f32 t135 = m96 - v87;
                                            f32 v91 = At<f32>(frame, 0x130);
                                            [[gnu::nodebug]] f32 t136 = __builtin_elementwise_fma(t135, v88, v87);
                                            f32 t137 = v89 - v90;
                                            u32 t138 = __builtin_bit_cast(u32, t137);
                                            self->mUnkA4 = t136;
                                            f32 m109;
                                            v4f m111;
                                            f32 m112;
                                            if ((u32)(0x7F800000u & (u32)~t138) == 0) {
                                                m109 = 0.0f;  // warm 12
                                                m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 12
                                                m112 = 0.0f;  // warm 12
                                            } else {
                                                f32 v92 = At<f32>(frame, 0x1AC);
                                                f32 t139 = v92 - v91;
                                                u32 t140 = __builtin_bit_cast(u32, t139);
                                                f32 m105;
                                                v4f m107;
                                                f32 m108;
                                                if ((u32)(0x7F800000u & (u32)~t140) == 0) {
                                                    m105 = 0.0f;
                                                    m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m108 = 0.0f;
                                                } else {
                                                    f32 t141 = __builtin_elementwise_fma(t137, t137, 0.0f);
                                                    f32 v93 = At<f32>(G_71013BE960, 0);
                                                    f32 t142 = __builtin_elementwise_fma(t139, t139, t141);
                                                    f32 m101;
                                                    v4f m103;
                                                    f32 m104;
                                                    if (!(t142 >= v93)) {
                                                        m101 = 0.0f;
                                                        m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m104 = 0.0f;
                                                    } else {
                                                        v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        f64 t144 = __builtin_bit_cast(f64, (u64)t140);
                                                        v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t143, t143)), vdup_n_f32(0));
                                                        v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t143), 1));
                                                        v4f t147 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t148 = vcombine_f32(vget_low_f32(vaddq_f32(t147, t145)), vdup_n_f32(0));
                                                        v4f t149 = vcombine_f32(vpadd_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                                                        v4f t150 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t149)), vdup_n_f32(0));
                                                        v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));
                                                        v4f t152 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t149, t151)), vdup_n_f32(0));
                                                        v4f t153 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t152)), vdup_n_f32(0));
                                                        v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(t153, t153)), vdup_n_f32(0));
                                                        v4f t155 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t149, t154)), vdup_n_f32(0));
                                                        v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t153, t155)), vdup_n_f32(0));
                                                        v4f t157 = vmulxq_laneq_f32(t146, t156, 0);
                                                        f32 t158 = vgetq_lane_f32(t157, 2);
                                                        f32 t159 = vgetq_lane_f32(t157, 1);
                                                        m101 = t159;
                                                        m103 = t157;
                                                        m104 = t158;
                                                    }
                                                    m105 = m101;
                                                    m107 = m103;
                                                    m108 = m104;
                                                }
                                                m109 = m105;
                                                m111 = m107;
                                                m112 = m108;
                                            }
                                            f32 v94 = At<f32>(frame, 0x1D4);
                                            f32 v95 = At<f32>(frame, 0x1D8);
                                            u64 v96 = At<u64>(G_71013C2E70, 0);
                                            u64 v97 = At<u64>(G_71013C2E70, 0x8);
                                            u32 v98 = At<u32>(G_71013C2E70, 0x10);
                                            f32 t160 = m109 * v95;
                                            f32 v99 = At<f32>(frame, 0x1DC);
                                            f32 t161 = __builtin_elementwise_fma(vgetq_lane_f32(m111, 0), v94, t160);
                                            f32 v100 = self->mUnkA8;
                                            At<u64>(frame, 0x1B0) = v96;
                                            At<u64>(frame, 0x1B8) = v97;
                                            At<u32>(frame, 0x1C0) = v98;
                                            [[gnu::nodebug]] f32 t162 = __builtin_elementwise_fma(m112, v99, t161);
                                            f32 t163 = (t162 >= 0.0f) ? t162 : 0.0f;
                                            f32 t164 = t163 - v100;
                                            f32 t165 = __builtin_elementwise_fma(t164, v88, v100);
                                            self->mUnkA8 = t165;
                                            f32 v101 = At<f32>((void*)v82, 0xD8);
                                            f32 v102 = At<f32>((void*)v82, 0xE4);
                                            u32 v103 = At<u32>((void*)v82, 0x98);
                                            f32 t166 = v102 - v101;
                                            f32 t167 = __builtin_elementwise_fma(t166, t136, v101);
                                            f32 t168 = t167 - v101;
                                            f32 t169 = __builtin_elementwise_fma(t168, t165, v101);
                                            f32 t170 = t169 * 0.0f;
                                            f32 t171 = m9 + t169;
                                            f32 t172 = v90 + t170;
                                            f32 t173 = v91 + t170;
                                            At<f32>(frame, 0x94) = t171;
                                            At<f32>(frame, 0x138) = t171;
                                            At<f32>(frame, 0x134) = t172;
                                            At<f32>(frame, 0x13C) = t173;
                                            f32 m122;
                                            f32 m123;
                                            f32 m124;
                                            f32 m125;
                                            f32 m126;
                                            f32 m127;
                                            if ((s32)v103 < (s32)0x1u) {
                                                m122 = 0.0f;
                                                m123 = 0.0f;
                                                m124 = 0.0f;
                                                m125 = t171;
                                                m126 = m112;
                                                m127 = 0.0f;
                                            } else {
                                                u64 v104 = At<u64>(frame, 0x160);
                                                u64 v105 = At<u64>(frame, 0x168);
                                                u64 v106 = At<u64>(frame, 0x170);
                                                u64 v107 = At<u64>(frame, 0x178);
                                                u64 v108 = At<u64>(frame, 0x180);
                                                u64 v109 = At<u64>(frame, 0x188);
                                                u64 v110 = At<u64>((void*)v82, 0xA0);
                                                v4f t174 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))));
                                                v4f t175 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))));
                                                v4f t176 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t177 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t178 = vzip1q_f32(t174, t176);
                                                v4f t179 = vzip2q_f32(t174, t176);
                                                v4f t180 = vzip1q_f32(t175, t177);
                                                v4f t181 = vzip2q_f32(t175, t177);
                                                v4f t182 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                                                f32 v111 = At<f32>(G_71013BE848, 0);
                                                u64 t183 = (u64)((u64)(u64)((frame + 0x1B0)) | 0x8ull);
                                                v4f m119;
                                                v4f m118;
                                                f32 m117;
                                                v4f l0 = t182;
                                                f32 l1 = v111;
                                                u64 l2 = v110;
                                                u64 l3 = (u64)v103;
                                                for (;;) {
                                                    u64 v112 = At<u64>((void*)l2, 0x0);
                                                    u64 t184 = (u64)(l3 - 0x1ull);
                                                    f64 v113 = At<f64>((void*)v112, 0x8);
                                                    u32 v114 = At<u32>((void*)v112, 0x10);
                                                    v4f t185 = vmulq_laneq_f32(t178, vreinterpretq_f32_f64(vsetq_lane_f64(v113, vdupq_n_f64(0), 0)), 0);
                                                    v4f t186 = vfmaq_laneq_f32(t185, t179, vreinterpretq_f32_f64(vsetq_lane_f64(v113, vdupq_n_f64(0), 0)), 1);
                                                    f64 t187 = __builtin_bit_cast(f64, (u64)v114);
                                                    [[gnu::nodebug]] v4f t188 = vfmaq_laneq_f32(t186, t180, vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0)), 0);
                                                    v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t190 = vaddq_f32(t181, t188);
                                                    u32 t191 = __builtin_bit_cast(u32, vgetq_lane_f32(t190, 2));
                                                    v4f t192 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, t190)), vdup_n_f32(0));
                                                    v4f t193 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t189), 0), vreinterpretq_u64_f32(l0), 1));
                                                    f64 t194 = __builtin_bit_cast(f64, (u64)t191);
                                                    v4f t195 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t194, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t190), 1));
                                                    u64 v115 = At<u64>(frame, 0x1B0);
                                                    u64 v116 = At<u64>(frame, 0x1B8);
                                                    At<f64>(frame, 0x1BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t192), 0);
                                                    v4f t196 = vmaxq_f32(t193, t195);
                                                    v4f t197 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), t195);
                                                    At<f64>(frame, 0x1B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t197), 0);
                                                    f32 t198 = vgetq_lane_f32(t196, 2);
                                                    At<f32>((void*)t183, 0x0) = vgetq_lane_f32(t197, 2);
                                                    if (l3 != 0x1ull) {
                                                        v4f nl0 = t192;
                                                        f32 nl1 = t198;
                                                        u64 nl2 = (u64)((u64)l2 + 0x10);
                                                        u64 nl3 = t184;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        m119 = t196;
                                                        m118 = t197;
                                                        m117 = t198;
                                                        break;
                                                    }
                                                }
                                                u64 t199 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m119), 0));
                                                u64 t200 = (u64)(t199 >> 32);
                                                f32 t201 = __builtin_bit_cast(f32, (u32)t199);
                                                f32 t202 = vgetq_lane_f32(m118, 2);
                                                f32 v117 = At<f32>(frame, 0x1B0);
                                                f32 t203 = __builtin_bit_cast(f32, (u32)t200);
                                                u64 t204 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m118), 0));
                                                f32 t205 = t202 + m117;
                                                f32 t206 = v117 + t201;
                                                u64 t207 = (u64)(t204 >> 32);
                                                f32 t208 = __builtin_bit_cast(f32, (u32)t207);
                                                f32 t209 = t208 + t203;
                                                m122 = t206;
                                                m123 = t209;
                                                m124 = t205;
                                                m125 = t208;
                                                m126 = v117;
                                                m127 = m117;
                                            }
                                            [[gnu::nodebug]] f32 t210 = m122 * 0.5f;
                                            f32 v118 = At<f32>((void*)v82, 0xD4);
                                            f32 v119 = At<f32>((void*)v82, 0xCC);
                                            u32 v120 = self->mUnk64;
                                            [[gnu::nodebug]] f32 t211 = m123 * 0.5f;
                                            At<u32>(frame, 0x208) = 0x0;
                                            At<u32>(frame, 0x200) = 0x0;
                                            At<u32>(frame, 0x204) = v120;
                                            At<f32>(frame, 0x9C) = t210;
                                            At<f32>(frame, 0xA0) = t136;
                                            [[gnu::nodebug]] f32 t212 = m124 * 0.5f;
                                            At<f32>(frame, 0x98) = t212;
                                            f32 v121 = At<f32>((void*)v82, 0xE8);
                                            At<f32>(frame, 0x80) = v121;
                                            new ((frame + 0x1B0)) Result(Fn_71001F3570((frame + 0x200), G_71013BFA7C, v121, m123, m124, m125, m126, m127));
                                            f32 t213 = __builtin_fabsf(v118 - v119);
                                            f32 v122 = At<f32>(frame, 0xC8);
                                            f32 t214 = m9 - t211;
                                            At<f32>(frame, 0x84) = t211;
                                            f32 t215 = t213 * 0.5f;
                                            if (t215 < v122) {
                                                f32 v123 = At<f32>(G_71013BEBEC, 0);  // warm 13
                                                At<f32>(frame, 0xB0) = v123;  // warm 13
                                            } else {
                                                f32 t216 = t211 + t214;
                                                f32 t217 = t211 - t216;
                                                f32 t218 = t217 / t215;
                                                f32 v124 = At<f32>(G_71013BE7CC, 0);
                                                f32 t219 = t218 * 0.5f;
                                                [[gnu::nodebug]] f32 t220 = t219 * v124;
                                                At<f32>(frame, 0xB0) = t220;
                                            }
                                            u64 v125 = At<u64>(a1, 0x6F0298);
                                            f32 v126 = At<f32>(a2, 0x394);
                                            u64 v127 = At<u64>((void*)v125, 0x8);
                                            f32 v128 = At<f32>((void*)v127, 0x178);
                                            f32 t221 = v126 + v128;
                                            f32 v129 = At<f32>(frame, 0xCC);
                                            f32 v130 = At<f32>(frame, 0xD0);
                                            [[gnu::nodebug]] f32 t222 = t221 * v130;
                                            f32 t223 = __builtin_bit_cast(f32, (u32)(t222 != t222 ? 0 : t222 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t222 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t222));
                                            f32 t224 = (f32)__builtin_bit_cast(s32, t223);
                                            [[gnu::nodebug]] f32 t225 = __builtin_elementwise_fma(-(t224), v129, t221);
                                            f32 t226 = t225 + v129;
                                            f32 t227 = (t225 < 0.0f) ? t226 : t225;
                                            f32 t228 = t227 * 0.5f;
                                            f32 r12 = Fn_tanf(t228);
                                            f32 v131 = At<f32>(frame, 0x9C);
                                            f32 t229 = v90 - v131;
                                            f32 v132 = At<f32>(frame, 0x98);
                                            f32 t230 = v91 - v132;
                                            [[gnu::nodebug]] f32 t231 = t229 * t229;
                                            f32 t232 = __builtin_elementwise_fma(t214, t214, t231);
                                            [[gnu::nodebug]] f32 t233 = __builtin_elementwise_fma(t230, t230, t232);
                                            f32 m150;
                                            if (!(t233 > 0.0f)) {
                                                m150 = 0.0f;
                                            } else {
                                                u64 v133 = At<u64>(frame, 0xE0);
                                                u64 v134 = At<u64>(frame, 0xE8);
                                                v4f t234 = vcombine_f32(vget_low_f32(vrsqrteq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))))), vdup_n_f32(0));
                                                v4f t235 = vcombine_f32(vget_low_f32(vmulq_f32(t234, t234)), vdup_n_f32(0));
                                                v4f t236 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), t235)), vdup_n_f32(0));
                                                v4f t237 = vcombine_f32(vget_low_f32(vmulq_f32(t234, t236)), vdup_n_f32(0));
                                                v4f t238 = vcombine_f32(vget_low_f32(vmulq_f32(t237, t237)), vdup_n_f32(0));
                                                v4f t239 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), t238)), vdup_n_f32(0));
                                                v4f t240 = vcombine_f32(vget_low_f32(vmulq_f32(t237, t239)), vdup_n_f32(0));
                                                f32 m143;
                                                if (!(vgetq_lane_f32(t240, 0) > 1.1920928955078125e-07f)) {
                                                    m143 = 0.0f;
                                                } else {
                                                    f64 v135 = At<f64>(G_71013BF2E0, 0);
                                                    v4f t241 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), 0);
                                                    v4f t242 = vcombine_f32(vget_low_f32(vmaxq_f32(t241, vreinterpretq_f32_f64(vsetq_lane_f64(v135, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t243 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t242)), vdup_n_f32(0));
                                                    v4f t244 = vcombine_f32(vget_low_f32(vmulq_f32(t243, t243)), vdup_n_f32(0));
                                                    v4f t245 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t242, t244)), vdup_n_f32(0));
                                                    v4f t246 = vcombine_f32(vget_low_f32(vmulq_f32(t243, t245)), vdup_n_f32(0));
                                                    v4f t247 = vcombine_f32(vget_low_f32(vmulq_f32(t246, t246)), vdup_n_f32(0));
                                                    v4f t248 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t242, t247)), vdup_n_f32(0));
                                                    v4f t249 = vcombine_f32(vget_low_f32(vmulq_f32(t246, t248)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] f32 t250 = t233 * vgetq_lane_f32(t249, 0);
                                                    f32 m136;
                                                    if (!(t250 > 1.1920928955078125e-07f)) {
                                                        m136 = 0.0f;
                                                    } else {
                                                        [[gnu::nodebug]] f32 t251 = __builtin_elementwise_fma(t229, 0.0f, -(t214));
                                                        [[gnu::nodebug]] f32 t252 = vgetq_lane_f32(t240, 0) * t250;
                                                        f32 t253 = __builtin_elementwise_fma(t230, 0.0f, t251);
                                                        f32 t254 = t253 / t252;
                                                        f32 t255 = -1.0f - t254;
                                                        f32 t256 = (t255 >= 0.0f) ? -1.0f : t254;
                                                        f32 t257 = t256 + -1.0f;
                                                        f32 t258 = (t257 >= 0.0f) ? 1.0f : t256;
                                                        f32 r13 = Fn_acosf(t258);
                                                        m136 = r13;
                                                    }
                                                    m143 = m136;
                                                }
                                                m150 = m143;
                                            }
                                            f32 v136 = At<f32>(G_71013BED30, 0);
                                            f32 t259 = m150 * 0.625f;
                                            f32 t260 = __builtin_fabsf(t259);
                                            f32 m157;
                                            if (t260 <= v136) {
                                                m157 = t259;
                                            } else {
                                                f32 v137 = At<f32>(frame, 0xD0);
                                                [[gnu::nodebug]] f32 t261 = t259 * v137;
                                                f32 v138 = At<f32>(G_71013BEC34, 0);
                                                f32 v139 = At<f32>(G_71013BEB2C, 0);
                                                f32 t262 = __builtin_bit_cast(f32, (u32)(t261 != t261 ? 0 : t261 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t261 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t261));
                                                f32 t263 = (f32)__builtin_bit_cast(s32, t262);
                                                f32 t264 = __builtin_elementwise_fma(t263, v138, t259);
                                                f32 t265 = t264 + v138;
                                                f32 v140 = At<f32>(frame, 0xCC);
                                                f32 t266 = t264 + v139;
                                                f32 t267 = v139 - t264;
                                                f32 t268 = t264 + v140;
                                                f32 t269 = (t267 >= 0.0f) ? t268 : t264;
                                                f32 t270 = (t266 >= 0.0f) ? t265 : t269;
                                                m157 = t270;
                                            }
                                            [[gnu::nodebug]] f32 t271 = m157 * m157;
                                            f32 v141 = At<f32>(G_71013BE5A4, 0);
                                            f32 v142 = At<f32>(G_71013BE69C, 0);
                                            f32 v143 = At<f32>(frame, 0xC8);
                                            [[gnu::nodebug]] f32 t272 = t271 * t271;
                                            [[gnu::nodebug]] f32 t273 = __builtin_elementwise_fma(t271, v141, 1.0f);
                                            [[gnu::nodebug]] f32 t274 = __builtin_elementwise_fma(t272, v142, t273);
                                            [[gnu::nodebug]] f32 t275 = t271 * t272;
                                            f32 v144 = At<f32>(G_71013BE6E4, 0);
                                            [[gnu::nodebug]] f32 t276 = __builtin_elementwise_fma(t275, v144, t274);
                                            [[gnu::nodebug]] f32 t277 = t271 * t275;
                                            f32 v145 = At<f32>(G_71013BEF78, 0);
                                            f32 t278 = __builtin_fabsf(v119);
                                            [[gnu::nodebug]] f32 t279 = __builtin_elementwise_fma(t277, v145, t276);
                                            f32 t280 = (v101 >= 0.0f) ? 1.0f : -1.0f;
                                            f32 t281 = (v119 >= 0.0f) ? 1.0f : -1.0f;
                                            f32 m181;
                                            if (t278 < v143) {
                                                m181 = 6.0f;
                                            } else {
                                                f32 t282 = __builtin_fabsf(v101);
                                                f32 m172;
                                                if (t282 < v143) {
                                                    m172 = 6.0f;
                                                } else {
                                                    f32 m163;
                                                    if (t280 == t281) {
                                                        m163 = 6.0f;
                                                    } else {
                                                        u64 v146 = At<u64>(a1, 0x6F0298);
                                                        f32 v147 = At<f32>(a2, 0x394);
                                                        u64 v148 = At<u64>((void*)v146, 0x8);
                                                        f32 v149 = At<f32>((void*)v148, 0x178);
                                                        f32 t283 = v147 + v149;
                                                        f32 v150 = At<f32>(frame, 0xCC);
                                                        f32 v151 = At<f32>(frame, 0xD0);
                                                        [[gnu::nodebug]] f32 t284 = t283 * v151;
                                                        f32 t285 = __builtin_bit_cast(f32, (u32)(t284 != t284 ? 0 : t284 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t284 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t284));
                                                        f32 t286 = (f32)__builtin_bit_cast(s32, t285);
                                                        f32 t287 = __builtin_elementwise_fma(-(t286), v150, t283);
                                                        f32 t288 = t287 + v150;
                                                        f32 t289 = (t287 < 0.0f) ? t288 : t287;
                                                        f32 t290 = -1.0f - v119;
                                                        f32 t291 = t289 * 0.5f;
                                                        f32 t292 = (t290 >= 0.0f) ? -1.0f : v119;
                                                        f32 t293 = t292 + -1.0f;
                                                        f32 t294 = (t293 >= 0.0f) ? 1.0f : t292;
                                                        f32 t295 = v101 / t294;
                                                        f32 t296 = __builtin_fabsf(t295);
                                                        f32 r14 = Fn_tanf(t291);
                                                        f32 t297 = t296 / r14;
                                                        m163 = t297;
                                                    }
                                                    m172 = m163;
                                                }
                                                m181 = m172;
                                            }
                                            f32 v152 = At<f32>(frame, 0xB0);
                                            f32 t298 = 0.0f - t279;
                                            f32 v153 = At<f32>(frame, 0xA0);
                                            f32 t299 = v152 / r12;
                                            f32 t300 = (t298 >= 0.0f) ? 0.0f : t279;
                                            f32 t301 = t299 * t300;
                                            f32 v154 = At<f32>(frame, 0x80);
                                            f32 t302 = v154 - m181;
                                            f32 t303 = __builtin_elementwise_fma(t302, v153, m181);
                                            f32 t304 = __builtin_elementwise_fma(t230, t230, t231);
                                            f32 m189;
                                            if (!(t304 > 0.0f)) {
                                                m189 = 0.0f;
                                            } else {
                                                u64 v155 = At<u64>(frame, 0xE0);
                                                u64 v156 = At<u64>(frame, 0xE8);
                                                f64 v157 = At<f64>(G_71013BF2E0, 0);
                                                v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t304, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v155), vcreate_u64(v156))), 0);
                                                v4f t306 = vcombine_f32(vget_low_f32(vmaxq_f32(t305, vreinterpretq_f32_f64(vsetq_lane_f64(v157, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t307 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t306)), vdup_n_f32(0));
                                                v4f t308 = vcombine_f32(vget_low_f32(vmulq_f32(t307, t307)), vdup_n_f32(0));
                                                v4f t309 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t306, t308)), vdup_n_f32(0));
                                                v4f t310 = vcombine_f32(vget_low_f32(vmulq_f32(t307, t309)), vdup_n_f32(0));
                                                v4f t311 = vcombine_f32(vget_low_f32(vmulq_f32(t310, t310)), vdup_n_f32(0));
                                                v4f t312 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t306, t311)), vdup_n_f32(0));
                                                v4f t313 = vcombine_f32(vget_low_f32(vmulq_f32(t310, t312)), vdup_n_f32(0));
                                                f32 t314 = t304 * vgetq_lane_f32(t313, 0);
                                                m189 = t314;
                                            }
                                            f32 t315 = t303 + m189;
                                            f32 t316 = t301 - m189;
                                            f32 v158 = At<f32>(frame, 0x84);
                                            u32 v159 = (u32)self->mUnkCC;
                                            f32 t317 = (t315 < t301) ? t316 : t303;
                                            f32 m192;
                                            f32 m193;
                                            f32 m194;
                                            f32 m195;
                                            if (v159 == 0) {
                                                m192 = t317;
                                                m193 = t303;
                                                m194 = t315;
                                                m195 = t316;
                                            } else {
                                                f32 v160 = self->mUnkC8;
                                                u32 v161 = At<u32>(G_7101826D70, 0);
                                                f32 t318 = (v161 == 0x0u) ? 2.0f : 1.0f;
                                                f32 v162 = At<f32>(frame, 0x64);
                                                Floats4f r15 = Fn_powf(v162, t318);
                                                f32 t319 = 1.0f - r15.f0;
                                                f32 t320 = t317 - v160;
                                                f32 t321 = __builtin_elementwise_fma(t320, t319, v160);
                                                m192 = t321;
                                                m193 = t320;
                                                m194 = r15.f2;
                                                m195 = r15.f3;
                                            }
                                            self->mUnkCC = 0x1;
                                            u32 v163 = self->mUnk64;
                                            self->mUnkC8 = m192;
                                            At<u32>(frame, 0x208) = 0x0;
                                            At<u32>(frame, 0x200) = 0x0;
                                            At<u32>(frame, 0x204) = v163;
                                            new ((frame + 0x1B0)) Result(Fn_71001F3570((frame + 0x200), G_71013BFA7C, m192, m193, m194, m195, 0.0f, 0.0f));
                                            u64 v164 = self->mUnk10;
                                            f32 v165 = At<f32>(frame, 0x1B8);
                                            f32 v166 = At<f32>(frame, 0x1C8);
                                            At<f32>(frame, 0x200) = v165;
                                            At<f32>(frame, 0x204) = v166;
                                            f32 v167 = At<f32>(frame, 0x1D8);
                                            u32 v168 = (u32)At<u8>((void*)v164, 0x108);
                                            At<f32>(frame, 0x208) = v167;
                                            u32 m201;
                                            if (v168 != 0) {
                                                f32 v169 = At<f32>((void*)v164, 0xBC);  // warm 14
                                                At<f32>(frame, 0x110) = v169;  // warm 14
                                                m201 = 0x1;  // warm 14
                                            } else {
                                                m201 = 0x0;
                                            }
                                            f32 v170 = At<f32>(frame, 0x94);
                                            f32 v171 = At<f32>(frame, 0x98);
                                            f32 v172 = At<f32>(frame, 0x9C);
                                            At<u8>(frame, 0x114) = (u8)m201;
                                            At<u8>(frame, 0x104) = 0x0;
                                            At<u8>(frame, 0xF4) = 0x0;
                                            f32 t322 = v170 - v158;
                                            [[gnu::nodebug]] f32 t323 = t322 * 0.0f;
                                            f32 t324 = v158 + t322;
                                            f32 t325 = v172 + t323;
                                            f32 t326 = v171 + t323;
                                            At<f32>(frame, 0x1B0) = t325;
                                            At<f32>(frame, 0x1B4) = t324;
                                            At<f32>(frame, 0x1B8) = t326;
                                            Floats3f r17 = Fn_710063EA40((frame + 0x134), (frame + 0x1B0), (frame + 0x200), (frame + 0xF0), (frame + 0x110), (frame + 0x100), t317);
                                            u64 v173 = At<u64>(a1, 0x6F0298);
                                            At<f32>(frame, 0x94) = r17.f0;
                                            f32 v174 = At<f32>(a2, 0x394);
                                            At<f32>(frame, 0x70) = t317;
                                            At<f32>(frame, 0x80) = r17.f2;
                                            u64 v175 = At<u64>((void*)v173, 0x8);
                                            At<u32>(frame, 0x1C0) = v98;
                                            At<u64>(frame, 0x1B0) = v96;
                                            At<u64>(frame, 0x1B8) = v97;
                                            u64 v176 = self->mUnk10;
                                            f32 v177 = At<f32>((void*)v175, 0x178);
                                            u32 v178 = At<u32>((void*)v176, 0x98);
                                            f32 t327 = v174 + v177;
                                            f32 v179 = At<f32>(frame, 0xD0);
                                            [[gnu::nodebug]] f32 t328 = t327 * v179;
                                            f32 t329 = __builtin_bit_cast(f32, (u32)(t328 != t328 ? 0 : t328 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t328 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t328));
                                            f32 v180 = At<f32>(frame, 0xCC);
                                            f32 t330 = (f32)__builtin_bit_cast(s32, t329);
                                            f32 t331 = __builtin_elementwise_fma(-(t330), v180, t327);
                                            f32 t332 = t331 + v180;
                                            f32 t333 = (t331 < 0.0f) ? t332 : t331;
                                            v4f m318;
                                            u64 m335;
                                            f32 m322;
                                            f32 m330;
                                            f32 m324;
                                            f32 m325;
                                            f32 m323;
                                            u64 m334;
                                            if ((s32)v178 <= (s32)0x0u) {
                                                u64 v181 = At<u64>(frame, 0x68);  // warm 15
                                                m318 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 15
                                                m335 = v176;  // warm 15
                                                m322 = 0.5f;  // warm 15
                                                m330 = r17.f2;  // warm 15
                                                m324 = 0.0f;  // warm 15
                                                m325 = 0.0f;  // warm 15
                                                m323 = r17.f1;  // warm 15
                                                m334 = v181;  // warm 15
                                            } else {
                                                u64 v182 = At<u64>(frame, 0x160);
                                                u64 v183 = At<u64>(frame, 0x168);
                                                u64 v184 = At<u64>(frame, 0x170);
                                                u64 v185 = At<u64>(frame, 0x178);
                                                u64 v186 = At<u64>(frame, 0x180);
                                                u64 v187 = At<u64>(frame, 0x188);
                                                [[gnu::nodebug]] f32 t334 = t333 * 0.5f;
                                                v4f t335 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                                                u64 v188 = At<u64>(frame, 0xE0);
                                                u64 v189 = At<u64>(frame, 0xE8);
                                                v4f t336 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))));
                                                v4f t337 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))));
                                                v4f t338 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t339 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                u64 v190 = At<u64>((void*)v176, 0xA0);
                                                v4f t340 = vzip1q_f32(t336, t338);
                                                v4f t341 = vzip2q_f32(t336, t338);
                                                v4f t342 = vzip1q_f32(t337, t339);
                                                v4f t343 = vzip2q_f32(t337, t339);
                                                f32 v191 = At<f32>(G_71013BE848, 0);
                                                u64 t344 = (u64)((u64)(u64)((frame + 0x1B0)) | 0x8ull);
                                                v4f m205;
                                                v4f m204;
                                                f32 m203;
                                                v4f l4 = t335;
                                                f32 l5 = v191;
                                                u64 l6 = (u64)v178;
                                                u64 l7 = v190;
                                                for (;;) {
                                                    u64 v192 = At<u64>((void*)l7, 0x0);
                                                    u64 t345 = (u64)(l6 - 0x1ull);
                                                    f64 v193 = At<f64>((void*)v192, 0x8);
                                                    u32 v194 = At<u32>((void*)v192, 0x10);
                                                    v4f t346 = vmulq_laneq_f32(t340, vreinterpretq_f32_f64(vsetq_lane_f64(v193, vdupq_n_f64(0), 0)), 0);
                                                    v4f t347 = vfmaq_laneq_f32(t346, t341, vreinterpretq_f32_f64(vsetq_lane_f64(v193, vdupq_n_f64(0), 0)), 1);
                                                    f64 t348 = __builtin_bit_cast(f64, (u64)v194);
                                                    [[gnu::nodebug]] v4f t349 = vfmaq_laneq_f32(t347, t342, vreinterpretq_f32_f64(vsetq_lane_f64(t348, vdupq_n_f64(0), 0)), 0);
                                                    v4f t350 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t351 = vaddq_f32(t343, t349);
                                                    u32 t352 = __builtin_bit_cast(u32, vgetq_lane_f32(t351, 2));
                                                    v4f t353 = vcombine_f32(vget_low_f32(vmaxq_f32(l4, t351)), vdup_n_f32(0));
                                                    v4f t354 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t350), 0), vreinterpretq_u64_f32(l4), 1));
                                                    f64 t355 = __builtin_bit_cast(f64, (u64)t352);
                                                    v4f t356 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t355, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t351), 1));
                                                    u64 v195 = At<u64>(frame, 0x1B0);
                                                    u64 v196 = At<u64>(frame, 0x1B8);
                                                    At<f64>(frame, 0x1BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t353), 0);
                                                    v4f t357 = vmaxq_f32(t354, t356);
                                                    v4f t358 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), t356);
                                                    At<f64>(frame, 0x1B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t358), 0);
                                                    f32 t359 = vgetq_lane_f32(t357, 2);
                                                    At<f32>((void*)t344, 0x0) = vgetq_lane_f32(t358, 2);
                                                    if (l6 != 0x1ull) {
                                                        v4f nl4 = t353;
                                                        f32 nl5 = t359;
                                                        u64 nl6 = t345;
                                                        u64 nl7 = (u64)((u64)l7 + 0x10);
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        m205 = t357;
                                                        m204 = t358;
                                                        m203 = t359;
                                                        break;
                                                    }
                                                }
                                                u64 t360 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m205), 0));
                                                At<f32>(frame, 0x64) = r17.f1;
                                                f32 t361 = vgetq_lane_f32(m204, 2);
                                                f32 v197 = At<f32>(frame, 0x1B0);
                                                u64 t362 = (u64)(t360 >> 32);
                                                f32 t363 = __builtin_bit_cast(f32, (u32)t360);
                                                f32 t364 = __builtin_bit_cast(f32, (u32)t362);
                                                u64 t365 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m204), 0));
                                                f32 v198 = At<f32>(G_71013BEEAC, 0x4);
                                                f32 t366 = t361 + m203;
                                                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t340), 0);
                                                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t340), 1);
                                                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t341), 0);
                                                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t341), 1);
                                                f32 t367 = v197 + t363;
                                                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t343), 0);
                                                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t343), 1);
                                                At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t342), 0);
                                                At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t342), 1);
                                                u64 t368 = (u64)(t365 >> 32);
                                                f32 t369 = __builtin_bit_cast(f32, (u32)t368);
                                                [[gnu::nodebug]] f32 t370 = t366 * 0.5f;
                                                f32 t371 = t367 * 0.5f;
                                                f32 t372 = t369 + t364;
                                                f32 v199 = At<f32>(frame, 0x94);
                                                f32 t373 = r17.f2 - t370;
                                                f32 t374 = t372 * 0.5f;
                                                f32 t375 = v199 - t371;
                                                f32 t376 = r17.f1 - t374;
                                                [[gnu::nodebug]] f32 t377 = t375 * t375;
                                                [[gnu::nodebug]] f32 t378 = __builtin_elementwise_fma(t376, t376, t377);
                                                [[gnu::nodebug]] f32 t379 = __builtin_elementwise_fma(t373, t373, t378);
                                                f64 v200 = At<f64>(G_71013BF2E0, 0);
                                                f32 v201 = At<f32>(G_71013BE494, 0);
                                                v4f t380 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t379, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), 0);
                                                v4f t381 = vcombine_f32(vget_low_f32(vmaxq_f32(t380, vreinterpretq_f32_f64(vsetq_lane_f64(v200, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                At<u64>(frame, 0xB0) = (u64)__builtin_bit_cast(u32, t379);
                                                At<u64>(frame, 0xB8) = 0x0;
                                                v4f t382 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t381)), vdup_n_f32(0));
                                                v4f t383 = vcombine_f32(vget_low_f32(vmulq_f32(t382, t382)), vdup_n_f32(0));
                                                v4f t384 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t381, t383)), vdup_n_f32(0));
                                                v4f t385 = vcombine_f32(vget_low_f32(vmulq_f32(t382, t384)), vdup_n_f32(0));
                                                v4f t386 = vcombine_f32(vget_low_f32(vmulq_f32(t385, t385)), vdup_n_f32(0));
                                                v4f t387 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t381, t386)), vdup_n_f32(0));
                                                v4f t388 = vcombine_f32(vget_low_f32(vmulq_f32(t385, t387)), vdup_n_f32(0));
                                                At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t388), 0);
                                                At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t388), 1);
                                                u64 m271;
                                                u64 m270;
                                                f32 m262;
                                                f32 m261;
                                                u64 m269;
                                                f32 m260;
                                                v4f l8 = t388;
                                                f32 l9 = 0.5f;
                                                f32 l10 = 0.0f;
                                                f32 l11 = 0.0f;
                                                f32 l12 = t379;
                                                u64 l13 = t344;
                                                u64 l14 = v176;
                                                u64 l15 = 0xFFFFFFFF;
                                                u64 l16 = 0xFFFFFFFF;
                                                u64 l17 = 0x0;
                                                u64 l18 = 0x0;
                                                u64 l19 = t368;
                                                for (;;) {
                                                    f32 m232;
                                                    u64 m241;
                                                    u64 m254;
                                                    f32 m243;
                                                    f32 m234;
                                                    f32 m245;
                                                    f32 m246;
                                                    f32 m247;
                                                    f32 m236;
                                                    v4f m249;
                                                    u64 m240;
                                                    u64 m253;
                                                    u64 m255;
                                                    u64 m256;
                                                    u64 m242;
                                                    u64 m257;
                                                    if (!(l12 > 0.0f)) {
                                                        m232 = v198;  // warm 16
                                                        m241 = l14;  // warm 16
                                                        m234 = l9;  // warm 16
                                                        m236 = l12;  // warm 16
                                                        m240 = l13;  // warm 16
                                                        m242 = l19;  // warm 16
                                                        goto tail6;  // warm 16
                                                    }
                                                    {
                                                        u64 v202 = At<u64>(frame, 0xA0);
                                                        u64 v203 = At<u64>(frame, 0xA8);
                                                        f32 t389 = l12 * __builtin_bit_cast(f32, (u32)v202);
                                                        u64 m230;
                                                        u64 m221;
                                                        f32 m223;
                                                        f32 m224;
                                                        v4f m226;
                                                        u64 m220;
                                                        u32 m231;
                                                        u64 m222;
                                                        if (!(t389 > 0.0f)) {
                                                            m221 = l14;
                                                            m220 = l13;
                                                            m222 = l19;
                                                            goto tail7;
                                                        }
                                                        {
                                                            u64 v204 = At<u64>((void*)l14, 0xA0);
                                                            f32 t390 = t389 + t389;
                                                            u64 t391 = (u64)((u8*)v204) + l17;
                                                            u64 v205 = At<u64>((void*)t391, 0x0);
                                                            f32 v206 = At<f32>((void*)v205, 0x28);
                                                            f32 v207 = At<f32>((void*)v205, 0x20);
                                                            f32 v208 = At<f32>((void*)v205, 0x24);
                                                            f32 t392 = v208 - v206;
                                                            f32 t393 = (t392 >= 0.0f) ? v208 : v206;
                                                            f32 t394 = v207 - t393;
                                                            f32 t395 = (t394 >= 0.0f) ? v207 : t393;
                                                            f32 r18 = Fn_tanf(t334);
                                                            u64 v209 = self->mUnk10;
                                                            f32 t396 = t390 * r18;
                                                            f32 v210 = At<f32>((void*)v209, 0xD0);
                                                            f32 v211 = At<f32>((void*)v209, 0xD4);
                                                            f32 t397 = v211 - v210;
                                                            f32 t398 = t397 * 0.5f;
                                                            f32 t399 = t395 + t395;
                                                            f32 t400 = t396 * t398;
                                                            f32 t401 = t399 / t400;
                                                            f32 t402 = t401 + v201;
                                                            f32 m209;
                                                            v4f m210;
                                                            u32 m211;
                                                            if (t402 >= 0.0f) {
                                                                m221 = v209;
                                                                m220 = 0x0;
                                                                m222 = 0x0;
                                                                goto tail7;
                                                            }
                                                            {
                                                                if (!(t401 <= 1.0f)) {
                                                                    goto tail8;
                                                                }
                                                                u64 v212 = At<u64>(frame, 0xB0);
                                                                u64 v213 = At<u64>(frame, 0xB8);
                                                                f32 t403 = ((!(t401 > l11)) ? (u32)((u32)l16 + 0x1u) == 0 : 1) ? t401 : l11;
                                                                u32 t404 = (u32)(((!(t401 > l11)) ? (u32)((u32)l16 + 0x1u) == 0 : 1) ? (u32)l18 : (u32)l16);
                                                                m209 = t403;
                                                                m210 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213)));
                                                                m211 = t404;
                                                                goto tail9;
                                                            }
                                                            tail8:;
                                                            {
                                                                u64 v214 = At<u64>(frame, 0xB0);
                                                                u64 v215 = At<u64>(frame, 0xB8);
                                                                m232 = t401;
                                                                m241 = v209;
                                                                m234 = 0.5f;
                                                                m236 = __builtin_bit_cast(f32, (u32)v214);
                                                                m240 = 0x0;
                                                                m242 = 0x0;
                                                                goto tail6;
                                                            }
                                                            tail9:;
                                                            m230 = v209;
                                                            m223 = t401;
                                                            m224 = m209;
                                                            m226 = m210;
                                                            m231 = m211;
                                                            goto tail10;
                                                        }
                                                        tail7:;
                                                        {
                                                            u64 v216 = At<u64>(frame, 0xB0);
                                                            u64 v217 = At<u64>(frame, 0xB8);
                                                            m232 = v198;
                                                            m241 = m221;
                                                            m234 = 0.5f;
                                                            m236 = __builtin_bit_cast(f32, (u32)v216);
                                                            m240 = m220;
                                                            m242 = m222;
                                                            goto tail6;
                                                        }
                                                        tail10:;
                                                        m254 = m230;
                                                        m243 = m223;
                                                        m245 = 0.5f;
                                                        m246 = l10;
                                                        m247 = m224;
                                                        m249 = m226;
                                                        m253 = 0x0;
                                                        m255 = l15;
                                                        m256 = (u64)m231;
                                                        m257 = 0x0;
                                                        goto tail11;
                                                    }
                                                    tail6:;
                                                    {
                                                        f32 t405 = ((!(m232 < l10)) ? (u32)((u32)l15 + 0x1u) == 0 : 1) ? m232 : l10;
                                                        u32 t406 = (u32)(((!(m232 < l10)) ? (u32)((u32)l15 + 0x1u) == 0 : 1) ? (u32)l18 : (u32)l15);
                                                        m254 = m241;
                                                        m243 = m232;
                                                        m245 = m234;
                                                        m246 = t405;
                                                        m247 = l11;
                                                        m249 = vsetq_lane_f32(m236, vdupq_n_f32(0), 0);
                                                        m253 = m240;
                                                        m255 = (u64)t406;
                                                        m256 = l16;
                                                        m257 = m242;
                                                    }
                                                    tail11:;
                                                    u64 v218 = (u64)(s32)At<u32>((void*)m254, 0x98);
                                                    if ((s64)(u64)((u64)l18 + 0x1) < (s64)v218) {
                                                        v4f nl8 = vsetq_lane_f32(m243, vdupq_n_f32(0), 0);
                                                        f32 nl9 = m245;
                                                        f32 nl10 = m246;
                                                        f32 nl11 = m247;
                                                        f32 nl12 = vgetq_lane_f32(m249, 0);
                                                        u64 nl13 = m253;
                                                        u64 nl14 = m254;
                                                        u64 nl15 = m255;
                                                        u64 nl16 = m256;
                                                        u64 nl17 = (u64)((u64)l17 + 0x10);
                                                        u64 nl18 = (u64)((u64)l18 + 0x1);
                                                        u64 nl19 = m257;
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
                                                        m271 = m256;
                                                        m270 = m255;
                                                        m262 = m247;
                                                        m261 = m246;
                                                        m269 = m254;
                                                        m260 = m245;
                                                        break;
                                                    }
                                                }
                                                v4f m302;
                                                f32 m311;
                                                f32 m305;
                                                f32 m306;
                                                f32 m304;
                                                u64 m315;
                                                if ((u32)((u32)m271 + 0x1u) == 0) {
                                                    goto tail12;  // warm 17
                                                }
                                                {
                                                    if ((u32)((u32)m270 + 0x1u) == 0) {
                                                        goto tail12;  // warm 18
                                                    }
                                                    f32 t407 = m262 - m261;
                                                    f32 v219 = At<f32>(frame, 0xC8);
                                                    f32 t408 = (t407 >= 0.0f) ? m261 : m262;
                                                    f32 t409 = (t407 >= 0.0f) ? m262 : m261;
                                                    f32 t410 = __builtin_fabsf(t409 - t408);
                                                    f32 m274;
                                                    if (t410 < v219) {
                                                        m274 = 1.0f;
                                                    } else {
                                                        f32 t411 = t409 - t408;
                                                        f32 t412 = t408 + -1.0f;
                                                        f32 t413 = (t412 >= 0.0f) ? t408 : 1.0f;
                                                        f32 t414 = t413 - t409;
                                                        f32 t415 = (t414 >= 0.0f) ? t409 : t413;
                                                        f32 t416 = t415 - t408;
                                                        f32 t417 = t416 / t411;
                                                        m274 = t417;
                                                    }
                                                    u64 v220 = At<u64>((void*)m269, 0xA0);
                                                    u64 t418 = (u64)((u64)((s64)(u64)(m271 << 32) >> 32) << 4);
                                                    u64 t419 = (u64)((u64)((s64)(u64)(m270 << 32) >> 32) << 4);
                                                    f32 v221 = At<f32>(frame, 0x80);
                                                    f32 t420 = 1.0f - m274;
                                                    f32 v222 = At<f32>(frame, 0x64);
                                                    u64 v223 = At<u64>(frame, 0x68);
                                                    u64 t421 = (u64)((u8*)v220) + t418;
                                                    u64 v224 = At<u64>((void*)t421, 0x0);
                                                    u64 t422 = (u64)((u8*)v220) + t419;
                                                    u64 v225 = At<u64>((void*)t422, 0x0);
                                                    f32 v226 = At<f32>((void*)v225, 0x8);
                                                    f32 v227 = At<f32>((void*)v225, 0xC);
                                                    f32 t423 = m274 * v227;
                                                    f32 v228 = At<f32>((void*)v224, 0x8);
                                                    f32 v229 = At<f32>((void*)v224, 0xC);
                                                    f32 t424 = __builtin_elementwise_fma(v229, t420, t423);
                                                    f32 v230 = At<f32>((void*)v225, 0x10);
                                                    f32 t425 = m274 * v226;
                                                    f32 t426 = __builtin_elementwise_fma(v228, t420, t425);
                                                    f32 v231 = At<f32>((void*)v224, 0x10);
                                                    f32 t427 = m274 * v230;
                                                    f32 t428 = __builtin_elementwise_fma(v231, t420, t427);
                                                    u64 v232 = At<u64>(frame, 0x20);
                                                    u64 v233 = At<u64>(frame, 0x28);
                                                    v4f t429 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v232), vcreate_u64(v233))), vsetq_lane_f32(t426, vdupq_n_f32(0), 0), 0);
                                                    u64 v234 = At<u64>(frame, 0x30);
                                                    u64 v235 = At<u64>(frame, 0x38);
                                                    v4f t430 = vfmaq_laneq_f32(t429, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v234), vcreate_u64(v235))), vsetq_lane_f32(t424, vdupq_n_f32(0), 0), 0);
                                                    u64 v236 = At<u64>(frame, 0x50);
                                                    u64 v237 = At<u64>(frame, 0x58);
                                                    v4f t431 = vfmaq_laneq_f32(t430, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), vsetq_lane_f32(t428, vdupq_n_f32(0), 0), 0);
                                                    u64 v238 = At<u64>(frame, 0x40);
                                                    u64 v239 = At<u64>(frame, 0x48);
                                                    v4f t432 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))), t431);
                                                    f32 t433 = vgetq_lane_f32(t432, 2);
                                                    f32 t434 = vgetq_lane_f32(t432, 1);
                                                    m302 = t432;
                                                    m311 = v221;
                                                    m305 = t434;
                                                    m306 = t433;
                                                    m304 = v222;
                                                    m315 = v223;
                                                    goto tail13;
                                                }
                                                tail12:;
                                                {
                                                    f32 v240 = At<f32>(frame, 0x80);
                                                    f32 v241 = At<f32>(frame, 0x64);
                                                    f32 m290;
                                                    f32 m292;
                                                    f32 m293;
                                                    u64 m299;
                                                    if ((u32)((u32)m271 + 0x1u) == 0) {
                                                        u64 v242 = At<u64>(frame, 0x68);
                                                        f32 m279;
                                                        f32 m281;
                                                        f32 m282;
                                                        if ((u32)((u32)m270 + 0x1u) == 0) {
                                                            m279 = 0.0f;
                                                            m281 = 0.0f;
                                                            m282 = 0.0f;
                                                        } else {
                                                            u64 v243 = At<u64>((void*)m269, 0xA0);
                                                            u64 t435 = (u64)((u64)((s64)(u64)(m270 << 32) >> 32) << 4);
                                                            u64 t436 = (u64)((u8*)v243) + t435;
                                                            u64 v244 = At<u64>((void*)t436, 0x0);
                                                            Floats3f r19 = Fn_Mtx34MulPoint((frame + 0x160), (u8*)v244 + 0x8);
                                                            m279 = r19.f0;
                                                            m281 = r19.f1;
                                                            m282 = r19.f2;
                                                        }
                                                        m290 = m279;
                                                        m292 = m281;
                                                        m293 = m282;
                                                        m299 = v242;
                                                    } else {
                                                        u64 v245 = At<u64>((void*)m269, 0xA0);
                                                        u64 t437 = (u64)((u64)((s64)(u64)(m271 << 32) >> 32) << 4);
                                                        u64 t438 = (u64)((u8*)v245) + t437;
                                                        u64 v246 = At<u64>((void*)t438, 0x0);
                                                        Floats3f r20 = Fn_Mtx34MulPoint((frame + 0x160), (u8*)v246 + 0x8);
                                                        u64 v247 = At<u64>(frame, 0x68);
                                                        m290 = r20.f0;
                                                        m292 = r20.f1;
                                                        m293 = r20.f2;
                                                        m299 = v247;
                                                    }
                                                    m302 = vsetq_lane_f32(m290, vdupq_n_f32(0), 0);
                                                    m311 = v240;
                                                    m305 = m292;
                                                    m306 = m293;
                                                    m304 = v241;
                                                    m315 = m299;
                                                }
                                                tail13:;
                                                m318 = m302;
                                                m335 = m269;
                                                m322 = m260;
                                                m330 = m311;
                                                m324 = m305;
                                                m325 = m306;
                                                m323 = m304;
                                                m334 = m315;
                                            }
                                            At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(m318), 0);
                                            At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(m318), 1);
                                            f32 v248 = At<f32>((void*)m335, 0xD0);
                                            f32 v249 = At<f32>((void*)m335, 0xD4);
                                            f32 t439 = v249 + v248;
                                            f32 v250 = At<f32>(frame, 0x94);
                                            f32 t440 = t439 * m322;
                                            f32 v251 = At<f32>(frame, 0x78);
                                            f32 t441 = v250 - v251;
                                            f32 v252 = At<f32>(frame, 0x74);
                                            f32 t442 = m330 - v252;
                                            f32 t443 = t441 * t441;
                                            f32 t444 = __builtin_elementwise_fma(t442, t442, t443);
                                            f32 m341;
                                            if (!(t444 > 0.0f)) {
                                                m341 = 0.0f;
                                            } else {
                                                u64 v253 = At<u64>(frame, 0xE0);
                                                u64 v254 = At<u64>(frame, 0xE8);
                                                f64 v255 = At<f64>(G_71013BF2E0, 0);
                                                v4f t445 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t444, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v253), vcreate_u64(v254))), 0);
                                                v4f t446 = vcombine_f32(vget_low_f32(vmaxq_f32(t445, vreinterpretq_f32_f64(vsetq_lane_f64(v255, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t447 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t446)), vdup_n_f32(0));
                                                v4f t448 = vcombine_f32(vget_low_f32(vmulq_f32(t447, t447)), vdup_n_f32(0));
                                                v4f t449 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t446, t448)), vdup_n_f32(0));
                                                v4f t450 = vcombine_f32(vget_low_f32(vmulq_f32(t447, t449)), vdup_n_f32(0));
                                                v4f t451 = vcombine_f32(vget_low_f32(vmulq_f32(t450, t450)), vdup_n_f32(0));
                                                v4f t452 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t446, t451)), vdup_n_f32(0));
                                                v4f t453 = vcombine_f32(vget_low_f32(vmulq_f32(t450, t452)), vdup_n_f32(0));
                                                f32 t454 = t444 * vgetq_lane_f32(t453, 0);
                                                m341 = t454;
                                            }
                                            u64 v256 = At<u64>(a1, 0x6F0298);
                                            f32 v257 = At<f32>(a2, 0x394);
                                            u64 v258 = At<u64>((void*)v256, 0x8);
                                            f32 v259 = At<f32>((void*)v258, 0x178);
                                            f32 t455 = v257 + v259;
                                            f32 v260 = At<f32>(frame, 0xCC);
                                            f32 v261 = At<f32>(frame, 0xD0);
                                            [[gnu::nodebug]] f32 t456 = t455 * v261;
                                            f32 t457 = __builtin_bit_cast(f32, (u32)(t456 != t456 ? 0 : t456 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t456 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t456));
                                            f32 t458 = (f32)__builtin_bit_cast(s32, t457);
                                            [[gnu::nodebug]] f32 t459 = __builtin_elementwise_fma(-(t458), v260, t455);
                                            f32 t460 = t459 + v260;
                                            f32 t461 = (t459 < 0.0f) ? t460 : t459;
                                            f32 t462 = t461 * m322;
                                            f32 r21 = Fn_tanf(t462);
                                            [[gnu::nodebug]] f32 t463 = -(m341 * r21);
                                            [[gnu::nodebug]] f32 t464 = t440 * t463;
                                            u64 v262 = At<u64>(frame, 0xB0);
                                            u64 v263 = At<u64>(frame, 0xB8);
                                            [[gnu::nodebug]] f32 t465 = t464 * 0.0f;
                                            f32 t466 = __builtin_bit_cast(f32, (u32)v262) + t465;
                                            f32 t467 = m324 + t464;
                                            f32 v264 = At<f32>(frame, 0x9C);
                                            f32 t468 = m325 + t465;
                                            At<f32>(frame, 0x14C) = v264;
                                            f32 v265 = At<f32>(frame, 0x84);
                                            At<f32>(frame, 0x140) = t466;
                                            At<f32>(frame, 0x144) = t467;
                                            At<f32>(frame, 0x148) = t468;
                                            At<f32>(frame, 0x150) = v265;
                                            f32 v266 = At<f32>(frame, 0x98);
                                            At<f32>(frame, 0x154) = v266;
                                            f32 v267 = At<f32>(frame, 0x94);
                                            f32 t469 = t466 - v267;
                                            u32 t470 = __builtin_bit_cast(u32, t469);
                                            f32 m370;
                                            f32 m366;
                                            if ((u32)(0x7F800000u & (u32)~t470) == 0) {
                                                f32 v268 = At<f32>(frame, 0x7C);  // warm 19
                                                m370 = 0.0f;  // warm 19
                                                m366 = v268;  // warm 19
                                            } else {
                                                f32 t471 = t467 - m323;
                                                f32 v269 = At<f32>(frame, 0x7C);
                                                u32 t472 = __builtin_bit_cast(u32, t471);
                                                f32 m361;
                                                if ((u32)(0x7F800000u & (u32)~t472) == 0) {
                                                    m361 = 0.0f;
                                                } else {
                                                    f32 v270 = At<f32>(frame, 0x80);
                                                    f32 t473 = t468 - v270;
                                                    u32 t474 = __builtin_bit_cast(u32, t473);
                                                    f32 m355;
                                                    if ((u32)(0x7F800000u & (u32)~t474) == 0) {
                                                        m355 = 0.0f;
                                                    } else {
                                                        f32 t475 = t471 * t471;
                                                        f32 t476 = __builtin_elementwise_fma(t469, t469, t475);
                                                        f32 v271 = At<f32>(G_71013BE960, 0);
                                                        [[gnu::nodebug]] f32 t477 = __builtin_elementwise_fma(t473, t473, t476);
                                                        f32 m349;
                                                        if (!(t477 >= v271)) {
                                                            m349 = 0.0f;
                                                        } else {
                                                            v4f t478 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t471, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t469, vdupq_n_f32(0), 0), 1);
                                                            f64 t479 = __builtin_bit_cast(f64, (u64)t474);
                                                            v4f t480 = vcombine_f32(vget_low_f32(vmulq_f32(t478, t478)), vdup_n_f32(0));
                                                            v4f t481 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t479, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t478), 1));
                                                            v4f t482 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t479, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t479, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t483 = vcombine_f32(vget_low_f32(vaddq_f32(t482, t480)), vdup_n_f32(0));
                                                            v4f t484 = vcombine_f32(vpadd_f32(vget_low_f32(t483), vget_low_f32(t483)), vdup_n_f32(0));
                                                            v4f t485 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t484)), vdup_n_f32(0));
                                                            v4f t486 = vcombine_f32(vget_low_f32(vmulq_f32(t485, t485)), vdup_n_f32(0));
                                                            v4f t487 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t484, t486)), vdup_n_f32(0));
                                                            v4f t488 = vcombine_f32(vget_low_f32(vmulq_f32(t485, t487)), vdup_n_f32(0));
                                                            v4f t489 = vcombine_f32(vget_low_f32(vmulq_f32(t488, t488)), vdup_n_f32(0));
                                                            v4f t490 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t484, t489)), vdup_n_f32(0));
                                                            v4f t491 = vcombine_f32(vget_low_f32(vmulq_f32(t488, t490)), vdup_n_f32(0));
                                                            v4f t492 = vmulxq_laneq_f32(t481, t491, 0);
                                                            f32 t493 = vgetq_lane_f32(t492, 1);
                                                            m349 = t493;
                                                        }
                                                        m355 = m349;
                                                    }
                                                    m361 = m355;
                                                }
                                                m370 = m361;
                                                m366 = v269;
                                            }
                                            f32 t494 = -(m370);
                                            f32 t495 = m370 + -1.0f;
                                            f32 t496 = (t495 >= 0.0f) ? -1.0f : t494;
                                            f32 t497 = t496 + -1.0f;
                                            f32 t498 = (t497 >= 0.0f) ? 1.0f : t496;
                                            f32 r22 = Fn_asinf(t498);
                                            u64 v272 = At<u64>(a1, 0x6F0298);
                                            f32 v273 = At<f32>(G_71013BE8F4, 0);
                                            f32 t499 = v273 - r22;
                                            u64 v274 = At<u64>((void*)v272, 0x8);
                                            f32 v275 = At<f32>(frame, 0xCC);
                                            f32 v276 = At<f32>(frame, 0xD0);
                                            f32 v277 = At<f32>((void*)v274, 0x178);
                                            f32 t500 = (t499 >= 0.0f) ? v273 : r22;
                                            f32 t501 = t500 + v273;
                                            f32 v278 = At<f32>(a2, 0x394);
                                            f32 t502 = v278 + v277;
                                            f32 v279 = At<f32>(G_71013BE9B0, 0);
                                            u64 v280 = self->mUnk10;
                                            f32 t503 = t502 * v276;
                                            f32 t504 = (t501 >= 0.0f) ? v279 : t500;
                                            f32 t505 = __builtin_bit_cast(f32, (u32)(t503 != t503 ? 0 : t503 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t503 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t503));
                                            f32 t506 = (f32)__builtin_bit_cast(s32, t505);
                                            f32 t507 = __builtin_elementwise_fma(-(t506), v275, t502);
                                            f32 t508 = -(t504);
                                            f32 t509 = t507 + v275;
                                            f32 t510 = (t507 < 0.0f) ? t509 : t507;
                                            f32 v281 = At<f32>((void*)v280, 0xCC);
                                            f32 t511 = t510 * m322;
                                            f32 t512 = (v281 >= 0.0f) ? t504 : t508;
                                            f32 t513 = t511 - t512;
                                            f32 r23 = Fn_tanf(t511);
                                            u64 v282 = self->mUnk10;
                                            f32 v283 = At<f32>(frame, 0x70);
                                            f32 t514 = v283 * r23;
                                            f32 v284 = At<f32>((void*)v282, 0xCC);
                                            f32 t515 = __builtin_fabsf(v284);
                                            [[gnu::nodebug]] f32 t516 = t514 * t515;
                                            f32 t517 = t514 - t516;
                                            f32 r24 = Fn_tanf(t513);
                                            f32 t518 = v283 * r24;
                                            f32 v285 = At<f32>(frame, 0x138);
                                            f32 v286 = At<f32>(frame, 0x13C);
                                            f32 t519 = t516 - t518;
                                            u64 v287 = self->mUnk10;
                                            f32 v288 = At<f32>(frame, 0x12C);
                                            f32 t520 = t519 + t517;
                                            f32 t521 = t520 * 0.0f;
                                            f32 t522 = v285 - t520;
                                            f32 v289 = At<f32>(frame, 0x134);
                                            f32 t523 = v289 - t521;
                                            f32 t524 = v286 - t521;
                                            f32 v290 = At<f32>((void*)v287, 0xDC);
                                            At<f32>(frame, 0x138) = t522;
                                            f32 t525 = v288 + v290;
                                            At<f32>(frame, 0x134) = t523;
                                            At<f32>(frame, 0x13C) = t524;
                                            f32 m373;
                                            if (t522 < t525) {
                                                At<f32>(frame, 0x138) = t525;  // warm 20
                                                m373 = t525;  // warm 20
                                            } else {
                                                m373 = t522;
                                            }
                                            f32 v291 = At<f32>((void*)v287, 0xBC);
                                            f32 v292 = At<f32>((void*)v287, 0xC0);
                                            u64 v293 = At<u64>(frame, 0xE0);
                                            u64 v294 = At<u64>(frame, 0xE8);
                                            f32 t526 = v291 - v292;
                                            u32 v295 = (u32)At<u8>((void*)v287, 0x109);
                                            f32 t527 = (t526 >= 0.0f) ? v292 : v291;
                                            f32 t528 = (t526 >= 0.0f) ? v291 : v292;
                                            f32 m393;
                                            f32 m392;
                                            if (!(v295 == 0)) {
                                                goto tail14;
                                            }
                                            {
                                                u32 v296 = (u32)At<u8>((void*)v287, 0x108);
                                                if (v296 != 0) {
                                                    goto tail14;
                                                }
                                                f32 v297 = At<f32>(frame, 0x140);
                                                f32 v298 = At<f32>(frame, 0x148);
                                                m393 = v297;
                                                m392 = v298;
                                                goto tail15;
                                            }
                                            tail14:;
                                            {
                                                f32 v299 = At<f32>(frame, 0x140);
                                                f32 t529 = t523 - v299;
                                                f32 v300 = At<f32>(frame, 0x148);
                                                f32 t530 = t524 - v300;
                                                f32 t531 = t529 * t529;
                                                f32 t532 = __builtin_elementwise_fma(t530, t530, t531);
                                                f32 m375;
                                                if (!(t532 > 0.0f)) {
                                                    m375 = 0.0f;  // warm 21
                                                } else {
                                                    f64 v301 = At<f64>(G_71013BF2E0, 0);
                                                    v4f t533 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t532, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v293), vcreate_u64(v294))), 0);
                                                    v4f t534 = vcombine_f32(vget_low_f32(vmaxq_f32(t533, vreinterpretq_f32_f64(vsetq_lane_f64(v301, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t535 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t534)), vdup_n_f32(0));
                                                    v4f t536 = vcombine_f32(vget_low_f32(vmulq_f32(t535, t535)), vdup_n_f32(0));
                                                    v4f t537 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t534, t536)), vdup_n_f32(0));
                                                    v4f t538 = vcombine_f32(vget_low_f32(vmulq_f32(t535, t537)), vdup_n_f32(0));
                                                    v4f t539 = vcombine_f32(vget_low_f32(vmulq_f32(t538, t538)), vdup_n_f32(0));
                                                    v4f t540 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t534, t539)), vdup_n_f32(0));
                                                    v4f t541 = vcombine_f32(vget_low_f32(vmulq_f32(t538, t540)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] f32 t542 = t532 * vgetq_lane_f32(t541, 0);
                                                    m375 = t542;
                                                }
                                                f32 t543 = t527 - t528;
                                                f32 v302 = At<f32>(frame, 0xC8);
                                                f32 v303 = self->mUnk70;
                                                f32 t544 = (t543 >= 0.0f) ? t528 : t527;
                                                f32 t545 = (t543 >= 0.0f) ? t527 : t528;
                                                f32 t546 = __builtin_fabsf(t545 - t544);
                                                f32 m382;
                                                if (t546 < v302) {
                                                    m382 = 1.0f;
                                                } else {
                                                    f32 t547 = t544 - m375;
                                                    f32 t548 = t545 - t544;
                                                    f32 t549 = (t547 >= 0.0f) ? t544 : m375;
                                                    f32 t550 = t549 - t545;
                                                    f32 t551 = (t550 >= 0.0f) ? t545 : t549;
                                                    f32 t552 = t551 - t544;
                                                    f32 t553 = t552 / t548;
                                                    m382 = t553;
                                                }
                                                f32 m386;
                                                if (m382 < v303) {
                                                    m386 = m382;
                                                } else {
                                                    f32 v304 = At<f32>(frame, 0x158);
                                                    f32 v305 = At<f32>(frame, 0x15C);
                                                    f32 t554 = v304 + v305;
                                                    f32 t555 = 0.0f - t554;
                                                    f32 t556 = (t555 >= 0.0f) ? 0.0f : t554;
                                                    f32 t557 = t556 + -20.0f;
                                                    f32 t558 = t556 / 20.0f;
                                                    f32 t559 = (t557 >= 0.0f) ? 1.0f : t558;
                                                    f32 t560 = t559 * m366;
                                                    f32 t561 = v303 + t560;
                                                    f32 t562 = t561 - m382;
                                                    f32 t563 = (t562 >= 0.0f) ? m382 : t561;
                                                    m386 = t563;
                                                }
                                                f32 m387;
                                                if (v295 == 0) {
                                                    m387 = 1.0f;  // warm 22
                                                } else {
                                                    m387 = m386;
                                                }
                                                self->mUnk70 = m387;
                                                m393 = v299;
                                                m392 = v300;
                                            }
                                            tail15:;
                                            f32 v306 = At<f32>(frame, 0x144);
                                            f32 v307 = At<f32>(frame, 0x128);
                                            f32 v308 = At<f32>(frame, 0x130);
                                            m411 = m393;
                                            m405 = v307;
                                            m419 = self;
                                            m412 = v306;
                                            m413 = v288;
                                            m410 = m392;
                                            m414 = v308;
                                            m409 = t523;
                                            m399 = m373;
                                            m398 = t524;
                                            m420 = m334;
                                            m423 = a2;
                                            m402 = m322;
                                            m404 = m366;
                                        }
                                        m440 = m411;
                                        m434 = m405;
                                        m448 = m419;
                                        m441 = m412;
                                        m442 = m413;
                                        m439 = m410;
                                        m443 = m414;
                                        m438 = m409;
                                        m428 = m399;
                                        m427 = m398;
                                        m449 = m420;
                                        m452 = m423;
                                        m431 = m402;
                                        m433 = m404;
                                    }
                                    m469 = m440;
                                    m463 = m434;
                                    m477 = m448;
                                    m470 = m441;
                                    m471 = m442;
                                    m468 = m439;
                                    m472 = m443;
                                    m467 = m438;
                                    m457 = m428;
                                    m456 = m427;
                                    m478 = m449;
                                    m481 = m452;
                                    m460 = m431;
                                    m462 = m433;
                                }
                                m498 = m469;
                                m492 = m463;
                                m506 = m477;
                                m499 = m470;
                                m500 = m471;
                                m497 = m468;
                                m501 = m472;
                                m496 = m467;
                                m486 = m457;
                                m485 = m456;
                                m507 = m478;
                                m510 = m481;
                                m489 = m460;
                                m491 = m462;
                            }
                            m527 = m498;
                            m521 = m492;
                            m535 = m506;
                            m528 = m499;
                            m529 = m500;
                            m526 = m497;
                            m530 = m501;
                            m525 = m496;
                            m515 = m486;
                            m514 = m485;
                            m536 = m507;
                            m539 = m510;
                            m518 = m489;
                            m520 = m491;
                        }
                        f32 t564 = m527 - m521;
                        u32 v309 = (u32)At<u8>((void*)m535, 0xCC);
                        f32 v310 = At<f32>((void*)m535, 0xC8);
                        At<u32>(frame, 0x118) = 0x0;
                        At<u64>(frame, 0x110) = 0x0;
                        At<u32>(frame, 0x108) = 0x0;
                        At<u64>(frame, 0x100) = 0x0;
                        u32 t565 = __builtin_bit_cast(u32, t564);
                        f32 t566 = (v309 == 0x0u) ? 5.0f : v310;
                        f32 m553;
                        f32 m555;
                        v4f m557;
                        u64 m551;
                        u64 m559;
                        if ((u32)(0x7F800000u & (u32)~t565) == 0) {
                            u64 v311 = At<u64>(frame, 0x88);  // warm 23
                            m551 = v311;  // warm 23
                            goto tail16;  // warm 23
                        }
                        {
                            f32 t567 = m528 - m529;
                            u64 v312 = At<u64>(frame, 0x88);
                            u32 t568 = __builtin_bit_cast(u32, t567);
                            if ((u32)(0x7F800000u & (u32)~t568) == 0) {
                                m551 = v312;  // warm 24
                                goto tail16;  // warm 24
                            }
                            f32 t569 = m526 - m530;
                            u32 t570 = __builtin_bit_cast(u32, t569);
                            if ((u32)(0x7F800000u & (u32)~t570) == 0) {
                                m551 = v312;  // warm 25
                                goto tail16;  // warm 25
                            }
                            f32 t571 = t567 * t567;
                            f32 t572 = __builtin_elementwise_fma(t564, t564, t571);
                            f32 t573 = __builtin_elementwise_fma(t569, t569, t572);
                            f32 v313 = At<f32>(G_71013BE960, 0);
                            f32 m543;
                            f32 m545;
                            v4f m547;
                            if (!(t573 >= v313)) {
                                m543 = 0.0f;
                                m545 = 0.0f;
                                m547 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            } else {
                                v4f t574 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t567, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t564, vdupq_n_f32(0), 0), 1);
                                f64 t575 = __builtin_bit_cast(f64, (u64)t570);
                                v4f t576 = vcombine_f32(vget_low_f32(vmulq_f32(t574, t574)), vdup_n_f32(0));
                                v4f t577 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t575, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t574), 1));
                                v4f t578 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t575, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t575, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t579 = vcombine_f32(vget_low_f32(vaddq_f32(t578, t576)), vdup_n_f32(0));
                                v4f t580 = vcombine_f32(vpadd_f32(vget_low_f32(t579), vget_low_f32(t579)), vdup_n_f32(0));
                                v4f t581 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t580)), vdup_n_f32(0));
                                v4f t582 = vcombine_f32(vget_low_f32(vmulq_f32(t581, t581)), vdup_n_f32(0));
                                v4f t583 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t580, t582)), vdup_n_f32(0));
                                v4f t584 = vcombine_f32(vget_low_f32(vmulq_f32(t581, t583)), vdup_n_f32(0));
                                v4f t585 = vcombine_f32(vget_low_f32(vmulq_f32(t584, t584)), vdup_n_f32(0));
                                v4f t586 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t580, t585)), vdup_n_f32(0));
                                v4f t587 = vcombine_f32(vget_low_f32(vmulq_f32(t584, t586)), vdup_n_f32(0));
                                v4f t588 = vmulxq_laneq_f32(t577, t587, 0);
                                f32 t589 = vgetq_lane_f32(t588, 2);
                                f32 t590 = vgetq_lane_f32(t588, 1);
                                m543 = t590;
                                m545 = t589;
                                m547 = t588;
                            }
                            m553 = m543;
                            m555 = m545;
                            m557 = m547;
                            m559 = v312;
                            goto tail18;
                        }
                        tail16:;
                        {
                            m553 = 0.0f;
                            m555 = 0.0f;
                            m557 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m559 = m551;
                        }
                        tail18:;
                        f32 t591 = m553 * -0.0f;
                        f32 t592 = m555 + t591;
                        u32 t593 = __builtin_bit_cast(u32, t592);
                        v4f m574;
                        f32 m575;
                        f32 m576;
                        if ((u32)(0x7F800000u & (u32)~t593) == 0) {
                            goto tail19;  // warm 26
                        }
                        {
                            f32 t594 = m555 * -0.0f;
                            f32 t595 = __builtin_elementwise_fma(vgetq_lane_f32(m557, 0), 0.0f, t594);
                            u32 t596 = __builtin_bit_cast(u32, t595);
                            if ((u32)(0x7F800000u & (u32)~t596) == 0) {
                                goto tail19;  // warm 27
                            }
                            f32 t597 = __builtin_elementwise_fma(m553, 0.0f, -(vgetq_lane_f32(m557, 0)));
                            u32 t598 = __builtin_bit_cast(u32, t597);
                            if ((u32)(0x7F800000u & (u32)~t598) == 0) {
                                goto tail19;  // warm 28
                            }
                            f32 t599 = t595 * t595;
                            f32 t600 = __builtin_elementwise_fma(t592, t592, t599);
                            f32 t601 = __builtin_elementwise_fma(t597, t597, t600);
                            f32 v314 = At<f32>(G_71013BE960, 0);
                            v4f m564;
                            f32 m565;
                            f32 m566;
                            if (!(t601 >= v314)) {
                                m564 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m565 = 0.0f;
                                m566 = 0.0f;
                            } else {
                                v4f t602 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t595, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t592, vdupq_n_f32(0), 0), 1);
                                f64 t603 = __builtin_bit_cast(f64, (u64)t598);
                                v4f t604 = vcombine_f32(vget_low_f32(vmulq_f32(t602, t602)), vdup_n_f32(0));
                                v4f t605 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t603, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t602), 1));
                                v4f t606 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t603, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t603, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t607 = vcombine_f32(vget_low_f32(vaddq_f32(t606, t604)), vdup_n_f32(0));
                                v4f t608 = vcombine_f32(vpadd_f32(vget_low_f32(t607), vget_low_f32(t607)), vdup_n_f32(0));
                                v4f t609 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t608)), vdup_n_f32(0));
                                v4f t610 = vcombine_f32(vget_low_f32(vmulq_f32(t609, t609)), vdup_n_f32(0));
                                v4f t611 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t608, t610)), vdup_n_f32(0));
                                v4f t612 = vcombine_f32(vget_low_f32(vmulq_f32(t609, t611)), vdup_n_f32(0));
                                v4f t613 = vcombine_f32(vget_low_f32(vmulq_f32(t612, t612)), vdup_n_f32(0));
                                v4f t614 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t608, t613)), vdup_n_f32(0));
                                v4f t615 = vcombine_f32(vget_low_f32(vmulq_f32(t612, t614)), vdup_n_f32(0));
                                v4f t616 = vmulxq_laneq_f32(t605, t615, 0);
                                f32 t617 = vgetq_lane_f32(t616, 2);
                                f32 t618 = vgetq_lane_f32(t616, 1);
                                m564 = t616;
                                m565 = t618;
                                m566 = t617;
                            }
                            m574 = m564;
                            m575 = m565;
                            m576 = m566;
                            goto tail21;
                        }
                        tail19:;
                        {
                            m574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m575 = 0.0f;
                            m576 = 0.0f;
                        }
                        tail21:;
                        u64 v315 = At<u64>((void*)m535, 0x10);
                        At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(m574), 0);
                        At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(m574), 1);
                        u64 v316 = At<u64>(G_71013BFD50, 0);
                        u32 v317 = At<u32>(G_71013BFD50, 0x8);
                        At<u32>(frame, 0xF8) = v317;
                        f32 v318 = At<f32>((void*)v315, 0xBC);
                        f32 v319 = At<f32>((void*)v315, 0xC0);
                        u64 v320 = At<u64>(frame, 0x140);
                        At<u64>(frame, 0xF0) = v316;
                        f32 t619 = v318 - v319;
                        At<u64>(frame, 0x200) = v320;
                        u32 v321 = At<u32>(frame, 0x148);
                        At<u32>(frame, 0x208) = v321;
                        u32 v322 = (u32)At<u8>((void*)v315, 0x109);
                        f32 t620 = (t619 >= 0.0f) ? v319 : v318;
                        f32 m651;
                        f32 m660;
                        u32 m669;
                        if (!(v322 == 0)) {
                            goto tail22;
                        }
                        {
                            u32 v323 = (u32)At<u8>((void*)v315, 0x108);
                            if (v323 != 0) {
                                goto tail22;
                            }
                            f32 t621 = m525 - m527;
                            f32 t622 = m515 - m528;
                            f32 t623 = m514 - m526;
                            u32 t624 = __builtin_bit_cast(u32, t621);
                            At<f32>(frame, 0xF0) = t621;
                            At<f32>(frame, 0xF4) = t622;
                            At<f32>(frame, 0xF8) = t623;
                            f32 m584;
                            f32 m589;
                            if ((u32)(0x7F800000u & (u32)~t624) == 0) {
                                goto tail23;
                            }
                            {
                                u32 t625 = __builtin_bit_cast(u32, t622);
                                if ((u32)(0x7F800000u & (u32)~t625) == 0) {
                                    goto tail23;
                                }
                                u32 t626 = __builtin_bit_cast(u32, t623);
                                u32 t627 = (u32)(t626 & 0x7F800000u);
                                if (t627 == 0x7F800000u) {
                                    goto tail23;
                                }
                                f32 t628 = t622 * t622;
                                f32 t629 = __builtin_elementwise_fma(t621, t621, t628);
                                f32 v324 = At<f32>(G_71013BE960, 0);
                                f32 t630 = __builtin_elementwise_fma(t623, t623, t629);
                                if (!(t630 >= v324)) {
                                    goto tail23;
                                }
                                Fn_SafeNormalize80E530((frame + 0xF0));
                                f32 v325 = At<f32>(frame, 0xF0);
                                f32 v326 = At<f32>(frame, 0xF8);
                                m584 = v325;
                                m589 = v326;
                                goto tail26;
                            }
                            tail23:;
                            {
                                f32 v327 = At<f32>(a3, 0x50);
                                f32 t631 = -(v327);
                                f32 v328 = At<f32>(a3, 0x70);
                                f32 t632 = -(v328);
                                m584 = t631;
                                m589 = t632;
                            }
                            tail26:;
                            m651 = m584;
                            m660 = m589;
                            m669 = 0x0;
                            goto tail27;
                        }
                        tail22:;
                        {
                            u64 v329 = At<u64>((void*)m535, 0xB8);
                            At<u32>(frame, 0x160) = 0x1;
                            u32 v330 = At<u32>((void*)m535, 0xC0);
                            u32 v331 = (u32)At<u8>((void*)m535, 0x90);
                            At<u64>(frame, 0x164) = v329;
                            At<u32>(frame, 0x16C) = v330;
                            new ((frame + 0x1B0)) Result(Fn_710063F18C(m535, m536, m559, (frame + 0x14C), (u64)v331, m514, m515, m525, m526, m527, m528, v318, v319));
                            u64 v332 = At<u64>(frame, 0x1E0);
                            At<u64>(frame, 0x178) = v332;
                            u32 v333 = At<u32>(frame, 0x1E8);
                            f32 v334 = At<f32>(frame, 0x1EC);
                            f32 v335 = At<f32>(frame, 0x1F0);
                            At<f32>(frame, 0x170) = v334;
                            At<f32>(frame, 0x174) = v335;
                            At<u32>(frame, 0x180) = v333;
                            u64 v336 = At<u64>((void*)m535, 0x10);
                            u32 v337 = (u32)At<u8>((void*)v336, 0x10B);
                            u64 m611;
                            f32 m604;
                            if (v337 == 0) {
                                m611 = v336;
                                m604 = m518;
                            } else {
                                f32 v338 = At<f32>((void*)m539, 0x394);
                                u64 t633 = (u64)((u8*)m536) + 0x6F0298ull;
                                u64 v339 = At<u64>((void*)t633, 0x0);
                                u64 v340 = At<u64>((void*)v339, 0x8);
                                u64 v341 = At<u64>((void*)v339, 0x10);
                                f32 v342 = At<f32>((void*)v340, 0x178);
                                f32 v343 = At<f32>((void*)v341, 0x98);
                                f32 v344 = At<f32>(G_71013BEE04, 0);
                                f32 v345 = At<f32>(G_71013BE478, 0);
                                f32 t634 = v338 + v342;
                                f32 t635 = t634 * v344;
                                f32 t636 = __builtin_bit_cast(f32, (u32)(t635 != t635 ? 0 : t635 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t635 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t635));
                                f32 t637 = (f32)__builtin_bit_cast(s32, t636);
                                f32 t638 = __builtin_elementwise_fma(-(t637), v345, t634);
                                f32 t639 = t638 + v345;
                                f32 t640 = (t638 < 0.0f) ? t639 : t638;
                                f32 t641 = t640 * m518;
                                f32 r27 = Fn_tanf(t641);
                                f32 t642 = v343 * r27;
                                f32 r28 = Fn_atanf(t642);
                                f32 t643 = r28 + r28;
                                f32 v346 = At<f32>(frame, 0x134);
                                f32 v347 = At<f32>(frame, 0x138);
                                f32 t644 = t643 * v344;
                                f32 v348 = At<f32>(frame, 0x13C);
                                f32 v349 = At<f32>(frame, 0x148);
                                f32 t645 = __builtin_bit_cast(f32, (u32)(t644 != t644 ? 0 : t644 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t644 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t644));
                                f32 t646 = (f32)__builtin_bit_cast(s32, t645);
                                f32 t647 = __builtin_elementwise_fma(-(t646), v345, t643);
                                f32 t648 = t647 + v345;
                                f32 t649 = (t647 < 0.0f) ? t648 : t647;
                                f32 v350 = At<f32>(frame, 0x140);
                                f32 t650 = v350 - v346;
                                f32 v351 = At<f32>(frame, 0x144);
                                f32 t651 = v351 - v347;
                                f32 t652 = v349 - v348;
                                f32 t653 = t650 * t650;
                                f32 t654 = __builtin_elementwise_fma(t651, t651, t653);
                                f32 t655 = __builtin_elementwise_fma(t652, t652, t654);
                                f32 m598;
                                if (!(t655 > 0.0f)) {
                                    m598 = 0.0f;
                                } else {
                                    u64 v352 = At<u64>(frame, 0xE0);
                                    u64 v353 = At<u64>(frame, 0xE8);
                                    f64 v354 = At<f64>(G_71013BF2E0, 0);
                                    v4f t656 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t655, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v352), vcreate_u64(v353))), 0);
                                    v4f t657 = vcombine_f32(vget_low_f32(vmaxq_f32(t656, vreinterpretq_f32_f64(vsetq_lane_f64(v354, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t658 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t657)), vdup_n_f32(0));
                                    v4f t659 = vcombine_f32(vget_low_f32(vmulq_f32(t658, t658)), vdup_n_f32(0));
                                    v4f t660 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t657, t659)), vdup_n_f32(0));
                                    v4f t661 = vcombine_f32(vget_low_f32(vmulq_f32(t658, t660)), vdup_n_f32(0));
                                    v4f t662 = vcombine_f32(vget_low_f32(vmulq_f32(t661, t661)), vdup_n_f32(0));
                                    v4f t663 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t657, t662)), vdup_n_f32(0));
                                    v4f t664 = vcombine_f32(vget_low_f32(vmulq_f32(t661, t663)), vdup_n_f32(0));
                                    f32 t665 = t655 * vgetq_lane_f32(t664, 0);
                                    m598 = t665;
                                }
                                f32 t666 = t566 + m598;
                                f32 v355 = At<f32>(G_71013BECC4, 0);
                                f32 t667 = t649 * 0.5f;
                                f32 t668 = t667 * v355;
                                f32 r29 = Fn_tanf(t668);
                                f32 v356 = At<f32>((void*)m535, 0x9C);
                                f32 t669 = t666 * r29;
                                f32 t670 = v356 * t669;
                                f32 v357 = At<f32>((void*)m535, 0xA4);
                                f32 v358 = At<f32>(frame, 0x140);
                                u64 v359 = At<u64>((void*)m535, 0x10);
                                f32 t671 = __builtin_elementwise_fma(t670, v357, 0.0f);
                                u64 v360 = At<u64>(frame, 0xD0);
                                u64 v361 = At<u64>(frame, 0xD8);
                                f32 v362 = At<f32>(frame, 0x144);
                                f32 t672 = __builtin_bit_cast(f32, (u32)v360) * t671;
                                f32 t673 = v358 + t672;
                                f32 t674 = m575 * t671;
                                f32 t675 = m576 * t671;
                                f32 t676 = v362 + t674;
                                f32 v363 = At<f32>(frame, 0x148);
                                f32 t677 = t675 + v363;
                                At<f32>(frame, 0x200) = t673;
                                At<f32>(frame, 0x204) = t676;
                                At<f32>(frame, 0x208) = t677;
                                m611 = v359;
                                m604 = 0.5f;
                            }
                            f32 v364 = At<f32>(a3, 0x50);
                            f32 v365 = At<f32>(a3, 0x60);
                            f32 v366 = At<f32>(a3, 0x70);
                            f32 v367 = At<f32>((void*)m611, 0xBC);
                            f32 v368 = At<f32>((void*)m535, 0xC4);
                            f32 t678 = -(v364);
                            f32 t679 = -(v365);
                            f32 t680 = -(v366);
                            At<f32>(frame, 0x1A4) = t678;
                            At<f32>(frame, 0x1A8) = t679;
                            At<f32>(frame, 0x1AC) = t680;
                            f32 v369 = At<f32>((void*)m611, 0xF0);
                            f32 v370 = At<f32>((void*)m611, 0xF4);
                            Pair2 p30 = Fn_710063F8A0((frame + 0x134), m559, (frame + 0x200), (frame + 0x160), 0x1, 0x2, (frame + 0x1A4), (u8*)m535 + 0x58, t620, v370, v369, v367, v368);
                            u64 r30 = p30.x;
                            u64 y30 = p30.y;
                            f32 v371 = At<f32>(frame, 0x15C);
                            u64 t681 = (u64)(r30 >> 32);
                            f32 t682 = __builtin_bit_cast(f32, (u32)t681);
                            f32 t683 = v371 * m604;
                            f32 t684 = t683 + 1.0f;
                            f32 t685 = t684 + -100.0f;
                            f32 t686 = (t685 >= 0.0f) ? 100.0f : t684;
                            f32 v372 = At<f32>(G_71013BE74C, 0);
                            f32 t687 = t686 * m520;
                            f32 t688 = t682 * v372;
                            f32 t689 = t688 + 360.0f;
                            f32 v373 = At<f32>((void*)m535, 0xD8);
                            f32 m636;
                            f32 m637;
                            f32 m642;
                            if (v373 < t689) {
                                At<u32>((void*)m535, 0xD0) = 0x0;  // warm 29
                                f32 t690 = t687 + 0.0f;  // warm 29
                                At<f32>((void*)m535, 0xD4) = t690;  // warm 29
                                At<f32>((void*)m535, 0xD8) = t689;  // warm 29
                                m636 = t690;  // warm 29
                                m637 = t689;  // warm 29
                                goto tail28;  // warm 29
                            }
                            {
                                f32 v374 = At<f32>((void*)m535, 0xD4);
                                f32 t691 = t687 + v374;
                                u32 v375 = At<u32>((void*)m535, 0xD0);
                                At<f32>((void*)m535, 0xD4) = t691;
                                f32 m627;
                                if (!(v375 != 0)) {
                                    m636 = t691;
                                    m637 = v373;
                                    goto tail28;
                                }
                                {
                                    f32 m613;
                                    if (v375 != 0x1u) {
                                        m613 = v373;
                                    } else {
                                        f32 v376 = At<f32>((void*)m535, 0xE4);
                                        f32 r31 = Fn_EaseInSine60A8B0(0.0f, t691, v376);
                                        f32 v377 = At<f32>((void*)m535, 0xDC);
                                        f32 t692 = 0.0f - v377;
                                        f32 t693 = __builtin_elementwise_fma(t692, r31, v377);
                                        At<f32>((void*)m535, 0xD8) = t693;
                                        if (!(!(t693 <= t689))) {
                                            At<f32>((void*)m535, 0xD8) = t689;
                                            At<u32>((void*)m535, 0xD0) = 0x0;
                                            goto tail29;
                                        }
                                        m613 = t693;
                                    }
                                    m627 = m613;
                                    goto tail30;
                                }
                                tail29:;
                                {
                                    f32 v378 = At<f32>((void*)m535, 0xD8);
                                    At<u32>((void*)m535, 0xD4) = 0x0;
                                    m627 = v378;
                                }
                                tail30:;
                                m642 = m627;
                                goto tail31;
                            }
                            tail28:;
                            {
                                f32 v379 = At<f32>((void*)m535, 0xE0);
                                f32 m640;
                                if (m636 >= v379) {
                                    At<f32>((void*)m535, 0xDC) = m637;  // warm 30
                                    At<u32>((void*)m535, 0xD0) = 0x1;  // warm 30
                                    f32 v380 = At<f32>((void*)m535, 0xD8);  // warm 30
                                    At<u32>((void*)m535, 0xD4) = 0x0;  // warm 30
                                    m640 = v380;  // warm 30
                                } else {
                                    m640 = m637;
                                }
                                m642 = m640;
                            }
                            tail31:;
                            f32 t694 = 360.0f - m642;
                            f32 v381 = At<f32>(G_71013BEF24, 0);
                            u32 t695 = (u32)(((u64)(y30 & 0xFF00000000ull) != 0) ? 1 : 0);
                            f32 t696 = t694 * v381;
                            f32 v382 = At<f32>(frame, 0x158);
                            f32 v383 = At<f32>(frame, 0x15C);
                            u32 t697 = __builtin_bit_cast(u32, t696);
                            f32 v384 = At<f32>((void*)m535, 0x70);
                            u64 t698 = (u64)((r30 & ~((u64)0xFFFFFFFF << 32)) | (((u64)t697 & 0xFFFFFFFF) << 32));
                            Floats3f r32 = Fn_Init63EC40((frame + 0x134), (frame + 0x200), (frame + 0x160), 0x1, t698, y30, (frame + 0x1A4), (u8*)m535 + 0x58, v382, v383, v384, m520);
                            m651 = r32.f0;
                            m660 = r32.f2;
                            m669 = t695;
                        }
                        tail27:;
                        u32 t699 = __builtin_bit_cast(u32, m651);
                        v4f m690;
                        f32 m688;
                        f32 m691;
                        if ((u32)(0x7F800000u & (u32)~t699) == 0) {
                            m690 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 31
                            m688 = 0.0f;  // warm 31
                            m691 = 0.0f;  // warm 31
                        } else {
                            u32 t700 = __builtin_bit_cast(u32, m660);
                            v4f m684;
                            f32 m682;
                            f32 m685;
                            if ((u32)(0x7F800000u & (u32)~t700) == 0) {
                                m684 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m682 = 0.0f;
                                m685 = 0.0f;
                            } else {
                                f32 t701 = __builtin_elementwise_fma(m651, m651, 0.0f);
                                f32 v385 = At<f32>(G_71013BE960, 0);
                                f32 t702 = __builtin_elementwise_fma(m660, m660, t701);
                                v4f m678;
                                f32 m676;
                                f32 m679;
                                if (!(t702 >= v385)) {
                                    m678 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m676 = 0.0f;
                                    m679 = 0.0f;
                                } else {
                                    v4f t703 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m651, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f64 t704 = __builtin_bit_cast(f64, (u64)t700);
                                    v4f t705 = vcombine_f32(vget_low_f32(vmulq_f32(t703, t703)), vdup_n_f32(0));
                                    v4f t706 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t704, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t703), 1));
                                    v4f t707 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t704, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t704, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t708 = vcombine_f32(vget_low_f32(vaddq_f32(t707, t705)), vdup_n_f32(0));
                                    v4f t709 = vcombine_f32(vpadd_f32(vget_low_f32(t708), vget_low_f32(t708)), vdup_n_f32(0));
                                    v4f t710 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t709)), vdup_n_f32(0));
                                    v4f t711 = vcombine_f32(vget_low_f32(vmulq_f32(t710, t710)), vdup_n_f32(0));
                                    v4f t712 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t709, t711)), vdup_n_f32(0));
                                    v4f t713 = vcombine_f32(vget_low_f32(vmulq_f32(t710, t712)), vdup_n_f32(0));
                                    v4f t714 = vcombine_f32(vget_low_f32(vmulq_f32(t713, t713)), vdup_n_f32(0));
                                    v4f t715 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t709, t714)), vdup_n_f32(0));
                                    v4f t716 = vcombine_f32(vget_low_f32(vmulq_f32(t713, t715)), vdup_n_f32(0));
                                    v4f t717 = vmulxq_laneq_f32(t706, t716, 0);
                                    f32 t718 = vgetq_lane_f32(t717, 2);
                                    f32 t719 = vgetq_lane_f32(t717, 1);
                                    m678 = t717;
                                    m676 = t719;
                                    m679 = t718;
                                }
                                m684 = m678;
                                m682 = m676;
                                m685 = m679;
                            }
                            m690 = m684;
                            m688 = m682;
                            m691 = m685;
                        }
                        u64 v386 = At<u64>((void*)m535, 0x10);
                        At<f32>(frame, 0xF0) = vgetq_lane_f32(m690, 0);
                        At<f32>(frame, 0xF4) = m688;
                        At<f32>(frame, 0xF8) = m691;
                        u32 v387 = (u32)At<u8>((void*)v386, 0x10B);
                        f32 m760;
                        f32 m761;
                        f32 m765;
                        f32 m776;
                        if (v387 == 0) {
                            u32 v388 = (u32)At<u8>((void*)v386, 0x108);  // warm 32
                            u32 m695;  // warm 32
                            if (v388 != 0) {  // warm 32
                                f32 v389 = At<f32>((void*)v386, 0xBC);  // warm 32
                                At<f32>(frame, 0x160) = v389;  // warm 32
                                m695 = 0x1;  // warm 32
                            } else {
                                m695 = 0x0;  // warm 33
                            }
                            f32 v390 = At<f32>(frame, 0x138);  // warm 34
                            f32 v391 = At<f32>(frame, 0x144);  // warm 34
                            f32 v392 = At<f32>(frame, 0x140);  // warm 34
                            f32 v393 = At<f32>(frame, 0x148);  // warm 34
                            At<u8>(frame, 0x164) = (u8)m695;  // warm 34
                            At<u8>(frame, 0x1A8) = 0x0;  // warm 34
                            At<u8>(frame, 0x1A0) = 0x0;  // warm 34
                            f32 t720 = v390 - v391;  // warm 34
                            [[gnu::nodebug]] f32 t721 = t720 * 0.0f;  // warm 34
                            f32 t722 = v391 + t720;  // warm 34
                            f32 t723 = v392 + t721;  // warm 34
                            At<f32>(frame, 0x1B0) = t723;  // warm 34
                            At<f32>(frame, 0x1B4) = t722;  // warm 34
                            f32 t724 = t721 + v393;  // warm 34
                            At<f32>(frame, 0x1B8) = t724;  // warm 34
                            Floats3f r33 = Fn_710063EA40((frame + 0x134), (frame + 0x1B0), (frame + 0xF0), (frame + 0x19C), (frame + 0x160), (frame + 0x1A4), t566);  // warm 34
                            m760 = r33.f0;  // warm 34
                            m761 = r33.f1;  // warm 34
                            m765 = r33.f2;  // warm 34
                            m776 = 0.0f;  // warm 34
                        } else {
                            f32 t725 = t566 * vgetq_lane_f32(m690, 0);
                            f32 t726 = t566 * m688;
                            f32 v394 = At<f32>(frame, 0x134);
                            f32 t727 = t566 * m691;
                            f32 v395 = At<f32>(frame, 0x138);
                            f32 t728 = t725 + v394;
                            f32 v396 = At<f32>(frame, 0x13C);
                            f32 t729 = t726 + v395;
                            f32 t730 = t727 + v396;
                            u32 v397 = (u32)At<u8>((void*)v386, 0x108);
                            f32 m741;
                            f32 m758;
                            f32 m743;
                            if (v397 == 0) {
                                m741 = t728;
                                m758 = t729;
                                m743 = t730;
                            } else {
                                f32 v398 = At<f32>(frame, 0x140);
                                f32 t731 = t728 - v398;
                                f32 v399 = At<f32>(frame, 0x148);
                                f32 t732 = t730 - v399;
                                u64 v400 = At<u64>(frame, 0xE0);
                                u64 v401 = At<u64>(frame, 0xE8);
                                f32 t733 = t731 * t731;
                                f32 t734 = __builtin_elementwise_fma(t732, t732, t733);
                                f32 m697;
                                if (!(t734 > 0.0f)) {
                                    m697 = 0.0f;  // warm 35
                                } else {
                                    f64 v402 = At<f64>(G_71013BF2E0, 0);
                                    v4f t735 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t734, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v400), vcreate_u64(v401))), 0);
                                    v4f t736 = vcombine_f32(vget_low_f32(vmaxq_f32(t735, vreinterpretq_f32_f64(vsetq_lane_f64(v402, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t737 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t736)), vdup_n_f32(0));
                                    v4f t738 = vcombine_f32(vget_low_f32(vmulq_f32(t737, t737)), vdup_n_f32(0));
                                    v4f t739 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t736, t738)), vdup_n_f32(0));
                                    v4f t740 = vcombine_f32(vget_low_f32(vmulq_f32(t737, t739)), vdup_n_f32(0));
                                    v4f t741 = vcombine_f32(vget_low_f32(vmulq_f32(t740, t740)), vdup_n_f32(0));
                                    v4f t742 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t736, t741)), vdup_n_f32(0));
                                    v4f t743 = vcombine_f32(vget_low_f32(vmulq_f32(t740, t742)), vdup_n_f32(0));
                                    f32 t744 = t734 * vgetq_lane_f32(t743, 0);
                                    m697 = t744;
                                }
                                f32 v403 = At<f32>((void*)v386, 0xBC);
                                f32 m721;
                                f32 m739;
                                f32 m723;
                                if (m697 < v403) {
                                    f32 v404 = At<f32>(frame, 0x144);  // warm 36
                                    f32 t745 = m688 * v403;  // warm 36
                                    f32 t746 = vgetq_lane_f32(m690, 0) * v403;  // warm 36
                                    f32 t747 = m691 * v403;  // warm 36
                                    f32 t748 = v395 - v404;  // warm 36
                                    f32 t749 = v395 - t745;  // warm 36
                                    f32 t750 = v394 - t746;  // warm 36
                                    f32 t751 = v396 - t747;  // warm 36
                                    f32 t752 = t748 * 0.0f;  // warm 36
                                    f32 t753 = v404 + t748;  // warm 36
                                    f32 t754 = v398 + t752;  // warm 36
                                    f32 t755 = v399 + t752;  // warm 36
                                    f32 t756 = t753 - t749;  // warm 36
                                    f32 t757 = v403 * v403;  // warm 36
                                    f32 t758 = t754 - t750;  // warm 36
                                    f32 t759 = t755 - t751;  // warm 36
                                    f32 t760 = t756 * t756;  // warm 36
                                    [[gnu::nodebug]] f32 t761 = __builtin_elementwise_fma(t758, t758, t760);  // warm 36
                                    f32 t762 = __builtin_elementwise_fma(t759, t759, t761);  // warm 36
                                    f32 m700;  // warm 36
                                    f32 m705;  // warm 36
                                    f32 m699;  // warm 36
                                    f32 m701;  // warm 36
                                    f32 m702;  // warm 36
                                    f32 m703;  // warm 36
                                    f32 m704;  // warm 36
                                    if (!(t762 < t757)) {  // warm 36
                                        m700 = t756;  // warm 36
                                        m705 = t758;  // warm 36
                                        m699 = t759;  // warm 36
                                        m701 = t762;  // warm 36
                                        m702 = t750;  // warm 36
                                        m703 = t749;  // warm 36
                                        m704 = t751;  // warm 36
                                    } else {
                                        f32 t763 = t746 + t746;  // warm 37
                                        f32 t764 = t745 + t745;  // warm 37
                                        f32 t765 = t747 + t747;  // warm 37
                                        f32 t766 = t750 - t763;  // warm 37
                                        f32 t767 = t749 - t764;  // warm 37
                                        f32 t768 = t751 - t765;  // warm 37
                                        f32 t769 = t754 - t766;  // warm 37
                                        f32 t770 = t753 - t767;  // warm 37
                                        f32 t771 = t755 - t768;  // warm 37
                                        f32 t772 = t770 * t770;  // warm 37
                                        f32 t773 = __builtin_elementwise_fma(t769, t769, t772);  // warm 37
                                        f32 t774 = __builtin_elementwise_fma(t771, t771, t773);  // warm 37
                                        m700 = t770;  // warm 37
                                        m705 = t769;  // warm 37
                                        m699 = t771;  // warm 37
                                        m701 = t774;  // warm 37
                                        m702 = t766;  // warm 37
                                        m703 = t767;  // warm 37
                                        m704 = t768;  // warm 37
                                    }
                                    f32 t775 = m688 * m700;  // warm 38
                                    f32 t776 = __builtin_elementwise_fma(m705, vgetq_lane_f32(m690, 0), t775);  // warm 38
                                    f32 t777 = __builtin_elementwise_fma(m699, m691, t776);  // warm 38
                                    f32 t778 = t777 * t777;  // warm 38
                                    f32 t779 = m701 - t778;  // warm 38
                                    f32 m712;  // warm 38
                                    f32 m719;  // warm 38
                                    f32 m714;  // warm 38
                                    if (!(t779 < t757)) {  // warm 38
                                        m712 = 0.0f;  // warm 38
                                        m719 = 0.0f;  // warm 38
                                        m714 = 0.0f;  // warm 38
                                    } else {
                                        f32 t780 = t757 - t779;  // warm 39
                                        f32 m706;  // warm 39
                                        if (!(t780 > 0.0f)) {  // warm 39
                                            m706 = 0.0f;  // warm 39
                                        } else {
                                            v4f t781 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t780, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v400), vcreate_u64(v401))), 0);  // warm 40
                                            f64 v405 = At<f64>(G_71013BF2E0, 0);  // warm 40
                                            v4f t782 = vcombine_f32(vget_low_f32(vmaxq_f32(t781, vreinterpretq_f32_f64(vsetq_lane_f64(v405, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 40
                                            v4f t783 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t782)), vdup_n_f32(0));  // warm 40
                                            v4f t784 = vcombine_f32(vget_low_f32(vmulq_f32(t783, t783)), vdup_n_f32(0));  // warm 40
                                            v4f t785 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t782, t784)), vdup_n_f32(0));  // warm 40
                                            v4f t786 = vcombine_f32(vget_low_f32(vmulq_f32(t783, t785)), vdup_n_f32(0));  // warm 40
                                            v4f t787 = vcombine_f32(vget_low_f32(vmulq_f32(t786, t786)), vdup_n_f32(0));  // warm 40
                                            v4f t788 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t782, t787)), vdup_n_f32(0));  // warm 40
                                            v4f t789 = vcombine_f32(vget_low_f32(vmulq_f32(t786, t788)), vdup_n_f32(0));  // warm 40
                                            f32 t790 = t780 * vgetq_lane_f32(t789, 0);  // warm 40
                                            m706 = t790;  // warm 40
                                        }
                                        f32 t791 = t777 + m706;  // warm 41
                                        f32 t792 = vgetq_lane_f32(m690, 0) * t791;  // warm 41
                                        f32 t793 = m688 * t791;  // warm 41
                                        f32 t794 = m691 * t791;  // warm 41
                                        f32 t795 = m702 + t792;  // warm 41
                                        f32 t796 = m703 + t793;  // warm 41
                                        f32 t797 = m704 + t794;  // warm 41
                                        m712 = t795;  // warm 41
                                        m719 = t796;  // warm 41
                                        m714 = t797;  // warm 41
                                    }
                                    m721 = m712;  // warm 42
                                    m739 = m719;  // warm 42
                                    m723 = m714;  // warm 42
                                } else {
                                    m721 = t728;
                                    m739 = t729;
                                    m723 = t730;
                                }
                                m741 = m721;
                                m758 = m739;
                                m743 = m723;
                            }
                            f32 v406 = At<f32>((void*)m535, 0x9C);
                            f32 v407 = At<f32>((void*)v386, 0xE0);
                            f32 t798 = -(v406 * v407);
                            f32 v408 = At<f32>((void*)m535, 0xA4);
                            f32 t799 = __builtin_elementwise_fma(t798, v408, 0.0f);
                            u64 v409 = At<u64>(frame, 0xD0);
                            u64 v410 = At<u64>(frame, 0xD8);
                            f32 t800 = __builtin_bit_cast(f32, (u32)v409) * t799;
                            f32 t801 = m575 * t799;
                            f32 t802 = m576 * t799;
                            f32 t803 = m741 + t800;
                            f32 t804 = m758 + t801;
                            f32 t805 = m743 + t802;
                            m760 = t803;
                            m761 = t804;
                            m765 = t805;
                            m776 = m758;
                        }
                        At<f32>(frame, 0x100) = m760;
                        f32 v411 = At<f32>((void*)m535, 0x104);
                        u32 v412 = (u32)At<u8>((void*)m535, 0x108);
                        At<f32>(frame, 0x104) = m761;
                        At<f32>(frame, 0x108) = m765;
                        f32 m849;
                        f32 m912;
                        f32 m913;
                        if (!(v412 != m669)) {
                            m849 = v411;
                            goto tail32;
                        }
                        {
                            f32 m842;
                            f32 m843;
                            if (!(v411 < 0.0f)) {
                                f32 t806 = 0.0f - v411;
                                f32 t807 = (t806 >= 0.0f) ? 0.0f : v411;
                                f32 t808 = t807 + -1.0f;
                                if (t808 >= 0.0f) {
                                    goto tail33;
                                } else {
                                    f32 t809 = 1.0f - t807;
                                    m849 = t809;
                                    goto tail32;
                                }
                            } else {
                                goto tail33;
                            }
                            tail33:;
                            {
                                f32 t810 = 0.0f + m520;
                                f32 m820;
                                f32 m821;
                                if (t810 >= 1.0f) {
                                    f32 v413 = At<f32>((void*)m535, 0x100);
                                    At<u32>((void*)m535, 0x104) = 0xBF800000;
                                    At<u8>((void*)m535, 0x108) = (u8)m669;
                                    f32 t811 = (m669 != 0x0u) ? v413 : 0.0f;
                                    m820 = v413;
                                    m821 = t811;
                                } else {
                                    f32 v414 = At<f32>((void*)m535, 0x100);
                                    At<f32>((void*)m535, 0x104) = t810;
                                    At<u8>((void*)m535, 0x108) = (u8)m669;
                                    f32 t812 = (m669 != 0x0u) ? v414 : 0.0f;
                                    f32 m799;
                                    if (t810 < 0.0f) {
                                        m799 = t812;
                                    } else {
                                        f32 t813 = (m669 != 0x0u) ? 0.0f : v414;
                                        f32 r34 = Fn_SineRatio(0.0f, t810, 1.0f);
                                        f32 t814 = t812 - t813;
                                        f32 t815 = __builtin_elementwise_fma(t814, r34, t813);
                                        m799 = t815;
                                    }
                                    m820 = v414;
                                    m821 = m799;
                                }
                                m842 = m820;
                                m843 = m821;
                            }
                            m912 = m842;
                            m913 = m843;
                            goto tail36;
                        }
                        tail32:;
                        {
                            f32 m890;
                            f32 m891;
                            if (!(!(m849 < 0.0f))) {
                                goto tail37;
                            }
                            {
                                f32 t816 = m849 + m520;
                                if (t816 >= 1.0f) {
                                    goto tail37;
                                }
                                f32 v415 = At<f32>((void*)m535, 0x100);
                                At<f32>((void*)m535, 0x104) = t816;
                                At<u8>((void*)m535, 0x108) = (u8)m669;
                                f32 t817 = (m669 != 0x0u) ? v415 : 0.0f;
                                f32 m867;
                                if (t816 < 0.0f) {
                                    m867 = t817;
                                } else {
                                    f32 t818 = (m669 != 0x0u) ? 0.0f : v415;
                                    f32 r35 = Fn_SineRatio(0.0f, t816, 1.0f);
                                    f32 t819 = t817 - t818;
                                    f32 t820 = __builtin_elementwise_fma(t819, r35, t818);
                                    m867 = t820;
                                }
                                m890 = v415;
                                m891 = m867;
                                goto tail38;
                            }
                            tail37:;
                            {
                                f32 v416 = At<f32>((void*)m535, 0x100);
                                At<u32>((void*)m535, 0x104) = 0xBF800000;
                                At<u8>((void*)m535, 0x108) = (u8)m669;
                                f32 t821 = (m669 != 0x0u) ? v416 : 0.0f;
                                m890 = v416;
                                m891 = t821;
                            }
                            tail38:;
                            m912 = m890;
                            m913 = m891;
                        }
                        tail36:;
                        u32 v417 = (u32)At<u8>((void*)m535, 0x109);
                        At<u32>((void*)m535, 0xC4) = 0x0;
                        f32 v418 = At<f32>(frame, 0x134);
                        f32 v419 = At<f32>(frame, 0x13C);
                        f32 v420 = At<f32>(frame, 0x200);
                        f32 v421 = At<f32>(frame, 0x204);
                        u64 v422 = At<u64>((void*)m535, 0x10);
                        f32 t822 = (v417 == 0x0u) ? m912 : m913;
                        f32 t823 = 1.0f - t822;
                        f32 t824 = v418 * t822;
                        f32 t825 = v419 * t822;
                        f32 t826 = t822 * v421;
                        u32 v423 = (u32)At<u8>((void*)v422, 0x108);
                        f32 t827 = __builtin_elementwise_fma(v420, t823, t824);
                        f32 v424 = At<f32>(frame, 0x208);
                        f32 t828 = __builtin_elementwise_fma(v421, t823, t826);
                        f32 t829 = __builtin_elementwise_fma(v424, t823, t825);
                        At<f32>(frame, 0x110) = t827;
                        At<f32>(frame, 0x114) = t828;
                        At<f32>(frame, 0x118) = t829;
                        u64 m920;
                        u64 m919;
                        if (v423 != 0) {
                            u32 v425 = At<u32>((void*)v422, 0xBC);  // warm 43
                            m920 = 0x100000000;  // warm 43
                            m919 = (u64)v425;  // warm 43
                        } else {
                            m920 = 0x0;
                            m919 = 0x0;
                        }
                        f32 v426 = At<f32>((void*)m535, 0x54);
                        f32 v427 = At<f32>(G_71013BEA10, 0);
                        u64 t830 = (u64)(m920 | m919);
                        u64 v428 = At<u64>((void*)m535, 0x18);
                        u64 v429 = At<u64>((void*)m535, 0x28);
                        f32 t831 = v426 + 1.0f;
                        Floats3f r36 = Fn_7100640320(m536, (frame + 0x140), (frame + 0x134), (frame + 0x100), (frame + 0xF0), v428, v429, t830, (u8*)m535 + 0x74, (u8*)m535 + 0x84, a3, t831, v426, m520, v427, v421, v424, t823, m776);
                        At<f32>(frame, 0x160) = r36.f0;
                        At<f32>(frame, 0x164) = r36.f1;
                        At<f32>(frame, 0x168) = r36.f2;
                        new ((frame + 0x1B0)) Result(Fn_LookAt12CDEC((frame + 0x160), (frame + 0x110), G_71013BFA88, 1.9073486328125e-06f));
                        f32 v430 = At<f32>(frame, 0x1BC);
                        f32 v431 = At<f32>(frame, 0x1CC);
                        At<f32>((void*)m535, 0x38) = v430;
                        At<f32>((void*)m535, 0x3C) = v431;
                        f32 v432 = At<f32>(frame, 0x1DC);
                        u32 v433 = (u32)At<u8>((void*)m535, 0x44);
                        At<f32>((void*)m535, 0x40) = v432;
                        if (!(v433 != 0)) {
                            At<u8>((void*)m535, 0x44) = 0x1;
                        }
                        u64 v434 = At<u64>(frame, 0x110);
                        At<u64>(a3, 0x28) = v434;
                        u32 v435 = At<u32>(frame, 0x118);
                        At<u32>(a3, 0x30) = v435;
                        u32 v436 = (u32)At<u8>(a3, 0x34);
                        if (!(v436 != 0)) {
                            At<u8>(a3, 0x34) = 0x1;
                        }
                        u64 r38 = Fn_memcpy((u8*)a3 + 0x48, (frame + 0x1B0), 0x30);
                        m935 = r38;
                    }
                    m962 = m935;
                }
                m998 = m962;
            }
            m1034 = m998;
        }
        m1062 = m1034;
    }
    (void)m1062;
}
