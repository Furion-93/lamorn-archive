// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv INCONCLUSIVE with only weak notes (left-over float registers at Fn_7100491320), 95 % / 94 %
// covered by tools/synth/Follow490134.py; a broken timer update (+0x3F4) comes out DIFFERENT.
#include "types.h"
#include "util/Heap.h"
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_7101A9849C[] __asm__("g_7101A9849C") __attribute__((aligned(4)));
extern u8 G_7101A984A0[] __asm__("g_7101A984A0") __attribute__((aligned(8)));
Floats4f Fn_7100085A70(void*, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100085A70");
Floats4f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(void*, void*, u32, u64, void*, f32) __asm__("Fn_710009D860");
u64 Fn_710018523C(u64, void*, f32, f32, f32, f32) __asm__("_ZN20CFloatValueComponent8SetValueEP12StateContextf");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
u64 Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
Floats4f Fn_7100341A94(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100341A94");
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
Floats4f Fn_7100490DF8(void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100490DF8");
Floats4f Fn_7100491320(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100491320");
Floats4f Fn_7100492E90(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100492E90");
void Fn_71004942D8(void*, u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_71004942D8");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats4f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
Result Fn_Get494358(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get494358P9Obj494358m");
Floats4f Fn_Init490E74(void*, u64, void*, f32, f32, f32, f32) __asm__("_Z10Init490E74P9Obj490E74mPh");
u64 Fn_Init490F08(void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init490F08P9Obj490F08PhS1_f");
Floats3f Fn_Init491220(void*) __asm__("_Z10Init491220P9Obj491220fff");
Floats4f Fn_Init4941F8(void*, u64, void*) __asm__("_Z10Init4941F8P9Obj4941F8mm");
Result Fn_Init494404(void*, void*) __asm__("_Z10Init494404P9Obj494404Ph");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj490134 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x10];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x1F];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x10];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x64];
    u32 mUnk15C;  // 0x15C
    u8 mPad160[0x30];
    u8 mUnk190;  // 0x190
    u8 mPad191[0x37];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x14];
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x50];
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x2C];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x8];
    f32 mUnk274;  // 0x274
    f32 mUnk278;  // 0x278
    u8 mPad27C[0x8];
    f32 mUnk284;  // 0x284
    f32 mUnk288;  // 0x288
    u8 mPad28C[0x8];
    f32 mUnk294;  // 0x294
    f32 mUnk298;  // 0x298
    u8 mPad29C[0x4];
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x4];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x48];
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x4];
    u64 mUnk300;  // 0x300
    u32 mUnk308;  // 0x308
    u8 mPad30C[0x18];
    f32 mUnk324;  // 0x324
    u8 mPad328[0x8];
    u32 mUnk330;  // 0x330
    u8 mPad334[0x7C];
    u64 mUnk3B0;  // 0x3B0
    f32 mUnk3B8;  // 0x3B8
    f32 mUnk3BC;  // 0x3BC
    f32 mUnk3C0;  // 0x3C0
    u8 mPad3C4[0x30];
    f32 mUnk3F4;  // 0x3F4
    u32 mUnk3F8;  // 0x3F8
    u8 mPad3FC[0x64];
    u64 mUnk460;  // 0x460
};

u64 Init490134(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj490134* self, u8* a1);

// 0x7100490134
u64 Init490134(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj490134* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    f32 v0 = self->mUnk3F4;
    f32 m0;
    if (v0 > 0.0f) {
        f32 t0 = v0 - f0;  // cold
        self->mUnk3F4 = t0;  // cold
        m0 = t0;  // cold
    } else {
        m0 = v0;
    }
    u32 v1 = self->mUnk3F8;
    f32 m61;
    f32 m62;
    f32 m63;
    f32 m64;
    f32 m65;
    f32 m66;
    f32 m67;
    f32 m68;
    if (v1 != 0) {
        u64 v2 = self->mUnk30;  // warm 1
        f32 v3 = At<f32>(G_71013BEEAC, 0);  // warm 1
        f32 v4 = At<f32>((void*)v2, 0x640);  // warm 1
        f32 t1 = __builtin_fabsf(v4);  // warm 1
        f32 m39;  // warm 1
        f32 m40;  // warm 1
        f32 m41;  // warm 1
        f32 m42;  // warm 1
        f32 m43;  // warm 1
        f32 m44;  // warm 1
        f32 m45;  // warm 1
        f32 m46;  // warm 1
        if (t1 < v3) {  // warm 1
            m39 = v4;  // warm 1
            m40 = t1;  // warm 1
            m41 = v3;  // warm 1
            m42 = f3;  // warm 1
            m43 = f4;  // warm 1
            m44 = f5;  // warm 1
            m45 = f6;  // warm 1
            m46 = f7;  // warm 1
        } else {
            u32 v5 = At<u32>((void*)v2, 0x5F8);  // warm 2
            f32 m1;  // warm 2
            if (v5 == 0) {  // warm 2
                m1 = 0.0f;  // warm 2
            } else {
                u32 t2 = (u32)(v5 - 0x1u);  // warm 3
                u64 v6 = At<u64>((void*)v2, 0x600);  // warm 3
                u64 t3 = (u64)((u64)(s64)(s32)t2 * (u64)(s64)(s32)0x1Cu);  // warm 3
                u64 t4 = (u64)((u8*)v6) + t3;  // warm 3
                f32 v7 = At<f32>((void*)t4, 0x0);  // warm 3
                m1 = v7;  // warm 3
            }
            u64 v8 = self->mUnk460;  // warm 4
            f32 m17;  // warm 4
            f32 m18;  // warm 4
            f32 m19;  // warm 4
            f32 m20;  // warm 4
            f32 m21;  // warm 4
            f32 m22;  // warm 4
            f32 m23;  // warm 4
            f32 m24;  // warm 4
            if (v8 == 0) {  // warm 4
                m17 = v4;  // warm 4
                m18 = m1;  // warm 4
                m19 = v3;  // warm 4
                m20 = f3;  // warm 4
                m21 = f4;  // warm 4
                m22 = f5;  // warm 4
                m23 = f6;  // warm 4
                m24 = f7;  // warm 4
            } else {
                v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 5
                f32 v9 = At<f32>((void*)v2, 0x63C);  // warm 5
                v4f t6 = vsetq_lane_f32(v9, t5, 0);  // warm 5
                v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));  // warm 5
                v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));  // warm 5
                v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));  // warm 5
                v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));  // warm 5
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));  // warm 5
                f32 t12 = v4 * vgetq_lane_f32(t11, 0);  // warm 5
                f32 t13 = t12 + m1;  // warm 5
                f32 m11;  // warm 5
                u64 l2 = v8;  // warm 5
                u64 l3 = (u64)((u64)self + 0x3F8);  // warm 5
                for (;;) {  // warm 5
                    f32 v10 = At<f32>((void*)l2, 0x4);  // warm 5
                    f32 t14 = v10 + f0;  // warm 5
                    At<f32>((void*)l2, 0x4) = t14;  // warm 5
                    u64 m9;  // warm 5
                    f32 m5;  // warm 5
                    u64 m10;  // warm 5
                    if (t14 >= t13) {  // warm 5
                        At<u64>(frame, 0x80) = l3;  // warm 5
                        At<u64>(frame, 0x88) = l2;  // warm 5
                        new ((frame + 0x18)) Result(Fn_Init494404((u8*)self + 0x3F8, (frame + 0x80)));  // warm 5
                        u64 v11 = At<u64>(frame, 0x18);  // warm 5
                        u64 v12 = At<u64>(frame, 0x20);  // warm 5
                        m9 = v12;  // warm 5
                        m5 = 0.0f;  // warm 5
                        m10 = v11;  // warm 5
                        goto tail0;  // warm 5
                    } else {
                        u64 t15 = (u64)(((u64)((u64)l2 + 0xC) == (u64)((u64)l3 + 0x64)) ? (u64)((u64)l3 + 0x4) : (u64)((u64)l2 + 0xC));  // warm 6
                        u64 v13 = At<u64>((void*)l3, 0x70);  // warm 6
                        if ((u8*)v13 == (u8*)t15) {  // warm 6
                            m11 = t14;  // warm 6
                            break;
                        } else {
                            m9 = t15;  // warm 7
                            m5 = t14;  // warm 7
                            m10 = l3;  // warm 7
                            goto tail0;  // warm 7
                        }
                    }
                    tail0:;
                    {
                        if (m9 != 0) {  // warm 8
                            u64 nl2 = m9;  // warm 8
                            u64 nl3 = m10;  // warm 8
                            l2 = nl2;  // warm 8
                            l3 = nl3;  // warm 8
                            continue;
                        } else {
                            m11 = m5;  // warm 9
                            break;
                        }
                    }
                }
                m17 = m11;  // warm 10
                m18 = 0.0f;  // warm 10
                m19 = 0.0f;  // warm 10
                m20 = 0.0f;  // warm 10
                m21 = 0.0f;  // warm 10
                m22 = 0.0f;  // warm 10
                m23 = 0.0f;  // warm 10
                m24 = 0.0f;  // warm 10
            }
            m39 = m17;  // warm 11
            m40 = m18;  // warm 11
            m41 = m19;  // warm 11
            m42 = m20;  // warm 11
            m43 = m21;  // warm 11
            m44 = m22;  // warm 11
            m45 = m23;  // warm 11
            m46 = m24;  // warm 11
        }
        m61 = m39;  // warm 12
        m62 = m40;  // warm 12
        m63 = m41;  // warm 12
        m64 = m42;  // warm 12
        m65 = m43;  // warm 12
        m66 = m44;  // warm 12
        m67 = m45;  // warm 12
        m68 = m46;  // warm 12
    } else {
        m61 = m0;
        m62 = f1;
        m63 = f2;
        m64 = f3;
        m65 = f4;
        m66 = f5;
        m67 = f6;
        m68 = f7;
    }
    u32 v14 = self->mUnk268;
    f32 m295;
    f32 m299;
    f32 m300;
    f32 m301;
    f32 m302;
    f32 m303;
    f32 m304;
    if (v14 != 0x1u) {
        f32 m93;  // warm 13
        f32 m96;  // warm 13
        f32 m97;  // warm 13
        f32 m98;  // warm 13
        f32 m99;  // warm 13
        f32 m100;  // warm 13
        f32 m101;  // warm 13
        if (v14 != 0x2u) {  // warm 13
            m93 = m62;  // warm 13
            m96 = m63;  // warm 13
            m97 = m64;  // warm 13
            m98 = m65;  // warm 13
            m99 = m66;  // warm 13
            m100 = m67;  // warm 13
            m101 = m68;  // warm 13
        } else {
            new ((frame + 0x18)) Result(Fn_Get494358(self, a1, m61, m62, m63, m64, m65, m66, m67, m68));  // warm 14
            f32 v15 = At<f32>(frame, 0x24);  // warm 14
            f32 v16 = At<f32>(frame, 0x34);  // warm 14
            f32 v17 = At<f32>(frame, 0x44);  // warm 14
            Fn_71004942D8((u8*)self + 0xA8, 0x0, 0x0, v15, v16, v17, JUNK_S(3), JUNK_S(4), JUNK_S(5));  // warm 14
            f32 m84;  // warm 14
            f32 m85;  // warm 14
            f32 m86;  // warm 14
            f32 m87;  // warm 14
            f32 m88;  // warm 14
            f32 m89;  // warm 14
            f32 l4 = v16;  // warm 14
            f32 l5 = v17;  // warm 14
            f32 l6 = v15;  // warm 14
            for (;;) {  // warm 14
                Fn_7100490DF8(self, (u8*)self + 0xE8, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // warm 14
                f32 v18 = self->mUnk278;  // warm 14
                f32 t16 = l6 - v18;  // warm 14
                f32 v19 = self->mUnk288;  // warm 14
                f32 v20 = self->mUnk298;  // warm 14
                f32 t17 = l4 - v19;  // warm 14
                f32 v21 = self->mUnk274;  // warm 14
                f32 v22 = self->mUnk284;  // warm 14
                f32 t18 = l5 - v20;  // warm 14
                f32 v23 = self->mUnk294;  // warm 14
                f32 t19 = t17 * v22;  // warm 14
                f32 t20 = __builtin_elementwise_fma(t16, v21, t19);  // warm 14
                f32 t21 = __builtin_elementwise_fma(t18, v23, t20);  // warm 14
                if (t21 < 0.0f) {  // warm 14
                    m84 = t17;  // warm 14
                    m85 = t18;  // warm 14
                    m86 = v21;  // warm 14
                    m87 = v22;  // warm 14
                    m88 = v23;  // warm 14
                    m89 = t19;  // warm 14
                    break;
                } else {
                    u32 v24 = self->mUnk308;  // warm 15
                    u32 v25 = self->mUnk2F8;  // warm 15
                    u32 t22 = (u32)(v24 + 0x1u);  // warm 15
                    u32 t23 = (u32)(((s32)v25 < (s32)t22) ? v25 : v24 + 1);  // warm 15
                    u32 t24 = (u32)((((s64)(s32)v24 + (s64)(s32)0x1u) < 0) ? 0x0u : t23);  // warm 15
                    self->mUnk308 = t24;  // warm 15
                    new ((frame + 0x18)) Result(Fn_Get494358(self, a1, t21, t17, t18, v21, v22, v23, t19, 0.0f));  // warm 15
                    f32 v26 = At<f32>(frame, 0x24);  // warm 15
                    f32 v27 = At<f32>(frame, 0x34);  // warm 15
                    f32 v28 = At<f32>(frame, 0x44);  // warm 15
                    Fn_71004942D8((u8*)self + 0xA8, 0x0, 0x0, v26, v27, v28, JUNK_S(3), JUNK_S(4), JUNK_S(5));  // warm 15
                    f32 nl4 = v27;  // warm 15
                    f32 nl5 = v28;  // warm 15
                    f32 nl6 = v26;  // warm 15
                    l4 = nl4;  // warm 15
                    l5 = nl5;  // warm 15
                    l6 = nl6;  // warm 15
                    continue;
                }
            }
            m93 = m84;  // warm 16
            m96 = m85;  // warm 16
            m97 = m86;  // warm 16
            m98 = m87;  // warm 16
            m99 = m88;  // warm 16
            m100 = m89;  // warm 16
            m101 = 0.0f;  // warm 16
        }
        m295 = m93;  // warm 17
        m299 = m96;  // warm 17
        m300 = m97;  // warm 17
        m301 = m98;  // warm 17
        m302 = m99;  // warm 17
        m303 = m100;  // warm 17
        m304 = m101;  // warm 17
    } else {
        u32 v29 = self->mUnk2F8;
        f32 m117;
        f32 m118;
        f32 m119;
        f32 m120;
        f32 m121;
        f32 m122;
        f32 m123;
        f32 m124;
        if (v29 == 0) {
            u64 v30 = self->mUnk20;  // warm 18
            u64 v31 = At<u64>((void*)v30, 0x38);  // warm 18
            f32 v32 = At<f32>((void*)v31, 0xC);  // warm 18
            f32 v33 = At<f32>((void*)v31, 0x1C);  // warm 18
            f32 v34 = At<f32>((void*)v31, 0x2C);  // warm 18
            m117 = v32;  // warm 18
            m118 = v33;  // warm 18
            m119 = v34;  // warm 18
            m120 = m64;  // warm 18
            m121 = m65;  // warm 18
            m122 = m66;  // warm 18
            m123 = m67;  // warm 18
            m124 = m68;  // warm 18
        } else {
            u64 v35 = self->mUnk300;
            u32 t25 = (u32)(v29 - 0x1u);
            u64 t26 = (u64)((u8*)v35) + ((u64)(s32)t25 << 2);
            u32 v36 = At<u32>((void*)t26, 0x0);
            u32 v37 = self->mUnk90;
            u64 t27 = (u64)((u64)v37 & 0x1FFFFull);
            u64 t28 = (u64)((u64)a1 + (t27 << 4));
            u64 t29 = (u64)((u8*)t28) + 0x570160ull;
            u64 v38 = At<u64>((void*)t29, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x10);
            ((void (*)(u64, f32, f32, f32, f32, f32))v40)(v38, m61, m62, m63, m64, m65);
            u64 v41 = At<u64>((void*)v38, 0x260);
            u64 v42 = At<u64>((void*)v41, 0xF8);
            new ((frame + 0x18)) Result(Fn_NodeMatrixA7714(v42, (u64)v36));
            f32 v43 = At<f32>(frame, 0x24);
            f32 v44 = At<f32>(frame, 0x34);
            f32 v45 = At<f32>(frame, 0x44);
            m117 = v43;
            m118 = v44;
            m119 = v45;
            m120 = 0.0f;
            m121 = 0.0f;
            m122 = 0.0f;
            m123 = 0.0f;
            m124 = 0.0f;
        }
        u32 v46 = self->mUnkE8;
        if (!(v46 == 0)) {
            u64 v47 = self->mUnkD0;
            At<f32>((void*)v47, 0x0) = m117;
            At<f32>((void*)v47, 0x4) = m118;
            At<f32>((void*)v47, 0x8) = m119;
            u64 v48 = self->mUnkF0;
            At<f32>((void*)v48, 0x0) = m117;
            At<f32>((void*)v48, 0x4) = m118;
            At<f32>((void*)v48, 0x8) = m119;
            self->mUnk15C = 0xFFFFFFFF;
        }
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        Floats4f r8 = Fn_7100492E90((u8*)self + 0xE8, 0x0, (frame + 0x18), m117, m118, m119, m120, m121, m122, m123, m124);
        Floats4f r9 = Fn_7100341A94((u8*)self + 0xA8, (frame + 0x18), r8.f0, r8.f1, r8.f2, r8.f3);
        u64 v49 = (u64)(s32)At<u32>(frame, 0x18);
        if (!((u32)v49 == 0)) {
            u64 v50 = At<u64>(frame, 0x20);
            u64 t30 = (u64)(v49 + (v49 << 1));
            u64 t31 = (u64)(t30 << 2);
            u8* l8 = (u8*)(v50);
            u8* e7 = (u8*)((u64)(l8 + (t31)));
            for (;;) {
                At<u32>(l8, 0x4) = 0x0;
                u8* nl8 = l8 + 0xC;
                if ((u8*)e7 != (u8*)nl8) {
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        Fn_7100341A94((u8*)self + 0x188, (frame + 0x18), r9.f0, r9.f1, r9.f2, r9.f3);
        u64 v51 = At<u64>(frame, 0x20);
        if (v51 != 0) {
            HeapFree((void*)v51);  // warm 19
        }
        u32 v58 = self->mUnkE8;
        u64 m162;
        u64 m163;
        if (v58 == 0) {
            m162 = (u64)(u64)G_71013BFA7C;  // warm 22
            m163 = (u64)(u64)G_71013BFA7C;  // warm 22
        } else {
            u32 v59 = (u32)self->mUnkB0;
            u64 v60 = self->mUnkF0;
            u32 t38 = (u32)((v58 != 0x1u) ? 1 : 0);
            u32 t39 = (u32)(0x1u - v58);
            u32 t40 = (u32)((v58 <= 0x1u) ? t39 : 0x0u + 1);
            u32 t41 = (u32)(((u32)(v59 & 0x1u) == 0) ? t38 : t40);
            u64 t42 = (u64)(v60 + (u64)(u64)(u32)t41 * (u64)(u64)(u32)0xCu);
            m162 = v60;
            m163 = t42;
        }
        f32 v61 = At<f32>((void*)m162, 0x0);
        f32 v62 = At<f32>((void*)m162, 0x4);
        f32 v63 = At<f32>((void*)m163, 0x0);
        f32 v64 = At<f32>((void*)m163, 0x4);
        f32 t43 = v62 - v64;
        f32 v65 = At<f32>((void*)m163, 0x8);
        f32 t44 = v61 - v63;
        f32 v66 = At<f32>((void*)m162, 0x8);
        f32 t45 = t43 * t43;
        f32 t46 = v66 - v65;
        At<f32>(frame, 0x18) = t44;
        At<f32>(frame, 0x1C) = t43;
        f32 t47 = __builtin_elementwise_fma(t44, t44, t45);
        f32 t48 = __builtin_elementwise_fma(t46, t46, t47);
        At<f32>(frame, 0x20) = t46;
        f32 m276;
        f32 m280;
        f32 m281;
        f32 m282;
        f32 m283;
        if (!(t48 < 25.0f)) {
            f32 m186;  // warm 23
            f32 m190;  // warm 23
            f32 m191;  // warm 23
            f32 m192;  // warm 23
            f32 m193;  // warm 23
            f32 m257;  // warm 23
            f32 m261;  // warm 23
            f32 m262;  // warm 23
            f32 m263;  // warm 23
            f32 m264;  // warm 23
            if (t48 > 225.0f) {  // warm 23
                m186 = 225.0f;  // warm 23
                m190 = t46;  // warm 23
                m191 = v65;  // warm 23
                m192 = t45;  // warm 23
                m193 = 0.0f;  // warm 23
                goto tail2;  // warm 23
            }
            {
                u64 r12 = Fn_CanNormalizeVec((frame + 0x18));  // warm 24
                f32 m174;  // warm 24
                f32 m178;  // warm 24
                f32 m179;  // warm 24
                f32 m180;  // warm 24
                f32 m181;  // warm 24
                if ((((u32)r12 >> 0) & 1) == 0) {  // warm 24
                    m174 = 0.0f;  // warm 24
                    m178 = 0.0f;  // warm 24
                    m179 = v65;  // warm 24
                    m180 = 0.0f;  // warm 24
                    m181 = 0.0f;  // warm 24
                } else {
                    u32 v67 = self->mUnkE8;  // warm 25
                    u64 m171;  // warm 25
                    u64 m172;  // warm 25
                    if (v67 == 0) {  // warm 25
                        m171 = (u64)(u64)G_71013BFA7C;  // warm 25
                        m172 = (u64)(u64)G_71013BFA7C;  // warm 25
                    } else {
                        u32 v68 = (u32)self->mUnkB0;  // warm 26
                        u32 m164;  // warm 26
                        u64 m167;  // warm 26
                        u64 m166;  // warm 26
                        if (((v68 >> 0) & 1) == 0) {  // warm 26
                            u64 v69 = self->mUnkF0;  // warm 26
                            u32 t49 = (u32)(v67 - 0x1u);  // warm 26
                            u32 t50 = (u32)((v67 != 0x1u) ? 1 : 0);  // warm 26
                            u64 t51 = (u64)(v69 + (u64)(u64)(u32)t50 * (u64)(u64)(u32)0xCu);  // warm 26
                            u32 t52 = (u32)((t49 < 0x2u) ? t49 : 0x2u);  // warm 26
                            m164 = t52;  // warm 26
                            m167 = v69;  // warm 26
                            m166 = t51;  // warm 26
                        } else {
                            u64 v70 = self->mUnkF0;  // warm 27
                            u32 t53 = (u32)(0x1u - v67);  // warm 27
                            u32 t54 = (u32)((v67 <= 0x1u) ? t53 : 0x0u + 1);  // warm 27
                            u64 t55 = (u64)(v70 + (u64)(u64)(u32)t54 * (u64)(u64)(u32)0xCu);  // warm 27
                            u32 t56 = (u32)(v67 == 0 ? 0 : 0x2u / v67);  // warm 27
                            u32 t57 = (u32)(0x2u - t56 * v67);  // warm 27
                            m164 = t57;  // warm 27
                            m167 = v70;  // warm 27
                            m166 = t55;  // warm 27
                        }
                        u64 t58 = (u64)(m167 + (u64)(u64)(u32)m164 * (u64)(u64)(u32)0xCu);  // warm 28
                        m171 = m166;  // warm 28
                        m172 = t58;  // warm 28
                    }
                    f32 v71 = At<f32>((void*)m171, 0x0);  // warm 29
                    f32 v72 = At<f32>((void*)m171, 0x4);  // warm 29
                    f32 v73 = At<f32>((void*)m172, 0x0);  // warm 29
                    f32 v74 = At<f32>((void*)m172, 0x4);  // warm 29
                    f32 t59 = v72 - v74;  // warm 29
                    f32 v75 = At<f32>((void*)m171, 0x8);  // warm 29
                    f32 v76 = At<f32>((void*)m172, 0x8);  // warm 29
                    f32 t60 = v71 - v73;  // warm 29
                    At<f32>(frame, 0x80) = t60;  // warm 29
                    At<f32>(frame, 0x84) = t59;  // warm 29
                    f32 t61 = v75 - v76;  // warm 29
                    At<f32>(frame, 0x88) = t61;  // warm 29
                    Pair2 p13 = ((Pair2 (*)(void*, u64))Fn_CanNormalizeVec)((frame + 0x80), 0x0);  // warm 29
                    u64 r13 = p13.x;  // warm 29
                    u64 y13 = p13.y;  // warm 29
                    if ((((u32)r13 >> 0) & 1) == 0) {  // warm 29
                        m186 = 0.0f;  // warm 29
                        m190 = 0.0f;  // warm 29
                        m191 = v74;  // warm 29
                        m192 = 0.0f;  // warm 29
                        m193 = v76;  // warm 29
                        goto tail2;  // warm 29
                    }
                    u64 v77 = self->mUnk30;  // warm 30
                    f32 v78 = At<f32>((void*)v77, 0x624);  // warm 30
                    f32 v79 = At<f32>(G_71013BED94, 0);  // warm 30
                    [[gnu::nodebug]] f32 t62 = v78 * v79;  // warm 30
                    f32 v80 = At<f32>(G_71013BE478, 0);  // warm 30
                    [[gnu::nodebug]] f32 t63 = t62 * v80;  // warm 30
                    f32 r14 = Fn_FastCos66BB40(t63);  // warm 30
                    Floats3f r15 = Fn_Normalized((frame + 0x18));  // warm 30
                    Floats4f r16 = ((Floats4f (*)(void*))Fn_Normalized)((frame + 0x80));  // warm 30
                    u64 xj16_1 = JUNK_X(1);  // warm 30
                    f32 t64 = r15.f1 * r16.f1;  // warm 30
                    f32 t65 = __builtin_elementwise_fma(r15.f0, r16.f0, t64);  // warm 30
                    f32 t66 = __builtin_elementwise_fma(r15.f2, r16.f2, t65);  // warm 30
                    if (!(t66 < r14)) {  // warm 30
                        m186 = r16.f1;  // warm 30
                        m190 = r16.f2;  // warm 30
                        m191 = r16.f3;  // warm 30
                        m192 = t64;  // warm 30
                        m193 = v76;  // warm 30
                        goto tail2;  // warm 30
                    }
                    m174 = r16.f1;  // warm 31
                    m178 = r16.f2;  // warm 31
                    m179 = r16.f3;  // warm 31
                    m180 = t64;  // warm 31
                    m181 = v76;  // warm 31
                }
                m257 = m174;  // warm 32
                m261 = m178;  // warm 32
                m262 = m179;  // warm 32
                m263 = m180;  // warm 32
                m264 = m181;  // warm 32
                goto tail4;  // warm 32
            }
            tail2:;
            {
                u64 v81 = self->mUnk30;  // warm 33
                u32 v82 = (u32)At<u8>((void*)v81, 0x64C);  // warm 33
                f32 m205;  // warm 33
                f32 m206;  // warm 33
                f32 m207;  // warm 33
                if (v82 == 0) {  // warm 33
                    m205 = m191;  // warm 33
                    m206 = m192;  // warm 33
                    m207 = m193;  // warm 33
                } else {
                    u32 v83 = self->mUnk2A0;  // warm 34
                    f32 v84 = self->mUnk3C0;  // warm 34
                    u32 t67 = (u32)(v83 - 0x1u);  // warm 34
                    self->mUnk2A0 = t67;  // warm 34
                    Floats4f r17 = Fn_EvaluateCurveAt((u8*)v81 + 0x218, 0x0, v84, m186, m190, m191, m192, m193);  // warm 34
                    f32 v85 = self->mUnk3BC;  // warm 34
                    u64 v86 = self->mUnk2A8;  // warm 34
                    At<f32>(frame, 0x18) = v85;  // warm 34
                    At<f32>(frame, 0x1C) = r17.f0;  // warm 34
                    Floats4f r18 = Fn_Init490E74((u8*)self + 0x2A0, v86, (frame + 0x18), r17.f0, v85, r17.f2, r17.f3);  // warm 34
                    u64 xj18_1 = JUNK_X(1);  // warm 34
                    m205 = r18.f3;  // warm 34
                    m206 = 0.0f;  // warm 34
                    m207 = 0.0f;  // warm 34
                }
                Floats3f r19 = Fn_Init491220((u8*)self + 0xA8);  // warm 35
                Floats4f r20 = Fn_7100490DF8(self, (u8*)self + 0xE8, r19.f0, r19.f1, r19.f2, m205, m206, m207);  // warm 35
                u64 v87 = (u64)(s32)self->mUnk330;  // warm 35
                f32 m245;  // warm 35
                f32 m246;  // warm 35
                f32 m247;  // warm 35
                if ((u32)v87 == 0) {  // warm 35
                    m245 = r20.f1;  // warm 35
                    m246 = r20.f2;  // warm 35
                    m247 = r20.f3;  // warm 35
                } else {
                    u64 v88 = self->mUnk3B0;  // warm 36
                    u64 t68 = (u64)(v88 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0xCu);  // warm 36
                    u64 l9 = (u64)((u64)v88 + 0x4);  // warm 36
                    for (;;) {  // warm 36
                        u32 v89 = self->mUnk1C8;  // warm 36
                        u32 t69 = (u32)(v89 - 0x1u);  // warm 36
                        u32 v90 = At<u32>((void*)l9, -0x4);  // warm 36
                        u32 t70 = (u32)(v90 + 0x1u);  // warm 36
                        u32 t71 = (u32)((t70 >= t69) ? t69 : v90 + 1);  // warm 36
                        At<u32>((void*)l9, -0x4) = t71;  // warm 36
                        u32 v91 = (u32)At<u8>((void*)l9, 0x4);  // warm 36
                        if (!(v91 == 0)) {  // warm 36
                            u32 v92 = At<u32>((void*)l9, 0x0);  // warm 36
                            u32 t72 = (u32)(v92 + 0x1u);  // warm 36
                            At<u32>((void*)l9, 0x0) = t72;  // warm 36
                        }
                        if ((u8*)t68 != (u8*)((u64)l9 + 0x8)) {  // warm 37
                            l9 = (u64)((u64)l9 + 0xC);  // warm 37
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v93 = self->mUnk330;  // warm 38
                    f32 m233;  // warm 38
                    f32 m234;  // warm 38
                    f32 m235;  // warm 38
                    if (v93 == 0) {  // warm 38
                        m233 = r20.f1;  // warm 38
                        m234 = r20.f2;  // warm 38
                        m235 = r20.f3;  // warm 38
                    } else {
                        u64 v94 = self->mUnk3B0;  // warm 39
                        u32 v95 = self->mUnk1C8;  // warm 39
                        u32 v96 = At<u32>((void*)v94, 0x4);  // warm 39
                        f32 m221;  // warm 39
                        f32 m222;  // warm 39
                        f32 m223;  // warm 39
                        if (v96 < v95) {  // warm 39
                            m221 = r20.f1;  // warm 39
                            m222 = r20.f2;  // warm 39
                            m223 = r20.f3;  // warm 39
                        } else {
                            Floats4f r21 = Fn_Init4941F8((u8*)self + 0x330, v94, (u8*)v94 + 0xC);  // warm 40
                            m221 = r21.f1;  // warm 40
                            m222 = r21.f2;  // warm 40
                            m223 = r21.f3;  // warm 40
                        }
                        m233 = m221;  // warm 41
                        m234 = m222;  // warm 41
                        m235 = m223;  // warm 41
                    }
                    m245 = m233;  // warm 42
                    m246 = m234;  // warm 42
                    m247 = m235;  // warm 42
                }
                m257 = m245;  // warm 43
                m261 = m246;  // warm 43
                m262 = m247;  // warm 43
                m263 = 0.0f;  // warm 43
                m264 = 0.0f;  // warm 43
            }
            tail4:;
            m276 = m257;  // warm 44
            m280 = m261;  // warm 44
            m281 = m262;  // warm 44
            m282 = m263;  // warm 44
            m283 = m264;  // warm 44
        } else {
            m276 = 25.0f;
            m280 = t46;
            m281 = v65;
            m282 = t45;
            m283 = 0.0f;
        }
        m295 = m276;
        m299 = m280;
        m300 = m281;
        m301 = m282;
        m302 = m283;
        m303 = 0.0f;
        m304 = 0.0f;
    }
    Floats4f r22 = Fn_7100491320(self, a1, f0, m295, m299, m300, m301, m302, m303, m304);
    u64 xj22_0 = JUNK_X(0);
    At<u64>(frame, 0xA8) = 0x0;
    At<void*>(frame, 0x28) = (frame + 0x80);
    u64 v97 = self->mUnk10;
    u64 v98 = At<u64>((void*)v97, 0x58);
    u64 v99 = (u64)(s32)At<u32>((void*)v97, 0x50);
    At<u32>(frame, 0xB0) = 0xD855B36E;
    At<u64>(frame, 0xB8) = 0x0;
    At<u8>(frame, 0x48) = 0x0;
    At<u32>(frame, 0x50) = 0xFFFFFFFF;
    At<u32>(frame, 0x78) = 0xFFFFFFFF;
    At<void*>(frame, 0x90) = self;
    At<void*>(frame, 0x98) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<void*>(frame, 0x80) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x88) = (u8*)v97 + 0x40;
    u32 v100 = At<u32>(G_7101A9849C, 0);
    At<u32>(frame, 0xA0) = v100;
    u64 t73 = (u64)(v98 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x18) = v98;
    At<u64>(frame, 0x20) = t73;
    f32 m373;
    f32 m374;
    f32 m375;
    f32 m376;
    u64 m377;
    if ((u32)v99 == 0) {
        m373 = r22.f0;
        m374 = r22.f1;
        m375 = r22.f2;
        m376 = r22.f3;
        m377 = xj22_0;
    } else {
        Floats4f r23 = Fn_7100085A70((frame + 0x80), (frame + 0x18), t73, (frame + 0x30), r22.f0, r22.f1, r22.f2, r22.f3);
        u64 xj23_0 = JUNK_X(0);
        u64 v101 = At<u64>(frame, 0x18);
        u64 v102 = At<u64>(frame, 0x20);
        f32 m363;
        f32 m364;
        f32 m365;
        f32 m366;
        u64 m367;
        if ((u8*)v102 == (u8*)v101) {
            m363 = r23.f0;
            m364 = r23.f1;
            m365 = r23.f2;
            m366 = r23.f3;
            m367 = xj23_0;
        } else {
            u32 v103 = At<u32>(frame, 0x78);
            f32 m353;
            f32 m354;
            f32 m355;
            f32 m356;
            u64 m357;
            if ((u32)(v103 + 0x1u) == 0) {
                m353 = r23.f0;
                m354 = r23.f1;
                m355 = r23.f2;
                m356 = r23.f3;
                m357 = xj23_0;
            } else {
                u64 t74 = (u64)((u64)v103 & 0x1FFFFull);
                u64 t76 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t74];
                u64 v104 = At<u64>((void*)t76, 0x0);
                f32 m344;
                f32 m345;
                f32 m346;
                f32 m347;
                u64 m348;
                if (v104 == 0) {
                    m344 = r23.f0;
                    m345 = r23.f1;
                    m346 = r23.f2;
                    m347 = r23.f3;
                    m348 = xj23_0;
                } else {
                    u32 v105 = At<u32>((void*)v104, 0x18);
                    f32 m335;
                    f32 m336;
                    f32 m337;
                    f32 m338;
                    u64 m339;
                    if (v105 != v103) {
                        m335 = r23.f0;
                        m336 = r23.f1;
                        m337 = r23.f2;
                        m338 = r23.f3;
                        m339 = xj23_0;
                    } else {
                        u32 v106 = (u32)At<u8>((void*)v104, 0x1C);
                        u32 t77 = (u32)(v106 & 0x6u);
                        f32 m326;
                        f32 m327;
                        f32 m328;
                        f32 m329;
                        u64 m330;
                        if (t77 != 0x2u) {
                            m326 = r23.f0;
                            m327 = r23.f1;
                            m328 = r23.f2;
                            m329 = r23.f3;
                            m330 = xj23_0;
                        } else {
                            u64 v107 = At<u64>((void*)v104, 0x0);
                            u64 v108 = At<u64>((void*)v107, 0x10);
                            u64 r24 = ((u64 (*)(u64))v108)(v104);
                            u64 m323;
                            if ((u32)r24 != 0xD855B36Eu) {
                                m323 = r24;
                            } else {
                                u32 v109 = self->mUnk9C;
                                u64 t78 = (u64)((u64)v109 & 0x1FFFFull);
                                u64 t80 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t78];
                                u64 v110 = At<u64>((void*)t80, 0x0);
                                u64 v111 = At<u64>((void*)v110, 0x0);
                                u64 v112 = At<u64>((void*)v111, 0x10);
                                Floats4f r25 = ((Floats4f (*)(u64))v112)(v110);
                                f32 v113 = At<f32>((void*)v110, 0x444);
                                u64 r26 = Fn_710018523C(v104, a1, v113, r25.f1, r25.f2, r25.f3);
                                m323 = r26;
                            }
                            m326 = 0.0f;
                            m327 = 0.0f;
                            m328 = 0.0f;
                            m329 = 0.0f;
                            m330 = m323;
                        }
                        m335 = m326;
                        m336 = m327;
                        m337 = m328;
                        m338 = m329;
                        m339 = m330;
                    }
                    m344 = m335;
                    m345 = m336;
                    m346 = m337;
                    m347 = m338;
                    m348 = m339;
                }
                m353 = m344;
                m354 = m345;
                m355 = m346;
                m356 = m347;
                m357 = m348;
            }
            m363 = m353;
            m364 = m354;
            m365 = m355;
            m366 = m356;
            m367 = m357;
        }
        m373 = m363;
        m374 = m364;
        m375 = m365;
        m376 = m366;
        m377 = m367;
    }
    u64 v114 = self->mUnk10;
    At<void*>(frame, 0x28) = (frame + 0x80);
    u32 v115 = At<u32>(G_7101A984A0, 0);
    At<u64>(frame, 0xA8) = 0x0;
    At<void*>(frame, 0x90) = self;
    At<void*>(frame, 0x98) = (u8*)a1 + 0x38;
    u64 v116 = At<u64>((void*)v114, 0x58);
    u64 v117 = (u64)(s32)At<u32>((void*)v114, 0x50);
    At<u32>(frame, 0xB0) = 0xD855B36E;
    At<u64>(frame, 0xB8) = 0x0;
    At<u8>(frame, 0x48) = 0x0;
    At<u32>(frame, 0x50) = 0xFFFFFFFF;
    At<u32>(frame, 0xA0) = v115;
    At<u32>(frame, 0x78) = 0xFFFFFFFF;
    At<void*>(frame, 0x80) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x88) = (u8*)v114 + 0x40;
    u64 t81 = (u64)(v116 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x18) = v116;
    At<u64>(frame, 0x20) = t81;
    u64 m443;
    if ((u32)v117 == 0) {
        m443 = m377;
    } else {
        u64 r27 = ((u64 (*)(void*, void*, u64, void*))Fn_7100085A70)((frame + 0x80), (frame + 0x18), t81, (frame + 0x30));
        u64 v118 = At<u64>(frame, 0x18);
        u64 v119 = At<u64>(frame, 0x20);
        u64 m433;
        if ((u8*)v119 == (u8*)v118) {
            m433 = r27;
        } else {
            u32 v120 = At<u32>(frame, 0x78);
            u64 m423;
            if ((u32)(v120 + 0x1u) == 0) {
                m423 = r27;
            } else {
                u64 t82 = (u64)((u64)v120 & 0x1FFFFull);
                u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];
                u64 v121 = At<u64>((void*)t84, 0x0);
                u64 m414;
                if (v121 == 0) {
                    m414 = r27;
                } else {
                    u32 v122 = At<u32>((void*)v121, 0x18);
                    u64 m405;
                    if (v122 != v120) {
                        m405 = r27;
                    } else {
                        u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
                        u32 t85 = (u32)(v123 & 0x6u);
                        u64 m396;
                        if (t85 != 0x2u) {
                            m396 = r27;
                        } else {
                            u64 v124 = At<u64>((void*)v121, 0x0);
                            u64 v125 = At<u64>((void*)v124, 0x10);
                            u64 r28 = ((u64 (*)(u64))v125)(v121);
                            u64 m389;
                            if ((u32)r28 != 0xD855B36Eu) {
                                m389 = r28;
                            } else {
                                u32 v126 = self->mUnk90;
                                u64 t86 = (u64)((u64)v126 & 0x1FFFFull);
                                u64 t88 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t86];
                                u64 v127 = At<u64>((void*)t88, 0x0);
                                u64 v128 = At<u64>((void*)v127, 0x0);
                                u64 v129 = At<u64>((void*)v128, 0x10);
                                Floats4f r29 = ((Floats4f (*)(u64))v129)(v127);
                                u64 r30 = Fn_7100490D3C(v127);
                                f32 v130 = At<f32>((void*)r30, 0x24);
                                f32 v131 = self->mUnk324;
                                f32 t89 = v130 * v131;
                                u64 r31 = Fn_710018523C(v121, a1, t89, v131, r29.f2, r29.f3);
                                m389 = r31;
                            }
                            m396 = m389;
                        }
                        m405 = m396;
                    }
                    m414 = m405;
                }
                m423 = m414;
            }
            m433 = m423;
        }
        m443 = m433;
    }
    u64 t90 = (u64)(a1) + 0x6F0268ull;
    u64 v132 = At<u64>((void*)t90, 0x0);
    u64 v133 = At<u64>((void*)v132, 0x20);
    u64 m601;
    if (v133 == 0) {
        m601 = m443;
    } else {
        u64 v134 = At<u64>((void*)v133, 0x38);
        u32 v135 = self->mUnk238;
        f32 v136 = self->mUnk3B8;
        At<u32>(frame, 0x84) = 0x0;
        f32 v137 = At<f32>((void*)v134, 0x3C);
        f32 v138 = At<f32>((void*)v134, 0x44);
        At<f32>(frame, 0x80) = v137;
        At<u64>(frame, 0x18) = 0x3F800000BF800000;
        At<u64>(frame, 0x20) = 0x3F800000;
        u32 v139 = self->mUnk1C8;
        At<f32>(frame, 0x88) = v138;
        u32 t91 = (u32)(v139 - 0x1u);
        f32 m452;
        u64 m456;
        if (v135 == 0x3u) {
            f32 r32 = Fn_71001A11A0((u8*)self + 0x188, (frame + 0x80), 0x0, (u64)t91, (frame + 0x18), v136);  // warm 45
            u64 xj32_0 = JUNK_X(0);  // warm 45
            m452 = r32;  // warm 45
            m456 = xj32_0;  // warm 45
        } else {
            f32 r33 = Fn_710009D860((u8*)self + 0x188, (frame + 0x80), 0x0, (u64)t91, (frame + 0x18), v136);
            u64 xj33_0 = JUNK_X(0);
            m452 = r33;
            m456 = xj33_0;
        }
        u64 v140 = self->mUnk30;
        self->mUnk3B8 = m452;
        u32 v141 = At<u32>((void*)v140, 0x258);
        f32 m458;
        if (v141 == 0) {
            m458 = 0.0f;  // warm 46
        } else {
            u32 t92 = (u32)(v141 - 0x1u);
            u64 v142 = At<u64>((void*)v140, 0x260);
            u64 t93 = (u64)((u64)(s64)(s32)t92 * (u64)(s64)(s32)0x1Cu);
            u64 t94 = (u64)((u8*)v142) + t93;
            f32 v143 = At<f32>((void*)t94, 0x0);
            m458 = v143;
        }
        u64 v144 = (u64)(s32)self->mUnk330;
        u64 m576;
        if ((u32)v144 == 0) {
            m576 = m456;
        } else {
            u64 t95 = (u64)(v144 + (v144 << 1));
            f32 t96 = m458 * m458;
            u64 v145 = self->mUnk3B0;
            v4f t97 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 t98 = (u64)(t95 << 2);
            f32 v146 = At<f32>(G_71013BE960, 0);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t97), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t97), 1);
            u64 m555;
            u64 l11 = m456;
            u64 l12 = t98;
            u64 l13 = (u64)((u64)v145 + 0x4);
            for (;;) {
                u32 v147 = At<u32>((void*)l13, -0x4);
                u32 v148 = (u32)self->mUnk190;
                u32 v149 = self->mUnk1C8;
                u64 m466;
                u64 m465;
                u32 m462;
                if (((v148 >> 0) & 1) == 0) {
                    u32 t99 = (u32)(v149 - 0x1u);
                    u32 v150 = At<u32>((void*)l13, 0x0);
                    u32 t100 = (u32)((t99 < v147) ? t99 : v147);
                    u64 v151 = self->mUnk1E0;
                    u32 t101 = (u32)((t99 < v150) ? t99 : v150);
                    u64 t102 = (u64)(v151 + ((u64)(u32)t100 << 2));
                    m466 = t102;
                    m465 = v151;
                    m462 = t101;
                } else {
                    u32 t103 = (u32)(v149 == 0 ? 0 : v147 / v149);
                    u32 v152 = At<u32>((void*)l13, 0x0);
                    u32 t104 = (u32)(v147 - t103 * v149);
                    u64 v153 = self->mUnk1E0;
                    u64 t105 = (u64)(v153 + ((u64)(u32)t104 << 2));
                    u32 t106 = (u32)(v149 == 0 ? 0 : v152 / v149);
                    u32 t107 = (u32)(v152 - t106 * v149);
                    m466 = t105;
                    m465 = v153;
                    m462 = t107;
                }
                f32 v154 = At<f32>((void*)m466, 0x0);
                f32 v155 = self->mUnk3B8;
                u64 t108 = (u64)((u8*)m465) + ((u64)(u32)m462 << 2);
                f32 v156 = At<f32>((void*)t108, 0x0);
                u64 m540;
                if (!(v155 <= v154)) {
                    goto tail5;
                }
                {
                    f32 m468;
                    f32 m469;
                    f32 m470;
                    u64 m477;
                    if (v155 >= v156) {
                        Floats4f r34 = Fn_710009BEF8((u8*)self + 0x188, v155);
                        f32 t109 = v137 - r34.f0;
                        f32 t110 = 0.0f - r34.f1;
                        At<f32>(frame, 0x18) = t109;
                        At<f32>(frame, 0x1C) = t110;
                        f32 t111 = v138 - r34.f2;
                        At<f32>(frame, 0x20) = t111;
                        m468 = t110;
                        m469 = r34.f2;
                        m470 = r34.f3;
                        goto tail6;
                    } else {
                        goto tail5;
                    }
                    tail6:;
                    {
                        u64 r35 = Fn_Init490F08(self, a1, (frame + 0x18), f0, m468, m469, m470);
                        m477 = r35;
                    }
                    m540 = m477;
                    goto tail8;
                }
                tail5:;
                {
                    f32 m499;
                    f32 m498;
                    f32 m496;
                    f32 m495;
                    u64 m504;
                    u64 m525;
                    if (!(!(v155 > v154))) {
                        At<u32>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u32>(frame, 0xD8) = 0x0;
                        At<u64>(frame, 0xD0) = 0x0;
                        u64 r37 = Fn_710032A650((u8*)self + 0x188, (frame + 0x18), (frame + 0xD0), v154);
                        f32 v163 = At<f32>(frame, 0x18);
                        f32 v164 = At<f32>(frame, 0x1C);
                        f32 t141 = 0.0f - v164;
                        f32 t142 = v137 - v163;
                        f32 v165 = At<f32>(frame, 0x20);
                        u32 t143 = __builtin_bit_cast(u32, t142);
                        f32 t144 = v138 - v165;
                        f32 m491;
                        v4f m492;
                        f32 m493;
                        if ((u32)(0x7F800000u & (u32)~t143) == 0) {
                            goto tail13;  // warm 47
                        }
                        {
                            u32 t145 = __builtin_bit_cast(u32, t141);
                            if ((u32)(0x7F800000u & (u32)~t145) == 0) {
                                goto tail13;  // warm 48
                            }
                            u32 t146 = __builtin_bit_cast(u32, t144);
                            if ((u32)(0x7F800000u & (u32)~t146) == 0) {
                                goto tail13;  // warm 49
                            }
                            f32 t147 = t141 * t141;
                            f32 t148 = __builtin_elementwise_fma(t142, t142, t147);
                            f32 t149 = __builtin_elementwise_fma(t144, t144, t148);
                            f32 m487;
                            v4f m488;
                            f32 m489;
                            if (!(t149 >= v146)) {
                                m487 = 0.0f;
                                m488 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m489 = 0.0f;
                            } else {
                                f64 t150 = __builtin_bit_cast(f64, (u64)t146);
                                v4f t151 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 1);
                                v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                                v4f t153 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t151), 1));
                                v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t155 = vcombine_f32(vget_low_f32(vaddq_f32(t154, t152)), vdup_n_f32(0));
                                v4f t156 = vcombine_f32(vpadd_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
                                v4f t157 = vcombine_f32(vrsqrte_f32(vget_low_f32(t156)), vdup_n_f32(0));
                                v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
                                v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
                                v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
                                v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
                                v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t161)), vdup_n_f32(0));
                                v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
                                v4f t164 = vmulxq_laneq_f32(t153, t163, 0);
                                f32 t165 = vgetq_lane_f32(t164, 2);
                                f32 t166 = vgetq_lane_f32(t164, 1);
                                m487 = t166;
                                m488 = t164;
                                m489 = t165;
                            }
                            m491 = m487;
                            m492 = m488;
                            m493 = m489;
                            goto tail15;
                        }
                        tail13:;
                        {
                            m491 = 0.0f;
                            m492 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m493 = 0.0f;
                        }
                        tail15:;
                        f32 v166 = At<f32>(frame, 0xD0);
                        f32 v167 = At<f32>(frame, 0xD4);
                        f32 t167 = m491 * v167;
                        f32 t168 = __builtin_elementwise_fma(vgetq_lane_f32(m492, 0), v166, t167);
                        f32 v168 = At<f32>(frame, 0xD8);
                        f32 t169 = __builtin_elementwise_fma(m493, v168, t168);
                        m499 = t169;
                        m498 = t142;
                        m496 = t141;
                        m495 = t144;
                        m504 = r37;
                        goto tail9;
                    }
                    {
                        if (!(!(v155 < v156))) {
                            At<u32>(frame, 0x20) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            At<u32>(frame, 0xD8) = 0x0;
                            At<u64>(frame, 0xD0) = 0x0;
                            u64 r36 = Fn_710032A650((u8*)self + 0x188, (frame + 0x18), (frame + 0xD0), v156);
                            f32 v157 = At<f32>(frame, 0x18);
                            f32 v158 = At<f32>(frame, 0x1C);
                            f32 t112 = 0.0f - v158;
                            f32 t113 = v137 - v157;
                            f32 v159 = At<f32>(frame, 0x20);
                            u32 t114 = __builtin_bit_cast(u32, t113);
                            f32 t115 = v138 - v159;
                            f32 m483;
                            v4f m484;
                            f32 m485;
                            if ((u32)(0x7F800000u & (u32)~t114) == 0) {
                                goto tail10;  // warm 50
                            }
                            {
                                u32 t116 = __builtin_bit_cast(u32, t112);
                                if ((u32)(0x7F800000u & (u32)~t116) == 0) {
                                    goto tail10;  // warm 51
                                }
                                u32 t117 = __builtin_bit_cast(u32, t115);
                                if ((u32)(0x7F800000u & (u32)~t117) == 0) {
                                    goto tail10;  // warm 52
                                }
                                f32 t118 = t112 * t112;
                                f32 t119 = __builtin_elementwise_fma(t113, t113, t118);
                                f32 t120 = __builtin_elementwise_fma(t115, t115, t119);
                                f32 m479;
                                v4f m480;
                                f32 m481;
                                if (!(t120 >= v146)) {
                                    m479 = 0.0f;
                                    m480 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m481 = 0.0f;
                                } else {
                                    f64 t121 = __builtin_bit_cast(f64, (u64)t117);
                                    v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 1);
                                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                                    v4f t124 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t122), 1));
                                    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t126 = vcombine_f32(vget_low_f32(vaddq_f32(t125, t123)), vdup_n_f32(0));
                                    v4f t127 = vcombine_f32(vpadd_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                                    v4f t128 = vcombine_f32(vrsqrte_f32(vget_low_f32(t127)), vdup_n_f32(0));
                                    v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
                                    v4f t130 = vcombine_f32(vrsqrts_f32(vget_low_f32(t127), vget_low_f32(t129)), vdup_n_f32(0));
                                    v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
                                    v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
                                    v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t127), vget_low_f32(t132)), vdup_n_f32(0));
                                    v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                                    v4f t135 = vmulxq_laneq_f32(t124, t134, 0);
                                    f32 t136 = vgetq_lane_f32(t135, 2);
                                    f32 t137 = vgetq_lane_f32(t135, 1);
                                    m479 = t137;
                                    m480 = t135;
                                    m481 = t136;
                                }
                                m483 = m479;
                                m484 = m480;
                                m485 = m481;
                                goto tail12;
                            }
                            tail10:;
                            {
                                m483 = 0.0f;
                                m484 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m485 = 0.0f;
                            }
                            tail12:;
                            f32 v160 = At<f32>(frame, 0xD0);
                            f32 v161 = At<f32>(frame, 0xD4);
                            f32 t138 = -(v161 * m483);
                            f32 v162 = At<f32>(frame, 0xD8);
                            f32 t139 = __builtin_elementwise_fma(-(vgetq_lane_f32(m484, 0)), v160, t138);
                            f32 t140 = __builtin_elementwise_fma(-(m485), v162, t139);
                            m499 = t140;
                            m498 = t113;
                            m496 = t112;
                            m495 = t115;
                            m504 = r36;
                            goto tail9;
                        }
                        m525 = l11;
                        goto tail16;
                    }
                    tail9:;
                    {
                        u64 v169 = self->mUnk30;
                        f32 t170 = (m499 >= 0.0f) ? m499 : 0.0f;
                        f32 v170 = At<f32>((void*)v169, 0x634);
                        f32 t171 = v170 + -1.0f;
                        f32 t172 = __builtin_elementwise_fma(t171, t170, 1.0f);
                        u64 v171 = At<u64>(frame, 0x0);
                        u64 v172 = At<u64>(frame, 0x8);
                        v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), 0);
                        v4f t174 = vcombine_f32(vrecpe_f32(vget_low_f32(t173)), vdup_n_f32(0));
                        v4f t175 = vcombine_f32(vrecps_f32(vget_low_f32(t174), vget_low_f32(t173)), vdup_n_f32(0));
                        v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t175)), vdup_n_f32(0));
                        v4f t177 = vcombine_f32(vrecps_f32(vget_low_f32(t176), vget_low_f32(t173)), vdup_n_f32(0));
                        v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t177)), vdup_n_f32(0));
                        f32 t179 = m498 * vgetq_lane_f32(t178, 0);
                        f32 t180 = m496 * vgetq_lane_f32(t178, 0);
                        f32 t181 = m495 * vgetq_lane_f32(t178, 0);
                        f32 t182 = t180 * t180;
                        f32 t183 = __builtin_elementwise_fma(t179, t179, t182);
                        At<f32>(frame, 0xCC) = t181;
                        At<f32>(frame, 0xC4) = t179;
                        At<f32>(frame, 0xC8) = t180;
                        f32 t184 = __builtin_elementwise_fma(t181, t181, t183);
                        u64 m515;
                        if (t184 <= t96) {
                            u64 r38 = Fn_Init490F08(self, a1, (frame + 0xC4), f0, t180, t179, 0.0f);
                            m515 = r38;
                        } else {
                            m515 = m504;
                        }
                        m525 = m515;
                    }
                    tail16:;
                    m540 = m525;
                }
                tail8:;
                u64 t185 = (u64)(l12 - 0xCull);
                if (l12 != 0xCull) {
                    u64 nl11 = m540;
                    u64 nl12 = t185;
                    u64 nl13 = (u64)((u64)l13 + 0xC);
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m555 = m540;
                    break;
                }
            }
            m576 = m555;
        }
        m601 = m576;
    }
    return m601;
}
