// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv INCONCLUSIVE 88 / 81 % (eqbatch, big budget, weak notes only); mutations: different 5 (41.7 %), inconclusive 7 (58.3 %).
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
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
f32 Fn_7100533E20(u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100533E20");
Pair2 Fn_71006DAC58(void*, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_71006DAC58");
f32 Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_FireTypedConnectionsDAF90(void*, u64, u64, void*, void*, void*, f32, f32, f32, f32) __asm__("_Z25FireTypedConnectionsDAF90P16CEntityComponentP12StateContext7StateIdPKjP14ConnectionArgsP10SenderInfo");
Pair2 Fn_InitB1CF50(u64, u64, void*, u64, u64, f32) __asm__("_Z17LinkObjectsB1CF50P9ObjB1CF50S0_PK10SoundCurvejj");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
f32 Fn_acosf(u64, u64, u64, u64, u64, f32) __asm__("acosf");
f32 Fn_cosf(u64, u64, u64, u64, u64, f32) __asm__("cosf");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
f32 Fn_powf(u64, f32, f32) __asm__("powf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj8BAF48 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x10];
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x4];
    u8 mUnk81;  // 0x81
    u8 mUnk82;  // 0x82
};

u64 Fn_71008BAF48(Obj8BAF48* self, u8* a1, f32 f0) __asm__("Fn_71008BAF48");

// 0x71008BAF48
u64 Fn_71008BAF48(Obj8BAF48* self, u8* a1, f32 f0) {
    alignas(4) u8 loc11C[0x54];
    alignas(16) u8 locF0[0x2C];
    alignas(4) u8 locE4[0xC];
    alignas(8) u8 locD8[0xC];
    alignas(16) u8 loc0[0xD8];
    u64 v0 = self->mUnk58;
    At<u64>(loc0, 0x10) = (u64)(u64)a1;
    u32 v1 = At<u32>((void*)v0, 0x188);
    u64 v2 = At<u64>((void*)v0, 0x180);
    self->mUnk60 = v2;
    u32 v3 = self->mUnk40;
    self->mUnk68 = v1;
    At<void*>(loc0, 0x50) = (u8*)a1 + 0x570160;
    u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v4 = At<u64>((void*)t2, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x10);
    ((void (*)(u64))v6)(v4);
    u32 v7 = (u32)self->mUnk81;
    At<void*>(loc0, 0x8) = (u8*)self + 0x60;
    At<f32>(loc0, 0x58) = f0;
    u32 v8 = self->mUnk50;
    f32 t3 = (v7 == 0x0u) ? 1.0f : 1.5f;
    At<f32>(loc0, 0x34) = t3;
    v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(loc0, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
    At<u64>(loc0, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
    f32 m1408;
    f32 m1409;
    f32 m1401;
    f32 m1402;
    if ((s32)v8 < (s32)0x1u) {
        m1408 = 0.0f;
        m1409 = 0.0f;
        m1401 = f0;
        m1402 = 1.0f;
    } else {
        u64 v9 = At<u64>(loc0, 0x8);
        u64 v10 = At<u64>(loc0, 0x10);
        f32 v11 = At<f32>(G_71013BE478, 0);
        u64 v12 = At<u64>((void*)v4, 0x260);
        u64 v13 = At<u64>((void*)v9, -0x30);
        u64 v14 = At<u64>((void*)v12, 0xF8);
        u32 v15 = At<u32>(G_71013BFA88, 0x8);
        f32 t5 = f0 * v11;
        At<void*>(loc0, 0x0) = (loc11C + 0x8);
        At<void*>(loc0, 0x88) = (u8*)v10 + 0x6F02B0;
        u64 v16 = At<u64>(G_71013BFA88, 0);
        f32 v17 = At<f32>((void*)v13, 0x13C);
        f32 v18 = At<f32>((void*)v13, 0x140);
        At<u32>(loc0, 0x7C) = v15;
        At<u64>(loc0, 0x38) = v13;
        f32 v19 = At<f32>((void*)v13, 0x138);
        At<u64>(loc0, 0x80) = v16;
        At<void*>(loc0, 0x20) = (u8*)v13 + 0xA8;
        At<void*>(loc0, 0x28) = (u8*)v13 + 0x78;
        At<f32>(loc0, 0x44) = v18;
        At<f32>(loc0, 0x48) = t5;
        f32 t6 = -(v17);
        f32 t7 = v17 * f0;
        At<f32>(loc0, 0x30) = v19;
        At<f32>(loc0, 0x5C) = t6;
        At<f32>(loc0, 0x60) = v17;
        f32 t8 = v19 * f0;
        At<f32>(loc0, 0x4C) = t7;
        At<f32>(loc0, 0x1C) = t8;
        f32 m1381;
        f32 m1382;
        f32 m1374;
        f32 m1375;
        f32 l0 = t8;
        f32 l1 = f0;
        f32 l2 = 1.0f;
        f32 l3 = t7;
        u64 l4 = 0x0;
        for (;;) {
            u64 v20 = self->mUnk58;
            f32 m0;
            if (l4 == 0) {
                m0 = l2;
            } else {
                f32 v21 = At<f32>((void*)v20, 0x178);
                m0 = v21;
            }
            u64 t9 = (u64)(v20 + l4 * 0x1A8ull);
            u32 v22 = At<u32>((void*)t9, 0x0);
            new ((loc11C + 0x4)) Result(Fn_NodeMatrixA7714(v14, (u64)v22));
            u64 t10 = (u64)(t9 + 0x108ull);
            Fn_memcpy(t10, (u64)(u64)(loc11C + 0x4), 0x30);
            u32 v23 = At<u32>((void*)t9, 0x4);
            u64 m5;
            if ((u32)(v23 + 0x1u) == 0) {
                m5 = (u64)(u64)G_71013C0168;
            } else {
                u32 t11 = (u32)(v23 & 0xE00000u);
                u64 m2;
                if (t11 != (0x600u << 12)) {
                    m2 = (u64)(u64)G_71013C0168;
                } else {
                    u32 v24 = (u32)At<u16>((void*)v14, 0x16);
                    u64 t12 = (u64)((u64)v23 & 0x3Full);
                    u32 t13 = (u32)((v23 >> 6) & 0x3FF);
                    u64 t14 = (u64)((u8*)v14 + 0x48) + (u64)v24;
                    u64 v25 = At<u64>((void*)t14, 0x0);
                    u64 t15 = (u64)((u8*)v25) + (t12 << 3);
                    u64 v26 = At<u64>((void*)t15, 0x0);
                    u64 t16 = (u64)(v26 + ((u64)(u32)t13 << 3));
                    u64 t17 = (u64)(t16 + 0x4ull);
                    m2 = t17;
                }
                m5 = m2;
            }
            u64 v27 = At<u64>((void*)m5, 0x0);
            u64 v28 = At<u64>((void*)m5, 0x8);
            f32 v29 = At<f32>((void*)m5, 0x1C);
            At<u64>(locF0, 0x10) = v27;
            At<u64>(locF0, 0x18) = v28;
            u64 v30 = At<u64>((void*)m5, 0x10);
            At<u64>(locF0, 0x20) = v30;
            u32 v31 = At<u32>((void*)m5, 0x18);
            At<u32>(locF0, 0x28) = v31;
            u64 v32 = At<u64>((void*)m5, 0x20);
            u64 v33 = At<u64>((void*)m5, 0x28);
            At<u64>(locF0, 0x0) = v32;
            At<u64>(locF0, 0x8) = v33;
            u64 t18 = (u64)(v20 + l4 * 0x1A8ull);
            f32 v34 = At<f32>((void*)t18, 0x198);
            At<f32>((void*)t18, 0x198) = v29;
            f32 t19 = v29 - v34;
            At<f32>((void*)t18, 0x19C) = t19;
            f32 m25;
            if (l4 == 0) {
                u64 v35 = At<u64>(locF0, 0x10);
                u64 v36 = At<u64>(locF0, 0x18);
                At<f32>((void*)v20, 0xF4) = v29;
                u64 v37 = At<u64>(locF0, 0x20);
                At<u64>((void*)v20, 0xD8) = v35;
                At<u64>((void*)v20, 0xE0) = v36;
                u32 v38 = At<u32>(locF0, 0x28);
                u64 v39 = At<u64>(locF0, 0x0);
                u64 v40 = At<u64>(locF0, 0x8);
                At<u64>((void*)v20, 0xE8) = v37;
                At<u32>((void*)v20, 0xF0) = v38;
                At<u64>((void*)v20, 0xF8) = v39;
                At<u64>((void*)v20, 0x100) = v40;
                m25 = 0.0f;
            } else {
                u64 t20 = (u64)(v20 + l4 * 0x1A8ull);
                u32 t21 = (u32)((u32)l4 - 0x1u);
                u32 v41 = At<u32>((void*)t20, 0x10);
                u32 t22 = (u32)(((s32)v41 < (s32)0x0u) ? t21 : v41);
                u64 v42 = self->mUnk58;
                u64 t23 = (u64)(v42 + (u64)(u64)(u32)t22 * (u64)(u64)(u32)0x1A8u);
                f32 v43 = At<f32>((void*)t23, 0x11C);
                f32 v44 = At<f32>((void*)t23, 0x130);
                f32 v45 = At<f32>((void*)t23, 0x120);
                f32 v46 = At<f32>((void*)t23, 0x12C);
                f32 v47 = At<f32>((void*)t23, 0x118);
                f32 v48 = At<f32>((void*)t23, 0x108);
                f32 v49 = At<f32>((void*)t23, 0x10C);
                f32 v50 = At<f32>((void*)t23, 0x110);
                f32 t24 = -(v45 * v46);
                f32 t25 = __builtin_elementwise_fma(v43, v44, t24);
                f32 v51 = At<f32>((void*)t23, 0x128);
                f32 t26 = -(v47 * v44);
                f32 t27 = __builtin_elementwise_fma(v45, v51, t26);
                f32 t28 = v49 * t27;
                f32 t29 = __builtin_elementwise_fma(v48, t25, t28);
                f32 t30 = -(v43 * v51);
                f32 t31 = __builtin_elementwise_fma(v47, v46, t30);
                f32 t32 = __builtin_elementwise_fma(v50, t31, t29);
                f32 t33 = __builtin_fabsf(t32);
                f32 m13;
                if (!(t33 > 7.450580596923828e-09f)) {
                    u64 t34 = (u64)(v20 + l4 * 0x1A8ull);
                    u64 t35 = (u64)(t34 + 0xD8ull);
                    Fn_memcpy(t35, (u64)(u64)G_71013C0168, 0x30);
                    m13 = 0.0f;
                } else {
                    u64 t36 = (u64)(t23 + 0x108ull);
                    f32 t37 = -(v47);
                    f32 t38 = -(v45);
                    f32 v52 = At<f32>((void*)t36, 0xC);
                    f32 v53 = At<f32>((void*)t36, 0x1C);
                    f32 t39 = -(v43);
                    f32 v54 = At<f32>((void*)t36, 0x2C);
                    u64 t40 = (u64)(v20 + l4 * 0x1A8ull);
                    f32 t41 = v53 * t37;
                    f32 t42 = __builtin_elementwise_fma(-(v48), v52, t41);
                    f32 t43 = v53 * t39;
                    f32 t44 = __builtin_elementwise_fma(-(v49), v52, t43);
                    f32 t45 = v53 * t38;
                    f32 t46 = __builtin_elementwise_fma(-(v50), v52, t45);
                    u64 v55 = At<u64>((void*)t10, 0x0);
                    u64 v56 = At<u64>((void*)t10, 0x8);
                    u64 v57 = At<u64>((void*)t10, 0x10);
                    u64 v58 = At<u64>((void*)t10, 0x18);
                    f32 t47 = __builtin_elementwise_fma(-(v51), v54, t42);
                    f32 t48 = __builtin_elementwise_fma(-(v46), v54, t44);
                    f32 t49 = __builtin_elementwise_fma(-(v44), v54, t46);
                    u64 v59 = At<u64>((void*)t10, 0x20);
                    u64 v60 = At<u64>((void*)t10, 0x28);
                    v4f t50 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vsetq_lane_f32(v48, vdupq_n_f32(0), 0), 0);
                    v4f t51 = vfmaq_laneq_f32(t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 0);
                    v4f t52 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vsetq_lane_f32(v49, vdupq_n_f32(0), 0), 0);
                    v4f t53 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vsetq_lane_f32(v50, vdupq_n_f32(0), 0), 0);
                    v4f t54 = vfmaq_laneq_f32(t52, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vsetq_lane_f32(v43, vdupq_n_f32(0), 0), 0);
                    v4f t55 = vfmaq_laneq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vsetq_lane_f32(v45, vdupq_n_f32(0), 0), 0);
                    v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t57 = vfmaq_laneq_f32(t51, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vsetq_lane_f32(v51, vdupq_n_f32(0), 0), 0);
                    v4f t58 = vfmaq_laneq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vsetq_lane_f32(v46, vdupq_n_f32(0), 0), 0);
                    v4f t59 = vfmaq_laneq_f32(t55, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vsetq_lane_f32(v44, vdupq_n_f32(0), 0), 0);
                    v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t62 = vaddq_f32(t56, t57);
                    v4f t63 = vaddq_f32(t60, t58);
                    v4f t64 = vaddq_f32(t61, t59);
                    At<u64>((void*)t40, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
                    At<u64>((void*)t40, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
                    At<u64>((void*)t40, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
                    At<u64>((void*)t40, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
                    At<u64>((void*)t40, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0);
                    At<u64>((void*)t40, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 1);
                    m13 = v51;
                }
                m25 = m13;
            }
            u64 t65 = (u64)(v20 + l4 * 0x1A8ull);
            u64 t66 = (u64)(t65 + 0x18Cull);
            u32 v61 = (u32)self->mUnk7C;
            f32 m44;
            f32 m45;
            f32 m42;
            f32 m52;
            f32 m46;
            f32 m51;
            u32 m57;
            if (v61 == 0x3u) {
                goto tail0;
            }
            {
                f32 m34;
                f32 m35;
                f32 m32;
                f32 m37;
                f32 m36;
                if (l4 == 0) {
                    goto tail1;
                } else {
                    if (v61 != 0x2u) {
                        goto tail1;
                    } else {
                        goto tail0;
                    }
                }
                tail1:;
                {
                    u64 t67 = (u64)(v20 + l4 * 0x1A8ull);
                    f32 v62 = At<f32>((void*)t67, 0x10C);
                    f32 v63 = At<f32>((void*)t67, 0x11C);
                    f32 v64 = At<f32>((void*)t67, 0x114);
                    f32 v65 = At<f32>((void*)t67, 0x134);
                    At<u64>(loc0, 0xB0) = (u64)__builtin_bit_cast(u32, v63);
                    At<u64>(loc0, 0xB8) = 0x0;
                    At<u64>(loc0, 0xC0) = (u64)__builtin_bit_cast(u32, v62);
                    At<u64>(loc0, 0xC8) = 0x0;
                    f32 v66 = At<f32>((void*)t67, 0x12C);
                    At<u64>(loc0, 0xA0) = (u64)__builtin_bit_cast(u32, v66);
                    At<u64>(loc0, 0xA8) = 0x0;
                    f32 t68 = t19 * -0.0f;
                    f32 t69 = -(t19);
                    f32 v67 = At<f32>((void*)t67, 0x124);
                    m34 = t68;
                    m35 = v64;
                    m32 = t69;
                    m37 = v67;
                    m36 = v65;
                }
                m44 = m34;
                m45 = m35;
                m42 = m32;
                m52 = m37;
                m46 = m36;
                m51 = m25;
                m57 = 0x0;
                goto tail3;
            }
            tail0:;
            {
                u64 t70 = (u64)(v20 + l4 * 0x1A8ull);
                f32 v68 = At<f32>((void*)t70, 0x124);
                f32 v69 = At<f32>((void*)t70, 0x184);
                f32 t71 = v68 - v69;
                f32 m39;
                if (!(t71 <= 5.0f)) {
                    m39 = 0.0f;
                } else {
                    f32 t72 = t71 / l1;
                    f32 v70 = At<f32>(loc0, 0x5C);
                    f32 t73 = v70 - t72;
                    f32 t74 = (t73 >= 0.0f) ? v70 : t72;
                    f32 v71 = At<f32>(loc0, 0x60);
                    f32 t75 = t74 - v71;
                    f32 t76 = (t75 >= 0.0f) ? v71 : t74;
                    m39 = t76;
                }
                f32 v72 = At<f32>((void*)t70, 0x114);
                At<f32>((void*)t66, 0x0) = m39;
                f32 v73 = At<f32>((void*)t70, 0x134);
                u64 t77 = (u64)(t70 + 0x180ull);
                At<f32>((void*)t77, 0x4) = v68;
                At<f32>((void*)t77, 0x0) = v72;
                At<f32>((void*)t77, 0x8) = v73;
                u64 t78 = (u64)(v20 + l4 * 0x1A8ull);
                f32 v74 = At<f32>((void*)t78, 0x110);
                f32 v75 = At<f32>((void*)t78, 0x10C);
                f32 v76 = At<f32>((void*)t78, 0x11C);
                f32 v77 = At<f32>((void*)t78, 0x12C);
                f32 v78 = At<f32>((void*)t78, 0x120);
                u64 t79 = (u64)(t78 + 0x138ull);
                At<f32>((void*)t78, 0x168) = v74;
                f32 v79 = At<f32>((void*)t78, 0x130);
                At<u64>(loc0, 0xB0) = (u64)__builtin_bit_cast(u32, v76);
                At<u64>(loc0, 0xB8) = 0x0;
                At<u64>(loc0, 0xC0) = (u64)__builtin_bit_cast(u32, v75);
                At<u64>(loc0, 0xC8) = 0x0;
                At<f32>((void*)t78, 0x174) = v75;
                At<f32>((void*)t78, 0x178) = v76;
                At<f32>((void*)t78, 0x17C) = v77;
                At<f32>((void*)t78, 0x16C) = v78;
                At<u64>(loc0, 0xA0) = (u64)__builtin_bit_cast(u32, v77);
                At<u64>(loc0, 0xA8) = 0x0;
                At<f32>((void*)t78, 0x170) = v79;
                Fn_memcpy(t79, t10, 0x30);
                m44 = 0.0f;
                m45 = v72;
                m42 = 0.0f;
                m52 = v68;
                m46 = v73;
                m51 = 0.0f;
                m57 = 0x1;
            }
            tail3:;
            u64 v80 = At<u64>(loc0, 0x80);
            f32 t80 = m44 + m45;
            f32 t81 = m42 + m52;
            f32 t82 = m44 + m46;
            At<u64>(locD8, 0x0) = v80;
            u32 v81 = At<u32>(loc0, 0x7C);
            At<f32>(locE4, 0x0) = t80;
            At<f32>(locE4, 0x4) = t81;
            At<f32>(locE4, 0x8) = t82;
            At<u32>(locD8, 0x8) = v81;
            u64 v82 = At<u64>(loc0, 0x88);
            u64 v83 = At<u64>((void*)v82, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x10);
            f32 m68;
            f32 m67;
            f32 m70;
            u64 m73;
            f32 m72;
            if (v84 == 0) {
                m68 = 0.0f;
                m67 = t80;
                m70 = t82;
                m73 = v84;
                m72 = m51;
            } else {
                u64 v85 = At<u64>((void*)v84, 0x0);
                u64 v86 = At<u64>((void*)v85, 0x10);
                u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v86)(v84, t81, t80, t82, JUNK_S(3), m51, JUNK_S(5), JUNK_S(6), JUNK_S(7));
                f32 m63;
                u64 m64;
                if ((((u32)r5 >> 0) & 1) == 0) {
                    m63 = 0.0f;
                    m64 = r5;
                } else {
                    u64 v87 = At<u64>((void*)v83, 0x10);
                    u64 v88 = At<u64>((void*)v87, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x18);
                    u64 r6 = ((u64 (*)(u64))v89)(v87);
                    f32 m60;
                    u64 m61;
                    if ((((u32)r6 >> 0) & 1) == 0) {
                        m60 = 0.0f;
                        m61 = r6;
                    } else {
                        f32 r7 = Fn_7100533E20(v83, (u64)(u64)(locE4 + 0x0), (locD8 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 xj7_0 = JUNK_X(0);
                        m60 = r7;
                        m61 = xj7_0;
                    }
                    m63 = m60;
                    m64 = m61;
                }
                m68 = m63;
                m67 = 0.0f;
                m70 = 0.0f;
                m73 = m64;
                m72 = 0.0f;
            }
            u64 t83 = (u64)(v20 + l4 * 0x1A8ull);
            f32 v90 = At<f32>((void*)t83, 0x8);
            f32 t84 = m0 * v90;
            f32 t85 = m68 - t84;
            f32 m1347;
            f32 m1348;
            f32 m1349;
            f32 m1354;
            f32 m1355;
            if (m57 == 0) {
                u32 v91 = (u32)self->mUnk81;
                f32 t86 = __builtin_fabsf(0.0f - t85);
                At<f32>(loc0, 0x64) = t86;
                f32 m467;
                v4f m473;
                u64 m476;
                if (t85 >= 0.0f) {
                    goto tail4;
                }
                {
                    if (t86 < l3) {
                        goto tail4;
                    }
                    if (v91 != 0) {
                        goto tail4;
                    }
                    f32 v92 = At<f32>((void*)t66, 0x0);
                    f32 m205;
                    f32 m227;
                    v4f m210;
                    v4f m233;
                    u64 m211;
                    u64 m234;
                    if (!(v92 < 0.0f)) {
                        u64 v93 = At<u64>(loc0, 0x20);
                        f32 t87 = -(t85);
                        f32 r8 = Fn_EvaluateCurveRaw(v93, 0x0, t87, m67, m70);
                        u64 xj8_0 = JUNK_X(0);
                        u64 v94 = At<u64>(loc0, 0x38);
                        u32 v95 = (u32)(s8)At<u8>((void*)v94, 0xD2);
                        f32 m103;
                        f32 m101;
                        v4f m107;
                        if (v95 == 0x1u) {
                            u64 v96 = At<u64>(loc0, 0x38);
                            u64 v97 = At<u64>(loc0, 0xC0);
                            u64 v98 = At<u64>(loc0, 0xC8);
                            f32 v99 = At<f32>((void*)v96, 0xC8);
                            f32 v100 = At<f32>((void*)v96, 0xCC);
                            f32 t88 = v99 - r8;
                            f32 t89 = (t88 >= 0.0f) ? v99 : r8;
                            f32 t90 = t89 - v100;
                            f32 t91 = (t90 >= 0.0f) ? v100 : t89;
                            m103 = l1;
                            m101 = t91;
                            m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98)));
                        } else {
                            u64 v101 = At<u64>(loc0, 0xC0);
                            u64 v102 = At<u64>(loc0, 0xC8);
                            f32 m95;
                            f32 m93;
                            v4f m99;
                            if (v95 == 0x2u) {
                                u64 v103 = At<u64>(loc0, 0x38);
                                f32 v104 = At<f32>((void*)v103, 0xC8);
                                f32 v105 = At<f32>((void*)v103, 0xCC);
                                f32 t92 = v105 - v104;
                                f32 m87;
                                f32 m82;
                                f32 m86;
                                v4f m91;
                                if (!(t92 > 0.0f)) {
                                    m82 = v104;
                                    goto tail7;
                                }
                                {
                                    f32 t93 = v105 + 1.1920928955078125e-07f;
                                    if (r8 > t93) {
                                        f32 t94 = r8 - v105;
                                        f32 t95 = t94 / t92;
                                        u32 t96 = (u32)(t95 != t95 ? 0 : t95 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t95 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t95);
                                        u32 t97 = (u32)(t96 + 0x1u);
                                        f32 t98 = (f32)(s32)t97;
                                        f32 t99 = __builtin_elementwise_fma(-(t92), t98, r8);
                                        m82 = t99;
                                        goto tail7;
                                    }
                                    f32 v106 = At<f32>(loc0, 0x58);
                                    f32 t100 = v104 + -1.1920928955078125e-07f;
                                    u64 v107 = At<u64>(loc0, 0xC0);
                                    u64 v108 = At<u64>(loc0, 0xC8);
                                    f32 m79;
                                    if (!(r8 < t100)) {
                                        m79 = r8;
                                    } else {
                                        f32 t101 = r8 - v104;
                                        f32 t102 = t101 / t92;
                                        u32 t103 = (u32)(t102 != t102 ? 0 : t102 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t102 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t102);
                                        u32 t104 = (u32)(((s32)(t103 - 0x0u) < 0) ? -t103 : t103);
                                        u32 t105 = (u32)(t104 + 0x1u);
                                        f32 t106 = (f32)(s32)t105;
                                        f32 t107 = __builtin_elementwise_fma(t92, t106, r8);
                                        m79 = t107;
                                    }
                                    m87 = v106;
                                    m86 = m79;
                                    m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108)));
                                    goto tail8;
                                }
                                tail7:;
                                {
                                    f32 v109 = At<f32>(loc0, 0x58);
                                    u64 v110 = At<u64>(loc0, 0xC0);
                                    u64 v111 = At<u64>(loc0, 0xC8);
                                    m87 = v109;
                                    m86 = m82;
                                    m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111)));
                                }
                                tail8:;
                                m95 = m87;
                                m93 = m86;
                                m99 = m91;
                            } else {
                                m95 = l1;
                                m93 = r8;
                                m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));
                            }
                            m103 = m95;
                            m101 = m93;
                            m107 = m99;
                        }
                        f32 v112 = At<f32>(loc0, 0x30);
                        f32 t108 = __builtin_elementwise_fma(v112, m103, v92);
                        f32 t109 = 0.0f - t108;
                        f32 t110 = (t109 >= 0.0f) ? 0.0f : t108;
                        f32 t111 = t110 - m101;
                        f32 t112 = (t111 >= 0.0f) ? m101 : t110;
                        At<f32>((void*)t66, 0x0) = t112;
                        m205 = m103;
                        m210 = m107;
                        m211 = xj8_0;
                        goto tail6;
                    }
                    {
                        f32 v113 = At<f32>(loc0, 0x1C);
                        u64 t113 = (u64)(v20 + l4 * 0x1A8ull);
                        u64 v114 = At<u64>(loc0, 0xC0);
                        u64 v115 = At<u64>(loc0, 0xC8);
                        f32 t114 = __builtin_elementwise_fma(v113, 5.0f, v92);
                        u32 v116 = (u32)At<u8>((void*)t113, 0x1A4);
                        At<f32>((void*)t66, 0x0) = t114;
                        u32 m109;
                        if (v116 == 0x2u) {
                            u64 t115 = (u64)(v20 + l4 * 0x1A8ull);
                            u32 v117 = (u32)At<u8>((void*)t115, 0x1A5);
                            m109 = v117;
                        } else {
                            m109 = v116;
                        }
                        if (m109 != 0x3u) {
                            m205 = l1;
                            m210 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115)));
                            m211 = m73;
                            goto tail6;
                        }
                        u64 v118 = self->mUnk58;
                        u64 t116 = (u64)(v118 + l4 * 0x1A8ull);
                        u32 v119 = (u32)At<u8>((void*)t116, 0x1A4);
                        f32 m188;
                        v4f m194;
                        u64 m195;
                        if (v119 == 0x4u) {
                            m188 = l1;
                            m194 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115)));
                            m195 = m73;
                        } else {
                            u64 t117 = (u64)(v118 + l4 * 0x1A8ull);
                            u64 t118 = (u64)(t116 + 0x1A4ull);
                            At<u8>((void*)t118, 0x0) = 0x4;
                            At<u8>((void*)t117, 0x1A5) = (u8)v119;
                            At<u32>((void*)t117, 0x1A0) = 0x0;
                            u32 v120 = (u32)self->mUnk82;
                            u32 m110;
                            if (v120 != 0) {
                                m110 = 0x1;
                                goto tail9;
                            }
                            {
                                if (!(v119 > 0x1u)) {
                                    m110 = 0x0;
                                    goto tail9;
                                }
                                goto tail10;
                            }
                            tail9:;
                            {
                                u64 t119 = (u64)(v118 + l4 * 0x1A8ull);
                                At<u8>((void*)t119, 0x1A7) = (u8)m110;
                            }
                            tail10:;
                            u64 t120 = (u64)(v118 + l4 * 0x1A8ull);
                            At<u8>((void*)t120, 0x1A6) = 0x1;
                            At<u32>(loc11C, 0x0) = (u32)l4;
                            f32 m158;
                            if (l4 == 0) {
                                u64 v121 = self->mUnk20;
                                At<u8>(loc11C, 0x38) = 0x1;
                                u32 v122 = self->mUnk18;
                                At<u32>(loc11C, 0x4) = v122;
                                u64 v123 = At<u64>((void*)v121, 0x38);
                                u64 v124 = At<u64>(loc0, 0x0);
                                Fn_memcpy(v124, v123, 0x30);
                                At<u64>(loc11C, 0x3C) = 0x0;
                                At<void*>(loc11C, 0x44) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v125 = self->mUnk10;
                                u64 v126 = (u64)(s32)At<u32>((void*)v125, 0x30);
                                if (!((u32)v126 == 0)) {
                                    u64 v127 = At<u64>((void*)v125, 0x38);
                                    u64 t125 = (u64)(v126 << 6);
                                    u64 l5 = t125;
                                    u64 l6 = v127;
                                    for (;;) {
                                        u32 v128 = At<u32>((void*)l6, 0x0);
                                        if (!(v128 != 0x12CAACAFu)) {
                                            u64 v129 = At<u64>(loc0, 0x10);
                                            Fn_FireConnection(self, v129, l6, (loc11C + 0x3C), (loc11C + 0x4));
                                        }
                                        u64 t126 = (u64)(l5 - 0x40ull);
                                        if (l5 != 0x40ull) {
                                            u64 nl5 = t126;
                                            u64 nl6 = (u64)((u64)l6 + 0x40);
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v130 = At<u64>(loc11C, 0x44);
                                u32 m145;
                                u32 t128 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m145 = t128;
                                if ((s32)m145 <= (s32)0x0u) {
                                    u64 v131 = At<u64>(loc11C, 0x44);
                                    u64 v132 = At<u64>((void*)v131, 0x0);
                                    u64 v133 = At<u64>((void*)v132, 0x8);
                                    ((void (*)(u64))v133)(v131);
                                }
                                f32 v134 = At<f32>(loc0, 0x58);
                                m158 = v134;
                            } else {
                                m158 = l1;
                            }
                            u64 v135 = self->mUnk20;
                            At<u8>(loc11C, 0x38) = 0x1;
                            u32 v136 = self->mUnk18;
                            At<u32>(loc11C, 0x4) = v136;
                            u64 v137 = At<u64>((void*)v135, 0x38);
                            u64 v138 = At<u64>(loc0, 0x0);
                            Floats4f r12 = Fn_memcpy(v138, v137, 0x30);
                            At<u64>(loc11C, 0x3C) = 0x0;
                            At<void*>(loc11C, 0x44) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v139 = At<u64>(loc0, 0x10);
                            u64 r13 = Fn_FireTypedConnectionsDAF90(self, v139, 0xF251EB49, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r12.f0, r12.f1, r12.f2, r12.f3);
                            u64 v140 = At<u64>(loc11C, 0x44);
                            u32 m175;
                            u32 t136 = __atomic_sub_fetch((u32*)((u8*)v140 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m175 = t136;
                            u64 v141 = At<u64>(loc0, 0xC0);
                            u64 v142 = At<u64>(loc0, 0xC8);
                            v4f m180;
                            u64 m181;
                            if ((s32)m175 > (s32)0x0u) {
                                m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142)));
                                m181 = r13;
                            } else {
                                u64 v143 = At<u64>(loc11C, 0x44);
                                u64 v144 = At<u64>((void*)v143, 0x0);
                                u64 v145 = At<u64>((void*)v144, 0x8);
                                u64 r14 = ((u64 (*)(u64))v145)(v143);
                                u64 v146 = At<u64>(loc0, 0xC0);
                                u64 v147 = At<u64>(loc0, 0xC8);
                                m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147)));
                                m181 = r14;
                            }
                            m188 = m158;
                            m194 = m180;
                            m195 = m181;
                        }
                        m227 = m188;
                        m233 = m194;
                        m234 = m195;
                        goto tail11;
                    }
                    tail6:;
                    {
                        u64 v148 = self->mUnk58;
                        u64 t139 = (u64)(v148 + l4 * 0x1A8ull);
                        u32 v149 = (u32)At<u8>((void*)t139, 0x1A4);
                        if (v149 != 0) {
                            u64 t140 = (u64)(v148 + l4 * 0x1A8ull);
                            u64 t141 = (u64)(t139 + 0x1A4ull);
                            At<u8>((void*)t140, 0x1A5) = (u8)v149;
                            At<u8>((void*)t141, 0x0) = 0x0;
                            At<u32>((void*)t140, 0x1A0) = 0x0;
                            u32 v150 = (u32)self->mUnk82;
                            if (v150 != 0) {
                                u64 t142 = (u64)(v148 + l4 * 0x1A8ull);
                                At<u16>((void*)t142, 0x1A6) = 0x101;
                            } else {
                                if (v149 == 0x1u) {
                                    u64 t143 = (u64)(v148 + l4 * 0x1A8ull);
                                    At<u8>((void*)t143, 0x1A7) = 0x0;
                                } else {
                                    if (v149 == 0x3u) {
                                        goto tail12;
                                    }
                                    {
                                        if (!(v149 != 0x4u)) {
                                            goto tail12;
                                        }
                                        goto tail13;
                                    }
                                    tail12:;
                                    {
                                        u64 t144 = (u64)(v148 + l4 * 0x1A8ull);
                                        At<u8>((void*)t144, 0x1A6) = 0x0;
                                    }
                                    tail13:;
                                }
                            }
                        }
                        m227 = m205;
                        m233 = m210;
                        m234 = m211;
                    }
                    tail11:;
                    f32 v151 = At<f32>((void*)t66, 0x0);
                    f32 v152 = At<f32>(loc0, 0x5C);
                    f32 t145 = v152 - v151;
                    f32 t146 = (t145 >= 0.0f) ? v152 : v151;
                    f32 v153 = At<f32>(loc0, 0x60);
                    f32 t147 = t146 - v153;
                    f32 t148 = (t147 >= 0.0f) ? v153 : t146;
                    At<f32>((void*)t66, 0x0) = t148;
                    m467 = m227;
                    m473 = m233;
                    m476 = m234;
                    goto tail14;
                }
                tail4:;
                {
                    u64 t149 = (u64)(v20 + l4 * 0x1A8ull);
                    u32 v154 = (u32)At<u8>((void*)t149, 0x1A4);
                    f32 m448;
                    v4f m454;
                    u64 m457;
                    if ((!(t86 < l3)) ? !(t85 <= 0.0f) : 0) {
                        goto tail15;
                    }
                    {
                        if (v91 != 0) {
                            goto tail15;
                        }
                        u64 v155 = At<u64>(loc0, 0xC0);
                        u64 v156 = At<u64>(loc0, 0xC8);
                        f32 m399;
                        v4f m405;
                        u64 m408;
                        v4f m298;
                        u64 m301;
                        if (v154 == 0x2u) {
                            u64 t150 = (u64)(v20 + l4 * 0x1A8ull);
                            u32 v157 = (u32)At<u8>((void*)t150, 0x1A5);
                            v4f m263;
                            u64 m257;
                            u64 m266;
                            if (v157 != 0x3u) {
                                u64 v158 = self->mUnk58;
                                u64 t151 = (u64)(v158 + l4 * 0x1A8ull);
                                u32 v159 = (u32)At<u8>((void*)t151, 0x1A4);
                                if (v159 != 0x1u) {
                                    u64 t152 = (u64)(v158 + l4 * 0x1A8ull);
                                    u64 t153 = (u64)(t151 + 0x1A4ull);
                                    At<u8>((void*)t153, 0x0) = 0x1;
                                    At<u8>((void*)t152, 0x1A5) = (u8)v159;
                                    At<u32>((void*)t152, 0x1A0) = 0x0;
                                    u32 v160 = (u32)self->mUnk82;
                                    if (v160 != 0) {
                                        u64 t154 = (u64)(v158 + l4 * 0x1A8ull);
                                        At<u16>((void*)t154, 0x1A6) = 0x101;
                                    } else {
                                        if (v159 == 0) {
                                            u64 t155 = (u64)(v158 + l4 * 0x1A8ull);
                                            At<u8>((void*)t155, 0x1A7) = 0x0;
                                        } else {
                                            if (v159 == 0x3u) {
                                                goto tail18;
                                            }
                                            {
                                                if (!(v159 != 0x4u)) {
                                                    goto tail18;
                                                }
                                                goto tail19;
                                            }
                                            tail18:;
                                            {
                                                u64 t156 = (u64)(v158 + l4 * 0x1A8ull);
                                                At<u8>((void*)t156, 0x1A6) = 0x0;
                                            }
                                            tail19:;
                                        }
                                    }
                                }
                                f32 t157 = -(t85);
                                u32 v161 = At<u32>(G_7101826D70, 0);
                                f32 v162 = At<f32>((void*)t66, 0x0);
                                f32 t158 = t157 / l1;
                                f32 t159 = (v161 == 0x0u) ? 2.0f : l2;
                                f32 r15 = Fn_powf(m73, 0.75f, t159);
                                u64 xj15_0 = JUNK_X(0);
                                f32 t160 = l2 - r15;
                                f32 t161 = t158 - v162;
                                f32 t162 = __builtin_elementwise_fma(t161, t160, v162);
                                At<f32>((void*)t66, 0x0) = t162;
                                m257 = xj15_0;
                                goto tail17;
                            } else {
                                goto tail16;
                            }
                            tail17:;
                            {
                                u64 v163 = At<u64>(loc0, 0xC0);
                                u64 v164 = At<u64>(loc0, 0xC8);
                                m263 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v163), vcreate_u64(v164)));
                                m266 = m257;
                            }
                            m298 = m263;
                            m301 = m266;
                        } else {
                            v4f m289;
                            u64 m283;
                            u64 m292;
                            if (v154 == 0x3u) {
                                goto tail16;
                            } else {
                                u64 v165 = self->mUnk58;
                                u64 t163 = (u64)(v165 + l4 * 0x1A8ull);
                                u32 v166 = (u32)At<u8>((void*)t163, 0x1A4);
                                if (v166 != 0x1u) {
                                    u64 t164 = (u64)(v165 + l4 * 0x1A8ull);
                                    u64 t165 = (u64)(t163 + 0x1A4ull);
                                    At<u8>((void*)t165, 0x0) = 0x1;
                                    At<u8>((void*)t164, 0x1A5) = (u8)v166;
                                    At<u32>((void*)t164, 0x1A0) = 0x0;
                                    u32 v167 = (u32)self->mUnk82;
                                    if (v167 != 0) {
                                        u64 t166 = (u64)(v165 + l4 * 0x1A8ull);
                                        At<u16>((void*)t166, 0x1A6) = 0x101;
                                    } else {
                                        if (v166 == 0) {
                                            u64 t167 = (u64)(v165 + l4 * 0x1A8ull);
                                            At<u8>((void*)t167, 0x1A7) = 0x0;
                                        } else {
                                            if (v166 == 0x3u) {
                                                goto tail22;
                                            }
                                            {
                                                if (!(v166 != 0x4u)) {
                                                    goto tail22;
                                                }
                                                goto tail23;
                                            }
                                            tail22:;
                                            {
                                                u64 t168 = (u64)(v165 + l4 * 0x1A8ull);
                                                At<u8>((void*)t168, 0x1A6) = 0x0;
                                            }
                                            tail23:;
                                        }
                                    }
                                }
                                f32 t169 = -(t85);
                                u32 v168 = At<u32>(G_7101826D70, 0);
                                f32 v169 = At<f32>((void*)t66, 0x0);
                                f32 t170 = t169 / l1;
                                f32 t171 = (v168 == 0x0u) ? 2.0f : l2;
                                f32 r16 = Fn_powf(m73, 0.75f, t171);
                                u64 xj16_0 = JUNK_X(0);
                                f32 t172 = l2 - r16;
                                f32 t173 = t170 - v169;
                                f32 t174 = __builtin_elementwise_fma(t173, t172, v169);
                                At<f32>((void*)t66, 0x0) = t174;
                                m283 = xj16_0;
                                goto tail21;
                            }
                            tail21:;
                            {
                                u64 v170 = At<u64>(loc0, 0xC0);
                                u64 v171 = At<u64>(loc0, 0xC8);
                                m289 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171)));
                                m292 = m283;
                            }
                            m298 = m289;
                            m301 = m292;
                        }
                        m399 = l1;
                        m405 = m298;
                        m408 = m301;
                        goto tail25;
                        tail16:;
                        {
                            u64 v172 = self->mUnk58;
                            u64 t175 = (u64)(v172 + l4 * 0x1A8ull);
                            u32 v173 = (u32)At<u8>((void*)t175, 0x1A4);
                            f32 m382;
                            v4f m388;
                            u64 m389;
                            if (v173 == 0x4u) {
                                m382 = l1;
                                m388 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v155), vcreate_u64(v156)));
                                m389 = m73;
                            } else {
                                u64 t176 = (u64)(v172 + l4 * 0x1A8ull);
                                u64 t177 = (u64)(t175 + 0x1A4ull);
                                At<u8>((void*)t177, 0x0) = 0x4;
                                At<u8>((void*)t176, 0x1A5) = (u8)v173;
                                At<u32>((void*)t176, 0x1A0) = 0x0;
                                u32 v174 = (u32)self->mUnk82;
                                u32 m304;
                                if (v174 != 0) {
                                    m304 = 0x1;
                                    goto tail26;
                                }
                                {
                                    if (!(v173 > 0x1u)) {
                                        m304 = 0x0;
                                        goto tail26;
                                    }
                                    goto tail27;
                                }
                                tail26:;
                                {
                                    u64 t178 = (u64)(v172 + l4 * 0x1A8ull);
                                    At<u8>((void*)t178, 0x1A7) = (u8)m304;
                                }
                                tail27:;
                                u64 t179 = (u64)(v172 + l4 * 0x1A8ull);
                                At<u8>((void*)t179, 0x1A6) = 0x1;
                                At<u32>(loc11C, 0x0) = (u32)l4;
                                f32 m352;
                                if (l4 == 0) {
                                    u64 v175 = self->mUnk20;
                                    At<u8>(loc11C, 0x38) = 0x1;
                                    u32 v176 = self->mUnk18;
                                    At<u32>(loc11C, 0x4) = v176;
                                    u64 v177 = At<u64>((void*)v175, 0x38);
                                    u64 v178 = At<u64>(loc0, 0x0);
                                    Fn_memcpy(v178, v177, 0x30);
                                    At<u64>(loc11C, 0x3C) = 0x0;
                                    At<void*>(loc11C, 0x44) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v179 = self->mUnk10;
                                    u64 v180 = (u64)(s32)At<u32>((void*)v179, 0x30);
                                    if (!((u32)v180 == 0)) {
                                        u64 v181 = At<u64>((void*)v179, 0x38);
                                        u64 t184 = (u64)(v180 << 6);
                                        u64 l7 = t184;
                                        u64 l8 = v181;
                                        for (;;) {
                                            u32 v182 = At<u32>((void*)l8, 0x0);
                                            if (!(v182 != 0x12CAACAFu)) {
                                                u64 v183 = At<u64>(loc0, 0x10);
                                                Fn_FireConnection(self, v183, l8, (loc11C + 0x3C), (loc11C + 0x4));
                                            }
                                            u64 t185 = (u64)(l7 - 0x40ull);
                                            if (l7 != 0x40ull) {
                                                u64 nl7 = t185;
                                                u64 nl8 = (u64)((u64)l8 + 0x40);
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v184 = At<u64>(loc11C, 0x44);
                                    u32 m339;
                                    u32 t187 = __atomic_sub_fetch((u32*)((u8*)v184 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m339 = t187;
                                    if ((s32)m339 <= (s32)0x0u) {
                                        u64 v185 = At<u64>(loc11C, 0x44);
                                        u64 v186 = At<u64>((void*)v185, 0x0);
                                        u64 v187 = At<u64>((void*)v186, 0x8);
                                        ((void (*)(u64))v187)(v185);
                                    }
                                    f32 v188 = At<f32>(loc0, 0x58);
                                    m352 = v188;
                                } else {
                                    m352 = l1;
                                }
                                u64 v189 = self->mUnk20;
                                At<u8>(loc11C, 0x38) = 0x1;
                                u32 v190 = self->mUnk18;
                                At<u32>(loc11C, 0x4) = v190;
                                u64 v191 = At<u64>((void*)v189, 0x38);
                                u64 v192 = At<u64>(loc0, 0x0);
                                Floats4f r20 = Fn_memcpy(v192, v191, 0x30);
                                At<u64>(loc11C, 0x3C) = 0x0;
                                At<void*>(loc11C, 0x44) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v193 = At<u64>(loc0, 0x10);
                                u64 r21 = Fn_FireTypedConnectionsDAF90(self, v193, 0xF251EB49, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r20.f0, r20.f1, r20.f2, r20.f3);
                                u64 v194 = At<u64>(loc11C, 0x44);
                                u32 m369;
                                u32 t195 = __atomic_sub_fetch((u32*)((u8*)v194 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m369 = t195;
                                u64 v195 = At<u64>(loc0, 0xC0);
                                u64 v196 = At<u64>(loc0, 0xC8);
                                v4f m374;
                                u64 m375;
                                if ((s32)m369 > (s32)0x0u) {
                                    m374 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196)));
                                    m375 = r21;
                                } else {
                                    u64 v197 = At<u64>(loc11C, 0x44);
                                    u64 v198 = At<u64>((void*)v197, 0x0);
                                    u64 v199 = At<u64>((void*)v198, 0x8);
                                    u64 r22 = ((u64 (*)(u64))v199)(v197);
                                    u64 v200 = At<u64>(loc0, 0xC0);
                                    u64 v201 = At<u64>(loc0, 0xC8);
                                    m374 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201)));
                                    m375 = r22;
                                }
                                m382 = m352;
                                m388 = m374;
                                m389 = m375;
                            }
                            m399 = m382;
                            m405 = m388;
                            m408 = m389;
                        }
                        tail25:;
                        m448 = m399;
                        m454 = m405;
                        m457 = m408;
                        goto tail28;
                    }
                    tail15:;
                    {
                        u64 t198 = (u64)(v20 + l4 * 0x1A8ull);
                        u64 v202 = At<u64>(loc0, 0x28);
                        f32 v203 = At<f32>((void*)t198, 0x1A0);
                        u64 v204 = self->mUnk30;
                        f32 t199 = (v154 == 0x3u) ? v203 : 0.0f;
                        u64 t200 = (u64)((l4 == 0x0ull) ? (u64)((u64)v204 + 0x48) : v202);
                        f32 r23 = Fn_EvaluateCurveRaw(t200, 0x0, t199, 0.0f, m70);
                        u64 xj23_0 = JUNK_X(0);
                        u32 v205 = (u32)(s8)At<u8>((void*)t200, 0x2A);
                        f32 m438;
                        f32 m440;
                        v4f m444;
                        if (v205 == 0x1u) {
                            f32 v206 = At<f32>((void*)t200, 0x20);
                            f32 v207 = At<f32>((void*)t200, 0x24);
                            f32 t201 = v206 - r23;
                            u64 v208 = At<u64>(loc0, 0xC0);
                            u64 v209 = At<u64>(loc0, 0xC8);
                            f32 t202 = (t201 >= 0.0f) ? v206 : r23;
                            f32 t203 = t202 - v207;
                            f32 t204 = (t203 >= 0.0f) ? v207 : t202;
                            m438 = t204;
                            m440 = l1;
                            m444 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v208), vcreate_u64(v209)));
                        } else {
                            u64 v210 = At<u64>(loc0, 0xC0);
                            u64 v211 = At<u64>(loc0, 0xC8);
                            f32 m430;
                            f32 m432;
                            v4f m436;
                            if (v205 == 0x2u) {
                                f32 v212 = At<f32>((void*)t200, 0x20);
                                f32 v213 = At<f32>((void*)t200, 0x24);
                                f32 t205 = v213 - v212;
                                f32 m419;
                                f32 m423;
                                f32 m424;
                                v4f m428;
                                if (!(t205 > 0.0f)) {
                                    m419 = v212;
                                    goto tail29;
                                }
                                {
                                    f32 t206 = v213 + 1.1920928955078125e-07f;
                                    if (r23 > t206) {
                                        f32 t207 = r23 - v213;
                                        f32 t208 = t207 / t205;
                                        u32 t209 = (u32)(t208 != t208 ? 0 : t208 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t208 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t208);
                                        u32 t210 = (u32)(t209 + 0x1u);
                                        f32 t211 = (f32)(s32)t210;
                                        f32 t212 = __builtin_elementwise_fma(-(t205), t211, r23);
                                        m419 = t212;
                                        goto tail29;
                                    }
                                    f32 v214 = At<f32>(loc0, 0x58);
                                    f32 t213 = v212 + -1.1920928955078125e-07f;
                                    u64 v215 = At<u64>(loc0, 0xC0);
                                    u64 v216 = At<u64>(loc0, 0xC8);
                                    f32 m416;
                                    if (!(r23 < t213)) {
                                        m416 = r23;
                                    } else {
                                        f32 t214 = r23 - v212;
                                        f32 t215 = t214 / t205;
                                        u32 t216 = (u32)(t215 != t215 ? 0 : t215 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t215 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t215);
                                        u32 t217 = (u32)(((s32)(t216 - 0x0u) < 0) ? -t216 : t216);
                                        u32 t218 = (u32)(t217 + 0x1u);
                                        f32 t219 = (f32)(s32)t218;
                                        f32 t220 = __builtin_elementwise_fma(t205, t219, r23);
                                        m416 = t220;
                                    }
                                    m423 = m416;
                                    m424 = v214;
                                    m428 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v215), vcreate_u64(v216)));
                                    goto tail30;
                                }
                                tail29:;
                                {
                                    f32 v217 = At<f32>(loc0, 0x58);
                                    u64 v218 = At<u64>(loc0, 0xC0);
                                    u64 v219 = At<u64>(loc0, 0xC8);
                                    m423 = m419;
                                    m424 = v217;
                                    m428 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219)));
                                }
                                tail30:;
                                m430 = m423;
                                m432 = m424;
                                m436 = m428;
                            } else {
                                m430 = r23;
                                m432 = l1;
                                m436 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211)));
                            }
                            m438 = m430;
                            m440 = m432;
                            m444 = m436;
                        }
                        f32 v220 = At<f32>(loc0, 0x34);
                        f32 t221 = -(m438 * v220);
                        f32 v221 = At<f32>((void*)t66, 0x0);
                        f32 t222 = __builtin_elementwise_fma(t221, m440, v221);
                        At<f32>((void*)t66, 0x0) = t222;
                        m448 = m440;
                        m454 = m444;
                        m457 = xj23_0;
                    }
                    tail28:;
                    m467 = m448;
                    m473 = m454;
                    m476 = m457;
                }
                tail14:;
                u32 v222 = (u32)self->mUnk81;
                f32 t223 = __builtin_fabsf(t85);
                At<f32>(loc0, 0x74) = t223;
                At<f32>(loc0, 0x78) = t85;
                f32 m486;
                if (v222 == 0) {
                    f32 v223 = At<f32>((void*)t66, 0x0);
                    f32 t224 = -(t223);
                    f32 t225 = v223 * m467;
                    f32 t226 = t224 - t225;
                    f32 t227 = (t226 >= 0.0f) ? t224 : t225;
                    f32 t228 = t227 - t223;
                    f32 t229 = (t228 >= 0.0f) ? t223 : t227;
                    m486 = t229;
                } else {
                    f32 v224 = At<f32>((void*)t66, 0x0);
                    f32 t230 = v224 * m467;
                    m486 = t230;
                }
                f32 v225 = At<f32>(locE4, 0x0);
                f32 v226 = At<f32>(locE4, 0x4);
                f32 v227 = At<f32>(locE4, 0x8);
                At<f32>(loc0, 0x6C) = v225;
                At<f32>(loc0, 0x70) = v227;
                f32 t231 = vgetq_lane_f32(m473, 0) * vgetq_lane_f32(m473, 0);
                u64 v228 = At<u64>(loc0, 0xA0);
                u64 v229 = At<u64>(loc0, 0xA8);
                u64 v230 = At<u64>(loc0, 0xB0);
                u64 v231 = At<u64>(loc0, 0xB8);
                f32 t232 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v230), __builtin_bit_cast(f32, (u32)v230), t231);
                f32 v232 = At<f32>(locD8, 0x0);
                f32 v233 = At<f32>(locD8, 0x4);
                f32 v234 = At<f32>(locD8, 0x8);
                f32 t233 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v228), __builtin_bit_cast(f32, (u32)v228), t232);
                f32 m488;
                if (!(t233 > 0.0f)) {
                    m488 = 0.0f;
                } else {
                    u64 v235 = At<u64>(loc0, 0x90);
                    u64 v236 = At<u64>(loc0, 0x98);
                    f64 v237 = At<f64>(G_71013BF2E0, 0);
                    v4f t234 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v235), vcreate_u64(v236))), 0);
                    v4f t235 = vcombine_f32(vget_low_f32(vmaxq_f32(t234, vreinterpretq_f32_f64(vsetq_lane_f64(v237, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t236 = vcombine_f32(vrsqrte_f32(vget_low_f32(t235)), vdup_n_f32(0));
                    v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
                    v4f t238 = vcombine_f32(vrsqrts_f32(vget_low_f32(t235), vget_low_f32(t237)), vdup_n_f32(0));
                    v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
                    v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
                    v4f t241 = vcombine_f32(vrsqrts_f32(vget_low_f32(t235), vget_low_f32(t240)), vdup_n_f32(0));
                    v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
                    f32 t243 = t233 * vgetq_lane_f32(t242, 0);
                    m488 = t243;
                }
                f32 t244 = v232 * v232;
                f32 t245 = __builtin_elementwise_fma(v233, v233, t244);
                f32 t246 = __builtin_elementwise_fma(v234, v234, t245);
                f32 m523;
                v4f m531;
                v4f m530;
                v4f m532;
                u64 m533;
                f32 m507;
                v4f m515;
                v4f m514;
                v4f m516;
                u64 m517;
                if ((!(t246 > 0.0f)) || (!(m488 > 1.1920928955078125e-07f))) {
                    m523 = 0.0f;
                    m531 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v228), vcreate_u64(v229)));
                    m530 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v230), vcreate_u64(v231)));
                    m532 = m473;
                    m533 = m476;
                } else {
                    u64 v238 = At<u64>(loc0, 0x90);
                    u64 v239 = At<u64>(loc0, 0x98);
                    f64 v240 = At<f64>(G_71013BF2E0, 0);
                    v4f t247 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))), 0);
                    v4f t248 = vcombine_f32(vget_low_f32(vmaxq_f32(t247, vreinterpretq_f32_f64(vsetq_lane_f64(v240, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t249 = vcombine_f32(vrsqrte_f32(vget_low_f32(t248)), vdup_n_f32(0));
                    v4f t250 = vcombine_f32(vmul_f32(vget_low_f32(t249), vget_low_f32(t249)), vdup_n_f32(0));
                    v4f t251 = vcombine_f32(vrsqrts_f32(vget_low_f32(t248), vget_low_f32(t250)), vdup_n_f32(0));
                    v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(t249), vget_low_f32(t251)), vdup_n_f32(0));
                    v4f t253 = vcombine_f32(vmul_f32(vget_low_f32(t252), vget_low_f32(t252)), vdup_n_f32(0));
                    v4f t254 = vcombine_f32(vrsqrts_f32(vget_low_f32(t248), vget_low_f32(t253)), vdup_n_f32(0));
                    v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t252), vget_low_f32(t254)), vdup_n_f32(0));
                    f32 t256 = t246 * vgetq_lane_f32(t255, 0);
                    f32 m492;
                    v4f m499;
                    v4f m498;
                    v4f m500;
                    u64 m501;
                    if (!(t256 > 1.1920928955078125e-07f)) {
                        m492 = 0.0f;
                        m499 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v228), vcreate_u64(v229)));
                        m498 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v230), vcreate_u64(v231)));
                        m500 = m473;
                        m501 = m476;
                    } else {
                        f32 t257 = __builtin_bit_cast(f32, (u32)v230) * v233;
                        f32 t258 = __builtin_elementwise_fma(vgetq_lane_f32(m473, 0), v232, t257);
                        f32 t259 = m488 * t256;
                        f32 t260 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v228), v234, t258);
                        f32 t261 = t260 / t259;
                        f32 t262 = -1.0f - t261;
                        f32 t263 = (t262 >= 0.0f) ? -1.0f : t261;
                        f32 t264 = t263 + -1.0f;
                        f32 t265 = (t264 >= 0.0f) ? 1.0f : t263;
                        f32 r24 = Fn_acosf(m476, 0x0, 0x0, 0x0, 0x0, t265);
                        u64 xj24_0 = JUNK_X(0);
                        u64 v241 = At<u64>(loc0, 0xB0);
                        u64 v242 = At<u64>(loc0, 0xB8);
                        u64 v243 = At<u64>(loc0, 0xC0);
                        u64 v244 = At<u64>(loc0, 0xC8);
                        u64 v245 = At<u64>(loc0, 0xA0);
                        u64 v246 = At<u64>(loc0, 0xA8);
                        m492 = r24;
                        m499 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v245), vcreate_u64(v246)));
                        m498 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v241), vcreate_u64(v242)));
                        m500 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244)));
                        m501 = xj24_0;
                    }
                    m507 = m492;
                    m515 = m499;
                    m514 = m498;
                    m516 = m500;
                    m517 = m501;
                    m523 = m507;
                    m531 = m515;
                    m530 = m514;
                    m532 = m516;
                    m533 = m517;
                }
                f32 v247 = At<f32>(loc0, 0x48);
                f32 t266 = (m523 > v247) ? v247 : m523;
                f32 t267 = -(v233 * vgetq_lane_f32(m531, 0));
                f32 t268 = __builtin_elementwise_fma(vgetq_lane_f32(m530, 0), v234, t267);
                u32 t269 = __builtin_bit_cast(u32, t268);
                f32 m569;
                v4f m577;
                f32 m579;
                v4f m578;
                v4f m576;
                f32 m568;
                f32 m567;
                if ((u32)(0x7F800000u & (u32)~t269) == 0) {
                    goto tail31;
                }
                {
                    f32 t270 = -(v234 * vgetq_lane_f32(m532, 0));
                    f32 t271 = __builtin_elementwise_fma(vgetq_lane_f32(m531, 0), v232, t270);
                    u32 t272 = __builtin_bit_cast(u32, t271);
                    f32 m545;
                    v4f m553;
                    f32 m555;
                    v4f m554;
                    v4f m552;
                    f32 m544;
                    f32 m543;
                    if ((u32)(0x7F800000u & (u32)~t272) == 0) {
                        goto tail31;
                    }
                    {
                        f32 t273 = -(v232 * vgetq_lane_f32(m530, 0));
                        f32 t274 = __builtin_elementwise_fma(vgetq_lane_f32(m532, 0), v233, t273);
                        u32 t275 = __builtin_bit_cast(u32, t274);
                        if ((u32)(0x7F800000u & (u32)~t275) == 0) {
                            goto tail31;
                        }
                        f32 t276 = t271 * t271;
                        f32 t277 = __builtin_elementwise_fma(t268, t268, t276);
                        f32 v248 = At<f32>(G_71013BE960, 0);
                        f32 t278 = __builtin_elementwise_fma(t274, t274, t277);
                        if (!(t278 >= v248)) {
                            goto tail32;
                        }
                        v4f t279 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t271, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t268, vdupq_n_f32(0), 0), 1);
                        v4f t280 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t274, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        At<u64>(loc0, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(m531), 0);
                        At<u64>(loc0, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(m531), 1);
                        At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(m530), 0);
                        At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(m530), 1);
                        v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t279)), vdup_n_f32(0));
                        v4f t282 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t280), 0), vreinterpretq_u64_f32(t279), 1));
                        v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
                        v4f t284 = vcombine_f32(vget_low_f32(vaddq_f32(t283, t281)), vdup_n_f32(0));
                        v4f t285 = vcombine_f32(vpadd_f32(vget_low_f32(t284), vget_low_f32(t284)), vdup_n_f32(0));
                        At<u64>(loc0, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(m532), 0);
                        At<u64>(loc0, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(m532), 1);
                        v4f t286 = vcombine_f32(vrsqrte_f32(vget_low_f32(t285)), vdup_n_f32(0));
                        v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
                        v4f t288 = vcombine_f32(vrsqrts_f32(vget_low_f32(t285), vget_low_f32(t287)), vdup_n_f32(0));
                        v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t288)), vdup_n_f32(0));
                        v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t289)), vdup_n_f32(0));
                        v4f t291 = vcombine_f32(vrsqrts_f32(vget_low_f32(t285), vget_low_f32(t290)), vdup_n_f32(0));
                        v4f t292 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t291)), vdup_n_f32(0));
                        v4f t293 = vmulxq_laneq_f32(t282, t292, 0);
                        f32 t294 = -(vgetq_lane_f32(m530, 0));
                        f32 t295 = t294 * vgetq_lane_f32(t293, 2);
                        f32 t296 = -(vgetq_lane_f32(m531, 0));
                        f32 t297 = __builtin_elementwise_fma(vgetq_lane_f32(m531, 0), vgetq_lane_f32(t293, 1), t295);
                        f32 t298 = t296 * vgetq_lane_f32(t293, 0);
                        f32 t299 = -(vgetq_lane_f32(m532, 0));
                        f32 t300 = t299 * vgetq_lane_f32(t293, 1);
                        f32 t301 = __builtin_elementwise_fma(vgetq_lane_f32(m530, 0), vgetq_lane_f32(t293, 0), t300);
                        f32 t302 = __builtin_elementwise_fma(vgetq_lane_f32(m532, 0), vgetq_lane_f32(t293, 2), t298);
                        f32 r25 = Fn_cosf(m533, 0x0, 0x0, 0x0, 0x0, t266);
                        u64 v249 = At<u64>(loc0, 0xC0);
                        u64 v250 = At<u64>(loc0, 0xC8);
                        At<f32>(loc0, 0xC0) = v226;
                        At<f32>(loc0, 0x68) = m486;
                        f32 t303 = __builtin_bit_cast(f32, (u32)v249) * r25;
                        u64 v251 = At<u64>(loc0, 0xB0);
                        u64 v252 = At<u64>(loc0, 0xB8);
                        f32 t304 = __builtin_bit_cast(f32, (u32)v251) * r25;
                        u64 v253 = At<u64>(loc0, 0xA0);
                        u64 v254 = At<u64>(loc0, 0xA8);
                        f32 t305 = __builtin_bit_cast(f32, (u32)v253) * r25;
                        f32 r26 = Fn_sinf(t266);
                        f32 t306 = r26 * t297;
                        f32 t307 = r26 * t302;
                        f32 v255 = At<f32>(loc0, 0x68);
                        f32 t308 = r26 * t301;
                        f32 v256 = At<f32>(loc0, 0x74);
                        f32 v257 = At<f32>(loc0, 0x78);
                        f32 t309 = t303 + t306;
                        f32 t310 = t304 + t307;
                        f32 t311 = t305 + t308;
                        f32 v258 = At<f32>(loc0, 0xC0);
                        m545 = v255;
                        m553 = vsetq_lane_f32(t311, vdupq_n_f32(0), 0);
                        m555 = v258;
                        m554 = vsetq_lane_f32(t309, vdupq_n_f32(0), 0);
                        m552 = vsetq_lane_f32(t310, vdupq_n_f32(0), 0);
                        m544 = v256;
                        m543 = v257;
                        goto tail34;
                    }
                    tail32:;
                    {
                        f32 v259 = At<f32>(loc0, 0x74);
                        f32 v260 = At<f32>(loc0, 0x78);
                        m545 = m486;
                        m553 = m531;
                        m555 = v226;
                        m554 = m532;
                        m552 = m530;
                        m544 = v259;
                        m543 = v260;
                    }
                    tail34:;
                    m569 = m545;
                    m577 = m553;
                    m579 = m555;
                    m578 = m554;
                    m576 = m552;
                    m568 = m544;
                    m567 = m543;
                    goto tail35;
                }
                tail31:;
                {
                    f32 v261 = At<f32>(loc0, 0x74);
                    f32 v262 = At<f32>(loc0, 0x78);
                    m569 = m486;
                    m577 = m531;
                    m579 = v226;
                    m578 = m532;
                    m576 = m530;
                    m568 = v261;
                    m567 = v262;
                }
                tail35:;
                f32 t312 = m569 * 0.0f;
                f32 v263 = At<f32>(loc0, 0x6C);
                v4f t313 = vsetq_lane_f32(vgetq_lane_f32(m577, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t314 = m569 + m579;
                u32 v264 = self->mUnk48;
                u64 t315 = (u64)(v20 + l4 * 0x1A8ull);
                u64 t316 = (u64)((u64)v264 & 0x1FFFFull);
                v4f t317 = vsetq_lane_f32(vgetq_lane_f32(m578, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                u64 v265 = At<u64>(loc0, 0x50);
                f32 t318 = t312 + v263;
                u64 t320 = (u64)&((Elem10*)((u8*)v265))[t316];
                u64 v266 = At<u64>((void*)t320, 0x0);
                v4f t321 = vcombine_f32(vmul_f32(vget_low_f32(t313), vget_low_f32(t313)), vdup_n_f32(0));
                v4f t322 = vsetq_lane_f32(vgetq_lane_f32(m576, 0), m578, 1);
                u64 v267 = At<u64>((void*)v266, 0x0);
                v4f t323 = vsetq_lane_f32(vgetq_lane_f32(m576, 0), t317, 1);
                u64 v268 = At<u64>((void*)v267, 0x10);
                v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t322), vget_low_f32(t322)), vdup_n_f32(0));
                v4f t325 = vsetq_lane_f32(vgetq_lane_f32(m577, 0), t323, 2);
                v4f t326 = vcombine_f32(vget_low_f32(vaddq_f32(t321, t324)), vdup_n_f32(0));
                v4f t327 = vcombine_f32(vpadd_f32(vget_low_f32(t326), vget_low_f32(t326)), vdup_n_f32(0));
                v4f t328 = vcombine_f32(vrsqrte_f32(vget_low_f32(t327)), vdup_n_f32(0));
                v4f t329 = vcombine_f32(vmul_f32(vget_low_f32(t328), vget_low_f32(t328)), vdup_n_f32(0));
                v4f t330 = vcombine_f32(vrsqrts_f32(vget_low_f32(t327), vget_low_f32(t329)), vdup_n_f32(0));
                v4f t331 = vcombine_f32(vmul_f32(vget_low_f32(t328), vget_low_f32(t330)), vdup_n_f32(0));
                v4f t332 = vcombine_f32(vmul_f32(vget_low_f32(t331), vget_low_f32(t331)), vdup_n_f32(0));
                v4f t333 = vcombine_f32(vrsqrts_f32(vget_low_f32(t327), vget_low_f32(t332)), vdup_n_f32(0));
                v4f t334 = vcombine_f32(vmul_f32(vget_low_f32(t331), vget_low_f32(t333)), vdup_n_f32(0));
                v4f t335 = vmulxq_laneq_f32(t325, t334, 0);
                At<u64>(loc0, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t335), 0);
                At<u64>(loc0, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t335), 1);
                f32 v269 = At<f32>(loc0, 0x70);
                f32 t336 = t312 + v269;
                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v268)(v266, t312, v269, vgetq_lane_f32(t325, 0), vgetq_lane_f32(t331, 0), vgetq_lane_f32(t332, 0), vgetq_lane_f32(m576, 0), vgetq_lane_f32(m577, 0), vgetq_lane_f32(m578, 0));
                At<f32>((void*)t315, 0x194) = m569;
                At<f32>((void*)t315, 0x180) = t318;
                At<f32>((void*)t315, 0x184) = t314;
                At<f32>((void*)t315, 0x188) = t336;
                u32 v270 = At<u32>(G_7101826D70, 0);
                f32 t337 = (v270 == 0x0u) ? 2.0f : 1.0f;
                f32 r28 = Fn_powf(0x0, 0.75f, t337);
                f32 t338 = 1.0f - r28;
                u64 v271 = At<u64>(loc0, 0xC0);
                u64 v272 = At<u64>(loc0, 0xC8);
                f32 t339 = 1.0f - t338;
                f32 v273 = At<f32>((void*)t315, 0x174);
                f32 t340 = t338 * __builtin_bit_cast(f32, (u32)v271);
                f32 v274 = At<f32>(loc0, 0x4C);
                f32 t341 = __builtin_elementwise_fma(v273, t339, t340);
                u32 t342 = __builtin_bit_cast(u32, t341);
                v4f m598;
                f32 m595;
                f32 m599;
                f32 m593;
                f32 m600;
                if ((u32)(0x7F800000u & (u32)~t342) == 0) {
                    m593 = 0.0f;
                    goto tail36;
                }
                {
                    f32 v275 = At<f32>((void*)t315, 0x178);
                    f32 t343 = t338 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v271), vcreate_u64(v272))), 1);
                    f32 t344 = __builtin_elementwise_fma(v275, t339, t343);
                    u32 t345 = __builtin_bit_cast(u32, t344);
                    if ((u32)(0x7F800000u & (u32)~t345) == 0) {
                        m593 = t343;
                        goto tail36;
                    }
                    f32 v276 = At<f32>((void*)t315, 0x17C);
                    f32 t346 = t338 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v271), vcreate_u64(v272))), 2);
                    f32 t347 = __builtin_elementwise_fma(v276, t339, t346);
                    u32 t348 = __builtin_bit_cast(u32, t347);
                    if ((u32)(0x7F800000u & (u32)~t348) == 0) {
                        m593 = v276;
                        goto tail36;
                    }
                    f32 t349 = t344 * t344;
                    f32 t350 = __builtin_elementwise_fma(t341, t341, t349);
                    f32 v277 = At<f32>(G_71013BE960, 0);
                    f32 t351 = __builtin_elementwise_fma(t347, t347, t350);
                    v4f m589;
                    f32 m586;
                    f32 m590;
                    if (!(t351 >= v277)) {
                        m589 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m586 = 0.0f;
                        m590 = 0.0f;
                    } else {
                        v4f t352 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t344, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t341, vdupq_n_f32(0), 0), 1);
                        f64 t353 = __builtin_bit_cast(f64, (u64)t348);
                        v4f t354 = vcombine_f32(vmul_f32(vget_low_f32(t352), vget_low_f32(t352)), vdup_n_f32(0));
                        v4f t355 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t353, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t352), 1));
                        v4f t356 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t353, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t353, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t357 = vcombine_f32(vget_low_f32(vaddq_f32(t356, t354)), vdup_n_f32(0));
                        v4f t358 = vcombine_f32(vpadd_f32(vget_low_f32(t357), vget_low_f32(t357)), vdup_n_f32(0));
                        v4f t359 = vcombine_f32(vrsqrte_f32(vget_low_f32(t358)), vdup_n_f32(0));
                        v4f t360 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t359)), vdup_n_f32(0));
                        v4f t361 = vcombine_f32(vrsqrts_f32(vget_low_f32(t358), vget_low_f32(t360)), vdup_n_f32(0));
                        v4f t362 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t361)), vdup_n_f32(0));
                        v4f t363 = vcombine_f32(vmul_f32(vget_low_f32(t362), vget_low_f32(t362)), vdup_n_f32(0));
                        v4f t364 = vcombine_f32(vrsqrts_f32(vget_low_f32(t358), vget_low_f32(t363)), vdup_n_f32(0));
                        v4f t365 = vcombine_f32(vmul_f32(vget_low_f32(t362), vget_low_f32(t364)), vdup_n_f32(0));
                        v4f t366 = vmulxq_laneq_f32(t355, t365, 0);
                        f32 t367 = vgetq_lane_f32(t366, 2);
                        f32 t368 = vgetq_lane_f32(t366, 1);
                        m589 = t366;
                        m586 = t368;
                        m590 = t367;
                    }
                    m598 = m589;
                    m595 = m586;
                    m599 = m590;
                    m600 = t350;
                    goto tail38;
                }
                tail36:;
                {
                    m598 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m595 = 0.0f;
                    m599 = 0.0f;
                    m600 = m593;
                }
                tail38:;
                u64 t369 = (u64)(t315 + 0x174ull);
                At<f32>((void*)t369, 0x0) = vgetq_lane_f32(m598, 0);
                u64 t370 = (u64)(v20 + l4 * 0x1A8ull);
                At<f32>((void*)t370, 0x178) = m595;
                At<f32>((void*)t370, 0x17C) = m599;
                At<u32>((void*)t370, 0x68) = 0x0;
                At<u32>((void*)t370, 0x70) = 0x0;
                At<u32>((void*)t370, 0xC0) = 0x0;
                u32 v278 = At<u32>((void*)t370, 0x10);
                if (!(((v278 >> 31) & 1) != 0)) {
                    u64 t371 = (u64)(v20 + l4 * 0x1A8ull);
                    f32 v279 = At<f32>((void*)t371, 0x110);
                    f32 v280 = At<f32>((void*)t371, 0x120);
                    At<f32>((void*)t371, 0x168) = v279;
                    f32 v281 = At<f32>((void*)t371, 0x130);
                    At<f32>((void*)t371, 0x16C) = v280;
                    At<f32>((void*)t371, 0x170) = v281;
                }
                f32 t372 = __builtin_fabsf(m569);
                f32 v282 = At<f32>(G_71013BEEAC, 0);
                f32 t373 = __builtin_fabsf(t372 - m568);
                f32 m1022;
                f32 m1025;
                f32 m1026;
                if (t373 < v282) {
                    goto tail39;
                }
                {
                    if (m567 <= 0.0f) {
                        goto tail39;
                    }
                    f32 v283 = At<f32>(loc0, 0x64);
                    u64 m607;
                    f32 m606;
                    f32 m800;
                    f32 m803;
                    f32 m804;
                    if (v283 < v274) {
                        goto tail39;
                    } else {
                        u64 t374 = (u64)(v20 + l4 * 0x1A8ull);
                        f32 v284 = At<f32>(loc0, 0x58);
                        m607 = t374;
                        m606 = v284;
                        goto tail41;
                    }
                    tail41:;
                    {
                        u32 v285 = (u32)At<u8>((void*)m607, 0x1A4);
                        f32 m787;
                        f32 m788;
                        if (v285 == 0x3u) {
                            m787 = m599;
                            m788 = m600;
                        } else {
                            f32 v286 = At<f32>(loc0, 0x44);
                            u32 m758;
                            f32 m772;
                            f32 m773;
                            if (!(m567 > v286)) {
                                if (!(!(m567 > v274))) {
                                    u64 v287 = self->mUnk58;
                                    u64 t375 = (u64)(v287 + l4 * 0x1A8ull);
                                    u32 v288 = (u32)At<u8>((void*)t375, 0x1A4);
                                    if (v288 != 0x2u) {
                                        u64 t376 = (u64)(v287 + l4 * 0x1A8ull);
                                        u64 t377 = (u64)(t375 + 0x1A4ull);
                                        At<u8>((void*)t377, 0x0) = 0x2;
                                        At<u8>((void*)t376, 0x1A5) = (u8)v288;
                                        At<u32>((void*)t376, 0x1A0) = 0x0;
                                        u32 v289 = (u32)self->mUnk82;
                                        u32 m610;
                                        u64 m609;
                                        u64 m613;
                                        u64 m608;
                                        u64 m612;
                                        if (v289 != 0) {
                                            u64 v290 = At<u64>(loc0, 0x10);
                                            u64 v291 = At<u64>(G_7101822E08, 0);
                                            m610 = 0x1;
                                            m609 = v291;
                                            m608 = v290;
                                            goto tail44;
                                        }
                                        {
                                            u64 v292 = At<u64>(loc0, 0x10);
                                            u64 v293 = At<u64>(G_7101822E08, 0);
                                            if (!(v288 > 0x1u)) {
                                                m610 = 0x0;
                                                m609 = v293;
                                                m608 = v292;
                                                goto tail44;
                                            }
                                            m613 = v293;
                                            m612 = v292;
                                            goto tail45;
                                        }
                                        tail44:;
                                        {
                                            u64 t378 = (u64)(v287 + l4 * 0x1A8ull);
                                            At<u8>((void*)t378, 0x1A7) = (u8)m610;
                                            m613 = m609;
                                            m612 = m608;
                                        }
                                        tail45:;
                                        u64 t379 = (u64)(v287 + l4 * 0x1A8ull);
                                        At<u8>((void*)t379, 0x1A6) = 0x1;
                                        At<u32>(loc11C, 0x0) = (u32)l4;
                                        if (l4 == 0) {
                                            u64 v294 = self->mUnk20;
                                            At<u8>(loc11C, 0x38) = 0x1;
                                            u32 v295 = self->mUnk18;
                                            At<u32>(loc11C, 0x4) = v295;
                                            u64 v296 = At<u64>((void*)v294, 0x38);
                                            u64 v297 = At<u64>(loc0, 0x0);
                                            Fn_memcpy(v297, v296, 0x30);
                                            At<u64>(loc11C, 0x3C) = 0x0;
                                            At<u64>(loc11C, 0x44) = m613;
                                            __atomic_add_fetch((u32*)((u8*)m613 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v298 = self->mUnk10;
                                            u64 v299 = (u64)(s32)At<u32>((void*)v298, 0x30);
                                            if (!((u32)v299 == 0)) {
                                                u64 v300 = At<u64>((void*)v298, 0x38);
                                                u64 t384 = (u64)(v299 << 6);
                                                u64 l9 = t384;
                                                u64 l10 = v300;
                                                for (;;) {
                                                    u32 v301 = At<u32>((void*)l10, 0x0);
                                                    if (!(v301 != 0x36F0DF36u)) {
                                                        Fn_FireConnection(self, m612, l10, (loc11C + 0x3C), (loc11C + 0x4));
                                                    }
                                                    u64 t385 = (u64)(l9 - 0x40ull);
                                                    if (l9 != 0x40ull) {
                                                        u64 nl9 = t385;
                                                        u64 nl10 = (u64)((u64)l10 + 0x40);
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v302 = At<u64>(loc11C, 0x44);
                                            u32 m646;
                                            u32 t387 = __atomic_sub_fetch((u32*)((u8*)v302 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m646 = t387;
                                            if ((s32)m646 <= (s32)0x0u) {
                                                u64 v303 = At<u64>(loc11C, 0x44);
                                                u64 v304 = At<u64>((void*)v303, 0x0);
                                                u64 v305 = At<u64>((void*)v304, 0x8);
                                                ((void (*)(u64))v305)(v303);
                                            }
                                        }
                                        u64 v306 = self->mUnk20;
                                        At<u8>(loc11C, 0x38) = 0x1;
                                        u32 v307 = self->mUnk18;
                                        At<u32>(loc11C, 0x4) = v307;
                                        u64 v308 = At<u64>((void*)v306, 0x38);
                                        u64 v309 = At<u64>(loc0, 0x0);
                                        Floats4f r32 = Fn_memcpy(v309, v308, 0x30);
                                        At<u64>(loc11C, 0x3C) = 0x0;
                                        At<u64>(loc11C, 0x44) = m613;
                                        __atomic_add_fetch((u32*)((u8*)m613 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        Fn_FireTypedConnectionsDAF90(self, m612, 0xE699A8C0, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r32.f0, r32.f1, r32.f2, r32.f3);
                                        u64 v310 = At<u64>(loc11C, 0x44);
                                        u32 m673;
                                        u32 t395 = __atomic_sub_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m673 = t395;
                                        m758 = m673;
                                        goto tail43;
                                    }
                                }
                            } else {
                                u64 v311 = self->mUnk58;
                                u64 t398 = (u64)(v311 + l4 * 0x1A8ull);
                                u32 v312 = (u32)At<u8>((void*)t398, 0x1A4);
                                if (!(v312 == 0x3u)) {
                                    u64 t399 = (u64)(v311 + l4 * 0x1A8ull);
                                    u64 t400 = (u64)(t398 + 0x1A4ull);
                                    At<u8>((void*)t400, 0x0) = 0x3;
                                    At<u8>((void*)t399, 0x1A5) = (u8)v312;
                                    At<u32>((void*)t399, 0x1A0) = 0x0;
                                    u32 v313 = (u32)self->mUnk82;
                                    u32 m679;
                                    u64 m678;
                                    u64 m682;
                                    u64 m677;
                                    u64 m681;
                                    if (v313 != 0) {
                                        u64 v314 = At<u64>(loc0, 0x10);
                                        u64 v315 = At<u64>(G_7101822E08, 0);
                                        m679 = 0x1;
                                        m678 = v315;
                                        m677 = v314;
                                        goto tail46;
                                    }
                                    {
                                        u64 v316 = At<u64>(loc0, 0x10);
                                        u64 v317 = At<u64>(G_7101822E08, 0);
                                        if (!(v312 > 0x1u)) {
                                            m679 = 0x0;
                                            m678 = v317;
                                            m677 = v316;
                                            goto tail46;
                                        }
                                        m682 = v317;
                                        m681 = v316;
                                        goto tail47;
                                    }
                                    tail46:;
                                    {
                                        u64 t401 = (u64)(v311 + l4 * 0x1A8ull);
                                        At<u8>((void*)t401, 0x1A7) = (u8)m679;
                                        m682 = m678;
                                        m681 = m677;
                                    }
                                    tail47:;
                                    u64 t402 = (u64)(v311 + l4 * 0x1A8ull);
                                    At<u8>((void*)t402, 0x1A6) = 0x1;
                                    At<u32>(loc11C, 0x0) = (u32)l4;
                                    if (l4 == 0) {
                                        u64 v318 = self->mUnk20;
                                        At<u8>(loc11C, 0x38) = 0x1;
                                        u32 v319 = self->mUnk18;
                                        At<u32>(loc11C, 0x4) = v319;
                                        u64 v320 = At<u64>((void*)v318, 0x38);
                                        u64 v321 = At<u64>(loc0, 0x0);
                                        Fn_memcpy(v321, v320, 0x30);
                                        At<u64>(loc11C, 0x3C) = 0x0;
                                        At<u64>(loc11C, 0x44) = m682;
                                        __atomic_add_fetch((u32*)((u8*)m682 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v322 = self->mUnk10;
                                        u64 v323 = (u64)(s32)At<u32>((void*)v322, 0x30);
                                        if (!((u32)v323 == 0)) {
                                            u64 v324 = At<u64>((void*)v322, 0x38);
                                            u64 t407 = (u64)(v323 << 6);
                                            u64 l11 = t407;
                                            u64 l12 = v324;
                                            for (;;) {
                                                u32 v325 = At<u32>((void*)l12, 0x0);
                                                if (!(v325 != 0x36F0DF36u)) {
                                                    Fn_FireConnection(self, m681, l12, (loc11C + 0x3C), (loc11C + 0x4));
                                                }
                                                u64 t408 = (u64)(l11 - 0x40ull);
                                                if (l11 != 0x40ull) {
                                                    u64 nl11 = t408;
                                                    u64 nl12 = (u64)((u64)l12 + 0x40);
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v326 = At<u64>(loc11C, 0x44);
                                        u32 m715;
                                        u32 t410 = __atomic_sub_fetch((u32*)((u8*)v326 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m715 = t410;
                                        if ((s32)m715 <= (s32)0x0u) {
                                            u64 v327 = At<u64>(loc11C, 0x44);
                                            u64 v328 = At<u64>((void*)v327, 0x0);
                                            u64 v329 = At<u64>((void*)v328, 0x8);
                                            ((void (*)(u64))v329)(v327);
                                        }
                                    }
                                    u64 v330 = self->mUnk20;
                                    At<u8>(loc11C, 0x38) = 0x1;
                                    u32 v331 = self->mUnk18;
                                    At<u32>(loc11C, 0x4) = v331;
                                    u64 v332 = At<u64>((void*)v330, 0x38);
                                    u64 v333 = At<u64>(loc0, 0x0);
                                    Floats4f r37 = Fn_memcpy(v333, v332, 0x30);
                                    At<u64>(loc11C, 0x3C) = 0x0;
                                    At<u64>(loc11C, 0x44) = m682;
                                    __atomic_add_fetch((u32*)((u8*)m682 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_FireTypedConnectionsDAF90(self, m681, 0xE699A8C0, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r37.f0, r37.f1, r37.f2, r37.f3);
                                    u64 v334 = At<u64>(loc11C, 0x44);
                                    u32 m742;
                                    u32 t418 = __atomic_sub_fetch((u32*)((u8*)v334 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m742 = t418;
                                    m758 = m742;
                                    goto tail43;
                                }
                            }
                            m772 = m599;
                            m773 = m600;
                            goto tail48;
                            tail43:;
                            {
                                if (!((s32)m758 > (s32)0x0u)) {
                                    u64 v335 = At<u64>(loc11C, 0x44);
                                    u64 v336 = At<u64>((void*)v335, 0x0);
                                    u64 v337 = At<u64>((void*)v336, 0x8);
                                    ((void (*)(u64))v337)(v335);
                                }
                                m772 = 0.0f;
                                m773 = 0.0f;
                            }
                            tail48:;
                            m787 = m772;
                            m788 = m773;
                        }
                        m800 = m606;
                        m803 = m787;
                        m804 = m788;
                    }
                    m1022 = m800;
                    m1025 = m803;
                    m1026 = m804;
                    goto tail49;
                }
                tail39:;
                {
                    u32 v338 = (u32)self->mUnk7C;
                    f32 v339 = At<f32>(loc0, 0x58);
                    f32 m1009;
                    f32 m1010;
                    if (v338 != 0x3u) {
                        m1009 = m599;
                        m1010 = m600;
                    } else {
                        u64 t421 = (u64)(v20 + l4 * 0x1A8ull);
                        u32 v340 = (u32)At<u8>((void*)t421, 0x1A4);
                        f32 m994;
                        f32 m995;
                        if (v340 == 0x3u) {
                            m994 = m599;
                            m995 = m600;
                        } else {
                            f32 v341 = At<f32>(loc0, 0x44);
                            u32 m965;
                            f32 m979;
                            f32 m980;
                            if (!(m567 > v341)) {
                                if (!(!(m567 > v274))) {
                                    u64 v342 = self->mUnk58;
                                    u64 t422 = (u64)(v342 + l4 * 0x1A8ull);
                                    u32 v343 = (u32)At<u8>((void*)t422, 0x1A4);
                                    if (v343 != 0x2u) {
                                        u64 t423 = (u64)(v342 + l4 * 0x1A8ull);
                                        u64 t424 = (u64)(t422 + 0x1A4ull);
                                        At<u8>((void*)t424, 0x0) = 0x2;
                                        At<u8>((void*)t423, 0x1A5) = (u8)v343;
                                        At<u32>((void*)t423, 0x1A0) = 0x0;
                                        u32 v344 = (u32)self->mUnk82;
                                        u32 m817;
                                        u64 m816;
                                        u64 m820;
                                        u64 m815;
                                        u64 m819;
                                        if (v344 != 0) {
                                            u64 v345 = At<u64>(loc0, 0x10);
                                            u64 v346 = At<u64>(G_7101822E08, 0);
                                            m817 = 0x1;
                                            m816 = v346;
                                            m815 = v345;
                                            goto tail51;
                                        }
                                        {
                                            u64 v347 = At<u64>(loc0, 0x10);
                                            u64 v348 = At<u64>(G_7101822E08, 0);
                                            if (!(v343 > 0x1u)) {
                                                m817 = 0x0;
                                                m816 = v348;
                                                m815 = v347;
                                                goto tail51;
                                            }
                                            m820 = v348;
                                            m819 = v347;
                                            goto tail52;
                                        }
                                        tail51:;
                                        {
                                            u64 t425 = (u64)(v342 + l4 * 0x1A8ull);
                                            At<u8>((void*)t425, 0x1A7) = (u8)m817;
                                            m820 = m816;
                                            m819 = m815;
                                        }
                                        tail52:;
                                        u64 t426 = (u64)(v342 + l4 * 0x1A8ull);
                                        At<u8>((void*)t426, 0x1A6) = 0x1;
                                        At<u32>(loc11C, 0x0) = (u32)l4;
                                        if (l4 == 0) {
                                            u64 v349 = self->mUnk20;
                                            At<u8>(loc11C, 0x38) = 0x1;
                                            u32 v350 = self->mUnk18;
                                            At<u32>(loc11C, 0x4) = v350;
                                            u64 v351 = At<u64>((void*)v349, 0x38);
                                            u64 v352 = At<u64>(loc0, 0x0);
                                            Fn_memcpy(v352, v351, 0x30);
                                            At<u64>(loc11C, 0x3C) = 0x0;
                                            At<u64>(loc11C, 0x44) = m820;
                                            __atomic_add_fetch((u32*)((u8*)m820 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v353 = self->mUnk10;
                                            u64 v354 = (u64)(s32)At<u32>((void*)v353, 0x30);
                                            if (!((u32)v354 == 0)) {
                                                u64 v355 = At<u64>((void*)v353, 0x38);
                                                u64 t431 = (u64)(v354 << 6);
                                                u64 l13 = t431;
                                                u64 l14 = v355;
                                                for (;;) {
                                                    u32 v356 = At<u32>((void*)l14, 0x0);
                                                    if (!(v356 != 0x36F0DF36u)) {
                                                        Fn_FireConnection(self, m819, l14, (loc11C + 0x3C), (loc11C + 0x4));
                                                    }
                                                    u64 t432 = (u64)(l13 - 0x40ull);
                                                    if (l13 != 0x40ull) {
                                                        u64 nl13 = t432;
                                                        u64 nl14 = (u64)((u64)l14 + 0x40);
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v357 = At<u64>(loc11C, 0x44);
                                            u32 m853;
                                            u32 t434 = __atomic_sub_fetch((u32*)((u8*)v357 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m853 = t434;
                                            if ((s32)m853 <= (s32)0x0u) {
                                                u64 v358 = At<u64>(loc11C, 0x44);
                                                u64 v359 = At<u64>((void*)v358, 0x0);
                                                u64 v360 = At<u64>((void*)v359, 0x8);
                                                ((void (*)(u64))v360)(v358);
                                            }
                                        }
                                        u64 v361 = self->mUnk20;
                                        At<u8>(loc11C, 0x38) = 0x1;
                                        u32 v362 = self->mUnk18;
                                        At<u32>(loc11C, 0x4) = v362;
                                        u64 v363 = At<u64>((void*)v361, 0x38);
                                        u64 v364 = At<u64>(loc0, 0x0);
                                        Floats4f r43 = Fn_memcpy(v364, v363, 0x30);
                                        At<u64>(loc11C, 0x3C) = 0x0;
                                        At<u64>(loc11C, 0x44) = m820;
                                        __atomic_add_fetch((u32*)((u8*)m820 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        Fn_FireTypedConnectionsDAF90(self, m819, 0xE699A8C0, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r43.f0, r43.f1, r43.f2, r43.f3);
                                        u64 v365 = At<u64>(loc11C, 0x44);
                                        u32 m880;
                                        u32 t442 = __atomic_sub_fetch((u32*)((u8*)v365 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m880 = t442;
                                        m965 = m880;
                                        goto tail50;
                                    }
                                }
                            } else {
                                u64 v366 = self->mUnk58;
                                u64 t445 = (u64)(v366 + l4 * 0x1A8ull);
                                u32 v367 = (u32)At<u8>((void*)t445, 0x1A4);
                                if (!(v367 == 0x3u)) {
                                    u64 t446 = (u64)(v366 + l4 * 0x1A8ull);
                                    u64 t447 = (u64)(t445 + 0x1A4ull);
                                    At<u8>((void*)t447, 0x0) = 0x3;
                                    At<u8>((void*)t446, 0x1A5) = (u8)v367;
                                    At<u32>((void*)t446, 0x1A0) = 0x0;
                                    u32 v368 = (u32)self->mUnk82;
                                    u32 m886;
                                    u64 m885;
                                    u64 m889;
                                    u64 m884;
                                    u64 m888;
                                    if (v368 != 0) {
                                        u64 v369 = At<u64>(loc0, 0x10);
                                        u64 v370 = At<u64>(G_7101822E08, 0);
                                        m886 = 0x1;
                                        m885 = v370;
                                        m884 = v369;
                                        goto tail53;
                                    }
                                    {
                                        u64 v371 = At<u64>(loc0, 0x10);
                                        u64 v372 = At<u64>(G_7101822E08, 0);
                                        if (!(v367 > 0x1u)) {
                                            m886 = 0x0;
                                            m885 = v372;
                                            m884 = v371;
                                            goto tail53;
                                        }
                                        m889 = v372;
                                        m888 = v371;
                                        goto tail54;
                                    }
                                    tail53:;
                                    {
                                        u64 t448 = (u64)(v366 + l4 * 0x1A8ull);
                                        At<u8>((void*)t448, 0x1A7) = (u8)m886;
                                        m889 = m885;
                                        m888 = m884;
                                    }
                                    tail54:;
                                    u64 t449 = (u64)(v366 + l4 * 0x1A8ull);
                                    At<u8>((void*)t449, 0x1A6) = 0x1;
                                    At<u32>(loc11C, 0x0) = (u32)l4;
                                    if (l4 == 0) {
                                        u64 v373 = self->mUnk20;
                                        At<u8>(loc11C, 0x38) = 0x1;
                                        u32 v374 = self->mUnk18;
                                        At<u32>(loc11C, 0x4) = v374;
                                        u64 v375 = At<u64>((void*)v373, 0x38);
                                        u64 v376 = At<u64>(loc0, 0x0);
                                        Fn_memcpy(v376, v375, 0x30);
                                        At<u64>(loc11C, 0x3C) = 0x0;
                                        At<u64>(loc11C, 0x44) = m889;
                                        __atomic_add_fetch((u32*)((u8*)m889 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v377 = self->mUnk10;
                                        u64 v378 = (u64)(s32)At<u32>((void*)v377, 0x30);
                                        if (!((u32)v378 == 0)) {
                                            u64 v379 = At<u64>((void*)v377, 0x38);
                                            u64 t454 = (u64)(v378 << 6);
                                            u64 l15 = t454;
                                            u64 l16 = v379;
                                            for (;;) {
                                                u32 v380 = At<u32>((void*)l16, 0x0);
                                                if (!(v380 != 0x36F0DF36u)) {
                                                    Fn_FireConnection(self, m888, l16, (loc11C + 0x3C), (loc11C + 0x4));
                                                }
                                                u64 t455 = (u64)(l15 - 0x40ull);
                                                if (l15 != 0x40ull) {
                                                    u64 nl15 = t455;
                                                    u64 nl16 = (u64)((u64)l16 + 0x40);
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v381 = At<u64>(loc11C, 0x44);
                                        u32 m922;
                                        u32 t457 = __atomic_sub_fetch((u32*)((u8*)v381 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m922 = t457;
                                        if ((s32)m922 <= (s32)0x0u) {
                                            u64 v382 = At<u64>(loc11C, 0x44);
                                            u64 v383 = At<u64>((void*)v382, 0x0);
                                            u64 v384 = At<u64>((void*)v383, 0x8);
                                            ((void (*)(u64))v384)(v382);
                                        }
                                    }
                                    u64 v385 = self->mUnk20;
                                    At<u8>(loc11C, 0x38) = 0x1;
                                    u32 v386 = self->mUnk18;
                                    At<u32>(loc11C, 0x4) = v386;
                                    u64 v387 = At<u64>((void*)v385, 0x38);
                                    u64 v388 = At<u64>(loc0, 0x0);
                                    Floats4f r48 = Fn_memcpy(v388, v387, 0x30);
                                    At<u64>(loc11C, 0x3C) = 0x0;
                                    At<u64>(loc11C, 0x44) = m889;
                                    __atomic_add_fetch((u32*)((u8*)m889 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_FireTypedConnectionsDAF90(self, m888, 0xE699A8C0, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r48.f0, r48.f1, r48.f2, r48.f3);
                                    u64 v389 = At<u64>(loc11C, 0x44);
                                    u32 m949;
                                    u32 t465 = __atomic_sub_fetch((u32*)((u8*)v389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m949 = t465;
                                    m965 = m949;
                                    goto tail50;
                                }
                            }
                            m979 = m599;
                            m980 = m600;
                            goto tail55;
                            tail50:;
                            {
                                if (!((s32)m965 > (s32)0x0u)) {
                                    u64 v390 = At<u64>(loc11C, 0x44);
                                    u64 v391 = At<u64>((void*)v390, 0x0);
                                    u64 v392 = At<u64>((void*)v391, 0x8);
                                    ((void (*)(u64))v392)(v390);
                                }
                                m979 = 0.0f;
                                m980 = 0.0f;
                            }
                            tail55:;
                            m994 = m979;
                            m995 = m980;
                        }
                        m1009 = m994;
                        m1010 = m995;
                    }
                    m1022 = v339;
                    m1025 = m1009;
                    m1026 = m1010;
                }
                tail49:;
                m1347 = m1022;
                m1348 = 1.0f;
                m1349 = v274;
                m1354 = m1025;
                m1355 = m1026;
            } else {
                u64 m1322;
                f32 m1326;
                f32 m1327;
                f32 m1332;
                f32 m1302;
                f32 m1303;
                f32 m1308;
                if (t85 <= -2.0f) {
                    u64 v393 = self->mUnk58;
                    u64 t468 = (u64)(v393 + l4 * 0x1A8ull);
                    u32 v394 = (u32)At<u8>((void*)t468, 0x1A4);
                    if (v394 != 0) {
                        u64 t469 = (u64)(v393 + l4 * 0x1A8ull);
                        u64 t470 = (u64)(t468 + 0x1A4ull);
                        At<u8>((void*)t470, 0x0) = 0x0;
                        At<u8>((void*)t469, 0x1A5) = (u8)v394;
                        At<u32>((void*)t469, 0x1A0) = 0x0;
                        u32 v395 = (u32)self->mUnk82;
                        if (v395 != 0) {
                            u64 t471 = (u64)(v393 + l4 * 0x1A8ull);
                            At<u16>((void*)t471, 0x1A6) = 0x101;
                        } else {
                            if (!(v394 != 0x1u)) {
                                m1322 = v393;
                                goto tail56;
                            }
                            if (v394 == 0x3u) {
                                goto tail57;
                            }
                            {
                                if (!(v394 != 0x4u)) {
                                    goto tail57;
                                }
                                goto tail58;
                            }
                            tail57:;
                            {
                                u64 t472 = (u64)(v393 + l4 * 0x1A8ull);
                                At<u8>((void*)t472, 0x1A6) = 0x0;
                            }
                            tail58:;
                        }
                    }
                    m1302 = l1;
                    m1303 = l3;
                    m1308 = m72;
                } else {
                    u32 m1272;
                    f32 m1262;
                    f32 m1284;
                    f32 m1263;
                    f32 m1285;
                    f32 m1290;
                    if (t85 >= 2.0f) {
                        u64 v396 = self->mUnk58;
                        u64 t473 = (u64)(v396 + l4 * 0x1A8ull);
                        f32 v397 = At<f32>(loc0, 0x44);
                        u64 t474 = (u64)(t473 + 0x1A4ull);
                        u32 v398 = (u32)At<u8>((void*)t473, 0x1A4);
                        if (!(t85 > v397)) {
                            if (!(v398 == 0x2u)) {
                                u64 t475 = (u64)(v396 + l4 * 0x1A8ull);
                                At<u8>((void*)t474, 0x0) = 0x2;
                                At<u8>((void*)t475, 0x1A5) = (u8)v398;
                                At<u32>((void*)t475, 0x1A0) = 0x0;
                                u32 v399 = (u32)self->mUnk82;
                                u32 m1043;
                                if (v399 != 0) {
                                    m1043 = 0x1;
                                    goto tail61;
                                }
                                {
                                    if (!(v398 > 0x1u)) {
                                        m1043 = 0x0;
                                        goto tail61;
                                    }
                                    goto tail62;
                                }
                                tail61:;
                                {
                                    u64 t476 = (u64)(v396 + l4 * 0x1A8ull);
                                    At<u8>((void*)t476, 0x1A7) = (u8)m1043;
                                }
                                tail62:;
                                u64 t477 = (u64)(v396 + l4 * 0x1A8ull);
                                At<u8>((void*)t477, 0x1A6) = 0x1;
                                At<u32>(loc11C, 0x0) = (u32)l4;
                                if (l4 == 0) {
                                    u64 v400 = self->mUnk20;
                                    At<u8>(loc11C, 0x38) = 0x1;
                                    u32 v401 = self->mUnk18;
                                    At<u32>(loc11C, 0x4) = v401;
                                    u64 v402 = At<u64>((void*)v400, 0x38);
                                    u64 v403 = At<u64>(loc0, 0x0);
                                    Fn_memcpy(v403, v402, 0x30);
                                    At<u64>(loc11C, 0x3C) = 0x0;
                                    At<void*>(loc11C, 0x44) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v404 = self->mUnk10;
                                    u64 v405 = (u64)(s32)At<u32>((void*)v404, 0x30);
                                    if (!((u32)v405 == 0)) {
                                        u64 v406 = At<u64>((void*)v404, 0x38);
                                        u64 t482 = (u64)(v405 << 6);
                                        u64 l17 = t482;
                                        u64 l18 = v406;
                                        for (;;) {
                                            u32 v407 = At<u32>((void*)l18, 0x0);
                                            if (!(v407 != 0x36F0DF36u)) {
                                                u64 v408 = At<u64>(loc0, 0x10);
                                                Fn_FireConnection(self, v408, l18, (loc11C + 0x3C), (loc11C + 0x4));
                                            }
                                            u64 t483 = (u64)(l17 - 0x40ull);
                                            if (l17 != 0x40ull) {
                                                u64 nl17 = t483;
                                                u64 nl18 = (u64)((u64)l18 + 0x40);
                                                l17 = nl17;
                                                l18 = nl18;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v409 = At<u64>(loc11C, 0x44);
                                    u32 m1078;
                                    u32 t485 = __atomic_sub_fetch((u32*)((u8*)v409 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1078 = t485;
                                    if ((s32)m1078 <= (s32)0x0u) {
                                        u64 v410 = At<u64>(loc11C, 0x44);
                                        u64 v411 = At<u64>((void*)v410, 0x0);
                                        u64 v412 = At<u64>((void*)v411, 0x8);
                                        ((void (*)(u64))v412)(v410);
                                    }
                                }
                                u64 v413 = self->mUnk20;
                                At<u8>(loc11C, 0x38) = 0x1;
                                u32 v414 = self->mUnk18;
                                At<u32>(loc11C, 0x4) = v414;
                                u64 v415 = At<u64>((void*)v413, 0x38);
                                u64 v416 = At<u64>(loc0, 0x0);
                                Floats4f r54 = Fn_memcpy(v416, v415, 0x30);
                                At<u64>(loc11C, 0x3C) = 0x0;
                                At<void*>(loc11C, 0x44) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v417 = At<u64>(loc0, 0x10);
                                Fn_FireTypedConnectionsDAF90(self, v417, 0xE699A8C0, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r54.f0, r54.f1, r54.f2, r54.f3);
                                u64 v418 = At<u64>(loc11C, 0x44);
                                u32 m1107;
                                u32 t493 = __atomic_sub_fetch((u32*)((u8*)v418 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1107 = t493;
                                m1272 = m1107;
                                m1262 = l1;
                                m1263 = l3;
                                goto tail59;
                            }
                        } else {
                            if (!(v398 == 0x3u)) {
                                u64 t496 = (u64)(v396 + l4 * 0x1A8ull);
                                At<u8>((void*)t474, 0x0) = 0x3;
                                At<u8>((void*)t496, 0x1A5) = (u8)v398;
                                At<u32>((void*)t496, 0x1A0) = 0x0;
                                u32 v419 = (u32)self->mUnk82;
                                u32 m1108;
                                if (v419 != 0) {
                                    m1108 = 0x1;
                                    goto tail63;
                                }
                                {
                                    if (!(v398 > 0x1u)) {
                                        m1108 = 0x0;
                                        goto tail63;
                                    }
                                    goto tail64;
                                }
                                tail63:;
                                {
                                    u64 t497 = (u64)(v396 + l4 * 0x1A8ull);
                                    At<u8>((void*)t497, 0x1A7) = (u8)m1108;
                                }
                                tail64:;
                                u64 t498 = (u64)(v396 + l4 * 0x1A8ull);
                                At<u8>((void*)t498, 0x1A6) = 0x1;
                                At<u32>(loc11C, 0x0) = (u32)l4;
                                if (l4 == 0) {
                                    u64 v420 = self->mUnk20;
                                    At<u8>(loc11C, 0x38) = 0x1;
                                    u32 v421 = self->mUnk18;
                                    At<u32>(loc11C, 0x4) = v421;
                                    u64 v422 = At<u64>((void*)v420, 0x38);
                                    u64 v423 = At<u64>(loc0, 0x0);
                                    Fn_memcpy(v423, v422, 0x30);
                                    At<u64>(loc11C, 0x3C) = 0x0;
                                    At<void*>(loc11C, 0x44) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v424 = self->mUnk10;
                                    u64 v425 = (u64)(s32)At<u32>((void*)v424, 0x30);
                                    if (!((u32)v425 == 0)) {
                                        u64 v426 = At<u64>((void*)v424, 0x38);
                                        u64 t503 = (u64)(v425 << 6);
                                        u64 l19 = t503;
                                        u64 l20 = v426;
                                        for (;;) {
                                            u32 v427 = At<u32>((void*)l20, 0x0);
                                            if (!(v427 != 0x36F0DF36u)) {
                                                u64 v428 = At<u64>(loc0, 0x10);
                                                Fn_FireConnection(self, v428, l20, (loc11C + 0x3C), (loc11C + 0x4));
                                            }
                                            u64 t504 = (u64)(l19 - 0x40ull);
                                            if (l19 != 0x40ull) {
                                                u64 nl19 = t504;
                                                u64 nl20 = (u64)((u64)l20 + 0x40);
                                                l19 = nl19;
                                                l20 = nl20;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v429 = At<u64>(loc11C, 0x44);
                                    u32 m1143;
                                    u32 t506 = __atomic_sub_fetch((u32*)((u8*)v429 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1143 = t506;
                                    if ((s32)m1143 <= (s32)0x0u) {
                                        u64 v430 = At<u64>(loc11C, 0x44);
                                        u64 v431 = At<u64>((void*)v430, 0x0);
                                        u64 v432 = At<u64>((void*)v431, 0x8);
                                        ((void (*)(u64))v432)(v430);
                                    }
                                }
                                u64 v433 = self->mUnk20;
                                At<u8>(loc11C, 0x38) = 0x1;
                                u32 v434 = self->mUnk18;
                                At<u32>(loc11C, 0x4) = v434;
                                u64 v435 = At<u64>((void*)v433, 0x38);
                                u64 v436 = At<u64>(loc0, 0x0);
                                Floats4f r59 = Fn_memcpy(v436, v435, 0x30);
                                At<u64>(loc11C, 0x3C) = 0x0;
                                At<void*>(loc11C, 0x44) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v437 = At<u64>(loc0, 0x10);
                                Fn_FireTypedConnectionsDAF90(self, v437, 0xE699A8C0, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r59.f0, r59.f1, r59.f2, r59.f3);
                                u64 v438 = At<u64>(loc11C, 0x44);
                                u32 m1172;
                                u32 t514 = __atomic_sub_fetch((u32*)((u8*)v438 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1172 = t514;
                                m1272 = m1172;
                                m1262 = l1;
                                m1263 = l3;
                                goto tail59;
                            }
                        }
                    } else {
                        u64 t517 = (u64)(v20 + l4 * 0x1A8ull);
                        u32 v439 = (u32)At<u8>((void*)t517, 0x1A4);
                        u32 m1173;
                        if (v439 == 0x2u) {
                            u64 t518 = (u64)(v20 + l4 * 0x1A8ull);
                            u32 v440 = (u32)At<u8>((void*)t518, 0x1A5);
                            m1173 = v440;
                        } else {
                            m1173 = v439;
                        }
                        if (m1173 == 0x3u) {
                            u64 v441 = self->mUnk58;
                            u64 t519 = (u64)(v441 + l4 * 0x1A8ull);
                            u32 v442 = (u32)At<u8>((void*)t519, 0x1A4);
                            if (!(v442 == 0x4u)) {
                                u64 t520 = (u64)(v441 + l4 * 0x1A8ull);
                                u64 t521 = (u64)(t519 + 0x1A4ull);
                                At<u8>((void*)t521, 0x0) = 0x4;
                                At<u8>((void*)t520, 0x1A5) = (u8)v442;
                                At<u32>((void*)t520, 0x1A0) = 0x0;
                                u32 v443 = (u32)self->mUnk82;
                                u32 m1174;
                                if (v443 != 0) {
                                    m1174 = 0x1;
                                    goto tail65;
                                }
                                {
                                    if (!(v442 > 0x1u)) {
                                        m1174 = 0x0;
                                        goto tail65;
                                    }
                                    goto tail66;
                                }
                                tail65:;
                                {
                                    u64 t522 = (u64)(v441 + l4 * 0x1A8ull);
                                    At<u8>((void*)t522, 0x1A7) = (u8)m1174;
                                }
                                tail66:;
                                u64 t523 = (u64)(v441 + l4 * 0x1A8ull);
                                At<u8>((void*)t523, 0x1A6) = 0x1;
                                At<u32>(loc11C, 0x0) = (u32)l4;
                                f32 m1222;
                                f32 m1223;
                                if (l4 == 0) {
                                    u64 v444 = self->mUnk20;
                                    At<u8>(loc11C, 0x38) = 0x1;
                                    u32 v445 = self->mUnk18;
                                    At<u32>(loc11C, 0x4) = v445;
                                    u64 v446 = At<u64>((void*)v444, 0x38);
                                    u64 v447 = At<u64>(loc0, 0x0);
                                    Fn_memcpy(v447, v446, 0x30);
                                    At<u64>(loc11C, 0x3C) = 0x0;
                                    At<void*>(loc11C, 0x44) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v448 = self->mUnk10;
                                    u64 v449 = (u64)(s32)At<u32>((void*)v448, 0x30);
                                    if (!((u32)v449 == 0)) {
                                        u64 v450 = At<u64>((void*)v448, 0x38);
                                        u64 t528 = (u64)(v449 << 6);
                                        u64 l21 = t528;
                                        u64 l22 = v450;
                                        for (;;) {
                                            u32 v451 = At<u32>((void*)l22, 0x0);
                                            if (!(v451 != 0x12CAACAFu)) {
                                                u64 v452 = At<u64>(loc0, 0x10);
                                                Fn_FireConnection(self, v452, l22, (loc11C + 0x3C), (loc11C + 0x4));
                                            }
                                            u64 t529 = (u64)(l21 - 0x40ull);
                                            if (l21 != 0x40ull) {
                                                u64 nl21 = t529;
                                                u64 nl22 = (u64)((u64)l22 + 0x40);
                                                l21 = nl21;
                                                l22 = nl22;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v453 = At<u64>(loc11C, 0x44);
                                    u32 m1209;
                                    u32 t531 = __atomic_sub_fetch((u32*)((u8*)v453 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1209 = t531;
                                    if ((s32)m1209 <= (s32)0x0u) {
                                        u64 v454 = At<u64>(loc11C, 0x44);
                                        u64 v455 = At<u64>((void*)v454, 0x0);
                                        u64 v456 = At<u64>((void*)v455, 0x8);
                                        ((void (*)(u64))v456)(v454);
                                    }
                                    f32 v457 = At<f32>(loc0, 0x58);
                                    f32 v458 = At<f32>(loc0, 0x4C);
                                    m1222 = v457;
                                    m1223 = v458;
                                } else {
                                    m1222 = l1;
                                    m1223 = l3;
                                }
                                u64 v459 = self->mUnk20;
                                At<u8>(loc11C, 0x38) = 0x1;
                                u32 v460 = self->mUnk18;
                                At<u32>(loc11C, 0x4) = v460;
                                u64 v461 = At<u64>((void*)v459, 0x38);
                                u64 v462 = At<u64>(loc0, 0x0);
                                Floats4f r64 = Fn_memcpy(v462, v461, 0x30);
                                At<u64>(loc11C, 0x3C) = 0x0;
                                At<void*>(loc11C, 0x44) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v463 = At<u64>(loc0, 0x10);
                                Fn_FireTypedConnectionsDAF90(self, v463, 0xF251EB49, (loc11C + 0x0), (loc11C + 0x3C), (loc11C + 0x4), r64.f0, r64.f1, r64.f2, r64.f3);
                                u64 v464 = At<u64>(loc11C, 0x44);
                                u32 m1240;
                                u32 t539 = __atomic_sub_fetch((u32*)((u8*)v464 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1240 = t539;
                                m1272 = m1240;
                                m1262 = m1222;
                                m1263 = m1223;
                                goto tail59;
                            }
                        } else {
                            u64 v465 = self->mUnk58;
                            u64 t542 = (u64)(v465 + l4 * 0x1A8ull);
                            u32 v466 = (u32)At<u8>((void*)t542, 0x1A4);
                            if (!(v466 == 0x1u)) {
                                u64 t543 = (u64)(v465 + l4 * 0x1A8ull);
                                u64 t544 = (u64)(t542 + 0x1A4ull);
                                At<u8>((void*)t544, 0x0) = 0x1;
                                At<u8>((void*)t543, 0x1A5) = (u8)v466;
                                At<u32>((void*)t543, 0x1A0) = 0x0;
                                u32 v467 = (u32)self->mUnk82;
                                if (v467 != 0) {
                                    u64 t545 = (u64)(v465 + l4 * 0x1A8ull);
                                    At<u16>((void*)t545, 0x1A6) = 0x101;
                                } else {
                                    if (v466 == 0) {
                                        m1322 = v465;
                                        goto tail56;
                                    }
                                    if (v466 == 0x3u) {
                                        goto tail67;
                                    }
                                    {
                                        if (!(v466 != 0x4u)) {
                                            goto tail67;
                                        }
                                        goto tail68;
                                    }
                                    tail67:;
                                    {
                                        u64 t546 = (u64)(v465 + l4 * 0x1A8ull);
                                        At<u8>((void*)t546, 0x1A6) = 0x0;
                                    }
                                    tail68:;
                                }
                            }
                        }
                    }
                    m1284 = l1;
                    m1285 = l3;
                    m1290 = m72;
                    goto tail69;
                    tail59:;
                    {
                        if (!((s32)m1272 > (s32)0x0u)) {
                            u64 v468 = At<u64>(loc11C, 0x44);
                            u64 v469 = At<u64>((void*)v468, 0x0);
                            u64 v470 = At<u64>((void*)v469, 0x8);
                            ((void (*)(u64))v470)(v468);
                        }
                        m1284 = m1262;
                        m1285 = m1263;
                        m1290 = 0.0f;
                    }
                    tail69:;
                    m1302 = m1284;
                    m1303 = m1285;
                    m1308 = m1290;
                }
                m1326 = m1302;
                m1327 = m1303;
                m1332 = m1308;
                goto tail70;
                tail56:;
                {
                    u64 t547 = (u64)(m1322 + l4 * 0x1A8ull);
                    At<u8>((void*)t547, 0x1A7) = 0x0;
                    m1326 = l1;
                    m1327 = l3;
                    m1332 = m72;
                }
                tail70:;
                u64 t548 = (u64)(v20 + l4 * 0x1A8ull);
                At<u32>((void*)t548, 0x1A0) = 0x42C80000;
                m1347 = m1326;
                m1348 = l2;
                m1349 = m1327;
                m1354 = m1332;
                m1355 = 0.0f;
            }
            u64 v471 = (u64)(s32)self->mUnk50;
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v471) {
                f32 nl1 = m1347;
                f32 nl2 = m1348;
                f32 nl3 = m1349;
                u64 nl4 = (u64)((u64)l4 + 0x1);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m1381 = m1354;
                m1382 = m1355;
                m1374 = m1347;
                m1375 = m1348;
                break;
            }
        }
        m1408 = m1381;
        m1409 = m1382;
        m1401 = m1374;
        m1402 = m1375;
    }
    u32 v472 = (u32)self->mUnk7C;
    u64 v473 = self->mUnk58;
    u64 m2080;
    u64 m2082;
    f32 m2073;
    u64 m2175;
    if (!(v472 != 0x3u)) {
        u64 v627 = At<u64>(loc0, 0x10);
        m2080 = v473;
        m2082 = v627;
        m2073 = m1409;
        goto tail71;
    }
    {
        f32 v474 = At<f32>((void*)v473, 0x19C);
        f32 t549 = v474 * 0.0f;
        f32 v475 = At<f32>((void*)v473, 0x184);
        f32 t550 = v474 + v475;
        f32 v476 = At<f32>((void*)v473, 0x180);
        f32 v477 = At<f32>((void*)v473, 0x188);
        u64 v478 = At<u64>(loc0, 0x10);
        At<f32>((void*)v473, 0x184) = t550;
        At<f32>((void*)v473, 0x154) = t550;
        f32 v479 = At<f32>((void*)v473, 0x174);
        f32 t551 = t549 + v476;
        f32 t552 = t549 + v477;
        At<f32>((void*)v473, 0x13C) = v479;
        f32 v480 = At<f32>((void*)v473, 0x178);
        At<f32>((void*)v473, 0x180) = t551;
        At<f32>((void*)v473, 0x188) = t552;
        At<f32>((void*)v473, 0x144) = t551;
        At<f32>((void*)v473, 0x164) = t552;
        At<f32>((void*)v473, 0x14C) = v480;
        f32 v481 = At<f32>((void*)v473, 0x17C);
        At<f32>((void*)v473, 0x15C) = v481;
        u64 v482 = At<u64>((void*)v478, 0x6F02B0);
        u64 v483 = At<u64>((void*)v482, 0x10);
        f32 m1442;
        f32 m1435;
        f32 m1437;
        f32 m1439;
        f32 m1440;
        f32 m1441;
        if (v483 == 0) {
            m1442 = 0.0f;
            m1435 = t552;
            m1437 = t551;
            m1439 = v477;
            m1440 = m1408;
            m1441 = m1409;
        } else {
            u64 v484 = At<u64>((void*)v483, 0x0);
            u64 v485 = At<u64>((void*)v484, 0x10);
            u64 r67 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v485)(v483, v481, t552, t551, v477, m1408, m1409, JUNK_S(6), JUNK_S(7));
            f32 m1431;
            if ((((u32)r67 >> 0) & 1) == 0) {
                m1431 = 0.0f;
            } else {
                u64 v486 = At<u64>((void*)v482, 0x10);
                u64 v487 = At<u64>((void*)v486, 0x0);
                u64 v488 = At<u64>((void*)v487, 0x18);
                u64 r68 = ((u64 (*)(u64))v488)(v486);
                f32 m1428;
                if ((((u32)r68 >> 0) & 1) == 0) {
                    m1428 = 0.0f;
                } else {
                    f32 r69 = Fn_7100533E20(v482, (u64)((u64)v473 + 0x180), (loc11C + 0x4), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    m1428 = r69;
                }
                m1431 = m1428;
            }
            m1442 = m1431;
            m1435 = 0.0f;
            m1437 = 0.0f;
            m1439 = 0.0f;
            m1440 = 0.0f;
            m1441 = 0.0f;
        }
        At<f32>((void*)v473, 0x190) = m1442;
        u32 v489 = (u32)self->mUnk7C;
        if (v489 != 0x1u) {
            u64 v490 = self->mUnk58;
            m2080 = v490;
            m2082 = v478;
            m2073 = m1441;
            goto tail71;
        }
        Pair2 p70 = Fn_71006DAC58(self, v478, 0x0, 0x0, 0x0, m1401, m1435, m1437, m1439, m1440, m1441);
        u64 r70 = p70.x;
        u64 y70 = p70.y;
        u64 v491 = self->mUnk30;
        f32 v492 = At<f32>(G_71013BEEAC, 0);
        u32 v493 = self->mUnk50;
        f32 v494 = At<f32>((void*)v491, 0x144);
        f32 t553 = __builtin_fabsf(v494);
        f32 m1569;
        u64 m1573;
        u64 m1586;
        u64 m1583;
        u64 m1829;
        f32 m1804;
        u64 m1815;
        u64 m1574;
        u64 m1816;
        f32 m1803;
        u32 m1567;
        u64 m1553;
        u64 m1554;
        if (!(t553 < v492)) {
            u32 m1547;
            u64 m1533;
            u64 m1534;
            if ((s32)v493 < (s32)0x2u) {
                m1547 = v493;
                m1533 = r70;
                m1534 = y70;
            } else {
                At<void*>(loc0, 0xC0) = (u8*)v478 + 0x6F02B0;
                u32 m1501;
                f32 m1493;
                u64 m1494;
                u64 m1495;
                f32 l23 = t553;
                u64 l24 = 0x1;
                u64 l25 = 0x3;
                u64 l26 = 0x0;
                u64 l27 = 0x350;
                u64 l28 = v491;
                for (;;) {
                    u64 v495 = self->mUnk58;
                    u64 t554 = (u64)(v495 + l24 * 0x1A8ull);
                    u32 v496 = At<u32>((void*)t554, 0x10);
                    u32 m1491;
                    f32 m1485;
                    u64 m1492;
                    u64 m1486;
                    u64 m1487;
                    if (((v496 >> 31) & 1) != 0) {
                        f32 m1450;
                        u64 m1451;
                        u64 m1452;
                        f32 l29 = l23;
                        u64 l30 = l26;
                        u64 l31 = l28;
                        for (;;) {
                            if ((s64)(u64)((u64)l30 + 0x1) < (s64)0x1ull) {
                                m1450 = l29;
                                m1451 = 0x0;
                                m1452 = 0x0;
                                break;
                            } else {
                                u64 v497 = self->mUnk58;
                                u64 t555 = (u64)(l30 & 0xFFFFFFFFull);
                                u64 t556 = (u64)(v497 + (u64)(u64)(u32)(u32)t555 * (u64)(u64)(u32)0x1A8u);
                                Pair2 p71 = Fn_InitB1CF50(t554, t556, (u8*)v491 + 0xD8, (u64)(u32)l24, (u64)(u32)l30, l29);
                                u64 r71 = p71.x;
                                u64 y71 = p71.y;
                                if ((((u32)r71 >> 0) & 1) != 0) {
                                    l30 = (u64)((u64)l30 - 0x1);
                                    continue;
                                } else {
                                    m1450 = 0.0f;
                                    m1451 = r71;
                                    m1452 = y71;
                                    break;
                                }
                            }
                        }
                        u32 v498 = self->mUnk50;
                        u64 t557 = (u64)(s32)v498;
                        u64 t558 = (u64)(t557 - 0x1ull);
                        u32 m1483;
                        f32 m1477;
                        u64 m1484;
                        u64 m1478;
                        u64 m1479;
                        u32 m1475;
                        f32 m1469;
                        u64 m1476;
                        u64 m1470;
                        u64 m1471;
                        if (((s64)l24 >= (s64)t558) || ((s64)(u64)((u64)l24 + 0x1) >= (s64)t557)) {
                            m1483 = v498;
                            m1477 = m1450;
                            m1484 = t557;
                            m1478 = m1451;
                            m1479 = m1452;
                        } else {
                            u64 v499 = self->mUnk58;
                            u64 t559 = (u64)(v499 + (u64)((u64)l24 + 0x1) * 0x1A8ull);
                            u32 v500 = At<u32>((void*)t559, 0x10);
                            u32 m1467;
                            f32 m1461;
                            u64 m1468;
                            u64 m1462;
                            u64 m1463;
                            if (((v500 >> 31) & 1) == 0) {
                                m1467 = v498;
                                m1461 = m1450;
                                m1468 = (u64)v500;
                                m1462 = m1451;
                                m1463 = m1452;
                            } else {
                                u32 m1460;
                                u64 m1456;
                                u64 m1457;
                                f32 l32 = m1450;
                                u64 l33 = m1451;
                                u64 l34 = l27;
                                u64 l35 = (u64)(u32)l25;
                                for (;;) {
                                    u64 v501 = self->mUnk58;
                                    u32 t560 = (u32)((u32)l35 - 0x1u);
                                    u64 t561 = (u64)(v501 + l34);
                                    Pair2 p72 = Fn_InitB1CF50(t554, t561, (u8*)v491 + 0xD8, (u64)(u32)l24, (u64)t560, l32);
                                    u64 r72 = p72.x;
                                    u64 y72 = p72.y;
                                    u32 v502 = self->mUnk50;
                                    if ((((u32)r72 >> 0) & 1) == 0) {
                                        m1460 = v502;
                                        m1456 = r72;
                                        m1457 = y72;
                                        break;
                                    } else {
                                        u32 t562 = (u32)((u32)l35 + 0x1u);
                                        if ((s32)v502 > (s32)(u32)l35) {
                                            u64 nl33 = r72;
                                            u64 nl34 = (u64)((u64)l34 + 0x1A8);
                                            u64 nl35 = (u64)t562;
                                            l33 = nl33;
                                            l34 = nl34;
                                            l35 = nl35;
                                            continue;
                                        } else {
                                            m1460 = v502;
                                            m1456 = r72;
                                            m1457 = y72;
                                            break;
                                        }
                                    }
                                }
                                m1467 = m1460;
                                m1461 = 0.0f;
                                m1468 = 0x0;
                                m1462 = m1456;
                                m1463 = m1457;
                            }
                            m1475 = m1467;
                            m1469 = m1461;
                            m1476 = m1468;
                            m1470 = m1462;
                            m1471 = m1463;
                            m1483 = m1475;
                            m1477 = m1469;
                            m1484 = m1476;
                            m1478 = m1470;
                            m1479 = m1471;
                        }
                        m1491 = m1483;
                        m1485 = m1477;
                        m1492 = m1484;
                        m1486 = m1478;
                        m1487 = m1479;
                    } else {
                        u64 t563 = (u64)(v495 + (u64)(u64)(u32)v496 * (u64)(u64)(u32)0x1A8u);
                        Pair2 p73 = Fn_InitB1CF50(t554, t563, (u8*)v491 + 0xD8, (u64)(u32)l24, (u64)v496, l23);
                        u64 r73 = p73.x;
                        u64 y73 = p73.y;
                        u32 v503 = self->mUnk50;
                        m1491 = v503;
                        m1485 = 0.0f;
                        m1492 = 0x0;
                        m1486 = r73;
                        m1487 = y73;
                    }
                    u32 t564 = (u32)((u32)l25 + 0x1u);
                    if ((s64)(u64)((u64)l24 + 0x1) < (s64)(u64)(s32)m1491) {
                        f32 nl23 = m1485;
                        u64 nl24 = (u64)((u64)l24 + 0x1);
                        u64 nl25 = (u64)t564;
                        u64 nl26 = (u64)((u64)l26 + 0x1);
                        u64 nl27 = (u64)((u64)l27 + 0x1A8);
                        u64 nl28 = m1492;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        l27 = nl27;
                        l28 = nl28;
                        continue;
                    } else {
                        m1501 = m1491;
                        m1493 = m1485;
                        m1494 = m1486;
                        m1495 = m1487;
                        break;
                    }
                }
                u64 v504 = At<u64>(loc0, 0x10);
                u64 v505 = At<u64>(loc0, 0xC0);
                u32 m1527;
                if ((s32)m1501 < (s32)0x2u) {
                    m1527 = m1501;
                } else {
                    u64 m1516;
                    f32 m1513;
                    f32 l36 = m1493;
                    u64 l37 = 0x1;
                    for (;;) {
                        u64 v506 = self->mUnk58;
                        u64 t565 = (u64)(v506 + l37 * 0x1A8ull);
                        u64 v507 = (u64)(s32)At<u32>((void*)t565, 0x68);
                        f32 m1507;
                        if ((u32)v507 == 0) {
                            m1507 = 0.0f;
                        } else {
                            u64 v508 = At<u64>((void*)t565, 0xD0);
                            u64 t566 = (u64)(v507 + (v507 << 1));
                            u64 t567 = (u64)(t566 << 2);
                            f32 m1503;
                            f32 l38 = 0.0f;
                            u64 l39 = t567;
                            u64 l40 = (u64)((u64)v508 + 0x8);
                            for (;;) {
                                f32 v509 = At<f32>((void*)l40, -0x4);
                                f32 v510 = At<f32>((void*)l40, 0x0);
                                u64 t568 = (u64)(l39 - 0xCull);
                                f32 t569 = __builtin_elementwise_fma(v509, v510, l38);
                                if (l39 != 0xCull) {
                                    f32 nl38 = t569;
                                    u64 nl39 = t568;
                                    u64 nl40 = (u64)((u64)l40 + 0xC);
                                    l38 = nl38;
                                    l39 = nl39;
                                    l40 = nl40;
                                    continue;
                                } else {
                                    m1503 = t569;
                                    break;
                                }
                            }
                            m1507 = m1503;
                        }
                        u64 t570 = (u64)(v506 + l37 * 0x1A8ull);
                        f32 v511 = At<f32>((void*)t570, 0x184);
                        f32 t571 = __builtin_elementwise_fma(m1507, v494, v511);
                        At<f32>((void*)t570, 0x184) = t571;
                        u64 v512 = (u64)(s32)self->mUnk50;
                        if ((s64)(u64)((u64)l37 + 0x1) < (s64)v512) {
                            f32 nl36 = t571;
                            u64 nl37 = (u64)((u64)l37 + 0x1);
                            l36 = nl36;
                            l37 = nl37;
                            continue;
                        } else {
                            m1516 = v512;
                            m1513 = t571;
                            break;
                        }
                    }
                    if ((s32)(u32)m1516 > (s32)0x1u) {
                        m1569 = m1513;
                        m1573 = m1494;
                        m1586 = v505;
                        m1583 = v504;
                        m1574 = m1495;
                        goto tail72;
                    }
                    m1527 = (u32)m1516;
                }
                m1547 = m1527;
                m1533 = m1494;
                m1534 = m1495;
            }
            m1567 = m1547;
            m1553 = m1533;
            m1554 = m1534;
        } else {
            if (!((s32)v493 < (s32)0x2u)) {
                m1569 = t553;
                m1573 = r70;
                m1586 = (u64)((u64)v478 + 0x6F02B0);
                m1583 = v478;
                m1574 = y70;
                goto tail72;
            }
            m1567 = v493;
            m1553 = r70;
            m1554 = y70;
        }
        m1829 = (u64)m1567;
        m1804 = m1402;
        m1815 = m1553;
        m1816 = m1554;
        m1803 = m1401;
        goto tail73;
        tail72:;
        {
            u64 m1598;
            f32 l41 = m1569;
            u64 l42 = 0x0;
            u64 l43 = 0x1;
            for (;;) {
                u64 v513 = self->mUnk58;
                u64 t572 = (u64)(v513 + l42);
                f32 v514 = At<f32>((void*)t572, 0x328);
                f32 v515 = At<f32>((void*)t572, 0x320);
                f32 v516 = At<f32>((void*)t572, 0x324);
                f32 v517 = At<f32>((void*)t572, 0x314);
                f32 v518 = At<f32>((void*)t572, 0x318);
                At<f32>((void*)t572, 0x2EC) = v514;
                f32 v519 = At<f32>((void*)t572, 0x32C);
                f32 t573 = -(v517 * v516);
                f32 t574 = __builtin_elementwise_fma(v515, v518, t573);
                f32 v520 = At<f32>((void*)t572, 0x310);
                f32 t575 = -(v520 * v515);
                At<f32>((void*)t572, 0x2E8) = v520;
                At<f32>((void*)t572, 0x2F8) = v517;
                At<f32>((void*)t572, 0x308) = v518;
                At<f32>((void*)t572, 0x2F4) = v515;
                At<f32>((void*)t572, 0x304) = v516;
                At<f32>((void*)t572, 0x2FC) = v519;
                f32 v521 = At<f32>((void*)t572, 0x330);
                At<f32>((void*)t572, 0x2E0) = t574;
                At<f32>((void*)t572, 0x30C) = v521;
                f32 v522 = At<f32>((void*)t572, 0x31C);
                f32 t576 = -(v518 * v522);
                f32 t577 = __builtin_elementwise_fma(v516, v520, t576);
                f32 t578 = __builtin_elementwise_fma(v522, v517, t575);
                At<f32>((void*)t572, 0x2E4) = v522;
                At<f32>((void*)t572, 0x2F0) = t577;
                At<f32>((void*)t572, 0x300) = t578;
                u64 v523 = (u64)(s32)self->mUnk50;
                if ((s64)(u64)((u64)l43 + 0x1) < (s64)v523) {
                    f32 nl41 = v522;
                    u64 nl42 = (u64)((u64)l42 + 0x1A8);
                    u64 nl43 = (u64)((u64)l43 + 0x1);
                    l41 = nl41;
                    l42 = nl42;
                    l43 = nl43;
                    continue;
                } else {
                    m1598 = v523;
                    break;
                }
            }
            u64 m1796;
            f32 m1773;
            u64 m1784;
            u64 m1785;
            f32 m1772;
            if ((s32)(u32)m1598 < (s32)0x2u) {
                m1796 = (u64)(u32)m1598;
                m1773 = m1402;
                m1784 = m1573;
                m1785 = m1574;
                m1772 = m1401;
            } else {
                f32 v524 = At<f32>(G_71013BE478, 0);
                f32 t579 = m1401 * v524;
                At<f32>(loc0, 0xC0) = t579;
                u64 m1766;
                u64 m1762;
                u64 m1763;
                f32 m1756;
                f32 l44 = t579;
                v4f l45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                v4f l46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
                f32 l47 = m1401;
                f32 l48 = m1402;
                v4f l49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                u64 l50 = m1573;
                u64 l51 = 0x1;
                u64 l52 = 0x0;
                for (;;) {
                    u64 v525 = self->mUnk58;
                    u64 t580 = (u64)(v525 + l52);
                    u32 v526 = At<u32>((void*)t580, 0x1B8);
                    v4f m1708;
                    v4f m1714;
                    u64 m1721;
                    f32 m1711;
                    v4f m1710;
                    if (((v526 >> 31) & 1) == 0) {
                        m1708 = l45;
                        m1714 = l49;
                        m1721 = 0x0;
                        m1711 = l47;
                        m1710 = l46;
                    } else {
                        f32 v527 = At<f32>((void*)t580, 0x180);
                        f32 v528 = At<f32>((void*)t580, 0x328);
                        f32 t581 = v527 - v528;
                        u32 t582 = __builtin_bit_cast(u32, t581);
                        f32 m1612;
                        f32 m1617;
                        f32 m1613;
                        if ((u32)(0x7F800000u & (u32)~t582) == 0) {
                            goto tail74;
                        }
                        {
                            f32 v529 = At<f32>((void*)t580, 0x184);
                            f32 v530 = At<f32>((void*)t580, 0x32C);
                            f32 t583 = v529 - v530;
                            u32 t584 = __builtin_bit_cast(u32, t583);
                            if ((u32)(0x7F800000u & (u32)~t584) == 0) {
                                goto tail74;
                            }
                            f32 v531 = At<f32>((void*)t580, 0x188);
                            f32 v532 = At<f32>((void*)t580, 0x330);
                            f32 t585 = v531 - v532;
                            u32 t586 = __builtin_bit_cast(u32, t585);
                            f32 m1601;
                            f32 m1606;
                            f32 m1602;
                            if ((u32)(0x7F800000u & (u32)~t586) == 0) {
                                m1601 = 0.0f;
                                m1606 = 0.0f;
                                m1602 = 0.0f;
                            } else {
                                f32 t587 = t583 * t583;
                                f32 t588 = __builtin_elementwise_fma(t581, t581, t587);
                                v4f t589 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t583, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t581, vdupq_n_f32(0), 0), 1);
                                f64 t590 = __builtin_bit_cast(f64, (u64)t586);
                                f32 t591 = __builtin_elementwise_fma(t585, t585, t588);
                                v4f t592 = vcombine_f32(vmul_f32(vget_low_f32(t589), vget_low_f32(t589)), vdup_n_f32(0));
                                v4f t593 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t590, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t589), 1));
                                v4f t594 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t590, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t590, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t595 = vcombine_f32(vget_low_f32(vaddq_f32(t594, t592)), vdup_n_f32(0));
                                v4f t596 = vcombine_f32(vpadd_f32(vget_low_f32(t595), vget_low_f32(t595)), vdup_n_f32(0));
                                v4f t597 = vcombine_f32(vrsqrte_f32(vget_low_f32(t596)), vdup_n_f32(0));
                                v4f t598 = vcombine_f32(vmul_f32(vget_low_f32(t597), vget_low_f32(t597)), vdup_n_f32(0));
                                v4f t599 = vcombine_f32(vrsqrts_f32(vget_low_f32(t596), vget_low_f32(t598)), vdup_n_f32(0));
                                v4f t600 = vcombine_f32(vmul_f32(vget_low_f32(t597), vget_low_f32(t599)), vdup_n_f32(0));
                                v4f t601 = vcombine_f32(vmul_f32(vget_low_f32(t600), vget_low_f32(t600)), vdup_n_f32(0));
                                v4f t602 = vcombine_f32(vrsqrts_f32(vget_low_f32(t596), vget_low_f32(t601)), vdup_n_f32(0));
                                v4f t603 = vcombine_f32(vmul_f32(vget_low_f32(t600), vget_low_f32(t602)), vdup_n_f32(0));
                                f32 v533 = At<f32>(G_71013BE960, 0);
                                v4f t604 = vmulxq_laneq_f32(t593, t603, 0);
                                f32 t605 = vgetq_lane_f32(t604, 2);
                                f32 t606 = vgetq_lane_f32(t604, 1);
                                f32 t607 = (!(t591 >= v533)) ? vgetq_lane_f32(l45, 0) : vgetq_lane_f32(t604, 0);
                                f32 t608 = t606;
                                if ((!(t591 >= v533)))  // cold
                                    t608 = vgetq_lane_f32(l45, 0);  // cold
                                f32 t609 = t605;
                                if ((!(t591 >= v533)))  // cold
                                    t609 = vgetq_lane_f32(l45, 0);  // cold
                                m1601 = t607;
                                m1606 = t608;
                                m1602 = t609;
                            }
                            m1612 = m1601;
                            m1617 = m1606;
                            m1613 = m1602;
                            goto tail75;
                        }
                        tail74:;
                        {
                            m1612 = 0.0f;
                            m1617 = 0.0f;
                            m1613 = 0.0f;
                        }
                        tail75:;
                        v4f m1690;
                        v4f m1696;
                        u64 m1704;
                        f32 m1693;
                        v4f m1692;
                        if (!(m1612 == 0.0f)) {
                            goto tail76;
                        }
                        {
                            if (!(m1617 == 0.0f)) {
                                goto tail76;
                            }
                            if (!(m1613 == 0.0f)) {
                                goto tail76;
                            }
                            u64 v534 = self->mUnk20;
                            u64 v535 = At<u64>((void*)v534, 0x38);
                            f32 v536 = At<f32>((void*)v535, 0x8);
                            f32 v537 = At<f32>((void*)v535, 0x18);
                            f32 v538 = At<f32>((void*)v535, 0x28);
                            At<f32>((void*)t580, 0x310) = v536;
                            At<f32>((void*)t580, 0x314) = v537;
                            At<f32>((void*)t580, 0x318) = v538;
                            m1690 = l45;
                            m1696 = l49;
                            m1704 = 0x0;
                            m1693 = l47;
                            m1692 = l46;
                            goto tail78;
                        }
                        tail76:;
                        {
                            f32 v539 = At<f32>((void*)t580, 0x310);
                            f32 t610 = v539 * v539;
                            f32 v540 = At<f32>((void*)t580, 0x314);
                            f32 v541 = At<f32>((void*)t580, 0x318);
                            f32 t611 = __builtin_elementwise_fma(v540, v540, t610);
                            f32 t612 = __builtin_elementwise_fma(v541, v541, t611);
                            f32 m1619;
                            if (!(t612 > 0.0f)) {
                                m1619 = 0.0f;
                            } else {
                                u64 v542 = At<u64>(loc0, 0x90);
                                u64 v543 = At<u64>(loc0, 0x98);
                                f64 v544 = At<f64>(G_71013BF2E0, 0);
                                v4f t613 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t612, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v542), vcreate_u64(v543))), 0);
                                v4f t614 = vcombine_f32(vget_low_f32(vmaxq_f32(t613, vreinterpretq_f32_f64(vsetq_lane_f64(v544, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t615 = vcombine_f32(vrsqrte_f32(vget_low_f32(t614)), vdup_n_f32(0));
                                v4f t616 = vcombine_f32(vmul_f32(vget_low_f32(t615), vget_low_f32(t615)), vdup_n_f32(0));
                                v4f t617 = vcombine_f32(vrsqrts_f32(vget_low_f32(t614), vget_low_f32(t616)), vdup_n_f32(0));
                                v4f t618 = vcombine_f32(vmul_f32(vget_low_f32(t615), vget_low_f32(t617)), vdup_n_f32(0));
                                v4f t619 = vcombine_f32(vmul_f32(vget_low_f32(t618), vget_low_f32(t618)), vdup_n_f32(0));
                                v4f t620 = vcombine_f32(vrsqrts_f32(vget_low_f32(t614), vget_low_f32(t619)), vdup_n_f32(0));
                                v4f t621 = vcombine_f32(vmul_f32(vget_low_f32(t618), vget_low_f32(t620)), vdup_n_f32(0));
                                f32 t622 = t612 * vgetq_lane_f32(t621, 0);
                                m1619 = t622;
                            }
                            f32 t623 = m1612 * m1612;
                            f32 t624 = __builtin_elementwise_fma(m1617, m1617, t623);
                            f32 t625 = __builtin_elementwise_fma(m1613, m1613, t624);
                            f32 m1643;
                            f32 m1644;
                            f32 m1640;
                            f32 m1641;
                            v4f m1642;
                            u64 m1647;
                            u64 m1648;
                            f32 m1633;
                            f32 m1634;
                            f32 m1630;
                            f32 m1631;
                            v4f m1632;
                            u64 m1637;
                            u64 m1638;
                            if ((!(t625 > 0.0f)) || (!(m1619 > vgetq_lane_f32(l46, 0)))) {
                                m1643 = v539;
                                m1644 = v541;
                                m1640 = 0.0f;
                                m1641 = v540;
                                m1642 = l49;
                                m1647 = l50;
                                m1648 = 0x0;
                            } else {
                                u64 v545 = At<u64>(loc0, 0x90);
                                u64 v546 = At<u64>(loc0, 0x98);
                                f64 v547 = At<f64>(G_71013BF2E0, 0);
                                v4f t626 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t625, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v545), vcreate_u64(v546))), 0);
                                v4f t627 = vcombine_f32(vget_low_f32(vmaxq_f32(t626, vreinterpretq_f32_f64(vsetq_lane_f64(v547, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t628 = vcombine_f32(vrsqrte_f32(vget_low_f32(t627)), vdup_n_f32(0));
                                v4f t629 = vcombine_f32(vmul_f32(vget_low_f32(t628), vget_low_f32(t628)), vdup_n_f32(0));
                                v4f t630 = vcombine_f32(vrsqrts_f32(vget_low_f32(t627), vget_low_f32(t629)), vdup_n_f32(0));
                                v4f t631 = vcombine_f32(vmul_f32(vget_low_f32(t628), vget_low_f32(t630)), vdup_n_f32(0));
                                v4f t632 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t631)), vdup_n_f32(0));
                                v4f t633 = vcombine_f32(vrsqrts_f32(vget_low_f32(t627), vget_low_f32(t632)), vdup_n_f32(0));
                                v4f t634 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t633)), vdup_n_f32(0));
                                f32 t635 = t625 * vgetq_lane_f32(t634, 0);
                                f32 m1623;
                                f32 m1624;
                                f32 m1621;
                                f32 m1622;
                                u64 m1627;
                                u64 m1628;
                                if (!(t635 > vgetq_lane_f32(l46, 0))) {
                                    m1623 = v539;
                                    m1624 = v541;
                                    m1621 = 0.0f;
                                    m1622 = v540;
                                    m1627 = l50;
                                    m1628 = 0x0;
                                } else {
                                    f32 t636 = m1617 * v540;
                                    f32 t637 = __builtin_elementwise_fma(v539, m1612, t636);
                                    f32 t638 = m1619 * t635;
                                    f32 t639 = __builtin_elementwise_fma(v541, m1613, t637);
                                    f32 t640 = t639 / t638;
                                    f32 t641 = -1.0f - t640;
                                    f32 t642 = (t641 >= 0.0f) ? -1.0f : t640;
                                    f32 t643 = t642 + -1.0f;
                                    f32 t644 = (t643 >= 0.0f) ? l48 : t642;
                                    f32 r74 = Fn_acosf(l50, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), t644);
                                    u64 xj74_0 = JUNK_X(0);
                                    u64 xj74_1 = JUNK_X(1);
                                    f32 v548 = At<f32>((void*)t580, 0x310);
                                    f32 v549 = At<f32>((void*)t580, 0x314);
                                    f32 v550 = At<f32>((void*)t580, 0x318);
                                    m1623 = v548;
                                    m1624 = v550;
                                    m1621 = r74;
                                    m1622 = v549;
                                    m1627 = xj74_0;
                                    m1628 = xj74_1;
                                }
                                m1633 = m1623;
                                m1634 = m1624;
                                m1630 = m1621;
                                m1631 = m1622;
                                m1632 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m1637 = m1627;
                                m1638 = m1628;
                                m1643 = m1633;
                                m1644 = m1634;
                                m1640 = m1630;
                                m1641 = m1631;
                                m1642 = m1632;
                                m1647 = m1637;
                                m1648 = m1638;
                            }
                            f32 v551 = At<f32>(loc0, 0xC0);
                            f32 t645 = -(m1613 * m1643);
                            f32 t646 = __builtin_elementwise_fma(m1644, m1612, t645);
                            f32 t647 = (m1640 > v551) ? v551 : m1640;
                            f32 t648 = -(m1617 * m1644);
                            f32 t649 = __builtin_elementwise_fma(m1641, m1613, t648);
                            f32 t650 = -(m1612 * m1641);
                            f32 t651 = __builtin_elementwise_fma(m1643, m1617, t650);
                            u32 t652 = __builtin_bit_cast(u32, t649);
                            u32 t653 = (u32)(0x7F800000u & ~ t652);
                            u32 t654 = __builtin_bit_cast(u32, t646);
                            u32 t655 = (u32)(0x7F800000u & ~ t654);
                            u32 t656 = __builtin_bit_cast(u32, t651);
                            u32 t657 = (u32)(0x7F800000u & ~ t656);
                            f32 m1670;
                            f32 m1678;
                            f32 m1679;
                            v4f m1677;
                            v4f m1671;
                            u64 m1686;
                            f32 m1674;
                            v4f m1673;
                            if (((t653 != 0x0u) ? t655 != 0x0u : 0) ? t657 == 0x0u : 1) {
                                m1670 = m1641;
                                m1678 = m1643;
                                m1679 = m1644;
                                m1677 = m1642;
                                m1671 = l45;
                                m1686 = m1648;
                                m1674 = l47;
                                m1673 = l46;
                            } else {
                                f32 t658 = t646 * t646;
                                f32 t659 = __builtin_elementwise_fma(t649, t649, t658);
                                f32 v552 = At<f32>(G_71013BE960, 0);
                                f32 t660 = __builtin_elementwise_fma(t651, t651, t659);
                                f32 m1651;
                                f32 m1659;
                                f32 m1660;
                                v4f m1658;
                                v4f m1652;
                                u64 m1667;
                                f32 m1655;
                                v4f m1654;
                                if (!(t660 >= v552)) {
                                    m1651 = m1641;
                                    m1659 = m1643;
                                    m1660 = m1644;
                                    m1658 = m1642;
                                    m1652 = l45;
                                    m1667 = m1648;
                                    m1655 = l47;
                                    m1654 = l46;
                                } else {
                                    v4f t661 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t646, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t649, vdupq_n_f32(0), 0), 1);
                                    v4f t662 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t651, vdupq_n_f32(0), 0), 0), m1642, 0);
                                    v4f t663 = vcombine_f32(vmul_f32(vget_low_f32(t661), vget_low_f32(t661)), vdup_n_f32(0));
                                    v4f t664 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t662), 0), vreinterpretq_u64_f32(t661), 1));
                                    v4f t665 = vcombine_f32(vmul_f32(vget_low_f32(t662), vget_low_f32(t662)), vdup_n_f32(0));
                                    v4f t666 = vcombine_f32(vget_low_f32(vaddq_f32(t665, t663)), vdup_n_f32(0));
                                    v4f t667 = vcombine_f32(vpadd_f32(vget_low_f32(t666), vget_low_f32(t666)), vdup_n_f32(0));
                                    v4f t668 = vcombine_f32(vrsqrte_f32(vget_low_f32(t667)), vdup_n_f32(0));
                                    v4f t669 = vcombine_f32(vmul_f32(vget_low_f32(t668), vget_low_f32(t668)), vdup_n_f32(0));
                                    v4f t670 = vcombine_f32(vrsqrts_f32(vget_low_f32(t667), vget_low_f32(t669)), vdup_n_f32(0));
                                    v4f t671 = vcombine_f32(vmul_f32(vget_low_f32(t668), vget_low_f32(t670)), vdup_n_f32(0));
                                    v4f t672 = vcombine_f32(vmul_f32(vget_low_f32(t671), vget_low_f32(t671)), vdup_n_f32(0));
                                    v4f t673 = vcombine_f32(vrsqrts_f32(vget_low_f32(t667), vget_low_f32(t672)), vdup_n_f32(0));
                                    v4f t674 = vcombine_f32(vmul_f32(vget_low_f32(t671), vget_low_f32(t673)), vdup_n_f32(0));
                                    v4f t675 = vmulxq_laneq_f32(t664, t674, 0);
                                    f32 t676 = -(m1641);
                                    f32 t677 = t676 * vgetq_lane_f32(t675, 2);
                                    f32 t678 = __builtin_elementwise_fma(m1644, vgetq_lane_f32(t675, 1), t677);
                                    f32 t679 = -(m1644);
                                    f32 t680 = t679 * vgetq_lane_f32(t675, 0);
                                    f32 t681 = __builtin_elementwise_fma(m1643, vgetq_lane_f32(t675, 2), t680);
                                    f32 t682 = -(m1643);
                                    f32 t683 = t682 * vgetq_lane_f32(t675, 1);
                                    f32 t684 = __builtin_elementwise_fma(m1641, vgetq_lane_f32(t675, 0), t683);
                                    f32 r75 = Fn_cosf(m1647, m1648, JUNK_X(2), JUNK_X(3), JUNK_X(4), t647);
                                    f32 v553 = At<f32>((void*)t580, 0x310);
                                    f32 t685 = r75 * v553;
                                    f32 v554 = At<f32>((void*)t580, 0x314);
                                    f32 t686 = r75 * v554;
                                    f32 v555 = At<f32>((void*)t580, 0x318);
                                    f32 t687 = r75 * v555;
                                    f32 r76 = Fn_sinf(t647);
                                    u64 xj76_1 = JUNK_X(1);
                                    f32 t688 = t678 * r76;
                                    f32 t689 = t681 * r76;
                                    f32 t690 = t684 * r76;
                                    f32 t691 = t685 + t688;
                                    f32 v556 = At<f32>(loc0, 0x58);
                                    f32 t692 = t686 + t689;
                                    f32 t693 = t687 + t690;
                                    m1651 = t692;
                                    m1659 = t691;
                                    m1660 = t693;
                                    m1658 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m1652 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m1667 = xj76_1;
                                    m1655 = v556;
                                    m1654 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
                                }
                                m1670 = m1651;
                                m1678 = m1659;
                                m1679 = m1660;
                                m1677 = m1658;
                                m1671 = m1652;
                                m1686 = m1667;
                                m1674 = m1655;
                                m1673 = m1654;
                            }
                            u64 t694 = (u64)(t580 + 0x314ull);
                            v4f t695 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1670, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m1678, vdupq_n_f32(0), 0), 1);
                            v4f t696 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1679, vdupq_n_f32(0), 0), 0), m1677, 0);
                            v4f t697 = vcombine_f32(vmul_f32(vget_low_f32(t696), vget_low_f32(t696)), vdup_n_f32(0));
                            v4f t698 = vcombine_f32(vmul_f32(vget_low_f32(t695), vget_low_f32(t695)), vdup_n_f32(0));
                            v4f t699 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1678, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t700 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1670, vdupq_n_f32(0), 0), 0), t699, 1);
                            v4f t701 = vcombine_f32(vget_low_f32(vaddq_f32(t697, t698)), vdup_n_f32(0));
                            v4f t702 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1679, vdupq_n_f32(0), 0), 0), t700, 2);
                            v4f t703 = vcombine_f32(vpadd_f32(vget_low_f32(t701), vget_low_f32(t701)), vdup_n_f32(0));
                            v4f t704 = vcombine_f32(vrsqrte_f32(vget_low_f32(t703)), vdup_n_f32(0));
                            v4f t705 = vcombine_f32(vmul_f32(vget_low_f32(t704), vget_low_f32(t704)), vdup_n_f32(0));
                            v4f t706 = vcombine_f32(vrsqrts_f32(vget_low_f32(t703), vget_low_f32(t705)), vdup_n_f32(0));
                            v4f t707 = vcombine_f32(vmul_f32(vget_low_f32(t704), vget_low_f32(t706)), vdup_n_f32(0));
                            v4f t708 = vcombine_f32(vmul_f32(vget_low_f32(t707), vget_low_f32(t707)), vdup_n_f32(0));
                            v4f t709 = vcombine_f32(vrsqrts_f32(vget_low_f32(t703), vget_low_f32(t708)), vdup_n_f32(0));
                            v4f t710 = vcombine_f32(vmul_f32(vget_low_f32(t707), vget_low_f32(t709)), vdup_n_f32(0));
                            v4f t711 = vmulxq_laneq_f32(t702, t710, 0);
                            At<f32>((void*)t694, 0x0) = vgetq_lane_f32(t711, 1);
                            u64 t712 = (u64)(t580 + 0x318ull);
                            At<f32>((void*)t580, 0x310) = vgetq_lane_f32(t711, 0);
                            At<f32>((void*)t712, 0x0) = vgetq_lane_f32(t711, 2);
                            m1690 = m1671;
                            m1696 = m1677;
                            m1704 = m1686;
                            m1693 = m1674;
                            m1692 = m1673;
                        }
                        tail78:;
                        m1708 = m1690;
                        m1714 = m1696;
                        m1721 = m1704;
                        m1711 = m1693;
                        m1710 = m1692;
                    }
                    u32 v557 = (u32)At<u8>((void*)t580, 0x34C);
                    u32 t713 = (u32)(v557 & 0xFEu);
                    f32 m1725;
                    f32 m1724;
                    f32 m1723;
                    if (t713 != 0x2u) {
                        f32 v558 = At<f32>((void*)t580, 0x344);
                        f32 t714 = v558 * vgetq_lane_f32(m1708, 0);
                        f32 v559 = At<f32>((void*)t580, 0x32C);
                        f32 v560 = At<f32>((void*)t580, 0x328);
                        f32 t715 = v558 + v559;
                        f32 v561 = At<f32>((void*)t580, 0x330);
                        f32 t716 = t714 + v560;
                        f32 t717 = t714 + v561;
                        At<f32>((void*)t580, 0x32C) = t715;
                        At<f32>((void*)t580, 0x328) = t716;
                        At<f32>((void*)t580, 0x330) = t717;
                        m1725 = t716;
                        m1724 = t715;
                        m1723 = t717;
                    } else {
                        f32 v562 = At<f32>((void*)t580, 0x328);
                        f32 v563 = At<f32>((void*)t580, 0x32C);
                        f32 v564 = At<f32>((void*)t580, 0x330);
                        m1725 = v562;
                        m1724 = v563;
                        m1723 = v564;
                    }
                    f32 v565 = At<f32>((void*)t580, 0x320);
                    At<f32>((void*)t580, 0x2EC) = m1725;
                    f32 v566 = At<f32>((void*)t580, 0x324);
                    At<f32>((void*)t580, 0x2FC) = m1724;
                    f32 v567 = At<f32>((void*)t580, 0x310);
                    At<f32>((void*)t580, 0x30C) = m1723;
                    u64 t718 = (u64)(t580 + 0x2F4ull);
                    f32 v568 = At<f32>((void*)t580, 0x314);
                    f32 t719 = -(v568 * v566);
                    f32 v569 = At<f32>((void*)t580, 0x318);
                    f32 t720 = -(v567 * v565);
                    f32 t721 = __builtin_elementwise_fma(-(v565), v569, -(t719));
                    f32 v570 = At<f32>((void*)t580, 0x31C);
                    f32 t722 = -(v569 * v570);
                    f32 t723 = __builtin_elementwise_fma(-(v566), v567, -(t722));
                    f32 t724 = __builtin_elementwise_fma(-(v570), v568, -(t720));
                    f32 t725 = -(v568);
                    v4f t726 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t721, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t727 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t723, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t721, vdupq_n_f32(0), 0), 1);
                    v4f t728 = vcombine_f32(vmul_f32(vget_low_f32(t727), vget_low_f32(t727)), vdup_n_f32(0));
                    v4f t729 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t724, vdupq_n_f32(0), 0), 0), m1714, 0);
                    v4f t730 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t723, vdupq_n_f32(0), 0), 0), t726, 1);
                    v4f t731 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t724, vdupq_n_f32(0), 0), 0), t730, 2);
                    v4f t732 = vcombine_f32(vmul_f32(vget_low_f32(t729), vget_low_f32(t729)), vdup_n_f32(0));
                    v4f t733 = vcombine_f32(vget_low_f32(vaddq_f32(t732, t728)), vdup_n_f32(0));
                    v4f t734 = vcombine_f32(vpadd_f32(vget_low_f32(t733), vget_low_f32(t733)), vdup_n_f32(0));
                    v4f t735 = vcombine_f32(vrsqrte_f32(vget_low_f32(t734)), vdup_n_f32(0));
                    v4f t736 = vcombine_f32(vmul_f32(vget_low_f32(t735), vget_low_f32(t735)), vdup_n_f32(0));
                    v4f t737 = vcombine_f32(vrsqrts_f32(vget_low_f32(t734), vget_low_f32(t736)), vdup_n_f32(0));
                    v4f t738 = vcombine_f32(vmul_f32(vget_low_f32(t735), vget_low_f32(t737)), vdup_n_f32(0));
                    v4f t739 = vcombine_f32(vmul_f32(vget_low_f32(t738), vget_low_f32(t738)), vdup_n_f32(0));
                    v4f t740 = vcombine_f32(vrsqrts_f32(vget_low_f32(t734), vget_low_f32(t739)), vdup_n_f32(0));
                    v4f t741 = vcombine_f32(vmul_f32(vget_low_f32(t738), vget_low_f32(t740)), vdup_n_f32(0));
                    f32 t742 = -(v569);
                    v4f t743 = vmulxq_laneq_f32(t731, t741, 0);
                    f32 t744 = -(v567);
                    f32 t745 = t742 * vgetq_lane_f32(t743, 0);
                    f32 t746 = t725 * vgetq_lane_f32(t743, 2);
                    f32 t747 = __builtin_elementwise_fma(v569, vgetq_lane_f32(t743, 1), t746);
                    f32 t748 = __builtin_elementwise_fma(v567, vgetq_lane_f32(t743, 2), t745);
                    f32 t749 = t744 * vgetq_lane_f32(t743, 1);
                    f32 t750 = __builtin_elementwise_fma(v568, vgetq_lane_f32(t743, 0), t749);
                    f32 t751 = vgetq_lane_f32(t743, 1);
                    f32 t752 = -(t751);
                    f32 t753 = vgetq_lane_f32(t743, 2);
                    At<f32>((void*)t580, 0x2F0) = t752;
                    v4f t754 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t747, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t755 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t748, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t747, vdupq_n_f32(0), 0), 1);
                    v4f t756 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t750, vdupq_n_f32(0), 0), 0), m1714, 0);
                    v4f t757 = vcombine_f32(vmul_f32(vget_low_f32(t756), vget_low_f32(t756)), vdup_n_f32(0));
                    v4f t758 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t748, vdupq_n_f32(0), 0), 0), t754, 1);
                    v4f t759 = vcombine_f32(vmul_f32(vget_low_f32(t755), vget_low_f32(t755)), vdup_n_f32(0));
                    v4f t760 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t750, vdupq_n_f32(0), 0), 0), t758, 2);
                    v4f t761 = vcombine_f32(vget_low_f32(vaddq_f32(t757, t759)), vdup_n_f32(0));
                    v4f t762 = vcombine_f32(vpadd_f32(vget_low_f32(t761), vget_low_f32(t761)), vdup_n_f32(0));
                    v4f t763 = vcombine_f32(vrsqrte_f32(vget_low_f32(t762)), vdup_n_f32(0));
                    v4f t764 = vcombine_f32(vmul_f32(vget_low_f32(t763), vget_low_f32(t763)), vdup_n_f32(0));
                    v4f t765 = vcombine_f32(vrsqrts_f32(vget_low_f32(t762), vget_low_f32(t764)), vdup_n_f32(0));
                    v4f t766 = vcombine_f32(vmul_f32(vget_low_f32(t763), vget_low_f32(t765)), vdup_n_f32(0));
                    v4f t767 = vcombine_f32(vmul_f32(vget_low_f32(t766), vget_low_f32(t766)), vdup_n_f32(0));
                    v4f t768 = vcombine_f32(vrsqrts_f32(vget_low_f32(t762), vget_low_f32(t767)), vdup_n_f32(0));
                    v4f t769 = vcombine_f32(vmul_f32(vget_low_f32(t766), vget_low_f32(t768)), vdup_n_f32(0));
                    v4f t770 = vmulxq_laneq_f32(t760, t769, 0);
                    f32 t771 = t752 * vgetq_lane_f32(t770, 2);
                    f32 t772 = __builtin_elementwise_fma(t753, vgetq_lane_f32(t770, 1), t771);
                    f32 t773 = -(t753);
                    At<f32>((void*)t718, 0x0) = vgetq_lane_f32(t770, 1);
                    u64 t774 = (u64)(t580 + 0x304ull);
                    At<f32>((void*)t580, 0x2E4) = vgetq_lane_f32(t770, 0);
                    At<f32>((void*)t774, 0x0) = vgetq_lane_f32(t770, 2);
                    f32 t775 = t773 * vgetq_lane_f32(t770, 0);
                    At<f32>((void*)t580, 0x300) = t773;
                    f32 t776 = __builtin_elementwise_fma(vgetq_lane_f32(t743, 0), vgetq_lane_f32(t770, 2), t775);
                    f32 t777 = -(vgetq_lane_f32(t743, 0));
                    At<f32>((void*)t580, 0x2E8) = t772;
                    f32 t778 = t777 * vgetq_lane_f32(t770, 1);
                    f32 t779 = __builtin_elementwise_fma(t751, vgetq_lane_f32(t770, 0), t778);
                    At<f32>((void*)t580, 0x2E0) = t777;
                    At<f32>((void*)t580, 0x2F8) = t776;
                    At<f32>((void*)t580, 0x308) = t779;
                    u64 v571 = At<u64>((void*)m1586, 0x0);
                    u64 v572 = At<u64>((void*)v571, 0x10);
                    f32 m1747;
                    if (v572 == 0) {
                        m1747 = 0.0f;
                    } else {
                        u64 v573 = At<u64>((void*)v572, 0x0);
                        u64 v574 = At<u64>((void*)v573, 0x10);
                        u64 r77 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v574)(v572, m1721, JUNK_X(2), JUNK_X(3), JUNK_X(4), t752, vgetq_lane_f32(t770, 0), t777, t772, t773, t776, t779, vgetq_lane_f32(t756, 0));
                        f32 m1734;
                        if ((((u32)r77 >> 0) & 1) == 0) {
                            m1734 = 0.0f;
                        } else {
                            u64 v575 = At<u64>((void*)v571, 0x10);
                            u64 v576 = At<u64>((void*)v575, 0x0);
                            u64 v577 = At<u64>((void*)v576, 0x18);
                            u64 r78 = ((u64 (*)(u64))v577)(v575);
                            f32 m1727;
                            if ((((u32)r78 >> 0) & 1) == 0) {
                                m1727 = 0.0f;
                            } else {
                                u64 t780 = (u64)(t580 + 0x328ull);
                                f32 r79 = Fn_7100533E20(v571, t780, (loc11C + 0x4), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                m1727 = r79;
                            }
                            m1734 = m1727;
                        }
                        m1747 = m1734;
                    }
                    At<f32>((void*)t580, 0x338) = m1747;
                    f32 r80 = ((f32 (*)(void*, u64, u64, u64, u64, f32))Fn_71006DAC58)(self, m1583, (u64)(u32)l51, JUNK_X(3), JUNK_X(4), m1711);
                    u64 xj80_0 = JUNK_X(0);
                    u64 xj80_1 = JUNK_X(1);
                    u64 v578 = (u64)(s32)self->mUnk50;
                    if ((s64)(u64)((u64)l51 + 0x1) < (s64)v578) {
                        f32 nl44 = r80;
                        v4f nl45 = m1708;
                        v4f nl46 = m1710;
                        f32 nl47 = m1711;
                        v4f nl49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                        u64 nl50 = xj80_0;
                        u64 nl51 = (u64)((u64)l51 + 0x1);
                        u64 nl52 = (u64)((u64)l52 + 0x1A8);
                        l44 = nl44;
                        l45 = nl45;
                        l46 = nl46;
                        l47 = nl47;
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        l52 = nl52;
                        continue;
                    } else {
                        m1766 = v578;
                        m1762 = xj80_0;
                        m1763 = xj80_1;
                        m1756 = m1711;
                        break;
                    }
                }
                m1796 = m1766;
                m1773 = l48;
                m1784 = m1762;
                m1785 = m1763;
                m1772 = m1756;
            }
            m1829 = m1796;
            m1804 = m1773;
            m1815 = m1784;
            m1816 = m1785;
            m1803 = m1772;
        }
        tail73:;
        u64 v579 = self->mUnk58;
        u64 v580 = At<u64>(loc0, 0x8);
        u64 v581 = At<u64>((void*)v579, 0xD8);
        u64 v582 = At<u64>((void*)v579, 0xE0);
        u64 v583 = At<u64>((void*)v579, 0xE8);
        u64 v584 = At<u64>((void*)v579, 0xF0);
        u64 v585 = At<u64>((void*)v579, 0xF8);
        u64 v586 = At<u64>((void*)v579, 0x100);
        u64 t781 = (u64)(((s32)(u32)m1829 > (s32)0x1u) ? (u64)((u64)v579 + 0x328) : v580);
        u64 v587 = self->mUnk20;
        f32 v588 = At<f32>((void*)v579, 0x180);
        u64 v589 = At<u64>((void*)v587, 0x38);
        u64 v590 = At<u64>((void*)v589, 0x0);
        u64 v591 = At<u64>((void*)v589, 0x8);
        v4f t782 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v581), vcreate_u64(v582))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v590), vcreate_u64(v591))), 0);
        v4f t783 = vfmaq_laneq_f32(t782, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v583), vcreate_u64(v584))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v590), vcreate_u64(v591))), 1);
        v4f t784 = vfmaq_laneq_f32(t783, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v585), vcreate_u64(v586))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v590), vcreate_u64(v591))), 2);
        f32 t785 = vgetq_lane_f32(t784, 2);
        f32 v592 = At<f32>((void*)t781, 0x0);
        f32 t786 = v588 - v592;
        f32 t787 = t785 + 0.0f;
        u32 t788 = __builtin_bit_cast(u32, t786);
        f32 m1845;
        if ((u32)(0x7F800000u & (u32)~t788) == 0) {
            m1845 = 0.0f;
        } else {
            f32 v593 = At<f32>((void*)t781, 0x4);
            f32 v594 = At<f32>((void*)v579, 0x184);
            f32 t789 = v594 - v593;
            u32 t790 = __builtin_bit_cast(u32, t789);
            f32 m1839;
            if ((u32)(0x7F800000u & (u32)~t790) == 0) {
                m1839 = 0.0f;
            } else {
                f32 v595 = At<f32>((void*)t781, 0x8);
                f32 v596 = At<f32>((void*)v579, 0x188);
                f32 t791 = v596 - v595;
                u32 t792 = __builtin_bit_cast(u32, t791);
                f32 m1835;
                if ((u32)(0x7F800000u & (u32)~t792) == 0) {
                    m1835 = 0.0f;
                } else {
                    f32 t793 = t789 * t789;
                    f32 t794 = __builtin_elementwise_fma(t786, t786, t793);
                    f32 t795 = __builtin_elementwise_fma(t791, t791, t794);
                    f32 v597 = At<f32>(G_71013BE960, 0);
                    f32 m1831;
                    if (!(t795 >= v597)) {
                        m1831 = 0.0f;
                    } else {
                        v4f t796 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t789, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t786, vdupq_n_f32(0), 0), 1);
                        f64 t797 = __builtin_bit_cast(f64, (u64)t792);
                        v4f t798 = vcombine_f32(vmul_f32(vget_low_f32(t796), vget_low_f32(t796)), vdup_n_f32(0));
                        v4f t799 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t797, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t796), 1));
                        v4f t800 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t797, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t797, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t801 = vcombine_f32(vget_low_f32(vaddq_f32(t800, t798)), vdup_n_f32(0));
                        v4f t802 = vcombine_f32(vpadd_f32(vget_low_f32(t801), vget_low_f32(t801)), vdup_n_f32(0));
                        v4f t803 = vcombine_f32(vrsqrte_f32(vget_low_f32(t802)), vdup_n_f32(0));
                        v4f t804 = vcombine_f32(vmul_f32(vget_low_f32(t803), vget_low_f32(t803)), vdup_n_f32(0));
                        v4f t805 = vcombine_f32(vrsqrts_f32(vget_low_f32(t802), vget_low_f32(t804)), vdup_n_f32(0));
                        v4f t806 = vcombine_f32(vmul_f32(vget_low_f32(t803), vget_low_f32(t805)), vdup_n_f32(0));
                        v4f t807 = vcombine_f32(vmul_f32(vget_low_f32(t806), vget_low_f32(t806)), vdup_n_f32(0));
                        v4f t808 = vcombine_f32(vrsqrts_f32(vget_low_f32(t802), vget_low_f32(t807)), vdup_n_f32(0));
                        v4f t809 = vcombine_f32(vmul_f32(vget_low_f32(t806), vget_low_f32(t808)), vdup_n_f32(0));
                        v4f t810 = vmulxq_laneq_f32(t799, t809, 0);
                        f32 t811 = vgetq_lane_f32(t810, 1);
                        m1831 = t811;
                    }
                    m1835 = m1831;
                }
                m1839 = m1835;
            }
            m1845 = m1839;
        }
        u32 t812 = __builtin_bit_cast(u32, t787);
        v4f m1866;
        f32 m1870;
        f32 m1865;
        if ((u32)(0x7F800000u & (u32)~t812) == 0) {
            goto tail79;  // cold
        }
        {
            u32 t813 = __builtin_bit_cast(u32, m1845);
            if ((u32)(0x7F800000u & (u32)~t813) == 0) {
                goto tail79;  // cold
            }
            u64 v598 = At<u64>((void*)v589, 0x20);
            u64 v599 = At<u64>((void*)v589, 0x28);
            v4f t814 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v581), vcreate_u64(v582))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v598), vcreate_u64(v599))), 0);
            v4f t815 = vfmaq_laneq_f32(t814, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v583), vcreate_u64(v584))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v598), vcreate_u64(v599))), 1);
            v4f t816 = vfmaq_laneq_f32(t815, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v585), vcreate_u64(v586))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v598), vcreate_u64(v599))), 2);
            f32 t817 = vgetq_lane_f32(t816, 2);
            f32 t818 = t817 + 0.0f;
            u32 t819 = __builtin_bit_cast(u32, t818);
            if ((u32)(0x7F800000u & (u32)~t819) == 0) {
                goto tail79;  // cold
            }
            f32 t820 = m1845 * m1845;
            f32 t821 = __builtin_elementwise_fma(t787, t787, t820);
            f32 v600 = At<f32>(G_71013BE960, 0);
            f32 t822 = __builtin_elementwise_fma(t818, t818, t821);
            v4f m1854;
            f32 m1857;
            f32 m1853;
            if (!(t822 >= v600)) {
                m1854 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m1857 = 0.0f;
                m1853 = 0.0f;
            } else {
                v4f t823 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1845, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t787, vdupq_n_f32(0), 0), 1);
                f64 t824 = __builtin_bit_cast(f64, (u64)t819);
                v4f t825 = vcombine_f32(vmul_f32(vget_low_f32(t823), vget_low_f32(t823)), vdup_n_f32(0));
                v4f t826 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t824, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t823), 1));
                v4f t827 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t824, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t824, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t828 = vcombine_f32(vget_low_f32(vaddq_f32(t827, t825)), vdup_n_f32(0));
                v4f t829 = vcombine_f32(vpadd_f32(vget_low_f32(t828), vget_low_f32(t828)), vdup_n_f32(0));
                v4f t830 = vcombine_f32(vrsqrte_f32(vget_low_f32(t829)), vdup_n_f32(0));
                v4f t831 = vcombine_f32(vmul_f32(vget_low_f32(t830), vget_low_f32(t830)), vdup_n_f32(0));
                v4f t832 = vcombine_f32(vrsqrts_f32(vget_low_f32(t829), vget_low_f32(t831)), vdup_n_f32(0));
                v4f t833 = vcombine_f32(vmul_f32(vget_low_f32(t830), vget_low_f32(t832)), vdup_n_f32(0));
                v4f t834 = vcombine_f32(vmul_f32(vget_low_f32(t833), vget_low_f32(t833)), vdup_n_f32(0));
                v4f t835 = vcombine_f32(vrsqrts_f32(vget_low_f32(t829), vget_low_f32(t834)), vdup_n_f32(0));
                v4f t836 = vcombine_f32(vmul_f32(vget_low_f32(t833), vget_low_f32(t835)), vdup_n_f32(0));
                v4f t837 = vmulxq_laneq_f32(t826, t836, 0);
                f32 t838 = vgetq_lane_f32(t837, 2);
                f32 t839 = vgetq_lane_f32(t837, 1);
                m1854 = t837;
                m1857 = t839;
                m1853 = t838;
            }
            m1866 = m1854;
            m1870 = m1857;
            m1865 = m1853;
            goto tail81;
        }
        tail79:;
        {
            m1866 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m1870 = 0.0f;
            m1865 = 0.0f;
        }
        tail81:;
        u64 m2058;
        if (!(vgetq_lane_f32(m1866, 0) == 0.0f)) {
            goto tail82;
        }
        {
            if (!(m1870 == 0.0f)) {
                goto tail82;
            }
            if (!(m1865 == 0.0f)) {
                goto tail82;
            }
            m2058 = m1815;
            goto tail84;
        }
        tail82:;
        {
            f32 v601 = At<f32>((void*)v579, 0x168);
            f32 v602 = At<f32>((void*)v579, 0x16C);
            f32 t840 = v601 * v601;
            f32 v603 = At<f32>((void*)v579, 0x170);
            f32 t841 = __builtin_elementwise_fma(v602, v602, t840);
            f32 t842 = __builtin_elementwise_fma(v603, v603, t841);
            f32 m1873;
            if (!(t842 > 0.0f)) {
                m1873 = 0.0f;
            } else {
                u64 v604 = At<u64>(loc0, 0x90);
                u64 v605 = At<u64>(loc0, 0x98);
                f64 v606 = At<f64>(G_71013BF2E0, 0);
                v4f t843 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t842, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v604), vcreate_u64(v605))), 0);
                v4f t844 = vcombine_f32(vget_low_f32(vmaxq_f32(t843, vreinterpretq_f32_f64(vsetq_lane_f64(v606, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t845 = vcombine_f32(vrsqrte_f32(vget_low_f32(t844)), vdup_n_f32(0));
                v4f t846 = vcombine_f32(vmul_f32(vget_low_f32(t845), vget_low_f32(t845)), vdup_n_f32(0));
                v4f t847 = vcombine_f32(vrsqrts_f32(vget_low_f32(t844), vget_low_f32(t846)), vdup_n_f32(0));
                v4f t848 = vcombine_f32(vmul_f32(vget_low_f32(t845), vget_low_f32(t847)), vdup_n_f32(0));
                v4f t849 = vcombine_f32(vmul_f32(vget_low_f32(t848), vget_low_f32(t848)), vdup_n_f32(0));
                v4f t850 = vcombine_f32(vrsqrts_f32(vget_low_f32(t844), vget_low_f32(t849)), vdup_n_f32(0));
                v4f t851 = vcombine_f32(vmul_f32(vget_low_f32(t848), vget_low_f32(t850)), vdup_n_f32(0));
                f32 t852 = t842 * vgetq_lane_f32(t851, 0);
                m1873 = t852;
            }
            f32 t853 = vgetq_lane_f32(m1866, 0) * vgetq_lane_f32(m1866, 0);
            f32 t854 = __builtin_elementwise_fma(m1870, m1870, t853);
            f32 t855 = __builtin_elementwise_fma(m1865, m1865, t854);
            At<u64>(loc0, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(m1866), 0);
            At<u64>(loc0, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(m1866), 1);
            f32 m1905;
            f32 m1909;
            f32 m1906;
            f32 m1908;
            u64 m1912;
            u64 m1913;
            f32 m1890;
            f32 m1894;
            f32 m1891;
            f32 m1893;
            u64 m1897;
            u64 m1898;
            if ((!(t855 > 0.0f)) || (!(m1873 > 1.1920928955078125e-07f))) {
                m1905 = 0.0f;
                m1909 = v603;
                m1906 = v602;
                m1908 = v601;
                m1912 = m1815;
                m1913 = m1816;
            } else {
                u64 v607 = At<u64>(loc0, 0x90);
                u64 v608 = At<u64>(loc0, 0x98);
                f64 v609 = At<f64>(G_71013BF2E0, 0);
                v4f t856 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t855, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v607), vcreate_u64(v608))), 0);
                v4f t857 = vcombine_f32(vget_low_f32(vmaxq_f32(t856, vreinterpretq_f32_f64(vsetq_lane_f64(v609, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t858 = vcombine_f32(vrsqrte_f32(vget_low_f32(t857)), vdup_n_f32(0));
                v4f t859 = vcombine_f32(vmul_f32(vget_low_f32(t858), vget_low_f32(t858)), vdup_n_f32(0));
                v4f t860 = vcombine_f32(vrsqrts_f32(vget_low_f32(t857), vget_low_f32(t859)), vdup_n_f32(0));
                v4f t861 = vcombine_f32(vmul_f32(vget_low_f32(t858), vget_low_f32(t860)), vdup_n_f32(0));
                v4f t862 = vcombine_f32(vmul_f32(vget_low_f32(t861), vget_low_f32(t861)), vdup_n_f32(0));
                v4f t863 = vcombine_f32(vrsqrts_f32(vget_low_f32(t857), vget_low_f32(t862)), vdup_n_f32(0));
                v4f t864 = vcombine_f32(vmul_f32(vget_low_f32(t861), vget_low_f32(t863)), vdup_n_f32(0));
                f32 t865 = t855 * vgetq_lane_f32(t864, 0);
                f32 m1876;
                f32 m1879;
                f32 m1877;
                f32 m1878;
                u64 m1882;
                u64 m1883;
                if (!(t865 > 1.1920928955078125e-07f)) {
                    m1876 = 0.0f;
                    m1879 = v603;
                    m1877 = v602;
                    m1878 = v601;
                    m1882 = m1815;
                    m1883 = m1816;
                } else {
                    f32 t866 = m1870 * v602;
                    f32 t867 = __builtin_elementwise_fma(v601, vgetq_lane_f32(m1866, 0), t866);
                    f32 t868 = m1873 * t865;
                    f32 t869 = __builtin_elementwise_fma(v603, m1865, t867);
                    f32 t870 = t869 / t868;
                    f32 t871 = -1.0f - t870;
                    f32 t872 = (t871 >= 0.0f) ? -1.0f : t870;
                    f32 t873 = t872 + -1.0f;
                    f32 t874 = (t873 >= 0.0f) ? m1804 : t872;
                    f32 r81 = Fn_acosf(m1815, m1816, JUNK_X(2), JUNK_X(3), JUNK_X(4), t874);
                    u64 xj81_0 = JUNK_X(0);
                    u64 xj81_1 = JUNK_X(1);
                    f32 v610 = At<f32>((void*)v579, 0x168);
                    f32 v611 = At<f32>((void*)v579, 0x16C);
                    f32 v612 = At<f32>((void*)v579, 0x170);
                    m1876 = r81;
                    m1879 = v612;
                    m1877 = v611;
                    m1878 = v610;
                    m1882 = xj81_0;
                    m1883 = xj81_1;
                }
                m1890 = m1876;
                m1894 = m1879;
                m1891 = m1877;
                m1893 = m1878;
                m1897 = m1882;
                m1898 = m1883;
                m1905 = m1890;
                m1909 = m1894;
                m1906 = m1891;
                m1908 = m1893;
                m1912 = m1897;
                m1913 = m1898;
            }
            f32 v613 = At<f32>(G_71013BE478, 0);
            f32 t875 = m1803 * v613;
            f32 t876 = (m1905 > t875) ? t875 : m1905;
            f32 t877 = -(m1870 * m1909);
            f32 t878 = __builtin_elementwise_fma(m1906, m1865, t877);
            u32 t879 = __builtin_bit_cast(u32, t878);
            f32 m1990;
            f32 m1997;
            f32 m1998;
            u64 m2004;
            if ((u32)(0x7F800000u & (u32)~t879) == 0) {
                m1990 = m1906;
                m1997 = m1908;
                m1998 = m1909;
                m2004 = m1912;
            } else {
                u64 v614 = At<u64>(loc0, 0xC0);
                u64 v615 = At<u64>(loc0, 0xC8);
                f32 t880 = -(m1865 * m1908);
                f32 t881 = __builtin_elementwise_fma(m1909, __builtin_bit_cast(f32, (u32)v614), t880);
                u32 t882 = __builtin_bit_cast(u32, t881);
                f32 m1967;
                f32 m1974;
                f32 m1975;
                u64 m1981;
                if ((u32)(0x7F800000u & (u32)~t882) == 0) {
                    m1967 = m1906;
                    m1974 = m1908;
                    m1975 = m1909;
                    m1981 = m1912;
                } else {
                    f32 t883 = -(__builtin_bit_cast(f32, (u32)v614) * m1906);
                    f32 t884 = __builtin_elementwise_fma(m1908, m1870, t883);
                    u32 t885 = __builtin_bit_cast(u32, t884);
                    f32 m1944;
                    f32 m1951;
                    f32 m1952;
                    u64 m1958;
                    if ((u32)(0x7F800000u & (u32)~t885) == 0) {
                        m1944 = m1906;
                        m1951 = m1908;
                        m1952 = m1909;
                        m1958 = m1912;
                    } else {
                        f32 t886 = t881 * t881;
                        f32 t887 = __builtin_elementwise_fma(t878, t878, t886);
                        f32 v616 = At<f32>(G_71013BE960, 0);
                        f32 t888 = __builtin_elementwise_fma(t884, t884, t887);
                        f32 m1921;
                        f32 m1928;
                        f32 m1929;
                        u64 m1935;
                        if (!(t888 >= v616)) {
                            m1921 = m1906;
                            m1928 = m1908;
                            m1929 = m1909;
                            m1935 = m1912;
                        } else {
                            v4f t889 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t881, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t878, vdupq_n_f32(0), 0), 1);
                            v4f t890 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t884, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t891 = vcombine_f32(vmul_f32(vget_low_f32(t889), vget_low_f32(t889)), vdup_n_f32(0));
                            v4f t892 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t890), 0), vreinterpretq_u64_f32(t889), 1));
                            v4f t893 = vcombine_f32(vmul_f32(vget_low_f32(t890), vget_low_f32(t890)), vdup_n_f32(0));
                            v4f t894 = vcombine_f32(vget_low_f32(vaddq_f32(t893, t891)), vdup_n_f32(0));
                            v4f t895 = vcombine_f32(vpadd_f32(vget_low_f32(t894), vget_low_f32(t894)), vdup_n_f32(0));
                            v4f t896 = vcombine_f32(vrsqrte_f32(vget_low_f32(t895)), vdup_n_f32(0));
                            v4f t897 = vcombine_f32(vmul_f32(vget_low_f32(t896), vget_low_f32(t896)), vdup_n_f32(0));
                            v4f t898 = vcombine_f32(vrsqrts_f32(vget_low_f32(t895), vget_low_f32(t897)), vdup_n_f32(0));
                            v4f t899 = vcombine_f32(vmul_f32(vget_low_f32(t896), vget_low_f32(t898)), vdup_n_f32(0));
                            v4f t900 = vcombine_f32(vmul_f32(vget_low_f32(t899), vget_low_f32(t899)), vdup_n_f32(0));
                            v4f t901 = vcombine_f32(vrsqrts_f32(vget_low_f32(t895), vget_low_f32(t900)), vdup_n_f32(0));
                            v4f t902 = vcombine_f32(vmul_f32(vget_low_f32(t899), vget_low_f32(t901)), vdup_n_f32(0));
                            f32 t903 = -(m1906);
                            v4f t904 = vmulxq_laneq_f32(t892, t902, 0);
                            f32 t905 = t903 * vgetq_lane_f32(t904, 2);
                            f32 t906 = __builtin_elementwise_fma(m1909, vgetq_lane_f32(t904, 1), t905);
                            f32 t907 = -(m1909);
                            f32 t908 = t907 * vgetq_lane_f32(t904, 0);
                            f32 t909 = __builtin_elementwise_fma(m1908, vgetq_lane_f32(t904, 2), t908);
                            f32 t910 = -(m1908);
                            f32 t911 = t910 * vgetq_lane_f32(t904, 1);
                            f32 t912 = __builtin_elementwise_fma(m1906, vgetq_lane_f32(t904, 0), t911);
                            f32 r82 = Fn_cosf(m1912, m1913, JUNK_X(2), JUNK_X(3), JUNK_X(4), t876);
                            f32 v617 = At<f32>((void*)v579, 0x168);
                            f32 t913 = r82 * v617;
                            f32 v618 = At<f32>((void*)v579, 0x16C);
                            f32 t914 = r82 * v618;
                            f32 v619 = At<f32>((void*)v579, 0x170);
                            f32 t915 = r82 * v619;
                            f32 r83 = Fn_sinf(t876);
                            u64 xj83_0 = JUNK_X(0);
                            f32 t916 = t906 * r83;
                            f32 t917 = t909 * r83;
                            f32 t918 = t912 * r83;
                            f32 t919 = t913 + t916;
                            f32 t920 = t914 + t917;
                            f32 t921 = t915 + t918;
                            m1921 = t920;
                            m1928 = t919;
                            m1929 = t921;
                            m1935 = xj83_0;
                        }
                        m1944 = m1921;
                        m1951 = m1928;
                        m1952 = m1929;
                        m1958 = m1935;
                    }
                    m1967 = m1944;
                    m1974 = m1951;
                    m1975 = m1952;
                    m1981 = m1958;
                }
                m1990 = m1967;
                m1997 = m1974;
                m1998 = m1975;
                m2004 = m1981;
            }
            f32 v620 = At<f32>((void*)v579, 0x174);
            v4f t922 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1990, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m1997, vdupq_n_f32(0), 0), 1);
            v4f t923 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1998, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t924 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1997, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t925 = vcombine_f32(vmul_f32(vget_low_f32(t922), vget_low_f32(t922)), vdup_n_f32(0));
            v4f t926 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1990, vdupq_n_f32(0), 0), 0), t924, 1);
            v4f t927 = vcombine_f32(vmul_f32(vget_low_f32(t923), vget_low_f32(t923)), vdup_n_f32(0));
            v4f t928 = vcombine_f32(vget_low_f32(vaddq_f32(t927, t925)), vdup_n_f32(0));
            v4f t929 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1998, vdupq_n_f32(0), 0), 0), t926, 2);
            v4f t930 = vcombine_f32(vpadd_f32(vget_low_f32(t928), vget_low_f32(t928)), vdup_n_f32(0));
            v4f t931 = vcombine_f32(vrsqrte_f32(vget_low_f32(t930)), vdup_n_f32(0));
            v4f t932 = vcombine_f32(vmul_f32(vget_low_f32(t931), vget_low_f32(t931)), vdup_n_f32(0));
            v4f t933 = vcombine_f32(vrsqrts_f32(vget_low_f32(t930), vget_low_f32(t932)), vdup_n_f32(0));
            v4f t934 = vcombine_f32(vmul_f32(vget_low_f32(t931), vget_low_f32(t933)), vdup_n_f32(0));
            v4f t935 = vcombine_f32(vmul_f32(vget_low_f32(t934), vget_low_f32(t934)), vdup_n_f32(0));
            v4f t936 = vcombine_f32(vrsqrts_f32(vget_low_f32(t930), vget_low_f32(t935)), vdup_n_f32(0));
            v4f t937 = vcombine_f32(vmul_f32(vget_low_f32(t934), vget_low_f32(t936)), vdup_n_f32(0));
            v4f t938 = vmulxq_laneq_f32(t929, t937, 0);
            At<f32>((void*)v579, 0x170) = vgetq_lane_f32(t938, 2);
            f32 t939 = vgetq_lane_f32(t938, 2);
            f32 t940 = vgetq_lane_f32(t938, 1);
            f32 t941 = __builtin_fabsf(v620 - vgetq_lane_f32(t938, 0));
            At<f64>((void*)v579, 0x168) = vgetq_lane_f64(vreinterpretq_f64_f32(t938), 0);
            f32 v621 = At<f32>(G_71013BEE0C, 0);
            if (!(t941 < v621)) {
                goto tail85;
            }
            {
                f32 v622 = At<f32>((void*)v579, 0x178);
                f32 t942 = __builtin_fabsf(v622 - t940);
                if (!(t942 < v621)) {
                    goto tail85;
                }
                f32 v623 = At<f32>((void*)v579, 0x17C);
                f32 t943 = __builtin_fabsf(v623 - t939);
                if (!(t943 < v621)) {
                    goto tail85;
                }
                goto tail87;
            }
            tail85:;
            {
                f32 t944 = vgetq_lane_f32(t938, 0) + v620;
                f32 v624 = At<f32>((void*)v579, 0x178);
                f32 t945 = __builtin_fabsf(t944);
                if (!(t945 < v621)) {
                    goto tail88;
                }
                {
                    f32 t946 = t940 + v624;
                    f32 t947 = __builtin_fabsf(t946);
                    if (!(t947 < v621)) {
                        goto tail88;
                    }
                    f32 v625 = At<f32>((void*)v579, 0x17C);
                    f32 t948 = t939 + v625;
                    f32 t949 = __builtin_fabsf(t948);
                    if (!(t949 < v621)) {
                        goto tail88;
                    }
                    goto tail90;
                }
                tail88:;
                {
                    f32 v626 = At<f32>((void*)v579, 0x17C);
                    f32 t950 = -(t940);
                    f32 t951 = -(vgetq_lane_f32(t938, 0));
                    f32 t952 = -(t939);
                    f32 t953 = v620 * t952;
                    f32 t954 = v624 * t951;
                    f32 t955 = __builtin_elementwise_fma(v620, t940, t954);
                    f32 t956 = v626 * t950;
                    f32 t957 = __builtin_elementwise_fma(v624, t939, t956);
                    f32 t958 = __builtin_elementwise_fma(v626, vgetq_lane_f32(t938, 0), t953);
                    v4f t959 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t955, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t960 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t957, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t961 = vcombine_f32(vmul_f32(vget_low_f32(t959), vget_low_f32(t959)), vdup_n_f32(0));
                    v4f t962 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t958, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t957, vdupq_n_f32(0), 0), 1);
                    v4f t963 = vcombine_f32(vmul_f32(vget_low_f32(t962), vget_low_f32(t962)), vdup_n_f32(0));
                    v4f t964 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t958, vdupq_n_f32(0), 0), 0), t960, 1);
                    v4f t965 = vcombine_f32(vget_low_f32(vaddq_f32(t961, t963)), vdup_n_f32(0));
                    v4f t966 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t955, vdupq_n_f32(0), 0), 0), t964, 2);
                    v4f t967 = vcombine_f32(vpadd_f32(vget_low_f32(t965), vget_low_f32(t965)), vdup_n_f32(0));
                    v4f t968 = vcombine_f32(vrsqrte_f32(vget_low_f32(t967)), vdup_n_f32(0));
                    v4f t969 = vcombine_f32(vmul_f32(vget_low_f32(t968), vget_low_f32(t968)), vdup_n_f32(0));
                    v4f t970 = vcombine_f32(vrsqrts_f32(vget_low_f32(t967), vget_low_f32(t969)), vdup_n_f32(0));
                    v4f t971 = vcombine_f32(vmul_f32(vget_low_f32(t968), vget_low_f32(t970)), vdup_n_f32(0));
                    v4f t972 = vcombine_f32(vmul_f32(vget_low_f32(t971), vget_low_f32(t971)), vdup_n_f32(0));
                    v4f t973 = vcombine_f32(vrsqrts_f32(vget_low_f32(t967), vget_low_f32(t972)), vdup_n_f32(0));
                    v4f t974 = vcombine_f32(vmul_f32(vget_low_f32(t971), vget_low_f32(t973)), vdup_n_f32(0));
                    v4f t975 = vmulxq_laneq_f32(t966, t974, 0);
                    f32 t976 = vgetq_lane_f32(t975, 2);
                    f32 t977 = -(t976);
                    f32 t978 = vgetq_lane_f32(t975, 1);
                    f32 t979 = -(vgetq_lane_f32(t975, 0));
                    f32 t980 = -(t978);
                    v4f t981 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t979, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t982 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t980, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t979, vdupq_n_f32(0), 0), 1);
                    v4f t983 = vcombine_f32(vmul_f32(vget_low_f32(t982), vget_low_f32(t982)), vdup_n_f32(0));
                    v4f t984 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t977, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t985 = vcombine_f32(vmul_f32(vget_low_f32(t984), vget_low_f32(t984)), vdup_n_f32(0));
                    v4f t986 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t980, vdupq_n_f32(0), 0), 0), t981, 1);
                    v4f t987 = vcombine_f32(vget_low_f32(vaddq_f32(t985, t983)), vdup_n_f32(0));
                    v4f t988 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t977, vdupq_n_f32(0), 0), 0), t986, 2);
                    v4f t989 = vcombine_f32(vpadd_f32(vget_low_f32(t987), vget_low_f32(t987)), vdup_n_f32(0));
                    v4f t990 = vcombine_f32(vrsqrte_f32(vget_low_f32(t989)), vdup_n_f32(0));
                    v4f t991 = vcombine_f32(vmul_f32(vget_low_f32(t990), vget_low_f32(t990)), vdup_n_f32(0));
                    v4f t992 = vcombine_f32(vrsqrts_f32(vget_low_f32(t989), vget_low_f32(t991)), vdup_n_f32(0));
                    v4f t993 = vcombine_f32(vmul_f32(vget_low_f32(t990), vget_low_f32(t992)), vdup_n_f32(0));
                    v4f t994 = vcombine_f32(vmul_f32(vget_low_f32(t993), vget_low_f32(t993)), vdup_n_f32(0));
                    v4f t995 = vcombine_f32(vrsqrts_f32(vget_low_f32(t989), vget_low_f32(t994)), vdup_n_f32(0));
                    v4f t996 = vcombine_f32(vmul_f32(vget_low_f32(t993), vget_low_f32(t995)), vdup_n_f32(0));
                    v4f t997 = vmulxq_laneq_f32(t988, t996, 0);
                    f32 t998 = t952 * vgetq_lane_f32(t997, 0);
                    f32 t999 = t950 * vgetq_lane_f32(t997, 2);
                    f32 t1000 = __builtin_elementwise_fma(t939, vgetq_lane_f32(t997, 1), t999);
                    f32 t1001 = t951 * vgetq_lane_f32(t997, 1);
                    f32 t1002 = __builtin_elementwise_fma(t940, vgetq_lane_f32(t997, 0), t1001);
                    f32 t1003 = __builtin_elementwise_fma(vgetq_lane_f32(t938, 0), vgetq_lane_f32(t997, 2), t998);
                    v4f t1004 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1002, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t1005 = vcombine_f32(vmul_f32(vget_low_f32(t1004), vget_low_f32(t1004)), vdup_n_f32(0));
                    v4f t1006 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1000, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t1007 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1003, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1000, vdupq_n_f32(0), 0), 1);
                    v4f t1008 = vcombine_f32(vmul_f32(vget_low_f32(t1007), vget_low_f32(t1007)), vdup_n_f32(0));
                    v4f t1009 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1003, vdupq_n_f32(0), 0), 0), t1006, 1);
                    v4f t1010 = vcombine_f32(vget_low_f32(vaddq_f32(t1005, t1008)), vdup_n_f32(0));
                    v4f t1011 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1002, vdupq_n_f32(0), 0), 0), t1009, 2);
                    v4f t1012 = vcombine_f32(vpadd_f32(vget_low_f32(t1010), vget_low_f32(t1010)), vdup_n_f32(0));
                    f32 t1013 = vgetq_lane_f32(t997, 2);
                    v4f t1014 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1012)), vdup_n_f32(0));
                    f32 t1015 = vgetq_lane_f32(t997, 1);
                    f32 t1016 = -(t1015);
                    At<f32>((void*)v579, 0x148) = t1016;
                    v4f t1017 = vcombine_f32(vmul_f32(vget_low_f32(t1014), vget_low_f32(t1014)), vdup_n_f32(0));
                    v4f t1018 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1012), vget_low_f32(t1017)), vdup_n_f32(0));
                    v4f t1019 = vcombine_f32(vmul_f32(vget_low_f32(t1014), vget_low_f32(t1018)), vdup_n_f32(0));
                    v4f t1020 = vcombine_f32(vmul_f32(vget_low_f32(t1019), vget_low_f32(t1019)), vdup_n_f32(0));
                    v4f t1021 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1012), vget_low_f32(t1020)), vdup_n_f32(0));
                    f32 t1022 = -(vgetq_lane_f32(t997, 0));
                    At<f32>((void*)v579, 0x138) = t1022;
                    v4f t1023 = vcombine_f32(vmul_f32(vget_low_f32(t1019), vget_low_f32(t1021)), vdup_n_f32(0));
                    v4f t1024 = vmulxq_laneq_f32(t1011, t1023, 0);
                    f32 t1025 = -(t1013);
                    At<f32>((void*)v579, 0x158) = t1025;
                    f32 t1026 = t1025 * vgetq_lane_f32(t1024, 0);
                    f32 t1027 = t1016 * vgetq_lane_f32(t1024, 2);
                    f32 t1028 = __builtin_elementwise_fma(t1013, vgetq_lane_f32(t1024, 1), t1027);
                    f32 t1029 = t1022 * vgetq_lane_f32(t1024, 1);
                    f32 t1030 = __builtin_elementwise_fma(t1015, vgetq_lane_f32(t1024, 0), t1029);
                    At<f32>((void*)v579, 0x14C) = vgetq_lane_f32(t1024, 1);
                    At<f32>((void*)v579, 0x13C) = vgetq_lane_f32(t1024, 0);
                    At<f32>((void*)v579, 0x15C) = vgetq_lane_f32(t1024, 2);
                    f32 t1031 = __builtin_elementwise_fma(vgetq_lane_f32(t997, 0), vgetq_lane_f32(t1024, 2), t1026);
                    At<f32>((void*)v579, 0x140) = t1028;
                    At<f32>((void*)v579, 0x160) = t1030;
                    At<f32>((void*)v579, 0x150) = t1031;
                }
                tail90:;
            }
            tail87:;
            m2058 = m2004;
        }
        tail84:;
        m2175 = m2058;
        goto tail91;
    }
    tail71:;
    {
        f32 v628 = At<f32>((void*)m2080, 0x110);
        At<f32>((void*)m2080, 0x168) = v628;
        f32 v629 = At<f32>((void*)m2080, 0x174);
        f32 t1032 = __builtin_fabsf(v629 - v628);
        f32 v630 = At<f32>(G_71013BEE0C, 0);
        f32 v631 = At<f32>((void*)m2080, 0x120);
        f32 v632 = At<f32>((void*)m2080, 0x130);
        At<f32>((void*)m2080, 0x16C) = v631;
        At<f32>((void*)m2080, 0x170) = v632;
        f32 m2118;
        f32 m2120;
        f32 m2122;
        f32 m2123;
        f32 m2124;
        if (!(t1032 < v630)) {
            goto tail92;
        }
        {
            f32 v633 = At<f32>((void*)m2080, 0x178);
            f32 t1033 = __builtin_fabsf(v633 - v631);
            if (!(t1033 < v630)) {
                goto tail92;
            }
            f32 v634 = At<f32>((void*)m2080, 0x17C);
            f32 t1034 = __builtin_fabsf(v634 - v632);
            if (!(t1034 < v630)) {
                goto tail92;
            }
            m2118 = v631;
            m2120 = v632;
            m2122 = v630;
            m2123 = t1034;
            m2124 = m2073;
            goto tail94;
        }
        tail92:;
        {
            f32 t1035 = v628 + v629;
            f32 v635 = At<f32>((void*)m2080, 0x178);
            f32 t1036 = __builtin_fabsf(t1035);
            f32 m2107;
            f32 m2109;
            f32 m2111;
            f32 m2112;
            f32 m2113;
            if (!(t1036 < v630)) {
                goto tail95;
            }
            {
                f32 t1037 = v631 + v635;
                f32 t1038 = __builtin_fabsf(t1037);
                if (!(t1038 < v630)) {
                    goto tail95;
                }
                f32 v636 = At<f32>((void*)m2080, 0x17C);
                f32 t1039 = v632 + v636;
                f32 t1040 = __builtin_fabsf(t1039);
                if (!(t1040 < v630)) {
                    goto tail95;
                }
                m2107 = v631;
                m2109 = v632;
                m2111 = v630;
                m2112 = t1040;
                m2113 = m2073;
                goto tail97;
            }
            tail95:;
            {
                f32 v637 = At<f32>((void*)m2080, 0x17C);
                f32 t1041 = -(v631);
                f32 t1042 = -(v628);
                f32 t1043 = -(v632);
                f32 t1044 = v637 * t1041;
                f32 t1045 = __builtin_elementwise_fma(v635, v632, t1044);
                u32 t1046 = __builtin_bit_cast(u32, t1045);
                v4f m2103;
                f32 m2102;
                f32 m2099;
                if ((u32)(0x7F800000u & (u32)~t1046) == 0) {
                    goto tail98;  // cold
                }
                {
                    f32 t1047 = v629 * t1043;
                    f32 t1048 = __builtin_elementwise_fma(v637, v628, t1047);
                    u32 t1049 = __builtin_bit_cast(u32, t1048);
                    if ((u32)(0x7F800000u & (u32)~t1049) == 0) {
                        goto tail98;  // cold
                    }
                    f32 t1050 = v635 * t1042;
                    f32 t1051 = __builtin_elementwise_fma(v629, v631, t1050);
                    u32 t1052 = __builtin_bit_cast(u32, t1051);
                    if ((u32)(0x7F800000u & (u32)~t1052) == 0) {
                        goto tail98;  // cold
                    }
                    f32 t1053 = t1048 * t1048;
                    f32 t1054 = __builtin_elementwise_fma(t1045, t1045, t1053);
                    f32 t1055 = __builtin_elementwise_fma(t1051, t1051, t1054);
                    f32 v638 = At<f32>(G_71013BE960, 0);
                    v4f m2091;
                    f32 m2090;
                    f32 m2089;
                    if (!(t1055 >= v638)) {
                        m2091 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m2090 = 0.0f;
                        m2089 = 0.0f;
                    } else {
                        v4f t1056 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1048, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1045, vdupq_n_f32(0), 0), 1);
                        f64 t1057 = __builtin_bit_cast(f64, (u64)t1052);
                        v4f t1058 = vcombine_f32(vmul_f32(vget_low_f32(t1056), vget_low_f32(t1056)), vdup_n_f32(0));
                        v4f t1059 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1057, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1056), 1));
                        v4f t1060 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1057, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1057, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t1061 = vcombine_f32(vget_low_f32(vaddq_f32(t1060, t1058)), vdup_n_f32(0));
                        v4f t1062 = vcombine_f32(vpadd_f32(vget_low_f32(t1061), vget_low_f32(t1061)), vdup_n_f32(0));
                        v4f t1063 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1062)), vdup_n_f32(0));
                        v4f t1064 = vcombine_f32(vmul_f32(vget_low_f32(t1063), vget_low_f32(t1063)), vdup_n_f32(0));
                        v4f t1065 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1062), vget_low_f32(t1064)), vdup_n_f32(0));
                        v4f t1066 = vcombine_f32(vmul_f32(vget_low_f32(t1063), vget_low_f32(t1065)), vdup_n_f32(0));
                        v4f t1067 = vcombine_f32(vmul_f32(vget_low_f32(t1066), vget_low_f32(t1066)), vdup_n_f32(0));
                        v4f t1068 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1062), vget_low_f32(t1067)), vdup_n_f32(0));
                        v4f t1069 = vcombine_f32(vmul_f32(vget_low_f32(t1066), vget_low_f32(t1068)), vdup_n_f32(0));
                        v4f t1070 = vmulxq_laneq_f32(t1059, t1069, 0);
                        f32 t1071 = vgetq_lane_f32(t1070, 2);
                        f32 t1072 = vgetq_lane_f32(t1070, 1);
                        m2091 = t1070;
                        m2090 = t1072;
                        m2089 = t1071;
                    }
                    m2103 = m2091;
                    m2102 = m2090;
                    m2099 = m2089;
                    goto tail100;
                }
                tail98:;
                {
                    m2103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2102 = 0.0f;
                    m2099 = 0.0f;
                }
                tail100:;
                f32 t1073 = -(vgetq_lane_f32(m2103, 0));
                f32 t1074 = -(m2102);
                f32 t1075 = -(m2099);
                v4f t1076 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1075, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t1077 = vcombine_f32(vmul_f32(vget_low_f32(t1076), vget_low_f32(t1076)), vdup_n_f32(0));
                v4f t1078 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1073, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t1079 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1074, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1073, vdupq_n_f32(0), 0), 1);
                v4f t1080 = vcombine_f32(vmul_f32(vget_low_f32(t1079), vget_low_f32(t1079)), vdup_n_f32(0));
                v4f t1081 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1074, vdupq_n_f32(0), 0), 0), t1078, 1);
                v4f t1082 = vcombine_f32(vget_low_f32(vaddq_f32(t1077, t1080)), vdup_n_f32(0));
                v4f t1083 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1075, vdupq_n_f32(0), 0), 0), t1081, 2);
                v4f t1084 = vcombine_f32(vpadd_f32(vget_low_f32(t1082), vget_low_f32(t1082)), vdup_n_f32(0));
                v4f t1085 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1084)), vdup_n_f32(0));
                v4f t1086 = vcombine_f32(vmul_f32(vget_low_f32(t1085), vget_low_f32(t1085)), vdup_n_f32(0));
                v4f t1087 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1084), vget_low_f32(t1086)), vdup_n_f32(0));
                v4f t1088 = vcombine_f32(vmul_f32(vget_low_f32(t1085), vget_low_f32(t1087)), vdup_n_f32(0));
                v4f t1089 = vcombine_f32(vmul_f32(vget_low_f32(t1088), vget_low_f32(t1088)), vdup_n_f32(0));
                v4f t1090 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1084), vget_low_f32(t1089)), vdup_n_f32(0));
                v4f t1091 = vcombine_f32(vmul_f32(vget_low_f32(t1088), vget_low_f32(t1090)), vdup_n_f32(0));
                v4f t1092 = vmulxq_laneq_f32(t1083, t1091, 0);
                f32 t1093 = t1043 * vgetq_lane_f32(t1092, 0);
                f32 t1094 = t1041 * vgetq_lane_f32(t1092, 2);
                f32 t1095 = __builtin_elementwise_fma(v632, vgetq_lane_f32(t1092, 1), t1094);
                f32 t1096 = t1042 * vgetq_lane_f32(t1092, 1);
                f32 t1097 = __builtin_elementwise_fma(v631, vgetq_lane_f32(t1092, 0), t1096);
                f32 t1098 = __builtin_elementwise_fma(v628, vgetq_lane_f32(t1092, 2), t1093);
                v4f t1099 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1097, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t1100 = vcombine_f32(vmul_f32(vget_low_f32(t1099), vget_low_f32(t1099)), vdup_n_f32(0));
                v4f t1101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1095, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t1102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1098, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1095, vdupq_n_f32(0), 0), 1);
                v4f t1103 = vcombine_f32(vmul_f32(vget_low_f32(t1102), vget_low_f32(t1102)), vdup_n_f32(0));
                v4f t1104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1098, vdupq_n_f32(0), 0), 0), t1101, 1);
                f32 t1105 = -(vgetq_lane_f32(t1092, 0));
                f32 t1106 = vgetq_lane_f32(t1092, 2);
                At<f32>((void*)m2080, 0x138) = t1105;
                v4f t1107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1097, vdupq_n_f32(0), 0), 0), t1104, 2);
                v4f t1108 = vcombine_f32(vget_low_f32(vaddq_f32(t1100, t1103)), vdup_n_f32(0));
                f32 t1109 = vgetq_lane_f32(t1092, 1);
                v4f t1110 = vcombine_f32(vpadd_f32(vget_low_f32(t1108), vget_low_f32(t1108)), vdup_n_f32(0));
                f32 t1111 = -(t1109);
                At<f32>((void*)m2080, 0x148) = t1111;
                v4f t1112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1110)), vdup_n_f32(0));
                v4f t1113 = vcombine_f32(vmul_f32(vget_low_f32(t1112), vget_low_f32(t1112)), vdup_n_f32(0));
                v4f t1114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1110), vget_low_f32(t1113)), vdup_n_f32(0));
                v4f t1115 = vcombine_f32(vmul_f32(vget_low_f32(t1112), vget_low_f32(t1114)), vdup_n_f32(0));
                v4f t1116 = vcombine_f32(vmul_f32(vget_low_f32(t1115), vget_low_f32(t1115)), vdup_n_f32(0));
                v4f t1117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1110), vget_low_f32(t1116)), vdup_n_f32(0));
                v4f t1118 = vcombine_f32(vmul_f32(vget_low_f32(t1115), vget_low_f32(t1117)), vdup_n_f32(0));
                f32 t1119 = -(t1106);
                At<f32>((void*)m2080, 0x158) = t1119;
                v4f t1120 = vmulxq_laneq_f32(t1107, t1118, 0);
                f32 t1121 = t1119 * vgetq_lane_f32(t1120, 0);
                f32 t1122 = t1111 * vgetq_lane_f32(t1120, 2);
                f32 t1123 = __builtin_elementwise_fma(t1106, vgetq_lane_f32(t1120, 1), t1122);
                f32 t1124 = t1105 * vgetq_lane_f32(t1120, 1);
                f32 t1125 = __builtin_elementwise_fma(t1109, vgetq_lane_f32(t1120, 0), t1124);
                At<f32>((void*)m2080, 0x14C) = vgetq_lane_f32(t1120, 1);
                At<f32>((void*)m2080, 0x13C) = vgetq_lane_f32(t1120, 0);
                At<f32>((void*)m2080, 0x15C) = vgetq_lane_f32(t1120, 2);
                f32 t1126 = __builtin_elementwise_fma(vgetq_lane_f32(t1092, 0), vgetq_lane_f32(t1120, 2), t1121);
                At<f32>((void*)m2080, 0x140) = t1123;
                At<f32>((void*)m2080, 0x160) = t1125;
                At<f32>((void*)m2080, 0x150) = t1126;
                m2107 = t1123;
                m2109 = t1109;
                m2111 = t1126;
                m2112 = t1125;
                m2113 = t1105;
            }
            tail97:;
            m2118 = m2107;
            m2120 = m2109;
            m2122 = m2111;
            m2123 = m2112;
            m2124 = m2113;
        }
        tail94:;
        u64 r84 = ((u64 (*)(void*, u64, u64, u64, u64, f32))Fn_71006DAC58)(self, m2082, 0x0, 0x0, 0x0, m1401);
        u32 v639 = self->mUnk50;
        u64 m2152;
        if ((s32)v639 < (s32)0x2u) {
            m2152 = r84;
        } else {
            u64 m2142;
            u64 l53 = 0x1;
            u64 l54 = 0x338;
            for (;;) {
                u64 v640 = At<u64>((void*)m2082, 0x6F02B0);
                u64 v641 = self->mUnk58;
                u64 v642 = At<u64>((void*)v640, 0x10);
                f32 m2134;
                if (v642 == 0) {
                    m2134 = 0.0f;
                } else {
                    u64 v643 = At<u64>((void*)v642, 0x0);
                    u64 v644 = At<u64>((void*)v643, 0x10);
                    u64 r85 = ((u64 (*)(u64))v644)(v642);
                    f32 m2131;
                    if ((((u32)r85 >> 0) & 1) == 0) {
                        m2131 = 0.0f;
                    } else {
                        u64 v645 = At<u64>((void*)v640, 0x10);
                        u64 v646 = At<u64>((void*)v645, 0x0);
                        u64 v647 = At<u64>((void*)v646, 0x18);
                        u64 r86 = ((u64 (*)(u64))v647)(v645);
                        f32 m2128;
                        if ((((u32)r86 >> 0) & 1) == 0) {
                            m2128 = 0.0f;
                        } else {
                            u64 t1127 = (u64)(v641 + l54);
                            u64 t1128 = (u64)(t1127 - 0x10ull);
                            f32 r87 = Fn_7100533E20(v640, t1128, (loc11C + 0x4), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            m2128 = r87;
                        }
                        m2131 = m2128;
                    }
                    m2134 = m2131;
                }
                u64 t1129 = (u64)((u8*)v641) + l54;
                At<f32>((void*)t1129, 0x0) = m2134;
                u64 r88 = ((u64 (*)(void*, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32))Fn_71006DAC58)(self, m2082, (u64)(u32)l53, 0x0, 0x0, m1401, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                u64 v648 = (u64)(s32)self->mUnk50;
                if ((s64)(u64)((u64)l53 + 0x1) < (s64)v648) {
                    u64 nl53 = (u64)((u64)l53 + 0x1);
                    u64 nl54 = (u64)((u64)l54 + 0x1A8);
                    l53 = nl53;
                    l54 = nl54;
                    continue;
                } else {
                    m2142 = r88;
                    break;
                }
            }
            m2152 = m2142;
        }
        m2175 = m2152;
    }
    tail91:;
    return m2175;
}
