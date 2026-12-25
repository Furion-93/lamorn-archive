// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: generic equiv (big budget) INCONCLUSIVE, weak float-leftover notes only, 93 % / 91 % covered; a
// changed store comes out DIFFERENT.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE4E0[] __asm__("g_71013BE4E0") __attribute__((aligned(8)));
extern u8 G_71013BE634[] __asm__("g_71013BE634") __attribute__((aligned(4)));
extern u8 G_71013BE79C[] __asm__("g_71013BE79C") __attribute__((aligned(4)));
extern u8 G_71013BE8BC[] __asm__("g_71013BE8BC") __attribute__((aligned(4)));
extern u8 G_71013BE8C0[] __asm__("g_71013BE8C0") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71013BE91C[] __asm__("g_71013BE91C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEBFC[] __asm__("g_71013BEBFC") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEDC0[] __asm__("g_71013BEDC0") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE48[] __asm__("g_71013BEE48") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710187C000[] __asm__("g_710187C000");
extern u8 G_710187C9AC[] __asm__("g_710187C9AC") __attribute__((aligned(4)));
u32 Fn_7100091E70(u64, void*, void*, u64, u64, u64, void*, void*, u64) __asm__("Fn_7100091E70") NOCAPTURE;
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860") NOCAPTURE;
void Fn_710017316C(void*) __asm__("Fn_710017316C");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0") NOCAPTURE;
Floats3f Fn_710020AA48(void*, f32) __asm__("Fn_710020AA48");
u64 Fn_7100432B38(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100432B38");
void Fn_7100432CF0(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100432CF0");
Floats4f Fn_7100433128(void*, void*, void*, void*) __asm__("Fn_7100433128");
Result Fn_710043344C(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710043344C") NOCAPTURE;
f32 Fn_7100434180(f32, f32, f32, f32) __asm__("Fn_7100434180");
void Fn_AnimProgress432EE0(void*, void*, void*, u64, u64, u64, void*, void*, f32) __asm__("_Z18AnimProgress432EE0P11EntityWorldPvPK12Mtx34_432EE0P10Anim432EE0P12Object432EE0jPfS9_f") NOCAPTURE;
f32 Fn_EaseInSine60A8B0(f32, f32, f32) __asm__("_Z16EaseInSine60A8B0fff");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_Init433630(void*, void*, f32, f32) __asm__("_Z10Init433630P9Obj433630Phff") NOCAPTURE;
Floats3f Fn_Init4338A0(void*, void*, void*, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init4338A0P9Obj4338A0PhS1_mmS1_S1_f") NOCAPTURE;
Floats4f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_") NOCAPTURE;
f32 Fn_PitchOf(void*, f32, f32, f32, f32, f32) __asm__("_Z7PitchOfPK9Dir650BD0") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_SineRatio(f32, f32, f32) __asm__("_Z9SineRatiofff");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_atanf(f32) __asm__("atanf");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj42FD1C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x2];
    u8 mUnk42;  // 0x42
    u8 mPad43[0xD];
    f32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0xF0];
    f32 mUnk180;  // 0x180
    u8 mUnk184;  // 0x184
    u8 mPad185[0x3];
    f32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    f32 mUnk198;  // 0x198
    u8 mPad19C[0x10];
    f32 mUnk1AC;  // 0x1AC
    u8 mPad1B0[0x4];
    f32 mUnk1B4;  // 0x1B4
    f32 mUnk1B8;  // 0x1B8
    f32 mUnk1BC;  // 0x1BC
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x3];
    u8 mUnk1C4;  // 0x1C4
    u8 mUnk1C5;  // 0x1C5
    u8 mPad1C6[0x6];
    f32 mUnk1CC;  // 0x1CC
    u8 mPad1D0[0x4];
    f32 mUnk1D4;  // 0x1D4
    u8 mUnk1D8;  // 0x1D8
    u8 mPad1D9[0x7];
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x20];
    u8 mUnk208;  // 0x208
    u8 mUnk209;  // 0x209
    u8 mPad20A[0x2];
    f32 mUnk20C;  // 0x20C
    f32 mUnk210;  // 0x210
    f32 mUnk214;  // 0x214
};

u64 Init42FD1C(Obj42FD1C* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710042FD1C
u64 Init42FD1C(Obj42FD1C* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xD70];
    f32 v0 = self->mUnk84;
    f32 v1 = self->mUnk80;
    u64 r0 = Fn_7100432B38(a2, a1, 0x9, f0, f1, f2, f3, f4, f5, f6, f7);
    u32 v2 = self->mUnk78;
    u32 v3 = At<u32>(a3, 0x0);
    u32 t0 = (u32)(((u32)(v2 + 0x1u) == 0) ? v3 : v2);
    u64 m17;
    if ((u32)(t0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u32 t1 = (u32)(t0 & 0x1FFFFu);
        u64 t2 = (u64)((u64)a1 + ((u64)(u32)t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v4 = At<u64>((void*)t3, 0x0);
        if (v4 == 0) {
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != t0) {
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t4 = (u32)(v6 & 0x6u);
        if (t4 != 0x2u) {
            goto tail0;
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x18);
        u32 r1 = ((u32 (*)(u64))v8)(v4);
        if (r1 != 0x7AA90231u) {
            goto tail0;
        }
        m17 = v4;
        goto tail2;
    }
    tail0:;
    {
        m17 = 0x0;
    }
    tail2:;
    u64 v9 = self->mUnk10;
    f32 v10 = self->mUnk80;
    At<u32>(frame, 0x138) = 0x0;
    u32 v11 = At<u32>((void*)v9, 0x180);
    At<u32>(frame, 0xD28) = 0x0;
    Fn_AnimProgress432EE0(a1, a2, a3, r0, m17, (u64)v11, (frame + 0x138), (frame + 0xD28), v10);
    f32 v12 = At<f32>(frame, 0x138);
    self->mUnk80 = v12;
    f32 v13 = At<f32>(frame, 0xD28);
    u64 v14 = self->mUnk10;
    self->mUnk84 = v13;
    u32 v15 = (u32)At<u8>((void*)v14, 0x1B1);
    f32 m24;
    f32 m23;
    f32 m21;
    f32 m20;
    if ((v15 == 0) || (!(v12 >= 1.0f))) {
        m24 = v13;
        m23 = v12;
    } else {
        u32 v16 = (u32)At<u8>(a3, 0x84);
        u32 t5 = (u32)(v16 | 0x8u);
        At<u8>(a3, 0x84) = (u8)t5;
        f32 v17 = self->mUnk80;
        f32 v18 = self->mUnk84;
        m21 = v18;
        m20 = v17;
        m24 = m21;
        m23 = m20;
    }
    u32 v19 = At<u32>(a3, 0x0);
    [[gnu::nodebug]] f32 t6 = v1 * v0;
    u32 v20 = self->mUnk78;
    [[gnu::nodebug]] f32 t7 = m24 * m23;
    u32 t8 = (u32)(((u32)(v20 + 0x1u) == 0) ? v19 : v20);
    u64 m36;
    if ((u32)(t8 + 0x1u) == 0) {
        goto tail3;
    }
    {
        u32 t9 = (u32)(t8 & 0x1FFFFu);
        u64 t10 = (u64)((u64)(u64)a1 + ((u64)(u32)t9 << 4));
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v21 = At<u64>((void*)t11, 0x0);
        if (v21 == 0) {
            goto tail3;
        }
        u32 v22 = At<u32>((void*)v21, 0x18);
        if (v22 != t8) {
            goto tail3;
        }
        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
        u32 t12 = (u32)(v23 & 0x6u);
        if (t12 != 0x2u) {
            goto tail3;
        }
        u64 v24 = At<u64>((void*)v21, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x18);
        u32 r3 = ((u32 (*)(u64, f32, f32, f32))v25)(v21, m23, m24, JUNK_S(2));
        if (r3 != 0x7AA90231u) {
            goto tail3;
        }
        m36 = v21;
        goto tail5;
    }
    tail3:;
    {
        m36 = 0x0;
    }
    tail5:;
    u32 v26 = (u32)self->mUnk184;
    Fn_7100432CF0((u8*)self + 0x18, m36, (u64)v26, f0, t7, t6);
    u64 v27 = self->mUnk10;
    u32 v28 = (u32)At<u8>((void*)v27, 0x1B3);
    u64 m1458;
    if (!(v28 != 0)) {
        goto tail6;
    }
    {
        u32 v29 = self->mUnk78;
        u32 v30 = At<u32>(a3, 0x0);
        u32 t13 = (u32)(((u32)(v29 + 0x1u) == 0) ? v30 : v29);
        if ((u32)(t13 + 0x1u) == 0) {
            goto tail6;
        }
        u32 t14 = (u32)(t13 & 0x1FFFFu);
        u64 t15 = (u64)((u64)(u64)a1 + ((u64)(u32)t14 << 4));
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v31 = At<u64>((void*)t16, 0x0);
        if (v31 == 0) {
            goto tail6;
        }
        u32 v32 = At<u32>((void*)v31, 0x18);
        if (v32 != t13) {
            goto tail6;
        }
        u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
        u32 t17 = (u32)(v33 & 0x6u);
        if (t17 != 0x2u) {
            goto tail6;
        }
        u64 v34 = At<u64>((void*)v31, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x18);
        u32 r5 = ((u32 (*)(u64))v35)(v31);
        if (r5 != 0x7AA90231u) {
            goto tail6;
        }
        new ((frame + 0xFC)) Result(Fn_710043344C(self, a1, a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3)));
        f32 v36 = At<f32>(frame, 0xFC);
        f32 v37 = At<f32>(frame, 0x100);
        f32 v38 = At<f32>(G_71013BEEAC, 0);
        f32 t18 = __builtin_fabsf(v36);
        f32 m39;
        u64 m1204;
        if (!(t18 < v38)) {
            m39 = t18;
            goto tail12;
        } else {
            f32 t19 = __builtin_fabsf(v37);
            if (t19 < v38) {
                goto tail6;
            } else {
                m39 = t19;
                goto tail12;
            }
        }
        tail12:;
        {
            u64 r7 = Fn_7100432B38(a2, a1, 0x9, m39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if (r7 == 0) {
                goto tail6;
            }
            u64 v39 = At<u64>(a1, 0x6F0298);
            f32 v40 = At<f32>(a2, 0x394);
            u64 v41 = At<u64>((void*)v39, 0x8);
            u64 v42 = At<u64>((void*)v39, 0x10);
            f32 v43 = At<f32>((void*)v41, 0x178);
            f32 v44 = At<f32>((void*)v42, 0x98);
            f32 v45 = At<f32>(G_71013BEE04, 0);
            f32 v46 = At<f32>(G_71013BE478, 0);
            f32 t20 = v40 + v43;
            f32 t21 = t20 * v45;
            f32 t22 = __builtin_bit_cast(f32, (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21));
            f32 t23 = (f32)__builtin_bit_cast(s32, t22);
            f32 t24 = __builtin_elementwise_fma(-(t23), v46, t20);
            f32 t25 = t24 + v46;
            f32 t26 = (t24 < 0.0f) ? t25 : t24;
            f32 t27 = t26 * 0.5f;
            f32 r8 = Fn_tanf(t27);
            f32 t28 = v44 * r8;
            f32 r9 = Fn_atanf(t28);
            f32 t29 = r9 + r9;
            u64 v47 = At<u64>((void*)v31, 0x20);
            At<f32>(frame, 0x58) = v45;
            At<f32>(frame, 0x5C) = v46;
            u64 v48 = At<u64>((void*)v47, 0x38);
            f32 t30 = t29 * v45;
            u64 v49 = At<u64>((void*)v48, 0x3C);
            u32 v50 = At<u32>((void*)v48, 0x44);
            f32 t31 = __builtin_bit_cast(f32, (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30));
            At<u64>(frame, 0xE8) = v49;
            At<u32>(frame, 0xF0) = v50;
            f32 t32 = (f32)__builtin_bit_cast(s32, t31);
            f32 t33 = __builtin_elementwise_fma(-(t32), v46, t29);
            f32 t34 = f0 * 20.0f;
            f32 t35 = t33 + v46;
            f32 t36 = (t33 < 0.0f) ? t35 : t33;
            f32 t37 = t34 + -1.0f;
            At<f32>(frame, 0xF8) = t36;
            f32 t38 = (t37 >= 0.0f) ? 1.0f : t34;
            Floats3f r10 = Fn_Init433630((u8*)self + 0x98, (frame + 0xE8), 2.0f, 0.5f);
            At<f32>(self, 0x1A0) = r10.f0;
            At<f32>(self, 0x1A4) = r10.f1;
            u64 v51 = At<u64>(self, 0x1A0);
            At<f32>(self, 0x1A8) = r10.f2;
            At<u64>(frame, 0xD8) = v51;
            u32 v52 = At<u32>(self, 0x1A8);
            At<u32>(frame, 0xE0) = v52;
            At<u64>(frame, 0x138) = 0x3F800000BF800000;
            At<u64>(frame, 0x140) = 0x3F800000;
            u32 v53 = At<u32>((void*)r7, 0x170);
            u32 v54 = At<u32>((void*)r7, 0x100);
            u32 t39 = (u32)(v54 - 0x1u);
            f32 m40;
            if (v53 == 0x3u) {
                f32 r11 = Fn_71001A11A0((u8*)r7 + 0xC0, (frame + 0xD8), 0x0, (u64)t39, (frame + 0x138), 0.0f);
                m40 = r11;
            } else {
                f32 r12 = Fn_710009D860((u8*)r7 + 0xC0, (frame + 0xD8), 0x0, (u64)t39, (frame + 0x138), 0.0f);
                m40 = r12;
            }
            f32 v55 = self->mUnk180;
            f32 t40 = m40 - v55;
            [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(t40, t38, v55);
            self->mUnk180 = t41;
            Floats3f r13 = Fn_710009BEF8((u8*)r7 + 0xC0, t41);
            f32 v56 = At<f32>(frame, 0xD8);
            At<f32>(frame, 0xCC) = r13.f0;
            At<f32>(frame, 0xD0) = r13.f1;
            f32 t42 = r13.f1 - r13.f1;
            f32 v57 = At<f32>(frame, 0xE0);
            At<f32>(frame, 0xD4) = r13.f2;
            At<f32>(frame, 0x60) = f0;
            f32 t43 = r13.f0 - v56;
            f32 t44 = r13.f2 - v57;
            v4f t45 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<f32>(frame, 0x54) = v55;
            f32 t46 = t43 * t43;
            f32 t47 = __builtin_elementwise_fma(t42, t42, t46);
            f32 t48 = __builtin_elementwise_fma(t44, t44, t47);
            f32 m49;
            if (!(t48 > 0.0f)) {
                m49 = 0.0f;
            } else {
                f64 v58 = At<f64>(G_71013BF2E0, 0);
                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t45, 0);
                v4f t50 = vcombine_f32(vget_low_f32(vmaxq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                [[gnu::nodebug]] f32 t58 = t48 * vgetq_lane_f32(t57, 0);
                m49 = t58;
            }
            f32 t59 = v36 + v37;
            f32 t60 = t59 * 0.5f;
            u64 t61 = (u64)((t41 < t60) ? (u64)(u64)((frame + 0x104)) : (u64)(u64)((frame + 0x108)));
            f32 v59 = At<f32>((void*)t61, 0x0);
            f32 v60 = At<f32>(G_71013BEBFC, 0);
            u32 v61 = (u32)At<u8>(self, 0x219);
            u32 t62 = (u32)((t41 < v36) ? 1 : 0);
            u32 t63 = (u32)((!(t41 >= v37)) ? t62 : 0x0u + 1);
            f32 t64 = __builtin_elementwise_fma(v59, 0.5f, v60);
            u32 t65 = (u32)((v61 == 0x0u) ? t63 : 0x0u + 1);
            u32 t66 = (u32)((m49 > t64) ? t65 : 0x0u + 1);
            u32 m52;
            if (((t66 >> 0) & 1) == 0) {
                f32 t67 = __builtin_fabsf(t41 - v36);
                f32 t68 = __builtin_fabsf(t41 - v37);
                u32 t69 = (u32)((t67 < t68) ? 1 : 0);
                m52 = t69;
            } else {
                m52 = t62;
            }
            At<f32>(frame, 0xB0) = v38;
            f32 t70 = (t41 < t60) ? v36 : v37;
            At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);
            At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);
            At<f32>(frame, 0x9C) = v36;
            At<f32>(frame, 0x50) = v60;
            At<f32>(frame, 0x6C) = t38;
            At<f32>(frame, 0x70) = v37;
            void* m54;
            if (t41 < t60) {
                At<f32>(frame, 0x80) = -1.0f;
                m54 = (frame + 0x10C);
            } else {
                At<f32>(frame, 0x80) = 1.0f;
                m54 = (frame + 0x118);
            }
            f32 v62 = At<f32>((void*)m54, 0x0);
            f32 v63 = At<f32>((void*)m54, 0x4);
            f32 v64 = At<f32>((void*)m54, 0x8);
            At<f32>(frame, 0x64) = v63;
            At<f32>(frame, 0x68) = t70;
            Floats3f r14 = Fn_710020AA48((u8*)r7 + 0xC0, t70);
            u8 t71 = __atomic_load_n((u8*)(G_710187C9AC + 0x4), __ATOMIC_ACQUIRE);
            f32 m65;
            if ((((u32)t71 >> 0) & 1) == 0) {
                At<f32>(frame, 0x4C) = r14.f0;
                u32 r15 = Fn___cxa_guard_acquire(G_710187C9AC + 0x4);
                f32 v65 = At<f32>(frame, 0x4C);
                f32 m58;
                if (r15 == 0) {
                    m58 = v65;
                } else {
                    f32 t72 = v59 * 0.5f;
                    At<f32>(G_710187C9AC, 0) = t72;
                    Fn___cxa_guard_release(G_710187C9AC + 0x4);
                    f32 v66 = At<f32>(frame, 0x4C);
                    m58 = v66;
                }
                m65 = m58;
            } else {
                m65 = r14.f0;
            }
            f32 v67 = At<f32>(frame, 0xD8);
            f32 v68 = At<f32>(frame, 0xE0);
            f32 t73 = v59 * 0.5f;
            u64 v69 = At<u64>(frame, 0xA0);
            u64 v70 = At<u64>(frame, 0xA8);
            f32 t74 = v67 - v62;
            f32 t75 = v68 - v64;
            [[gnu::nodebug]] f32 t76 = t74 * t74;
            [[gnu::nodebug]] f32 t77 = __builtin_elementwise_fma(t75, t75, t76);
            f32 m70;
            if (!(t77 > 0.0f)) {
                m70 = 0.0f;
            } else {
                f64 v71 = At<f64>(G_71013BF2E0, 0);
                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 0);
                v4f t79 = vcombine_f32(vget_low_f32(vmaxq_f32(t78, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t80 = vcombine_f32(vrsqrte_f32(vget_low_f32(t79)), vdup_n_f32(0));
                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t84)), vdup_n_f32(0));
                v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                [[gnu::nodebug]] f32 t87 = t77 * vgetq_lane_f32(t86, 0);
                m70 = t87;
            }
            f32 t88 = t73 - t64;
            f32 v72 = At<f32>(frame, 0xB0);
            f32 v73 = At<f32>(frame, 0x9C);
            f32 t89 = (t88 >= 0.0f) ? t64 : t73;
            f32 t90 = (t88 >= 0.0f) ? t73 : t64;
            f32 t91 = __builtin_fabsf(t90 - t89);
            f32 m73;
            f32 m74;
            if (t91 < v72) {
                m73 = 1.0f;
                m74 = m70;
            } else {
                f32 t92 = t89 - m70;
                f32 t93 = t90 - t89;
                f32 t94 = (t92 >= 0.0f) ? t89 : m70;
                f32 t95 = t94 - t90;
                f32 t96 = (t95 >= 0.0f) ? t90 : t94;
                f32 t97 = t96 - t89;
                f32 t98 = t97 / t93;
                m73 = t98;
                m74 = t94;
            }
            f32 v74 = At<f32>(frame, 0x80);
            f32 t99 = v74 * m65;
            [[gnu::nodebug]] f32 t100 = v74 * r14.f1;
            [[gnu::nodebug]] f32 t101 = v74 * r14.f2;
            f32 m121;
            f32 m122;
            f32 m112;
            v4f m117;
            f32 m113;
            f32 m115;
            f32 m118;
            f32 m120;
            f32 m119;
            f32 m125;
            f32 m116;
            f32 m114;
            if (((t63 >> 0) & 1) != 0) {
                f32 v75 = At<f32>(frame, 0xB0);
                f32 m77;
                v4f m78;
                if (!(t77 > 0.0f)) {
                    m77 = 0.0f;
                    m78 = vsetq_lane_f32(m74, vdupq_n_f32(0), 0);
                } else {
                    f64 v76 = At<f64>(G_71013BF2E0, 0);
                    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 0);
                    v4f t103 = vcombine_f32(vget_low_f32(vmaxq_f32(t102, vreinterpretq_f32_f64(vsetq_lane_f64(v76, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vrsqrte_f32(vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                    [[gnu::nodebug]] f32 t111 = t77 * vgetq_lane_f32(t110, 0);
                    m77 = t111;
                    m78 = t107;
                }
                f32 v77 = At<f32>(G_710187C9AC, 0);
                f32 m89;
                f32 m90;
                f32 m81;
                v4f m85;
                f32 m83;
                f32 m86;
                f32 m88;
                f32 m87;
                f32 m93;
                f32 m84;
                f32 m82;
                if (!(m77 > v77)) {
                    m89 = v73;
                    m90 = m49;
                    m81 = m77;
                    m85 = m78;
                    m83 = v67;
                    m86 = t74;
                    m88 = t101;
                    m87 = t100;
                    m93 = t99;
                    m84 = v64;
                    m82 = 0.0f;
                } else {
                    f32 v78 = At<f32>(frame, 0xDC);
                    At<f32>(frame, 0x138) = t74;
                    f32 v79 = At<f32>(frame, 0x64);
                    At<f32>(frame, 0x140) = t75;
                    At<f32>(frame, 0x80) = v67;
                    f32 t112 = v78 - v79;
                    At<f32>(frame, 0x4C) = v64;
                    At<f32>(frame, 0x18) = t74;
                    At<f32>(frame, 0x1C) = t101;
                    At<f32>(frame, 0x14) = m49;
                    At<f32>(frame, 0x13C) = t112;
                    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t100);
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t99);
                    At<u64>(frame, 0x38) = 0x0;
                    Floats3f r17 = Fn_SafeNormalized((frame + 0x138));
                    u64 v80 = At<u64>(frame, 0x20);
                    u64 v81 = At<u64>(frame, 0x28);
                    u64 v82 = At<u64>(frame, 0x30);
                    u64 v83 = At<u64>(frame, 0x38);
                    f32 v84 = At<f32>(frame, 0x1C);
                    f32 t113 = __builtin_bit_cast(f32, (u32)v80) * r17.f1;
                    f32 t114 = __builtin_elementwise_fma(r17.f0, __builtin_bit_cast(f32, (u32)v82), t113);
                    f32 v85 = At<f32>(G_71013BE478, 0x14);
                    f32 v86 = At<f32>(frame, 0x4C);
                    f32 v87 = At<f32>(frame, 0x14);
                    f32 v88 = At<f32>(frame, 0x18);
                    f32 v89 = At<f32>(frame, 0x9C);
                    f32 t115 = __builtin_elementwise_fma(r17.f2, v84, t114);
                    f32 v90 = At<f32>(frame, 0x80);
                    f32 t116 = v85 - t115;
                    f32 t117 = (t116 >= 0.0f) ? v85 : t115;
                    f32 v91 = At<f32>(G_71013BE4E0, 0);
                    f32 v92 = At<f32>(G_71013BE8BC, 0);
                    f32 t118 = t117 + v91;
                    f32 t119 = t117 + v92;
                    f32 v93 = At<f32>(G_71013BE79C, 0);
                    f32 t120 = t119 / v93;
                    f32 t121 = t120 + 1.0f;
                    f32 t122 = (t118 >= 0.0f) ? 0.0f : t121;
                    f32 t123 = m73 * t122;
                    m89 = v89;
                    m90 = v87;
                    m81 = 0.0f;
                    m85 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                    m83 = v90;
                    m86 = v88;
                    m88 = v84;
                    m87 = __builtin_bit_cast(f32, (u32)v80);
                    m93 = __builtin_bit_cast(f32, (u32)v82);
                    m84 = v86;
                    m82 = t123;
                }
                m121 = m89;
                m122 = m90;
                m112 = m81;
                m117 = m85;
                m113 = v75;
                m115 = m83;
                m118 = m86;
                m120 = m88;
                m119 = m87;
                m125 = m93;
                m116 = m84;
                m114 = m82;
            } else {
                f32 v94 = At<f32>(frame, 0xB0);
                f32 m105;
                f32 m107;
                f32 m106;
                if (t66 == 0) {
                    m105 = v74;
                    m107 = m74;
                    m106 = 1.0f;
                } else {
                    f32 v95 = At<f32>(G_71013BE964, 0x10);
                    f32 t124 = t64 + v95;
                    f32 t125 = t124 - t64;
                    f32 t126 = (t125 >= 0.0f) ? t64 : t124;
                    f32 t127 = (t125 >= 0.0f) ? t124 : t64;
                    f32 t128 = __builtin_fabsf(t127 - t126);
                    f32 m99;
                    f32 m101;
                    f32 m100;
                    if (t128 < v94) {
                        m99 = t127;
                        m101 = t128;
                        m100 = 1.0f;
                    } else {
                        f32 t129 = t126 - m49;
                        f32 t130 = t127 - t126;
                        f32 t131 = (t129 >= 0.0f) ? t126 : m49;
                        f32 t132 = t131 - t127;
                        f32 t133 = (t132 >= 0.0f) ? t127 : t131;
                        f32 t134 = t133 - t126;
                        f32 t135 = t134 / t130;
                        m99 = t133;
                        m101 = t130;
                        m100 = t135;
                    }
                    m105 = m99;
                    m107 = m101;
                    m106 = m100;
                }
                m121 = v73;
                m122 = m49;
                m112 = m105;
                m117 = vsetq_lane_f32(m107, vdupq_n_f32(0), 0);
                m113 = v94;
                m115 = v67;
                m118 = t74;
                m120 = t101;
                m119 = t100;
                m125 = t99;
                m116 = v64;
                m114 = m106;
            }
            u32 v96 = (u32)self->mUnk184;
            u32 m135;
            if (!(t41 < m121)) {
                goto tail15;
            }
            {
                if (!(v96 == 0)) {
                    goto tail15;
                }
                m135 = v96;
                goto tail16;
            }
            tail15:;
            {
                f32 v97 = At<f32>(frame, 0x70);
                u32 t136 = (u32)((!(t41 >= v97)) ? 1 : 0);
                u32 m131;
                if (!(t41 >= v97)) {
                    goto tail17;
                }
                {
                    if (!(v96 != 0)) {
                        goto tail17;
                    }
                    m131 = 0x0;
                    goto tail18;
                }
                tail17:;
                {
                    u32 t137 = (u32)((t41 < m121) ? 1 : 0);
                    u32 t138 = (u32)((v96 == 0x0u) ? 0x0u : t137);
                    u32 t139 = (u32)((v96 == 0x0u) ? 1 : 0);
                    u32 t140 = (u32)(t138 | t136);
                    u32 t141 = (u32)((t140 != 0x0u) ? t138 : t139);
                    u32 t142 = (u32)((t141 != 0x0u) ? 0x1u + 1 : 0x1u);
                    m131 = t142;
                }
                tail18:;
                m135 = m131;
            }
            tail16:;
            u32 v98 = (u32)At<u8>(self, 0x218);
            u32 m279;
            u64 m1182;
            if (!(v98 != (u32)(u8)m135)) {
                m279 = m135;
                goto tail19;
            }
            {
                u32 t143 = (u32)(m135 & 0xFFu);
                if (!(t143 == 0x1u)) {
                    At<u8>(self, 0x218) = (u8)m135;
                    At<u8>(self, 0x219) = 0x0;
                    m279 = m135;
                    goto tail19;
                }
                u64 m275;
                if (m122 > t64) {
                    m279 = v98;
                    goto tail19;
                } else {
                    At<u16>(self, 0x218) = 0x101;
                    goto tail21;
                }
                tail21:;
                {
                    f32 v99 = self->mUnk50;
                    f32 r18 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v99, m112, vgetq_lane_f32(m117, 0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    u32 v100 = (u32)(s8)self->mUnk42;
                    f32 m158;
                    f32 m160;
                    if (v100 == 0x1u) {
                        f32 v101 = self->mUnk38;
                        f32 v102 = self->mUnk3C;
                        f32 t144 = v101 - r18;
                        f32 t145 = (t144 >= 0.0f) ? v101 : r18;
                        f32 t146 = t145 - v102;
                        f32 t147 = (t146 >= 0.0f) ? v102 : t145;
                        m158 = t147;
                        m160 = m113;
                    } else {
                        f32 m151;
                        f32 m153;
                        if (v100 == 0x2u) {
                            f32 v103 = self->mUnk38;
                            f32 v104 = self->mUnk3C;
                            f32 t148 = v104 - v103;
                            f32 m145;
                            f32 m146;
                            if (!(t148 > 0.0f)) {
                                f32 v105 = At<f32>(frame, 0xB0);
                                m145 = v103;
                                m146 = v105;
                            } else {
                                f32 t149 = v104 + 1.1920928955078125e-07f;
                                f32 m140;
                                f32 m141;
                                if (r18 > t149) {
                                    f32 t150 = r18 - v104;
                                    f32 v106 = At<f32>(frame, 0xB0);
                                    f32 t151 = t150 / t148;
                                    u32 t152 = (u32)(t151 != t151 ? 0 : t151 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t151 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t151);
                                    u32 t153 = (u32)(t152 + 0x1u);
                                    f32 t154 = (f32)(s32)t153;
                                    f32 t155 = __builtin_elementwise_fma(-(t148), t154, r18);
                                    m140 = t155;
                                    m141 = v106;
                                } else {
                                    f32 v107 = At<f32>(frame, 0xB0);
                                    f32 t156 = v103 + -1.1920928955078125e-07f;
                                    f32 m137;
                                    if (!(r18 < t156)) {
                                        m137 = r18;
                                    } else {
                                        f32 t157 = r18 - v103;
                                        f32 t158 = t157 / t148;
                                        u32 t159 = (u32)(t158 != t158 ? 0 : t158 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t158 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t158);
                                        u32 t160 = (u32)(((s32)(t159 - 0x0u) < 0) ? -t159 : t159);
                                        u32 t161 = (u32)(t160 + 0x1u);
                                        f32 t162 = (f32)(s32)t161;
                                        f32 t163 = __builtin_elementwise_fma(t148, t162, r18);
                                        m137 = t163;
                                    }
                                    m140 = m137;
                                    m141 = v107;
                                }
                                m145 = m140;
                                m146 = m141;
                            }
                            m151 = m145;
                            m153 = m146;
                        } else {
                            m151 = r18;
                            m153 = m113;
                        }
                        m158 = m151;
                        m160 = m153;
                    }
                    f32 t164 = t41 + m158;
                    Floats4f r19 = ((Floats4f (*)(void*, f32))Fn_710009BEF8)((u8*)r7 + 0xC0, t164);
                    f32 v108 = self->mUnk50;
                    f32 r20 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v108, r19.f1, r19.f2, r19.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                    u32 v109 = (u32)(s8)self->mUnk42;
                    f32 m188;
                    f32 m191;
                    if (v109 == 0x1u) {
                        f32 v110 = self->mUnk38;
                        f32 v111 = self->mUnk3C;
                        f32 t165 = v110 - r20;
                        f32 t166 = (t165 >= 0.0f) ? v110 : r20;
                        f32 t167 = t166 - v111;
                        f32 t168 = (t167 >= 0.0f) ? v111 : t166;
                        m188 = m160;
                        m191 = t168;
                    } else {
                        f32 m181;
                        f32 m184;
                        if (v109 == 0x2u) {
                            f32 v112 = self->mUnk38;
                            f32 v113 = self->mUnk3C;
                            f32 t169 = v113 - v112;
                            f32 m174;
                            f32 m177;
                            if (!(t169 > 0.0f)) {
                                f32 v114 = At<f32>(frame, 0xB0);
                                m174 = v114;
                                m177 = v112;
                            } else {
                                f32 t170 = v113 + 1.1920928955078125e-07f;
                                f32 m169;
                                f32 m171;
                                if (r20 > t170) {
                                    f32 t171 = r20 - v113;
                                    f32 v115 = At<f32>(frame, 0xB0);
                                    f32 t172 = t171 / t169;
                                    u32 t173 = (u32)(t172 != t172 ? 0 : t172 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t172 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t172);
                                    u32 t174 = (u32)(t173 + 0x1u);
                                    f32 t175 = (f32)(s32)t174;
                                    f32 t176 = __builtin_elementwise_fma(-(t169), t175, r20);
                                    m169 = v115;
                                    m171 = t176;
                                } else {
                                    f32 v116 = At<f32>(frame, 0xB0);
                                    f32 t177 = v112 + -1.1920928955078125e-07f;
                                    f32 m166;
                                    if (!(r20 < t177)) {
                                        m166 = r20;
                                    } else {
                                        f32 t178 = r20 - v112;
                                        f32 t179 = t178 / t169;
                                        u32 t180 = (u32)(t179 != t179 ? 0 : t179 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t179 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t179);
                                        u32 t181 = (u32)(((s32)(t180 - 0x0u) < 0) ? -t180 : t180);
                                        u32 t182 = (u32)(t181 + 0x1u);
                                        f32 t183 = (f32)(s32)t182;
                                        f32 t184 = __builtin_elementwise_fma(t169, t183, r20);
                                        m166 = t184;
                                    }
                                    m169 = v116;
                                    m171 = m166;
                                }
                                m174 = m169;
                                m177 = m171;
                            }
                            m181 = m174;
                            m184 = m177;
                        } else {
                            m181 = m160;
                            m184 = r20;
                        }
                        m188 = m181;
                        m191 = m184;
                    }
                    u32 v117 = (u32)self->mUnk1C4;
                    Floats3f r21 = Fn_710020AA48((u8*)r7 + 0xC0, t164);
                    v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r21.f0, vdupq_n_f32(0), 0), 1);
                    v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
                    v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21.f2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21.f1, vdupq_n_f32(0), 0), 0), t185, 1);
                    v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
                    v4f t191 = vcombine_f32(vget_low_f32(vaddq_f32(t190, t187)), vdup_n_f32(0));
                    v4f t192 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21.f2, vdupq_n_f32(0), 0), 0), t189, 2);
                    v4f t193 = vcombine_f32(vpadd_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
                    v4f t194 = vcombine_f32(vrsqrte_f32(vget_low_f32(t193)), vdup_n_f32(0));
                    v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
                    v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t193), vget_low_f32(t195)), vdup_n_f32(0));
                    v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
                    v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
                    v4f t199 = vcombine_f32(vrsqrts_f32(vget_low_f32(t193), vget_low_f32(t198)), vdup_n_f32(0));
                    v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
                    v4f t201 = vmulxq_laneq_f32(t192, t200, 0);
                    At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t201), 0);
                    At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t201), 1);
                    Floats3f r22 = Fn_710020AA48((u8*)r7 + 0xC0, t41);
                    v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r22.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r22.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r22.f0, vdupq_n_f32(0), 0), 1);
                    v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
                    v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r22.f2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r22.f1, vdupq_n_f32(0), 0), 0), t202, 1);
                    v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
                    v4f t208 = vcombine_f32(vget_low_f32(vaddq_f32(t207, t204)), vdup_n_f32(0));
                    v4f t209 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r22.f2, vdupq_n_f32(0), 0), 0), t206, 2);
                    v4f t210 = vcombine_f32(vpadd_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
                    v4f t211 = vcombine_f32(vrsqrte_f32(vget_low_f32(t210)), vdup_n_f32(0));
                    v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
                    v4f t213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t210), vget_low_f32(t212)), vdup_n_f32(0));
                    v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
                    v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
                    v4f t216 = vcombine_f32(vrsqrts_f32(vget_low_f32(t210), vget_low_f32(t215)), vdup_n_f32(0));
                    v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t214), vget_low_f32(t216)), vdup_n_f32(0));
                    v4f t218 = vmulxq_laneq_f32(t209, t217, 0);
                    u64 v118 = At<u64>(frame, 0xB0);
                    u64 v119 = At<u64>(frame, 0xB8);
                    v4f t219 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), t218);
                    f32 t220 = vgetq_lane_f32(t218, 2);
                    f32 t221 = vgetq_lane_f32(t219, 1);
                    f32 t222 = __builtin_elementwise_fma(vgetq_lane_f32(t218, 0), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 0), t221);
                    f32 t223 = __builtin_elementwise_fma(t220, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 2), t222);
                    f32 t224 = -1.0f - t223;
                    f32 t225 = (t224 >= 0.0f) ? -1.0f : t223;
                    f32 t226 = t225 + -1.0f;
                    f32 t227 = (t226 >= 0.0f) ? 1.0f : t225;
                    f32 r23 = Fn_acosf(t227);
                    u64 v120 = self->mUnk10;
                    self->mUnk198 = r23;
                    f32 v121 = At<f32>((void*)v120, 0x1A0);
                    f32 v122 = At<f32>((void*)v120, 0x1A4);
                    f32 t228 = __builtin_fabsf(v121);
                    f32 t229 = __builtin_fabsf(v122);
                    f32 t230 = 0.0f - t228;
                    f32 t231 = 0.0f - t229;
                    f32 t232 = (t230 >= 0.0f) ? 0.0f : t228;
                    f32 t233 = t232 + -180.0f;
                    f32 t234 = (t233 >= 0.0f) ? 180.0f : t232;
                    f32 t235 = (t231 >= 0.0f) ? 0.0f : t229;
                    f32 t236 = t235 + -180.0f;
                    f32 t237 = (t236 >= 0.0f) ? 180.0f : t235;
                    f32 t238 = t234 - t237;
                    f32 t239 = (t238 >= 0.0f) ? t237 : t234;
                    f32 t240 = (t238 >= 0.0f) ? t234 : t237;
                    f32 t241 = t239 - t240;
                    f32 t242 = (t241 >= 0.0f) ? t240 : t239;
                    f32 t243 = (t241 >= 0.0f) ? t239 : t240;
                    f32 t244 = __builtin_fabsf(t243 - t242);
                    f32 m194;
                    f32 m195;
                    if (t244 < m188) {
                        m194 = 1.0f;
                        m195 = 180.0f;
                    } else {
                        f32 t245 = t243 - t242;
                        f32 v123 = At<f32>(G_71013BE4D4, 0);
                        f32 t246 = r23 * v123;
                        f32 t247 = t242 - t246;
                        f32 t248 = (t247 >= 0.0f) ? t242 : t246;
                        f32 t249 = t248 - t243;
                        f32 t250 = (t249 >= 0.0f) ? t243 : t248;
                        f32 t251 = t250 - t242;
                        f32 t252 = t251 / t245;
                        m194 = t252;
                        m195 = t249;
                    }
                    f32 t253 = 1.0f - m194;
                    f32 t254 = t253 + -1.0f;
                    f32 t255 = __builtin_fabsf(t254);
                    f32 m200;
                    f32 m198;
                    f32 m199;
                    if (!(t255 < m188)) {
                        f32 v124 = At<f32>((void*)v120, 0x1A8);
                        f32 t256 = 0.0f - v124;
                        f32 t257 = (t256 >= 0.0f) ? 0.0f : v124;
                        f32 t258 = t257 + -1.0f;
                        f32 t259 = (t258 >= 0.0f) ? 1.0f : t257;
                        f32 t260 = 1.0f - t259;
                        f32 t261 = __builtin_elementwise_fma(t260, t253, t259);
                        m200 = t261;
                        m198 = t260;
                        m199 = t256;
                    } else {
                        m200 = 1.0f;
                        m198 = t243;
                        m199 = m194;
                    }
                    f32 t262 = __builtin_elementwise_fma(m200, m191, t41);
                    f32 t263 = t41 + m191;
                    u32 v125 = (u32)self->mUnk1C0;
                    f32 m230;
                    f32 m231;
                    f32 m232;
                    f32 m233;
                    f32 m234;
                    f32 m235;
                    f32 m236;
                    if (v125 == 0) {
                        self->mUnk1B4 = t41;
                        self->mUnk1B8 = t263;
                        self->mUnk1BC = t262;
                        self->mUnk1C0 = 0x1;
                        At<u32>(self, 0x1B0) = 0x0;
                        if (!(v117 == 0)) {
                            self->mUnk1AC = m200;
                        }
                        m230 = t262;
                        m231 = m198;
                        m232 = m199;
                        m233 = m195;
                        m234 = t229;
                        m235 = t231;
                        m236 = 0.0f;
                    } else {
                        f32 v126 = self->mUnk1B4;
                        f32 t264 = __builtin_fabsf(t41 - v126);
                        f32 v127 = At<f32>(G_71013BEA10, 0);
                        f32 m222;
                        f32 m223;
                        f32 m224;
                        f32 m225;
                        f32 m226;
                        f32 m227;
                        f32 m228;
                        if (!(t264 > v127)) {
                            m222 = t262;
                            m223 = v126;
                            m224 = t264;
                            m225 = v127;
                            m226 = t229;
                            m227 = t231;
                            m228 = 0.0f;
                        } else {
                            f32 v128 = self->mUnk1BC;
                            f32 t265 = t41 - v126;
                            f32 t266 = t262 - v128;
                            f32 t267 = (t265 >= 0.0f) ? 1.0f : -1.0f;
                            f32 t268 = (t266 >= 0.0f) ? 1.0f : -1.0f;
                            f32 m221;
                            f32 m214;
                            f32 m215;
                            f32 m216;
                            f32 m217;
                            f32 m218;
                            f32 m219;
                            f32 m220;
                            if (!(t267 == t268)) {
                                f32 t269 = __builtin_elementwise_fma(t265, 0.5f, v128);
                                f32 t270 = t269 - t262;
                                f32 t271 = t269 - t41;
                                At<f32>(self, 0x1B0) = t270;
                                f32 t272 = t271 / m191;
                                m221 = t272;
                                m214 = t269;
                                m215 = t269;
                                m216 = t271;
                                m217 = 0.5f;
                                m218 = t267;
                                m219 = t268;
                                m220 = 0.0f;
                            } else {
                                f32 v129 = At<f32>(self, 0x1B0);
                                f32 t273 = __builtin_fabsf(v129);
                                f32 m213;
                                f32 m207;
                                f32 m208;
                                f32 m209;
                                f32 m210;
                                f32 m211;
                                f32 m212;
                                if (!(t273 < m188)) {
                                    f32 t274 = (v129 >= 0.0f) ? 1.0f : -1.0f;
                                    f32 m206;
                                    f32 m201;
                                    f32 m202;
                                    f32 m203;
                                    f32 m204;
                                    f32 m205;
                                    if (t267 == t274) {
                                        m206 = m200;
                                        m201 = t262;
                                        m202 = t265;
                                        m203 = v128;
                                        m204 = 1.0f;
                                        m205 = t267;
                                    } else {
                                        f32 t275 = __builtin_elementwise_fma(t265, 2.0f, v128);
                                        f32 t276 = t275 - t262;
                                        f32 t277 = (t276 >= 0.0f) ? 1.0f : -1.0f;
                                        f32 t278 = (!(t277 == t274)) ? t262 : t275;
                                        f32 t279 = (!(t277 == t274)) ? 0.0f : t276;
                                        f32 t280 = t278 - t41;
                                        At<f32>(self, 0x1B0) = t279;
                                        f32 t281 = t280 / m191;
                                        m206 = t281;
                                        m201 = t278;
                                        m202 = t280;
                                        m203 = t279;
                                        m204 = 0.0f;
                                        m205 = 2.0f;
                                    }
                                    m213 = m206;
                                    m207 = m201;
                                    m208 = m202;
                                    m209 = m203;
                                    m210 = m204;
                                    m211 = m205;
                                    m212 = t274;
                                } else {
                                    m213 = m200;
                                    m207 = t262;
                                    m208 = t265;
                                    m209 = v128;
                                    m210 = 1.0f;
                                    m211 = t267;
                                    m212 = v129;
                                }
                                m221 = m213;
                                m214 = m207;
                                m215 = m208;
                                m216 = m209;
                                m217 = m210;
                                m218 = m211;
                                m219 = m212;
                                m220 = t273;
                            }
                            self->mUnk1AC = m221;
                            self->mUnk1B4 = t41;
                            self->mUnk1B8 = t263;
                            self->mUnk1BC = m214;
                            m222 = m214;
                            m223 = m215;
                            m224 = m216;
                            m225 = m217;
                            m226 = m218;
                            m227 = m219;
                            m228 = m220;
                        }
                        m230 = m222;
                        m231 = m223;
                        m232 = m224;
                        m233 = m225;
                        m234 = m226;
                        m235 = m227;
                        m236 = m228;
                    }
                    f32 v130 = self->mUnk50;
                    f32 r24 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v130, m230, m231, m232, m233, m234, m235, m236);
                    u32 v131 = (u32)(s8)self->mUnk42;
                    f32 m257;
                    f32 m262;
                    if (v131 == 0x1u) {
                        f32 v132 = self->mUnk38;
                        f32 v133 = self->mUnk3C;
                        f32 t282 = v132 - r24;
                        f32 v134 = At<f32>(frame, 0x6C);
                        f32 t283 = (t282 >= 0.0f) ? v132 : r24;
                        f32 t284 = t283 - v133;
                        f32 t285 = (t284 >= 0.0f) ? v133 : t283;
                        m257 = t285;
                        m262 = v134;
                    } else {
                        f32 v135 = At<f32>(frame, 0x6C);
                        f32 m251;
                        if (v131 == 0x2u) {
                            f32 v136 = self->mUnk38;
                            f32 v137 = self->mUnk3C;
                            f32 t286 = v137 - v136;
                            f32 m246;
                            if (!(t286 > 0.0f)) {
                                m246 = v136;
                            } else {
                                f32 t287 = v137 + 1.1920928955078125e-07f;
                                f32 m242;
                                if (r24 > t287) {
                                    f32 t288 = r24 - v137;
                                    f32 t289 = t288 / t286;
                                    u32 t290 = (u32)(t289 != t289 ? 0 : t289 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t289 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t289);
                                    u32 t291 = (u32)(t290 + 0x1u);
                                    f32 t292 = (f32)(s32)t291;
                                    f32 t293 = __builtin_elementwise_fma(-(t286), t292, r24);
                                    m242 = t293;
                                } else {
                                    f32 t294 = v136 + -1.1920928955078125e-07f;
                                    f32 m239;
                                    if (!(r24 < t294)) {
                                        m239 = r24;
                                    } else {
                                        f32 t295 = r24 - v136;
                                        f32 t296 = t295 / t286;
                                        u32 t297 = (u32)(t296 != t296 ? 0 : t296 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t296 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t296);
                                        u32 t298 = (u32)(((s32)(t297 - 0x0u) < 0) ? -t297 : t297);
                                        u32 t299 = (u32)(t298 + 0x1u);
                                        f32 t300 = (f32)(s32)t299;
                                        f32 t301 = __builtin_elementwise_fma(t286, t300, r24);
                                        m239 = t301;
                                    }
                                    m242 = m239;
                                }
                                m246 = m242;
                            }
                            m251 = m246;
                        } else {
                            m251 = r24;
                        }
                        m257 = m251;
                        m262 = v135;
                    }
                    f32 v138 = self->mUnk1AC;
                    f32 t302 = __builtin_elementwise_fma(v138, m257, t41);
                    Floats4f r25 = ((Floats4f (*)(void*, f32))Fn_710009BEF8)((u8*)r7 + 0xC0, t302);
                    At<f32>(frame, 0x138) = r25.f0;
                    At<f32>(a3, 0x54) = r25.f0;
                    At<f32>(frame, 0x13C) = r25.f1;
                    At<f32>(frame, 0x140) = r25.f2;
                    At<f32>(a3, 0x64) = r25.f1;
                    At<f32>(a3, 0x74) = r25.f2;
                    At<u32>(frame, 0xD28) = 0x3F490FDB;
                    At<u32>(frame, 0xD18) = 0x0;
                    Floats3f r26 = Fn_Init4338A0((frame + 0x138), (frame + 0xD8), (frame + 0xCC), (u8*)r7 + 0xC0, (frame + 0xF8), (frame + 0xD28), (frame + 0xD18), t41, r25.f1, r25.f2, r25.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 xj26_0 = JUNK_X(0);
                    f32 v139 = self->mUnk190;
                    f32 t303 = 0.0f - v139;
                    f32 t304 = __builtin_elementwise_fma(t303, m262, v139);
                    f32 v140 = self->mUnk194;
                    f32 t305 = t304 * v140;
                    self->mUnk190 = t304;
                    f32 t306 = t305 * 0.0f;
                    f32 t307 = r26.f1 + t305;
                    f32 t308 = r26.f0 + t306;
                    f32 t309 = r26.f2 + t306;
                    u32 v141 = (u32)At<u8>(a3, 0x34);
                    At<f32>(a3, 0x28) = t308;
                    At<f32>(a3, 0x2C) = t307;
                    At<f32>(a3, 0x30) = t309;
                    if (!(v141 != 0)) {
                        At<u8>(a3, 0x34) = 0x1;
                    }
                    self->mUnk1D8 = 0x0;
                    At<u32>(self, 0x1D0) = 0x3F800000;
                    At<u64>(self, 0x1F0) = 0x0;
                    At<u64>(self, 0x1F8) = 0x3E800000;
                    At<u64>(self, 0x200) = 0x4234000042340000;
                    self->mUnk208 = 0x1;
                    m275 = xj26_0;
                }
                m1182 = m275;
                goto tail23;
            }
            tail19:;
            {
                u32 t310 = (u32)(m279 & 0xFFu);
                f32 m1123;
                f32 m1124;
                f32 m1131;
                u64 m1137;
                u64 m1160;
                if ((u32)(m279 & 0xFFu) == 0) {
                    f32 v142 = At<f32>(frame, 0x68);
                    f32 t311 = (t66 != 0x0u) ? t41 : v142;
                    At<f32>(frame, 0x9C) = t311;
                    void* m281;
                    f32 m280;
                    if (m52 != 0) {
                        m281 = (frame + 0x10C);
                        m280 = 1.0f;
                    } else {
                        m281 = (frame + 0x118);
                        m280 = -1.0f;
                    }
                    f32 v143 = At<f32>((void*)m281, 0x0);
                    f32 v144 = At<f32>((void*)m281, 0x4);
                    f32 v145 = At<f32>((void*)m281, 0x8);
                    Floats3f r27 = Fn_710020AA48((u8*)r7 + 0xC0, v142);
                    f32 t312 = m280 * r27.f1;
                    f32 v146 = At<f32>(frame, 0xDC);
                    f32 t313 = m280 * r27.f0;
                    f32 t314 = v143 - m115;
                    f32 t315 = m280 * r27.f2;
                    u64 v147 = At<u64>(frame, 0xA0);
                    u64 v148 = At<u64>(frame, 0xA8);
                    f32 t316 = v145 - v68;
                    f32 t317 = v144 - v146;
                    f32 t318 = t317 * t312;
                    f32 t319 = __builtin_elementwise_fma(t313, t314, t318);
                    f32 t320 = __builtin_elementwise_fma(t315, t316, t319);
                    f32 m284;
                    if (!(t320 > 0.0f)) {
                        m284 = 0.0f;
                    } else {
                        f32 t321 = t314 * t314;
                        f32 t322 = __builtin_elementwise_fma(t316, t316, t321);
                        f32 m282;
                        if (!(t322 > 0.0f)) {
                            m282 = 0.0f;
                        } else {
                            f64 v149 = At<f64>(G_71013BF2E0, 0);
                            v4f t323 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t322, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), 0);
                            v4f t324 = vcombine_f32(vget_low_f32(vmaxq_f32(t323, vreinterpretq_f32_f64(vsetq_lane_f64(v149, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t325 = vcombine_f32(vrsqrte_f32(vget_low_f32(t324)), vdup_n_f32(0));
                            v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t325), vget_low_f32(t325)), vdup_n_f32(0));
                            v4f t327 = vcombine_f32(vrsqrts_f32(vget_low_f32(t324), vget_low_f32(t326)), vdup_n_f32(0));
                            v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t325), vget_low_f32(t327)), vdup_n_f32(0));
                            v4f t329 = vcombine_f32(vmul_f32(vget_low_f32(t328), vget_low_f32(t328)), vdup_n_f32(0));
                            v4f t330 = vcombine_f32(vrsqrts_f32(vget_low_f32(t324), vget_low_f32(t329)), vdup_n_f32(0));
                            v4f t331 = vcombine_f32(vmul_f32(vget_low_f32(t328), vget_low_f32(t330)), vdup_n_f32(0));
                            f32 t332 = t322 * vgetq_lane_f32(t331, 0);
                            m282 = t332;
                        }
                        m284 = m282;
                    }
                    u32 t333 = __builtin_bit_cast(u32, t313);
                    f32 v150 = At<f32>(frame, 0x9C);
                    f32 m294;
                    v4f m297;
                    f32 m298;
                    if ((u32)(0x7F800000u & (u32)~t333) == 0) {
                        goto tail25;
                    }
                    {
                        u32 t334 = __builtin_bit_cast(u32, t312);
                        if ((u32)(0x7F800000u & (u32)~t334) == 0) {
                            goto tail25;
                        }
                        u32 t335 = __builtin_bit_cast(u32, t315);
                        if ((u32)(0x7F800000u & (u32)~t335) == 0) {
                            goto tail25;
                        }
                        f32 t336 = t312 * t312;
                        f32 t337 = __builtin_elementwise_fma(t313, t313, t336);
                        f32 v151 = At<f32>(G_71013BE960, 0);
                        f32 t338 = __builtin_elementwise_fma(t315, t315, t337);
                        f32 m287;
                        v4f m290;
                        f32 m291;
                        if (!(t338 >= v151)) {
                            m287 = 0.0f;
                            m290 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m291 = 0.0f;
                        } else {
                            v4f t339 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t312, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t313, vdupq_n_f32(0), 0), 1);
                            f64 t340 = __builtin_bit_cast(f64, (u64)t335);
                            v4f t341 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
                            v4f t342 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t340, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t339), 1));
                            v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t340, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t340, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t344 = vcombine_f32(vget_low_f32(vaddq_f32(t343, t341)), vdup_n_f32(0));
                            v4f t345 = vcombine_f32(vpadd_f32(vget_low_f32(t344), vget_low_f32(t344)), vdup_n_f32(0));
                            v4f t346 = vcombine_f32(vrsqrte_f32(vget_low_f32(t345)), vdup_n_f32(0));
                            v4f t347 = vcombine_f32(vmul_f32(vget_low_f32(t346), vget_low_f32(t346)), vdup_n_f32(0));
                            v4f t348 = vcombine_f32(vrsqrts_f32(vget_low_f32(t345), vget_low_f32(t347)), vdup_n_f32(0));
                            v4f t349 = vcombine_f32(vmul_f32(vget_low_f32(t346), vget_low_f32(t348)), vdup_n_f32(0));
                            v4f t350 = vcombine_f32(vmul_f32(vget_low_f32(t349), vget_low_f32(t349)), vdup_n_f32(0));
                            v4f t351 = vcombine_f32(vrsqrts_f32(vget_low_f32(t345), vget_low_f32(t350)), vdup_n_f32(0));
                            v4f t352 = vcombine_f32(vmul_f32(vget_low_f32(t349), vget_low_f32(t351)), vdup_n_f32(0));
                            v4f t353 = vmulxq_laneq_f32(t342, t352, 0);
                            f32 t354 = vgetq_lane_f32(t353, 2);
                            f32 t355 = vgetq_lane_f32(t353, 1);
                            m287 = t355;
                            m290 = t353;
                            m291 = t354;
                        }
                        m294 = m287;
                        m297 = m290;
                        m298 = m291;
                        goto tail27;
                    }
                    tail25:;
                    {
                        m294 = 0.0f;
                        m297 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m298 = 0.0f;
                    }
                    tail27:;
                    f32 t356 = v144 * m294;
                    f32 t357 = __builtin_elementwise_fma(v143, vgetq_lane_f32(m297, 0), t356);
                    f32 t358 = v146 * m294;
                    f32 t359 = __builtin_elementwise_fma(vgetq_lane_f32(m297, 0), m115, t358);
                    f32 t360 = __builtin_elementwise_fma(v145, m298, t357);
                    f32 t361 = __builtin_elementwise_fma(m298, v68, t359);
                    f32 t362 = t361 - t360;
                    f32 t363 = vgetq_lane_f32(m297, 0) * t362;
                    f32 t364 = m294 * t362;
                    f32 t365 = m298 * t362;
                    f32 t366 = m115 - t363;
                    f32 t367 = v146 - t364;
                    f32 t368 = v68 - t365;
                    f32 t369 = t366 - m115;
                    f32 t370 = t367 - v146;
                    f32 t371 = t368 - v68;
                    f32 t372 = t369 * t369;
                    f32 t373 = __builtin_elementwise_fma(t370, t370, t372);
                    f32 t374 = __builtin_elementwise_fma(t371, t371, t373);
                    f32 m302;
                    if (!(t374 > 0.0f)) {
                        m302 = 0.0f;
                    } else {
                        f64 v152 = At<f64>(G_71013BF2E0, 0);
                        v4f t375 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t374, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), 0);
                        v4f t376 = vcombine_f32(vget_low_f32(vmaxq_f32(t375, vreinterpretq_f32_f64(vsetq_lane_f64(v152, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t377 = vcombine_f32(vrsqrte_f32(vget_low_f32(t376)), vdup_n_f32(0));
                        v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t377)), vdup_n_f32(0));
                        v4f t379 = vcombine_f32(vrsqrts_f32(vget_low_f32(t376), vget_low_f32(t378)), vdup_n_f32(0));
                        v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t379)), vdup_n_f32(0));
                        v4f t381 = vcombine_f32(vmul_f32(vget_low_f32(t380), vget_low_f32(t380)), vdup_n_f32(0));
                        v4f t382 = vcombine_f32(vrsqrts_f32(vget_low_f32(t376), vget_low_f32(t381)), vdup_n_f32(0));
                        v4f t383 = vcombine_f32(vmul_f32(vget_low_f32(t380), vget_low_f32(t382)), vdup_n_f32(0));
                        f32 t384 = t374 * vgetq_lane_f32(t383, 0);
                        m302 = t384;
                    }
                    u64 v153 = self->mUnk10;
                    f32 v154 = At<f32>((void*)v153, 0x1AC);
                    f32 t385 = (v154 >= 0.0f) ? v154 : 0.0f;
                    f32 t386 = 0.0f - t385;
                    f32 t387 = (t386 >= 0.0f) ? t385 : 0.0f;
                    f32 t388 = (t386 >= 0.0f) ? 0.0f : t385;
                    f32 t389 = __builtin_fabsf(t388 - t387);
                    f32 m306;
                    f32 m308;
                    f32 m309;
                    f32 m310;
                    if (t389 < m113) {
                        m306 = 1.0f;
                        m308 = t385;
                        m309 = t389;
                        m310 = m298;
                    } else {
                        f32 t390 = v142 - v150;
                        f32 t391 = v150 - v142;
                        f32 t392 = t388 - t387;
                        f32 t393 = (m52 != 0x0u) ? t390 : t391;
                        f32 t394 = (t393 >= 0.0f) ? t393 : 0.0f;
                        f32 t395 = (t394 < t385) ? m302 : t385;
                        f32 t396 = t395 - m284;
                        f32 t397 = (t396 >= 0.0f) ? m284 : t395;
                        f32 t398 = t387 - t397;
                        f32 t399 = (t398 >= 0.0f) ? t387 : t397;
                        f32 t400 = t399 - t388;
                        f32 t401 = (t400 >= 0.0f) ? t388 : t399;
                        f32 t402 = t401 - t387;
                        f32 t403 = t402 / t392;
                        m306 = t403;
                        m308 = t396;
                        m309 = t392;
                        m310 = t394;
                    }
                    f32 v155 = At<f32>(G_71013BE8F4, 0);
                    f32 v156 = At<f32>(G_71013BED30, 0);
                    f32 t404 = __builtin_elementwise_fma(m306, v156, v155);
                    f32 t405 = __builtin_fabsf(t404);
                    f32 m312;
                    f32 m316;
                    if (t405 <= v156) {
                        m312 = t404;
                        m316 = m308;
                    } else {
                        f32 v157 = At<f32>(frame, 0x58);
                        f32 t406 = t404 * v157;
                        f32 v158 = At<f32>(G_71013BEC34, 0);
                        f32 v159 = At<f32>(G_71013BEB2C, 0);
                        f32 t407 = __builtin_bit_cast(f32, (u32)(t406 != t406 ? 0 : t406 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t406 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t406));
                        f32 t408 = (f32)__builtin_bit_cast(s32, t407);
                        f32 t409 = __builtin_elementwise_fma(t408, v158, t404);
                        f32 t410 = t409 + v158;
                        f32 v160 = At<f32>(frame, 0x5C);
                        f32 t411 = t409 + v159;
                        f32 t412 = v159 - t409;
                        f32 t413 = t409 + v160;
                        f32 t414 = (t412 >= 0.0f) ? t413 : t409;
                        f32 t415 = (t411 >= 0.0f) ? t410 : t414;
                        m312 = t415;
                        m316 = t411;
                    }
                    f32 t416 = m312 * m312;
                    f32 v161 = At<f32>(G_71013BEC3C, 0);
                    f32 v162 = At<f32>(G_71013BEF7C, 0);
                    At<f32>(frame, 0x80) = v161;
                    f32 t417 = m312 * v161;
                    f32 t418 = m312 * t416;
                    At<f32>(frame, 0x70) = v162;
                    f32 t419 = __builtin_elementwise_fma(t418, v162, t417);
                    f32 t420 = t416 * t418;
                    f32 v163 = At<f32>(G_71013BE8FC, 0);
                    f32 v164 = At<f32>(G_71013BE9B4, 0);
                    f32 t421 = __builtin_elementwise_fma(t420, v163, t419);
                    f32 t422 = t416 * t420;
                    At<f32>(frame, 0x6C) = v163;
                    f32 t423 = __builtin_elementwise_fma(t422, v164, t421);
                    f32 t424 = __builtin_elementwise_fma(t423, 0.5f, 0.5f);
                    f32 v165 = self->mUnk50;
                    self->mUnk190 = t424;
                    Floats4f r28 = ((Floats4f (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)self + 0x18, 0x0, v165);
                    u32 v166 = (u32)(s8)self->mUnk42;
                    f32 m340;
                    f32 m343;
                    f32 m344;
                    f32 m345;
                    f32 m341;
                    f32 m342;
                    if (v166 == 0x1u) {
                        f32 v167 = self->mUnk38;
                        f32 v168 = self->mUnk3C;
                        f32 t425 = v167 - r28.f0;
                        f32 t426 = (t425 >= 0.0f) ? v167 : r28.f0;
                        f32 t427 = t426 - v168;
                        f32 t428 = (t427 >= 0.0f) ? v168 : t426;
                        m340 = v168;
                        m343 = t427;
                        m344 = r28.f3;
                        m345 = t428;
                        m341 = v150;
                        m342 = m113;
                    } else {
                        f32 m332;
                        f32 m335;
                        f32 m336;
                        f32 m337;
                        f32 m333;
                        f32 m334;
                        if (v166 == 0x2u) {
                            f32 v169 = self->mUnk38;
                            f32 v170 = self->mUnk3C;
                            f32 t429 = v170 - v169;
                            f32 m320;
                            f32 m324;
                            f32 m327;
                            f32 m321;
                            f32 m328;
                            f32 m322;
                            f32 m329;
                            f32 m325;
                            f32 m326;
                            if (!(t429 > 0.0f)) {
                                m320 = v169;
                                m321 = r28.f3;
                                m322 = v169;
                                goto tail28;
                            }
                            {
                                f32 t430 = v170 + 1.1920928955078125e-07f;
                                if (r28.f0 > t430) {
                                    f32 t431 = r28.f0 - v170;
                                    f32 t432 = t431 / t429;
                                    u32 t433 = (u32)(t432 != t432 ? 0 : t432 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t432 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t432);
                                    u32 t434 = (u32)(t433 + 0x1u);
                                    f32 t435 = (f32)(s32)t434;
                                    f32 t436 = __builtin_elementwise_fma(-(t429), t435, r28.f0);
                                    m320 = t435;
                                    m321 = t430;
                                    m322 = t436;
                                    goto tail28;
                                }
                                f32 v171 = At<f32>(frame, 0xB0);
                                f32 t437 = v169 + -1.1920928955078125e-07f;
                                f32 v172 = At<f32>(frame, 0x9C);
                                f32 m317;
                                f32 m318;
                                if (!(r28.f0 < t437)) {
                                    m317 = v169;
                                    m318 = r28.f0;
                                } else {
                                    f32 t438 = r28.f0 - v169;
                                    f32 t439 = t438 / t429;
                                    u32 t440 = (u32)(t439 != t439 ? 0 : t439 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t439 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t439);
                                    u32 t441 = (u32)(((s32)(t440 - 0x0u) < 0) ? -t440 : t440);
                                    u32 t442 = (u32)(t441 + 0x1u);
                                    f32 t443 = (f32)(s32)t442;
                                    f32 t444 = __builtin_elementwise_fma(t429, t443, r28.f0);
                                    m317 = t443;
                                    m318 = t444;
                                }
                                m324 = m317;
                                m327 = t437;
                                m328 = t430;
                                m329 = m318;
                                m325 = v172;
                                m326 = v171;
                                goto tail29;
                            }
                            tail28:;
                            {
                                f32 v173 = At<f32>(frame, 0xB0);
                                f32 v174 = At<f32>(frame, 0x9C);
                                m324 = m320;
                                m327 = v170;
                                m328 = m321;
                                m329 = m322;
                                m325 = v174;
                                m326 = v173;
                            }
                            tail29:;
                            m332 = m324;
                            m335 = m327;
                            m336 = m328;
                            m337 = m329;
                            m333 = m325;
                            m334 = m326;
                        } else {
                            m332 = r28.f1;
                            m335 = r28.f2;
                            m336 = r28.f3;
                            m337 = r28.f0;
                            m333 = v150;
                            m334 = m113;
                        }
                        m340 = m332;
                        m343 = m335;
                        m344 = m336;
                        m345 = m337;
                        m341 = m333;
                        m342 = m334;
                    }
                    f32 v175 = self->mUnk50;
                    f32 r29 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v175, m340, m343, m344, 0.0f, 0.0f, 0.0f, 0.0f);
                    u32 v176 = (u32)(s8)self->mUnk42;
                    f32 m369;
                    f32 m371;
                    f32 m372;
                    if (v176 == 0x1u) {
                        f32 v177 = self->mUnk38;
                        f32 v178 = self->mUnk3C;
                        f32 t445 = v177 - r29;
                        f32 t446 = (t445 >= 0.0f) ? v177 : r29;
                        f32 t447 = t446 - v178;
                        f32 t448 = (t447 >= 0.0f) ? v178 : t446;
                        m369 = t448;
                        m371 = m341;
                        m372 = m342;
                    } else {
                        f32 m361;
                        f32 m363;
                        f32 m364;
                        if (v176 == 0x2u) {
                            f32 v179 = self->mUnk38;
                            f32 v180 = self->mUnk3C;
                            f32 t449 = v180 - v179;
                            f32 m350;
                            f32 m354;
                            f32 m355;
                            f32 m356;
                            if (!(t449 > 0.0f)) {
                                m350 = v179;
                                goto tail30;
                            }
                            {
                                f32 t450 = v180 + 1.1920928955078125e-07f;
                                if (r29 > t450) {
                                    f32 t451 = r29 - v180;
                                    f32 t452 = t451 / t449;
                                    u32 t453 = (u32)(t452 != t452 ? 0 : t452 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t452 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t452);
                                    u32 t454 = (u32)(t453 + 0x1u);
                                    f32 t455 = (f32)(s32)t454;
                                    f32 t456 = __builtin_elementwise_fma(-(t449), t455, r29);
                                    m350 = t456;
                                    goto tail30;
                                }
                                f32 v181 = At<f32>(frame, 0xB0);
                                f32 t457 = v179 + -1.1920928955078125e-07f;
                                f32 v182 = At<f32>(frame, 0x9C);
                                f32 m347;
                                if (!(r29 < t457)) {
                                    m347 = r29;
                                } else {
                                    f32 t458 = r29 - v179;
                                    f32 t459 = t458 / t449;
                                    u32 t460 = (u32)(t459 != t459 ? 0 : t459 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t459 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t459);
                                    u32 t461 = (u32)(((s32)(t460 - 0x0u) < 0) ? -t460 : t460);
                                    u32 t462 = (u32)(t461 + 0x1u);
                                    f32 t463 = (f32)(s32)t462;
                                    f32 t464 = __builtin_elementwise_fma(t449, t463, r29);
                                    m347 = t464;
                                }
                                m354 = m347;
                                m355 = v182;
                                m356 = v181;
                                goto tail31;
                            }
                            tail30:;
                            {
                                f32 v183 = At<f32>(frame, 0xB0);
                                f32 v184 = At<f32>(frame, 0x9C);
                                m354 = m350;
                                m355 = v184;
                                m356 = v183;
                            }
                            tail31:;
                            m361 = m354;
                            m363 = m355;
                            m364 = m356;
                        } else {
                            m361 = r29;
                            m363 = m341;
                            m364 = m342;
                        }
                        m369 = m361;
                        m371 = m363;
                        m372 = m364;
                    }
                    u64 v185 = self->mUnk10;
                    f32 v186 = At<f32>((void*)v185, 0x194);
                    f32 t465 = -(v186);
                    f32 t466 = (m369 >= 0.0f) ? v186 : t465;
                    f32 t467 = t466 - m345;
                    f32 t468 = __builtin_elementwise_fma(t467, t424, m345);
                    f32 v187 = self->mUnk1AC;
                    f32 t469 = __builtin_elementwise_fma(v187, t468, m371);
                    Fn_710009BEF8((u8*)r7 + 0xC0, t469);
                    f32 v188 = self->mUnk1AC;
                    f32 t470 = v188 + -1.0f;
                    f32 t471 = __builtin_fabsf(t470);
                    f32 m378;
                    if (!(t471 < m372)) {
                        f32 v189 = At<f32>(frame, 0x60);
                        self->mUnk1B4 = m371;
                        f32 t472 = v188 + v189;
                        u32 v190 = (u32)self->mUnk1C0;
                        f32 t473 = t472 + -1.0f;
                        f32 t474 = (t473 >= 0.0f) ? 1.0f : t472;
                        f32 t475 = m371 + t468;
                        self->mUnk1AC = t474;
                        f32 t476 = __builtin_elementwise_fma(t474, t468, m371);
                        self->mUnk1B8 = t475;
                        self->mUnk1BC = t476;
                        if (!(v190 != 0)) {
                            self->mUnk1C0 = 0x1;
                        }
                        m378 = t476;
                    } else {
                        f32 t477 = __builtin_elementwise_fma(v188, t468, m371);
                        m378 = t477;
                    }
                    Floats3f r31 = Fn_710009BEF8((u8*)r7 + 0xC0, m378);
                    At<f32>(frame, 0xC0) = r31.f0;
                    At<f32>(frame, 0xC4) = r31.f1;
                    f32 v191 = self->mUnk20C;
                    u32 v192 = (u32)self->mUnk209;
                    At<f32>(frame, 0xC8) = r31.f2;
                    f32 t478 = m306 - v191;
                    u32 t479 = (u32)((!(t478 >= 0.0f)) ? 0x2u : 0x0u + 1);
                    u32 m408;
                    f32 m403;
                    if (v192 == 0) {
                        goto tail32;
                    }
                    {
                        if (v192 != t479) {
                            goto tail32;
                        }
                        f32 v193 = self->mUnk210;
                        m408 = v192;
                        m403 = v193;
                        goto tail33;
                    }
                    tail32:;
                    {
                        f32 m396;
                        if (v192 == 0) {
                            self->mUnk209 = 0x2;
                            f32 r32 = Fn_SineRatio(0.0f, m306, 1.0f);
                            f32 m381;
                            if (!(r32 > 0.0f)) {
                                m381 = 1.0f;
                            } else {
                                f32 t480 = m306 / r32;
                                m381 = t480;
                            }
                            m396 = m381;
                        } else {
                            f32 m389;
                            if (!(t478 >= 0.0f)) {
                                self->mUnk209 = 0x2;
                                f32 r33 = Fn_SineRatio(0.0f, v191, 1.0f);
                                f32 m383;
                                if (!(r33 > 0.0f)) {
                                    m383 = 1.0f;
                                } else {
                                    f32 v194 = self->mUnk214;
                                    f32 t481 = v194 / r33;
                                    m383 = t481;
                                }
                                m389 = m383;
                            } else {
                                self->mUnk209 = 0x1;
                                f32 r34 = Fn_EaseInSine60A8B0(0.0f, v191, 1.0f);
                                f32 t482 = 1.0f - r34;
                                f32 m386;
                                if (!(t482 > 0.0f)) {
                                    m386 = 0.0f;
                                } else {
                                    f32 v195 = self->mUnk214;
                                    f32 t483 = 1.0f - v195;
                                    f32 t484 = t483 / t482;
                                    f32 t485 = 1.0f - t484;
                                    m386 = t485;
                                }
                                m389 = m386;
                            }
                            m396 = m389;
                        }
                        u32 v196 = (u32)self->mUnk209;
                        self->mUnk210 = m396;
                        m408 = v196;
                        m403 = m396;
                    }
                    tail33:;
                    self->mUnk20C = m306;
                    f32 m415;
                    f32 m420;
                    if (m408 == 0x1u) {
                        f32 t486 = 1.0f - m403;
                        f32 r35 = Fn_EaseInSine60A8B0(0.0f, m306, 1.0f);
                        f32 t487 = __builtin_elementwise_fma(t486, r35, m403);
                        m415 = t487;
                        m420 = 0.0f;
                    } else {
                        f32 v197 = At<f32>(G_71013BE9B0, 0);
                        f32 t488 = 0.0f - m306;
                        f32 t489 = (t488 >= 0.0f) ? 0.0f : m306;
                        f32 t490 = t489 + -1.0f;
                        f32 t491 = t489 * v197;
                        f32 t492 = (t490 >= 0.0f) ? v197 : t491;
                        f32 t493 = __builtin_fabsf(t492);
                        f32 m410;
                        if (t493 <= v156) {
                            m410 = t492;
                        } else {
                            f32 v198 = At<f32>(frame, 0x58);
                            f32 t494 = t492 * v198;
                            f32 v199 = At<f32>(G_71013BEC34, 0);
                            f32 v200 = At<f32>(G_71013BEB2C, 0);
                            f32 t495 = __builtin_bit_cast(f32, (u32)(t494 != t494 ? 0 : t494 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t494 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t494));
                            f32 t496 = (f32)__builtin_bit_cast(s32, t495);
                            f32 t497 = __builtin_elementwise_fma(t496, v199, t492);
                            f32 t498 = t497 + v199;
                            f32 v201 = At<f32>(frame, 0x5C);
                            f32 t499 = t497 + v200;
                            f32 t500 = v200 - t497;
                            f32 t501 = t497 + v201;
                            f32 t502 = (t500 >= 0.0f) ? t501 : t497;
                            f32 t503 = (t499 >= 0.0f) ? t498 : t502;
                            m410 = t503;
                        }
                        f32 v202 = At<f32>(frame, 0x80);
                        f32 t504 = m410 * m410;
                        f32 t505 = m410 * v202;
                        f32 t506 = m410 * t504;
                        f32 v203 = At<f32>(frame, 0x6C);
                        f32 v204 = At<f32>(frame, 0x70);
                        f32 t507 = __builtin_elementwise_fma(t506, v204, t505);
                        f32 t508 = t504 * t506;
                        f32 t509 = __builtin_elementwise_fma(t508, v203, t507);
                        f32 t510 = t504 * t508;
                        f32 t511 = __builtin_elementwise_fma(t510, v164, t509);
                        f32 t512 = m403 * t511;
                        m415 = t512;
                        m420 = v203;
                    }
                    f32 t513 = 0.0f - m415;
                    f32 t514 = (t513 >= 0.0f) ? 0.0f : m415;
                    f32 t515 = t514 + -1.0f;
                    f32 v205 = self->mUnk18C;
                    f32 t516 = (t515 >= 0.0f) ? 1.0f : t514;
                    self->mUnk214 = t516;
                    f32 t517 = v205 * t516;
                    f32 t518 = t517 * 0.0f;
                    f32 t519 = r31.f0 + t518;
                    f32 t520 = t519 - r31.f0;
                    u32 t521 = __builtin_bit_cast(u32, t520);
                    f32 m557;
                    f32 m549;
                    f32 m550;
                    f32 m548;
                    f32 m553;
                    f32 m554;
                    f32 m555;
                    if ((u32)(0x7F800000u & (u32)~t521) == 0) {
                        m557 = r31.f0;
                        m549 = r31.f1;
                        m550 = r31.f2;
                        m548 = t518;
                        m553 = t519;
                        m554 = t520;
                        m555 = m420;
                    } else {
                        f32 t522 = r31.f1 + t517;
                        f32 t523 = t522 - r31.f1;
                        u32 t524 = __builtin_bit_cast(u32, t523);
                        f32 m539;
                        f32 m531;
                        f32 m532;
                        f32 m530;
                        f32 m535;
                        f32 m536;
                        f32 m537;
                        if ((u32)(0x7F800000u & (u32)~t524) == 0) {
                            m539 = r31.f0;
                            m531 = r31.f1;
                            m532 = r31.f2;
                            m530 = t518;
                            m535 = t519;
                            m536 = t520;
                            m537 = m420;
                        } else {
                            f32 t525 = r31.f2 + t518;
                            f32 t526 = t525 - r31.f2;
                            u32 t527 = __builtin_bit_cast(u32, t526);
                            f32 m521;
                            f32 m513;
                            f32 m514;
                            f32 m512;
                            f32 m517;
                            f32 m518;
                            f32 m519;
                            if ((u32)(0x7F800000u & (u32)~t527) == 0) {
                                m521 = r31.f0;
                                m513 = r31.f1;
                                m514 = r31.f2;
                                m512 = t525;
                                m517 = t519;
                                m518 = t520;
                                m519 = t526;
                            } else {
                                f32 t528 = t523 * t523;
                                f32 t529 = __builtin_elementwise_fma(t520, t520, t528);
                                f32 v206 = At<f32>(G_71013BE960, 0);
                                f32 t530 = __builtin_elementwise_fma(t526, t526, t529);
                                f32 m504;
                                f32 m496;
                                f32 m497;
                                f32 m495;
                                f32 m500;
                                f32 m501;
                                f32 m502;
                                if (!(t530 >= v206)) {
                                    m504 = r31.f0;
                                    m496 = r31.f1;
                                    m497 = r31.f2;
                                    m495 = t530;
                                    m500 = v206;
                                    m501 = t520;
                                    m502 = t526;
                                } else {
                                    v4f t531 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t523, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t520, vdupq_n_f32(0), 0), 1);
                                    f32 v207 = At<f32>(a3, 0x78);
                                    f32 v208 = At<f32>(a3, 0x7C);
                                    f32 t532 = v207 * 0.5f;
                                    f32 v209 = self->mUnk180;
                                    At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t531), 0);
                                    At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t531), 1);
                                    At<u64>(frame, 0x80) = (u64)__builtin_bit_cast(u32, t526);
                                    At<u64>(frame, 0x88) = 0x0;
                                    f32 r36 = Fn_tanf(t532);
                                    u64 v210 = At<u64>(a1, 0x6F0298);
                                    f32 t533 = v208 * r36;
                                    u64 v211 = At<u64>((void*)v210, 0x10);
                                    f32 v212 = At<f32>((void*)v211, 0x98);
                                    f32 t534 = t533 * v212;
                                    f32 t535 = t534 * t534;
                                    f32 t536 = __builtin_elementwise_fma(t533, t533, t535);
                                    f32 t537 = __builtin_elementwise_fma(v208, v208, t536);
                                    f32 m426;
                                    if (!(t537 > 0.0f)) {
                                        m426 = 0.0f;
                                    } else {
                                        u64 v213 = At<u64>(frame, 0xA0);
                                        u64 v214 = At<u64>(frame, 0xA8);
                                        f64 v215 = At<f64>(G_71013BF2E0, 0);
                                        v4f t538 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t537, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v213), vcreate_u64(v214))), 0);
                                        v4f t539 = vcombine_f32(vget_low_f32(vmaxq_f32(t538, vreinterpretq_f32_f64(vsetq_lane_f64(v215, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t540 = vcombine_f32(vrsqrte_f32(vget_low_f32(t539)), vdup_n_f32(0));
                                        v4f t541 = vcombine_f32(vmul_f32(vget_low_f32(t540), vget_low_f32(t540)), vdup_n_f32(0));
                                        v4f t542 = vcombine_f32(vrsqrts_f32(vget_low_f32(t539), vget_low_f32(t541)), vdup_n_f32(0));
                                        v4f t543 = vcombine_f32(vmul_f32(vget_low_f32(t540), vget_low_f32(t542)), vdup_n_f32(0));
                                        v4f t544 = vcombine_f32(vmul_f32(vget_low_f32(t543), vget_low_f32(t543)), vdup_n_f32(0));
                                        v4f t545 = vcombine_f32(vrsqrts_f32(vget_low_f32(t539), vget_low_f32(t544)), vdup_n_f32(0));
                                        v4f t546 = vcombine_f32(vmul_f32(vget_low_f32(t543), vget_low_f32(t545)), vdup_n_f32(0));
                                        [[gnu::nodebug]] f32 t547 = t537 * vgetq_lane_f32(t546, 0);
                                        m426 = t547;
                                    }
                                    u64 v216 = At<u64>(frame, 0x70);
                                    u64 v217 = At<u64>(frame, 0x78);
                                    u64 v218 = At<u64>(frame, 0x80);
                                    u64 v219 = At<u64>(frame, 0x88);
                                    At<u64>(frame, 0x170) = 0x0;
                                    At<void*>(frame, 0x178) = (frame + 0x144);
                                    u64 v220 = At<u64>(frame, 0xC0);
                                    u32 v221 = At<u32>(frame, 0xC8);
                                    At<u32>(frame, 0x138) = 0x0;
                                    v4f t548 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    At<u8>(frame, 0x13C) = 0x0;
                                    u64 v222 = At<u64>(a1, 0x6F02B8);
                                    At<u32>(frame, 0x140) = 0x0;
                                    At<u64>(frame, 0x168) = 0x0;
                                    v4f t549 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))))), vdup_n_f32(0));
                                    At<u64>(frame, 0xD18) = v220;
                                    At<void*>(frame, 0xAA0) = (frame + 0x18C);
                                    v4f t550 = vcombine_f32(vmul_f32(vget_low_f32(t548), vget_low_f32(t548)), vdup_n_f32(0));
                                    At<u32>(frame, 0xAA8) = 0x0;
                                    At<void*>(frame, 0xD08) = (frame + 0xAB4);
                                    At<u32>(frame, 0xD20) = v221;
                                    At<u32>(frame, 0x180) = 0x0;
                                    At<u8>(frame, 0x184) = 0x0;
                                    v4f t551 = vcombine_f32(vget_low_f32(vaddq_f32(t550, t549)), vdup_n_f32(0));
                                    At<u32>(frame, 0x188) = 0x0;
                                    At<u64>(frame, 0xA90) = 0x0;
                                    At<u64>(frame, 0xA98) = 0x0;
                                    At<u8>(frame, 0xAAC) = 0x0;
                                    At<u32>(frame, 0xAB0) = 0x0;
                                    v4f t552 = vcombine_f32(vpadd_f32(vget_low_f32(t551), vget_low_f32(t551)), vdup_n_f32(0));
                                    At<u64>(frame, 0xCF8) = 0x0;
                                    At<u64>(frame, 0xD00) = 0x0;
                                    At<u32>(frame, 0xD10) = 0xFFFFFFFF;
                                    v4f t553 = vcombine_f32(vrsqrte_f32(vget_low_f32(t552)), vdup_n_f32(0));
                                    v4f t554 = vcombine_f32(vmul_f32(vget_low_f32(t553), vget_low_f32(t553)), vdup_n_f32(0));
                                    v4f t555 = vcombine_f32(vrsqrts_f32(vget_low_f32(t552), vget_low_f32(t554)), vdup_n_f32(0));
                                    v4f t556 = vcombine_f32(vmul_f32(vget_low_f32(t553), vget_low_f32(t555)), vdup_n_f32(0));
                                    v4f t557 = vcombine_f32(vmul_f32(vget_low_f32(t556), vget_low_f32(t556)), vdup_n_f32(0));
                                    v4f t558 = vcombine_f32(vrsqrts_f32(vget_low_f32(t552), vget_low_f32(t557)), vdup_n_f32(0));
                                    v4f t559 = vcombine_f32(vmul_f32(vget_low_f32(t556), vget_low_f32(t558)), vdup_n_f32(0));
                                    v4f t560 = vcombine_f32(vmul_f32(vget_low_f32(t552), vget_low_f32(t559)), vdup_n_f32(0));
                                    v4f t561 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t548), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217)))), 1));
                                    At<f32>(frame, 0x124) = vgetq_lane_f32(t560, 0);
                                    v4f t562 = vmulxq_laneq_f32(t561, t559, 0);
                                    f32 t563 = vgetq_lane_f32(t562, 2);
                                    v4f m430;
                                    u64 m434;
                                    if (v222 == 0) {
                                        At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t562), 0);
                                        At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t562), 1);
                                        Fn_710017316C(a1);
                                        u64 v223 = At<u64>(frame, 0xA0);
                                        u64 v224 = At<u64>(frame, 0xA8);
                                        u64 v225 = At<u64>(a1, 0x6F02B8);
                                        m430 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v223), vcreate_u64(v224)));
                                        m434 = v225;
                                    } else {
                                        m430 = t562;
                                        m434 = v222;
                                    }
                                    At<u64>(frame, 0xD44) = 0xFFFFFFFFFFFFFFFF;
                                    At<void*>(frame, 0xD28) = G_710179FBD0;
                                    At<u64>(frame, 0xD30) = 0xFFFFFFFFFFFFFFFF;
                                    u64 v226 = At<u64>(frame, 0xD18);
                                    u64 v227 = self->mUnk68;
                                    u64 v228 = self->mUnk58;
                                    u32 v229 = At<u32>(G_71013CB294, 0);
                                    At<u64>(frame, 0xD4C) = v226;
                                    u32 v230 = At<u32>(frame, 0xD20);
                                    At<f64>(frame, 0x128) = vgetq_lane_f64(vreinterpretq_f64_f32(m430), 0);
                                    At<f32>(frame, 0x130) = t563;
                                    At<u32>(frame, 0xD38) = v229;
                                    At<u32>(frame, 0xD3C) = v229;
                                    At<u32>(frame, 0xD40) = v229;
                                    At<f32>(frame, 0xD58) = m426;
                                    At<u32>(frame, 0xD5C) = 0x0;
                                    At<u8>(frame, 0xD60) = 0x0;
                                    At<void*>(frame, 0x0) = (frame + 0x138);
                                    At<u32>(frame, 0xD54) = v230;
                                    u32 r38 = Fn_7100091E70(m434, (frame + 0xD28), G_71013C0168, v227, v228, 0xFFFFFFFF, (frame + 0x128), (frame + 0x124), (u64)At<void*>(frame, 0x0));
                                    f32 m438;
                                    if (r38 != 0) {
                                        f32 v231 = At<f32>(frame, 0x124);
                                        f32 t564 = v231 + -0.5f;
                                        f32 t565 = (t564 >= 0.0f) ? t564 : 0.0f;
                                        At<f32>(frame, 0x124) = t565;
                                        m438 = t565;
                                    } else {
                                        m438 = 0.0f;
                                    }
                                    u64 v232 = At<u64>(frame, 0xD00);
                                    if (v232 != 0) {
                                        u64 v233 = At<u64>(G_710182C348, 0x10);
                                        u64 v234 = At<u64>(G_710182C348, 0);
                                        u64 t566 = (u64)(v232 - v234);
                                        u64 t567 = (u64)(t566 >> 17);
                                        u64 t568 = (u64)(t567 & 0x7FFFFFFFFFF8ull);
                                        u64 t569 = (u64)((u8*)v233) + t568;
                                        u64 v235 = At<u64>((void*)t569, 0x0);
                                        u64 v236 = At<u64>(G_710182C368, 0);
                                        u64 t570 = (u64)((v235 == 0x0ull) ? v236 : v235);
                                        if (!(t570 == 0)) {
                                            u64 v237 = At<u64>((void*)t570, 0x0);
                                            u64 v238 = At<u64>((void*)v237, 0x30);
                                            ((void (*)(u64, u64, f32, f32))v238)(t570, v232, m438, JUNK_S(1));
                                        }
                                    }
                                    u64 v239 = At<u64>(frame, 0xA98);
                                    if (v239 != 0) {
                                        u64 v240 = At<u64>(G_710182C348, 0x10);
                                        u64 v241 = At<u64>(G_710182C348, 0);
                                        u64 t571 = (u64)(v239 - v241);
                                        u64 t572 = (u64)(t571 >> 17);
                                        u64 t573 = (u64)(t572 & 0x7FFFFFFFFFF8ull);
                                        u64 t574 = (u64)((u8*)v240) + t573;
                                        u64 v242 = At<u64>((void*)t574, 0x0);
                                        u64 v243 = At<u64>(G_710182C368, 0);
                                        u64 t575 = (u64)((v242 == 0x0ull) ? v243 : v242);
                                        if (!(t575 == 0)) {
                                            u64 v244 = At<u64>((void*)t575, 0x0);
                                            u64 v245 = At<u64>((void*)v244, 0x30);
                                            ((void (*)(u64, u64, f32, f32))v245)(t575, v239, JUNK_S(0), JUNK_S(1));
                                        }
                                    }
                                    u64 v246 = At<u64>(frame, 0x170);
                                    if (v246 != 0) {
                                        u64 v247 = At<u64>(G_710182C348, 0x10);
                                        u64 v248 = At<u64>(G_710182C348, 0);
                                        u64 t576 = (u64)(v246 - v248);
                                        u64 t577 = (u64)(t576 >> 17);
                                        u64 t578 = (u64)(t577 & 0x7FFFFFFFFFF8ull);
                                        u64 t579 = (u64)((u8*)v247) + t578;
                                        u64 v249 = At<u64>((void*)t579, 0x0);
                                        u64 v250 = At<u64>(G_710182C368, 0);
                                        u64 t580 = (u64)((v249 == 0x0ull) ? v250 : v249);
                                        if (!(t580 == 0)) {
                                            u64 v251 = At<u64>((void*)t580, 0x0);
                                            u64 v252 = At<u64>((void*)v251, 0x30);
                                            ((void (*)(u64, u64, f32, f32))v252)(t580, v246, JUNK_S(0), JUNK_S(1));
                                        }
                                    }
                                    u32 v253 = (u32)self->mUnk1C5;
                                    if (!(v253 != 0)) {
                                        f32 v254 = At<f32>(frame, 0x124);
                                        self->mUnk1CC = v254;
                                    }
                                    f32 v255 = At<f32>(frame, 0x54);
                                    f32 t581 = v209 - v255;
                                    f32 m489;
                                    f32 m488;
                                    if (r38 != 0) {
                                        f32 v256 = self->mUnk1CC;
                                        self->mUnk1C5 = 0x1;
                                        f32 v257 = At<f32>(frame, 0x124);
                                        f32 t582 = v256 - v257;
                                        f32 t583 = (t582 >= 0.0f) ? v257 : v256;
                                        m489 = t583;
                                        m488 = v257;
                                    } else {
                                        f32 v258 = self->mUnk1CC;
                                        f32 v259 = At<f32>(frame, 0x124);
                                        m489 = v258;
                                        m488 = v259;
                                    }
                                    f32 v260 = At<f32>(G_71013BEF18, 0);
                                    f32 t584 = v260 - t581;
                                    f32 t585 = (t584 >= 0.0f) ? v260 : t581;
                                    f32 v261 = At<f32>(G_71013BE91C, 0);
                                    f32 v262 = At<f32>(G_71013BE634, 0);
                                    f32 t586 = t585 + v261;
                                    f32 t587 = t585 + v262;
                                    f32 v263 = At<f32>(G_71013BEDC0, 0);
                                    f32 v264 = At<f32>(frame, 0x60);
                                    f32 t588 = t587 / v263;
                                    f32 t589 = v264 + v264;
                                    f32 t590 = (t586 >= 0.0f) ? 1.0f : t588;
                                    f32 t591 = t589 * t590;
                                    f32 t592 = t591 + m489;
                                    f32 t593 = t592 - m488;
                                    f32 t594 = (t593 >= 0.0f) ? m488 : t592;
                                    self->mUnk1CC = t594;
                                    f32 m493;
                                    if (r38 != 0) {
                                        m493 = t593;
                                    } else {
                                        f32 t595 = __builtin_fabsf(t594 - m488);
                                        f32 v265 = At<f32>(frame, 0xB0);
                                        if (!(!(t595 < v265))) {
                                            self->mUnk1C5 = 0x0;
                                        }
                                        m493 = v265;
                                    }
                                    f32 t596 = r31.f1 + t594;
                                    f32 t597 = t594 * 0.0f;
                                    f32 t598 = r31.f0 + t597;
                                    f32 t599 = r31.f2 + t597;
                                    m504 = t598;
                                    m496 = t596;
                                    m497 = t599;
                                    m495 = t594;
                                    m500 = m493;
                                    m501 = t589;
                                    m502 = v263;
                                }
                                m521 = m504;
                                m513 = m496;
                                m514 = m497;
                                m512 = m495;
                                m517 = m500;
                                m518 = m501;
                                m519 = m502;
                            }
                            m539 = m521;
                            m531 = m513;
                            m532 = m514;
                            m530 = m512;
                            m535 = m517;
                            m536 = m518;
                            m537 = m519;
                        }
                        m557 = m539;
                        m549 = m531;
                        m550 = m532;
                        m548 = m530;
                        m553 = m535;
                        m554 = m536;
                        m555 = m537;
                    }
                    f32 v266 = At<f32>(frame, 0x9C);
                    At<f32>(frame, 0xC0) = m557;
                    At<f32>(frame, 0xC4) = m549;
                    At<f32>(frame, 0xC8) = m550;
                    At<f32>(a3, 0x54) = m557;
                    At<f32>(a3, 0x64) = m549;
                    At<f32>(a3, 0x74) = m550;
                    At<u32>(frame, 0x138) = 0x3F9C61AA;
                    At<u32>(frame, 0xD28) = 0x0;
                    Floats3f r42 = Fn_Init4338A0((frame + 0xC0), (frame + 0xD8), (frame + 0xCC), (u8*)r7 + 0xC0, (frame + 0xF8), (frame + 0x138), (frame + 0xD28), v266, m548, m553, m554, m555, 0.0f, 0.0f, 0.0f);
                    u64 xj42_0 = JUNK_X(0);
                    u64 v267 = self->mUnk10;
                    u64 t600 = (u64)((m52 != 0x0u) ? 0x184ull : 0x188ull);
                    f32 v268 = self->mUnk214;
                    u64 t601 = (u64)((u8*)v267) + t600;
                    f32 v269 = At<f32>((void*)t601, 0x0);
                    [[gnu::nodebug]] f32 t602 = v269 * v268;
                    self->mUnk194 = v269;
                    f32 t603 = t602 * 0.0f;
                    f32 t604 = r42.f1 + t602;
                    f32 t605 = r42.f0 + t603;
                    f32 t606 = r42.f2 + t603;
                    m1123 = t605;
                    m1124 = t604;
                    m1131 = t606;
                    m1137 = xj42_0;
                    goto tail24;
                }
                {
                    if (!(t310 == 0x2u)) {
                        f32 v488 = self->mUnk50;
                        f32 r63 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v488, m112, vgetq_lane_f32(m117, 0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        u32 v489 = (u32)(s8)self->mUnk42;
                        f32 m1017;
                        f32 m1019;
                        if (v489 == 0x1u) {
                            f32 v490 = self->mUnk38;
                            f32 v491 = self->mUnk3C;
                            f32 t1021 = v490 - r63;
                            f32 t1022 = (t1021 >= 0.0f) ? v490 : r63;
                            f32 t1023 = t1022 - v491;
                            f32 t1024 = (t1023 >= 0.0f) ? v491 : t1022;
                            m1017 = t1024;
                            m1019 = m113;
                        } else {
                            f32 m1010;
                            f32 m1012;
                            if (v489 == 0x2u) {
                                f32 v492 = self->mUnk38;
                                f32 v493 = self->mUnk3C;
                                f32 t1025 = v493 - v492;
                                f32 m1004;
                                f32 m1005;
                                if (!(t1025 > 0.0f)) {
                                    f32 v494 = At<f32>(frame, 0xB0);
                                    m1004 = v492;
                                    m1005 = v494;
                                } else {
                                    f32 t1026 = v493 + 1.1920928955078125e-07f;
                                    f32 m999;
                                    f32 m1000;
                                    if (r63 > t1026) {
                                        f32 t1027 = r63 - v493;
                                        f32 v495 = At<f32>(frame, 0xB0);
                                        f32 t1028 = t1027 / t1025;
                                        u32 t1029 = (u32)(t1028 != t1028 ? 0 : t1028 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1028 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1028);
                                        u32 t1030 = (u32)(t1029 + 0x1u);
                                        f32 t1031 = (f32)(s32)t1030;
                                        f32 t1032 = __builtin_elementwise_fma(-(t1025), t1031, r63);
                                        m999 = t1032;
                                        m1000 = v495;
                                    } else {
                                        f32 v496 = At<f32>(frame, 0xB0);
                                        f32 t1033 = v492 + -1.1920928955078125e-07f;
                                        f32 m996;
                                        if (!(r63 < t1033)) {
                                            m996 = r63;
                                        } else {
                                            f32 t1034 = r63 - v492;
                                            f32 t1035 = t1034 / t1025;
                                            u32 t1036 = (u32)(t1035 != t1035 ? 0 : t1035 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1035 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1035);
                                            u32 t1037 = (u32)(((s32)(t1036 - 0x0u) < 0) ? -t1036 : t1036);
                                            u32 t1038 = (u32)(t1037 + 0x1u);
                                            f32 t1039 = (f32)(s32)t1038;
                                            f32 t1040 = __builtin_elementwise_fma(t1025, t1039, r63);
                                            m996 = t1040;
                                        }
                                        m999 = m996;
                                        m1000 = v496;
                                    }
                                    m1004 = m999;
                                    m1005 = m1000;
                                }
                                m1010 = m1004;
                                m1012 = m1005;
                            } else {
                                m1010 = r63;
                                m1012 = m113;
                            }
                            m1017 = m1010;
                            m1019 = m1012;
                        }
                        f32 t1041 = t41 + m1017;
                        Floats4f r64 = ((Floats4f (*)(void*, f32))Fn_710009BEF8)((u8*)r7 + 0xC0, t1041);
                        f32 v497 = self->mUnk50;
                        f32 r65 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v497, r64.f1, r64.f2, r64.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                        u32 v498 = (u32)(s8)self->mUnk42;
                        f32 m1047;
                        f32 m1050;
                        if (v498 == 0x1u) {
                            f32 v499 = self->mUnk38;
                            f32 v500 = self->mUnk3C;
                            f32 t1042 = v499 - r65;
                            f32 t1043 = (t1042 >= 0.0f) ? v499 : r65;
                            f32 t1044 = t1043 - v500;
                            f32 t1045 = (t1044 >= 0.0f) ? v500 : t1043;
                            m1047 = m1019;
                            m1050 = t1045;
                        } else {
                            f32 m1040;
                            f32 m1043;
                            if (v498 == 0x2u) {
                                f32 v501 = self->mUnk38;
                                f32 v502 = self->mUnk3C;
                                f32 t1046 = v502 - v501;
                                f32 m1033;
                                f32 m1036;
                                if (!(t1046 > 0.0f)) {
                                    f32 v503 = At<f32>(frame, 0xB0);
                                    m1033 = v503;
                                    m1036 = v501;
                                } else {
                                    f32 t1047 = v502 + 1.1920928955078125e-07f;
                                    f32 m1028;
                                    f32 m1030;
                                    if (r65 > t1047) {
                                        f32 t1048 = r65 - v502;
                                        f32 v504 = At<f32>(frame, 0xB0);
                                        f32 t1049 = t1048 / t1046;
                                        u32 t1050 = (u32)(t1049 != t1049 ? 0 : t1049 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1049 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1049);
                                        u32 t1051 = (u32)(t1050 + 0x1u);
                                        f32 t1052 = (f32)(s32)t1051;
                                        f32 t1053 = __builtin_elementwise_fma(-(t1046), t1052, r65);
                                        m1028 = v504;
                                        m1030 = t1053;
                                    } else {
                                        f32 v505 = At<f32>(frame, 0xB0);
                                        f32 t1054 = v501 + -1.1920928955078125e-07f;
                                        f32 m1025;
                                        if (!(r65 < t1054)) {
                                            m1025 = r65;
                                        } else {
                                            f32 t1055 = r65 - v501;
                                            f32 t1056 = t1055 / t1046;
                                            u32 t1057 = (u32)(t1056 != t1056 ? 0 : t1056 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1056 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1056);
                                            u32 t1058 = (u32)(((s32)(t1057 - 0x0u) < 0) ? -t1057 : t1057);
                                            u32 t1059 = (u32)(t1058 + 0x1u);
                                            f32 t1060 = (f32)(s32)t1059;
                                            f32 t1061 = __builtin_elementwise_fma(t1046, t1060, r65);
                                            m1025 = t1061;
                                        }
                                        m1028 = v505;
                                        m1030 = m1025;
                                    }
                                    m1033 = m1028;
                                    m1036 = m1030;
                                }
                                m1040 = m1033;
                                m1043 = m1036;
                            } else {
                                m1040 = m1019;
                                m1043 = r65;
                            }
                            m1047 = m1040;
                            m1050 = m1043;
                        }
                        u32 v506 = (u32)self->mUnk1C4;
                        Floats3f r66 = Fn_710020AA48((u8*)r7 + 0xC0, t1041);
                        v4f t1062 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r66.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t1063 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r66.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r66.f0, vdupq_n_f32(0), 0), 1);
                        v4f t1064 = vcombine_f32(vmul_f32(vget_low_f32(t1063), vget_low_f32(t1063)), vdup_n_f32(0));
                        v4f t1065 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r66.f2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t1066 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r66.f1, vdupq_n_f32(0), 0), 0), t1062, 1);
                        v4f t1067 = vcombine_f32(vmul_f32(vget_low_f32(t1065), vget_low_f32(t1065)), vdup_n_f32(0));
                        v4f t1068 = vcombine_f32(vget_low_f32(vaddq_f32(t1067, t1064)), vdup_n_f32(0));
                        v4f t1069 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r66.f2, vdupq_n_f32(0), 0), 0), t1066, 2);
                        v4f t1070 = vcombine_f32(vpadd_f32(vget_low_f32(t1068), vget_low_f32(t1068)), vdup_n_f32(0));
                        v4f t1071 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1070)), vdup_n_f32(0));
                        v4f t1072 = vcombine_f32(vmul_f32(vget_low_f32(t1071), vget_low_f32(t1071)), vdup_n_f32(0));
                        v4f t1073 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1070), vget_low_f32(t1072)), vdup_n_f32(0));
                        v4f t1074 = vcombine_f32(vmul_f32(vget_low_f32(t1071), vget_low_f32(t1073)), vdup_n_f32(0));
                        v4f t1075 = vcombine_f32(vmul_f32(vget_low_f32(t1074), vget_low_f32(t1074)), vdup_n_f32(0));
                        v4f t1076 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1070), vget_low_f32(t1075)), vdup_n_f32(0));
                        v4f t1077 = vcombine_f32(vmul_f32(vget_low_f32(t1074), vget_low_f32(t1076)), vdup_n_f32(0));
                        v4f t1078 = vmulxq_laneq_f32(t1069, t1077, 0);
                        At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1078), 0);
                        At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1078), 1);
                        Floats3f r67 = Fn_710020AA48((u8*)r7 + 0xC0, t41);
                        v4f t1079 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r67.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t1080 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r67.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r67.f0, vdupq_n_f32(0), 0), 1);
                        v4f t1081 = vcombine_f32(vmul_f32(vget_low_f32(t1080), vget_low_f32(t1080)), vdup_n_f32(0));
                        v4f t1082 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r67.f2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t1083 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r67.f1, vdupq_n_f32(0), 0), 0), t1079, 1);
                        [[gnu::nodebug]] v4f t1084 = vcombine_f32(vmul_f32(vget_low_f32(t1082), vget_low_f32(t1082)), vdup_n_f32(0));
                        v4f t1085 = vcombine_f32(vget_low_f32(vaddq_f32(t1084, t1081)), vdup_n_f32(0));
                        v4f t1086 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r67.f2, vdupq_n_f32(0), 0), 0), t1083, 2);
                        v4f t1087 = vcombine_f32(vpadd_f32(vget_low_f32(t1085), vget_low_f32(t1085)), vdup_n_f32(0));
                        v4f t1088 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1087)), vdup_n_f32(0));
                        v4f t1089 = vcombine_f32(vmul_f32(vget_low_f32(t1088), vget_low_f32(t1088)), vdup_n_f32(0));
                        v4f t1090 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1087), vget_low_f32(t1089)), vdup_n_f32(0));
                        v4f t1091 = vcombine_f32(vmul_f32(vget_low_f32(t1088), vget_low_f32(t1090)), vdup_n_f32(0));
                        v4f t1092 = vcombine_f32(vmul_f32(vget_low_f32(t1091), vget_low_f32(t1091)), vdup_n_f32(0));
                        v4f t1093 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1087), vget_low_f32(t1092)), vdup_n_f32(0));
                        v4f t1094 = vcombine_f32(vmul_f32(vget_low_f32(t1091), vget_low_f32(t1093)), vdup_n_f32(0));
                        v4f t1095 = vmulxq_laneq_f32(t1086, t1094, 0);
                        u64 v507 = At<u64>(frame, 0xB0);
                        u64 v508 = At<u64>(frame, 0xB8);
                        v4f t1096 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v507), vcreate_u64(v508))), t1095);
                        f32 t1097 = vgetq_lane_f32(t1095, 2);
                        f32 t1098 = vgetq_lane_f32(t1096, 1);
                        [[gnu::nodebug]] f32 t1099 = __builtin_elementwise_fma(vgetq_lane_f32(t1095, 0), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v507), vcreate_u64(v508))), 0), t1098);
                        [[gnu::nodebug]] f32 t1100 = __builtin_elementwise_fma(t1097, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v507), vcreate_u64(v508))), 2), t1099);
                        f32 t1101 = -1.0f - t1100;
                        f32 t1102 = (t1101 >= 0.0f) ? -1.0f : t1100;
                        f32 t1103 = t1102 + -1.0f;
                        f32 t1104 = (t1103 >= 0.0f) ? 1.0f : t1102;
                        f32 r68 = Fn_acosf(t1104);
                        u64 v509 = self->mUnk10;
                        self->mUnk198 = r68;
                        f32 v510 = At<f32>((void*)v509, 0x1A0);
                        f32 v511 = At<f32>((void*)v509, 0x1A4);
                        f32 t1105 = __builtin_fabsf(v510);
                        f32 t1106 = __builtin_fabsf(v511);
                        f32 t1107 = 0.0f - t1105;
                        f32 t1108 = 0.0f - t1106;
                        f32 t1109 = (t1107 >= 0.0f) ? 0.0f : t1105;
                        f32 t1110 = t1109 + -180.0f;
                        f32 t1111 = (t1110 >= 0.0f) ? 180.0f : t1109;
                        f32 t1112 = (t1108 >= 0.0f) ? 0.0f : t1106;
                        f32 t1113 = t1112 + -180.0f;
                        f32 t1114 = (t1113 >= 0.0f) ? 180.0f : t1112;
                        f32 t1115 = t1111 - t1114;
                        f32 t1116 = (t1115 >= 0.0f) ? t1114 : t1111;
                        f32 t1117 = (t1115 >= 0.0f) ? t1111 : t1114;
                        f32 t1118 = t1116 - t1117;
                        f32 t1119 = (t1118 >= 0.0f) ? t1117 : t1116;
                        f32 t1120 = (t1118 >= 0.0f) ? t1116 : t1117;
                        f32 t1121 = __builtin_fabsf(t1120 - t1119);
                        f32 m1053;
                        f32 m1054;
                        if (t1121 < m1047) {
                            m1053 = 1.0f;
                            m1054 = 180.0f;
                        } else {
                            f32 t1122 = t1120 - t1119;
                            f32 v512 = At<f32>(G_71013BE4D4, 0);
                            f32 t1123 = r68 * v512;
                            f32 t1124 = t1119 - t1123;
                            f32 t1125 = (t1124 >= 0.0f) ? t1119 : t1123;
                            f32 t1126 = t1125 - t1120;
                            f32 t1127 = (t1126 >= 0.0f) ? t1120 : t1125;
                            f32 t1128 = t1127 - t1119;
                            f32 t1129 = t1128 / t1122;
                            m1053 = t1129;
                            m1054 = t1126;
                        }
                        f32 t1130 = 1.0f - m1053;
                        f32 t1131 = t1130 + -1.0f;
                        f32 t1132 = __builtin_fabsf(t1131);
                        f32 m1059;
                        f32 m1057;
                        f32 m1058;
                        if (!(t1132 < m1047)) {
                            f32 v513 = At<f32>((void*)v509, 0x1A8);
                            f32 t1133 = 0.0f - v513;
                            f32 t1134 = (t1133 >= 0.0f) ? 0.0f : v513;
                            f32 t1135 = t1134 + -1.0f;
                            f32 t1136 = (t1135 >= 0.0f) ? 1.0f : t1134;
                            f32 t1137 = 1.0f - t1136;
                            f32 t1138 = __builtin_elementwise_fma(t1137, t1130, t1136);
                            m1059 = t1138;
                            m1057 = t1137;
                            m1058 = t1133;
                        } else {
                            m1059 = 1.0f;
                            m1057 = t1120;
                            m1058 = m1053;
                        }
                        f32 t1139 = __builtin_elementwise_fma(m1059, m1050, t41);
                        f32 t1140 = t41 + m1050;
                        u32 v514 = (u32)self->mUnk1C0;
                        f32 m1089;
                        f32 m1090;
                        f32 m1091;
                        f32 m1092;
                        f32 m1093;
                        f32 m1094;
                        f32 m1095;
                        if (v514 == 0) {
                            self->mUnk1B4 = t41;
                            self->mUnk1B8 = t1140;
                            self->mUnk1BC = t1139;
                            self->mUnk1C0 = 0x1;
                            At<u32>(self, 0x1B0) = 0x0;
                            if (!(v506 == 0)) {
                                self->mUnk1AC = m1059;
                            }
                            m1089 = t1139;
                            m1090 = m1057;
                            m1091 = m1058;
                            m1092 = m1054;
                            m1093 = t1106;
                            m1094 = t1108;
                            m1095 = 0.0f;
                        } else {
                            f32 v515 = self->mUnk1B4;
                            f32 t1141 = __builtin_fabsf(t41 - v515);
                            f32 v516 = At<f32>(G_71013BEA10, 0);
                            f32 m1081;
                            f32 m1082;
                            f32 m1083;
                            f32 m1084;
                            f32 m1085;
                            f32 m1086;
                            f32 m1087;
                            if (!(t1141 > v516)) {
                                m1081 = t1139;
                                m1082 = v515;
                                m1083 = t1141;
                                m1084 = v516;
                                m1085 = t1106;
                                m1086 = t1108;
                                m1087 = 0.0f;
                            } else {
                                f32 v517 = self->mUnk1BC;
                                f32 t1142 = t41 - v515;
                                f32 t1143 = t1139 - v517;
                                f32 t1144 = (t1142 >= 0.0f) ? 1.0f : -1.0f;
                                f32 t1145 = (t1143 >= 0.0f) ? 1.0f : -1.0f;
                                f32 m1080;
                                f32 m1073;
                                f32 m1074;
                                f32 m1075;
                                f32 m1076;
                                f32 m1077;
                                f32 m1078;
                                f32 m1079;
                                if (!(t1144 == t1145)) {
                                    f32 t1146 = __builtin_elementwise_fma(t1142, 0.5f, v517);
                                    f32 t1147 = t1146 - t1139;
                                    f32 t1148 = t1146 - t41;
                                    At<f32>(self, 0x1B0) = t1147;
                                    f32 t1149 = t1148 / m1050;
                                    m1080 = t1149;
                                    m1073 = t1146;
                                    m1074 = t1146;
                                    m1075 = t1148;
                                    m1076 = 0.5f;
                                    m1077 = t1144;
                                    m1078 = t1145;
                                    m1079 = 0.0f;
                                } else {
                                    f32 v518 = At<f32>(self, 0x1B0);
                                    f32 t1150 = __builtin_fabsf(v518);
                                    f32 m1072;
                                    f32 m1066;
                                    f32 m1067;
                                    f32 m1068;
                                    f32 m1069;
                                    f32 m1070;
                                    f32 m1071;
                                    if (!(t1150 < m1047)) {
                                        f32 t1151 = (v518 >= 0.0f) ? 1.0f : -1.0f;
                                        f32 m1065;
                                        f32 m1060;
                                        f32 m1061;
                                        f32 m1062;
                                        f32 m1063;
                                        f32 m1064;
                                        if (t1144 == t1151) {
                                            m1065 = m1059;
                                            m1060 = t1139;
                                            m1061 = t1142;
                                            m1062 = v517;
                                            m1063 = 1.0f;
                                            m1064 = t1144;
                                        } else {
                                            f32 t1152 = __builtin_elementwise_fma(t1142, 2.0f, v517);
                                            f32 t1153 = t1152 - t1139;
                                            f32 t1154 = (t1153 >= 0.0f) ? 1.0f : -1.0f;
                                            f32 t1155 = (!(t1154 == t1151)) ? t1139 : t1152;
                                            f32 t1156 = (!(t1154 == t1151)) ? 0.0f : t1153;
                                            f32 t1157 = t1155 - t41;
                                            At<f32>(self, 0x1B0) = t1156;
                                            f32 t1158 = t1157 / m1050;
                                            m1065 = t1158;
                                            m1060 = t1155;
                                            m1061 = t1157;
                                            m1062 = t1156;
                                            m1063 = 0.0f;
                                            m1064 = 2.0f;
                                        }
                                        m1072 = m1065;
                                        m1066 = m1060;
                                        m1067 = m1061;
                                        m1068 = m1062;
                                        m1069 = m1063;
                                        m1070 = m1064;
                                        m1071 = t1151;
                                    } else {
                                        m1072 = m1059;
                                        m1066 = t1139;
                                        m1067 = t1142;
                                        m1068 = v517;
                                        m1069 = 1.0f;
                                        m1070 = t1144;
                                        m1071 = v518;
                                    }
                                    m1080 = m1072;
                                    m1073 = m1066;
                                    m1074 = m1067;
                                    m1075 = m1068;
                                    m1076 = m1069;
                                    m1077 = m1070;
                                    m1078 = m1071;
                                    m1079 = t1150;
                                }
                                self->mUnk1AC = m1080;
                                self->mUnk1B4 = t41;
                                self->mUnk1B8 = t1140;
                                self->mUnk1BC = m1073;
                                m1081 = m1073;
                                m1082 = m1074;
                                m1083 = m1075;
                                m1084 = m1076;
                                m1085 = m1077;
                                m1086 = m1078;
                                m1087 = m1079;
                            }
                            m1089 = m1081;
                            m1090 = m1082;
                            m1091 = m1083;
                            m1092 = m1084;
                            m1093 = m1085;
                            m1094 = m1086;
                            m1095 = m1087;
                        }
                        f32 v519 = self->mUnk50;
                        f32 r69 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v519, m1089, m1090, m1091, m1092, m1093, m1094, m1095);
                        u32 v520 = (u32)(s8)self->mUnk42;
                        f32 m1116;
                        f32 m1121;
                        if (v520 == 0x1u) {
                            f32 v521 = self->mUnk38;
                            f32 v522 = self->mUnk3C;
                            f32 t1159 = v521 - r69;
                            f32 v523 = At<f32>(frame, 0x6C);
                            f32 t1160 = (t1159 >= 0.0f) ? v521 : r69;
                            f32 t1161 = t1160 - v522;
                            f32 t1162 = (t1161 >= 0.0f) ? v522 : t1160;
                            m1116 = t1162;
                            m1121 = v523;
                        } else {
                            f32 v524 = At<f32>(frame, 0x6C);
                            f32 m1110;
                            if (v520 == 0x2u) {
                                f32 v525 = self->mUnk38;
                                f32 v526 = self->mUnk3C;
                                f32 t1163 = v526 - v525;
                                f32 m1105;
                                if (!(t1163 > 0.0f)) {
                                    m1105 = v525;
                                } else {
                                    f32 t1164 = v526 + 1.1920928955078125e-07f;
                                    f32 m1101;
                                    if (r69 > t1164) {
                                        f32 t1165 = r69 - v526;
                                        f32 t1166 = t1165 / t1163;
                                        u32 t1167 = (u32)(t1166 != t1166 ? 0 : t1166 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1166 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1166);
                                        u32 t1168 = (u32)(t1167 + 0x1u);
                                        f32 t1169 = (f32)(s32)t1168;
                                        f32 t1170 = __builtin_elementwise_fma(-(t1163), t1169, r69);
                                        m1101 = t1170;
                                    } else {
                                        f32 t1171 = v525 + -1.1920928955078125e-07f;
                                        f32 m1098;
                                        if (!(r69 < t1171)) {
                                            m1098 = r69;
                                        } else {
                                            f32 t1172 = r69 - v525;
                                            f32 t1173 = t1172 / t1163;
                                            u32 t1174 = (u32)(t1173 != t1173 ? 0 : t1173 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1173 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1173);
                                            u32 t1175 = (u32)(((s32)(t1174 - 0x0u) < 0) ? -t1174 : t1174);
                                            u32 t1176 = (u32)(t1175 + 0x1u);
                                            f32 t1177 = (f32)(s32)t1176;
                                            f32 t1178 = __builtin_elementwise_fma(t1163, t1177, r69);
                                            m1098 = t1178;
                                        }
                                        m1101 = m1098;
                                    }
                                    m1105 = m1101;
                                }
                                m1110 = m1105;
                            } else {
                                m1110 = r69;
                            }
                            m1116 = m1110;
                            m1121 = v524;
                        }
                        f32 v527 = self->mUnk1AC;
                        f32 t1179 = __builtin_elementwise_fma(v527, m1116, t41);
                        Floats4f r70 = ((Floats4f (*)(void*, f32))Fn_710009BEF8)((u8*)r7 + 0xC0, t1179);
                        At<f32>(frame, 0x138) = r70.f0;
                        At<f32>(a3, 0x54) = r70.f0;
                        At<f32>(frame, 0x13C) = r70.f1;
                        At<f32>(frame, 0x140) = r70.f2;
                        At<f32>(a3, 0x64) = r70.f1;
                        At<f32>(a3, 0x74) = r70.f2;
                        At<u32>(frame, 0xD28) = 0x3F490FDB;
                        At<u32>(frame, 0xD18) = 0x0;
                        Floats3f r71 = Fn_Init4338A0((frame + 0x138), (frame + 0xD8), (frame + 0xCC), (u8*)r7 + 0xC0, (frame + 0xF8), (frame + 0xD28), (frame + 0xD18), t41, r70.f1, r70.f2, r70.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 xj71_0 = JUNK_X(0);
                        f32 v528 = self->mUnk190;
                        f32 t1180 = 0.0f - v528;
                        f32 t1181 = __builtin_elementwise_fma(t1180, m1121, v528);
                        f32 v529 = self->mUnk194;
                        [[gnu::nodebug]] f32 t1182 = t1181 * v529;
                        self->mUnk190 = t1181;
                        [[gnu::nodebug]] f32 t1183 = t1182 * 0.0f;
                        f32 t1184 = r71.f1 + t1182;
                        f32 t1185 = r71.f0 + t1183;
                        f32 t1186 = r71.f2 + t1183;
                        m1123 = t1185;
                        m1124 = t1184;
                        m1131 = t1186;
                        m1137 = xj71_0;
                        goto tail24;
                    }
                    f32 v270 = At<f32>(frame, 0x68);
                    At<f32>(frame, 0x18) = m118;
                    At<f32>(frame, 0x1C) = m120;
                    At<f32>(frame, 0x14) = t75;
                    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, m119);
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, m125);
                    At<u64>(frame, 0x38) = 0x0;
                    f32 t607 = (t66 != 0x0u) ? t41 : v270;
                    f32 v271 = self->mUnk50;
                    At<f32>(frame, 0x4C) = m116;
                    At<f32>(frame, 0x70) = v62;
                    At<f32>(frame, 0x80) = m115;
                    At<f32>(frame, 0x9C) = v68;
                    f32 r43 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v271, m112, vgetq_lane_f32(m117, 0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    u32 v272 = (u32)(s8)self->mUnk42;
                    At<f32>(frame, 0x6C) = t607;
                    f32 m593;
                    f32 m587;
                    f32 m589;
                    if (v272 == 0x1u) {
                        f32 v273 = self->mUnk38;
                        f32 v274 = self->mUnk3C;
                        f32 t608 = v273 - r43;
                        f32 t609 = (t608 >= 0.0f) ? v273 : r43;
                        f32 t610 = t609 - v274;
                        f32 t611 = (t610 >= 0.0f) ? v274 : t609;
                        m593 = t607;
                        m587 = t611;
                        m589 = m113;
                    } else {
                        f32 m585;
                        f32 m579;
                        f32 m581;
                        if (v272 == 0x2u) {
                            f32 v275 = self->mUnk38;
                            f32 v276 = self->mUnk3C;
                            f32 t612 = v276 - v275;
                            f32 m577;
                            f32 m568;
                            f32 m572;
                            f32 m573;
                            if (!(t612 > 0.0f)) {
                                m568 = v275;
                                goto tail34;
                            }
                            {
                                f32 t613 = v276 + 1.1920928955078125e-07f;
                                if (r43 > t613) {
                                    f32 t614 = r43 - v276;
                                    f32 t615 = t614 / t612;
                                    u32 t616 = (u32)(t615 != t615 ? 0 : t615 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t615 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t615);
                                    u32 t617 = (u32)(t616 + 0x1u);
                                    f32 t618 = (f32)(s32)t617;
                                    f32 t619 = __builtin_elementwise_fma(-(t612), t618, r43);
                                    m568 = t619;
                                    goto tail34;
                                }
                                f32 v277 = At<f32>(frame, 0xB0);
                                f32 t620 = v275 + -1.1920928955078125e-07f;
                                f32 v278 = At<f32>(frame, 0x6C);
                                f32 m565;
                                if (!(r43 < t620)) {
                                    m565 = r43;
                                } else {
                                    f32 t621 = r43 - v275;
                                    f32 t622 = t621 / t612;
                                    u32 t623 = (u32)(t622 != t622 ? 0 : t622 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t622 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t622);
                                    u32 t624 = (u32)(((s32)(t623 - 0x0u) < 0) ? -t623 : t623);
                                    u32 t625 = (u32)(t624 + 0x1u);
                                    f32 t626 = (f32)(s32)t625;
                                    f32 t627 = __builtin_elementwise_fma(t612, t626, r43);
                                    m565 = t627;
                                }
                                m577 = v278;
                                m572 = m565;
                                m573 = v277;
                                goto tail35;
                            }
                            tail34:;
                            {
                                f32 v279 = At<f32>(frame, 0xB0);
                                f32 v280 = At<f32>(frame, 0x6C);
                                m577 = v280;
                                m572 = m568;
                                m573 = v279;
                            }
                            tail35:;
                            m585 = m577;
                            m579 = m572;
                            m581 = m573;
                        } else {
                            m585 = t607;
                            m579 = r43;
                            m581 = m113;
                        }
                        m593 = m585;
                        m587 = m579;
                        m589 = m581;
                    }
                    f32 t628 = m593 + m587;
                    Floats4f r44 = ((Floats4f (*)(void*, f32))Fn_710009BEF8)((u8*)r7 + 0xC0, t628);
                    f32 v281 = self->mUnk50;
                    Floats4f r45 = ((Floats4f (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)self + 0x18, 0x0, v281);
                    u32 v282 = (u32)(s8)self->mUnk42;
                    f32 m619;
                    f32 m623;
                    f32 m617;
                    f32 m621;
                    f32 m622;
                    if (v282 == 0x1u) {
                        f32 v283 = self->mUnk38;
                        f32 v284 = self->mUnk3C;
                        f32 t629 = v283 - r45.f0;
                        f32 t630 = (t629 >= 0.0f) ? v283 : r45.f0;
                        f32 t631 = t630 - v284;
                        f32 t632 = (t631 >= 0.0f) ? v284 : t630;
                        m619 = m589;
                        m623 = m593;
                        m617 = t632;
                        m621 = t629;
                        m622 = 0.0f;
                    } else {
                        f32 m611;
                        f32 m615;
                        f32 m609;
                        f32 m613;
                        f32 m614;
                        if (v282 == 0x2u) {
                            f32 v285 = self->mUnk38;
                            f32 v286 = self->mUnk3C;
                            f32 t633 = v286 - v285;
                            f32 m603;
                            f32 m607;
                            f32 m598;
                            f32 m602;
                            f32 m605;
                            f32 m600;
                            f32 m606;
                            if (!(t633 > 0.0f)) {
                                m598 = v285;
                                m600 = 0.0f;
                                goto tail36;
                            }
                            {
                                f32 t634 = v286 + 1.1920928955078125e-07f;
                                if (r45.f0 > t634) {
                                    f32 t635 = r45.f0 - v286;
                                    f32 t636 = t635 / t633;
                                    u32 t637 = (u32)(t636 != t636 ? 0 : t636 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t636 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t636);
                                    u32 t638 = (u32)(t637 + 0x1u);
                                    f32 t639 = (f32)(s32)t638;
                                    f32 t640 = __builtin_elementwise_fma(-(t633), t639, r45.f0);
                                    m598 = t640;
                                    m600 = t634;
                                    goto tail36;
                                }
                                f32 v287 = At<f32>(frame, 0xB0);
                                f32 t641 = v285 + -1.1920928955078125e-07f;
                                f32 v288 = At<f32>(frame, 0x6C);
                                f32 m595;
                                if (!(r45.f0 < t641)) {
                                    m595 = r45.f0;
                                } else {
                                    f32 t642 = r45.f0 - v285;
                                    f32 t643 = t642 / t633;
                                    u32 t644 = (u32)(t643 != t643 ? 0 : t643 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t643 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t643);
                                    u32 t645 = (u32)(((s32)(t644 - 0x0u) < 0) ? -t644 : t644);
                                    u32 t646 = (u32)(t645 + 0x1u);
                                    f32 t647 = (f32)(s32)t646;
                                    f32 t648 = __builtin_elementwise_fma(t633, t647, r45.f0);
                                    m595 = t648;
                                }
                                m603 = v287;
                                m607 = v288;
                                m602 = m595;
                                m605 = t641;
                                m606 = t634;
                                goto tail37;
                            }
                            tail36:;
                            {
                                f32 v289 = At<f32>(frame, 0xB0);
                                f32 v290 = At<f32>(frame, 0x6C);
                                m603 = v289;
                                m607 = v290;
                                m602 = m598;
                                m605 = v286;
                                m606 = m600;
                            }
                            tail37:;
                            m611 = m603;
                            m615 = m607;
                            m609 = m602;
                            m613 = m605;
                            m614 = m606;
                        } else {
                            m611 = m589;
                            m615 = m593;
                            m609 = r45.f0;
                            m613 = r45.f3;
                            m614 = 0.0f;
                        }
                        m619 = m611;
                        m623 = m615;
                        m617 = m609;
                        m621 = m613;
                        m622 = m614;
                    }
                    f32 v291 = self->mUnk1AC;
                    f32 t649 = v291 + -1.0f;
                    f32 t650 = __builtin_fabsf(t649);
                    f32 m627;
                    f32 m628;
                    if (!(t650 < m619)) {
                        f32 v292 = At<f32>(frame, 0x60);
                        self->mUnk1B4 = m623;
                        f32 t651 = v291 + v292;
                        u32 v293 = (u32)self->mUnk1C0;
                        f32 t652 = t651 + -1.0f;
                        f32 t653 = (t652 >= 0.0f) ? 1.0f : t651;
                        f32 t654 = m623 + m617;
                        f32 t655 = __builtin_elementwise_fma(t653, m617, m623);
                        self->mUnk1AC = t653;
                        self->mUnk1B8 = t654;
                        self->mUnk1BC = t655;
                        if (!(v293 != 0)) {
                            self->mUnk1C0 = 0x1;
                        }
                        m627 = t653;
                        m628 = t654;
                    } else {
                        m627 = v291;
                        m628 = t650;
                    }
                    f32 v294 = self->mUnk50;
                    f32 r46 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v294, m627, m628, m621, m622, 0.0f, 0.0f, 0.0f);
                    u32 v295 = (u32)(s8)self->mUnk42;
                    f32 m652;
                    f32 m658;
                    f32 m654;
                    if (v295 == 0x1u) {
                        f32 v296 = self->mUnk38;
                        f32 v297 = self->mUnk3C;
                        f32 t656 = v296 - r46;
                        f32 t657 = (t656 >= 0.0f) ? v296 : r46;
                        f32 t658 = t657 - v297;
                        f32 t659 = (t658 >= 0.0f) ? v297 : t657;
                        m652 = t659;
                        m658 = m623;
                        m654 = m619;
                    } else {
                        f32 m644;
                        f32 m650;
                        f32 m646;
                        if (v295 == 0x2u) {
                            f32 v298 = self->mUnk38;
                            f32 v299 = self->mUnk3C;
                            f32 t660 = v299 - v298;
                            f32 m633;
                            f32 m637;
                            f32 m642;
                            f32 m638;
                            if (!(t660 > 0.0f)) {
                                m633 = v298;
                                goto tail38;
                            }
                            {
                                f32 t661 = v299 + 1.1920928955078125e-07f;
                                if (r46 > t661) {
                                    f32 t662 = r46 - v299;
                                    f32 t663 = t662 / t660;
                                    u32 t664 = (u32)(t663 != t663 ? 0 : t663 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t663 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t663);
                                    u32 t665 = (u32)(t664 + 0x1u);
                                    f32 t666 = (f32)(s32)t665;
                                    f32 t667 = __builtin_elementwise_fma(-(t660), t666, r46);
                                    m633 = t667;
                                    goto tail38;
                                }
                                f32 v300 = At<f32>(frame, 0xB0);
                                f32 t668 = v298 + -1.1920928955078125e-07f;
                                f32 v301 = At<f32>(frame, 0x6C);
                                f32 m630;
                                if (!(r46 < t668)) {
                                    m630 = r46;
                                } else {
                                    f32 t669 = r46 - v298;
                                    f32 t670 = t669 / t660;
                                    u32 t671 = (u32)(t670 != t670 ? 0 : t670 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t670 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t670);
                                    u32 t672 = (u32)(((s32)(t671 - 0x0u) < 0) ? -t671 : t671);
                                    u32 t673 = (u32)(t672 + 0x1u);
                                    f32 t674 = (f32)(s32)t673;
                                    f32 t675 = __builtin_elementwise_fma(t660, t674, r46);
                                    m630 = t675;
                                }
                                m637 = m630;
                                m642 = v301;
                                m638 = v300;
                                goto tail39;
                            }
                            tail38:;
                            {
                                f32 v302 = At<f32>(frame, 0xB0);
                                f32 v303 = At<f32>(frame, 0x6C);
                                m637 = m633;
                                m642 = v303;
                                m638 = v302;
                            }
                            tail39:;
                            m644 = m637;
                            m650 = m642;
                            m646 = m638;
                        } else {
                            m644 = r46;
                            m650 = m623;
                            m646 = m619;
                        }
                        m652 = m644;
                        m658 = m650;
                        m654 = m646;
                    }
                    f32 v304 = self->mUnk1AC;
                    f32 t676 = __builtin_elementwise_fma(v304, m652, m658);
                    Floats4f r47 = ((Floats4f (*)(void*, f32))Fn_710009BEF8)((u8*)r7 + 0xC0, t676);
                    f32 v305 = self->mUnk50;
                    f32 v306 = self->mUnk1AC;
                    f32 r48 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v305, r47.f1, r47.f2, r47.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                    u32 v307 = (u32)(s8)self->mUnk42;
                    f32 m696;
                    f32 m709;
                    f32 m717;
                    f32 m716;
                    v4f m699;
                    v4f m712;
                    f32 m698;
                    f32 m711;
                    f32 m718;
                    f32 m719;
                    v4f m713;
                    v4f m715;
                    f32 m720;
                    if (v307 == 0x1u) {
                        f32 v308 = self->mUnk38;
                        f32 v309 = self->mUnk3C;
                        u64 v310 = At<u64>(frame, 0xA0);
                        u64 v311 = At<u64>(frame, 0xA8);
                        f32 t677 = v308 - r48;
                        f32 t678 = (t677 >= 0.0f) ? v308 : r48;
                        f32 t679 = t678 - v309;
                        f32 t680 = (t679 >= 0.0f) ? v309 : t678;
                        m696 = t680;
                        m699 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v310), vcreate_u64(v311)));
                        m698 = m654;
                        goto tail40;
                    }
                    {
                        u64 v312 = At<u64>(frame, 0x20);
                        u64 v313 = At<u64>(frame, 0x28);
                        u64 v314 = At<u64>(frame, 0x30);
                        u64 v315 = At<u64>(frame, 0x38);
                        u64 v316 = At<u64>(frame, 0xA0);
                        u64 v317 = At<u64>(frame, 0xA8);
                        f32 v318 = At<f32>(frame, 0x9C);
                        f32 v319 = At<f32>(frame, 0x80);
                        f32 v320 = At<f32>(frame, 0x70);
                        f32 v321 = At<f32>(frame, 0x4C);
                        f32 v322 = At<f32>(frame, 0x1C);
                        f32 m681;
                        f32 m689;
                        f32 m688;
                        v4f m684;
                        f32 m683;
                        f32 m690;
                        f32 m691;
                        v4f m685;
                        v4f m687;
                        f32 m692;
                        if (v307 == 0x2u) {
                            f32 v323 = self->mUnk38;
                            f32 v324 = self->mUnk3C;
                            f32 t681 = v324 - v323;
                            f32 m667;
                            f32 m663;
                            f32 m674;
                            f32 m673;
                            v4f m669;
                            f32 m668;
                            f32 m675;
                            f32 m676;
                            v4f m670;
                            v4f m672;
                            f32 m677;
                            if (!(t681 > 0.0f)) {
                                m663 = v323;
                                goto tail41;
                            }
                            {
                                f32 t682 = v324 + 1.1920928955078125e-07f;
                                if (r48 > t682) {
                                    f32 t683 = r48 - v324;
                                    f32 t684 = t683 / t681;
                                    u32 t685 = (u32)(t684 != t684 ? 0 : t684 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t684 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t684);
                                    u32 t686 = (u32)(t685 + 0x1u);
                                    f32 t687 = (f32)(s32)t686;
                                    f32 t688 = __builtin_elementwise_fma(-(t681), t687, r48);
                                    m663 = t688;
                                    goto tail41;
                                }
                                f32 v325 = At<f32>(frame, 0xB0);
                                f32 t689 = v323 + -1.1920928955078125e-07f;
                                u64 v326 = At<u64>(frame, 0x20);
                                u64 v327 = At<u64>(frame, 0x28);
                                u64 v328 = At<u64>(frame, 0x30);
                                u64 v329 = At<u64>(frame, 0x38);
                                u64 v330 = At<u64>(frame, 0xA0);
                                u64 v331 = At<u64>(frame, 0xA8);
                                f32 v332 = At<f32>(frame, 0x9C);
                                f32 v333 = At<f32>(frame, 0x80);
                                f32 v334 = At<f32>(frame, 0x70);
                                f32 v335 = At<f32>(frame, 0x4C);
                                f32 v336 = At<f32>(frame, 0x1C);
                                f32 m660;
                                if (!(r48 < t689)) {
                                    m660 = r48;
                                } else {
                                    f32 t690 = r48 - v323;
                                    f32 t691 = t690 / t681;
                                    u32 t692 = (u32)(t691 != t691 ? 0 : t691 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t691 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t691);
                                    u32 t693 = (u32)(((s32)(t692 - 0x0u) < 0) ? -t692 : t692);
                                    u32 t694 = (u32)(t693 + 0x1u);
                                    f32 t695 = (f32)(s32)t694;
                                    f32 t696 = __builtin_elementwise_fma(t681, t695, r48);
                                    m660 = t696;
                                }
                                m667 = m660;
                                m674 = v333;
                                m673 = v332;
                                m669 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v330), vcreate_u64(v331)));
                                m668 = v325;
                                m675 = v334;
                                m676 = v335;
                                m670 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329)));
                                m672 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327)));
                                m677 = v336;
                                goto tail42;
                            }
                            tail41:;
                            {
                                f32 v337 = At<f32>(frame, 0xB0);
                                u64 v338 = At<u64>(frame, 0xA0);
                                u64 v339 = At<u64>(frame, 0xA8);
                                m696 = m663;
                                m699 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v338), vcreate_u64(v339)));
                                m698 = v337;
                                goto tail40;
                            }
                            tail42:;
                            m681 = m667;
                            m689 = m674;
                            m688 = m673;
                            m684 = m669;
                            m683 = m668;
                            m690 = m675;
                            m691 = m676;
                            m685 = m670;
                            m687 = m672;
                            m692 = m677;
                        } else {
                            m681 = r48;
                            m689 = v319;
                            m688 = v318;
                            m684 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v316), vcreate_u64(v317)));
                            m683 = m654;
                            m690 = v320;
                            m691 = v321;
                            m685 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v314), vcreate_u64(v315)));
                            m687 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v312), vcreate_u64(v313)));
                            m692 = v322;
                        }
                        m709 = m681;
                        m717 = m689;
                        m716 = m688;
                        m712 = m684;
                        m711 = m683;
                        m718 = m690;
                        m719 = m691;
                        m713 = m685;
                        m715 = m687;
                        m720 = m692;
                        goto tail43;
                    }
                    tail40:;
                    {
                        u64 v340 = At<u64>(frame, 0x20);
                        u64 v341 = At<u64>(frame, 0x28);
                        u64 v342 = At<u64>(frame, 0x30);
                        u64 v343 = At<u64>(frame, 0x38);
                        f32 v344 = At<f32>(frame, 0x9C);
                        f32 v345 = At<f32>(frame, 0x80);
                        f32 v346 = At<f32>(frame, 0x70);
                        f32 v347 = At<f32>(frame, 0x4C);
                        f32 v348 = At<f32>(frame, 0x1C);
                        m709 = m696;
                        m717 = v345;
                        m716 = v344;
                        m712 = m699;
                        m711 = m698;
                        m718 = v346;
                        m719 = v347;
                        m713 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343)));
                        m715 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v340), vcreate_u64(v341)));
                        m720 = v348;
                    }
                    tail43:;
                    f32 v349 = At<f32>(frame, 0xCC);
                    f32 t697 = v306 * m709;
                    f32 t698 = m717 - v349;
                    f32 v350 = At<f32>(frame, 0xD4);
                    f32 t699 = m716 - v350;
                    [[gnu::nodebug]] f32 t700 = t698 * t698;
                    [[gnu::nodebug]] f32 t701 = __builtin_elementwise_fma(t699, t699, t700);
                    f32 m727;
                    if (!(t701 > 0.0f)) {
                        m727 = 0.0f;
                    } else {
                        f64 v351 = At<f64>(G_71013BF2E0, 0);
                        v4f t702 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t701, vdupq_n_f32(0), 0), 0), m712, 0);
                        v4f t703 = vcombine_f32(vget_low_f32(vmaxq_f32(t702, vreinterpretq_f32_f64(vsetq_lane_f64(v351, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t704 = vcombine_f32(vrsqrte_f32(vget_low_f32(t703)), vdup_n_f32(0));
                        v4f t705 = vcombine_f32(vmul_f32(vget_low_f32(t704), vget_low_f32(t704)), vdup_n_f32(0));
                        v4f t706 = vcombine_f32(vrsqrts_f32(vget_low_f32(t703), vget_low_f32(t705)), vdup_n_f32(0));
                        v4f t707 = vcombine_f32(vmul_f32(vget_low_f32(t704), vget_low_f32(t706)), vdup_n_f32(0));
                        v4f t708 = vcombine_f32(vmul_f32(vget_low_f32(t707), vget_low_f32(t707)), vdup_n_f32(0));
                        v4f t709 = vcombine_f32(vrsqrts_f32(vget_low_f32(t703), vget_low_f32(t708)), vdup_n_f32(0));
                        v4f t710 = vcombine_f32(vmul_f32(vget_low_f32(t707), vget_low_f32(t709)), vdup_n_f32(0));
                        [[gnu::nodebug]] f32 t711 = t701 * vgetq_lane_f32(t710, 0);
                        m727 = t711;
                    }
                    f32 v352 = At<f32>(frame, 0xD0);
                    u64 t712 = (u64)((m52 != 0x0u) ? 0x8ull : 0xCull);
                    f32 t713 = __builtin_fabsf(t697);
                    At<f32>(frame, 0x8) = v352;
                    u64 t714 = (u64)((frame + 0xFC)) + t712;
                    f32 v353 = At<f32>((void*)t714, 0x0);
                    At<f32>(frame, 0xC) = v350;
                    At<f32>(frame, 0x10) = v349;
                    [[gnu::nodebug]] f32 t715 = v353 * 0.5f;
                    At<f32>(frame, 0x54) = v353;
                    f32 m768;
                    f32 m767;
                    f32 m769;
                    f32 m766;
                    v4f m762;
                    v4f m763;
                    v4f m765;
                    f32 m770;
                    f32 m772;
                    f32 m771;
                    f32 m774;
                    f32 m759;
                    if (m727 > t715) {
                        f32 v354 = At<f32>(frame, 0xFC);
                        f32 v355 = At<f32>(frame, 0x100);
                        f32 t716 = (m52 != 0x0u) ? v354 : v355;
                        Floats3f r49 = Fn_710020AA48((u8*)r7 + 0xC0, t716);
                        At<f32>(frame, 0x138) = r49.f0;
                        At<u32>(frame, 0x13C) = 0x0;
                        At<f32>(frame, 0x140) = r49.f2;
                        Floats3f r50 = Fn_SafeNormalized((frame + 0x138));
                        f32 v356 = At<f32>(frame, 0x54);
                        [[gnu::nodebug]] f32 t717 = __builtin_elementwise_fma(v356, -0.5f, m727);
                        f32 v357 = At<f32>(frame, 0xDC);
                        f32 t718 = __builtin_fabsf(t717);
                        f32 m747;
                        f32 m746;
                        f32 m748;
                        f32 m745;
                        v4f m741;
                        v4f m742;
                        v4f m744;
                        f32 m749;
                        f32 m750;
                        f32 m751;
                        if (t718 < m711) {
                            u64 v358 = At<u64>(frame, 0x20);
                            u64 v359 = At<u64>(frame, 0x28);
                            u64 v360 = At<u64>(frame, 0x30);
                            u64 v361 = At<u64>(frame, 0x38);
                            u64 v362 = At<u64>(frame, 0xA0);
                            u64 v363 = At<u64>(frame, 0xA8);
                            f32 v364 = At<f32>(frame, 0x9C);
                            f32 v365 = At<f32>(frame, 0x80);
                            f32 v366 = At<f32>(frame, 0x70);
                            f32 v367 = At<f32>(frame, 0x4C);
                            f32 v368 = At<f32>(frame, 0x50);
                            f32 v369 = At<f32>(frame, 0x1C);
                            m747 = v366;
                            m746 = v365;
                            m748 = v367;
                            m745 = v364;
                            m741 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v362), vcreate_u64(v363)));
                            m742 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v360), vcreate_u64(v361)));
                            m744 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v358), vcreate_u64(v359)));
                            m749 = v369;
                            m750 = v368;
                            m751 = 1.0f;
                        } else {
                            f32 v370 = At<f32>(frame, 0x64);
                            f32 v371 = At<f32>(frame, 0x80);
                            f32 t719 = m727 / t717;
                            f32 v372 = At<f32>(frame, 0x9C);
                            f32 v373 = At<f32>(frame, 0x70);
                            f32 v374 = At<f32>(frame, 0x4C);
                            f32 t720 = (m52 != 0x0u) ? -1.0f : 1.0f;
                            f32 t721 = v370 - v357;
                            [[gnu::nodebug]] f32 t722 = t720 * r50.f0;
                            f32 t723 = t720 * r50.f2;
                            f32 t724 = t720 * r50.f1;
                            [[gnu::nodebug]] f32 t725 = t721 * 0.0f;
                            f32 t726 = v357 + t721;
                            [[gnu::nodebug]] f32 t727 = __builtin_elementwise_fma(t724, 0.0f, -(t722));
                            f32 t728 = v371 + t725;
                            f32 t729 = v372 + t725;
                            f32 t730 = t728 - v373;
                            f32 t731 = t729 - v374;
                            [[gnu::nodebug]] f32 t732 = -(t731 * t722);
                            [[gnu::nodebug]] f32 t733 = __builtin_elementwise_fma(t723, t730, t732);
                            f32 t734 = -(t715);
                            f32 t735 = (t733 >= 0.0f) ? t715 : t734;
                            [[gnu::nodebug]] f32 t736 = t727 * t735;
                            f32 t737 = (t697 >= 0.0f) ? 1.0f : -1.0f;
                            f32 t738 = v374 + t736;
                            f32 t739 = t738 - t729;
                            [[gnu::nodebug]] f32 t740 = t723 * -0.0f;
                            [[gnu::nodebug]] f32 t741 = __builtin_elementwise_fma(t722, 0.0f, t740);
                            [[gnu::nodebug]] f32 t742 = t741 * t735;
                            f32 t743 = v370 + t742;
                            [[gnu::nodebug]] f32 t744 = t724 * -0.0f;
                            f32 t745 = t723 + t744;
                            f32 t746 = t743 - t726;
                            [[gnu::nodebug]] f32 t747 = t745 * t735;
                            f32 t748 = t724 * t746;
                            f32 t749 = v373 + t747;
                            f32 t750 = t749 - t728;
                            [[gnu::nodebug]] f32 t751 = __builtin_elementwise_fma(t750, t722, t748);
                            [[gnu::nodebug]] f32 t752 = __builtin_elementwise_fma(t739, t723, t751);
                            f32 v375 = At<f32>(frame, 0x6C);
                            [[gnu::nodebug]] f32 t753 = -(t752 * t719);
                            [[gnu::nodebug]] f32 t754 = __builtin_elementwise_fma(t753, t737, v375);
                            f32 t755 = t754 - v354;
                            f32 t756 = v355 - t754;
                            f32 t757 = (m52 != 0x0u) ? t755 : t756;
                            f32 t758 = t715 + -2.0f;
                            f32 t759 = (t758 >= 0.0f) ? 2.0f : t715;
                            f32 t760 = (t758 >= 0.0f) ? t715 : 2.0f;
                            f32 t761 = __builtin_fabsf(t760 - t759);
                            f32 m729;
                            if (t761 < m711) {
                                m729 = 1.0f;
                            } else {
                                f32 t762 = t759 - m727;
                                f32 t763 = t760 - t759;
                                f32 t764 = (t762 >= 0.0f) ? t759 : m727;
                                f32 t765 = t764 - t760;
                                f32 t766 = (t765 >= 0.0f) ? t760 : t764;
                                f32 t767 = t766 - t759;
                                f32 t768 = t767 / t763;
                                m729 = t768;
                            }
                            f32 t769 = 0.0f - t713;
                            u64 v376 = At<u64>(frame, 0xA0);
                            u64 v377 = At<u64>(frame, 0xA8);
                            u64 v378 = At<u64>(frame, 0x20);
                            u64 v379 = At<u64>(frame, 0x28);
                            u64 v380 = At<u64>(frame, 0x30);
                            u64 v381 = At<u64>(frame, 0x38);
                            f32 v382 = At<f32>(frame, 0x1C);
                            f32 v383 = At<f32>(frame, 0x50);
                            f32 t770 = (t769 >= 0.0f) ? t713 : 0.0f;
                            f32 t771 = (t769 >= 0.0f) ? 0.0f : t713;
                            f32 t772 = __builtin_fabsf(t771 - t770);
                            f32 m735;
                            if (t772 < m711) {
                                m735 = 1.0f;
                            } else {
                                [[gnu::nodebug]] f32 t773 = m729 * -0.5f;
                                f32 t774 = t771 - t770;
                                f32 t775 = t757 + t773;
                                f32 t776 = (t775 >= 0.0f) ? t775 : 0.0f;
                                f32 t777 = t770 - t776;
                                f32 t778 = (t777 >= 0.0f) ? t770 : t776;
                                f32 t779 = t778 - t771;
                                f32 t780 = (t779 >= 0.0f) ? t771 : t778;
                                f32 t781 = t780 - t770;
                                f32 t782 = t781 / t774;
                                m735 = t782;
                            }
                            m747 = v373;
                            m746 = v371;
                            m748 = v374;
                            m745 = v372;
                            m741 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v376), vcreate_u64(v377)));
                            m742 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v380), vcreate_u64(v381)));
                            m744 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v378), vcreate_u64(v379)));
                            m749 = v382;
                            m750 = v383;
                            m751 = m735;
                        }
                        m768 = m747;
                        m767 = m746;
                        m769 = m748;
                        m766 = m745;
                        m762 = m741;
                        m763 = m742;
                        m765 = m744;
                        m770 = m749;
                        m772 = v357;
                        m771 = m750;
                        m774 = m751;
                        m759 = m711;
                    } else {
                        f32 v384 = At<f32>(frame, 0xDC);
                        f32 v385 = At<f32>(frame, 0x50);
                        m768 = m718;
                        m767 = m717;
                        m769 = m719;
                        m766 = m716;
                        m762 = m712;
                        m763 = m713;
                        m765 = m715;
                        m770 = m720;
                        m772 = v384;
                        m771 = v385;
                        m774 = 1.0f;
                        m759 = m711;
                    }
                    f32 t783 = m768 - m767;
                    f32 t784 = m769 - m766;
                    f32 t785 = t783 * t783;
                    f32 t786 = __builtin_elementwise_fma(t784, t784, t785);
                    f32 m783;
                    if (!(t786 > 0.0f)) {
                        m783 = 0.0f;
                    } else {
                        f64 v386 = At<f64>(G_71013BF2E0, 0);
                        v4f t787 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t786, vdupq_n_f32(0), 0), 0), m762, 0);
                        v4f t788 = vcombine_f32(vget_low_f32(vmaxq_f32(t787, vreinterpretq_f32_f64(vsetq_lane_f64(v386, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t789 = vcombine_f32(vrsqrte_f32(vget_low_f32(t788)), vdup_n_f32(0));
                        v4f t790 = vcombine_f32(vmul_f32(vget_low_f32(t789), vget_low_f32(t789)), vdup_n_f32(0));
                        v4f t791 = vcombine_f32(vrsqrts_f32(vget_low_f32(t788), vget_low_f32(t790)), vdup_n_f32(0));
                        v4f t792 = vcombine_f32(vmul_f32(vget_low_f32(t789), vget_low_f32(t791)), vdup_n_f32(0));
                        v4f t793 = vcombine_f32(vmul_f32(vget_low_f32(t792), vget_low_f32(t792)), vdup_n_f32(0));
                        v4f t794 = vcombine_f32(vrsqrts_f32(vget_low_f32(t788), vget_low_f32(t793)), vdup_n_f32(0));
                        v4f t795 = vcombine_f32(vmul_f32(vget_low_f32(t792), vget_low_f32(t794)), vdup_n_f32(0));
                        f32 t796 = t786 * vgetq_lane_f32(t795, 0);
                        m783 = t796;
                    }
                    u32 t797 = __builtin_bit_cast(u32, vgetq_lane_f32(m763, 0));
                    f32 m792;
                    v4f m793;
                    f32 m795;
                    if ((u32)(0x7F800000u & (u32)~t797) == 0) {
                        goto tail44;
                    }
                    {
                        u32 t798 = __builtin_bit_cast(u32, vgetq_lane_f32(m765, 0));
                        if ((u32)(0x7F800000u & (u32)~t798) == 0) {
                            goto tail44;
                        }
                        u32 t799 = __builtin_bit_cast(u32, m770);
                        if ((u32)(0x7F800000u & (u32)~t799) == 0) {
                            goto tail44;
                        }
                        f32 t800 = vgetq_lane_f32(m765, 0) * vgetq_lane_f32(m765, 0);
                        f32 t801 = __builtin_elementwise_fma(vgetq_lane_f32(m763, 0), vgetq_lane_f32(m763, 0), t800);
                        f32 v387 = At<f32>(G_71013BE960, 0);
                        f32 t802 = __builtin_elementwise_fma(m770, m770, t801);
                        f32 m786;
                        v4f m787;
                        f32 m789;
                        if (!(t802 >= v387)) {
                            m786 = 0.0f;
                            m787 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m789 = 0.0f;
                        } else {
                            f64 t803 = __builtin_bit_cast(f64, (u64)t799);
                            v4f t804 = vsetq_lane_f32(vgetq_lane_f32(m765, 0), m763, 1);
                            v4f t805 = vcombine_f32(vmul_f32(vget_low_f32(t804), vget_low_f32(t804)), vdup_n_f32(0));
                            v4f t806 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t803, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t804), 1));
                            v4f t807 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t803, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t803, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t808 = vcombine_f32(vget_low_f32(vaddq_f32(t807, t805)), vdup_n_f32(0));
                            v4f t809 = vcombine_f32(vpadd_f32(vget_low_f32(t808), vget_low_f32(t808)), vdup_n_f32(0));
                            v4f t810 = vcombine_f32(vrsqrte_f32(vget_low_f32(t809)), vdup_n_f32(0));
                            v4f t811 = vcombine_f32(vmul_f32(vget_low_f32(t810), vget_low_f32(t810)), vdup_n_f32(0));
                            v4f t812 = vcombine_f32(vrsqrts_f32(vget_low_f32(t809), vget_low_f32(t811)), vdup_n_f32(0));
                            v4f t813 = vcombine_f32(vmul_f32(vget_low_f32(t810), vget_low_f32(t812)), vdup_n_f32(0));
                            v4f t814 = vcombine_f32(vmul_f32(vget_low_f32(t813), vget_low_f32(t813)), vdup_n_f32(0));
                            v4f t815 = vcombine_f32(vrsqrts_f32(vget_low_f32(t809), vget_low_f32(t814)), vdup_n_f32(0));
                            v4f t816 = vcombine_f32(vmul_f32(vget_low_f32(t813), vget_low_f32(t815)), vdup_n_f32(0));
                            v4f t817 = vmulxq_laneq_f32(t806, t816, 0);
                            f32 t818 = vgetq_lane_f32(t817, 2);
                            f32 t819 = vgetq_lane_f32(t817, 1);
                            m786 = t819;
                            m787 = t817;
                            m789 = t818;
                        }
                        m792 = m786;
                        m793 = m787;
                        m795 = m789;
                        goto tail46;
                    }
                    tail44:;
                    {
                        m792 = 0.0f;
                        m793 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m795 = 0.0f;
                    }
                    tail46:;
                    f32 v388 = At<f32>(frame, 0x64);
                    f32 t820 = m772 * m792;
                    f32 t821 = __builtin_elementwise_fma(vgetq_lane_f32(m793, 0), m767, t820);
                    f32 t822 = __builtin_elementwise_fma(m795, m766, t821);
                    f32 t823 = v388 - m772;
                    f32 t824 = v388 * m792;
                    f32 t825 = __builtin_elementwise_fma(m768, vgetq_lane_f32(m793, 0), t824);
                    f32 t826 = __builtin_elementwise_fma(m769, m795, t825);
                    f32 t827 = t822 - t826;
                    f32 t828 = vgetq_lane_f32(m793, 0) * t827;
                    f32 t829 = m792 * t827;
                    f32 t830 = m795 * t827;
                    f32 t831 = m767 - t828;
                    f32 t832 = m772 - t829;
                    f32 t833 = m766 - t830;
                    f32 t834 = t831 - m767;
                    f32 t835 = t832 - m772;
                    f32 t836 = t833 - m766;
                    f32 t837 = vgetq_lane_f32(m765, 0) * t835;
                    f32 t838 = __builtin_elementwise_fma(vgetq_lane_f32(m763, 0), t834, t837);
                    f32 t839 = __builtin_elementwise_fma(m770, t836, t838);
                    f32 m803;
                    if (t839 > 0.0f) {
                        m803 = 0.0f;
                    } else {
                        f32 t840 = t834 * t834;
                        f32 t841 = __builtin_elementwise_fma(t835, t835, t840);
                        f32 t842 = __builtin_elementwise_fma(t836, t836, t841);
                        f32 m799;
                        if (!(t842 > 0.0f)) {
                            m799 = 0.0f;
                        } else {
                            f64 v389 = At<f64>(G_71013BF2E0, 0);
                            v4f t843 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t842, vdupq_n_f32(0), 0), 0), m762, 0);
                            v4f t844 = vcombine_f32(vget_low_f32(vmaxq_f32(t843, vreinterpretq_f32_f64(vsetq_lane_f64(v389, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t845 = vcombine_f32(vrsqrte_f32(vget_low_f32(t844)), vdup_n_f32(0));
                            v4f t846 = vcombine_f32(vmul_f32(vget_low_f32(t845), vget_low_f32(t845)), vdup_n_f32(0));
                            v4f t847 = vcombine_f32(vrsqrts_f32(vget_low_f32(t844), vget_low_f32(t846)), vdup_n_f32(0));
                            v4f t848 = vcombine_f32(vmul_f32(vget_low_f32(t845), vget_low_f32(t847)), vdup_n_f32(0));
                            v4f t849 = vcombine_f32(vmul_f32(vget_low_f32(t848), vget_low_f32(t848)), vdup_n_f32(0));
                            v4f t850 = vcombine_f32(vrsqrts_f32(vget_low_f32(t844), vget_low_f32(t849)), vdup_n_f32(0));
                            v4f t851 = vcombine_f32(vmul_f32(vget_low_f32(t848), vget_low_f32(t850)), vdup_n_f32(0));
                            f32 t852 = t842 * vgetq_lane_f32(t851, 0);
                            m799 = t852;
                        }
                        m803 = m799;
                    }
                    f32 v390 = At<f32>(G_71013BEE48, 0);
                    f32 t853 = v390 - m783;
                    f32 t854 = t853 + m771;
                    f32 v391 = At<f32>(G_71013BE964, 0);
                    f32 t855 = (t853 >= 0.0f) ? t854 : m771;
                    f32 t856 = __builtin_elementwise_fma(m783, v391, t855);
                    f32 m806;
                    f32 m807;
                    if (t823 > t856) {
                        f32 t857 = t823 - t856;
                        f32 t858 = 0.0f - t857;
                        f32 t859 = (t858 >= 0.0f) ? 0.0f : t857;
                        f32 t860 = t859 + -1.0f;
                        f32 t861 = (t860 >= 0.0f) ? 1.0f : t859;
                        f32 t862 = 1.0f - t861;
                        f32 v392 = At<f32>(self, 0x1D0);
                        f32 t863 = t862 - v392;
                        f32 t864 = (t863 >= 0.0f) ? v392 : t862;
                        m806 = v392;
                        m807 = t864;
                    } else {
                        f32 v393 = At<f32>(self, 0x1D0);
                        m806 = v393;
                        m807 = 1.0f;
                    }
                    f32 t865 = __builtin_elementwise_fma(t823, t823, t785);
                    f32 t866 = m806 - m807;
                    f32 t867 = __builtin_elementwise_fma(t784, t784, t865);
                    f32 t868 = (t866 >= 0.0f) ? m807 : m806;
                    At<f32>(self, 0x1D0) = t868;
                    f32 m810;
                    if (!(t867 > 0.0f)) {
                        m810 = 0.0f;
                    } else {
                        v4f t869 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t867, vdupq_n_f32(0), 0), 0), m762, 0);
                        f64 v394 = At<f64>(G_71013BF2E0, 0);
                        v4f t870 = vcombine_f32(vget_low_f32(vmaxq_f32(t869, vreinterpretq_f32_f64(vsetq_lane_f64(v394, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t871 = vcombine_f32(vrsqrte_f32(vget_low_f32(t870)), vdup_n_f32(0));
                        v4f t872 = vcombine_f32(vmul_f32(vget_low_f32(t871), vget_low_f32(t871)), vdup_n_f32(0));
                        v4f t873 = vcombine_f32(vrsqrts_f32(vget_low_f32(t870), vget_low_f32(t872)), vdup_n_f32(0));
                        v4f t874 = vcombine_f32(vmul_f32(vget_low_f32(t871), vget_low_f32(t873)), vdup_n_f32(0));
                        v4f t875 = vcombine_f32(vmul_f32(vget_low_f32(t874), vget_low_f32(t874)), vdup_n_f32(0));
                        v4f t876 = vcombine_f32(vrsqrts_f32(vget_low_f32(t870), vget_low_f32(t875)), vdup_n_f32(0));
                        v4f t877 = vcombine_f32(vmul_f32(vget_low_f32(t874), vget_low_f32(t876)), vdup_n_f32(0));
                        f32 t878 = t867 * vgetq_lane_f32(t877, 0);
                        m810 = t878;
                    }
                    f32 t879 = 0.0f - m810;
                    At<f32>(frame, 0xA0) = m772;
                    f32 t880 = (t879 >= 0.0f) ? 0.0f : m810;
                    f32 t881 = t880 + -3.0f;
                    f32 t882 = t880 / -3.0f;
                    f32 t883 = t882 + 1.0f;
                    f32 t884 = (t881 >= 0.0f) ? 0.0f : t883;
                    f32 t885 = 0.0f - t884;
                    f32 v395 = At<f32>(G_71013BE9B0, 0);
                    f32 t886 = (t885 >= 0.0f) ? 0.0f : t884;
                    f32 t887 = t886 + -0.5f;
                    f32 t888 = t886 + t886;
                    f32 t889 = t888 * v395;
                    f32 t890 = (t887 >= 0.0f) ? v395 : t889;
                    f32 v396 = At<f32>(G_71013BED30, 0);
                    f32 t891 = __builtin_fabsf(t890);
                    f32 m813;
                    if (t891 <= v396) {
                        m813 = t890;
                    } else {
                        f32 v397 = At<f32>(frame, 0x58);
                        f32 t892 = t890 * v397;
                        f32 v398 = At<f32>(G_71013BEC34, 0);
                        f32 v399 = At<f32>(G_71013BEB2C, 0);
                        f32 t893 = __builtin_bit_cast(f32, (u32)(t892 != t892 ? 0 : t892 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t892 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t892));
                        f32 t894 = (f32)__builtin_bit_cast(s32, t893);
                        f32 t895 = __builtin_elementwise_fma(t894, v398, t890);
                        f32 t896 = t895 + v398;
                        f32 v400 = At<f32>(frame, 0x5C);
                        f32 t897 = t895 + v399;
                        f32 t898 = v399 - t895;
                        f32 t899 = t895 + v400;
                        f32 t900 = (t898 >= 0.0f) ? t899 : t895;
                        f32 t901 = (t897 >= 0.0f) ? t896 : t900;
                        m813 = t901;
                    }
                    f32 v401 = At<f32>(frame, 0x6C);
                    f32 t902 = 0.0f - m803;
                    f32 t903 = v401 + t697;
                    f32 t904 = (t902 >= 0.0f) ? 0.0f : m803;
                    f32 t905 = t904 / -1.5f;
                    f32 t906 = t904 + -1.5f;
                    f32 t907 = t905 + 1.0f;
                    f32 v402 = At<f32>(G_71013BEC3C, 0);
                    f32 v403 = At<f32>(G_71013BEF7C, 0);
                    f32 t908 = (t906 >= 0.0f) ? 0.0f : t907;
                    f32 t909 = m813 * m813;
                    f32 t910 = m813 * v402;
                    f32 t911 = m813 * t909;
                    f32 t912 = __builtin_elementwise_fma(t911, v403, t910);
                    f32 t913 = t909 * t911;
                    f32 v404 = At<f32>(G_71013BE8FC, 0);
                    f32 t914 = __builtin_elementwise_fma(t913, v404, t912);
                    f32 t915 = t909 * t913;
                    f32 v405 = At<f32>(G_71013BE9B4, 0);
                    f32 t916 = __builtin_elementwise_fma(t915, v405, t914);
                    f32 t917 = __builtin_elementwise_fma(t908, t916, 0.0f);
                    f32 t918 = 1.0f - t868;
                    f32 t919 = __builtin_elementwise_fma(t918, t917, t868);
                    f32 v406 = At<f32>(frame, 0x68);
                    f32 t920 = v401 - v406;
                    f32 t921 = t919 - m774;
                    f32 t922 = (t921 >= 0.0f) ? m774 : t919;
                    f32 t923 = v406 - v401;
                    f32 t924 = (m52 != 0x0u) ? t923 : t920;
                    f32 t925 = (t924 >= 0.0f) ? t924 : 0.0f;
                    f32 t926 = 0.0f - t925;
                    f32 v407 = At<f32>(G_71013BE8C0, 0);
                    f32 t927 = (t926 >= 0.0f) ? 0.0f : t925;
                    f32 t928 = t927 / v391;
                    f32 t929 = t927 + v407;
                    f32 t930 = __builtin_fabsf(v406 - v401);
                    f32 t931 = (t929 >= 0.0f) ? 1.0f : t928;
                    f32 m818;
                    if (t930 > t713) {
                        m818 = t903;
                    } else {
                        f32 t932 = t922 + -1.0f;
                        u32 v408 = (u32)self->mUnk184;
                        f32 t933 = __builtin_elementwise_fma(t932, t931, 1.0f);
                        f32 t934 = __builtin_elementwise_fma(t933, t697, v406);
                        f32 t935 = t903 - t934;
                        f32 m817;
                        if (v408 != 0) {
                            f32 t936 = (t935 >= 0.0f) ? t934 : t903;
                            m817 = t936;
                        } else {
                            f32 t937 = (t935 >= 0.0f) ? t903 : t934;
                            m817 = t937;
                        }
                        m818 = m817;
                    }
                    f32 t938 = __builtin_fabsf(m114);
                    f32 m822;
                    if (!(t938 < m759)) {
                        f32 v409 = At<f32>(frame, 0x68);
                        f32 t939 = v409 - m818;
                        f32 t940 = __builtin_elementwise_fma(t939, m114, m818);
                        m822 = t940;
                    } else {
                        m822 = m818;
                    }
                    Floats3f r51 = Fn_710009BEF8((u8*)r7 + 0xC0, m822);
                    At<f32>(frame, 0xD18) = r51.f0;
                    At<f32>(frame, 0xD1C) = r51.f1;
                    At<f32>(frame, 0xD20) = r51.f2;
                    At<f32>(a3, 0x54) = r51.f0;
                    At<f32>(a3, 0x64) = r51.f1;
                    At<f32>(a3, 0x74) = r51.f2;
                    u64 v410 = At<u64>((void*)v31, 0x0);
                    u64 v411 = At<u64>((void*)v410, 0xC8);
                    u64 r52 = ((u64 (*)(u64))v411)(v31);
                    u32 v412 = (u32)At<u8>((void*)r52, 0x78);
                    if (v412 == 0) {
                        f32 v413 = At<f32>(self, 0x1FC);
                        At<u32>(self, 0x1F8) = 0x0;
                        f32 v414 = At<f32>(frame, 0x60);
                        f32 t941 = v413 + v414;
                        At<f32>(self, 0x1FC) = t941;
                    } else {
                        f32 v415 = At<f32>(self, 0x1F8);
                        At<u32>(self, 0x1FC) = 0x0;
                        f32 v416 = At<f32>(frame, 0x60);
                        f32 t942 = v415 + v416;
                        At<f32>(self, 0x1F8) = t942;
                    }
                    u64 v417 = At<u64>(frame, 0x20);
                    u64 v418 = At<u64>(frame, 0x28);
                    u64 v419 = At<u64>(frame, 0x30);
                    u64 v420 = At<u64>(frame, 0x38);
                    f32 t943 = 1.0f - t919;
                    f32 v421 = At<f32>(frame, 0x9C);
                    f32 v422 = At<f32>(frame, 0x80);
                    f32 v423 = At<f32>(frame, 0x70);
                    f32 v424 = At<f32>(frame, 0x4C);
                    f32 v425 = At<f32>(frame, 0x1C);
                    f32 v426 = At<f32>(frame, 0x14);
                    f32 v427 = At<f32>(frame, 0x18);
                    u32 v428 = (u32)self->mUnk208;
                    if (v428 != v412) {
                        f32 v429 = At<f32>(self, 0x204);
                        self->mUnk208 = (u8)v412;
                        At<f32>(self, 0x200) = v429;
                    }
                    f32 v430 = At<f32>(frame, 0xB0);
                    f32 t944 = __builtin_fabsf(t943);
                    f32 m961;
                    v4f m958;
                    f32 m959;
                    v4f m957;
                    f32 m956;
                    f32 m965;
                    f32 m964;
                    f32 m963;
                    if (!(t944 < v430)) {
                        u32 v431 = (u32)self->mUnk1D8;
                        u64 m880;
                        f32 m876;
                        f32 m877;
                        f32 m878;
                        f32 m879;
                        f32 m889;
                        f32 m883;
                        f32 m887;
                        f32 m863;
                        f32 m857;
                        f32 m861;
                        if (v412 == 0) {
                            f32 v432 = At<f32>(frame, 0xA0);
                            f32 m829;
                            f32 m827;
                            f32 m828;
                            if (v431 == 0) {
                                m829 = v422;
                                m827 = v432;
                                m828 = v421;
                            } else {
                                u64 v433 = self->mUnk1E0;
                                if (v433 != 0) {
                                    m880 = v433;
                                    m876 = v422;
                                    m877 = v423;
                                    m878 = v424;
                                    m879 = v426;
                                    goto tail47;
                                }
                                f32 v434 = self->mUnk1D4;
                                f32 v435 = At<f32>(frame, 0x9C);
                                f32 v436 = At<f32>(frame, 0x80);
                                m829 = v436;
                                m827 = v434;
                                m828 = v435;
                            }
                            m863 = m829;
                            m857 = m827;
                            m861 = m828;
                        } else {
                            u64 v437 = self->mUnk1E0;
                            f32 m844;
                            if (v431 == 0) {
                                f32 v438 = At<f32>(frame, 0xA0);
                                f32 m831;
                                if (v437 == 0) {
                                    m831 = v438;
                                } else {
                                    u64 v439 = At<u64>((void*)v437, 0x0);
                                    f32 v440 = At<f32>(frame, 0xA0);
                                    u64 v441 = At<u64>((void*)v439, 0x60);
                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v441)(v437, v440, v430, v421, 0.0f, v422, v423, v424, v426);
                                    f32 v442 = At<f32>(frame, 0xA0);
                                    m831 = v442;
                                }
                                m844 = m831;
                            } else {
                                f32 v443 = At<f32>(frame, 0xEC);
                                if (!(v437 == 0)) {
                                    u64 v444 = At<u64>((void*)v437, 0x0);
                                    u64 v445 = At<u64>((void*)v444, 0x30);
                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v445)(v437, v443, v430, v421, 0.0f, v422, v423, v424, v426);
                                    u64 v446 = self->mUnk1E0;
                                    m880 = v446;
                                    m876 = 0.0f;
                                    m877 = 0.0f;
                                    m878 = 0.0f;
                                    m879 = 0.0f;
                                    goto tail47;
                                }
                                m844 = v443;
                            }
                            self->mUnk1D4 = m844;
                            self->mUnk1D8 = 0x1;
                            f32 v447 = At<f32>(frame, 0x9C);
                            f32 v448 = At<f32>(frame, 0x80);
                            m863 = v448;
                            m857 = m844;
                            m861 = v447;
                        }
                        m889 = m863;
                        m883 = m857;
                        m887 = m861;
                        goto tail48;
                        tail47:;
                        {
                            u64 v449 = At<u64>((void*)m880, 0x0);
                            f32 v450 = At<f32>(frame, 0x60);
                            u64 v451 = At<u64>((void*)v449, 0x20);
                            f32 r55 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v451)(m880, v450, JUNK_S(1), JUNK_S(2), JUNK_S(3), m876, m877, m878, m879);
                            self->mUnk1D4 = r55;
                            self->mUnk1D8 = 0x1;
                            f32 v452 = At<f32>(frame, 0x9C);
                            f32 v453 = At<f32>(frame, 0x80);
                            m889 = v453;
                            m883 = r55;
                            m887 = v452;
                        }
                        tail48:;
                        f32 t945 = m889 - r51.f0;
                        f32 t946 = m883 - r51.f1;
                        f32 t947 = m887 - r51.f2;
                        At<f32>(frame, 0xD28) = t945;
                        At<f32>(frame, 0xD2C) = t946;
                        At<f32>(frame, 0xD30) = t947;
                        Floats3f r56 = Fn_SafeNormalized((frame + 0xD28));
                        u32 t948 = __builtin_bit_cast(u32, r56.f0);
                        At<f32>(frame, 0x138) = r56.f0;
                        At<f32>(frame, 0x13C) = r56.f1;
                        At<f32>(frame, 0x140) = r56.f2;
                        f32 m943;
                        if ((u32)(0x7F800000u & (u32)~t948) == 0) {
                            m943 = 0.0f;
                        } else {
                            u32 t949 = __builtin_bit_cast(u32, r56.f1);
                            f32 m929;
                            if ((u32)(0x7F800000u & (u32)~t949) == 0) {
                                m929 = 0.0f;
                            } else {
                                u32 t950 = __builtin_bit_cast(u32, r56.f2);
                                u32 t951 = (u32)(t950 & 0x7F800000u);
                                f32 m915;
                                if (t951 == 0x7F800000u) {
                                    m915 = 0.0f;
                                } else {
                                    [[gnu::nodebug]] f32 t952 = r56.f1 * r56.f1;
                                    f32 t953 = __builtin_elementwise_fma(r56.f0, r56.f0, t952);
                                    f32 v454 = At<f32>(G_71013BE960, 0);
                                    f32 t954 = __builtin_elementwise_fma(r56.f2, r56.f2, t953);
                                    f32 m901;
                                    if (!(t954 >= v454)) {
                                        m901 = 0.0f;
                                    } else {
                                        Floats4f r57 = Fn_NormalizedSafe((frame + 0xD28), (frame + 0x138));
                                        f32 r58 = Fn_PitchOf((frame + 0xD28), r57.f0, r57.f1, r57.f2, r57.f3, t952);
                                        f32 v455 = At<f32>(a3, 0x78);
                                        f32 v456 = At<f32>(G_71013BE918, 0);
                                        f32 t955 = __builtin_elementwise_fma(v455, -0.5f, r58);
                                        u32 v457 = (u32)self->mUnk1D8;
                                        f32 v458 = At<f32>(self, 0x200);
                                        u64 t956 = (u64)(((v412 == 0x0u) ? v457 == 0x0u : 1) ? (u64)((u64)self + 0x1F8) : (u64)((u64)self + 0x1FC));
                                        f32 t957 = __builtin_elementwise_fma(v455, v456, t955);
                                        At<f32>(self, 0x1F0) = t957;
                                        f32 v459 = At<f32>((void*)t956, 0x0);
                                        f32 t958 = ((v412 == 0x0u) ? v457 == 0x0u : 1) ? 45.0f : 5.0f;
                                        Floats4f r59 = ((Floats4f (*)(f32, f32, f32))Fn_SineRatio)(0.0f, v459, 0.25f);
                                        f32 t959 = t958 - v458;
                                        f32 v460 = At<f32>(frame, 0x60);
                                        f32 t960 = __builtin_elementwise_fma(t959, r59.f0, v458);
                                        At<f32>(self, 0x204) = t960;
                                        f32 r60 = Fn_7100434180(0.5f, t960, v460, r59.f3);
                                        f32 v461 = At<f32>(self, 0x1F0);
                                        f32 v462 = At<f32>(self, 0x1F4);
                                        f32 t961 = v461 - v462;
                                        [[gnu::nodebug]] f32 t962 = r60 * t961;
                                        f32 t963 = v462 + t962;
                                        f32 t964 = t943 * t963;
                                        At<f32>(self, 0x1F4) = t963;
                                        m901 = t964;
                                    }
                                    m915 = m901;
                                }
                                m929 = m915;
                            }
                            m943 = m929;
                        }
                        u64 v463 = At<u64>(frame, 0x20);
                        u64 v464 = At<u64>(frame, 0x28);
                        u64 v465 = At<u64>(frame, 0x30);
                        u64 v466 = At<u64>(frame, 0x38);
                        f32 v467 = At<f32>(frame, 0x70);
                        f32 v468 = At<f32>(frame, 0x4C);
                        f32 v469 = At<f32>(frame, 0x1C);
                        f32 v470 = At<f32>(frame, 0x14);
                        f32 v471 = At<f32>(frame, 0x18);
                        m961 = m943;
                        m958 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v463), vcreate_u64(v464)));
                        m959 = v469;
                        m957 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v465), vcreate_u64(v466)));
                        m956 = v471;
                        m965 = v470;
                        m964 = v468;
                        m963 = v467;
                    } else {
                        m961 = 0.0f;
                        m958 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v417), vcreate_u64(v418)));
                        m959 = v425;
                        m957 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v419), vcreate_u64(v420)));
                        m956 = v427;
                        m965 = v426;
                        m964 = v424;
                        m963 = v423;
                    }
                    At<f32>(frame, 0x128) = m961;
                    f32 t965 = vgetq_lane_f32(m958, 0) * -0.0f;
                    f32 t966 = m959 + t965;
                    u32 t967 = __builtin_bit_cast(u32, t966);
                    f32 m992;
                    v4f m987;
                    f32 m990;
                    f32 m988;
                    if ((u32)(0x7F800000u & (u32)~t967) == 0) {
                        f32 v472 = At<f32>(frame, 0x8);
                        m992 = 0.0f;
                        m987 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m990 = 0.0f;
                        m988 = v472;
                    } else {
                        f32 t968 = m959 * -0.0f;
                        f32 t969 = __builtin_elementwise_fma(vgetq_lane_f32(m957, 0), 0.0f, t968);
                        f32 v473 = At<f32>(frame, 0x8);
                        u32 t970 = __builtin_bit_cast(u32, t969);
                        f32 m983;
                        v4f m979;
                        f32 m981;
                        if ((u32)(0x7F800000u & (u32)~t970) == 0) {
                            goto tail49;
                        }
                        {
                            f32 t971 = __builtin_elementwise_fma(vgetq_lane_f32(m958, 0), 0.0f, -(vgetq_lane_f32(m957, 0)));
                            u32 t972 = __builtin_bit_cast(u32, t971);
                            if ((u32)(0x7F800000u & (u32)~t972) == 0) {
                                goto tail49;
                            }
                            f32 t973 = t969 * t969;
                            f32 t974 = __builtin_elementwise_fma(t966, t966, t973);
                            f32 v474 = At<f32>(G_71013BE960, 0);
                            f32 t975 = __builtin_elementwise_fma(t971, t971, t974);
                            f32 m974;
                            v4f m971;
                            f32 m972;
                            if (!(t975 >= v474)) {
                                m974 = 0.0f;
                                m971 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m972 = 0.0f;
                            } else {
                                v4f t976 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t969, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t966, vdupq_n_f32(0), 0), 1);
                                f64 t977 = __builtin_bit_cast(f64, (u64)t972);
                                v4f t978 = vcombine_f32(vmul_f32(vget_low_f32(t976), vget_low_f32(t976)), vdup_n_f32(0));
                                v4f t979 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t977, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t976), 1));
                                v4f t980 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t977, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t977, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t981 = vcombine_f32(vget_low_f32(vaddq_f32(t980, t978)), vdup_n_f32(0));
                                v4f t982 = vcombine_f32(vpadd_f32(vget_low_f32(t981), vget_low_f32(t981)), vdup_n_f32(0));
                                v4f t983 = vcombine_f32(vrsqrte_f32(vget_low_f32(t982)), vdup_n_f32(0));
                                v4f t984 = vcombine_f32(vmul_f32(vget_low_f32(t983), vget_low_f32(t983)), vdup_n_f32(0));
                                v4f t985 = vcombine_f32(vrsqrts_f32(vget_low_f32(t982), vget_low_f32(t984)), vdup_n_f32(0));
                                v4f t986 = vcombine_f32(vmul_f32(vget_low_f32(t983), vget_low_f32(t985)), vdup_n_f32(0));
                                v4f t987 = vcombine_f32(vmul_f32(vget_low_f32(t986), vget_low_f32(t986)), vdup_n_f32(0));
                                v4f t988 = vcombine_f32(vrsqrts_f32(vget_low_f32(t982), vget_low_f32(t987)), vdup_n_f32(0));
                                v4f t989 = vcombine_f32(vmul_f32(vget_low_f32(t986), vget_low_f32(t988)), vdup_n_f32(0));
                                v4f t990 = vmulxq_laneq_f32(t979, t989, 0);
                                f32 t991 = vgetq_lane_f32(t990, 2);
                                f32 t992 = vgetq_lane_f32(t990, 1);
                                m974 = t992;
                                m971 = t990;
                                m972 = t991;
                            }
                            m983 = m974;
                            m979 = m971;
                            m981 = m972;
                            goto tail50;
                        }
                        tail49:;
                        {
                            m983 = 0.0f;
                            m979 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m981 = 0.0f;
                        }
                        tail50:;
                        m992 = m983;
                        m987 = m979;
                        m990 = m981;
                        m988 = v473;
                    }
                    u32 v475 = (u32)self->mUnk184;
                    f32 v476 = At<f32>(frame, 0x68);
                    u32 v477 = (u32)self->mUnk1D8;
                    f32 v478 = At<f32>(frame, 0xA0);
                    f32 t993 = (v475 == 0x0u) ? 1.0f : -1.0f;
                    f32 v479 = At<f32>(frame, 0x54);
                    f32 t994 = v476 + t993;
                    f32 v480 = self->mUnk1D4;
                    f32 t995 = -(v479);
                    f32 t996 = (v477 == 0x0u) ? v478 : v480;
                    f32 v481 = At<f32>(frame, 0x64);
                    f32 t997 = t996 - v481;
                    f32 t998 = m992 * t997;
                    f32 t999 = __builtin_elementwise_fma(m956, vgetq_lane_f32(m987, 0), t998);
                    f32 t1000 = __builtin_elementwise_fma(m965, m990, t999);
                    f32 t1001 = (t1000 >= 0.0f) ? v479 : t995;
                    f32 t1002 = vgetq_lane_f32(m987, 0) * t1001;
                    f32 t1003 = m990 * t1001;
                    f32 t1004 = m964 + t1003;
                    f32 t1005 = m963 + t1002;
                    Floats3f r61 = Fn_710009BEF8((u8*)r7 + 0xC0, t994);
                    f32 t1006 = 1.0f - m114;
                    f32 v482 = At<f32>(frame, 0x80);
                    f32 t1007 = m114 * t1005;
                    f32 t1008 = m114 * t1004;
                    f32 v483 = At<f32>(frame, 0x6C);
                    f32 t1009 = m114 * r61.f0;
                    f32 t1010 = m114 * r61.f1;
                    f32 t1011 = m114 * t996;
                    f32 t1012 = m114 * r61.f2;
                    [[gnu::nodebug]] f32 t1013 = __builtin_elementwise_fma(v482, t1006, t1007);
                    f32 v484 = At<f32>(frame, 0x9C);
                    f32 t1014 = __builtin_elementwise_fma(m988, t1006, t1010);
                    f32 t1015 = t994 - v483;
                    f32 t1016 = __builtin_elementwise_fma(v478, t1006, t1011);
                    At<u32>(frame, 0xC0) = 0x3F9C61AA;
                    f32 t1017 = __builtin_elementwise_fma(v484, t1006, t1008);
                    f32 v485 = At<f32>(frame, 0x10);
                    At<f32>(frame, 0x138) = t1013;
                    At<f32>(frame, 0x13C) = t1016;
                    f32 t1018 = __builtin_elementwise_fma(v485, t1006, t1009);
                    f32 v486 = At<f32>(frame, 0xC);
                    At<f32>(frame, 0x140) = t1017;
                    f32 t1019 = __builtin_elementwise_fma(v486, t1006, t1012);
                    At<f32>(frame, 0xD28) = t1018;
                    At<f32>(frame, 0xD2C) = t1014;
                    f32 t1020 = __builtin_elementwise_fma(t1015, m114, v483);
                    At<f32>(frame, 0xD30) = t1019;
                    Floats3f r62 = Fn_Init4338A0((frame + 0xD18), (frame + 0x138), (frame + 0xD28), (u8*)r7 + 0xC0, (frame + 0xF8), (frame + 0xC0), (frame + 0x128), t1020, t1014, t1019, t1006, t1015, t1013, t1016, t1017);
                    u64 xj62_0 = JUNK_X(0);
                    u32 v487 = (u32)At<u8>(a3, 0x34);
                    At<f32>(a3, 0x28) = r62.f0;
                    At<f32>(a3, 0x2C) = r62.f1;
                    At<f32>(a3, 0x30) = r62.f2;
                    if (!(v487 != 0)) {
                        At<u8>(a3, 0x34) = 0x1;
                    }
                    m1160 = xj62_0;
                    goto tail51;
                }
                tail24:;
                {
                    u32 v530 = (u32)At<u8>(a3, 0x34);
                    At<f32>(a3, 0x28) = m1123;
                    At<f32>(a3, 0x2C) = m1124;
                    At<f32>(a3, 0x30) = m1131;
                    if (!(v530 != 0)) {
                        At<u8>(a3, 0x34) = 0x1;
                    }
                    self->mUnk1D8 = 0x0;
                    At<u32>(self, 0x1D0) = 0x3F800000;
                    At<u64>(self, 0x1F0) = 0x0;
                    At<u64>(self, 0x1F8) = 0x3E800000;
                    At<u64>(self, 0x200) = 0x4234000042340000;
                    self->mUnk208 = 0x1;
                    m1160 = m1137;
                }
                tail51:;
                m1182 = m1160;
            }
            tail23:;
            m1204 = m1182;
        }
        m1458 = m1204;
        goto tail52;
    }
    tail6:;
    {
        Floats4f r72 = Fn_7100433128(self, a1, a2, a3);
        f32 v531 = self->mUnk7C;
        u32 v532 = At<u32>(a2, 0x3B0);
        f32 m1322;
        f32 m1323;
        f32 m1324;
        f32 m1325;
        f32 m1326;
        if ((s32)v532 < (s32)0x1u) {
            m1322 = r72.f1;
            m1323 = r72.f2;
            m1324 = r72.f3;
            m1325 = 0.0f;
            m1326 = v531;
        } else {
            u32 v533 = At<u32>(a2, 0x3B4);
            u32 m1226;
            f32 m1308;
            f32 m1309;
            f32 m1310;
            f32 m1311;
            f32 m1312;
            if (!((u32)(v533 + 0x1u) == 0)) {
                m1226 = v533;
                goto tail53;
            }
            {
                u64 v534 = At<u64>(a1, 0x6F0298);
                u64 v535 = At<u64>((void*)v534, 0x8);
                u32 v536 = At<u32>((void*)v535, 0x20);
                void* m1225;
                if ((s32)v536 >= (s32)0x1u) {
                    m1225 = (u8*)v535 + 0x24;
                } else {
                    m1225 = G_71013CE3C0;
                }
                u32 v537 = At<u32>((void*)m1225, 0x0);
                if ((u32)(v537 + 0x1u) != 0) {
                    m1226 = v537;
                    goto tail53;
                }
                m1308 = r72.f1;
                m1309 = r72.f2;
                m1310 = r72.f3;
                m1311 = 0.0f;
                m1312 = v531;
                goto tail54;
            }
            tail53:;
            {
                u32 t1187 = (u32)(m1226 & 0x1FFFFu);
                u64 t1188 = (u64)((u64)(u64)a1 + ((u64)(u32)t1187 << 4));
                u64 t1189 = (u64)((u8*)t1188) + 0x570160ull;
                u64 v538 = At<u64>((void*)t1189, 0x0);
                f32 m1295;
                f32 m1296;
                f32 m1297;
                f32 m1298;
                f32 m1299;
                if (v538 == 0) {
                    m1295 = r72.f1;
                    m1296 = r72.f2;
                    m1297 = r72.f3;
                    m1298 = 0.0f;
                    m1299 = v531;
                } else {
                    u32 v539 = At<u32>((void*)v538, 0x18);
                    f32 m1282;
                    f32 m1283;
                    f32 m1284;
                    f32 m1285;
                    f32 m1286;
                    if (v539 != m1226) {
                        m1282 = r72.f1;
                        m1283 = r72.f2;
                        m1284 = r72.f3;
                        m1285 = 0.0f;
                        m1286 = v531;
                    } else {
                        u32 v540 = (u32)At<u8>((void*)v538, 0x1C);
                        u32 t1190 = (u32)(v540 & 0x6u);
                        f32 m1269;
                        f32 m1270;
                        f32 m1271;
                        f32 m1272;
                        f32 m1273;
                        if (t1190 != 0x2u) {
                            m1269 = r72.f1;
                            m1270 = r72.f2;
                            m1271 = r72.f3;
                            m1272 = 0.0f;
                            m1273 = v531;
                        } else {
                            u64 v541 = At<u64>((void*)v538, 0x0);
                            u64 v542 = At<u64>((void*)v541, 0x10);
                            u32 r73 = ((u32 (*)(u64))v542)(v538);
                            f32 m1261;
                            f32 m1262;
                            if (r73 != 0xF0240D23u) {
                                m1261 = 0.0f;
                                m1262 = v531;
                            } else {
                                u64 v543 = self->mUnk10;
                                u32 v544 = (u32)At<u8>((void*)v543, 0x1B0);
                                u64 m1229;
                                f32 m1232;
                                if (v544 == 0) {
                                    m1229 = (u64)((u64)self + 0x84);
                                    goto tail55;
                                }
                                {
                                    u32 v545 = At<u32>((void*)v543, 0x48);
                                    if (!(v545 == 0)) {
                                        u64 v546 = At<u64>((void*)v543, 0x50);
                                        u32 t1191 = (u32)(v545 - 0x1u);
                                        u64 t1192 = (u64)(v546 + (u64)(s64)(s32)t1191 * (u64)(s64)(s32)0x1Cu);
                                        m1229 = t1192;
                                        goto tail55;
                                    }
                                    m1232 = 0.0f;
                                    goto tail56;
                                }
                                tail55:;
                                {
                                    f32 v547 = At<f32>((void*)m1229, 0x0);
                                    m1232 = v547;
                                }
                                tail56:;
                                f32 v548 = self->mUnk80;
                                f32 t1193 = m1232 * v548;
                                f32 r74 = Fn_EvaluateCurveRaw((u8*)v543 + 0x38, 0x0, t1193, v548, JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
                                u32 v549 = (u32)(s8)At<u8>((void*)v543, 0x62);
                                f32 m1255;
                                f32 m1259;
                                if (v549 == 0x1u) {
                                    f32 v550 = At<f32>((void*)v543, 0x58);
                                    f32 v551 = At<f32>((void*)v543, 0x5C);
                                    f32 t1194 = v550 - r74;
                                    f32 t1195 = (t1194 >= 0.0f) ? v550 : r74;
                                    f32 t1196 = t1195 - v551;
                                    f32 t1197 = (t1196 >= 0.0f) ? v551 : t1195;
                                    m1255 = t1197;
                                    m1259 = 0.0f;
                                } else {
                                    f32 m1249;
                                    f32 m1253;
                                    if (v549 == 0x2u) {
                                        f32 v552 = At<f32>((void*)v543, 0x58);
                                        f32 v553 = At<f32>((void*)v543, 0x5C);
                                        f32 t1198 = v553 - v552;
                                        f32 m1244;
                                        f32 m1247;
                                        if (!(t1198 > 0.0f)) {
                                            m1244 = v552;
                                            m1247 = 0.0f;
                                        } else {
                                            f32 t1199 = v553 + 1.1920928955078125e-07f;
                                            f32 m1240;
                                            if (r74 > t1199) {
                                                f32 t1200 = r74 - v553;
                                                f32 t1201 = t1200 / t1198;
                                                u32 t1202 = (u32)(t1201 != t1201 ? 0 : t1201 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1201 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1201);
                                                u32 t1203 = (u32)(t1202 + 0x1u);
                                                f32 t1204 = (f32)(s32)t1203;
                                                f32 t1205 = __builtin_elementwise_fma(-(t1198), t1204, r74);
                                                m1240 = t1205;
                                            } else {
                                                f32 t1206 = v552 + -1.1920928955078125e-07f;
                                                f32 m1237;
                                                if (!(r74 < t1206)) {
                                                    m1237 = r74;
                                                } else {
                                                    f32 t1207 = r74 - v552;
                                                    f32 t1208 = t1207 / t1198;
                                                    u32 t1209 = (u32)(t1208 != t1208 ? 0 : t1208 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1208 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1208);
                                                    u32 t1210 = (u32)(((s32)(t1209 - 0x0u) < 0) ? -t1209 : t1209);
                                                    u32 t1211 = (u32)(t1210 + 0x1u);
                                                    f32 t1212 = (f32)(s32)t1211;
                                                    f32 t1213 = __builtin_elementwise_fma(t1198, t1212, r74);
                                                    m1237 = t1213;
                                                }
                                                m1240 = m1237;
                                            }
                                            m1244 = m1240;
                                            m1247 = t1199;
                                        }
                                        m1249 = m1244;
                                        m1253 = m1247;
                                    } else {
                                        m1249 = r74;
                                        m1253 = 0.0f;
                                    }
                                    m1255 = m1249;
                                    m1259 = m1253;
                                }
                                f32 v554 = At<f32>((void*)v538, 0x168);
                                f32 t1214 = m1255 * v554;
                                m1261 = m1259;
                                m1262 = t1214;
                            }
                            m1269 = 0.0f;
                            m1270 = 0.0f;
                            m1271 = 0.0f;
                            m1272 = m1261;
                            m1273 = m1262;
                        }
                        m1282 = m1269;
                        m1283 = m1270;
                        m1284 = m1271;
                        m1285 = m1272;
                        m1286 = m1273;
                    }
                    m1295 = m1282;
                    m1296 = m1283;
                    m1297 = m1284;
                    m1298 = m1285;
                    m1299 = m1286;
                }
                m1308 = m1295;
                m1309 = m1296;
                m1310 = m1297;
                m1311 = m1298;
                m1312 = m1299;
            }
            tail54:;
            m1322 = m1308;
            m1323 = m1309;
            m1324 = m1310;
            m1325 = m1311;
            m1326 = m1312;
        }
        f32 v555 = self->mUnk50;
        f32 v556 = self->mUnk188;
        f32 r75 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, v555, m1322, m1323, m1324, m1325, 0.0f, 0.0f, 0.0f);
        u32 v557 = (u32)(s8)self->mUnk42;
        f32 m1353;
        f32 m1357;
        if (v557 == 0x1u) {
            f32 v558 = self->mUnk38;
            f32 v559 = self->mUnk3C;
            f32 t1215 = v558 - r75;
            f32 t1216 = (t1215 >= 0.0f) ? v558 : r75;
            f32 t1217 = t1216 - v559;
            f32 t1218 = (t1217 >= 0.0f) ? v559 : t1216;
            m1353 = t1218;
            m1357 = 0.0f;
        } else {
            f32 m1347;
            f32 m1351;
            if (v557 == 0x2u) {
                f32 v560 = self->mUnk38;
                f32 v561 = self->mUnk3C;
                f32 t1219 = v561 - v560;
                f32 m1342;
                f32 m1345;
                if (!(t1219 > 0.0f)) {
                    m1342 = v560;
                    m1345 = 0.0f;
                } else {
                    f32 t1220 = v561 + 1.1920928955078125e-07f;
                    f32 m1338;
                    if (r75 > t1220) {
                        f32 t1221 = r75 - v561;
                        f32 t1222 = t1221 / t1219;
                        u32 t1223 = (u32)(t1222 != t1222 ? 0 : t1222 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1222 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1222);
                        u32 t1224 = (u32)(t1223 + 0x1u);
                        f32 t1225 = (f32)(s32)t1224;
                        [[gnu::nodebug]] f32 t1226 = __builtin_elementwise_fma(-(t1219), t1225, r75);
                        m1338 = t1226;
                    } else {
                        f32 t1227 = v560 + -1.1920928955078125e-07f;
                        f32 m1335;
                        if (!(r75 < t1227)) {
                            m1335 = r75;
                        } else {
                            f32 t1228 = r75 - v560;
                            f32 t1229 = t1228 / t1219;
                            u32 t1230 = (u32)(t1229 != t1229 ? 0 : t1229 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1229 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1229);
                            u32 t1231 = (u32)(((s32)(t1230 - 0x0u) < 0) ? -t1230 : t1230);
                            u32 t1232 = (u32)(t1231 + 0x1u);
                            f32 t1233 = (f32)(s32)t1232;
                            f32 t1234 = __builtin_elementwise_fma(t1219, t1233, r75);
                            m1335 = t1234;
                        }
                        m1338 = m1335;
                    }
                    m1342 = m1338;
                    m1345 = t1220;
                }
                m1347 = m1342;
                m1351 = m1345;
            } else {
                m1347 = r75;
                m1351 = 0.0f;
            }
            m1353 = m1347;
            m1357 = m1351;
        }
        [[gnu::nodebug]] f32 t1235 = __builtin_elementwise_fma(v556, m1353, m1326);
        u64 v562 = self->mUnk88;
        f32 m1364;
        f32 m1363;
        u64 m1366;
        if (v562 == 0) {
            m1364 = t1235;
            m1363 = m1357;
            m1366 = v562;
        } else {
            f32 v563 = self->mUnk7C;
            f32 t1236 = t1235 - v563;
            u64 v564 = At<u64>((void*)v562, 0x0);
            f32 t1237 = __builtin_fabsf(t1235 - v563);
            u64 v565 = At<u64>((void*)v564, 0x38);
            ((void (*)(u64, f32, f32, f32, f32, f32))v565)(v562, t1237, JUNK_S(1), JUNK_S(2), JUNK_S(3), m1357);
            u64 v566 = self->mUnk88;
            f32 t1238 = (t1236 >= 0.0f) ? 1.0f : -1.0f;
            u64 v567 = At<u64>((void*)v566, 0x0);
            u64 v568 = At<u64>((void*)v567, 0x20);
            f32 r77 = ((f32 (*)(u64, f32, f32))v568)(v566, f0, 1.0f);
            u64 xj77_0 = JUNK_X(0);
            [[gnu::nodebug]] f32 t1239 = __builtin_elementwise_fma(-(t1238), r77, t1235);
            m1364 = t1239;
            m1363 = 0.0f;
            m1366 = xj77_0;
        }
        self->mUnk7C = m1364;
        u32 v569 = At<u32>(a2, 0x3B0);
        u64 m1438;
        if ((s32)v569 < (s32)0x1u) {
            m1438 = m1366;
        } else {
            u32 v570 = At<u32>(a2, 0x3B4);
            u32 m1370;
            u64 m1427;
            if (!((u32)(v570 + 0x1u) == 0)) {
                m1370 = v570;
                goto tail57;
            }
            {
                u64 v571 = At<u64>(a1, 0x6F0298);
                u64 v572 = At<u64>((void*)v571, 0x8);
                u32 v573 = At<u32>((void*)v572, 0x20);
                void* m1369;
                if ((s32)v573 >= (s32)0x1u) {
                    m1369 = (u8*)v572 + 0x24;
                } else {
                    m1369 = G_71013CE3C0;
                }
                u32 v574 = At<u32>((void*)m1369, 0x0);
                if ((u32)(v574 + 0x1u) != 0) {
                    m1370 = v574;
                    goto tail57;
                }
                m1427 = m1366;
                goto tail58;
            }
            tail57:;
            {
                u32 t1240 = (u32)(m1370 & 0x1FFFFu);
                u64 t1241 = (u64)((u64)(u64)a1 + ((u64)(u32)t1240 << 4));
                u64 t1242 = (u64)((u8*)t1241) + 0x570160ull;
                u64 v575 = At<u64>((void*)t1242, 0x0);
                u64 m1417;
                if (v575 == 0) {
                    m1417 = m1366;
                } else {
                    u32 v576 = At<u32>((void*)v575, 0x18);
                    u64 m1407;
                    if (v576 != m1370) {
                        m1407 = m1366;
                    } else {
                        u32 v577 = (u32)At<u8>((void*)v575, 0x1C);
                        u32 t1243 = (u32)(v577 & 0x6u);
                        u64 m1397;
                        if (t1243 != 0x2u) {
                            m1397 = m1366;
                        } else {
                            u64 v578 = At<u64>((void*)v575, 0x0);
                            u64 v579 = At<u64>((void*)v578, 0x10);
                            u64 r78 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v579)(v575, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1363);
                            u64 m1390;
                            if ((u32)r78 != 0xF0240D23u) {
                                m1390 = r78;
                            } else {
                                f32 v580 = self->mUnk7C;
                                f32 v581 = At<f32>(G_71013BEF18, 0);
                                f32 t1244 = __builtin_fabsf(v580);
                                f32 m1380;
                                if (t1244 < v581) {
                                    m1380 = 0.0f;
                                } else {
                                    f32 v582 = At<f32>((void*)v575, 0x168);
                                    u32 v583 = (u32)At<u8>((void*)v575, 0xC8);
                                    f32 m1376;
                                    if (((v583 >> 0) & 1) == 0) {
                                        f32 t1245 = 0.0f - v580;
                                        f32 t1246 = (t1245 >= 0.0f) ? 0.0f : v580;
                                        f32 t1247 = t1246 - v582;
                                        f32 t1248 = (t1247 >= 0.0f) ? v582 : t1246;
                                        m1376 = t1248;
                                    } else {
                                        f32 t1249 = __builtin_fabsf(v580 - v582);
                                        f32 m1375;
                                        if (t1249 < v581) {
                                            m1375 = 0.0f;
                                        } else {
                                            f32 m1373;
                                            if (v582 <= v580) {
                                                f32 m1372;
                                                f32 l0 = v580;
                                                for (;;) {
                                                    f32 t1250 = l0 - v582;
                                                    if (t1250 >= v582) {
                                                        l0 = t1250;
                                                        continue;
                                                    } else {
                                                        m1372 = t1250;
                                                        break;
                                                    }
                                                }
                                                m1373 = m1372;
                                            } else {
                                                m1373 = v580;
                                            }
                                            f32 m1374;
                                            if (!(v580 < 0.0f)) {
                                                m1374 = m1373;
                                            } else {
                                                f32 l1 = m1373;
                                                for (;;) {
                                                    if (!(l1 < 0.0f)) {
                                                        break;
                                                    } else {
                                                        f32 t1251 = v582 + l1;
                                                        l1 = t1251;
                                                        continue;
                                                    }
                                                }
                                                m1374 = l1;
                                            }
                                            m1375 = m1374;
                                        }
                                        m1376 = m1375;
                                    }
                                    m1380 = m1376;
                                }
                                self->mUnk7C = m1380;
                                Floats3f r79 = Fn_710009BEF8((u8*)v575 + 0xC0, m1380);
                                u64 xj79_0 = JUNK_X(0);
                                At<f32>(a3, 0x54) = r79.f0;
                                At<f32>(a3, 0x64) = r79.f1;
                                At<f32>(a3, 0x74) = r79.f2;
                                m1390 = xj79_0;
                            }
                            m1397 = m1390;
                        }
                        m1407 = m1397;
                    }
                    m1417 = m1407;
                }
                m1427 = m1417;
            }
            tail58:;
            m1438 = m1427;
        }
        m1458 = m1438;
    }
    tail52:;
    self->mUnk1C4 = 0x0;
    return m1458;
}
