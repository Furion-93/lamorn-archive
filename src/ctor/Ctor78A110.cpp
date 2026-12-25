// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv on 500 hand-made states (tools/synth/Probe78A110.py, --real --no-step-in, MP4_EQUIV_ARITY from the spec;
// the state object behind the second stack argument is compared weakly, so its breaks show as INCONCLUSIVE):
// REAL-EQUAL at 95 % / 94 % (uncovered: degenerate directions, two heap-free tails). The probe now gets its hit list
// as the 9th (stack) argument like the original (the draft had dropped it). Break tests caught (8 of 10): the
// world scale +0x98, the settings length +0x7C write-back, the 1.25 step limit, the state writes 1 / 2 / 3 and the
// flag +0x2C. Neutral: the -1.0f of the two timer clamps (a value >= 1 moves on and clears the timer either way),
// 0x3E4CCCCD -> ...CE (a rounding-sized float).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BEC9C[] __asm__("g_71013BEC9C") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED64[] __asm__("g_71013BED64") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D630C[] __asm__("g_71013D630C");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100091E70(u64, void*, void*, u64, u64, u64, void*, void*, void*) __asm__("Fn_7100091E70");
void Fn_710017316C(u64) __asm__("Fn_710017316C");
Result Fn_710080E770(u64, u64, void*, void*, u64, u64, f32) __asm__("Fn_710080E770");
void Fn_memcpy(void*, u64, u64, u64, u64, u64) __asm__("memcpy");
f32 Fn_tanf(u64, u64, f32) __asm__("tanf");

struct Obj78A110 {
    u8 mPad0[0x6F0298];
    u64 mUnk6F0298;  // 0x6F0298
};

struct Ret78A110 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

Ret78A110 Fn_710078A110(Obj78A110* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u64 a8, u64 a9, u8* a10, u8 a11, u8 a12, f32 f0, f32 f1) __asm__("Fn_710078A110");

// 0x710078A110
Ret78A110 Fn_710078A110(Obj78A110* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u64 a8, u64 a9, u8* a10, u8 a11, u8 a12, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xD60];
    Ret78A110 ret;
    f32 v0 = At<f32>(a10, 0x78);
    f32 v1 = At<f32>(a10, 0x7C);
    At<u64>(frame, 0xB8) = a1;
    At<u64>(frame, 0xC0) = a2;
    f32 t0 = v0 * 0.5f;
    f32 r0 = Fn_tanf(0x0, 0x0, t0);
    u64 v2 = self->mUnk6F0298;
    f32 t1 = v1 * r0;
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x70) = a9;
    At<void*>(frame, 0x78) = &ret;
    u64 v3 = At<u64>((void*)v2, 0x10);
    At<void*>(frame, 0x60) = a10;
    At<u64>(frame, 0x68) = a8;
    At<void*>(frame, 0x80) = self;
    f32 v4 = At<f32>((void*)v3, 0x98);
    At<f32>(frame, 0x44) = f1;
    At<u64>(frame, 0x58) = a7;
    At<f32>(frame, 0x54) = f0;
    At<void*>(frame, 0xB0) = (u8*)self + 0x6F0298;
    f32 t3 = t1 * v4;
    f32 t4 = t3 * t3;
    f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
    f32 t6 = __builtin_elementwise_fma(v1, v1, t5);
    f32 m0;
    if (!(t6 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        f64 v5 = At<f64>(G_71013BF2E0, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t2, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
        f32 t16 = t6 * vgetq_lane_f32(t15, 0);
        m0 = t16;
    }
    u32 v6 = At<u32>(a5, 0x8);
    f32 v7 = At<f32>(G_71013BECC4, 0);
    At<void*>(frame, 0x48) = a5;
    At<void*>(frame, 0xA8) = (frame + 0xD3C);
    At<u32>(frame, 0xCF0) = v6;
    At<u32>(frame, 0x50) = (u32)(u8)(u64)a12;
    u64 v8 = At<u64>(a5, 0x0);
    f32 v9 = At<f32>(frame, 0xCF0);
    f32 t17 = v7 - m0;
    At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
    At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
    At<u64>(frame, 0xCE8) = v8;
    f32 v10 = At<f32>(G_71013BE960, 0);
    f32 v11 = At<f32>(frame, 0xCE8);
    f32 v12 = At<f32>(frame, 0xCEC);
    f32 v13 = At<f32>(G_71013BEA10, 0);
    f32 t18 = (t17 >= 0.0f) ? v7 : m0;
    At<u32>(frame, 0x40) = (u32)(u8)(u64)a11;
    At<void*>(frame, 0xE0) = (frame + 0x114);
    At<f32>(frame, 0x8C) = v13;
    f32 t19 = t18 + v13;
    At<void*>(frame, 0xC8) = (frame + 0xA84);
    At<void*>(frame, 0xD0) = (frame + 0x15C);
    u32 m198;
    u64 m191;
    u64 m192;
    f32 m184;
    f32 m185;
    f32 m186;
    f32 m187;
    f32 m188;
    f32 m189;
    f32 l0 = m0;
    f32 l1 = v9;
    f32 l2 = v11;
    f32 l3 = v12;
    u64 l4 = 0x0;
    for (;;) {
        u64 v14 = At<u64>(frame, 0xCE8);
        At<u32>(frame, 0x108) = 0x0;
        At<u8>(frame, 0x10C) = 0x0;
        f32 v15 = At<f32>(a6, 0x0);
        f32 t20 = v15 - l2;
        At<u64>(frame, 0xD08) = v14;
        u32 v16 = At<u32>(frame, 0xCF0);
        At<u32>(frame, 0x110) = 0x0;
        At<u32>(frame, 0x150) = 0x0;
        At<u64>(frame, 0x138) = 0x0;
        At<u64>(frame, 0x140) = 0x0;
        At<u8>(frame, 0x154) = 0x0;
        At<u32>(frame, 0x158) = 0x0;
        At<u32>(frame, 0xA78) = 0x0;
        At<u8>(frame, 0xA7C) = 0x0;
        At<u32>(frame, 0xA80) = 0x0;
        At<u32>(frame, 0xD10) = v16;
        u64 v17 = At<u64>(frame, 0xE0);
        At<u64>(frame, 0x148) = v17;
        u64 v18 = At<u64>(frame, 0xD0);
        At<u64>(frame, 0xA70) = v18;
        u64 v19 = At<u64>(frame, 0xC8);
        At<u64>(frame, 0xA60) = 0x0;
        At<u64>(frame, 0xA68) = 0x0;
        At<u64>(frame, 0xCD8) = v19;
        u32 t21 = __builtin_bit_cast(u32, t20);
        At<u64>(frame, 0xCC8) = 0x0;
        At<u64>(frame, 0xCD0) = 0x0;
        At<u32>(frame, 0xCE0) = 0xFFFFFFFF;
        f32 m101;
        f32 m93;
        f32 m102;
        f32 m103;
        f32 m104;
        u32 m112;
        u32 m113;
        f32 m97;
        f32 m98;
        f32 m105;
        u64 m106;
        f32 m99;
        f32 m100;
        if ((u32)(0x7F800000u & (u32)~t21) == 0) {
            m93 = 0.0f;
            goto tail0;
        }
        {
            f32 v20 = At<f32>(a6, 0x4);
            f32 t22 = v20 - l3;
            u32 t23 = __builtin_bit_cast(u32, t22);
            if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                m93 = 0.0f;
                goto tail0;
            }
            f32 v21 = At<f32>(a6, 0x8);
            f32 t24 = v21 - l1;
            u32 t25 = __builtin_bit_cast(u32, t24);
            if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                m93 = 0.0f;
                goto tail0;
            }
            f32 t26 = t22 * t22;
            f32 t27 = __builtin_elementwise_fma(t20, t20, t26);
            f32 t28 = __builtin_elementwise_fma(t24, t24, t27);
            if (!(t28 >= v10)) {
                m93 = t27;
                goto tail0;
            }
            v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 1);
            v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
            f64 t31 = __builtin_bit_cast(f64, (u64)t25);
            v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            u64 v22 = At<u64>(frame, 0xB0);
            u64 v23 = At<u64>((void*)v22, 0x20);
            v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t30)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t39)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t40)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t41)), vdup_n_f32(0));
            At<f32>(frame, 0xFC) = vgetq_lane_f32(t42, 0);
            f64 m8;
            v4f m7;
            v4f m5;
            u64 m10;
            if (v23 == 0) {
                u64 v24 = At<u64>(frame, 0x80);
                At<u64>(frame, 0x20) = __builtin_bit_cast(u64, t31);
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
                Fn_710017316C(v24);
                u64 v25 = At<u64>(frame, 0xB0);
                u64 v26 = At<u64>(frame, 0x30);
                u64 v27 = At<u64>(frame, 0x38);
                u64 v28 = At<u64>((void*)v25, 0x20);
                u64 v29 = At<u64>(frame, 0x10);
                u64 v30 = At<u64>(frame, 0x18);
                u64 v31 = At<u64>(frame, 0x20);
                u64 v32 = At<u64>(frame, 0x28);
                m8 = __builtin_bit_cast(f64, (u64)v31);
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));
                m10 = v28;
            } else {
                m8 = t31;
                m7 = t29;
                m5 = t41;
                m10 = v23;
            }
            v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m7), 1));
            At<u64>(frame, 0xD34) = 0xFFFFFFFFFFFFFFFF;
            u32 v33 = At<u32>(G_71013CB294, 0);
            u64 v34 = At<u64>(frame, 0xA8);
            u64 v35 = At<u64>(frame, 0xB8);
            u64 v36 = At<u64>(frame, 0xC0);
            At<u32>(frame, 0xD28) = v33;
            At<u32>(frame, 0xD2C) = v33;
            At<u32>(frame, 0xD30) = v33;
            u64 v37 = At<u64>(frame, 0xD08);
            At<void*>(frame, 0xD18) = G_710179FBD0;
            At<u64>(frame, 0xD20) = 0xFFFFFFFFFFFFFFFF;
            At<f32>(frame, 0xD48) = t18;
            v4f t44 = vmulxq_laneq_f32(t43, m5, 0);
            At<u32>(frame, 0xD4C) = 0x0;
            At<u8>(frame, 0xD50) = 0x0;
            At<u64>((void*)v34, 0x0) = v37;
            u32 v38 = At<u32>(frame, 0xD10);
            f32 t45 = vgetq_lane_f32(t44, 2);
            At<f64>(frame, 0xCF8) = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
            At<u32>((void*)v34, 0x8) = v38;
            At<void*>(frame, 0x0) = (frame + 0x108);
            At<f32>(frame, 0xD00) = t45;
            u64 r2 = Fn_7100091E70(m10, (frame + 0xD18), G_71013C0168, v36, v35, 0xFFFFFFFF, (frame + 0xCF8), (frame + 0xFC), (frame + 0x108));
            u32 t46 = (u32)(((u32)r2 != 0x1u) ? 1 : 0);
            f32 m42;
            f32 m43;
            f32 m46;
            f32 m47;
            f32 m48;
            f32 m49;
            f32 m50;
            f32 m51;
            f32 m44;
            f32 m45;
            f32 m52;
            if ((u32)r2 != 0x1u) {
                m42 = 0.0f;
                m43 = 0.0f;
                m46 = 0.0f;
                m47 = 0.0f;
                m48 = 0.0f;
                m49 = 0.0f;
                m50 = 0.0f;
                m51 = 0.0f;
                m44 = l1;
                m45 = l2;
                m52 = l3;
            } else {
                u64 v39 = At<u64>(frame, 0x90);
                u64 v40 = At<u64>(frame, 0x98);
                u64 v41 = (u64)(s32)At<u32>(frame, 0x150);
                f32 m31;
                f32 m30;
                f32 m29;
                f32 m32;
                f32 m33;
                f32 m34;
                f32 m35;
                f32 m36;
                if ((u32)v41 == 0) {
                    m31 = 0.0f;
                    m30 = 0.0f;
                    m29 = 0.0f;
                    m32 = 0.0f;
                    m33 = 0.0f;
                    m34 = 0.0f;
                    m35 = 0.0f;
                    m36 = 0.0f;
                } else {
                    u64 v42 = At<u64>(frame, 0xA70);
                    u64 t47 = (u64)(v41 + (v41 << 3));
                    u64 v43 = At<u64>(frame, 0xCD8);
                    u64 t48 = (u64)(t47 << 4);
                    f32 m20;
                    f32 m18;
                    f32 m17;
                    f32 m21;
                    f32 m22;
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    f32 l5 = 0.0f;
                    f32 l6 = 0.0f;
                    f32 l7 = 0.0f;
                    u64 l8 = t48;
                    u64 l9 = v42;
                    for (;;) {
                        u32 v44 = At<u32>((void*)l9, 0x34);
                        u64 t49 = (u64)(l9);
                        if (!(((u32)(v44 + 0x1u) != 0)))  // cold
                            t49 = (u64)((u64)((u64)l9 + 0x48));  // cold
                        u32 v45 = (u32)At<u8>((void*)t49, 0x44);
                        At<u8>(frame, 0xD24) = (u8)v45;
                        u64 m13;
                        if (v45 != 0) {
                            u64 v46 = At<u64>((void*)t49, 0x38);
                            At<u64>(frame, 0xD18) = v46;
                            u32 v47 = At<u32>((void*)t49, 0x40);
                            At<u32>(frame, 0xD20) = v47;
                            m13 = (u64)(u64)(frame + 0xD18);
                        } else {
                            u64 t50 = (u64)(t49 + 0x8ull);
                            m13 = t50;
                        }
                        u64 v48 = (u64)(s16)At<u16>((void*)t49, 0x4);
                        u64 t51 = (u64)(v43 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0xCu);
                        f32 v49 = At<f32>((void*)m13, 0x8);
                        f32 v50 = At<f32>((void*)m13, 0x0);
                        f32 v51 = At<f32>((void*)m13, 0x4);
                        f32 v52 = At<f32>((void*)t51, 0x8);
                        f32 v53 = At<f32>((void*)t51, 0x0);
                        f32 v54 = At<f32>((void*)t51, 0x4);
                        f32 t52 = v54 - l3;
                        f32 t53 = v53 - l2;
                        f32 t54 = v52 - l1;
                        f32 t55 = t53 * t53;
                        f32 t56 = __builtin_elementwise_fma(t52, t52, t55);
                        f32 t57 = __builtin_elementwise_fma(t54, t54, t56);
                        f32 m15;
                        if (!(t57 > 0.0f)) {
                            m15 = 0.0f;
                        } else {
                            f64 v55 = At<f64>(G_71013BF2E0, 0);
                            v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
                            v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t60 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t59)), vdup_n_f32(0));
                            v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t59, t61)), vdup_n_f32(0));
                            v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t62)), vdup_n_f32(0));
                            v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t59, t64)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t65)), vdup_n_f32(0));
                            f32 t67 = t57 * vgetq_lane_f32(t66, 0);
                            m15 = t67;
                        }
                        f32 t68 = t19 - m15;
                        f32 v56 = At<f32>(G_71013BEA8C, 0);
                        f32 t69 = t68 + v56;
                        f32 v57 = At<f32>(G_71013BEE0C, 0);
                        f32 t70 = (t69 >= 0.0f) ? t68 : v57;
                        u64 t71 = (u64)(l8 - 0x90ull);
                        f32 t72 = v50 * t70;
                        f32 t73 = v51 * t70;
                        f32 t74 = v49 * t70;
                        f32 t75 = l7 + t72;
                        f32 t76 = l6 + t73;
                        f32 t77 = l5 + t74;
                        if (l8 != 0x90ull) {
                            f32 nl5 = t77;
                            f32 nl6 = t76;
                            f32 nl7 = t75;
                            u64 nl8 = t71;
                            u64 nl9 = (u64)((u64)l9 + 0x90);
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m20 = t75;
                            m18 = t76;
                            m17 = t77;
                            m21 = t72;
                            m22 = t73;
                            m23 = t74;
                            m24 = t70;
                            m25 = v57;
                            break;
                        }
                    }
                    m31 = m20;
                    m30 = m18;
                    m29 = m17;
                    m32 = m21;
                    m33 = m22;
                    m34 = m23;
                    m35 = m24;
                    m36 = m25;
                }
                f32 t78 = l2 + m31;
                f32 t79 = l3 + m30;
                At<f32>(frame, 0xCE8) = t78;
                At<f32>(frame, 0xCEC) = t79;
                f32 t80 = l1 + m29;
                At<f32>(frame, 0xCF0) = t80;
                m42 = m29;
                m43 = m30;
                m46 = m31;
                m47 = m32;
                m48 = m33;
                m49 = m34;
                m50 = m35;
                m51 = m36;
                m44 = t80;
                m45 = t78;
                m52 = t79;
            }
            u64 v58 = At<u64>(frame, 0xCD0);
            u32 t81 = (u32)((u32)l4 + 0x1u);
            f32 m79;
            f32 m80;
            f32 m81;
            f32 m82;
            u64 m83;
            f32 m77;
            f32 m78;
            if (v58 == 0) {
                m79 = m48;
                m80 = m49;
                m81 = m50;
                m82 = m51;
                m83 = r2;
                m77 = m46;
                m78 = m47;
            } else {
                u64 v59 = At<u64>(G_710182C348, 0x10);
                u64 v60 = At<u64>(G_710182C348, 0);
                u64 t82 = (u64)(v58 - v60);
                u64 t83 = (u64)(t82 >> 17);
                u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);
                u64 t85 = (u64)((u8*)v59) + t84;
                u64 v61 = At<u64>((void*)t85, 0x0);
                u64 v62 = At<u64>(G_710182C368, 0);
                u64 t86 = (u64)((v61 == 0x0ull) ? v62 : v61);
                f32 m63;
                f32 m64;
                f32 m65;
                f32 m66;
                u64 m67;
                f32 m61;
                f32 m62;
                if (t86 == 0) {
                    m63 = m48;
                    m64 = m49;
                    m65 = m50;
                    m66 = m51;
                    m67 = t86;
                    m61 = m46;
                    m62 = m47;
                } else {
                    u64 v63 = At<u64>((void*)t86, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x30);
                    Floats4f r3 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v64)(t86, v58, m42, m43, m46, m47, m48, m49, m50, m51);
                    u64 xj3_0 = JUNK_X(0);
                    m63 = 0.0f;
                    m64 = 0.0f;
                    m65 = 0.0f;
                    m66 = 0.0f;
                    m67 = xj3_0;
                    m61 = r3.f2;
                    m62 = r3.f3;
                }
                m79 = m63;
                m80 = m64;
                m81 = m65;
                m82 = m66;
                m83 = m67;
                m77 = m61;
                m78 = m62;
            }
            m101 = m79;
            m102 = m80;
            m103 = m81;
            m104 = m82;
            m112 = t81;
            m113 = t46;
            m97 = m44;
            m98 = m45;
            m105 = m52;
            m106 = m83;
            m99 = m77;
            m100 = m78;
            goto tail3;
        }
        tail0:;
        {
            m101 = 0.0f;
            m102 = m93;
            m103 = 0.0f;
            m104 = 0.0f;
            m112 = 0x5;
            m113 = 0x0;
            m97 = l1;
            m98 = l2;
            m105 = l3;
            m106 = 0x0;
            m99 = 0.0f;
            m100 = t20;
        }
        tail3:;
        u64 v65 = At<u64>(frame, 0xA68);
        f32 m136;
        f32 m137;
        f32 m138;
        f32 m139;
        u64 m140;
        f32 m134;
        f32 m135;
        if (v65 != 0) {
            u64 v66 = At<u64>(G_710182C348, 0x10);
            u64 v67 = At<u64>(G_710182C348, 0);
            u64 t87 = (u64)(v65 - v67);
            u64 t88 = (u64)(t87 >> 17);
            u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
            u64 t90 = (u64)((u8*)v66) + t89;
            u64 v68 = At<u64>((void*)t90, 0x0);
            u64 v69 = At<u64>(G_710182C368, 0);
            u64 t91 = (u64)((v68 == 0x0ull) ? v69 : v68);
            f32 m120;
            f32 m121;
            f32 m122;
            f32 m123;
            u64 m124;
            f32 m118;
            f32 m119;
            if (t91 == 0) {
                m120 = m101;
                m121 = m102;
                m122 = m103;
                m123 = m104;
                m124 = t91;
                m118 = m99;
                m119 = m100;
            } else {
                u64 v70 = At<u64>((void*)t91, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x30);
                Floats4f r4 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v71)(t91, v65, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m101, m102, m103, m104);
                u64 xj4_0 = JUNK_X(0);
                m120 = 0.0f;
                m121 = 0.0f;
                m122 = 0.0f;
                m123 = 0.0f;
                m124 = xj4_0;
                m118 = r4.f2;
                m119 = r4.f3;
            }
            m136 = m120;
            m137 = m121;
            m138 = m122;
            m139 = m123;
            m140 = m124;
            m134 = m118;
            m135 = m119;
        } else {
            m136 = m101;
            m137 = m102;
            m138 = m103;
            m139 = m104;
            m140 = m106;
            m134 = m99;
            m135 = m100;
        }
        u64 v72 = At<u64>(frame, 0x140);
        u64 m172;
        u64 m173;
        f32 m166;
        f32 m167;
        f32 m168;
        f32 m169;
        f32 m170;
        f32 m171;
        if (v72 != 0) {
            u64 v73 = At<u64>(G_710182C348, 0x10);
            u64 v74 = At<u64>(G_710182C348, 0);
            u64 t92 = (u64)(v72 - v74);
            u64 t93 = (u64)(t92 >> 17);
            u64 t94 = (u64)(t93 & 0x7FFFFFFFFFF8ull);
            u64 t95 = (u64)((u8*)v73) + t94;
            u64 v75 = At<u64>((void*)t95, 0x0);
            u64 v76 = At<u64>(G_710182C368, 0);
            u64 t96 = (u64)((v75 == 0x0ull) ? v76 : v75);
            u64 m156;
            u64 m157;
            f32 m150;
            f32 m151;
            f32 m152;
            f32 m153;
            f32 m154;
            f32 m155;
            if (t96 == 0) {
                m156 = t96;
                m157 = v72;
                m150 = m134;
                m151 = m135;
                m152 = m136;
                m153 = m137;
                m154 = m138;
                m155 = m139;
            } else {
                u64 v77 = At<u64>((void*)t96, 0x0);
                u64 v78 = At<u64>((void*)v77, 0x30);
                Floats4f r5 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v78)(t96, v72, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m136, m137, m138, m139);
                u64 xj5_0 = JUNK_X(0);
                u64 xj5_1 = JUNK_X(1);
                m156 = xj5_0;
                m157 = xj5_1;
                m150 = r5.f2;
                m151 = r5.f3;
                m152 = 0.0f;
                m153 = 0.0f;
                m154 = 0.0f;
                m155 = 0.0f;
            }
            m172 = m156;
            m173 = m157;
            m166 = m150;
            m167 = m151;
            m168 = m152;
            m169 = m153;
            m170 = m154;
            m171 = m155;
        } else {
            m172 = m140;
            m173 = v72;
            m166 = m134;
            m167 = m135;
            m168 = m136;
            m169 = m137;
            m170 = m138;
            m171 = m139;
        }
        u32 t97 = (u32)(((s32)m112 <= (s32)0x4u) ? m113 : 0x0u + 1);
        if (t97 != 0x1u) {
            f32 nl1 = m97;
            f32 nl2 = m98;
            f32 nl3 = m105;
            u64 nl4 = (u64)m112;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            continue;
        } else {
            m198 = m113;
            m191 = m172;
            m192 = m173;
            m184 = m166;
            m185 = m167;
            m186 = m168;
            m187 = m169;
            m188 = m170;
            m189 = m171;
            break;
        }
    }
    u32 v79 = At<u32>(frame, 0x50);
    u32 t98 = (u32)(m198 | ~ v79);
    u64 v80 = At<u64>(frame, 0x60);
    u64 v81 = At<u64>(frame, 0x68);
    u64 v82 = At<u64>(frame, 0xB8);
    u64 v83 = At<u64>(frame, 0xC0);
    f32 m289;
    f32 m290;
    f32 m291;
    f32 m292;
    f32 m293;
    f32 m294;
    if (((t98 >> 0) & 1) != 0) {
        m289 = m184;
        m290 = m185;
        m291 = m186;
        m292 = m187;
        m293 = m188;
        m294 = m189;
    } else {
        f32 v84 = At<f32>((void*)v80, 0x78);
        f32 v85 = At<f32>((void*)v80, 0x7C);
        At<u32>((void*)v80, 0x7C) = 0x3E4CCCCD;
        f32 t99 = v84 * 0.5f;
        f32 r6 = Fn_tanf(m191, m192, t99);
        u64 v86 = At<u64>(frame, 0xB0);
        f32 v87 = At<f32>(G_71013BE964, 0);
        f32 t100 = r6 * v87;
        u64 v88 = At<u64>((void*)v86, 0x0);
        u64 v89 = At<u64>(frame, 0x90);
        u64 v90 = At<u64>(frame, 0x98);
        u64 v91 = At<u64>((void*)v88, 0x10);
        f32 v92 = At<f32>((void*)v91, 0x98);
        f32 t101 = t100 * v92;
        f32 t102 = t101 * t101;
        f32 t103 = __builtin_elementwise_fma(t100, t100, t102);
        f32 v93 = At<f32>(G_71013BEC9C, 0);
        f32 t104 = t103 + v93;
        f32 m201;
        if (!(t104 > 0.0f)) {
            m201 = 0.0f;
        } else {
            f64 v94 = At<f64>(G_71013BF2E0, 0);
            v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 0);
            v4f t106 = vcombine_f32(vget_low_f32(vmaxq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t107 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t106)), vdup_n_f32(0));
            v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t107)), vdup_n_f32(0));
            v4f t109 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t106, t108)), vdup_n_f32(0));
            v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t109)), vdup_n_f32(0));
            v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(t110, t110)), vdup_n_f32(0));
            v4f t112 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t106, t111)), vdup_n_f32(0));
            v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t110, t112)), vdup_n_f32(0));
            f32 t114 = t104 * vgetq_lane_f32(t113, 0);
            m201 = t114;
        }
        u64 v95 = At<u64>(frame, 0x48);
        f32 t115 = v7 - m201;
        At<u32>(frame, 0x108) = 0x0;
        At<u8>(frame, 0x10C) = 0x0;
        f32 v96 = At<f32>((void*)v95, 0x0);
        f32 v97 = At<f32>((void*)v95, 0x4);
        At<u32>(frame, 0x110) = 0x0;
        At<u64>(frame, 0x138) = 0x0;
        At<u64>(frame, 0x140) = 0x0;
        At<u32>(frame, 0x150) = 0x0;
        f32 t116 = (t115 >= 0.0f) ? v7 : m201;
        f32 v98 = At<f32>((void*)v95, 0x8);
        f32 t117 = v97 + 2.0f;
        At<u8>(frame, 0x154) = 0x0;
        At<u32>(frame, 0x158) = 0x0;
        At<u64>(frame, 0xA60) = 0x0;
        f32 t118 = v96 + 0.0f;
        At<u64>(frame, 0xA68) = 0x0;
        f32 t119 = v98 + 0.0f;
        At<void*>(frame, 0x148) = (frame + 0x114);
        At<void*>(frame, 0xA70) = (frame + 0x15C);
        At<u8>(frame, 0xA7C) = 0x0;
        At<u32>(frame, 0xA80) = 0x0;
        f32 t120 = v96 - t118;
        At<u64>(frame, 0xCC8) = 0x0;
        u32 t121 = __builtin_bit_cast(u32, t120);
        At<u32>(frame, 0xA78) = 0x0;
        At<void*>(frame, 0xCD8) = (frame + 0xA84);
        At<u64>(frame, 0xCD0) = 0x0;
        At<u32>(frame, 0xCE0) = 0xFFFFFFFF;
        v4f m215;
        v4f m219;
        f32 m216;
        if ((u32)(0x7F800000u & (u32)~t121) == 0) {
            goto tail4;  // cold
        }
        {
            f32 t122 = v97 - t117;
            u32 t123 = __builtin_bit_cast(u32, t122);
            if ((u32)(0x7F800000u & (u32)~t123) == 0) {
                goto tail4;  // cold
            }
            f32 t124 = v98 - t119;
            u32 t125 = __builtin_bit_cast(u32, t124);
            if ((u32)(0x7F800000u & (u32)~t125) == 0) {
                goto tail4;  // cold
            }
            f32 t126 = t122 * t122;
            f32 t127 = __builtin_elementwise_fma(t120, t120, t126);
            f32 t128 = __builtin_elementwise_fma(t124, t124, t127);
            v4f m205;
            v4f m209;
            f32 m206;
            if (!(t128 >= v10)) {
                m205 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m209 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m206 = 0.0f;
            } else {
                v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 1);
                f64 t130 = __builtin_bit_cast(f64, (u64)t125);
                v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t129)), vdup_n_f32(0));
                v4f t132 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t130, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t129), 1));
                v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t130, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t134 = vcombine_f32(vget_low_f32(vaddq_f32(t133, t131)), vdup_n_f32(0));
                v4f t135 = vcombine_f32(vpadd_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                v4f t136 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t135)), vdup_n_f32(0));
                v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t136)), vdup_n_f32(0));
                v4f t138 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t135, t137)), vdup_n_f32(0));
                v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t138)), vdup_n_f32(0));
                v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
                v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t135, t140)), vdup_n_f32(0));
                v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t141)), vdup_n_f32(0));
                v4f t143 = vmulxq_laneq_f32(t132, t142, 0);
                v4f t144 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t142)), vdup_n_f32(0));
                f32 t145 = vgetq_lane_f32(t143, 2);
                m205 = t144;
                m209 = t143;
                m206 = t145;
            }
            m215 = m205;
            m219 = m209;
            m216 = m206;
            goto tail6;
        }
        tail4:;
        {
            m215 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m219 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m216 = 0.0f;
        }
        tail6:;
        u64 v99 = At<u64>((void*)v86, 0x20);
        At<f32>(frame, 0xCF8) = vgetq_lane_f32(m215, 0);
        v4f m226;
        u64 m227;
        if (v99 == 0) {
            u64 v100 = At<u64>(frame, 0x80);  // cold
            At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(m219), 0);  // cold
            At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(m219), 1);  // cold
            Fn_710017316C(v100);  // cold
            u64 v101 = At<u64>(frame, 0xE0);  // cold
            u64 v102 = At<u64>(frame, 0xE8);  // cold
            u64 v103 = At<u64>((void*)v86, 0x20);  // cold
            m226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));  // cold
            m227 = v103;  // cold
        } else {
            m226 = m219;
            m227 = v99;
        }
        At<f64>(frame, 0xD08) = vgetq_lane_f64(vreinterpretq_f64_f32(m226), 0);
        u32 v104 = At<u32>(G_71013CB294, 0);
        At<f32>(frame, 0xD10) = m216;
        At<f32>(frame, 0xD3C) = t118;
        At<f32>(frame, 0xD40) = t117;
        At<f32>(frame, 0xD44) = t119;
        At<f32>(frame, 0xD48) = t116;
        At<u32>(frame, 0xD28) = v104;
        At<u32>(frame, 0xD2C) = v104;
        At<u32>(frame, 0xD30) = v104;
        At<u64>(frame, 0xD34) = 0xFFFFFFFFFFFFFFFF;
        At<void*>(frame, 0xD18) = G_710179FBD0;
        At<u64>(frame, 0xD20) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(frame, 0xD4C) = 0x0;
        At<u8>(frame, 0xD50) = 0x0;
        At<void*>(frame, 0x0) = (frame + 0x108);
        u64 r8 = Fn_7100091E70(m227, (frame + 0xD18), G_71013C0168, v83, v82, 0xFFFFFFFF, (frame + 0xD08), (frame + 0xCF8), (frame + 0x108));
        f32 m231;
        f32 m232;
        f32 m233;
        if ((u32)r8 != 0x1u) {
            f32 v105 = At<f32>(frame, 0xCF8);
            f32 v106 = At<f32>(G_71013BE640, 0);
            f32 t146 = v105 + v106;
            f32 t147 = (t146 >= 0.0f) ? t146 : 0.0f;
            f32 t148 = t147 * 0.0f;
            f32 t149 = t117 - t147;
            f32 t150 = t118 + t148;
            At<f32>(frame, 0xCE8) = t150;
            At<f32>(frame, 0xCEC) = t149;
            f32 t151 = t119 + t148;
            At<f32>(frame, 0xCF0) = t151;
            m231 = t151;
            m232 = t148;
            m233 = t150;
        } else {
            At<f32>((void*)v80, 0x7C) = v85;
            m231 = 0.0f;
            m232 = 0.0f;
            m233 = 0.0f;
        }
        u64 v107 = At<u64>(frame, 0xCD0);
        f32 m245;
        f32 m246;
        if (v107 != 0) {
            u64 v108 = At<u64>(G_710182C348, 0x10);
            u64 v109 = At<u64>(G_710182C348, 0);
            u64 t152 = (u64)(v107 - v109);
            u64 t153 = (u64)(t152 >> 17);
            u64 t154 = (u64)(t153 & 0x7FFFFFFFFFF8ull);
            u64 t155 = (u64)((u8*)v108) + t154;
            u64 v110 = At<u64>((void*)t155, 0x0);
            u64 v111 = At<u64>(G_710182C368, 0);
            u64 t156 = (u64)((v110 == 0x0ull) ? v111 : v110);
            f32 m237;
            f32 m238;
            if (t156 == 0) {
                m237 = m233;
                m238 = 0.0f;
            } else {
                u64 v112 = At<u64>((void*)t156, 0x0);
                u64 v113 = At<u64>((void*)v112, 0x30);
                Floats4f r9 = ((Floats4f (*)(u64, u64, f32, f32, f32))v113)(t156, v107, m231, m232, m233);
                m237 = r9.f2;
                m238 = r9.f3;
            }
            m245 = m237;
            m246 = m238;
        } else {
            m245 = m233;
            m246 = 0.0f;
        }
        u64 v114 = At<u64>(frame, 0xA68);
        f32 m261;
        f32 m262;
        if (v114 != 0) {
            u64 v115 = At<u64>(G_710182C348, 0x10);
            u64 v116 = At<u64>(G_710182C348, 0);
            u64 t157 = (u64)(v114 - v116);
            u64 t158 = (u64)(t157 >> 17);
            u64 t159 = (u64)(t158 & 0x7FFFFFFFFFF8ull);
            u64 t160 = (u64)((u8*)v115) + t159;
            u64 v117 = At<u64>((void*)t160, 0x0);
            u64 v118 = At<u64>(G_710182C368, 0);
            u64 t161 = (u64)((v117 == 0x0ull) ? v118 : v117);
            f32 m253;
            f32 m254;
            if (t161 == 0) {
                m253 = m245;
                m254 = m246;
            } else {
                u64 v119 = At<u64>((void*)t161, 0x0);
                u64 v120 = At<u64>((void*)v119, 0x30);
                Floats4f r10 = ((Floats4f (*)(u64, u64, f32, f32, f32))v120)(t161, v114, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                m253 = r10.f2;
                m254 = r10.f3;
            }
            m261 = m253;
            m262 = m254;
        } else {
            m261 = m245;
            m262 = m246;
        }
        u64 v121 = At<u64>(frame, 0x140);
        f32 m277;
        f32 m278;
        if (v121 != 0) {
            u64 v122 = At<u64>(G_710182C348, 0x10);
            u64 v123 = At<u64>(G_710182C348, 0);
            u64 t162 = (u64)(v121 - v123);
            u64 t163 = (u64)(t162 >> 17);
            u64 t164 = (u64)(t163 & 0x7FFFFFFFFFF8ull);
            u64 t165 = (u64)((u8*)v122) + t164;
            u64 v124 = At<u64>((void*)t165, 0x0);
            u64 v125 = At<u64>(G_710182C368, 0);
            u64 t166 = (u64)((v124 == 0x0ull) ? v125 : v124);
            f32 m269;
            f32 m270;
            if (t166 == 0) {
                m269 = m261;
                m270 = m262;
            } else {
                u64 v126 = At<u64>((void*)t166, 0x0);
                u64 v127 = At<u64>((void*)v126, 0x30);
                Floats4f r11 = ((Floats4f (*)(u64, u64, f32, f32, f32))v127)(t166, v121, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                m269 = r11.f2;
                m270 = r11.f3;
            }
            m277 = m269;
            m278 = m270;
        } else {
            m277 = m261;
            m278 = m262;
        }
        m289 = m277;
        m290 = m278;
        m291 = 0.0f;
        m292 = 0.0f;
        m293 = 0.0f;
        m294 = 0.0f;
    }
    f32 v128 = At<f32>((void*)v81, 0xC);
    f32 v129 = At<f32>((void*)v81, 0x1C);
    f32 v130 = At<f32>(frame, 0x8C);
    At<u64>(frame, 0x134) = 0x0;
    u64 v131 = At<u64>(frame, 0x80);
    At<u64>(frame, 0x139) = 0x0;
    At<f32>(frame, 0xFC) = v128;
    At<f32>(frame, 0x100) = v129;
    f32 v132 = At<f32>((void*)v81, 0x2C);
    At<u8>(frame, 0x130) = 0x0;
    At<u64>(frame, 0x120) = 0x0;
    At<u64>(frame, 0x128) = 0x0;
    At<f32>(frame, 0x104) = v132;
    new ((frame + 0xD18)) Result(Fn_710080E770(v131, v80, (frame + 0xCE8), a6, v82, v83, v130));
    u32 v133 = (u32)At<u8>(frame, 0xD24);
    f32 v134 = At<f32>(frame, 0x54);
    f32 t167 = v134 * 0.5f;
    u64 t168 = (u64)((v133 == 0x0u) ? (u64)((u64)a6 + 0x8) : (u64)(u64)((frame + 0xD20)));
    f32 v135 = At<f32>((void*)t168, 0x0);
    u64 t169 = (u64)((v133 == 0x0u) ? (u64)((u64)a6 + 0x4) : (u64)(u64)((frame + 0xD1C)));
    u64 t170 = (u64)((v133 == 0x0u) ? (u64)(u64)a6 : (u64)(u64)((frame + 0xD18)));
    f32 v136 = At<f32>((void*)t169, 0x0);
    f32 v137 = At<f32>((void*)t170, 0x0);
    f32 t171 = t167 * 0.0f;
    At<f32>(frame, 0x110) = v135;
    f32 t172 = t167 + v136;
    At<f32>(frame, 0x108) = v137;
    At<f32>(frame, 0x10C) = v136;
    f32 t173 = t171 + v137;
    f32 t174 = t171 + v135;
    At<f32>(frame, 0x118) = t172;
    At<f32>(frame, 0x114) = t173;
    At<f32>(frame, 0x11C) = t174;
    new ((frame + 0xD08)) Result(Fn_710080E770(v131, v80, (frame + 0x108), (frame + 0x114), v82, v83, v130));
    u32 v138 = (u32)At<u8>(frame, 0xD14);
    void* m306;
    if (v138 != 0) {
        m306 = (frame + 0xD08);  // cold
    } else {
        m306 = (frame + 0x114);
    }
    f32 v139 = At<f32>((void*)m306, 0x0);
    f32 v140 = At<f32>(frame, 0x108);
    f32 v141 = At<f32>((void*)m306, 0x4);
    f32 v142 = At<f32>((void*)m306, 0x8);
    f32 v143 = At<f32>(frame, 0x10C);
    At<f32>(frame, 0x128) = v142;
    f32 t175 = v139 - v140;
    At<f32>(frame, 0x120) = v139;
    f32 v144 = At<f32>(frame, 0x110);
    At<f32>(frame, 0x124) = v141;
    f32 t176 = v141 - v143;
    f32 t177 = v142 - v144;
    f32 t178 = __builtin_elementwise_fma(t175, 0.0f, t176);
    f32 t179 = __builtin_elementwise_fma(t177, 0.0f, t178);
    f32 t180 = __builtin_fabsf(t179);
    At<f32>(frame, 0x12C) = t180;
    u32 t181 = (u32)((t180 >= 1.25f) ? 1 : 0);
    At<u8>(frame, 0x130) = (u8)t181;
    new ((frame + 0xCF8)) Result(Fn_710080E770(v131, v80, (frame + 0x120), (frame + 0xFC), v82, v83, v130));
    u32 v145 = (u32)At<u8>(frame, 0xD04);
    f32 v146 = At<f32>(a6, 0x0);
    f32 v147 = At<f32>(a6, 0x4);
    f32 v148 = At<f32>(a6, 0x8);
    u64 t182 = (u64)((v145 == 0x0u) ? (u64)(u64)((frame + 0x104)) : (u64)(u64)((frame + 0xD00)));
    f32 v149 = At<f32>((void*)t182, 0x0);
    u64 t183 = (u64)((v145 == 0x0u) ? (u64)(u64)((frame + 0x100)) : (u64)(u64)((frame + 0xCFC)));
    f32 v150 = At<f32>((void*)t183, 0x0);
    u64 t184 = (u64)((v145 == 0x0u) ? (u64)(u64)((frame + 0xFC)) : (u64)(u64)((frame + 0xCF8)));
    f32 v151 = At<f32>((void*)t184, 0x0);
    u64 v152 = At<u64>(frame, 0xFC);
    At<f32>(frame, 0x13C) = v149;
    At<u64>(frame, 0xCF8) = v152;
    u32 v153 = At<u32>(frame, 0x104);
    At<f32>(frame, 0x138) = v150;
    At<f32>(frame, 0x134) = v151;
    At<u32>(frame, 0xD00) = v153;
    u64 v154 = At<u64>(frame, 0x58);
    f32 v155 = At<f32>((void*)v154, 0x0);
    f32 v156 = At<f32>((void*)v154, 0x4);
    f32 v157 = At<f32>((void*)v154, 0x8);
    f32 t185 = v156 * v156;
    f32 t186 = __builtin_elementwise_fma(v155, v155, t185);
    f32 t187 = __builtin_elementwise_fma(v157, v157, t186);
    u32 t188 = __builtin_bit_cast(u32, t187);
    f32 m310;
    f32 m311;
    f32 m313;
    if (!((u32)(t188 & 0x7F800000u) == 0)) {
        goto tail7;
    }
    {
        if ((u32)(t188 & 0x7FFFFFu) != 0) {
            goto tail7;
        }
        m310 = 0.0f;
        m311 = 0.0f;
        m313 = 0.0f;
        goto tail8;
    }
    tail7:;
    {
        f32 t189 = v151 - v146;
        f32 t190 = v150 - v147;
        f32 t191 = v149 - v148;
        f32 t192 = t190 * v156;
        f32 t193 = __builtin_elementwise_fma(t189, v155, t192);
        f32 t194 = __builtin_elementwise_fma(t191, v157, t193);
        f32 t195 = t194 / t187;
        f32 t196 = v155 * t195;
        f32 t197 = v156 * t195;
        f32 t198 = v157 * t195;
        m310 = t196;
        m311 = t197;
        m313 = t198;
    }
    tail8:;
    f32 t199 = v146 + m310;
    f32 t200 = v147 + m311;
    u64 v158 = At<u64>(frame, 0x90);
    u64 v159 = At<u64>(frame, 0x98);
    f32 t201 = v148 + m313;
    u64 v160 = At<u64>(frame, 0x70);
    f32 t202 = t199 - v151;
    f32 t203 = t200 - v150;
    f32 t204 = t201 - v149;
    f32 t205 = t202 * t202;
    f32 t206 = __builtin_elementwise_fma(t203, t203, t205);
    f32 t207 = __builtin_elementwise_fma(t204, t204, t206);
    f32 m315;
    if (!(t207 > 0.0f)) {
        m315 = 0.0f;
    } else {
        f64 v161 = At<f64>(G_71013BF2E0, 0);
        v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), 0);
        v4f t209 = vcombine_f32(vget_low_f32(vmaxq_f32(t208, vreinterpretq_f32_f64(vsetq_lane_f64(v161, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t210 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t209)), vdup_n_f32(0));
        v4f t211 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t210)), vdup_n_f32(0));
        v4f t212 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t209, t211)), vdup_n_f32(0));
        v4f t213 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t212)), vdup_n_f32(0));
        v4f t214 = vcombine_f32(vget_low_f32(vmulq_f32(t213, t213)), vdup_n_f32(0));
        v4f t215 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t209, t214)), vdup_n_f32(0));
        v4f t216 = vcombine_f32(vget_low_f32(vmulq_f32(t213, t215)), vdup_n_f32(0));
        f32 t217 = t207 * vgetq_lane_f32(t216, 0);
        m315 = t217;
    }
    f32 t218 = t199 - v146;
    f32 t219 = t200 - v147;
    f32 t220 = t201 - v148;
    f32 t221 = t218 * t218;
    f32 t222 = __builtin_elementwise_fma(t219, t219, t221);
    f32 t223 = __builtin_elementwise_fma(t220, t220, t222);
    f32 m318;
    if (!(t223 > 0.0f)) {
        m318 = 0.0f;
    } else {
        f64 v162 = At<f64>(G_71013BF2E0, 0);
        v4f t224 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t223, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), 0);
        v4f t225 = vcombine_f32(vget_low_f32(vmaxq_f32(t224, vreinterpretq_f32_f64(vsetq_lane_f64(v162, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t226 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t225)), vdup_n_f32(0));
        v4f t227 = vcombine_f32(vget_low_f32(vmulq_f32(t226, t226)), vdup_n_f32(0));
        v4f t228 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t225, t227)), vdup_n_f32(0));
        v4f t229 = vcombine_f32(vget_low_f32(vmulq_f32(t226, t228)), vdup_n_f32(0));
        v4f t230 = vcombine_f32(vget_low_f32(vmulq_f32(t229, t229)), vdup_n_f32(0));
        v4f t231 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t225, t230)), vdup_n_f32(0));
        v4f t232 = vcombine_f32(vget_low_f32(vmulq_f32(t229, t231)), vdup_n_f32(0));
        f32 t233 = t223 * vgetq_lane_f32(t232, 0);
        m318 = t233;
    }
    f32 v163 = At<f32>(G_71013BEEAC, 0);
    u32 v164 = (u32)At<u8>(frame, 0x130);
    f32 t234 = 0.0f - m318;
    f32 t235 = (t234 >= 0.0f) ? 0.0f : m318;
    f32 t236 = t235 + -6.0f;
    f32 t237 = t235 / -6.0f;
    f32 t238 = 0.0f - m315;
    f32 t239 = t237 + 1.0f;
    f32 t240 = (t236 >= 0.0f) ? 0.0f : t239;
    f32 t241 = (t238 >= 0.0f) ? 0.0f : m315;
    f32 t242 = t241 + -3.0f;
    f32 t243 = t241 / -3.0f;
    f32 t244 = __builtin_fabsf(t240);
    f32 t245 = t243 + 1.0f;
    f32 t246 = (t242 >= 0.0f) ? 0.0f : t245;
    f32 t247 = t246 * t240;
    f32 t248 = (t244 < v163) ? 0.0f : t247;
    f32 t249 = __builtin_fabsf(t248);
    f32 m323;
    f32 m321;
    v4f m325;
    f32 m322;
    if (t249 < v163) {
        m323 = v151;
        m321 = v149;
        m325 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159)));
        m322 = v150;
    } else {
        f32 t250 = t248 * 1.25f;
        f32 t251 = t250 * 0.0f;
        f32 t252 = v150 + t250;
        f32 t253 = v151 + t251;
        f32 t254 = v149 + t251;
        At<f32>(frame, 0xD08) = t253;
        At<f32>(frame, 0xD0C) = t252;
        f32 v165 = At<f32>(frame, 0x8C);
        At<f32>(frame, 0xD10) = t254;
        new ((frame + 0xD18)) Result(Fn_710080E770(v131, v80, (frame + 0x120), (frame + 0xD08), v82, v83, v165));
        u32 v166 = (u32)At<u8>(frame, 0xD24);
        u64 v167 = At<u64>(frame, 0x90);
        u64 v168 = At<u64>(frame, 0x98);
        u64 t255 = (u64)((v166 == 0x0u) ? (u64)(u64)((frame + 0xD10)) : (u64)(u64)((frame + 0xD20)));
        f32 v169 = At<f32>((void*)t255, 0x0);
        u64 t256 = (u64)((v166 == 0x0u) ? (u64)(u64)((frame + 0xD0C)) : (u64)(u64)((frame + 0xD1C)));
        f32 v170 = At<f32>((void*)t256, 0x0);
        u64 t257 = (u64)((v166 == 0x0u) ? (u64)(u64)((frame + 0xD08)) : (u64)(u64)((frame + 0xD18)));
        f32 v171 = At<f32>((void*)t257, 0x0);
        m323 = v171;
        m321 = v169;
        m325 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v167), vcreate_u64(v168)));
        m322 = v170;
    }
    f32 v172 = At<f32>(frame, 0x108);
    f32 t258 = m323 - v172;
    f32 v173 = At<f32>(frame, 0x110);
    f32 t259 = m321 - v173;
    f32 t260 = t258 * t258;
    f32 t261 = __builtin_elementwise_fma(t259, t259, t260);
    f32 m340;
    if (!(t261 > 0.0f)) {
        m340 = 0.0f;
    } else {
        f64 v174 = At<f64>(G_71013BF2E0, 0);
        v4f t262 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t261, vdupq_n_f32(0), 0), 0), m325, 0);
        v4f t263 = vcombine_f32(vget_low_f32(vmaxq_f32(t262, vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t264 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t263)), vdup_n_f32(0));
        v4f t265 = vcombine_f32(vget_low_f32(vmulq_f32(t264, t264)), vdup_n_f32(0));
        v4f t266 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t263, t265)), vdup_n_f32(0));
        v4f t267 = vcombine_f32(vget_low_f32(vmulq_f32(t264, t266)), vdup_n_f32(0));
        v4f t268 = vcombine_f32(vget_low_f32(vmulq_f32(t267, t267)), vdup_n_f32(0));
        v4f t269 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t263, t268)), vdup_n_f32(0));
        v4f t270 = vcombine_f32(vget_low_f32(vmulq_f32(t267, t269)), vdup_n_f32(0));
        f32 t271 = t261 * vgetq_lane_f32(t270, 0);
        m340 = t271;
    }
    f32 v175 = At<f32>(frame, 0xCF8);
    f32 v176 = At<f32>(frame, 0xCFC);
    f32 v177 = At<f32>(G_71013BED64, 0);
    At<f32>(frame, 0xF0) = m323;
    At<f32>(frame, 0xF4) = m322;
    At<f32>(frame, 0xF8) = m321;
    f32 v178 = At<f32>(frame, 0xD00);
    u32 v179 = (u32)At<u8>((void*)v160, 0x24);
    u64 v180 = At<u64>(frame, 0xB8);
    u64 v181 = At<u64>(frame, 0xC0);
    u32 t272 = (u32)(((m340 >= v177) ? v164 != 0x0u : 0) ? 1 : 0);
    At<u8>(frame, 0x140) = (u8)t272;
    u32 m485;
    u64 m625;
    u64 m626;
    if (v179 > 0x3u) {
        m485 = v179;
        goto tail9;
    }
    {
        switch (v179) {
        case 0:
            {
                f32 v182 = At<f32>(frame, 0x8C);
                new ((frame + 0xD18)) Result(Fn_710080E770(v131, v80, (frame + 0x120), (frame + 0xCF8), v180, v181, v182));
                u32 v183 = (u32)At<u8>(frame, 0xD24);
                if (v183 == 0) {
                    u64 v184 = At<u64>(frame, 0xCF8);
                    At<u8>((void*)v160, 0x0) = 0x0;
                    u64 v185 = At<u64>(frame, 0x90);
                    u64 v186 = At<u64>(frame, 0x98);
                    At<u8>((void*)v160, 0x24) = 0x1;
                    At<u64>((void*)v160, 0x4) = v184;
                    u32 v187 = At<u32>(frame, 0xD00);
                    u32 v188 = (u32)At<u8>((void*)v160, 0x10);
                    At<u32>((void*)v160, 0xC) = v187;
                    if (!(v188 != 0)) {
                        At<u8>((void*)v160, 0x10) = 0x1;
                    }
                    f32 v189 = At<f32>(frame, 0xCF8);
                    f32 v190 = At<f32>(frame, 0xCFC);
                    f32 v191 = At<f32>(frame, 0x120);
                    f32 t273 = v189 - v191;
                    f32 v192 = At<f32>(frame, 0x124);
                    f32 t274 = v190 - v192;
                    f32 v193 = At<f32>(frame, 0xD00);
                    f32 v194 = At<f32>(frame, 0x128);
                    u64 v195 = At<u64>(frame, 0xCF8);
                    At<u64>((void*)v160, 0x14) = v195;
                    f32 t275 = v193 - v194;
                    f32 t276 = t273 * t273;
                    f32 t277 = __builtin_elementwise_fma(t274, t274, t276);
                    u32 v196 = At<u32>(frame, 0xD00);
                    At<u32>((void*)v160, 0x1C) = v196;
                    f32 t278 = __builtin_elementwise_fma(t275, t275, t277);
                    f32 m343;
                    if (!(t278 > 0.0f)) {
                        m343 = 0.0f;  // cold
                    } else {
                        v4f t279 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t278, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v185), vcreate_u64(v186))), 0);
                        f64 v197 = At<f64>(G_71013BF2E0, 0);
                        v4f t280 = vcombine_f32(vget_low_f32(vmaxq_f32(t279, vreinterpretq_f32_f64(vsetq_lane_f64(v197, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t281 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t280)), vdup_n_f32(0));
                        v4f t282 = vcombine_f32(vget_low_f32(vmulq_f32(t281, t281)), vdup_n_f32(0));
                        v4f t283 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t280, t282)), vdup_n_f32(0));
                        v4f t284 = vcombine_f32(vget_low_f32(vmulq_f32(t281, t283)), vdup_n_f32(0));
                        v4f t285 = vcombine_f32(vget_low_f32(vmulq_f32(t284, t284)), vdup_n_f32(0));
                        v4f t286 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t280, t285)), vdup_n_f32(0));
                        v4f t287 = vcombine_f32(vget_low_f32(vmulq_f32(t284, t286)), vdup_n_f32(0));
                        f32 t288 = t278 * vgetq_lane_f32(t287, 0);
                        m343 = t288;
                    }
                    At<f32>((void*)v160, 0x28) = m343;
                    At<u8>((void*)v160, 0x2C) = 0x1;
                } else {
                    f32 v198 = At<f32>(frame, 0xD18);
                    f32 v199 = At<f32>(frame, 0xD1C);
                    f32 v200 = At<f32>(frame, 0x120);
                    f32 t289 = v198 - v200;
                    f32 v201 = At<f32>(frame, 0x124);
                    f32 v202 = At<f32>(frame, 0xD20);
                    f32 v203 = At<f32>(frame, 0x128);
                    f32 t290 = v199 - v201;
                    f32 t291 = v202 - v203;
                    u64 v204 = At<u64>(frame, 0x90);
                    u64 v205 = At<u64>(frame, 0x98);
                    f32 t292 = t289 * t289;
                    f32 t293 = __builtin_elementwise_fma(t290, t290, t292);
                    f32 t294 = __builtin_elementwise_fma(t291, t291, t293);
                    f32 m348;
                    if (!(t294 > 0.0f)) {
                        m348 = 0.0f;
                    } else {
                        f64 v206 = At<f64>(G_71013BF2E0, 0);
                        v4f t295 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t294, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), 0);
                        v4f t296 = vcombine_f32(vget_low_f32(vmaxq_f32(t295, vreinterpretq_f32_f64(vsetq_lane_f64(v206, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t297 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t296)), vdup_n_f32(0));
                        v4f t298 = vcombine_f32(vget_low_f32(vmulq_f32(t297, t297)), vdup_n_f32(0));
                        v4f t299 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t296, t298)), vdup_n_f32(0));
                        v4f t300 = vcombine_f32(vget_low_f32(vmulq_f32(t297, t299)), vdup_n_f32(0));
                        v4f t301 = vcombine_f32(vget_low_f32(vmulq_f32(t300, t300)), vdup_n_f32(0));
                        v4f t302 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t296, t301)), vdup_n_f32(0));
                        v4f t303 = vcombine_f32(vget_low_f32(vmulq_f32(t300, t302)), vdup_n_f32(0));
                        f32 t304 = t294 * vgetq_lane_f32(t303, 0);
                        m348 = t304;
                    }
                    f32 t305 = m323 - v200;
                    f32 t306 = m322 - v201;
                    f32 t307 = m321 - v203;
                    f32 t308 = t305 * t305;
                    f32 t309 = __builtin_elementwise_fma(t306, t306, t308);
                    f32 t310 = __builtin_elementwise_fma(t307, t307, t309);
                    f32 m349;
                    if (!(t310 > 0.0f)) {
                        m349 = 0.0f;
                    } else {
                        v4f t311 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t310, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), 0);
                        f64 v207 = At<f64>(G_71013BF2E0, 0);
                        v4f t312 = vcombine_f32(vget_low_f32(vmaxq_f32(t311, vreinterpretq_f32_f64(vsetq_lane_f64(v207, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t313 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t312)), vdup_n_f32(0));
                        v4f t314 = vcombine_f32(vget_low_f32(vmulq_f32(t313, t313)), vdup_n_f32(0));
                        v4f t315 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t312, t314)), vdup_n_f32(0));
                        v4f t316 = vcombine_f32(vget_low_f32(vmulq_f32(t313, t315)), vdup_n_f32(0));
                        v4f t317 = vcombine_f32(vget_low_f32(vmulq_f32(t316, t316)), vdup_n_f32(0));
                        v4f t318 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t312, t317)), vdup_n_f32(0));
                        v4f t319 = vcombine_f32(vget_low_f32(vmulq_f32(t316, t318)), vdup_n_f32(0));
                        f32 t320 = t310 * vgetq_lane_f32(t319, 0);
                        m349 = t320;
                    }
                    void* m361;
                    void* m366;
                    f32 m358;
                    f32 m363;
                    void* m356;
                    f32 m353;
                    if (!(m348 > m349)) {
                        u64 v208 = At<u64>(frame, 0xF0);
                        At<u8>((void*)v160, 0x0) = 0x1;
                        u32 v209 = At<u32>(frame, 0xF8);
                        At<u64>((void*)v160, 0x4) = v208;
                        u32 v210 = (u32)At<u8>((void*)v160, 0x10);
                        At<u32>((void*)v160, 0xC) = v209;
                        if (v210 == 0) {
                            m361 = (frame + 0xF0);
                            m358 = m349;
                            goto tail10;
                        }
                        m356 = (frame + 0xF0);
                        m353 = m349;
                    } else {
                        u64 v211 = At<u64>(frame, 0xD18);
                        At<u8>((void*)v160, 0x0) = 0x0;
                        At<u64>((void*)v160, 0x4) = v211;
                        u32 v212 = At<u32>(frame, 0xD20);
                        u32 v213 = (u32)At<u8>((void*)v160, 0x10);
                        At<u32>((void*)v160, 0xC) = v212;
                        if (!(v213 != 0)) {
                            m361 = (frame + 0xD18);
                            m358 = m348;
                            goto tail10;
                        }
                        m356 = (frame + 0xD18);
                        m353 = m348;
                    }
                    m366 = m356;
                    m363 = m353;
                    goto tail11;
                    tail10:;
                    {
                        At<u8>((void*)v160, 0x10) = 0x1;
                        m366 = m361;
                        m363 = m358;
                    }
                    tail11:;
                    u64 v214 = At<u64>((void*)m366, 0x0);
                    u32 v215 = At<u32>((void*)m366, 0x8);
                    At<f32>((void*)v160, 0x28) = m363;
                    At<u32>((void*)v160, 0x1C) = v215;
                    At<u64>((void*)v160, 0x14) = v214;
                    At<u8>((void*)v160, 0x2C) = 0x1;
                    At<u8>((void*)v160, 0x24) = 0x2;
                }
            }
            break;
        case 2:
            {
                f32 v216 = At<f32>((void*)v160, 0x20);
                f32 v217 = At<f32>(frame, 0x44);
                f32 t321 = v216 + v217;
                f32 t322 = t321 + -1.0f;
                f32 t323 = (t322 >= 0.0f) ? 1.0f : t321;
                At<f32>((void*)v160, 0x20) = t323;
                u32 m379;
                if (t323 >= 1.0f) {
                    f32 v218 = At<f32>((void*)v160, 0x28);
                    At<u32>((void*)v160, 0x20) = 0x0;
                    At<u8>((void*)v160, 0x24) = 0x3;
                    At<f32>((void*)v160, 0x30) = v218;
                    m379 = 0x3;
                } else {
                    m379 = 0x2;
                }
                m485 = m379;
                goto tail9;
            }
        case 3:
            {
                f32 v219 = At<f32>((void*)v160, 0x20);
                f32 v220 = At<f32>(frame, 0x44);
                f32 t324 = v219 + v220;
                f32 t325 = t324 + -1.0f;
                f32 t326 = (t325 >= 0.0f) ? 1.0f : t324;
                At<f32>((void*)v160, 0x20) = t326;
                if (!(t326 >= 1.0f)) {
                    m485 = 0x3;
                    goto tail9;
                }
                At<u32>((void*)v160, 0x20) = 0x0;
                At<u8>((void*)v160, 0x24) = 0x1;
                f32 v221 = At<f32>(frame, 0x8C);
                new ((frame + 0xD18)) Result(Fn_710080E770(v131, v80, (u8*)v160 + 0x4, (frame + 0xCF8), v180, v181, v221));
                u32 v222 = (u32)At<u8>(frame, 0xD24);
                v4f m414;
                void* m426;
                if (((t272 >> 0) & 1) == 0) {
                    u64 v223 = At<u64>(frame, 0x90);
                    u64 v224 = At<u64>(frame, 0x98);
                    if (v222 == 0) {
                        At<u8>((void*)v160, 0x0) = 0x0;
                        m414 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v223), vcreate_u64(v224)));
                        goto tail12;
                    } else {
                        At<u8>((void*)v160, 0x0) = 0x1;
                        u32 v225 = At<u32>(frame, 0x40);
                        if (!(((v225 >> 0) & 1) != 0)) {
                            At<u32>((void*)v160, 0x20) = 0x0;
                            At<u8>((void*)v160, 0x10) = 0x0;
                            At<u8>((void*)v160, 0x24) = 0x2;
                        }
                        f32 v226 = At<f32>(frame, 0x120);
                        f32 t327 = m323 - v226;
                        f32 v227 = At<f32>(frame, 0x124);
                        f32 v228 = At<f32>(frame, 0x128);
                        f32 t328 = m322 - v227;
                        f32 t329 = m321 - v228;
                        f32 t330 = t327 * t327;
                        f32 t331 = __builtin_elementwise_fma(t328, t328, t330);
                        f32 t332 = __builtin_elementwise_fma(t329, t329, t331);
                        f32 m381;
                        if (!(t332 > 0.0f)) {
                            m381 = 0.0f;  // cold
                        } else {
                            v4f t333 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t332, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v223), vcreate_u64(v224))), 0);
                            f64 v229 = At<f64>(G_71013BF2E0, 0);
                            v4f t334 = vcombine_f32(vget_low_f32(vmaxq_f32(t333, vreinterpretq_f32_f64(vsetq_lane_f64(v229, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t335 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t334)), vdup_n_f32(0));
                            v4f t336 = vcombine_f32(vget_low_f32(vmulq_f32(t335, t335)), vdup_n_f32(0));
                            v4f t337 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t334, t336)), vdup_n_f32(0));
                            v4f t338 = vcombine_f32(vget_low_f32(vmulq_f32(t335, t337)), vdup_n_f32(0));
                            v4f t339 = vcombine_f32(vget_low_f32(vmulq_f32(t338, t338)), vdup_n_f32(0));
                            v4f t340 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t334, t339)), vdup_n_f32(0));
                            v4f t341 = vcombine_f32(vget_low_f32(vmulq_f32(t338, t340)), vdup_n_f32(0));
                            f32 t342 = t332 * vgetq_lane_f32(t341, 0);
                            m381 = t342;
                        }
                        At<f32>((void*)v160, 0x28) = m381;
                        goto tail13;
                    }
                    tail13:;
                    {
                        At<u8>((void*)v160, 0x2C) = 0x1;
                    }
                } else {
                    u64 v230 = At<u64>(frame, 0x90);
                    u64 v231 = At<u64>(frame, 0x98);
                    At<u8>((void*)v160, 0x0) = 0x0;
                    if (v222 == 0) {
                        m414 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v230), vcreate_u64(v231)));
                        goto tail12;
                    }
                    {
                        u32 v232 = At<u32>(frame, 0x40);
                        if (!(((v232 >> 0) & 1) != 0)) {
                            At<u32>((void*)v160, 0x20) = 0x0;
                            At<u8>((void*)v160, 0x24) = 0x2;
                        }
                        f32 v233 = At<f32>(frame, 0x120);
                        f32 t343 = m323 - v233;
                        f32 v234 = At<f32>(frame, 0x124);
                        f32 v235 = At<f32>(frame, 0x128);
                        f32 t344 = m322 - v234;
                        f32 t345 = m321 - v235;
                        f32 t346 = t343 * t343;
                        f32 t347 = __builtin_elementwise_fma(t344, t344, t346);
                        f32 t348 = __builtin_elementwise_fma(t345, t345, t347);
                        f32 m394;
                        if (!(t348 > 0.0f)) {
                            m394 = 0.0f;  // cold
                        } else {
                            v4f t349 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t348, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v230), vcreate_u64(v231))), 0);
                            f64 v236 = At<f64>(G_71013BF2E0, 0);
                            v4f t350 = vcombine_f32(vget_low_f32(vmaxq_f32(t349, vreinterpretq_f32_f64(vsetq_lane_f64(v236, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t351 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t350)), vdup_n_f32(0));
                            v4f t352 = vcombine_f32(vget_low_f32(vmulq_f32(t351, t351)), vdup_n_f32(0));
                            v4f t353 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t350, t352)), vdup_n_f32(0));
                            v4f t354 = vcombine_f32(vget_low_f32(vmulq_f32(t351, t353)), vdup_n_f32(0));
                            v4f t355 = vcombine_f32(vget_low_f32(vmulq_f32(t354, t354)), vdup_n_f32(0));
                            v4f t356 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t350, t355)), vdup_n_f32(0));
                            v4f t357 = vcombine_f32(vget_low_f32(vmulq_f32(t354, t356)), vdup_n_f32(0));
                            f32 t358 = t348 * vgetq_lane_f32(t357, 0);
                            m394 = t358;
                        }
                        u32 v237 = (u32)At<u8>((void*)v160, 0x10);
                        At<u8>((void*)v160, 0x2C) = 0x1;
                        u64 v238 = At<u64>(frame, 0xF0);
                        At<f32>((void*)v160, 0x28) = m394;
                        At<u64>((void*)v160, 0x4) = v238;
                        u32 v239 = At<u32>(frame, 0xF8);
                        At<u32>((void*)v160, 0xC) = v239;
                        if (v237 == 0) {
                            goto tail15;
                        }
                        goto tail16;
                    }
                    tail15:;
                    {
                        At<u8>((void*)v160, 0x10) = 0x1;
                    }
                    tail16:;
                }
                m426 = (frame + 0xF0);
                goto tail17;
                tail12:;
                {
                    f32 v240 = At<f32>(frame, 0x120);
                    f32 t359 = m323 - v240;
                    f32 v241 = At<f32>(frame, 0x124);
                    f32 v242 = At<f32>(frame, 0x128);
                    f32 t360 = m322 - v241;
                    f32 t361 = m321 - v242;
                    f32 t362 = t359 * t359;
                    f32 t363 = __builtin_elementwise_fma(t360, t360, t362);
                    f32 t364 = __builtin_elementwise_fma(t361, t361, t363);
                    f32 m415;
                    if (!(t364 > 0.0f)) {
                        m415 = 0.0f;  // cold
                    } else {
                        v4f t365 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t364, vdupq_n_f32(0), 0), 0), m414, 0);
                        f64 v243 = At<f64>(G_71013BF2E0, 0);
                        v4f t366 = vcombine_f32(vget_low_f32(vmaxq_f32(t365, vreinterpretq_f32_f64(vsetq_lane_f64(v243, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t367 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t366)), vdup_n_f32(0));
                        v4f t368 = vcombine_f32(vget_low_f32(vmulq_f32(t367, t367)), vdup_n_f32(0));
                        v4f t369 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t366, t368)), vdup_n_f32(0));
                        v4f t370 = vcombine_f32(vget_low_f32(vmulq_f32(t367, t369)), vdup_n_f32(0));
                        v4f t371 = vcombine_f32(vget_low_f32(vmulq_f32(t370, t370)), vdup_n_f32(0));
                        v4f t372 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t366, t371)), vdup_n_f32(0));
                        v4f t373 = vcombine_f32(vget_low_f32(vmulq_f32(t370, t372)), vdup_n_f32(0));
                        f32 t374 = t364 * vgetq_lane_f32(t373, 0);
                        m415 = t374;
                    }
                    u32 v244 = (u32)At<u8>((void*)v160, 0x10);
                    At<u8>((void*)v160, 0x2C) = 0x1;
                    u64 v245 = At<u64>(frame, 0xCF8);
                    At<f32>((void*)v160, 0x28) = m415;
                    At<u64>((void*)v160, 0x4) = v245;
                    u32 v246 = At<u32>(frame, 0xD00);
                    At<u32>((void*)v160, 0xC) = v246;
                    if (!(v244 != 0)) {
                        At<u8>((void*)v160, 0x10) = 0x1;
                    }
                    m426 = (frame + 0xCF8);
                }
                tail17:;
                u64 v247 = At<u64>((void*)m426, 0x0);
                u32 v248 = At<u32>((void*)m426, 0x8);
                At<u32>((void*)v160, 0x1C) = v248;
                At<u64>((void*)v160, 0x14) = v247;
            }
            break;
        case 1:
            {
                f32 v249 = At<f32>(frame, 0x8C);
                new ((frame + 0xD18)) Result(Fn_710080E770(v131, v80, (u8*)v160 + 0x4, (frame + 0xCF8), v180, v181, v249));
                u32 v250 = (u32)At<u8>(frame, 0xD24);
                v4f m461;
                void* m473;
                if (((t272 >> 0) & 1) == 0) {
                    u64 v251 = At<u64>(frame, 0x90);
                    u64 v252 = At<u64>(frame, 0x98);
                    if (v250 == 0) {
                        At<u8>((void*)v160, 0x0) = 0x0;
                        m461 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v251), vcreate_u64(v252)));
                        goto tail18;
                    } else {
                        At<u8>((void*)v160, 0x0) = 0x1;
                        u32 v253 = At<u32>(frame, 0x40);
                        if (!(((v253 >> 0) & 1) != 0)) {
                            At<u32>((void*)v160, 0x20) = 0x0;
                            At<u8>((void*)v160, 0x10) = 0x0;
                            At<u8>((void*)v160, 0x24) = 0x2;
                        }
                        f32 v254 = At<f32>(frame, 0x120);
                        f32 t375 = m323 - v254;
                        f32 v255 = At<f32>(frame, 0x124);
                        f32 v256 = At<f32>(frame, 0x128);
                        f32 t376 = m322 - v255;
                        f32 t377 = m321 - v256;
                        f32 t378 = t375 * t375;
                        f32 t379 = __builtin_elementwise_fma(t376, t376, t378);
                        f32 t380 = __builtin_elementwise_fma(t377, t377, t379);
                        f32 m428;
                        if (!(t380 > 0.0f)) {
                            m428 = 0.0f;  // cold
                        } else {
                            v4f t381 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t380, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v251), vcreate_u64(v252))), 0);
                            f64 v257 = At<f64>(G_71013BF2E0, 0);
                            v4f t382 = vcombine_f32(vget_low_f32(vmaxq_f32(t381, vreinterpretq_f32_f64(vsetq_lane_f64(v257, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t383 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t382)), vdup_n_f32(0));
                            v4f t384 = vcombine_f32(vget_low_f32(vmulq_f32(t383, t383)), vdup_n_f32(0));
                            v4f t385 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t382, t384)), vdup_n_f32(0));
                            v4f t386 = vcombine_f32(vget_low_f32(vmulq_f32(t383, t385)), vdup_n_f32(0));
                            v4f t387 = vcombine_f32(vget_low_f32(vmulq_f32(t386, t386)), vdup_n_f32(0));
                            v4f t388 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t382, t387)), vdup_n_f32(0));
                            v4f t389 = vcombine_f32(vget_low_f32(vmulq_f32(t386, t388)), vdup_n_f32(0));
                            f32 t390 = t380 * vgetq_lane_f32(t389, 0);
                            m428 = t390;
                        }
                        At<f32>((void*)v160, 0x28) = m428;
                        goto tail19;
                    }
                    tail19:;
                    {
                        At<u8>((void*)v160, 0x2C) = 0x1;
                    }
                } else {
                    u64 v258 = At<u64>(frame, 0x90);
                    u64 v259 = At<u64>(frame, 0x98);
                    At<u8>((void*)v160, 0x0) = 0x0;
                    if (v250 == 0) {
                        m461 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v258), vcreate_u64(v259)));
                        goto tail18;
                    }
                    {
                        u32 v260 = At<u32>(frame, 0x40);
                        if (!(((v260 >> 0) & 1) != 0)) {
                            At<u32>((void*)v160, 0x20) = 0x0;
                            At<u8>((void*)v160, 0x24) = 0x2;
                        }
                        f32 v261 = At<f32>(frame, 0x120);
                        f32 t391 = m323 - v261;
                        f32 v262 = At<f32>(frame, 0x124);
                        f32 v263 = At<f32>(frame, 0x128);
                        f32 t392 = m322 - v262;
                        f32 t393 = m321 - v263;
                        f32 t394 = t391 * t391;
                        f32 t395 = __builtin_elementwise_fma(t392, t392, t394);
                        f32 t396 = __builtin_elementwise_fma(t393, t393, t395);
                        f32 m441;
                        if (!(t396 > 0.0f)) {
                            m441 = 0.0f;  // cold
                        } else {
                            v4f t397 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t396, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v258), vcreate_u64(v259))), 0);
                            f64 v264 = At<f64>(G_71013BF2E0, 0);
                            v4f t398 = vcombine_f32(vget_low_f32(vmaxq_f32(t397, vreinterpretq_f32_f64(vsetq_lane_f64(v264, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t399 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t398)), vdup_n_f32(0));
                            v4f t400 = vcombine_f32(vget_low_f32(vmulq_f32(t399, t399)), vdup_n_f32(0));
                            v4f t401 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t398, t400)), vdup_n_f32(0));
                            v4f t402 = vcombine_f32(vget_low_f32(vmulq_f32(t399, t401)), vdup_n_f32(0));
                            v4f t403 = vcombine_f32(vget_low_f32(vmulq_f32(t402, t402)), vdup_n_f32(0));
                            v4f t404 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t398, t403)), vdup_n_f32(0));
                            v4f t405 = vcombine_f32(vget_low_f32(vmulq_f32(t402, t404)), vdup_n_f32(0));
                            f32 t406 = t396 * vgetq_lane_f32(t405, 0);
                            m441 = t406;
                        }
                        u32 v265 = (u32)At<u8>((void*)v160, 0x10);
                        At<u8>((void*)v160, 0x2C) = 0x1;
                        u64 v266 = At<u64>(frame, 0xF0);
                        At<f32>((void*)v160, 0x28) = m441;
                        At<u64>((void*)v160, 0x4) = v266;
                        u32 v267 = At<u32>(frame, 0xF8);
                        At<u32>((void*)v160, 0xC) = v267;
                        if (v265 == 0) {
                            goto tail21;
                        }
                        goto tail22;
                    }
                    tail21:;
                    {
                        At<u8>((void*)v160, 0x10) = 0x1;
                    }
                    tail22:;
                }
                m473 = (frame + 0xF0);
                goto tail23;
                tail18:;
                {
                    f32 v268 = At<f32>(frame, 0x120);
                    f32 t407 = m323 - v268;
                    f32 v269 = At<f32>(frame, 0x124);
                    f32 v270 = At<f32>(frame, 0x128);
                    f32 t408 = m322 - v269;
                    f32 t409 = m321 - v270;
                    f32 t410 = t407 * t407;
                    f32 t411 = __builtin_elementwise_fma(t408, t408, t410);
                    f32 t412 = __builtin_elementwise_fma(t409, t409, t411);
                    f32 m462;
                    if (!(t412 > 0.0f)) {
                        m462 = 0.0f;  // cold
                    } else {
                        v4f t413 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t412, vdupq_n_f32(0), 0), 0), m461, 0);
                        f64 v271 = At<f64>(G_71013BF2E0, 0);
                        v4f t414 = vcombine_f32(vget_low_f32(vmaxq_f32(t413, vreinterpretq_f32_f64(vsetq_lane_f64(v271, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t415 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t414)), vdup_n_f32(0));
                        v4f t416 = vcombine_f32(vget_low_f32(vmulq_f32(t415, t415)), vdup_n_f32(0));
                        v4f t417 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t414, t416)), vdup_n_f32(0));
                        v4f t418 = vcombine_f32(vget_low_f32(vmulq_f32(t415, t417)), vdup_n_f32(0));
                        v4f t419 = vcombine_f32(vget_low_f32(vmulq_f32(t418, t418)), vdup_n_f32(0));
                        v4f t420 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t414, t419)), vdup_n_f32(0));
                        v4f t421 = vcombine_f32(vget_low_f32(vmulq_f32(t418, t420)), vdup_n_f32(0));
                        f32 t422 = t412 * vgetq_lane_f32(t421, 0);
                        m462 = t422;
                    }
                    u32 v272 = (u32)At<u8>((void*)v160, 0x10);
                    At<u8>((void*)v160, 0x2C) = 0x1;
                    u64 v273 = At<u64>(frame, 0xCF8);
                    At<f32>((void*)v160, 0x28) = m462;
                    At<u64>((void*)v160, 0x4) = v273;
                    u32 v274 = At<u32>(frame, 0xD00);
                    At<u32>((void*)v160, 0xC) = v274;
                    if (!(v272 != 0)) {
                        At<u8>((void*)v160, 0x10) = 0x1;
                    }
                    m473 = (frame + 0xCF8);
                }
                tail23:;
                u64 v275 = At<u64>((void*)m473, 0x0);
                u32 v276 = At<u32>((void*)m473, 0x8);
                At<u32>((void*)v160, 0x1C) = v276;
                At<u64>((void*)v160, 0x14) = v275;
            }
            break;
        }
        m625 = 0x0;
        m626 = 0x0;
        goto tail24;
    }
    tail9:;
    {
        f32 v277 = At<f32>(frame, 0x120);
        f32 v278 = At<f32>(frame, 0x124);
        f32 t423 = m323 - v277;
        f32 v279 = At<f32>(frame, 0x128);
        f32 t424 = m322 - v278;
        f32 t425 = m321 - v279;
        f32 t426 = t423 * t423;
        f32 t427 = __builtin_elementwise_fma(t424, t424, t426);
        f32 t428 = __builtin_elementwise_fma(t425, t425, t427);
        f32 m488;
        if (!(t428 > 0.0f)) {
            m488 = 0.0f;
        } else {
            f64 v280 = At<f64>(G_71013BF2E0, 0);
            v4f t429 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t428, vdupq_n_f32(0), 0), 0), m325, 0);
            v4f t430 = vcombine_f32(vget_low_f32(vmaxq_f32(t429, vreinterpretq_f32_f64(vsetq_lane_f64(v280, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t431 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t430)), vdup_n_f32(0));
            v4f t432 = vcombine_f32(vget_low_f32(vmulq_f32(t431, t431)), vdup_n_f32(0));
            v4f t433 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t430, t432)), vdup_n_f32(0));
            v4f t434 = vcombine_f32(vget_low_f32(vmulq_f32(t431, t433)), vdup_n_f32(0));
            v4f t435 = vcombine_f32(vget_low_f32(vmulq_f32(t434, t434)), vdup_n_f32(0));
            v4f t436 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t430, t435)), vdup_n_f32(0));
            v4f t437 = vcombine_f32(vget_low_f32(vmulq_f32(t434, t436)), vdup_n_f32(0));
            f32 t438 = t428 * vgetq_lane_f32(t437, 0);
            m488 = t438;
        }
        f32 t439 = v175 - v277;
        f32 t440 = v176 - v278;
        f32 t441 = v178 - v279;
        f32 t442 = t439 * t439;
        f32 t443 = __builtin_elementwise_fma(t440, t440, t442);
        f32 t444 = __builtin_elementwise_fma(t441, t441, t443);
        f32 m490;
        if (!(t444 > 0.0f)) {
            m490 = 0.0f;
        } else {
            f64 v281 = At<f64>(G_71013BF2E0, 0);
            v4f t445 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t444, vdupq_n_f32(0), 0), 0), m325, 0);
            v4f t446 = vcombine_f32(vget_low_f32(vmaxq_f32(t445, vreinterpretq_f32_f64(vsetq_lane_f64(v281, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t447 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t446)), vdup_n_f32(0));
            v4f t448 = vcombine_f32(vget_low_f32(vmulq_f32(t447, t447)), vdup_n_f32(0));
            v4f t449 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t446, t448)), vdup_n_f32(0));
            v4f t450 = vcombine_f32(vget_low_f32(vmulq_f32(t447, t449)), vdup_n_f32(0));
            v4f t451 = vcombine_f32(vget_low_f32(vmulq_f32(t450, t450)), vdup_n_f32(0));
            v4f t452 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t446, t451)), vdup_n_f32(0));
            v4f t453 = vcombine_f32(vget_low_f32(vmulq_f32(t450, t452)), vdup_n_f32(0));
            f32 t454 = t444 * vgetq_lane_f32(t453, 0);
            m490 = t454;
        }
        u32 m514;
        f32 m508;
        f32 m515;
        f32 m501;
        if (m485 == 0x3u) {
            f32 v282 = At<f32>((void*)v160, 0x20);
            f32 t455 = 0.0f - v282;
            f32 t456 = (t455 >= 0.0f) ? 0.0f : v282;
            f32 t457 = t456 + -1.0f;
            f32 v283 = At<f32>(G_71013BE9B0, 0);
            f32 v284 = At<f32>(G_71013BED30, 0);
            f32 t458 = (t457 >= 0.0f) ? 1.0f : t456;
            f32 t459 = __builtin_elementwise_fma(-(t458), v283, v283);
            f32 t460 = __builtin_fabsf(t459);
            f32 m496;
            if (t460 <= v284) {
                m496 = t459;
            } else {
                f32 v285 = At<f32>(G_71013BEE04, 0);
                f32 v286 = At<f32>(G_71013BEC34, 0);
                f32 t461 = t459 * v285;
                f32 t462 = __builtin_bit_cast(f32, (u32)(t461 != t461 ? 0 : t461 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t461 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t461));
                f32 t463 = (f32)__builtin_bit_cast(s32, t462);
                f32 t464 = __builtin_elementwise_fma(t463, v286, t459);
                f32 t465 = t464 + v286;
                f32 v287 = At<f32>(G_71013BE478, 0);
                f32 v288 = At<f32>(G_71013BEB2C, 0);
                f32 t466 = t464 + v287;
                f32 t467 = t464 + v288;
                f32 t468 = v288 - t464;
                f32 t469 = (t468 >= 0.0f) ? t466 : t464;
                f32 t470 = (t467 >= 0.0f) ? t465 : t469;
                m496 = t470;
            }
            f32 t471 = m496 * m496;
            f32 v289 = At<f32>(G_71013BEC3C, 0);
            f32 v290 = At<f32>(G_71013BEF7C, 0);
            f32 t472 = m496 * v289;
            f32 t473 = m496 * t471;
            f32 t474 = __builtin_elementwise_fma(t473, v290, t472);
            f32 t475 = t471 * t473;
            f32 v291 = At<f32>(G_71013BE8FC, 0);
            f32 t476 = __builtin_elementwise_fma(t475, v291, t474);
            f32 t477 = t471 * t475;
            f32 v292 = At<f32>(G_71013BE9B4, 0);
            f32 t478 = __builtin_elementwise_fma(t477, v292, t476);
            f32 v293 = At<f32>((void*)v160, 0x30);
            f32 t479 = m490 - v293;
            f32 t480 = 1.0f - t478;
            f32 t481 = __builtin_elementwise_fma(t479, t480, v293);
            if (!(!(t481 > m488))) {
                At<u32>((void*)v160, 0x20) = 0x0;
                m514 = 0x2;
                m508 = m488;
                goto tail25;
            }
            m501 = t481;
        } else {
            f32 m498;
            if (m485 != 0x2u) {
                m498 = m490;
            } else {
                f32 v294 = At<f32>((void*)v160, 0x28);
                if (!(!(m490 < v294))) {
                    At<u32>((void*)v160, 0x20) = 0x0;
                    At<f32>((void*)v160, 0x30) = m490;
                    m514 = 0x3;
                    m508 = m490;
                    goto tail25;
                }
                f32 t482 = v294 - m488;
                f32 t483 = (t482 >= 0.0f) ? m488 : v294;
                m498 = t483;
            }
            m501 = m498;
        }
        m515 = m501;
        goto tail26;
        tail25:;
        {
            At<u8>((void*)v160, 0x24) = (u8)m514;
            m515 = m508;
        }
        tail26:;
        u32 t484 = __builtin_bit_cast(u32, t423);
        At<f32>(frame, 0xC8) = v175;
        At<f32>(frame, 0xB0) = v178;
        At<f32>(frame, 0xA8) = v176;
        At<f32>(frame, 0xE0) = m322;
        v4f m534;
        f32 m530;
        f32 m536;
        if ((u32)(0x7F800000u & (u32)~t484) == 0) {
            goto tail27;  // cold
        }
        {
            u32 t485 = __builtin_bit_cast(u32, t424);
            if ((u32)(0x7F800000u & (u32)~t485) == 0) {
                goto tail27;  // cold
            }
            u32 t486 = __builtin_bit_cast(u32, t425);
            if ((u32)(0x7F800000u & (u32)~t486) == 0) {
                goto tail27;  // cold
            }
            f32 t487 = t424 * t424;
            f32 t488 = __builtin_elementwise_fma(t423, t423, t487);
            f32 t489 = __builtin_elementwise_fma(t425, t425, t488);
            v4f m526;
            f32 m522;
            f32 m527;
            if (!(t489 >= v10)) {
                m526 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m522 = 0.0f;
                m527 = 0.0f;
            } else {
                v4f t490 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t424, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t423, vdupq_n_f32(0), 0), 1);
                f64 t491 = __builtin_bit_cast(f64, (u64)t486);
                v4f t492 = vcombine_f32(vget_low_f32(vmulq_f32(t490, t490)), vdup_n_f32(0));
                v4f t493 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t491, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t490), 1));
                v4f t494 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t491, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t491, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t495 = vcombine_f32(vget_low_f32(vaddq_f32(t494, t492)), vdup_n_f32(0));
                v4f t496 = vcombine_f32(vpadd_f32(vget_low_f32(t495), vget_low_f32(t495)), vdup_n_f32(0));
                v4f t497 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t496)), vdup_n_f32(0));
                v4f t498 = vcombine_f32(vget_low_f32(vmulq_f32(t497, t497)), vdup_n_f32(0));
                v4f t499 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t496, t498)), vdup_n_f32(0));
                v4f t500 = vcombine_f32(vget_low_f32(vmulq_f32(t497, t499)), vdup_n_f32(0));
                v4f t501 = vcombine_f32(vget_low_f32(vmulq_f32(t500, t500)), vdup_n_f32(0));
                v4f t502 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t496, t501)), vdup_n_f32(0));
                v4f t503 = vcombine_f32(vget_low_f32(vmulq_f32(t500, t502)), vdup_n_f32(0));
                v4f t504 = vmulxq_laneq_f32(t493, t503, 0);
                f32 t505 = vgetq_lane_f32(t504, 2);
                f32 t506 = vgetq_lane_f32(t504, 1);
                m526 = t504;
                m522 = t506;
                m527 = t505;
            }
            m534 = m526;
            m530 = m522;
            m536 = m527;
            goto tail29;
        }
        tail27:;
        {
            m534 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m530 = 0.0f;
            m536 = 0.0f;
        }
        tail29:;
        f32 t507 = m515 * vgetq_lane_f32(m534, 0);
        f32 t508 = m515 * m530;
        u32 v295 = (u32)At<u8>((void*)v160, 0x10);
        f32 t509 = m515 * m536;
        f32 t510 = v277 + t507;
        f32 t511 = v278 + t508;
        f32 t512 = v279 + t509;
        At<f32>(frame, 0xD08) = t510;
        At<f32>(frame, 0xD0C) = t511;
        At<f32>(frame, 0xD10) = t512;
        f32 m552;
        v4f m556;
        u64 m559;
        u64 m605;
        u64 m560;
        u64 m606;
        if (v295 == 0) {
            m552 = m488;
            m556 = m534;
            m559 = v180;
            m560 = v181;
            goto tail30;
        }
        {
            f32 v296 = At<f32>(frame, 0x8C);
            At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(m534), 0);
            At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(m534), 1);
            new ((frame + 0xD18)) Result(Fn_710080E770(v131, v80, (u8*)v160 + 0x4, (frame + 0xD08), v180, v181, v296));
            u64 v297 = At<u64>(frame, 0xD0);
            u64 v298 = At<u64>(frame, 0xD8);
            u32 v299 = (u32)At<u8>(frame, 0xD24);
            if (v299 != 0) {
                m552 = m488;
                m556 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v297), vcreate_u64(v298)));
                m559 = 0x0;
                m560 = 0x0;
                goto tail30;
            } else {
                u64 v300 = At<u64>(frame, 0xD08);
                At<u64>((void*)v160, 0x4) = v300;
                u32 v301 = (u32)At<u8>((void*)v160, 0x10);
                u32 v302 = At<u32>(frame, 0xD10);
                At<u32>((void*)v160, 0xC) = v302;
                if (!(v301 != 0)) {
                    At<u8>((void*)v160, 0x10) = 0x1;
                }
                u64 v303 = At<u64>(frame, 0xD08);
                At<f32>((void*)v160, 0x28) = m515;
                At<u64>((void*)v160, 0x14) = v303;
                u32 v304 = At<u32>(frame, 0xD10);
                At<u32>((void*)v160, 0x1C) = v304;
                goto tail31;
            }
            tail31:;
            {
                At<u8>((void*)v160, 0x2C) = 0x1;
            }
            m605 = 0x0;
            m606 = 0x0;
            goto tail33;
        }
        tail30:;
        {
            u64 v305 = At<u64>(frame, 0x90);
            u64 v306 = At<u64>(frame, 0x98);
            f32 v307 = At<f32>(frame, 0xE0);
            f32 m567;
            if (!(m515 > m552)) {
                m567 = m515;
            } else {
                f32 v308 = At<f32>(frame, 0xA8);
                f32 t513 = v308 - v307;
                f32 v309 = At<f32>(frame, 0xC8);
                f32 v310 = At<f32>(frame, 0xB0);
                f32 t514 = v309 - m323;
                f32 t515 = v310 - m321;
                f32 t516 = t513 * t513;
                f32 t517 = __builtin_elementwise_fma(t514, t514, t516);
                f32 t518 = __builtin_elementwise_fma(t515, t515, t517);
                f32 t519 = __builtin_fabsf(t518);
                if (!(t519 < v163)) {
                    goto tail34;
                }
                {
                    u32 v311 = (u32)At<u8>((void*)v160, 0x24);
                    if (!(v311 == 0x1u)) {
                        goto tail34;
                    }
                    goto tail35;
                }
                tail34:;
                {
                    At<u32>((void*)v160, 0x20) = 0x0;
                    At<u8>((void*)v160, 0x24) = 0x2;
                }
                tail35:;
                m567 = m552;
            }
            if (((t272 >> 0) & 1) == 0) {
                f32 v312 = At<f32>(frame, 0x120);
                f32 v313 = At<f32>(frame, 0x124);
                At<u8>((void*)v160, 0x0) = 0x1;
                At<u8>((void*)v160, 0x24) = 0x2;
                f32 v314 = At<f32>(frame, 0x128);
                At<u32>((void*)v160, 0x20) = 0x0;
                f32 t520 = m323 - v312;
                f32 t521 = v307 - v313;
                f32 t522 = m321 - v314;
                f32 t523 = t520 * t520;
                f32 t524 = __builtin_elementwise_fma(t521, t521, t523);
                f32 t525 = __builtin_elementwise_fma(t522, t522, t524);
                f32 m570;
                if (!(t525 > 0.0f)) {
                    m570 = 0.0f;  // cold
                } else {
                    v4f t526 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t525, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v305), vcreate_u64(v306))), 0);
                    f64 v315 = At<f64>(G_71013BF2E0, 0);
                    v4f t527 = vcombine_f32(vget_low_f32(vmaxq_f32(t526, vreinterpretq_f32_f64(vsetq_lane_f64(v315, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t528 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t527)), vdup_n_f32(0));
                    v4f t529 = vcombine_f32(vget_low_f32(vmulq_f32(t528, t528)), vdup_n_f32(0));
                    v4f t530 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t527, t529)), vdup_n_f32(0));
                    v4f t531 = vcombine_f32(vget_low_f32(vmulq_f32(t528, t530)), vdup_n_f32(0));
                    v4f t532 = vcombine_f32(vget_low_f32(vmulq_f32(t531, t531)), vdup_n_f32(0));
                    v4f t533 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t527, t532)), vdup_n_f32(0));
                    v4f t534 = vcombine_f32(vget_low_f32(vmulq_f32(t531, t533)), vdup_n_f32(0));
                    f32 t535 = t525 * vgetq_lane_f32(t534, 0);
                    m570 = t535;
                }
                At<u8>((void*)v160, 0x2C) = 0x1;
                u64 v316 = At<u64>(frame, 0xF0);
                At<f32>((void*)v160, 0x28) = m570;
                At<u8>((void*)v160, 0x10) = 0x0;
                At<u64>((void*)v160, 0x14) = v316;
                u32 v317 = At<u32>(frame, 0xF8);
                At<u32>((void*)v160, 0x1C) = v317;
            } else {
                u32 t536 = __builtin_bit_cast(u32, vgetq_lane_f32(m556, 0));
                if ((u32)(0x7F800000u & (u32)~t536) == 0) {
                    goto tail36;
                }
                {
                    u32 t537 = __builtin_bit_cast(u32, m530);
                    if ((u32)(0x7F800000u & (u32)~t537) == 0) {
                        goto tail36;
                    }
                    u32 t538 = __builtin_bit_cast(u32, m536);
                    if ((u32)(0x7F800000u & (u32)~t538) == 0) {
                        goto tail36;
                    }
                    f32 t539 = m530 * m530;
                    f32 t540 = __builtin_elementwise_fma(vgetq_lane_f32(m556, 0), vgetq_lane_f32(m556, 0), t539);
                    f32 t541 = __builtin_elementwise_fma(m536, m536, t540);
                    if (!(t541 >= v10)) {
                        goto tail36;
                    }
                    f32 t542 = vgetq_lane_f32(m556, 0) * m567;
                    f32 v318 = At<f32>(frame, 0x120);
                    f32 t543 = m536 * m567;
                    f32 v319 = At<f32>(frame, 0x124);
                    f32 t544 = t542 + v318;
                    f32 t545 = m530 * m567;
                    u32 v320 = (u32)At<u8>((void*)v160, 0x10);
                    f32 t546 = t545 + v319;
                    f32 v321 = At<f32>(frame, 0x128);
                    At<f32>((void*)v160, 0x14) = t544;
                    f32 t547 = t543 + v321;
                    At<f32>((void*)v160, 0x18) = t546;
                    u64 v322 = At<u64>((void*)v160, 0x14);
                    At<f32>((void*)v160, 0x1C) = t547;
                    At<u64>((void*)v160, 0x4) = v322;
                    u32 v323 = At<u32>((void*)v160, 0x1C);
                    At<u32>((void*)v160, 0xC) = v323;
                    if (!(v320 != 0)) {
                        At<u8>((void*)v160, 0x10) = 0x1;
                    }
                    goto tail39;
                }
                tail36:;
                {
                    u64 v324 = At<u64>(frame, 0xF0);
                    At<u8>((void*)v160, 0x0) = 0x0;
                    At<u64>((void*)v160, 0x4) = v324;
                    u32 v325 = (u32)At<u8>((void*)v160, 0x10);
                    u32 v326 = At<u32>(frame, 0xF8);
                    At<u32>((void*)v160, 0xC) = v326;
                    if (!(v325 != 0)) {
                        At<u8>((void*)v160, 0x10) = 0x1;
                    }
                    u64 v327 = At<u64>(frame, 0xF0);
                    At<u64>((void*)v160, 0x14) = v327;
                    u32 v328 = At<u32>(frame, 0xF8);
                    At<u32>((void*)v160, 0x1C) = v328;
                }
                tail39:;
                At<f32>((void*)v160, 0x28) = m567;
                At<u8>((void*)v160, 0x2C) = 0x1;
            }
            m605 = m559;
            m606 = m560;
        }
        tail33:;
        m625 = m605;
        m626 = m606;
    }
    tail24:;
    Fn_memcpy(&ret, v81, 0x2C, JUNK_X(3), m625, m626);
    f32 v329 = At<f32>((void*)v160, 0x14);
    f32 v330 = At<f32>((void*)v160, 0x18);
    ret.mUnk1C = v330;
    ret.mUnk0C = v329;
    f32 v331 = At<f32>((void*)v160, 0x1C);
    ret.mUnk2C = v331;
    return ret;
}
