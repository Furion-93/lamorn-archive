// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor2D280.py REAL-EQUAL at 99 % / 82 % (original / compiled), 16 of 18
// executed (of 24) mutants caught. The two others: the bound of one separating axis that only a comparison uses
// (+0x3D98), and a border between type numbers in the search tree of the types (+0x99C).
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100030DE0=2:1,0x7100030FB0=5:0,0x7100031550=2:0,0x71000316D0=2:0,0x7100031880=2:0,0x7100031A30=2:0,0x7100031BC0=5:0,0x71000324B0=2:0,0x71000328D0=2:0,0x7100032F38=2:0,0x7100033180=4:0,0x7100033490=2:0,0x71000F43E0=3:0,0x71000168A8=2:0
//   tools/equiv.py 0x710002D280 --real --no-step-in --max-insns 60000 --max-calls 400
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Result Fn_7100030DE0(u64, void*) __asm__("Fn_7100030DE0");
u64 Fn_7100030FB0(void*, void*, void*, void*, void*) __asm__("Fn_7100030FB0");
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");
u64 Fn_7100031A30(void*, void*) __asm__("Fn_7100031A30");
u64 Fn_7100031BC0(void*, void*, void*, void*, void*) __asm__("Fn_7100031BC0");
u64 Fn_71000324B0(void*, void*) __asm__("Fn_71000324B0");
u64 Fn_71000328D0(void*, void*) __asm__("Fn_71000328D0");
void Fn_7100032F38(u64, u64) __asm__("Fn_7100032F38");
Floats4f Fn_7100033180(void*, void*, void*, void*) __asm__("Fn_7100033180");
u64 Fn_7100033490(void*, void*) __asm__("Fn_7100033490");
u64 Fn_71000F43E0(void*, u64, void*) __asm__("Fn_71000F43E0");
u64 Fn_AabbContains(void*, void*) __asm__("_Z12AabbContainsPKvPK9AudioVec3");
u64 Fn_CapsuleContains(void*, void*) __asm__("_Z15CapsuleContainsPK12CapsuleShapePK9AudioVec3");
u64 Fn_Init33940(void*, void*, void*, void*, void*) __asm__("_Z9Init33940P8Obj33940PhS1_mS1_");
u64 Fn_Init3A610(void*, void*, void*, void*, void*) __asm__("_Z9Init3A610P8Obj3A610PhS1_mS1_");
u64 Fn_OtherShapeContains(void*, void*) __asm__("_Z18OtherShapeContainsPKvPK9AudioVec3");
Floats3f Fn_PointRef03CD70_WorldPos(u64, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
u64 Fn_SphereTouchesObb30F00(void*, void*) __asm__("_Z21SphereTouchesObb30F00PK11Sphere30F00PK8Obb30F00");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memset(void*, int, u64) __asm__("memset");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj2D280 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x2C];
    u64 mUnk30;  // 0x30
};

u32 Fn_710002D280(Obj2D280* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5) __asm__("Fn_710002D280");

// 0x710002D280
u32 Fn_710002D280(Obj2D280* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x170];
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk30;
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(frame, 0x8) = a4;
        At<u64>(frame, 0x10) = a5;
        u64 t1 = (u64)(v1 + (v0 << 4));
        At<u64>(frame, 0x18) = t1;
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        u32 m3073;
        v4f l0 = t0;
        f32 l1 = 0.5f;
        u64 l2 = (u64)(u64)self;
        u64 l3 = 0x80DA4F71;
        u64 l4 = 0x0;
        u64 l5 = v1;
        u64 l6 = 0xCEF3FCF0;
        u64 l7 = a2;
        for (;;) {
            u64 v2 = At<u64>((void*)l5, 0x0);
            f32 m3018;
            u64 m3034;
            u64 m3036;
            u64 m3038;
            u64 m3040;
            u64 m3042;
            if (v2 == 0) {
                m3018 = l1;
                m3034 = l2;
                m3036 = l3;
                m3038 = l4;
                m3040 = l6;
                m3042 = l7;
                goto tail0;
            } else {
                u64 v3 = (u64)(s32)At<u32>((void*)l7, 0x0);
                if ((u32)v3 == 0) {
                    m3018 = l1;
                    m3034 = l2;
                    m3036 = l3;
                    m3038 = l4;
                    m3040 = l6;
                    m3042 = l7;
                    goto tail0;
                } else {
                    u64 v4 = At<u64>((void*)l7, 0x30);
                    u64 t2 = (u64)(v3 << 4);
                    v4f l8 = l0;
                    f32 l9 = l1;
                    u64 l10 = l2;
                    u64 l11 = l3;
                    u64 l12 = v4;
                    u64 l13 = t2;
                    u64 l14 = l6;
                    u64 l15 = l7;
                    for (;;) {
                        u64 v5 = At<u64>((void*)l12, 0x0);
                        f32 m2990;
                        u64 m3011;
                        u64 m3013;
                        u64 m3015;
                        if (v5 == 0) {
                            m2990 = l9;
                            m3011 = l10;
                            m3013 = l11;
                            m3015 = l14;
                            goto tail2;
                        } else {
                            u64 v6 = At<u64>((void*)v2, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            u64 r0 = ((u64 (*)(u64, f32))v7)(v2, vgetq_lane_f32(l8, 0));
                            if ((s32)(u32)r0 > (s32)(u32)l14) {
                                if ((s32)(u32)r0 > (s32)0x6C7E0ADu) {
                                    if ((u32)r0 != 0x6EDE23E6u) {
                                        if ((u32)r0 != 0x6C7E0AEu) {
                                            if ((u32)r0 != 0x32FA4C2Du) {
                                                m2990 = l9;
                                                m3011 = r0;
                                                m3013 = l11;
                                                m3015 = l14;
                                                goto tail2;
                                            } else {
                                                f32 v8 = At<f32>((void*)v2, 0x38);
                                                f32 v9 = At<f32>((void*)v2, 0x68);
                                                f32 v10 = At<f32>(a1, 0x38);
                                                f32 v11 = At<f32>(a1, 0x3C);
                                                f32 t3 = v9 * v10;
                                                f32 v12 = At<f32>(a1, 0x2C);
                                                f32 v13 = At<f32>(a1, 0x30);
                                                f32 t4 = __builtin_elementwise_fma(v8, v13, v11);
                                                f32 v14 = At<f32>((void*)v2, 0x48);
                                                f32 v15 = At<f32>((void*)v2, 0x58);
                                                f32 t5 = v13 * v14;
                                                f32 v16 = At<f32>(a1, 0x34);
                                                f64 v17 = At<f64>((void*)v2, 0x20);
                                                f64 v18 = At<f64>((void*)v2, 0x2C);
                                                f32 t6 = v15 * v16;
                                                f32 v19 = At<f32>(a1, 0xC);
                                                f32 v20 = At<f32>(a1, 0x1C);
                                                At<f32>(frame, 0x108) = t3;
                                                At<f32>(frame, 0x100) = t5;
                                                At<f32>(frame, 0x104) = t6;
                                                u32 v21 = At<u32>((void*)v2, 0x28);
                                                u32 v22 = At<u32>((void*)v2, 0x34);
                                                u32 v23 = (u32)At<u8>((void*)v2, 0x6C);
                                                f32 m2;
                                                f32 m1;
                                                f32 m6;
                                                f32 m5;
                                                f32 m7;
                                                f32 m0;
                                                f64 m4;
                                                f64 m3;
                                                if (v23 != 0) {
                                                    At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, v10);  // warm 1
                                                    At<u64>(frame, 0x58) = 0x0;  // warm 1
                                                    At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, v13);  // warm 1
                                                    At<u64>(frame, 0x68) = 0x0;  // warm 1
                                                    At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, v16);  // warm 1
                                                    At<u64>(frame, 0x48) = 0x0;  // warm 1
                                                    At<u64>(frame, 0x70) = __builtin_bit_cast(u64, v17);  // warm 1
                                                    At<u64>(frame, 0x78) = 0x0;  // warm 1
                                                    At<u64>(frame, 0x80) = __builtin_bit_cast(u64, v18);  // warm 1
                                                    At<u64>(frame, 0x88) = 0x0;  // warm 1
                                                    Floats3f r1 = Fn_RotateVector(a1, (frame + 0x100));  // warm 1
                                                    u64 v24 = At<u64>(frame, 0x40);  // warm 1
                                                    u64 v25 = At<u64>(frame, 0x48);  // warm 1
                                                    u64 v26 = At<u64>(frame, 0x50);  // warm 1
                                                    u64 v27 = At<u64>(frame, 0x58);  // warm 1
                                                    f32 t7 = v19 + r1.f0;  // warm 1
                                                    u64 v28 = At<u64>(frame, 0x80);  // warm 1
                                                    u64 v29 = At<u64>(frame, 0x88);  // warm 1
                                                    u64 v30 = At<u64>(frame, 0x60);  // warm 1
                                                    u64 v31 = At<u64>(frame, 0x68);  // warm 1
                                                    u64 v32 = At<u64>(frame, 0x70);  // warm 1
                                                    u64 v33 = At<u64>(frame, 0x78);  // warm 1
                                                    m2 = r1.f2;  // warm 1
                                                    m1 = r1.f1;  // warm 1
                                                    m6 = __builtin_bit_cast(f32, (u32)v26);  // warm 1
                                                    m5 = __builtin_bit_cast(f32, (u32)v30);  // warm 1
                                                    m7 = __builtin_bit_cast(f32, (u32)v24);  // warm 1
                                                    m0 = t7;  // warm 1
                                                    m4 = __builtin_bit_cast(f64, (u64)v32);  // warm 1
                                                    m3 = __builtin_bit_cast(f64, (u64)v28);  // warm 1
                                                } else {
                                                    f32 t8 = t5 + v19;
                                                    m2 = t3;
                                                    m1 = t6;
                                                    m6 = v10;
                                                    m5 = v13;
                                                    m7 = v16;
                                                    m0 = t8;
                                                    m4 = v17;
                                                    m3 = v18;
                                                }
                                                f32 v34 = At<f32>((void*)v2, 0x3C);
                                                f32 v35 = At<f32>((void*)v2, 0x4C);
                                                u64 v36 = At<u64>(a1, 0x0);
                                                u64 v37 = At<u64>(a1, 0x8);
                                                u64 v38 = At<u64>(a1, 0x10);
                                                u64 v39 = At<u64>(a1, 0x18);
                                                u64 v40 = At<u64>(a1, 0x4);
                                                u64 v41 = At<u64>(a1, 0xC);
                                                f32 t9 = v12 + m2;
                                                f32 t10 = v20 + m1;
                                                f32 v42 = At<f32>((void*)v2, 0x40);
                                                v4f t11 = vsetq_lane_f32(v42, vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 1);
                                                At<f32>(frame, 0xA8) = t4;
                                                f32 v43 = At<f32>((void*)v2, 0x50);
                                                v4f t12 = vsetq_lane_f32(v43, vsetq_lane_f32(v35, vdupq_n_f32(0), 0), 1);
                                                u64 v44 = At<u64>(a1, 0x8);
                                                u64 v45 = At<u64>(a1, 0x10);
                                                u64 v46 = At<u64>(a1, 0x14);
                                                u64 v47 = At<u64>(a1, 0x1C);
                                                u64 v48 = At<u64>(a1, 0x20);
                                                u64 v49 = At<u64>(a1, 0x28);
                                                u64 v50 = At<u64>(a1, 0x24);
                                                u64 v51 = At<u64>(a1, 0x2C);
                                                u64 v52 = At<u64>(a1, 0x18);
                                                u64 v53 = At<u64>(a1, 0x20);
                                                f32 v54 = At<f32>((void*)v2, 0x44);
                                                v4f t13 = vsetq_lane_f32(v54, t11, 2);
                                                f32 v55 = At<f32>((void*)v2, 0x54);
                                                v4f t14 = vsetq_lane_f32(v55, t12, 2);
                                                v4f t15 = vmulq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
                                                v4f t16 = vfmaq_laneq_f32(t15, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
                                                f32 v56 = At<f32>((void*)v2, 0x5C);
                                                v4f t17 = vmulq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 0);
                                                v4f t18 = vfmaq_laneq_f32(t17, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 0);
                                                v4f t19 = vmulq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 0);
                                                v4f t20 = vfmaq_laneq_f32(t19, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
                                                f32 v57 = At<f32>((void*)v2, 0x60);
                                                v4f t21 = vsetq_lane_f32(v57, vsetq_lane_f32(v56, vdupq_n_f32(0), 0), 1);
                                                f32 v58 = At<f32>((void*)v2, 0x64);
                                                v4f t22 = vsetq_lane_f32(v58, t21, 2);
                                                v4f t23 = vfmaq_laneq_f32(t16, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), 0);
                                                u64 v59 = At<u64>(a1, 0x28);
                                                u64 v60 = At<u64>(a1, 0x30);
                                                v4f t24 = vfmaq_laneq_f32(t18, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
                                                v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                                                v4f t26 = vfmaq_laneq_f32(t20, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), 0);
                                                v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t28 = vaddq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t29 = vaddq_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t30 = vaddq_f32(t26, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t31 = vmulq_laneq_f32(t27, t28, 0);
                                                v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                                                v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 1), vreinterpretq_u64_f32(t32), 1));
                                                v4f t34 = vfmaq_laneq_f32(t31, t33, t28, 1);
                                                v4f t35 = vfmaq_laneq_f32(t34, t25, t28, 2);
                                                v4f t36 = vaddq_f32(t35, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t37 = vmulq_laneq_f32(t27, t29, 0);
                                                v4f t38 = vfmaq_laneq_f32(t37, t33, t29, 1);
                                                v4f t39 = vmulq_laneq_f32(t27, t30, 0);
                                                v4f t40 = vfmaq_laneq_f32(t39, t33, t30, 1);
                                                v4f t41 = vfmaq_laneq_f32(t38, t25, t29, 2);
                                                v4f t42 = vfmaq_laneq_f32(t40, t25, t30, 2);
                                                v4f t43 = vaddq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t44 = vaddq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t45 = vzip1q_f32(t36, t44);
                                                v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t44, 3);
                                                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t36, 3);
                                                v4f t48 = vzip1q_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t43, 3);
                                                v4f t50 = vzip2q_f32(t47, t46);
                                                v4f t51 = vzip2q_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t52 = vzip1q_f32(t45, t48);
                                                v4f t53 = vzip2q_f32(t45, t48);
                                                f64 t54 = __builtin_bit_cast(f64, (u64)v21);
                                                v4f t55 = vzip1q_f32(t50, t51);
                                                v4f t56 = vzip2q_f32(t50, t51);
                                                v4f t57 = vmulq_laneq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(m4, vdupq_n_f64(0), 0)), 0);
                                                v4f t58 = vfmaq_laneq_f32(t57, t53, vreinterpretq_f32_f64(vsetq_lane_f64(m4, vdupq_n_f64(0), 0)), 1);
                                                v4f t59 = vmulq_laneq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(m3, vdupq_n_f64(0), 0)), 0);
                                                v4f t60 = vfmaq_laneq_f32(t59, t53, vreinterpretq_f32_f64(vsetq_lane_f64(m3, vdupq_n_f64(0), 0)), 1);
                                                f64 t61 = __builtin_bit_cast(f64, (u64)v22);
                                                v4f t62 = vfmaq_laneq_f32(t58, t55, vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0)), 0);
                                                v4f t63 = vfmaq_laneq_f32(t60, t55, vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0)), 0);
                                                v4f t64 = vaddq_f32(t56, t62);
                                                v4f t65 = vaddq_f32(t56, t63);
                                                v4f t66 = vuzp1q_f32(t64, t65);
                                                v4f t67 = vextq_f32(t65, t65, 1);
                                                At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t67), 0);
                                                v4f t68 = vzip2q_f32(t64, t66);
                                                At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t64), 0);
                                                At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t68), 0);
                                                u64 v61 = At<u64>((void*)v5, 0x0);
                                                u64 v62 = At<u64>((void*)v61, 0x10);
                                                u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v62)(v5, vgetq_lane_f32(t67, 0), vgetq_lane_f32(t64, 0), vgetq_lane_f32(t68, 0), vgetq_lane_f32(t63, 0), vgetq_lane_f32(t55, 0), t54, vgetq_lane_f32(t49, 0), vgetq_lane_f32(t33, 0));
                                                u64 m24;
                                                if ((s32)(u32)r2 <= (s32)0x6C7E0ADu) {
                                                    if ((u32)r2 != 0xCEF3FCF1u) {
                                                        if ((u32)r2 != 0x80DA4F71u) {
                                                            if ((u32)r2 != 0xF80976BDu) {  // cold
                                                                m2990 = l9;  // cold
                                                                m3011 = r2;  // cold
                                                                m3013 = 0x80DA4F71;  // cold
                                                                m3015 = 0xCEF3FCF0;  // cold
                                                                goto tail2;  // cold
                                                            } else {
                                                                Floats3f r3 = Fn_PointRef03CD70_WorldPos(v5, a3);  // cold
                                                                At<f32>(frame, 0x100) = r3.f0;  // cold
                                                                At<f32>(frame, 0x104) = r3.f1;  // cold
                                                                At<f32>(frame, 0x108) = r3.f2;  // cold
                                                                u64 r4 = Fn_OtherShapeContains((frame + 0x90), (frame + 0x100));  // cold
                                                                if ((((u32)r4 >> 0) & 1) == 0) {  // cold
                                                                    m2990 = l9;  // cold
                                                                    m3011 = r4;  // cold
                                                                    m3013 = 0x80DA4F71;  // cold
                                                                    m3015 = 0xCEF3FCF0;  // cold
                                                                    goto tail2;  // cold
                                                                } else {
                                                                    u64 v63 = At<u64>(frame, 0x8);  // cold
                                                                    Fn_7100032F38(v63, l5);  // cold
                                                                    u64 v64 = At<u64>(frame, 0x10);  // cold
                                                                    Fn_7100032F38(v64, l12);  // cold
                                                                    m3073 = 0x1;  // cold
                                                                    goto brk0;  // cold
                                                                }
                                                            }
                                                        } else {
                                                            new ((frame + 0x100)) Result(Fn_7100030DE0(v5, a3));
                                                            u64 r8 = Fn_7100033490((frame + 0x90), (frame + 0x100));
                                                            if ((((u32)r8 >> 0) & 1) == 0) {
                                                                m2990 = l9;
                                                                m3011 = r8;
                                                                m3013 = 0x80DA4F71;
                                                                m3015 = 0xCEF3FCF0;
                                                                goto tail2;
                                                            } else {
                                                                u64 v65 = At<u64>(frame, 0x8);
                                                                Fn_7100032F38(v65, l5);
                                                                u64 v66 = At<u64>(frame, 0x10);
                                                                Fn_7100032F38(v66, l12);
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            }
                                                        }
                                                    } else {
                                                        new ((frame + 0x100)) Result(Fn_7100031880(v5, a3));
                                                        u64 r12 = Fn_71000324B0((frame + 0x90), (frame + 0x100));
                                                        m24 = r12;
                                                        goto tail5;
                                                    }
                                                } else {
                                                    if ((u32)r2 != 0x32FA4C2Du) {
                                                        if ((u32)r2 != 0x6EDE23E6u) {
                                                            if ((u32)r2 != 0x6C7E0AEu) {
                                                                m2990 = l9;
                                                                m3011 = r2;
                                                                m3013 = 0x80DA4F71;
                                                                m3015 = 0xCEF3FCF0;
                                                                goto tail2;
                                                            } else {
                                                                new ((frame + 0xB8)) Result(Fn_7100031550(v5, a3));
                                                                f32 v67 = At<f32>(frame, 0x90);
                                                                f32 v68 = At<f32>(frame, 0x9C);
                                                                f32 t69 = v67 + v68;
                                                                f32 v69 = At<f32>(frame, 0xB8);
                                                                f32 t70 = t69 * l9;
                                                                f32 t71 = t70 - v69;
                                                                u32 t72 = __builtin_bit_cast(u32, t71);
                                                                if ((u32)(0x7F800000u & (u32)~t72) == 0) {
                                                                    u64 v70 = At<u64>(frame, 0x8);
                                                                    Fn_7100032F38(v70, l5);
                                                                    u64 v71 = At<u64>(frame, 0x10);
                                                                    Fn_7100032F38(v71, l12);
                                                                    m3073 = 0x1;
                                                                    goto brk0;
                                                                } else {
                                                                    f32 v72 = At<f32>(frame, 0x94);
                                                                    f32 v73 = At<f32>(frame, 0xA0);
                                                                    f32 t73 = v72 + v73;
                                                                    f32 v74 = At<f32>(frame, 0xBC);
                                                                    f32 t74 = t73 * l9;
                                                                    f32 t75 = t74 - v74;
                                                                    u32 t76 = __builtin_bit_cast(u32, t75);
                                                                    if ((u32)(0x7F800000u & (u32)~t76) == 0) {
                                                                        u64 v75 = At<u64>(frame, 0x8);
                                                                        Fn_7100032F38(v75, l5);
                                                                        u64 v76 = At<u64>(frame, 0x10);
                                                                        Fn_7100032F38(v76, l12);
                                                                        m3073 = 0x1;
                                                                        goto brk0;
                                                                    } else {
                                                                        f32 v77 = At<f32>(frame, 0x98);
                                                                        f32 v78 = At<f32>(frame, 0xA4);
                                                                        f32 t77 = v77 + v78;
                                                                        f32 v79 = At<f32>(frame, 0xC0);
                                                                        f32 t78 = t77 * l9;
                                                                        f32 t79 = t78 - v79;
                                                                        u32 t80 = __builtin_bit_cast(u32, t79);
                                                                        if ((u32)(0x7F800000u & (u32)~t80) == 0) {
                                                                            u64 v80 = At<u64>(frame, 0x8);
                                                                            Fn_7100032F38(v80, l5);
                                                                            u64 v81 = At<u64>(frame, 0x10);
                                                                            Fn_7100032F38(v81, l12);
                                                                            m3073 = 0x1;
                                                                            goto brk0;
                                                                        } else {
                                                                            f32 t81 = t75 * t75;
                                                                            f32 t82 = __builtin_elementwise_fma(t71, t71, t81);
                                                                            f32 v82 = At<f32>(G_71013BE960, 0);
                                                                            f32 t83 = __builtin_elementwise_fma(t79, t79, t82);
                                                                            if (!(t83 >= v82)) {
                                                                                u64 v83 = At<u64>(frame, 0x8);
                                                                                Fn_7100032F38(v83, l5);
                                                                                u64 v84 = At<u64>(frame, 0x10);
                                                                                Fn_7100032F38(v84, l12);
                                                                                m3073 = 0x1;
                                                                                goto brk0;
                                                                            } else {
                                                                                v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 1);
                                                                                At<void*>(frame, 0x160) = (frame + 0xB8);
                                                                                At<void*>(frame, 0x158) = (frame + 0x90);
                                                                                At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, t79);
                                                                                At<u64>(frame, 0x78) = 0x0;
                                                                                At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
                                                                                At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
                                                                                Fn_memset((frame + 0x100), 0x0, 0x50);
                                                                                u64 v85 = At<u64>(frame, 0x70);
                                                                                u64 v86 = At<u64>(frame, 0x78);
                                                                                u64 v87 = At<u64>(frame, 0x80);
                                                                                u64 v88 = At<u64>(frame, 0x88);
                                                                                v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))))), vdup_n_f32(0));
                                                                                v4f t87 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t85), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88)))), 1));
                                                                                v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                                                                                v4f t89 = vcombine_f32(vget_low_f32(vaddq_f32(t88, t86)), vdup_n_f32(0));
                                                                                v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                                                                                v4f t91 = vcombine_f32(vrsqrte_f32(vget_low_f32(t90)), vdup_n_f32(0));
                                                                                v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                                                                                v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                                                                                v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                                                                                v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                                                                v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t95)), vdup_n_f32(0));
                                                                                v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                                                                                v4f t98 = vmulxq_laneq_f32(t87, t97, 0);
                                                                                At<f64>(frame, 0xF4) = vgetq_lane_f64(vreinterpretq_f64_f32(t98), 0);
                                                                                At<f32>(frame, 0xFC) = vgetq_lane_f32(t98, 2);
                                                                                u64 r23 = Fn_Init33940((frame + 0x160), (frame + 0x158), (frame + 0x100), (frame + 0x157), (frame + 0xF4));
                                                                                m24 = r23;
                                                                                goto tail5;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            f32 v89 = At<f32>((void*)v5, 0x18);
                                                            f32 v90 = At<f32>((void*)v5, 0x1C);
                                                            f32 v91 = At<f32>(a3, 0x38);
                                                            f32 v92 = At<f32>(a3, 0x30);
                                                            f32 v93 = At<f32>(a3, 0x34);
                                                            f32 t99 = v90 * v93;
                                                            f32 v94 = At<f32>((void*)v5, 0x20);
                                                            u64 v95 = At<u64>((void*)v5, 0x8);
                                                            f32 t100 = v92 * v89;
                                                            f32 t101 = v94 * v91;
                                                            f32 m17;
                                                            f32 m18;
                                                            f32 m13;
                                                            if (!(v95 != 0)) {
                                                                goto tail6;
                                                            }
                                                            {
                                                                u32 v96 = (u32)At<u8>((void*)v95, 0x18);
                                                                if (!(v96 == 0)) {
                                                                    goto tail6;
                                                                }
                                                                m17 = t101;
                                                                m18 = t99;
                                                                m13 = t100;
                                                                goto tail7;
                                                            }
                                                            tail6:;
                                                            {
                                                                f32 v97 = At<f32>(a3, 0x0);
                                                                f32 v98 = At<f32>(a3, 0x4);
                                                                f32 t102 = t99 * v98;
                                                                f32 t103 = __builtin_elementwise_fma(v97, t100, t102);
                                                                f32 v99 = At<f32>(a3, 0x10);
                                                                f32 v100 = At<f32>(a3, 0x14);
                                                                f32 v101 = At<f32>(a3, 0x18);
                                                                f32 t104 = t99 * v100;
                                                                f32 t105 = __builtin_elementwise_fma(v99, t100, t104);
                                                                f32 v102 = At<f32>(a3, 0x20);
                                                                f32 v103 = At<f32>(a3, 0x24);
                                                                f32 v104 = At<f32>(a3, 0x28);
                                                                f32 t106 = t99 * v103;
                                                                f32 v105 = At<f32>(a3, 0x8);
                                                                f32 t107 = __builtin_elementwise_fma(v101, t101, t105);
                                                                f32 t108 = __builtin_elementwise_fma(v102, t100, t106);
                                                                f32 t109 = __builtin_elementwise_fma(v105, t101, t103);
                                                                f32 t110 = __builtin_elementwise_fma(v104, t101, t108);
                                                                m17 = t110;
                                                                m18 = t107;
                                                                m13 = t109;
                                                            }
                                                            tail7:;
                                                            f32 v106 = At<f32>((void*)v5, 0x24);
                                                            f32 v107 = At<f32>(a3, 0x3C);
                                                            f32 v108 = At<f32>(a3, 0xC);
                                                            f32 t111 = __builtin_elementwise_fma(v106, v92, v107);
                                                            f32 v109 = At<f32>(a3, 0x1C);
                                                            f32 v110 = At<f32>(a3, 0x2C);
                                                            f32 t112 = v110 + m17;
                                                            f32 t113 = v109 + m18;
                                                            f32 t114 = v108 + m13;
                                                            At<f32>(frame, 0x100) = t114;
                                                            At<f32>(frame, 0x104) = t113;
                                                            At<f32>(frame, 0x108) = t112;
                                                            At<f32>(frame, 0x10C) = t111;
                                                            u64 r24 = Fn_71000328D0((frame + 0x90), (frame + 0x100));
                                                            if ((((u32)r24 >> 0) & 1) == 0) {
                                                                m2990 = l9;
                                                                m3011 = r24;
                                                                m3013 = 0x80DA4F71;
                                                                m3015 = 0xCEF3FCF0;
                                                                goto tail2;
                                                            } else {
                                                                u64 v111 = At<u64>(frame, 0x8);
                                                                Fn_7100032F38(v111, l5);
                                                                u64 v112 = At<u64>(frame, 0x10);
                                                                Fn_7100032F38(v112, l12);
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            }
                                                        }
                                                    } else {
                                                        new ((frame + 0x100)) Result(Fn_71000316D0(v5, a3));
                                                        f32 v113 = At<f32>(frame, 0xA8);
                                                        f32 v114 = At<f32>(frame, 0x118);
                                                        f32 t115 = v113 + v114;
                                                        Floats4f r28 = Fn_7100033180((frame + 0x90), (frame + 0x9C), (frame + 0x100), (frame + 0x10C));
                                                        u64 xj28_0 = JUNK_X(0);
                                                        f32 t116 = t115 * t115;
                                                        if (!(r28.f0 < t116)) {
                                                            m2990 = l9;
                                                            m3011 = xj28_0;
                                                            m3013 = 0x80DA4F71;
                                                            m3015 = 0xCEF3FCF0;
                                                            goto tail2;
                                                        } else {
                                                            u64 v115 = At<u64>(frame, 0x8);
                                                            Fn_7100032F38(v115, l5);
                                                            u64 v116 = At<u64>(frame, 0x10);
                                                            Fn_7100032F38(v116, l12);
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                                tail5:;
                                                {
                                                    if ((((u32)m24 >> 0) & 1) == 0) {
                                                        m2990 = l9;
                                                        m3011 = m24;
                                                        m3013 = 0x80DA4F71;
                                                        m3015 = 0xCEF3FCF0;
                                                        goto tail2;
                                                    } else {
                                                        u64 v117 = At<u64>(frame, 0x8);
                                                        Fn_7100032F38(v117, l5);
                                                        u64 v118 = At<u64>(frame, 0x10);
                                                        Fn_7100032F38(v118, l12);
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    }
                                                }
                                            }
                                        } else {
                                            f32 v119 = At<f32>((void*)v2, 0x4C);
                                            f32 v120 = At<f32>((void*)v2, 0x5C);
                                            f32 v121 = At<f32>((void*)v2, 0x6C);
                                            f32 v122 = At<f32>(a1, 0x34);
                                            f32 v123 = At<f32>(a1, 0x38);
                                            f32 t117 = v122 * v120;
                                            f32 v124 = At<f32>(a1, 0x2C);
                                            f32 v125 = At<f32>(a1, 0x30);
                                            f64 v126 = At<f64>((void*)v2, 0x20);
                                            f32 t118 = v125 * v119;
                                            f32 t119 = v121 * v123;
                                            At<f32>(frame, 0x100) = t118;
                                            At<f32>(frame, 0x104) = t117;
                                            f32 v127 = At<f32>((void*)v2, 0x2C);
                                            f32 v128 = At<f32>((void*)v2, 0x30);
                                            f32 v129 = At<f32>((void*)v2, 0x3C);
                                            f32 v130 = At<f32>((void*)v2, 0x34);
                                            f32 v131 = At<f32>((void*)v2, 0x38);
                                            f32 v132 = At<f32>(a1, 0xC);
                                            f32 v133 = At<f32>(a1, 0x3C);
                                            f32 v134 = At<f32>(a1, 0x40);
                                            At<f32>(frame, 0x108) = t119;
                                            f32 v135 = At<f32>(a1, 0x1C);
                                            u32 v136 = At<u32>((void*)v2, 0x28);
                                            u32 v137 = (u32)At<u8>((void*)v2, 0x70);
                                            f32 m28;
                                            f32 m29;
                                            f32 m31;
                                            f32 m34;
                                            f32 m27;
                                            f32 m32;
                                            f32 m33;
                                            f64 m30;
                                            if (v137 != 0) {
                                                At<f32>(frame, 0x70) = v131;  // cold
                                                At<u64>(frame, 0x80) = __builtin_bit_cast(u64, v126);  // cold
                                                At<u64>(frame, 0x88) = 0x0;  // cold
                                                At<f32>(frame, 0x60) = v129;  // cold
                                                At<f32>(frame, 0x50) = v133;  // cold
                                                At<f32>(frame, 0x40) = v134;  // cold
                                                Floats3f r33 = Fn_RotateVector(a1, (frame + 0x100));  // cold
                                                f32 v138 = At<f32>(frame, 0x40);  // cold
                                                f32 t120 = v132 + r33.f0;  // cold
                                                f32 v139 = At<f32>(frame, 0x50);  // cold
                                                f32 v140 = At<f32>(frame, 0x60);  // cold
                                                f32 v141 = At<f32>(frame, 0x70);  // cold
                                                u64 v142 = At<u64>(frame, 0x80);  // cold
                                                u64 v143 = At<u64>(frame, 0x88);  // cold
                                                m28 = r33.f1;  // cold
                                                m29 = r33.f2;  // cold
                                                m31 = v141;  // cold
                                                m34 = v138;  // cold
                                                m27 = t120;  // cold
                                                m32 = v140;  // cold
                                                m33 = v139;  // cold
                                                m30 = __builtin_bit_cast(f64, (u64)v142);  // cold
                                            } else {
                                                f32 t121 = t118 + v132;
                                                m28 = t117;
                                                m29 = t119;
                                                m31 = v131;
                                                m34 = v134;
                                                m27 = t121;
                                                m32 = v129;
                                                m33 = v133;
                                                m30 = v126;
                                            }
                                            f32 v144 = At<f32>((void*)v2, 0x40);
                                            f32 v145 = At<f32>((void*)v2, 0x50);
                                            f32 v146 = At<f32>((void*)v2, 0x60);
                                            u64 v147 = At<u64>(a1, 0x0);
                                            u64 v148 = At<u64>(a1, 0x8);
                                            u64 v149 = At<u64>(a1, 0x10);
                                            u64 v150 = At<u64>(a1, 0x18);
                                            u64 v151 = At<u64>(a1, 0x4);
                                            u64 v152 = At<u64>(a1, 0xC);
                                            f32 v153 = At<f32>((void*)v2, 0x44);
                                            v4f t122 = vsetq_lane_f32(v153, vsetq_lane_f32(v144, vdupq_n_f32(0), 0), 1);
                                            u64 v154 = At<u64>(a1, 0x8);
                                            u64 v155 = At<u64>(a1, 0x10);
                                            f32 v156 = At<f32>((void*)v2, 0x54);
                                            v4f t123 = vsetq_lane_f32(v156, vsetq_lane_f32(v145, vdupq_n_f32(0), 0), 1);
                                            u64 v157 = At<u64>(a1, 0x14);
                                            u64 v158 = At<u64>(a1, 0x1C);
                                            f32 v159 = At<f32>((void*)v2, 0x64);
                                            v4f t124 = vsetq_lane_f32(v159, vsetq_lane_f32(v146, vdupq_n_f32(0), 0), 1);
                                            u64 v160 = At<u64>(a1, 0x20);
                                            u64 v161 = At<u64>(a1, 0x28);
                                            u64 v162 = At<u64>(a1, 0x24);
                                            u64 v163 = At<u64>(a1, 0x2C);
                                            u64 v164 = At<u64>(a1, 0x18);
                                            u64 v165 = At<u64>(a1, 0x20);
                                            u64 v166 = At<u64>(a1, 0x28);
                                            u64 v167 = At<u64>(a1, 0x30);
                                            f32 v168 = At<f32>((void*)v2, 0x48);
                                            v4f t125 = vsetq_lane_f32(v168, t122, 2);
                                            v4f t126 = vmulq_laneq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), 0);
                                            f32 v169 = At<f32>((void*)v2, 0x58);
                                            v4f t127 = vsetq_lane_f32(v169, t123, 2);
                                            v4f t128 = vfmaq_laneq_f32(t126, t127, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 0);
                                            f32 v170 = At<f32>((void*)v2, 0x68);
                                            v4f t129 = vsetq_lane_f32(v170, t124, 2);
                                            v4f t130 = vmulq_laneq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), 0);
                                            v4f t131 = vfmaq_laneq_f32(t130, t127, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v157), vcreate_u64(v158))), 0);
                                            v4f t132 = vfmaq_laneq_f32(t128, t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 0);
                                            v4f t133 = vfmaq_laneq_f32(t131, t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v164), vcreate_u64(v165))), 0);
                                            v4f t134 = vmulq_laneq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), 0);
                                            v4f t135 = vfmaq_laneq_f32(t134, t127, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v162), vcreate_u64(v163))), 0);
                                            v4f t136 = vfmaq_laneq_f32(t135, t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v166), vcreate_u64(v167))), 0);
                                            v4f t137 = vaddq_f32(t132, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t138 = vaddq_f32(t133, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            f32 t139 = v128 * vgetq_lane_f32(t137, 1);
                                            f32 t140 = __builtin_elementwise_fma(v127, vgetq_lane_f32(t137, 0), t139);
                                            v4f t141 = vaddq_f32(t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            f32 t142 = __builtin_elementwise_fma(v130, vgetq_lane_f32(t137, 2), t140);
                                            u32 t143 = __builtin_bit_cast(u32, t142);
                                            v4f m46;
                                            f32 m50;
                                            f32 m51;
                                            if ((u32)(0x7F800000u & (u32)~t143) == 0) {
                                                goto tail9;  // cold
                                            }
                                            {
                                                f32 t144 = v128 * vgetq_lane_f32(t138, 1);
                                                f32 t145 = __builtin_elementwise_fma(v127, vgetq_lane_f32(t138, 0), t144);
                                                f32 t146 = __builtin_elementwise_fma(v130, vgetq_lane_f32(t138, 2), t145);
                                                u32 t147 = __builtin_bit_cast(u32, t146);
                                                if ((u32)(0x7F800000u & (u32)~t147) == 0) {
                                                    goto tail9;  // cold
                                                }
                                                f32 t148 = v128 * vgetq_lane_f32(t141, 1);
                                                f32 t149 = __builtin_elementwise_fma(v127, vgetq_lane_f32(t141, 0), t148);
                                                f32 t150 = __builtin_elementwise_fma(v130, vgetq_lane_f32(t141, 2), t149);
                                                u32 t151 = __builtin_bit_cast(u32, t150);
                                                if ((u32)(0x7F800000u & (u32)~t151) == 0) {
                                                    goto tail9;  // cold
                                                }
                                                f32 t152 = t146 * t146;
                                                f32 t153 = __builtin_elementwise_fma(t142, t142, t152);
                                                f32 v171 = At<f32>(G_71013BE960, 0);
                                                f32 t154 = __builtin_elementwise_fma(t150, t150, t153);
                                                v4f m39;
                                                f32 m41;
                                                f32 m42;
                                                if (!(t154 >= v171)) {
                                                    m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m41 = 0.0f;
                                                    m42 = 0.0f;
                                                } else {
                                                    v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 1);
                                                    f64 t156 = __builtin_bit_cast(f64, (u64)t151);
                                                    v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
                                                    v4f t158 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t155), 1));
                                                    v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t160 = vcombine_f32(vget_low_f32(vaddq_f32(t159, t157)), vdup_n_f32(0));
                                                    v4f t161 = vcombine_f32(vpadd_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
                                                    v4f t162 = vcombine_f32(vrsqrte_f32(vget_low_f32(t161)), vdup_n_f32(0));
                                                    v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
                                                    v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
                                                    v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
                                                    v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
                                                    v4f t167 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t166)), vdup_n_f32(0));
                                                    v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
                                                    v4f t169 = vmulxq_laneq_f32(t158, t168, 0);
                                                    f32 t170 = vgetq_lane_f32(t169, 2);
                                                    f32 t171 = vgetq_lane_f32(t169, 1);
                                                    m39 = t169;
                                                    m41 = t171;
                                                    m42 = t170;
                                                }
                                                m46 = m39;
                                                m50 = m41;
                                                m51 = m42;
                                                goto tail11;
                                            }
                                            tail9:;
                                            {
                                                m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m50 = 0.0f;
                                                m51 = 0.0f;
                                            }
                                            tail11:;
                                            f32 t172 = v135 + m28;
                                            f32 t173 = v124 + m29;
                                            f32 t174 = m31 + m31;
                                            f32 t175 = m34 + m34;
                                            At<f32>(frame, 0x9C) = vgetq_lane_f32(m46, 0);
                                            At<f32>(frame, 0xA0) = m50;
                                            v4f t176 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m27, vdupq_n_f32(0), 0), 0), t137, 3);
                                            f32 t177 = __builtin_elementwise_fma(m32, v125, m33);
                                            v4f t178 = vzip1q_f32(t138, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0), t138, 3);
                                            v4f t180 = vzip1q_f32(t137, t141);
                                            v4f t181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), t141, 3);
                                            At<f32>(frame, 0xAC) = t177;
                                            v4f t182 = vzip2q_f32(t176, t181);
                                            v4f t183 = vzip2q_f32(t179, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            f64 t184 = __builtin_bit_cast(f64, (u64)v136);
                                            v4f t185 = vzip2q_f32(t182, t183);
                                            v4f t186 = vzip1q_f32(t182, t183);
                                            f32 t187 = __builtin_elementwise_fma(t174, v122, t175);
                                            f32 t188 = t187 * 0.5f;
                                            v4f t189 = vzip2q_f32(t180, t178);
                                            v4f t190 = vzip1q_f32(t180, t178);
                                            v4f t191 = vmulq_laneq_f32(t190, vreinterpretq_f32_f64(vsetq_lane_f64(m30, vdupq_n_f64(0), 0)), 0);
                                            v4f t192 = vfmaq_laneq_f32(t191, t189, vreinterpretq_f32_f64(vsetq_lane_f64(m30, vdupq_n_f64(0), 0)), 1);
                                            v4f t193 = vfmaq_laneq_f32(t192, t186, vreinterpretq_f32_f64(vsetq_lane_f64(t184, vdupq_n_f64(0), 0)), 0);
                                            f32 t194 = t188 + t188;
                                            v4f t195 = vaddq_f32(t185, t193);
                                            At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t195), 0);
                                            At<f32>(frame, 0x98) = vgetq_lane_f32(t195, 2);
                                            f32 t196 = t194 * 0.5f;
                                            At<f32>(frame, 0xA4) = m51;
                                            At<f32>(frame, 0xA8) = t196;
                                            u64 v172 = At<u64>((void*)v5, 0x0);
                                            u64 v173 = At<u64>((void*)v172, 0x10);
                                            u64 r34 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v173)(v5, t196, t194, vgetq_lane_f32(t186, 0), t188, vgetq_lane_f32(t185, 0), t184, m50, m51);
                                            u64 m926;
                                            if ((u32)r34 != 0x80DA4F71u) {
                                                if ((s32)(u32)r34 <= (s32)0x32FA4C2Cu) {
                                                    if ((u32)r34 != 0xCEF3FCF1u) {
                                                        if ((u32)r34 != 0x6C7E0AEu) {
                                                            if ((u32)r34 != 0xF80976BDu) {  // cold
                                                                m2990 = 0.5f;  // cold
                                                                m3011 = r34;  // cold
                                                                m3013 = 0x80DA4F71;  // cold
                                                                m3015 = l14;  // cold
                                                                goto tail2;  // cold
                                                            } else {
                                                                Floats3f r35 = Fn_PointRef03CD70_WorldPos(v5, a3);  // cold
                                                                At<f32>(frame, 0x100) = r35.f0;  // cold
                                                                At<f32>(frame, 0x104) = r35.f1;  // cold
                                                                At<f32>(frame, 0x108) = r35.f2;  // cold
                                                                u64 r36 = Fn_CapsuleContains((frame + 0x90), (frame + 0x100));  // cold
                                                                if ((((u32)r36 >> 0) & 1) == 0) {  // cold
                                                                    m2990 = 0.5f;  // cold
                                                                    m3011 = r36;  // cold
                                                                    m3013 = 0x80DA4F71;  // cold
                                                                    m3015 = l14;  // cold
                                                                    goto tail2;  // cold
                                                                } else {
                                                                    u64 v174 = At<u64>(frame, 0x8);  // cold
                                                                    u64 v175 = At<u64>(frame, 0x10);  // cold
                                                                    u64 v176 = At<u64>((void*)l5, 0x0);  // cold
                                                                    u64 v177 = At<u64>((void*)v174, 0x0);  // cold
                                                                    if (!(v177 == v176)) {  // cold
                                                                        u64 v178 = At<u64>((void*)v174, 0x8);  // cold
                                                                        u32 m55;  // cold
                                                                        u32 t198 = __atomic_sub_fetch((u32*)((u8*)v178 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                                        m55 = t198;  // cold
                                                                        if ((s32)m55 <= (s32)0x0u) {  // cold
                                                                            u64 v179 = At<u64>((void*)v174, 0x8);  // cold
                                                                            u64 v180 = At<u64>((void*)v179, 0x0);  // cold
                                                                            u64 v181 = At<u64>((void*)v180, 0x8);  // cold
                                                                            ((void (*)(u64))v181)(v179);  // cold
                                                                        }
                                                                        u64 v182 = At<u64>((void*)l5, 0x0);  // cold
                                                                        At<u64>((void*)v174, 0x0) = v182;  // cold
                                                                        u64 v183 = At<u64>((void*)l5, 0x8);  // cold
                                                                        At<u64>((void*)v174, 0x8) = v183;  // cold
                                                                        __atomic_add_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                                    }
                                                                    u64 v184 = At<u64>((void*)v175, 0x0);  // cold
                                                                    u64 v185 = At<u64>((void*)l12, 0x0);  // cold
                                                                    if (!(v184 == v185)) {  // cold
                                                                        u64 v186 = At<u64>((void*)v175, 0x8);  // cold
                                                                        u32 m77;  // cold
                                                                        u32 t206 = __atomic_sub_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                                        m77 = t206;  // cold
                                                                        if ((s32)m77 <= (s32)0x0u) {  // cold
                                                                            u64 v187 = At<u64>((void*)v175, 0x8);  // cold
                                                                            u64 v188 = At<u64>((void*)v187, 0x0);  // cold
                                                                            u64 v189 = At<u64>((void*)v188, 0x8);  // cold
                                                                            ((void (*)(u64))v189)(v187);  // cold
                                                                        }
                                                                        u64 v190 = At<u64>((void*)l12, 0x0);  // cold
                                                                        At<u64>((void*)v175, 0x0) = v190;  // cold
                                                                        u64 v191 = At<u64>((void*)l12, 0x8);  // cold
                                                                        At<u64>((void*)v175, 0x8) = v191;  // cold
                                                                        __atomic_add_fetch((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                                    }
                                                                    m3073 = 0x1;  // cold
                                                                    goto brk0;  // cold
                                                                }
                                                            }
                                                        } else {
                                                            new ((frame + 0xB8)) Result(Fn_7100031550(v5, a3));
                                                            f32 v192 = At<f32>(frame, 0xB8);
                                                            f32 v193 = At<f32>(frame, 0x90);
                                                            f32 t213 = v192 - v193;
                                                            u32 t214 = __builtin_bit_cast(u32, t213);
                                                            if ((u32)(0x7F800000u & (u32)~t214) == 0) {
                                                                u64 v194 = At<u64>(frame, 0x8);
                                                                u64 v195 = At<u64>(frame, 0x10);
                                                                u64 v196 = At<u64>((void*)l5, 0x0);
                                                                u64 v197 = At<u64>((void*)v194, 0x0);
                                                                if (!(v197 == v196)) {
                                                                    u64 v198 = At<u64>((void*)v194, 0x8);
                                                                    u32 m99;
                                                                    u32 t216 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m99 = t216;
                                                                    if ((s32)m99 <= (s32)0x0u) {
                                                                        u64 v199 = At<u64>((void*)v194, 0x8);  // cold
                                                                        u64 v200 = At<u64>((void*)v199, 0x0);  // cold
                                                                        u64 v201 = At<u64>((void*)v200, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32))v201)(v199, v192, v193, JUNK_S(2), t213);  // cold
                                                                    }
                                                                    u64 v202 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v194, 0x0) = v202;
                                                                    u64 v203 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v194, 0x8) = v203;
                                                                    __atomic_add_fetch((u32*)((u8*)v203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                u64 v204 = At<u64>((void*)v195, 0x0);
                                                                u64 v205 = At<u64>((void*)l12, 0x0);
                                                                if (!(v204 == v205)) {
                                                                    u64 v206 = At<u64>((void*)v195, 0x8);
                                                                    u32 m121;
                                                                    u32 t224 = __atomic_sub_fetch((u32*)((u8*)v206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m121 = t224;
                                                                    if ((s32)m121 <= (s32)0x0u) {
                                                                        u64 v207 = At<u64>((void*)v195, 0x8);  // cold
                                                                        u64 v208 = At<u64>((void*)v207, 0x0);  // cold
                                                                        u64 v209 = At<u64>((void*)v208, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32))v209)(v207, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                                    }
                                                                    u64 v210 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v195, 0x0) = v210;
                                                                    u64 v211 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v195, 0x8) = v211;
                                                                    __atomic_add_fetch((u32*)((u8*)v211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            } else {
                                                                f32 v212 = At<f32>(frame, 0xBC);
                                                                f32 v213 = At<f32>(frame, 0x94);
                                                                f32 t231 = v212 - v213;
                                                                u32 t232 = __builtin_bit_cast(u32, t231);
                                                                if ((u32)(0x7F800000u & (u32)~t232) == 0) {
                                                                    u64 v214 = At<u64>(frame, 0x8);
                                                                    u64 v215 = At<u64>(frame, 0x10);
                                                                    u64 v216 = At<u64>((void*)l5, 0x0);
                                                                    u64 v217 = At<u64>((void*)v214, 0x0);
                                                                    if (!(v217 == v216)) {
                                                                        u64 v218 = At<u64>((void*)v214, 0x8);
                                                                        u32 m143;
                                                                        u32 t234 = __atomic_sub_fetch((u32*)((u8*)v218 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m143 = t234;
                                                                        if ((s32)m143 <= (s32)0x0u) {
                                                                            u64 v219 = At<u64>((void*)v214, 0x8);  // cold
                                                                            u64 v220 = At<u64>((void*)v219, 0x0);  // cold
                                                                            u64 v221 = At<u64>((void*)v220, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32))v221)(v219, t231, v213, JUNK_S(2), t213);  // cold
                                                                        }
                                                                        u64 v222 = At<u64>((void*)l5, 0x0);
                                                                        At<u64>((void*)v214, 0x0) = v222;
                                                                        u64 v223 = At<u64>((void*)l5, 0x8);
                                                                        At<u64>((void*)v214, 0x8) = v223;
                                                                        __atomic_add_fetch((u32*)((u8*)v223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    u64 v224 = At<u64>((void*)v215, 0x0);
                                                                    u64 v225 = At<u64>((void*)l12, 0x0);
                                                                    if (!(v224 == v225)) {
                                                                        u64 v226 = At<u64>((void*)v215, 0x8);
                                                                        u32 m165;
                                                                        u32 t242 = __atomic_sub_fetch((u32*)((u8*)v226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m165 = t242;
                                                                        if ((s32)m165 <= (s32)0x0u) {
                                                                            u64 v227 = At<u64>((void*)v215, 0x8);  // cold
                                                                            u64 v228 = At<u64>((void*)v227, 0x0);  // cold
                                                                            u64 v229 = At<u64>((void*)v228, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32))v229)(v227, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                                        }
                                                                        u64 v230 = At<u64>((void*)l12, 0x0);
                                                                        At<u64>((void*)v215, 0x0) = v230;
                                                                        u64 v231 = At<u64>((void*)l12, 0x8);
                                                                        At<u64>((void*)v215, 0x8) = v231;
                                                                        __atomic_add_fetch((u32*)((u8*)v231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    m3073 = 0x1;
                                                                    goto brk0;
                                                                } else {
                                                                    f32 v232 = At<f32>(frame, 0xC0);
                                                                    f32 v233 = At<f32>(frame, 0x98);
                                                                    f32 t249 = v232 - v233;
                                                                    u32 t250 = __builtin_bit_cast(u32, t249);
                                                                    if ((u32)(0x7F800000u & (u32)~t250) == 0) {
                                                                        u64 v234 = At<u64>(frame, 0x8);
                                                                        u64 v235 = At<u64>(frame, 0x10);
                                                                        u64 v236 = At<u64>((void*)l5, 0x0);
                                                                        u64 v237 = At<u64>((void*)v234, 0x0);
                                                                        f32 m204;
                                                                        if (v237 == v236) {
                                                                            m204 = t249;
                                                                        } else {
                                                                            u64 v238 = At<u64>((void*)v234, 0x8);
                                                                            u32 m187;
                                                                            u32 t252 = __atomic_sub_fetch((u32*)((u8*)v238 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m187 = t252;
                                                                            f32 m192;
                                                                            if ((s32)m187 <= (s32)0x0u) {
                                                                                u64 v239 = At<u64>((void*)v234, 0x8);  // cold
                                                                                u64 v240 = At<u64>((void*)v239, 0x0);  // cold
                                                                                u64 v241 = At<u64>((void*)v240, 0x8);  // cold
                                                                                ((void (*)(u64, f32, f32, f32, f32, f32))v241)(v239, t231, v232, v233, t213, t249);  // cold
                                                                                m192 = 0.0f;  // cold
                                                                            } else {
                                                                                m192 = t249;
                                                                            }
                                                                            u64 v242 = At<u64>((void*)l5, 0x0);
                                                                            At<u64>((void*)v234, 0x0) = v242;
                                                                            u64 v243 = At<u64>((void*)l5, 0x8);
                                                                            At<u64>((void*)v234, 0x8) = v243;
                                                                            __atomic_add_fetch((u32*)((u8*)v243 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m204 = m192;
                                                                        }
                                                                        u64 v244 = At<u64>((void*)v235, 0x0);
                                                                        u64 v245 = At<u64>((void*)l12, 0x0);
                                                                        if (!(v244 == v245)) {
                                                                            u64 v246 = At<u64>((void*)v235, 0x8);
                                                                            u32 m211;
                                                                            u32 t260 = __atomic_sub_fetch((u32*)((u8*)v246 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m211 = t260;
                                                                            if ((s32)m211 <= (s32)0x0u) {
                                                                                u64 v247 = At<u64>((void*)v235, 0x8);  // cold
                                                                                u64 v248 = At<u64>((void*)v247, 0x0);  // cold
                                                                                u64 v249 = At<u64>((void*)v248, 0x8);  // cold
                                                                                ((void (*)(u64, f32, f32, f32, f32, f32))v249)(v247, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m204);  // cold
                                                                            }
                                                                            u64 v250 = At<u64>((void*)l12, 0x0);
                                                                            At<u64>((void*)v235, 0x0) = v250;
                                                                            u64 v251 = At<u64>((void*)l12, 0x8);
                                                                            At<u64>((void*)v235, 0x8) = v251;
                                                                            __atomic_add_fetch((u32*)((u8*)v251 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        }
                                                                        m3073 = 0x1;
                                                                        goto brk0;
                                                                    } else {
                                                                        f32 t267 = t231 * t231;
                                                                        f32 t268 = __builtin_elementwise_fma(t213, t213, t267);
                                                                        f32 v252 = At<f32>(G_71013BE960, 0);
                                                                        f32 t269 = __builtin_elementwise_fma(t249, t249, t268);
                                                                        if (!(t269 >= v252)) {
                                                                            u64 v253 = At<u64>(frame, 0x8);
                                                                            u64 v254 = At<u64>(frame, 0x10);
                                                                            u64 v255 = At<u64>((void*)l5, 0x0);
                                                                            u64 v256 = At<u64>((void*)v253, 0x0);
                                                                            f32 m252;
                                                                            if (v256 == v255) {
                                                                                m252 = t249;
                                                                            } else {
                                                                                u64 v257 = At<u64>((void*)v253, 0x8);
                                                                                u32 m235;
                                                                                u32 t271 = __atomic_sub_fetch((u32*)((u8*)v257 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                m235 = t271;
                                                                                f32 m240;
                                                                                if ((s32)m235 <= (s32)0x0u) {
                                                                                    u64 v258 = At<u64>((void*)v253, 0x8);  // cold
                                                                                    u64 v259 = At<u64>((void*)v258, 0x0);  // cold
                                                                                    u64 v260 = At<u64>((void*)v259, 0x8);  // cold
                                                                                    ((void (*)(u64, f32, f32, f32, f32, f32))v260)(v258, t231, t269, v252, t213, t249);  // cold
                                                                                    m240 = 0.0f;  // cold
                                                                                } else {
                                                                                    m240 = t249;
                                                                                }
                                                                                u64 v261 = At<u64>((void*)l5, 0x0);
                                                                                At<u64>((void*)v253, 0x0) = v261;
                                                                                u64 v262 = At<u64>((void*)l5, 0x8);
                                                                                At<u64>((void*)v253, 0x8) = v262;
                                                                                __atomic_add_fetch((u32*)((u8*)v262 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                m252 = m240;
                                                                            }
                                                                            u64 v263 = At<u64>((void*)v254, 0x0);
                                                                            u64 v264 = At<u64>((void*)l12, 0x0);
                                                                            if (!(v263 == v264)) {
                                                                                u64 v265 = At<u64>((void*)v254, 0x8);
                                                                                u32 m259;
                                                                                u32 t279 = __atomic_sub_fetch((u32*)((u8*)v265 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                m259 = t279;
                                                                                if ((s32)m259 <= (s32)0x0u) {
                                                                                    u64 v266 = At<u64>((void*)v254, 0x8);  // cold
                                                                                    u64 v267 = At<u64>((void*)v266, 0x0);  // cold
                                                                                    u64 v268 = At<u64>((void*)v267, 0x8);  // cold
                                                                                    ((void (*)(u64, f32, f32, f32, f32, f32))v268)(v266, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m252);  // cold
                                                                                }
                                                                                u64 v269 = At<u64>((void*)l12, 0x0);
                                                                                At<u64>((void*)v254, 0x0) = v269;
                                                                                u64 v270 = At<u64>((void*)l12, 0x8);
                                                                                At<u64>((void*)v254, 0x8) = v270;
                                                                                __atomic_add_fetch((u32*)((u8*)v270 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            }
                                                                            m3073 = 0x1;
                                                                            goto brk0;
                                                                        } else {
                                                                            v4f t286 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t231, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 1);
                                                                            At<void*>(frame, 0x160) = (frame + 0x90);
                                                                            At<void*>(frame, 0x158) = (frame + 0xB8);
                                                                            At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, t249);
                                                                            At<u64>(frame, 0x78) = 0x0;
                                                                            At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t286), 0);
                                                                            At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t286), 1);
                                                                            Fn_memset((frame + 0x100), 0x0, 0x50);
                                                                            u64 v271 = At<u64>(frame, 0x70);
                                                                            u64 v272 = At<u64>(frame, 0x78);
                                                                            u64 v273 = At<u64>(frame, 0x80);
                                                                            u64 v274 = At<u64>(frame, 0x88);
                                                                            v4f t287 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v271), vcreate_u64(v272))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t288 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v273), vcreate_u64(v274)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v273), vcreate_u64(v274))))), vdup_n_f32(0));
                                                                            v4f t289 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t287), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v273), vcreate_u64(v274)))), 1));
                                                                            v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(t287), vget_low_f32(t287)), vdup_n_f32(0));
                                                                            v4f t291 = vcombine_f32(vget_low_f32(vaddq_f32(t290, t288)), vdup_n_f32(0));
                                                                            v4f t292 = vcombine_f32(vpadd_f32(vget_low_f32(t291), vget_low_f32(t291)), vdup_n_f32(0));
                                                                            v4f t293 = vcombine_f32(vrsqrte_f32(vget_low_f32(t292)), vdup_n_f32(0));
                                                                            v4f t294 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t293)), vdup_n_f32(0));
                                                                            v4f t295 = vcombine_f32(vrsqrts_f32(vget_low_f32(t292), vget_low_f32(t294)), vdup_n_f32(0));
                                                                            v4f t296 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t295)), vdup_n_f32(0));
                                                                            v4f t297 = vcombine_f32(vmul_f32(vget_low_f32(t296), vget_low_f32(t296)), vdup_n_f32(0));
                                                                            v4f t298 = vcombine_f32(vrsqrts_f32(vget_low_f32(t292), vget_low_f32(t297)), vdup_n_f32(0));
                                                                            v4f t299 = vcombine_f32(vmul_f32(vget_low_f32(t296), vget_low_f32(t298)), vdup_n_f32(0));
                                                                            v4f t300 = vmulxq_laneq_f32(t289, t299, 0);
                                                                            At<f64>(frame, 0xF4) = vgetq_lane_f64(vreinterpretq_f64_f32(t300), 0);
                                                                            At<f32>(frame, 0xFC) = vgetq_lane_f32(t300, 2);
                                                                            u64 r49 = Fn_Init3A610((frame + 0x160), (frame + 0x158), (frame + 0x100), (frame + 0x157), (frame + 0xF4));
                                                                            m926 = r49;
                                                                            goto tail12;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        new ((frame + 0xB8)) Result(Fn_7100031880(v5, a3));
                                                        f32 v275 = At<f32>(frame, 0xC4);
                                                        f32 v276 = At<f32>(frame, 0x90);
                                                        f32 t301 = v275 - v276;
                                                        u32 t302 = __builtin_bit_cast(u32, t301);
                                                        if ((u32)(0x7F800000u & (u32)~t302) == 0) {
                                                            u64 v277 = At<u64>(frame, 0x8);
                                                            u64 v278 = At<u64>(frame, 0x10);
                                                            u64 v279 = At<u64>((void*)l5, 0x0);
                                                            u64 v280 = At<u64>((void*)v277, 0x0);
                                                            if (!(v280 == v279)) {
                                                                u64 v281 = At<u64>((void*)v277, 0x8);
                                                                u32 m283;
                                                                u32 t304 = __atomic_sub_fetch((u32*)((u8*)v281 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m283 = t304;
                                                                if ((s32)m283 <= (s32)0x0u) {
                                                                    u64 v282 = At<u64>((void*)v277, 0x8);  // cold
                                                                    u64 v283 = At<u64>((void*)v282, 0x0);  // cold
                                                                    u64 v284 = At<u64>((void*)v283, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32))v284)(v282, v275, v276, JUNK_S(2), t301);  // cold
                                                                }
                                                                u64 v285 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v277, 0x0) = v285;
                                                                u64 v286 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v277, 0x8) = v286;
                                                                __atomic_add_fetch((u32*)((u8*)v286 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            u64 v287 = At<u64>((void*)v278, 0x0);
                                                            u64 v288 = At<u64>((void*)l12, 0x0);
                                                            if (!(v287 == v288)) {
                                                                u64 v289 = At<u64>((void*)v278, 0x8);
                                                                u32 m305;
                                                                u32 t312 = __atomic_sub_fetch((u32*)((u8*)v289 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m305 = t312;
                                                                if ((s32)m305 <= (s32)0x0u) {
                                                                    u64 v290 = At<u64>((void*)v278, 0x8);  // cold
                                                                    u64 v291 = At<u64>((void*)v290, 0x0);  // cold
                                                                    u64 v292 = At<u64>((void*)v291, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32))v292)(v290, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                                }
                                                                u64 v293 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v278, 0x0) = v293;
                                                                u64 v294 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v278, 0x8) = v294;
                                                                __atomic_add_fetch((u32*)((u8*)v294 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        } else {
                                                            f32 v295 = At<f32>(frame, 0xD4);
                                                            f32 v296 = At<f32>(frame, 0x94);
                                                            f32 t319 = v295 - v296;
                                                            u32 t320 = __builtin_bit_cast(u32, t319);
                                                            if ((u32)(0x7F800000u & (u32)~t320) == 0) {
                                                                u64 v297 = At<u64>(frame, 0x8);
                                                                u64 v298 = At<u64>(frame, 0x10);
                                                                u64 v299 = At<u64>((void*)l5, 0x0);
                                                                u64 v300 = At<u64>((void*)v297, 0x0);
                                                                if (!(v300 == v299)) {
                                                                    u64 v301 = At<u64>((void*)v297, 0x8);
                                                                    u32 m327;
                                                                    u32 t322 = __atomic_sub_fetch((u32*)((u8*)v301 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m327 = t322;
                                                                    if ((s32)m327 <= (s32)0x0u) {
                                                                        u64 v302 = At<u64>((void*)v297, 0x8);  // cold
                                                                        u64 v303 = At<u64>((void*)v302, 0x0);  // cold
                                                                        u64 v304 = At<u64>((void*)v303, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32))v304)(v302, t319, v296, JUNK_S(2), t301);  // cold
                                                                    }
                                                                    u64 v305 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v297, 0x0) = v305;
                                                                    u64 v306 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v297, 0x8) = v306;
                                                                    __atomic_add_fetch((u32*)((u8*)v306 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                u64 v307 = At<u64>((void*)v298, 0x0);
                                                                u64 v308 = At<u64>((void*)l12, 0x0);
                                                                if (!(v307 == v308)) {
                                                                    u64 v309 = At<u64>((void*)v298, 0x8);
                                                                    u32 m349;
                                                                    u32 t330 = __atomic_sub_fetch((u32*)((u8*)v309 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m349 = t330;
                                                                    if ((s32)m349 <= (s32)0x0u) {
                                                                        u64 v310 = At<u64>((void*)v298, 0x8);  // cold
                                                                        u64 v311 = At<u64>((void*)v310, 0x0);  // cold
                                                                        u64 v312 = At<u64>((void*)v311, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32))v312)(v310, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                                    }
                                                                    u64 v313 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v298, 0x0) = v313;
                                                                    u64 v314 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v298, 0x8) = v314;
                                                                    __atomic_add_fetch((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            } else {
                                                                f32 v315 = At<f32>(frame, 0xE4);
                                                                f32 v316 = At<f32>(frame, 0x98);
                                                                f32 t337 = v315 - v316;
                                                                u32 t338 = __builtin_bit_cast(u32, t337);
                                                                if ((u32)(0x7F800000u & (u32)~t338) == 0) {
                                                                    u64 v317 = At<u64>(frame, 0x8);
                                                                    u64 v318 = At<u64>(frame, 0x10);
                                                                    u64 v319 = At<u64>((void*)l5, 0x0);
                                                                    u64 v320 = At<u64>((void*)v317, 0x0);
                                                                    f32 m388;
                                                                    if (v320 == v319) {
                                                                        m388 = t337;
                                                                    } else {
                                                                        u64 v321 = At<u64>((void*)v317, 0x8);
                                                                        u32 m371;
                                                                        u32 t340 = __atomic_sub_fetch((u32*)((u8*)v321 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m371 = t340;
                                                                        f32 m376;
                                                                        if ((s32)m371 <= (s32)0x0u) {
                                                                            u64 v322 = At<u64>((void*)v317, 0x8);  // cold
                                                                            u64 v323 = At<u64>((void*)v322, 0x0);  // cold
                                                                            u64 v324 = At<u64>((void*)v323, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32, f32))v324)(v322, t319, v315, v316, t301, t337);  // cold
                                                                            m376 = 0.0f;  // cold
                                                                        } else {
                                                                            m376 = t337;
                                                                        }
                                                                        u64 v325 = At<u64>((void*)l5, 0x0);
                                                                        At<u64>((void*)v317, 0x0) = v325;
                                                                        u64 v326 = At<u64>((void*)l5, 0x8);
                                                                        At<u64>((void*)v317, 0x8) = v326;
                                                                        __atomic_add_fetch((u32*)((u8*)v326 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m388 = m376;
                                                                    }
                                                                    u64 v327 = At<u64>((void*)v318, 0x0);
                                                                    u64 v328 = At<u64>((void*)l12, 0x0);
                                                                    if (!(v327 == v328)) {
                                                                        u64 v329 = At<u64>((void*)v318, 0x8);
                                                                        u32 m395;
                                                                        u32 t348 = __atomic_sub_fetch((u32*)((u8*)v329 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m395 = t348;
                                                                        if ((s32)m395 <= (s32)0x0u) {
                                                                            u64 v330 = At<u64>((void*)v318, 0x8);  // cold
                                                                            u64 v331 = At<u64>((void*)v330, 0x0);  // cold
                                                                            u64 v332 = At<u64>((void*)v331, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32, f32))v332)(v330, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m388);  // cold
                                                                        }
                                                                        u64 v333 = At<u64>((void*)l12, 0x0);
                                                                        At<u64>((void*)v318, 0x0) = v333;
                                                                        u64 v334 = At<u64>((void*)l12, 0x8);
                                                                        At<u64>((void*)v318, 0x8) = v334;
                                                                        __atomic_add_fetch((u32*)((u8*)v334 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    m3073 = 0x1;
                                                                    goto brk0;
                                                                } else {
                                                                    f32 t355 = t319 * t319;
                                                                    f32 t356 = __builtin_elementwise_fma(t301, t301, t355);
                                                                    f32 v335 = At<f32>(G_71013BE960, 0);
                                                                    f32 t357 = __builtin_elementwise_fma(t337, t337, t356);
                                                                    if (!(t357 >= v335)) {
                                                                        u64 v336 = At<u64>(frame, 0x8);
                                                                        u64 v337 = At<u64>(frame, 0x10);
                                                                        u64 v338 = At<u64>((void*)l5, 0x0);
                                                                        u64 v339 = At<u64>((void*)v336, 0x0);
                                                                        f32 m436;
                                                                        if (v339 == v338) {
                                                                            m436 = t337;
                                                                        } else {
                                                                            u64 v340 = At<u64>((void*)v336, 0x8);
                                                                            u32 m419;
                                                                            u32 t359 = __atomic_sub_fetch((u32*)((u8*)v340 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m419 = t359;
                                                                            f32 m424;
                                                                            if ((s32)m419 <= (s32)0x0u) {
                                                                                u64 v341 = At<u64>((void*)v336, 0x8);  // cold
                                                                                u64 v342 = At<u64>((void*)v341, 0x0);  // cold
                                                                                u64 v343 = At<u64>((void*)v342, 0x8);  // cold
                                                                                ((void (*)(u64, f32, f32, f32, f32, f32))v343)(v341, t319, t357, v335, t301, t337);  // cold
                                                                                m424 = 0.0f;  // cold
                                                                            } else {
                                                                                m424 = t337;
                                                                            }
                                                                            u64 v344 = At<u64>((void*)l5, 0x0);
                                                                            At<u64>((void*)v336, 0x0) = v344;
                                                                            u64 v345 = At<u64>((void*)l5, 0x8);
                                                                            At<u64>((void*)v336, 0x8) = v345;
                                                                            __atomic_add_fetch((u32*)((u8*)v345 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m436 = m424;
                                                                        }
                                                                        u64 v346 = At<u64>((void*)v337, 0x0);
                                                                        u64 v347 = At<u64>((void*)l12, 0x0);
                                                                        if (!(v346 == v347)) {
                                                                            u64 v348 = At<u64>((void*)v337, 0x8);
                                                                            u32 m443;
                                                                            u32 t367 = __atomic_sub_fetch((u32*)((u8*)v348 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m443 = t367;
                                                                            if ((s32)m443 <= (s32)0x0u) {
                                                                                u64 v349 = At<u64>((void*)v337, 0x8);  // cold
                                                                                u64 v350 = At<u64>((void*)v349, 0x0);  // cold
                                                                                u64 v351 = At<u64>((void*)v350, 0x8);  // cold
                                                                                ((void (*)(u64, f32, f32, f32, f32, f32))v351)(v349, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m436);  // cold
                                                                            }
                                                                            u64 v352 = At<u64>((void*)l12, 0x0);
                                                                            At<u64>((void*)v337, 0x0) = v352;
                                                                            u64 v353 = At<u64>((void*)l12, 0x8);
                                                                            At<u64>((void*)v337, 0x8) = v353;
                                                                            __atomic_add_fetch((u32*)((u8*)v353 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        }
                                                                        m3073 = 0x1;
                                                                        goto brk0;
                                                                    } else {
                                                                        v4f t374 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t319, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t301, vdupq_n_f32(0), 0), 1);
                                                                        At<void*>(frame, 0x160) = (frame + 0x90);
                                                                        At<void*>(frame, 0x158) = (frame + 0xB8);
                                                                        At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, t337);
                                                                        At<u64>(frame, 0x78) = 0x0;
                                                                        At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t374), 0);
                                                                        At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t374), 1);
                                                                        Fn_memset((frame + 0x100), 0x0, 0x50);
                                                                        u64 v354 = At<u64>(frame, 0x70);
                                                                        u64 v355 = At<u64>(frame, 0x78);
                                                                        u64 v356 = At<u64>(frame, 0x80);
                                                                        u64 v357 = At<u64>(frame, 0x88);
                                                                        v4f t375 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v354), vcreate_u64(v355))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        v4f t376 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v356), vcreate_u64(v357)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v356), vcreate_u64(v357))))), vdup_n_f32(0));
                                                                        v4f t377 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t375), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v356), vcreate_u64(v357)))), 1));
                                                                        v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t375), vget_low_f32(t375)), vdup_n_f32(0));
                                                                        v4f t379 = vcombine_f32(vget_low_f32(vaddq_f32(t378, t376)), vdup_n_f32(0));
                                                                        v4f t380 = vcombine_f32(vpadd_f32(vget_low_f32(t379), vget_low_f32(t379)), vdup_n_f32(0));
                                                                        v4f t381 = vcombine_f32(vrsqrte_f32(vget_low_f32(t380)), vdup_n_f32(0));
                                                                        v4f t382 = vcombine_f32(vmul_f32(vget_low_f32(t381), vget_low_f32(t381)), vdup_n_f32(0));
                                                                        v4f t383 = vcombine_f32(vrsqrts_f32(vget_low_f32(t380), vget_low_f32(t382)), vdup_n_f32(0));
                                                                        v4f t384 = vcombine_f32(vmul_f32(vget_low_f32(t381), vget_low_f32(t383)), vdup_n_f32(0));
                                                                        v4f t385 = vcombine_f32(vmul_f32(vget_low_f32(t384), vget_low_f32(t384)), vdup_n_f32(0));
                                                                        v4f t386 = vcombine_f32(vrsqrts_f32(vget_low_f32(t380), vget_low_f32(t385)), vdup_n_f32(0));
                                                                        v4f t387 = vcombine_f32(vmul_f32(vget_low_f32(t384), vget_low_f32(t386)), vdup_n_f32(0));
                                                                        v4f t388 = vmulxq_laneq_f32(t377, t387, 0);
                                                                        At<f64>(frame, 0xF4) = vgetq_lane_f64(vreinterpretq_f64_f32(t388), 0);
                                                                        At<f32>(frame, 0xFC) = vgetq_lane_f32(t388, 2);
                                                                        u64 r60 = Fn_7100030FB0((frame + 0x160), (frame + 0x158), (frame + 0x100), (frame + 0x157), (frame + 0xF4));
                                                                        m926 = r60;
                                                                        goto tail12;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if ((u32)r34 != 0x32FA4C2Du) {
                                                        if ((u32)r34 != 0x6EDE23E6u) {
                                                            m2990 = 0.5f;
                                                            m3011 = r34;
                                                            m3013 = 0x80DA4F71;
                                                            m3015 = l14;
                                                            goto tail2;
                                                        } else {
                                                            f32 v358 = At<f32>((void*)v5, 0x18);
                                                            f32 v359 = At<f32>((void*)v5, 0x1C);
                                                            f32 v360 = At<f32>(a3, 0x38);
                                                            f32 v361 = At<f32>(a3, 0x30);
                                                            f32 v362 = At<f32>(a3, 0x34);
                                                            f32 t389 = v359 * v362;
                                                            f32 v363 = At<f32>((void*)v5, 0x20);
                                                            u64 v364 = At<u64>((void*)v5, 0x8);
                                                            f32 t390 = v361 * v358;
                                                            f32 t391 = v363 * v360;
                                                            f32 m471;
                                                            f32 m472;
                                                            f32 m467;
                                                            if (!(v364 != 0)) {
                                                                goto tail15;
                                                            }
                                                            {
                                                                u32 v365 = (u32)At<u8>((void*)v364, 0x18);
                                                                if (!(v365 == 0)) {
                                                                    goto tail15;
                                                                }
                                                                m471 = t391;
                                                                m472 = t389;
                                                                m467 = t390;
                                                                goto tail16;
                                                            }
                                                            tail15:;
                                                            {
                                                                f32 v366 = At<f32>(a3, 0x0);
                                                                f32 v367 = At<f32>(a3, 0x4);
                                                                f32 t392 = t389 * v367;
                                                                f32 t393 = __builtin_elementwise_fma(v366, t390, t392);
                                                                f32 v368 = At<f32>(a3, 0x10);
                                                                f32 v369 = At<f32>(a3, 0x14);
                                                                f32 v370 = At<f32>(a3, 0x18);
                                                                f32 t394 = t389 * v369;
                                                                f32 t395 = __builtin_elementwise_fma(v368, t390, t394);
                                                                f32 v371 = At<f32>(a3, 0x20);
                                                                f32 v372 = At<f32>(a3, 0x24);
                                                                f32 v373 = At<f32>(a3, 0x28);
                                                                f32 t396 = t389 * v372;
                                                                f32 v374 = At<f32>(a3, 0x8);
                                                                f32 t397 = __builtin_elementwise_fma(v370, t391, t395);
                                                                f32 t398 = __builtin_elementwise_fma(v371, t390, t396);
                                                                f32 t399 = __builtin_elementwise_fma(v374, t391, t393);
                                                                f32 t400 = __builtin_elementwise_fma(v373, t391, t398);
                                                                m471 = t400;
                                                                m472 = t397;
                                                                m467 = t399;
                                                            }
                                                            tail16:;
                                                            f32 v375 = At<f32>((void*)v5, 0x24);
                                                            f32 v376 = At<f32>(a3, 0x3C);
                                                            f32 t401 = __builtin_elementwise_fma(v375, v361, v376);
                                                            f32 v377 = At<f32>(a3, 0xC);
                                                            f32 v378 = At<f32>(a3, 0x1C);
                                                            f32 v379 = At<f32>(a3, 0x2C);
                                                            f32 t402 = v379 + m471;
                                                            f32 t403 = v378 + m472;
                                                            f32 t404 = v377 + m467;
                                                            At<f32>(frame, 0x100) = t404;
                                                            At<f32>(frame, 0x104) = t403;
                                                            At<f32>(frame, 0x108) = t402;
                                                            At<f32>(frame, 0x10C) = t401;
                                                            u64 r61 = Fn_7100031A30((frame + 0x90), (frame + 0x100));
                                                            if ((((u32)r61 >> 0) & 1) == 0) {
                                                                m2990 = 0.5f;
                                                                m3011 = r61;
                                                                m3013 = 0x80DA4F71;
                                                                m3015 = l14;
                                                                goto tail2;
                                                            } else {
                                                                u64 v380 = At<u64>(frame, 0x8);
                                                                u64 v381 = At<u64>(frame, 0x10);
                                                                u64 v382 = At<u64>((void*)l5, 0x0);
                                                                u64 v383 = At<u64>((void*)v380, 0x0);
                                                                if (!(v383 == v382)) {
                                                                    u64 v384 = At<u64>((void*)v380, 0x8);
                                                                    u32 m479;
                                                                    u32 t406 = __atomic_sub_fetch((u32*)((u8*)v384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m479 = t406;
                                                                    if ((s32)m479 <= (s32)0x0u) {
                                                                        u64 v385 = At<u64>((void*)v380, 0x8);  // cold
                                                                        u64 v386 = At<u64>((void*)v385, 0x0);  // cold
                                                                        u64 v387 = At<u64>((void*)v386, 0x8);  // cold
                                                                        ((void (*)(u64))v387)(v385);  // cold
                                                                    }
                                                                    u64 v388 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v380, 0x0) = v388;
                                                                    u64 v389 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v380, 0x8) = v389;
                                                                    __atomic_add_fetch((u32*)((u8*)v389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                u64 v390 = At<u64>((void*)v381, 0x0);
                                                                u64 v391 = At<u64>((void*)l12, 0x0);
                                                                if (!(v390 == v391)) {
                                                                    u64 v392 = At<u64>((void*)v381, 0x8);
                                                                    u32 m501;
                                                                    u32 t414 = __atomic_sub_fetch((u32*)((u8*)v392 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m501 = t414;
                                                                    if ((s32)m501 <= (s32)0x0u) {
                                                                        u64 v393 = At<u64>((void*)v381, 0x8);  // cold
                                                                        u64 v394 = At<u64>((void*)v393, 0x0);  // cold
                                                                        u64 v395 = At<u64>((void*)v394, 0x8);  // cold
                                                                        ((void (*)(u64))v395)(v393);  // cold
                                                                    }
                                                                    u64 v396 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v381, 0x0) = v396;
                                                                    u64 v397 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v381, 0x8) = v397;
                                                                    __atomic_add_fetch((u32*)((u8*)v397 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            }
                                                        }
                                                    } else {
                                                        new ((frame + 0xB8)) Result(Fn_71000316D0(v5, a3));
                                                        f32 v398 = At<f32>(frame, 0xB8);
                                                        f32 v399 = At<f32>(frame, 0xC4);
                                                        f32 t421 = v398 + v399;
                                                        f32 v400 = At<f32>(frame, 0x90);
                                                        f32 t422 = t421 * 0.5f;
                                                        f32 t423 = t422 - v400;
                                                        u32 t424 = __builtin_bit_cast(u32, t423);
                                                        if ((u32)(0x7F800000u & (u32)~t424) == 0) {
                                                            u64 v401 = At<u64>(frame, 0x8);
                                                            u64 v402 = At<u64>(frame, 0x10);
                                                            u64 v403 = At<u64>((void*)l5, 0x0);
                                                            u64 v404 = At<u64>((void*)v401, 0x0);
                                                            if (!(v404 == v403)) {
                                                                u64 v405 = At<u64>((void*)v401, 0x8);
                                                                u32 m523;
                                                                u32 t426 = __atomic_sub_fetch((u32*)((u8*)v405 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m523 = t426;
                                                                if ((s32)m523 <= (s32)0x0u) {
                                                                    u64 v406 = At<u64>((void*)v401, 0x8);  // cold
                                                                    u64 v407 = At<u64>((void*)v406, 0x0);  // cold
                                                                    u64 v408 = At<u64>((void*)v407, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32))v408)(v406, t422, v400, JUNK_S(2), t423);  // cold
                                                                }
                                                                u64 v409 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v401, 0x0) = v409;
                                                                u64 v410 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v401, 0x8) = v410;
                                                                __atomic_add_fetch((u32*)((u8*)v410 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            u64 v411 = At<u64>((void*)v402, 0x0);
                                                            u64 v412 = At<u64>((void*)l12, 0x0);
                                                            if (!(v411 == v412)) {
                                                                u64 v413 = At<u64>((void*)v402, 0x8);
                                                                u32 m545;
                                                                u32 t434 = __atomic_sub_fetch((u32*)((u8*)v413 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m545 = t434;
                                                                if ((s32)m545 <= (s32)0x0u) {
                                                                    u64 v414 = At<u64>((void*)v402, 0x8);  // cold
                                                                    u64 v415 = At<u64>((void*)v414, 0x0);  // cold
                                                                    u64 v416 = At<u64>((void*)v415, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32))v416)(v414, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                                }
                                                                u64 v417 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v402, 0x0) = v417;
                                                                u64 v418 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v402, 0x8) = v418;
                                                                __atomic_add_fetch((u32*)((u8*)v418 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        } else {
                                                            f32 v419 = At<f32>(frame, 0xBC);
                                                            f32 v420 = At<f32>(frame, 0xC8);
                                                            f32 t441 = v419 + v420;
                                                            f32 v421 = At<f32>(frame, 0x94);
                                                            f32 t442 = t441 * 0.5f;
                                                            f32 t443 = t442 - v421;
                                                            u32 t444 = __builtin_bit_cast(u32, t443);
                                                            if ((u32)(0x7F800000u & (u32)~t444) == 0) {
                                                                u64 v422 = At<u64>(frame, 0x8);
                                                                u64 v423 = At<u64>(frame, 0x10);
                                                                u64 v424 = At<u64>((void*)l5, 0x0);
                                                                u64 v425 = At<u64>((void*)v422, 0x0);
                                                                if (!(v425 == v424)) {
                                                                    u64 v426 = At<u64>((void*)v422, 0x8);
                                                                    u32 m567;
                                                                    u32 t446 = __atomic_sub_fetch((u32*)((u8*)v426 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m567 = t446;
                                                                    if ((s32)m567 <= (s32)0x0u) {
                                                                        u64 v427 = At<u64>((void*)v422, 0x8);  // cold
                                                                        u64 v428 = At<u64>((void*)v427, 0x0);  // cold
                                                                        u64 v429 = At<u64>((void*)v428, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32))v429)(v427, t443, v421, JUNK_S(2), t423);  // cold
                                                                    }
                                                                    u64 v430 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v422, 0x0) = v430;
                                                                    u64 v431 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v422, 0x8) = v431;
                                                                    __atomic_add_fetch((u32*)((u8*)v431 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                u64 v432 = At<u64>((void*)v423, 0x0);
                                                                u64 v433 = At<u64>((void*)l12, 0x0);
                                                                if (!(v432 == v433)) {
                                                                    u64 v434 = At<u64>((void*)v423, 0x8);
                                                                    u32 m589;
                                                                    u32 t454 = __atomic_sub_fetch((u32*)((u8*)v434 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m589 = t454;
                                                                    if ((s32)m589 <= (s32)0x0u) {
                                                                        u64 v435 = At<u64>((void*)v423, 0x8);  // cold
                                                                        u64 v436 = At<u64>((void*)v435, 0x0);  // cold
                                                                        u64 v437 = At<u64>((void*)v436, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32))v437)(v435, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                                    }
                                                                    u64 v438 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v423, 0x0) = v438;
                                                                    u64 v439 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v423, 0x8) = v439;
                                                                    __atomic_add_fetch((u32*)((u8*)v439 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            } else {
                                                                f32 v440 = At<f32>(frame, 0xC0);
                                                                f32 v441 = At<f32>(frame, 0xCC);
                                                                f32 t461 = v440 + v441;
                                                                f32 v442 = At<f32>(frame, 0x98);
                                                                f32 t462 = t461 * 0.5f;
                                                                f32 t463 = t462 - v442;
                                                                u32 t464 = __builtin_bit_cast(u32, t463);
                                                                if ((u32)(0x7F800000u & (u32)~t464) == 0) {
                                                                    u64 v443 = At<u64>(frame, 0x8);
                                                                    u64 v444 = At<u64>(frame, 0x10);
                                                                    u64 v445 = At<u64>((void*)l5, 0x0);
                                                                    u64 v446 = At<u64>((void*)v443, 0x0);
                                                                    f32 m628;
                                                                    if (v446 == v445) {
                                                                        m628 = t463;
                                                                    } else {
                                                                        u64 v447 = At<u64>((void*)v443, 0x8);
                                                                        u32 m611;
                                                                        u32 t466 = __atomic_sub_fetch((u32*)((u8*)v447 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m611 = t466;
                                                                        f32 m616;
                                                                        if ((s32)m611 <= (s32)0x0u) {
                                                                            u64 v448 = At<u64>((void*)v443, 0x8);  // cold
                                                                            u64 v449 = At<u64>((void*)v448, 0x0);  // cold
                                                                            u64 v450 = At<u64>((void*)v449, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32, f32))v450)(v448, t443, t462, v442, t423, t463);  // cold
                                                                            m616 = 0.0f;  // cold
                                                                        } else {
                                                                            m616 = t463;
                                                                        }
                                                                        u64 v451 = At<u64>((void*)l5, 0x0);
                                                                        At<u64>((void*)v443, 0x0) = v451;
                                                                        u64 v452 = At<u64>((void*)l5, 0x8);
                                                                        At<u64>((void*)v443, 0x8) = v452;
                                                                        __atomic_add_fetch((u32*)((u8*)v452 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m628 = m616;
                                                                    }
                                                                    u64 v453 = At<u64>((void*)v444, 0x0);
                                                                    u64 v454 = At<u64>((void*)l12, 0x0);
                                                                    if (!(v453 == v454)) {
                                                                        u64 v455 = At<u64>((void*)v444, 0x8);
                                                                        u32 m635;
                                                                        u32 t474 = __atomic_sub_fetch((u32*)((u8*)v455 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m635 = t474;
                                                                        if ((s32)m635 <= (s32)0x0u) {
                                                                            u64 v456 = At<u64>((void*)v444, 0x8);  // cold
                                                                            u64 v457 = At<u64>((void*)v456, 0x0);  // cold
                                                                            u64 v458 = At<u64>((void*)v457, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32, f32))v458)(v456, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m628);  // cold
                                                                        }
                                                                        u64 v459 = At<u64>((void*)l12, 0x0);
                                                                        At<u64>((void*)v444, 0x0) = v459;
                                                                        u64 v460 = At<u64>((void*)l12, 0x8);
                                                                        At<u64>((void*)v444, 0x8) = v460;
                                                                        __atomic_add_fetch((u32*)((u8*)v460 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    m3073 = 0x1;
                                                                    goto brk0;
                                                                } else {
                                                                    f32 t481 = t443 * t443;
                                                                    f32 t482 = __builtin_elementwise_fma(t423, t423, t481);
                                                                    f32 v461 = At<f32>(G_71013BE960, 0);
                                                                    f32 t483 = __builtin_elementwise_fma(t463, t463, t482);
                                                                    if (!(t483 >= v461)) {
                                                                        u64 v462 = At<u64>(frame, 0x8);
                                                                        u64 v463 = At<u64>(frame, 0x10);
                                                                        u64 v464 = At<u64>((void*)l5, 0x0);
                                                                        u64 v465 = At<u64>((void*)v462, 0x0);
                                                                        f32 m676;
                                                                        if (v465 == v464) {
                                                                            m676 = t463;
                                                                        } else {
                                                                            u64 v466 = At<u64>((void*)v462, 0x8);
                                                                            u32 m659;
                                                                            u32 t485 = __atomic_sub_fetch((u32*)((u8*)v466 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m659 = t485;
                                                                            f32 m664;
                                                                            if ((s32)m659 <= (s32)0x0u) {
                                                                                u64 v467 = At<u64>((void*)v462, 0x8);  // cold
                                                                                u64 v468 = At<u64>((void*)v467, 0x0);  // cold
                                                                                u64 v469 = At<u64>((void*)v468, 0x8);  // cold
                                                                                ((void (*)(u64, f32, f32, f32, f32, f32))v469)(v467, t443, t483, v461, t423, t463);  // cold
                                                                                m664 = 0.0f;  // cold
                                                                            } else {
                                                                                m664 = t463;
                                                                            }
                                                                            u64 v470 = At<u64>((void*)l5, 0x0);
                                                                            At<u64>((void*)v462, 0x0) = v470;
                                                                            u64 v471 = At<u64>((void*)l5, 0x8);
                                                                            At<u64>((void*)v462, 0x8) = v471;
                                                                            __atomic_add_fetch((u32*)((u8*)v471 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m676 = m664;
                                                                        }
                                                                        u64 v472 = At<u64>((void*)v463, 0x0);
                                                                        u64 v473 = At<u64>((void*)l12, 0x0);
                                                                        if (!(v472 == v473)) {
                                                                            u64 v474 = At<u64>((void*)v463, 0x8);
                                                                            u32 m683;
                                                                            u32 t493 = __atomic_sub_fetch((u32*)((u8*)v474 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                            m683 = t493;
                                                                            if ((s32)m683 <= (s32)0x0u) {
                                                                                u64 v475 = At<u64>((void*)v463, 0x8);  // cold
                                                                                u64 v476 = At<u64>((void*)v475, 0x0);  // cold
                                                                                u64 v477 = At<u64>((void*)v476, 0x8);  // cold
                                                                                ((void (*)(u64, f32, f32, f32, f32, f32))v477)(v475, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m676);  // cold
                                                                            }
                                                                            u64 v478 = At<u64>((void*)l12, 0x0);
                                                                            At<u64>((void*)v463, 0x0) = v478;
                                                                            u64 v479 = At<u64>((void*)l12, 0x8);
                                                                            At<u64>((void*)v463, 0x8) = v479;
                                                                            __atomic_add_fetch((u32*)((u8*)v479 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        }
                                                                        m3073 = 0x1;
                                                                        goto brk0;
                                                                    } else {
                                                                        v4f t500 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t443, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t423, vdupq_n_f32(0), 0), 1);
                                                                        At<void*>(frame, 0x160) = (frame + 0x90);
                                                                        At<void*>(frame, 0x158) = (frame + 0xB8);
                                                                        At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, t463);
                                                                        At<u64>(frame, 0x78) = 0x0;
                                                                        At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t500), 0);
                                                                        At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t500), 1);
                                                                        Fn_memset((frame + 0x100), 0x0, 0x50);
                                                                        u64 v480 = At<u64>(frame, 0x70);
                                                                        u64 v481 = At<u64>(frame, 0x78);
                                                                        u64 v482 = At<u64>(frame, 0x80);
                                                                        u64 v483 = At<u64>(frame, 0x88);
                                                                        v4f t501 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v480), vcreate_u64(v481))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        v4f t502 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v482), vcreate_u64(v483)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v482), vcreate_u64(v483))))), vdup_n_f32(0));
                                                                        v4f t503 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t501), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v482), vcreate_u64(v483)))), 1));
                                                                        v4f t504 = vcombine_f32(vmul_f32(vget_low_f32(t501), vget_low_f32(t501)), vdup_n_f32(0));
                                                                        v4f t505 = vcombine_f32(vget_low_f32(vaddq_f32(t504, t502)), vdup_n_f32(0));
                                                                        v4f t506 = vcombine_f32(vpadd_f32(vget_low_f32(t505), vget_low_f32(t505)), vdup_n_f32(0));
                                                                        v4f t507 = vcombine_f32(vrsqrte_f32(vget_low_f32(t506)), vdup_n_f32(0));
                                                                        v4f t508 = vcombine_f32(vmul_f32(vget_low_f32(t507), vget_low_f32(t507)), vdup_n_f32(0));
                                                                        v4f t509 = vcombine_f32(vrsqrts_f32(vget_low_f32(t506), vget_low_f32(t508)), vdup_n_f32(0));
                                                                        v4f t510 = vcombine_f32(vmul_f32(vget_low_f32(t507), vget_low_f32(t509)), vdup_n_f32(0));
                                                                        v4f t511 = vcombine_f32(vmul_f32(vget_low_f32(t510), vget_low_f32(t510)), vdup_n_f32(0));
                                                                        v4f t512 = vcombine_f32(vrsqrts_f32(vget_low_f32(t506), vget_low_f32(t511)), vdup_n_f32(0));
                                                                        v4f t513 = vcombine_f32(vmul_f32(vget_low_f32(t510), vget_low_f32(t512)), vdup_n_f32(0));
                                                                        v4f t514 = vmulxq_laneq_f32(t503, t513, 0);
                                                                        At<f64>(frame, 0xF4) = vgetq_lane_f64(vreinterpretq_f64_f32(t514), 0);
                                                                        At<f32>(frame, 0xFC) = vgetq_lane_f32(t514, 2);
                                                                        u64 r74 = Fn_Init33940((frame + 0x160), (frame + 0x158), (frame + 0x100), (frame + 0x157), (frame + 0xF4));
                                                                        m926 = r74;
                                                                        goto tail12;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                f32 v484 = At<f32>((void*)v5, 0x20);
                                                f32 v485 = At<f32>((void*)v5, 0x24);
                                                f32 t515 = v485 * 0.5f;
                                                f32 v486 = At<f32>((void*)v5, 0x28);
                                                f32 v487 = At<f32>((void*)v5, 0x2C);
                                                f32 t516 = v487 * 0.5f;
                                                f32 v488 = At<f32>(a3, 0x30);
                                                f32 v489 = At<f32>(a3, 0x34);
                                                u64 v490 = At<u64>((void*)v5, 0x8);
                                                f32 v491 = At<f32>(a3, 0x38);
                                                f32 v492 = At<f32>(a3, 0x3C);
                                                f32 t517 = v486 * 0.5f;
                                                f32 t518 = t515 * v488;
                                                f32 t519 = t516 * v491;
                                                f32 t520 = t517 * v489;
                                                f32 t521 = t518 + v492;
                                                f32 v493 = At<f32>(a3, 0x40);
                                                f32 v494 = At<f32>(a3, 0x44);
                                                f32 t522 = t519 + v494;
                                                f32 t523 = t520 + v493;
                                                f32 v495 = At<f32>((void*)v5, 0x18);
                                                f32 v496 = At<f32>((void*)v5, 0x1C);
                                                f32 t524 = v489 * v496;
                                                f32 t525 = v488 * v495;
                                                f32 t526 = v491 * v484;
                                                v4f m714;
                                                v4f m711;
                                                v4f m707;
                                                v4f m708;
                                                v4f m712;
                                                v4f m713;
                                                v4f m715;
                                                v4f m716;
                                                if (v490 == 0) {
                                                    goto tail17;
                                                }
                                                {
                                                    u32 v497 = (u32)At<u8>((void*)v490, 0x20);
                                                    if (!(v497 == 0)) {
                                                        goto tail17;
                                                    }
                                                    u64 v498 = At<u64>(frame, 0x20);
                                                    u64 v499 = At<u64>(frame, 0x28);
                                                    f32 t527 = -(t521);
                                                    f32 t528 = -(t523);
                                                    v4f t529 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t523, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t521, vdupq_n_f32(0), 0), 1);
                                                    v4f t530 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t528, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t527, vdupq_n_f32(0), 0), 1);
                                                    u64 v500 = At<u64>(a3, 0x20);
                                                    u64 v501 = At<u64>(a3, 0x28);
                                                    v4f t531 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t522, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v498), vcreate_u64(v499))), 0);
                                                    f32 t532 = -(t522);
                                                    v4f t533 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t532, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v498), vcreate_u64(v499))), 0);
                                                    v4f t534 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t531), 0), vreinterpretq_u64_f32(t529), 1));
                                                    u64 v502 = At<u64>(a3, 0x0);
                                                    u64 v503 = At<u64>(a3, 0x8);
                                                    u64 v504 = At<u64>(a3, 0x10);
                                                    u64 v505 = At<u64>(a3, 0x18);
                                                    v4f t535 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t533), 0), vreinterpretq_u64_f32(t530), 1));
                                                    v4f t536 = vmulq_f32(t534, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v502), vcreate_u64(v503))));
                                                    v4f t537 = vmulq_f32(t534, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v504), vcreate_u64(v505))));
                                                    v4f t538 = vmulq_f32(t534, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v500), vcreate_u64(v501))));
                                                    v4f t539 = vmulq_f32(t535, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v502), vcreate_u64(v503))));
                                                    v4f t540 = vmulq_f32(t535, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v504), vcreate_u64(v505))));
                                                    v4f t541 = vmulq_f32(t535, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v500), vcreate_u64(v501))));
                                                    v4f t542 = vminq_f32(t539, t536);
                                                    v4f t543 = vmaxq_f32(t539, t536);
                                                    v4f t544 = vminq_f32(t540, t537);
                                                    v4f t545 = vmaxq_f32(t540, t537);
                                                    v4f t546 = vminq_f32(t541, t538);
                                                    v4f t547 = vmaxq_f32(t541, t538);
                                                    v4f t548 = vextq_f32(t542, t542, 2);
                                                    v4f t549 = vcombine_f32(vget_low_f32(vaddq_f32(t548, t542)), vdup_n_f32(0));
                                                    v4f t550 = vextq_f32(t543, t543, 2);
                                                    v4f t551 = vcombine_f32(vget_low_f32(vaddq_f32(t550, t543)), vdup_n_f32(0));
                                                    v4f t552 = vextq_f32(t544, t544, 2);
                                                    v4f t553 = vcombine_f32(vpadd_f32(vget_low_f32(t549), vget_low_f32(t549)), vdup_n_f32(0));
                                                    v4f t554 = vcombine_f32(vget_low_f32(vaddq_f32(t552, t544)), vdup_n_f32(0));
                                                    v4f t555 = vextq_f32(t545, t545, 2);
                                                    v4f t556 = vcombine_f32(vget_low_f32(vaddq_f32(t555, t545)), vdup_n_f32(0));
                                                    v4f t557 = vextq_f32(t546, t546, 2);
                                                    v4f t558 = vcombine_f32(vpadd_f32(vget_low_f32(t554), vget_low_f32(t554)), vdup_n_f32(0));
                                                    v4f t559 = vcombine_f32(vget_low_f32(vaddq_f32(t557, t546)), vdup_n_f32(0));
                                                    v4f t560 = vextq_f32(t547, t547, 2);
                                                    v4f t561 = vcombine_f32(vpadd_f32(vget_low_f32(t556), vget_low_f32(t556)), vdup_n_f32(0));
                                                    v4f t562 = vcombine_f32(vget_low_f32(vaddq_f32(t560, t547)), vdup_n_f32(0));
                                                    v4f t563 = vcombine_f32(vpadd_f32(vget_low_f32(t551), vget_low_f32(t551)), vdup_n_f32(0));
                                                    f32 t564 = t525 + vgetq_lane_f32(t553, 0);
                                                    f32 t565 = t524 + vgetq_lane_f32(t558, 0);
                                                    v4f t566 = vcombine_f32(vpadd_f32(vget_low_f32(t559), vget_low_f32(t559)), vdup_n_f32(0));
                                                    f32 t567 = t524 + vgetq_lane_f32(t561, 0);
                                                    v4f t568 = vcombine_f32(vpadd_f32(vget_low_f32(t562), vget_low_f32(t562)), vdup_n_f32(0));
                                                    f32 t569 = t525 + vgetq_lane_f32(t563, 0);
                                                    At<f32>(frame, 0xB8) = t564;
                                                    At<f32>(frame, 0xBC) = t565;
                                                    f32 t570 = t526 + vgetq_lane_f32(t566, 0);
                                                    At<f32>(frame, 0xC8) = t567;
                                                    f32 t571 = t526 + vgetq_lane_f32(t568, 0);
                                                    At<f32>(frame, 0xC0) = t570;
                                                    At<f32>(frame, 0xC4) = t569;
                                                    m714 = vsetq_lane_f32(t564, vdupq_n_f32(0), 0);
                                                    m711 = vsetq_lane_f32(t569, vdupq_n_f32(0), 0);
                                                    m707 = vsetq_lane_f32(t571, vdupq_n_f32(0), 0);
                                                    m708 = vsetq_lane_f32(t567, vdupq_n_f32(0), 0);
                                                    m712 = vsetq_lane_f32(t570, vdupq_n_f32(0), 0);
                                                    m713 = vsetq_lane_f32(t565, vdupq_n_f32(0), 0);
                                                    m715 = t561;
                                                    m716 = t558;
                                                    goto tail18;
                                                }
                                                tail17:;
                                                {
                                                    f32 t572 = t525 - t521;
                                                    f32 t573 = t524 - t523;
                                                    f32 t574 = t521 + t525;
                                                    f32 t575 = t523 + t524;
                                                    u64 v506 = At<u64>(frame, 0x20);
                                                    u64 v507 = At<u64>(frame, 0x28);
                                                    u64 v508 = At<u64>(a3, 0x20);
                                                    u64 v509 = At<u64>(a3, 0x28);
                                                    f32 t576 = t526 - t522;
                                                    f32 t577 = t522 + t526;
                                                    v4f t578 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t575, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t574, vdupq_n_f32(0), 0), 1);
                                                    v4f t579 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t573, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t572, vdupq_n_f32(0), 0), 1);
                                                    v4f t580 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t577, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v506), vcreate_u64(v507))), 0);
                                                    v4f t581 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t576, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v506), vcreate_u64(v507))), 0);
                                                    v4f t582 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t580), 0), vreinterpretq_u64_f32(t578), 1));
                                                    v4f t583 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t581), 0), vreinterpretq_u64_f32(t579), 1));
                                                    u64 v510 = At<u64>(a3, 0x0);
                                                    u64 v511 = At<u64>(a3, 0x8);
                                                    u64 v512 = At<u64>(a3, 0x10);
                                                    u64 v513 = At<u64>(a3, 0x18);
                                                    v4f t584 = vmulq_f32(t583, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v510), vcreate_u64(v511))));
                                                    v4f t585 = vmulq_f32(t582, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v510), vcreate_u64(v511))));
                                                    v4f t586 = vmulq_f32(t583, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v512), vcreate_u64(v513))));
                                                    v4f t587 = vmulq_f32(t582, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v512), vcreate_u64(v513))));
                                                    v4f t588 = vmulq_f32(t583, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v508), vcreate_u64(v509))));
                                                    v4f t589 = vmulq_f32(t582, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v508), vcreate_u64(v509))));
                                                    v4f t590 = vminq_f32(t584, t585);
                                                    v4f t591 = vmaxq_f32(t584, t585);
                                                    v4f t592 = vextq_f32(t591, t591, 2);
                                                    v4f t593 = vminq_f32(t586, t587);
                                                    v4f t594 = vextq_f32(t593, t593, 2);
                                                    v4f t595 = vmaxq_f32(t586, t587);
                                                    v4f t596 = vcombine_f32(vget_low_f32(vaddq_f32(t592, t591)), vdup_n_f32(0));
                                                    v4f t597 = vminq_f32(t588, t589);
                                                    v4f t598 = vextq_f32(t597, t597, 2);
                                                    v4f t599 = vmaxq_f32(t588, t589);
                                                    v4f t600 = vextq_f32(t590, t590, 2);
                                                    v4f t601 = vcombine_f32(vget_low_f32(vaddq_f32(t600, t590)), vdup_n_f32(0));
                                                    v4f t602 = vextq_f32(t595, t595, 2);
                                                    v4f t603 = vcombine_f32(vget_low_f32(vaddq_f32(t594, t593)), vdup_n_f32(0));
                                                    v4f t604 = vextq_f32(t599, t599, 2);
                                                    v4f t605 = vcombine_f32(vget_low_f32(vaddq_f32(t602, t595)), vdup_n_f32(0));
                                                    v4f t606 = vcombine_f32(vget_low_f32(vaddq_f32(t598, t597)), vdup_n_f32(0));
                                                    v4f t607 = vcombine_f32(vget_low_f32(vaddq_f32(t604, t599)), vdup_n_f32(0));
                                                    v4f t608 = vcombine_f32(vpadd_f32(vget_low_f32(t601), vget_low_f32(t601)), vdup_n_f32(0));
                                                    v4f t609 = vcombine_f32(vpadd_f32(vget_low_f32(t596), vget_low_f32(t596)), vdup_n_f32(0));
                                                    v4f t610 = vcombine_f32(vpadd_f32(vget_low_f32(t603), vget_low_f32(t603)), vdup_n_f32(0));
                                                    v4f t611 = vcombine_f32(vpadd_f32(vget_low_f32(t605), vget_low_f32(t605)), vdup_n_f32(0));
                                                    v4f t612 = vcombine_f32(vpadd_f32(vget_low_f32(t606), vget_low_f32(t606)), vdup_n_f32(0));
                                                    v4f t613 = vcombine_f32(vzip1_f32(vget_low_f32(t608), vget_low_f32(t610)), vdup_n_f32(0));
                                                    v4f t614 = vcombine_f32(vzip1_f32(vget_low_f32(t609), vget_low_f32(t611)), vdup_n_f32(0));
                                                    At<f32>(frame, 0xC0) = vgetq_lane_f32(t612, 0);
                                                    At<f64>(frame, 0xB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t613), 0);
                                                    v4f t615 = vcombine_f32(vpadd_f32(vget_low_f32(t607), vget_low_f32(t607)), vdup_n_f32(0));
                                                    At<f64>(frame, 0xC4) = vgetq_lane_f64(vreinterpretq_f64_f32(t614), 0);
                                                    m714 = t608;
                                                    m711 = t609;
                                                    m707 = t615;
                                                    m708 = t611;
                                                    m712 = t612;
                                                    m713 = t610;
                                                    m715 = t614;
                                                    m716 = t607;
                                                }
                                                tail18:;
                                                f32 t616 = vgetq_lane_f32(m714, 0) + vgetq_lane_f32(m711, 0);
                                                f32 v514 = At<f32>(frame, 0x90);
                                                At<f32>(frame, 0xCC) = vgetq_lane_f32(m707, 0);
                                                f32 t617 = t616 * 0.5f;
                                                f32 t618 = t617 - v514;
                                                u32 t619 = __builtin_bit_cast(u32, t618);
                                                if ((u32)(0x7F800000u & (u32)~t619) == 0) {
                                                    u64 v515 = At<u64>(frame, 0x8);
                                                    u64 v516 = At<u64>(frame, 0x10);
                                                    u64 v517 = At<u64>((void*)l5, 0x0);
                                                    u64 v518 = At<u64>((void*)v515, 0x0);
                                                    f32 m738;
                                                    if (v518 == v517) {
                                                        m738 = t618;
                                                    } else {
                                                        u64 v519 = At<u64>((void*)v515, 0x8);
                                                        u32 m719;
                                                        u32 t621 = __atomic_sub_fetch((u32*)((u8*)v519 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m719 = t621;
                                                        f32 m725;
                                                        if ((s32)m719 <= (s32)0x0u) {
                                                            u64 v520 = At<u64>((void*)v515, 0x8);  // cold
                                                            u64 v521 = At<u64>((void*)v520, 0x0);  // cold
                                                            u64 v522 = At<u64>((void*)v521, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v522)(v520, vgetq_lane_f32(m707, 0), vgetq_lane_f32(m708, 0), t617, vgetq_lane_f32(m712, 0), vgetq_lane_f32(m713, 0), t618, vgetq_lane_f32(m715, 0), vgetq_lane_f32(m716, 0));  // cold
                                                            m725 = 0.0f;  // cold
                                                        } else {
                                                            m725 = t618;
                                                        }
                                                        u64 v523 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v515, 0x0) = v523;
                                                        u64 v524 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v515, 0x8) = v524;
                                                        __atomic_add_fetch((u32*)((u8*)v524 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m738 = m725;
                                                    }
                                                    u64 v525 = At<u64>((void*)v516, 0x0);
                                                    u64 v526 = At<u64>((void*)l12, 0x0);
                                                    if (!(v525 == v526)) {
                                                        u64 v527 = At<u64>((void*)v516, 0x8);
                                                        u32 m745;
                                                        u32 t629 = __atomic_sub_fetch((u32*)((u8*)v527 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m745 = t629;
                                                        if ((s32)m745 <= (s32)0x0u) {
                                                            u64 v528 = At<u64>((void*)v516, 0x8);  // cold
                                                            u64 v529 = At<u64>((void*)v528, 0x0);  // cold
                                                            u64 v530 = At<u64>((void*)v529, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v530)(v528, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m738, JUNK_S(6), JUNK_S(7));  // cold
                                                        }
                                                        u64 v531 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v516, 0x0) = v531;
                                                        u64 v532 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v516, 0x8) = v532;
                                                        __atomic_add_fetch((u32*)((u8*)v532 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                } else {
                                                    f32 t636 = vgetq_lane_f32(m713, 0) + vgetq_lane_f32(m708, 0);
                                                    f32 v533 = At<f32>(frame, 0x94);
                                                    f32 t637 = t636 * 0.5f;
                                                    f32 t638 = t637 - v533;
                                                    u32 t639 = __builtin_bit_cast(u32, t638);
                                                    if ((u32)(0x7F800000u & (u32)~t639) == 0) {
                                                        u64 v534 = At<u64>(frame, 0x8);
                                                        u64 v535 = At<u64>(frame, 0x10);
                                                        u64 v536 = At<u64>((void*)l5, 0x0);
                                                        u64 v537 = At<u64>((void*)v534, 0x0);
                                                        f32 m790;
                                                        if (v537 == v536) {
                                                            m790 = t618;
                                                        } else {
                                                            u64 v538 = At<u64>((void*)v534, 0x8);
                                                            u32 m771;
                                                            u32 t641 = __atomic_sub_fetch((u32*)((u8*)v538 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m771 = t641;
                                                            f32 m777;
                                                            if ((s32)m771 <= (s32)0x0u) {
                                                                u64 v539 = At<u64>((void*)v534, 0x8);  // cold
                                                                u64 v540 = At<u64>((void*)v539, 0x0);  // cold
                                                                u64 v541 = At<u64>((void*)v540, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v541)(v539, vgetq_lane_f32(m707, 0), t638, v533, vgetq_lane_f32(m712, 0), vgetq_lane_f32(m713, 0), t618, vgetq_lane_f32(m715, 0), vgetq_lane_f32(m716, 0));  // cold
                                                                m777 = 0.0f;  // cold
                                                            } else {
                                                                m777 = t618;
                                                            }
                                                            u64 v542 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)v534, 0x0) = v542;
                                                            u64 v543 = At<u64>((void*)l5, 0x8);
                                                            At<u64>((void*)v534, 0x8) = v543;
                                                            __atomic_add_fetch((u32*)((u8*)v543 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m790 = m777;
                                                        }
                                                        u64 v544 = At<u64>((void*)v535, 0x0);
                                                        u64 v545 = At<u64>((void*)l12, 0x0);
                                                        if (!(v544 == v545)) {
                                                            u64 v546 = At<u64>((void*)v535, 0x8);
                                                            u32 m797;
                                                            u32 t649 = __atomic_sub_fetch((u32*)((u8*)v546 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m797 = t649;
                                                            if ((s32)m797 <= (s32)0x0u) {
                                                                u64 v547 = At<u64>((void*)v535, 0x8);  // cold
                                                                u64 v548 = At<u64>((void*)v547, 0x0);  // cold
                                                                u64 v549 = At<u64>((void*)v548, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v549)(v547, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m790, JUNK_S(6), JUNK_S(7));  // cold
                                                            }
                                                            u64 v550 = At<u64>((void*)l12, 0x0);
                                                            At<u64>((void*)v535, 0x0) = v550;
                                                            u64 v551 = At<u64>((void*)l12, 0x8);
                                                            At<u64>((void*)v535, 0x8) = v551;
                                                            __atomic_add_fetch((u32*)((u8*)v551 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    } else {
                                                        f32 t656 = vgetq_lane_f32(m712, 0) + vgetq_lane_f32(m707, 0);
                                                        f32 v552 = At<f32>(frame, 0x98);
                                                        f32 t657 = t656 * 0.5f;
                                                        f32 t658 = t657 - v552;
                                                        u32 t659 = __builtin_bit_cast(u32, t658);
                                                        if ((u32)(0x7F800000u & (u32)~t659) == 0) {
                                                            u64 v553 = At<u64>(frame, 0x8);
                                                            u64 v554 = At<u64>(frame, 0x10);
                                                            u64 v555 = At<u64>((void*)l5, 0x0);
                                                            u64 v556 = At<u64>((void*)v553, 0x0);
                                                            f32 m842;
                                                            if (v556 == v555) {
                                                                m842 = t618;
                                                            } else {
                                                                u64 v557 = At<u64>((void*)v553, 0x8);
                                                                u32 m823;
                                                                u32 t661 = __atomic_sub_fetch((u32*)((u8*)v557 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m823 = t661;
                                                                f32 m829;
                                                                if ((s32)m823 <= (s32)0x0u) {
                                                                    u64 v558 = At<u64>((void*)v553, 0x8);  // cold
                                                                    u64 v559 = At<u64>((void*)v558, 0x0);  // cold
                                                                    u64 v560 = At<u64>((void*)v559, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v560)(v558, t657, t638, v552, t658, vgetq_lane_f32(m713, 0), t618, vgetq_lane_f32(m715, 0), vgetq_lane_f32(m716, 0));  // cold
                                                                    m829 = 0.0f;  // cold
                                                                } else {
                                                                    m829 = t618;
                                                                }
                                                                u64 v561 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v553, 0x0) = v561;
                                                                u64 v562 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v553, 0x8) = v562;
                                                                __atomic_add_fetch((u32*)((u8*)v562 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m842 = m829;
                                                            }
                                                            u64 v563 = At<u64>((void*)v554, 0x0);
                                                            u64 v564 = At<u64>((void*)l12, 0x0);
                                                            if (!(v563 == v564)) {
                                                                u64 v565 = At<u64>((void*)v554, 0x8);
                                                                u32 m849;
                                                                u32 t669 = __atomic_sub_fetch((u32*)((u8*)v565 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m849 = t669;
                                                                if ((s32)m849 <= (s32)0x0u) {
                                                                    u64 v566 = At<u64>((void*)v554, 0x8);  // cold
                                                                    u64 v567 = At<u64>((void*)v566, 0x0);  // cold
                                                                    u64 v568 = At<u64>((void*)v567, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v568)(v566, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m842, JUNK_S(6), JUNK_S(7));  // cold
                                                                }
                                                                u64 v569 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v554, 0x0) = v569;
                                                                u64 v570 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v554, 0x8) = v570;
                                                                __atomic_add_fetch((u32*)((u8*)v570 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        } else {
                                                            f32 t676 = t638 * t638;
                                                            f32 t677 = __builtin_elementwise_fma(t618, t618, t676);
                                                            f32 v571 = At<f32>(G_71013BE960, 0);
                                                            f32 t678 = __builtin_elementwise_fma(t658, t658, t677);
                                                            if (!(t678 >= v571)) {
                                                                u64 v572 = At<u64>(frame, 0x8);
                                                                u64 v573 = At<u64>(frame, 0x10);
                                                                u64 v574 = At<u64>((void*)l5, 0x0);
                                                                u64 v575 = At<u64>((void*)v572, 0x0);
                                                                f32 m894;
                                                                if (v575 == v574) {
                                                                    m894 = t618;
                                                                } else {
                                                                    u64 v576 = At<u64>((void*)v572, 0x8);
                                                                    u32 m875;
                                                                    u32 t680 = __atomic_sub_fetch((u32*)((u8*)v576 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m875 = t680;
                                                                    f32 m881;
                                                                    if ((s32)m875 <= (s32)0x0u) {
                                                                        u64 v577 = At<u64>((void*)v572, 0x8);  // cold
                                                                        u64 v578 = At<u64>((void*)v577, 0x0);  // cold
                                                                        u64 v579 = At<u64>((void*)v578, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v579)(v577, t678, t638, v571, t658, vgetq_lane_f32(m713, 0), t618, vgetq_lane_f32(m715, 0), vgetq_lane_f32(m716, 0));  // cold
                                                                        m881 = 0.0f;  // cold
                                                                    } else {
                                                                        m881 = t618;
                                                                    }
                                                                    u64 v580 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v572, 0x0) = v580;
                                                                    u64 v581 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v572, 0x8) = v581;
                                                                    __atomic_add_fetch((u32*)((u8*)v581 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m894 = m881;
                                                                }
                                                                u64 v582 = At<u64>((void*)v573, 0x0);
                                                                u64 v583 = At<u64>((void*)l12, 0x0);
                                                                if (!(v582 == v583)) {
                                                                    u64 v584 = At<u64>((void*)v573, 0x8);
                                                                    u32 m901;
                                                                    u32 t688 = __atomic_sub_fetch((u32*)((u8*)v584 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m901 = t688;
                                                                    if ((s32)m901 <= (s32)0x0u) {
                                                                        u64 v585 = At<u64>((void*)v573, 0x8);  // cold
                                                                        u64 v586 = At<u64>((void*)v585, 0x0);  // cold
                                                                        u64 v587 = At<u64>((void*)v586, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v587)(v585, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m894, JUNK_S(6), JUNK_S(7));  // cold
                                                                    }
                                                                    u64 v588 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v573, 0x0) = v588;
                                                                    u64 v589 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v573, 0x8) = v589;
                                                                    __atomic_add_fetch((u32*)((u8*)v589 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            } else {
                                                                v4f t695 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t638, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t618, vdupq_n_f32(0), 0), 1);
                                                                At<void*>(frame, 0x160) = (frame + 0x90);
                                                                At<void*>(frame, 0x158) = (frame + 0xB8);
                                                                At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, t658);
                                                                At<u64>(frame, 0x78) = 0x0;
                                                                At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t695), 0);
                                                                At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t695), 1);
                                                                Fn_memset((frame + 0x100), 0x0, 0x50);
                                                                u64 v590 = At<u64>(frame, 0x70);
                                                                u64 v591 = At<u64>(frame, 0x78);
                                                                u64 v592 = At<u64>(frame, 0x80);
                                                                u64 v593 = At<u64>(frame, 0x88);
                                                                v4f t696 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v590), vcreate_u64(v591))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                v4f t697 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v592), vcreate_u64(v593)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v592), vcreate_u64(v593))))), vdup_n_f32(0));
                                                                v4f t698 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t696), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v592), vcreate_u64(v593)))), 1));
                                                                v4f t699 = vcombine_f32(vmul_f32(vget_low_f32(t696), vget_low_f32(t696)), vdup_n_f32(0));
                                                                v4f t700 = vcombine_f32(vget_low_f32(vaddq_f32(t699, t697)), vdup_n_f32(0));
                                                                v4f t701 = vcombine_f32(vpadd_f32(vget_low_f32(t700), vget_low_f32(t700)), vdup_n_f32(0));
                                                                v4f t702 = vcombine_f32(vrsqrte_f32(vget_low_f32(t701)), vdup_n_f32(0));
                                                                v4f t703 = vcombine_f32(vmul_f32(vget_low_f32(t702), vget_low_f32(t702)), vdup_n_f32(0));
                                                                v4f t704 = vcombine_f32(vrsqrts_f32(vget_low_f32(t701), vget_low_f32(t703)), vdup_n_f32(0));
                                                                v4f t705 = vcombine_f32(vmul_f32(vget_low_f32(t702), vget_low_f32(t704)), vdup_n_f32(0));
                                                                v4f t706 = vcombine_f32(vmul_f32(vget_low_f32(t705), vget_low_f32(t705)), vdup_n_f32(0));
                                                                v4f t707 = vcombine_f32(vrsqrts_f32(vget_low_f32(t701), vget_low_f32(t706)), vdup_n_f32(0));
                                                                v4f t708 = vcombine_f32(vmul_f32(vget_low_f32(t705), vget_low_f32(t707)), vdup_n_f32(0));
                                                                v4f t709 = vmulxq_laneq_f32(t698, t708, 0);
                                                                At<f64>(frame, 0xF4) = vgetq_lane_f64(vreinterpretq_f64_f32(t709), 0);
                                                                At<f32>(frame, 0xFC) = vgetq_lane_f32(t709, 2);
                                                                u64 r84 = Fn_7100031BC0((frame + 0x160), (frame + 0x158), (frame + 0x100), (frame + 0x157), (frame + 0xF4));
                                                                m926 = r84;
                                                                goto tail12;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            tail12:;
                                            {
                                                if ((((u32)m926 >> 0) & 1) == 0) {
                                                    m2990 = 0.5f;
                                                    m3011 = m926;
                                                    m3013 = 0x80DA4F71;
                                                    m3015 = l14;
                                                    goto tail2;
                                                } else {
                                                    u64 v594 = At<u64>(frame, 0x8);
                                                    u64 v595 = At<u64>(frame, 0x10);
                                                    u64 v596 = At<u64>((void*)l5, 0x0);
                                                    u64 v597 = At<u64>((void*)v594, 0x0);
                                                    if (!(v597 == v596)) {
                                                        u64 v598 = At<u64>((void*)v594, 0x8);
                                                        u32 m930;
                                                        u32 t711 = __atomic_sub_fetch((u32*)((u8*)v598 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m930 = t711;
                                                        if ((s32)m930 <= (s32)0x0u) {
                                                            u64 v599 = At<u64>((void*)v594, 0x8);  // cold
                                                            u64 v600 = At<u64>((void*)v599, 0x0);  // cold
                                                            u64 v601 = At<u64>((void*)v600, 0x8);  // cold
                                                            ((void (*)(u64))v601)(v599);  // cold
                                                        }
                                                        u64 v602 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v594, 0x0) = v602;
                                                        u64 v603 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v594, 0x8) = v603;
                                                        __atomic_add_fetch((u32*)((u8*)v603 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    u64 v604 = At<u64>((void*)v595, 0x0);
                                                    u64 v605 = At<u64>((void*)l12, 0x0);
                                                    if (!(v604 == v605)) {
                                                        u64 v606 = At<u64>((void*)v595, 0x8);
                                                        u32 m952;
                                                        u32 t719 = __atomic_sub_fetch((u32*)((u8*)v606 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m952 = t719;
                                                        if ((s32)m952 <= (s32)0x0u) {
                                                            u64 v607 = At<u64>((void*)v595, 0x8);  // cold
                                                            u64 v608 = At<u64>((void*)v607, 0x0);  // cold
                                                            u64 v609 = At<u64>((void*)v608, 0x8);  // cold
                                                            ((void (*)(u64))v609)(v607);  // cold
                                                        }
                                                        u64 v610 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v595, 0x0) = v610;
                                                        u64 v611 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v595, 0x8) = v611;
                                                        __atomic_add_fetch((u32*)((u8*)v611 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                }
                                            }
                                        }
                                    } else {
                                        f32 v612 = At<f32>((void*)v2, 0x18);
                                        f32 v613 = At<f32>((void*)v2, 0x1C);
                                        f32 v614 = At<f32>(a1, 0x38);
                                        f32 v615 = At<f32>(a1, 0x30);
                                        f32 v616 = At<f32>(a1, 0x34);
                                        f32 t726 = v613 * v616;
                                        f32 v617 = At<f32>((void*)v2, 0x20);
                                        u64 v618 = At<u64>((void*)v2, 0x8);
                                        f32 t727 = v615 * v612;
                                        f32 t728 = v617 * v614;
                                        f32 m978;
                                        f32 m979;
                                        f32 m974;
                                        if (!(v618 != 0)) {
                                            goto tail20;
                                        }
                                        {
                                            u32 v619 = (u32)At<u8>((void*)v618, 0x18);
                                            if (!(v619 == 0)) {
                                                goto tail20;
                                            }
                                            m978 = t728;
                                            m979 = t726;
                                            m974 = t727;
                                            goto tail21;
                                        }
                                        tail20:;
                                        {
                                            f32 v620 = At<f32>(a1, 0x0);
                                            f32 v621 = At<f32>(a1, 0x4);
                                            f32 t729 = t726 * v621;
                                            f32 t730 = __builtin_elementwise_fma(v620, t727, t729);
                                            f32 v622 = At<f32>(a1, 0x10);
                                            f32 v623 = At<f32>(a1, 0x14);
                                            f32 v624 = At<f32>(a1, 0x18);
                                            f32 t731 = t726 * v623;
                                            f32 t732 = __builtin_elementwise_fma(v622, t727, t731);
                                            f32 v625 = At<f32>(a1, 0x20);
                                            f32 v626 = At<f32>(a1, 0x24);
                                            f32 v627 = At<f32>(a1, 0x28);
                                            f32 t733 = t726 * v626;
                                            f32 v628 = At<f32>(a1, 0x8);
                                            f32 t734 = __builtin_elementwise_fma(v624, t728, t732);
                                            f32 t735 = __builtin_elementwise_fma(v625, t727, t733);
                                            f32 t736 = __builtin_elementwise_fma(v628, t728, t730);
                                            f32 t737 = __builtin_elementwise_fma(v627, t728, t735);
                                            m978 = t737;
                                            m979 = t734;
                                            m974 = t736;
                                        }
                                        tail21:;
                                        f32 v629 = At<f32>((void*)v2, 0x24);
                                        f32 v630 = At<f32>(a1, 0x3C);
                                        f32 t738 = __builtin_elementwise_fma(v629, v615, v630);
                                        f32 v631 = At<f32>(a1, 0xC);
                                        f32 v632 = At<f32>(a1, 0x1C);
                                        f32 v633 = At<f32>(a1, 0x2C);
                                        f32 t739 = v633 + m978;
                                        f32 t740 = v632 + m979;
                                        f32 t741 = v631 + m974;
                                        At<f32>(frame, 0xB8) = t741;
                                        At<f32>(frame, 0xBC) = t740;
                                        At<f32>(frame, 0xC0) = t739;
                                        At<f32>(frame, 0xC4) = t738;
                                        u64 v634 = At<u64>((void*)v5, 0x0);
                                        u64 v635 = At<u64>((void*)v634, 0x10);
                                        u64 r87 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v635)(v5, t738, t741, t739, t740, v629, v630, v631, v632);
                                        if ((s32)(u32)r87 > (s32)0x6C7E0ADu) {
                                            if ((u32)r87 != 0x6C7E0AEu) {
                                                if ((u32)r87 != 0x6EDE23E6u) {
                                                    if ((u32)r87 != 0x32FA4C2Du) {
                                                        m2990 = l9;
                                                        m3011 = r87;
                                                        m3013 = l11;
                                                        m3015 = l14;
                                                        goto tail2;
                                                    } else {
                                                        new ((frame + 0x100)) Result(Fn_71000316D0(v5, a3));
                                                        u64 r89 = Fn_71000328D0((frame + 0x100), (frame + 0xB8));
                                                        if ((((u32)r89 >> 0) & 1) == 0) {
                                                            m2990 = l9;
                                                            m3011 = r89;
                                                            m3013 = l11;
                                                            m3015 = l14;
                                                            goto tail2;
                                                        } else {
                                                            u64 v636 = At<u64>(frame, 0x8);
                                                            u64 v637 = At<u64>(frame, 0x10);
                                                            u64 v638 = At<u64>((void*)l5, 0x0);
                                                            u64 v639 = At<u64>((void*)v636, 0x0);
                                                            if (!(v639 == v638)) {
                                                                u64 v640 = At<u64>((void*)v636, 0x8);
                                                                u32 m986;
                                                                u32 t743 = __atomic_sub_fetch((u32*)((u8*)v640 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m986 = t743;
                                                                if ((s32)m986 <= (s32)0x0u) {
                                                                    u64 v641 = At<u64>((void*)v636, 0x8);  // cold
                                                                    u64 v642 = At<u64>((void*)v641, 0x0);  // cold
                                                                    u64 v643 = At<u64>((void*)v642, 0x8);  // cold
                                                                    ((void (*)(u64))v643)(v641);  // cold
                                                                }
                                                                u64 v644 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v636, 0x0) = v644;
                                                                u64 v645 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v636, 0x8) = v645;
                                                                __atomic_add_fetch((u32*)((u8*)v645 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            u64 v646 = At<u64>((void*)v637, 0x0);
                                                            u64 v647 = At<u64>((void*)l12, 0x0);
                                                            if (!(v646 == v647)) {
                                                                u64 v648 = At<u64>((void*)v637, 0x8);
                                                                u32 m1008;
                                                                u32 t751 = __atomic_sub_fetch((u32*)((u8*)v648 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1008 = t751;
                                                                if ((s32)m1008 <= (s32)0x0u) {
                                                                    u64 v649 = At<u64>((void*)v637, 0x8);  // cold
                                                                    u64 v650 = At<u64>((void*)v649, 0x0);  // cold
                                                                    u64 v651 = At<u64>((void*)v650, 0x8);  // cold
                                                                    ((void (*)(u64))v651)(v649);  // cold
                                                                }
                                                                u64 v652 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v637, 0x0) = v652;
                                                                u64 v653 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v637, 0x8) = v653;
                                                                __atomic_add_fetch((u32*)((u8*)v653 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        }
                                                    }
                                                } else {
                                                    f32 v654 = At<f32>((void*)v5, 0x18);
                                                    f32 v655 = At<f32>((void*)v5, 0x1C);
                                                    f32 v656 = At<f32>(a3, 0x38);
                                                    f32 v657 = At<f32>(a3, 0x30);
                                                    f32 v658 = At<f32>(a3, 0x34);
                                                    f32 t758 = v655 * v658;
                                                    f32 v659 = At<f32>((void*)v5, 0x20);
                                                    u64 v660 = At<u64>((void*)v5, 0x8);
                                                    f32 t759 = v657 * v654;
                                                    f32 t760 = v659 * v656;
                                                    f32 m1035;
                                                    f32 m1030;
                                                    f32 m1034;
                                                    if (v660 == 0) {
                                                        goto tail22;
                                                    }
                                                    {
                                                        u32 v661 = (u32)At<u8>((void*)v660, 0x18);
                                                        if (!(v661 == 0)) {
                                                            goto tail22;
                                                        }
                                                        m1035 = t758;
                                                        m1030 = t759;
                                                        m1034 = t760;
                                                        goto tail23;
                                                    }
                                                    tail22:;
                                                    {
                                                        f32 v662 = At<f32>(a3, 0x0);
                                                        f32 v663 = At<f32>(a3, 0x4);
                                                        f32 t761 = t758 * v663;
                                                        f32 t762 = __builtin_elementwise_fma(v662, t759, t761);
                                                        f32 v664 = At<f32>(a3, 0x10);
                                                        f32 v665 = At<f32>(a3, 0x14);
                                                        f32 v666 = At<f32>(a3, 0x18);
                                                        f32 t763 = t758 * v665;
                                                        f32 t764 = __builtin_elementwise_fma(v664, t759, t763);
                                                        f32 v667 = At<f32>(a3, 0x20);
                                                        f32 v668 = At<f32>(a3, 0x24);
                                                        f32 v669 = At<f32>(a3, 0x28);
                                                        f32 t765 = t758 * v668;
                                                        f32 v670 = At<f32>(a3, 0x8);
                                                        f32 t766 = __builtin_elementwise_fma(v666, t760, t764);
                                                        f32 t767 = __builtin_elementwise_fma(v667, t759, t765);
                                                        f32 t768 = __builtin_elementwise_fma(v670, t760, t762);
                                                        f32 t769 = __builtin_elementwise_fma(v669, t760, t767);
                                                        m1035 = t766;
                                                        m1030 = t768;
                                                        m1034 = t769;
                                                    }
                                                    tail23:;
                                                    f32 v671 = At<f32>((void*)v5, 0x24);
                                                    f32 v672 = At<f32>(a3, 0x3C);
                                                    f32 t770 = __builtin_elementwise_fma(v671, v657, v672);
                                                    f32 v673 = At<f32>(a3, 0xC);
                                                    f32 v674 = At<f32>(a3, 0x1C);
                                                    f32 v675 = At<f32>(a3, 0x2C);
                                                    f32 t771 = v674 + m1035;
                                                    f32 t772 = v673 + m1030;
                                                    f32 t773 = v675 + m1034;
                                                    f32 v676 = At<f32>(frame, 0xB8);
                                                    f32 v677 = At<f32>(frame, 0xBC);
                                                    f32 t774 = v676 - t772;
                                                    f32 t775 = v677 - t771;
                                                    f32 v678 = At<f32>(frame, 0xC0);
                                                    f32 v679 = At<f32>(frame, 0xC4);
                                                    f32 t776 = t770 + v679;
                                                    f32 t777 = v678 - t773;
                                                    f32 t778 = t775 * t775;
                                                    f32 t779 = __builtin_elementwise_fma(t774, t774, t778);
                                                    f32 t780 = t776 * t776;
                                                    f32 t781 = __builtin_elementwise_fma(t777, t777, t779);
                                                    if (!(t781 < t780)) {
                                                        m2990 = l9;
                                                        m3011 = r87;
                                                        m3013 = l11;
                                                        m3015 = l14;
                                                        goto tail2;
                                                    } else {
                                                        u64 v680 = At<u64>(frame, 0x8);
                                                        u64 v681 = At<u64>(frame, 0x10);
                                                        u64 v682 = At<u64>((void*)l5, 0x0);
                                                        u64 v683 = At<u64>((void*)v680, 0x0);
                                                        f32 m1068;
                                                        f32 m1069;
                                                        f32 m1070;
                                                        f32 m1071;
                                                        if (v683 == v682) {
                                                            m1068 = v678;
                                                            m1069 = v679;
                                                            m1070 = v673;
                                                            m1071 = v674;
                                                        } else {
                                                            u64 v684 = At<u64>((void*)v680, 0x8);
                                                            u32 m1042;
                                                            u32 t783 = __atomic_sub_fetch((u32*)((u8*)v684 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1042 = t783;
                                                            f32 m1050;
                                                            f32 m1051;
                                                            f32 m1052;
                                                            f32 m1053;
                                                            if ((s32)m1042 <= (s32)0x0u) {
                                                                u64 v685 = At<u64>((void*)v680, 0x8);  // cold
                                                                u64 v686 = At<u64>((void*)v685, 0x0);  // cold
                                                                u64 v687 = At<u64>((void*)v686, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v687)(v685, t780, t781, t777, t778, v678, v679, v673, v674);  // cold
                                                                m1050 = 0.0f;  // cold
                                                                m1051 = 0.0f;  // cold
                                                                m1052 = 0.0f;  // cold
                                                                m1053 = 0.0f;  // cold
                                                            } else {
                                                                m1050 = v678;
                                                                m1051 = v679;
                                                                m1052 = v673;
                                                                m1053 = v674;
                                                            }
                                                            u64 v688 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)v680, 0x0) = v688;
                                                            u64 v689 = At<u64>((void*)l5, 0x8);
                                                            At<u64>((void*)v680, 0x8) = v689;
                                                            __atomic_add_fetch((u32*)((u8*)v689 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1068 = m1050;
                                                            m1069 = m1051;
                                                            m1070 = m1052;
                                                            m1071 = m1053;
                                                        }
                                                        u64 v690 = At<u64>((void*)v681, 0x0);
                                                        u64 v691 = At<u64>((void*)l12, 0x0);
                                                        if (!(v690 == v691)) {
                                                            u64 v692 = At<u64>((void*)v681, 0x8);
                                                            u32 m1078;
                                                            u32 t791 = __atomic_sub_fetch((u32*)((u8*)v692 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1078 = t791;
                                                            if ((s32)m1078 <= (s32)0x0u) {
                                                                u64 v693 = At<u64>((void*)v681, 0x8);  // cold
                                                                u64 v694 = At<u64>((void*)v693, 0x0);  // cold
                                                                u64 v695 = At<u64>((void*)v694, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v695)(v693, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1068, m1069, m1070, m1071);  // cold
                                                            }
                                                            u64 v696 = At<u64>((void*)l12, 0x0);
                                                            At<u64>((void*)v681, 0x0) = v696;
                                                            u64 v697 = At<u64>((void*)l12, 0x8);
                                                            At<u64>((void*)v681, 0x8) = v697;
                                                            __atomic_add_fetch((u32*)((u8*)v697 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    }
                                                }
                                            } else {
                                                new ((frame + 0x100)) Result(Fn_7100031550(v5, a3));
                                                u64 r95 = Fn_7100031A30((frame + 0x100), (frame + 0xB8));
                                                if ((((u32)r95 >> 0) & 1) == 0) {
                                                    m2990 = l9;
                                                    m3011 = r95;
                                                    m3013 = l11;
                                                    m3015 = l14;
                                                    goto tail2;
                                                } else {
                                                    u64 v698 = At<u64>(frame, 0x8);
                                                    u64 v699 = At<u64>(frame, 0x10);
                                                    u64 v700 = At<u64>((void*)l5, 0x0);
                                                    u64 v701 = At<u64>((void*)v698, 0x0);
                                                    if (!(v701 == v700)) {
                                                        u64 v702 = At<u64>((void*)v698, 0x8);
                                                        u32 m1114;
                                                        u32 t799 = __atomic_sub_fetch((u32*)((u8*)v702 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1114 = t799;
                                                        if ((s32)m1114 <= (s32)0x0u) {
                                                            u64 v703 = At<u64>((void*)v698, 0x8);  // cold
                                                            u64 v704 = At<u64>((void*)v703, 0x0);  // cold
                                                            u64 v705 = At<u64>((void*)v704, 0x8);  // cold
                                                            ((void (*)(u64))v705)(v703);  // cold
                                                        }
                                                        u64 v706 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v698, 0x0) = v706;
                                                        u64 v707 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v698, 0x8) = v707;
                                                        __atomic_add_fetch((u32*)((u8*)v707 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    u64 v708 = At<u64>((void*)v699, 0x0);
                                                    u64 v709 = At<u64>((void*)l12, 0x0);
                                                    if (!(v708 == v709)) {
                                                        u64 v710 = At<u64>((void*)v699, 0x8);
                                                        u32 m1136;
                                                        u32 t807 = __atomic_sub_fetch((u32*)((u8*)v710 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1136 = t807;
                                                        if ((s32)m1136 <= (s32)0x0u) {
                                                            u64 v711 = At<u64>((void*)v699, 0x8);  // cold
                                                            u64 v712 = At<u64>((void*)v711, 0x0);  // cold
                                                            u64 v713 = At<u64>((void*)v712, 0x8);  // cold
                                                            ((void (*)(u64))v713)(v711);  // cold
                                                        }
                                                        u64 v714 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v699, 0x0) = v714;
                                                        u64 v715 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v699, 0x8) = v715;
                                                        __atomic_add_fetch((u32*)((u8*)v715 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                }
                                            }
                                        } else {
                                            if ((u32)r87 != 0xCEF3FCF1u) {
                                                if ((u32)r87 != (u32)l11) {
                                                    if ((u32)r87 != 0xF80976BDu) {  // cold
                                                        m2990 = l9;  // cold
                                                        m3011 = r87;  // cold
                                                        m3013 = l11;  // cold
                                                        m3015 = l14;  // cold
                                                        goto tail2;  // cold
                                                    } else {
                                                        Floats3f r98 = Fn_PointRef03CD70_WorldPos(v5, a3);  // cold
                                                        u64 xj98_0 = JUNK_X(0);  // cold
                                                        f32 v716 = At<f32>(frame, 0xB8);  // cold
                                                        f32 v717 = At<f32>(frame, 0xBC);  // cold
                                                        f32 t814 = v717 - r98.f1;  // cold
                                                        f32 t815 = v716 - r98.f0;  // cold
                                                        f32 v718 = At<f32>(frame, 0xC0);  // cold
                                                        f32 v719 = At<f32>(frame, 0xC4);  // cold
                                                        f32 t816 = t814 * t814;  // cold
                                                        f32 t817 = v719 * v719;  // cold
                                                        f32 t818 = v718 - r98.f2;  // cold
                                                        f32 t819 = __builtin_elementwise_fma(t815, t815, t816);  // cold
                                                        f32 t820 = __builtin_elementwise_fma(t818, t818, t819);  // cold
                                                        if (!(t820 <= t817)) {  // cold
                                                            m2990 = l9;  // cold
                                                            m3011 = xj98_0;  // cold
                                                            m3013 = l11;  // cold
                                                            m3015 = l14;  // cold
                                                            goto tail2;  // cold
                                                        } else {
                                                            u64 v720 = At<u64>(frame, 0x8);  // cold
                                                            u64 v721 = At<u64>(frame, 0x10);  // cold
                                                            u64 v722 = At<u64>((void*)l5, 0x0);  // cold
                                                            u64 v723 = At<u64>((void*)v720, 0x0);  // cold
                                                            f32 m1176;  // cold
                                                            f32 m1177;  // cold
                                                            if (v723 == v722) {  // cold
                                                                m1176 = v719;  // cold
                                                                m1177 = t816;  // cold
                                                            } else {
                                                                u64 v724 = At<u64>((void*)v720, 0x8);  // cold
                                                                u32 m1158;  // cold
                                                                u32 t822 = __atomic_sub_fetch((u32*)((u8*)v724 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                                m1158 = t822;  // cold
                                                                f32 m1163;  // cold
                                                                f32 m1164;  // cold
                                                                if ((s32)m1158 <= (s32)0x0u) {  // cold
                                                                    u64 v725 = At<u64>((void*)v720, 0x8);  // cold
                                                                    u64 v726 = At<u64>((void*)v725, 0x0);  // cold
                                                                    u64 v727 = At<u64>((void*)v726, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v727)(v725, t820, t817, t818, v718, v719, JUNK_S(5), t816);  // cold
                                                                    m1163 = 0.0f;  // cold
                                                                    m1164 = 0.0f;  // cold
                                                                } else {
                                                                    m1163 = v719;  // cold
                                                                    m1164 = t816;  // cold
                                                                }
                                                                u64 v728 = At<u64>((void*)l5, 0x0);  // cold
                                                                At<u64>((void*)v720, 0x0) = v728;  // cold
                                                                u64 v729 = At<u64>((void*)l5, 0x8);  // cold
                                                                At<u64>((void*)v720, 0x8) = v729;  // cold
                                                                __atomic_add_fetch((u32*)((u8*)v729 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                                m1176 = m1163;  // cold
                                                                m1177 = m1164;  // cold
                                                            }
                                                            u64 v730 = At<u64>((void*)v721, 0x0);  // cold
                                                            u64 v731 = At<u64>((void*)l12, 0x0);  // cold
                                                            if (!(v730 == v731)) {  // cold
                                                                u64 v732 = At<u64>((void*)v721, 0x8);  // cold
                                                                u32 m1184;  // cold
                                                                u32 t830 = __atomic_sub_fetch((u32*)((u8*)v732 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                                m1184 = t830;  // cold
                                                                if ((s32)m1184 <= (s32)0x0u) {  // cold
                                                                    u64 v733 = At<u64>((void*)v721, 0x8);  // cold
                                                                    u64 v734 = At<u64>((void*)v733, 0x0);  // cold
                                                                    u64 v735 = At<u64>((void*)v734, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v735)(v733, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1176, JUNK_S(5), m1177);  // cold
                                                                }
                                                                u64 v736 = At<u64>((void*)l12, 0x0);  // cold
                                                                At<u64>((void*)v721, 0x0) = v736;  // cold
                                                                u64 v737 = At<u64>((void*)l12, 0x8);  // cold
                                                                At<u64>((void*)v721, 0x8) = v737;  // cold
                                                                __atomic_add_fetch((u32*)((u8*)v737 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                            }
                                                            m3073 = 0x1;  // cold
                                                            goto brk0;  // cold
                                                        }
                                                    }
                                                } else {
                                                    new ((frame + 0x100)) Result(Fn_7100030DE0(v5, a3));
                                                    f32 v738 = At<f32>(frame, 0xB8);
                                                    f32 v739 = At<f32>(frame, 0x100);
                                                    f32 m1209;
                                                    f32 m1210;
                                                    if (v738 < v739) {
                                                        m1209 = v739;
                                                        goto tail24;
                                                    }
                                                    {
                                                        f32 v740 = At<f32>(frame, 0x10C);
                                                        if (!(!(v738 > v740))) {
                                                            m1209 = v740;
                                                            goto tail24;
                                                        }
                                                        m1210 = 0.0f;
                                                        goto tail25;
                                                    }
                                                    tail24:;
                                                    {
                                                        f32 t837 = v738 - m1209;
                                                        f32 t838 = t837 * t837;
                                                        m1210 = t838;
                                                    }
                                                    tail25:;
                                                    f32 v741 = At<f32>(frame, 0xBC);
                                                    f32 v742 = At<f32>(frame, 0xC0);
                                                    f32 v743 = At<f32>(frame, 0x114);
                                                    f32 v744 = At<f32>(frame, 0x104);
                                                    f32 v745 = At<f32>(frame, 0x108);
                                                    f32 m1212;
                                                    f32 m1213;
                                                    f32 m1214;
                                                    f32 m1215;
                                                    if (v741 < v744) {
                                                        m1212 = v744;
                                                        goto tail26;
                                                    }
                                                    {
                                                        f32 v746 = At<f32>(frame, 0x110);
                                                        if (!(!(v741 > v746))) {
                                                            m1212 = v746;
                                                            goto tail26;
                                                        }
                                                        m1213 = m1210;
                                                        m1214 = v741;
                                                        m1215 = v746;
                                                        goto tail27;
                                                    }
                                                    tail26:;
                                                    {
                                                        f32 t839 = v741 - m1212;
                                                        f32 t840 = t839 * t839;
                                                        f32 t841 = t840 + m1210;
                                                        m1213 = t841;
                                                        m1214 = t840;
                                                        m1215 = m1212;
                                                    }
                                                    tail27:;
                                                    f32 m1216;
                                                    f32 m1217;
                                                    f32 m1218;
                                                    if (v742 < v745) {
                                                        f32 t842 = v742 - v745;
                                                        m1216 = t842;
                                                        goto tail28;
                                                    }
                                                    {
                                                        if (v742 > v743) {
                                                            f32 t843 = v742 - v743;
                                                            m1216 = t843;
                                                            goto tail28;
                                                        }
                                                        m1217 = m1213;
                                                        m1218 = v742;
                                                        goto tail29;
                                                    }
                                                    tail28:;
                                                    {
                                                        f32 t844 = m1216 * m1216;
                                                        f32 t845 = t844 + m1213;
                                                        m1217 = t845;
                                                        m1218 = t844;
                                                    }
                                                    tail29:;
                                                    if (m1217 == 0.0f) {
                                                        u64 v747 = At<u64>(frame, 0x8);
                                                        u64 v748 = At<u64>(frame, 0x10);
                                                        u64 v749 = At<u64>((void*)l5, 0x0);
                                                        u64 v750 = At<u64>((void*)v747, 0x0);
                                                        f32 m1238;
                                                        f32 m1239;
                                                        if (v750 == v749) {
                                                            m1238 = m1214;
                                                            m1239 = m1215;
                                                        } else {
                                                            u64 v751 = At<u64>((void*)v747, 0x8);
                                                            u32 m1220;
                                                            u32 t847 = __atomic_sub_fetch((u32*)((u8*)v751 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1220 = t847;
                                                            f32 m1225;
                                                            f32 m1226;
                                                            if ((s32)m1220 <= (s32)0x0u) {
                                                                u64 v752 = At<u64>((void*)v747, 0x8);  // cold
                                                                u64 v753 = At<u64>((void*)v752, 0x0);  // cold
                                                                u64 v754 = At<u64>((void*)v753, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32))v754)(v752, m1217, m1218, v743, v745, m1214, m1215);  // cold
                                                                m1225 = 0.0f;  // cold
                                                                m1226 = 0.0f;  // cold
                                                            } else {
                                                                m1225 = m1214;
                                                                m1226 = m1215;
                                                            }
                                                            u64 v755 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)v747, 0x0) = v755;
                                                            u64 v756 = At<u64>((void*)l5, 0x8);
                                                            At<u64>((void*)v747, 0x8) = v756;
                                                            __atomic_add_fetch((u32*)((u8*)v756 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1238 = m1225;
                                                            m1239 = m1226;
                                                        }
                                                        u64 v757 = At<u64>((void*)v748, 0x0);
                                                        u64 v758 = At<u64>((void*)l12, 0x0);
                                                        if (!(v757 == v758)) {
                                                            u64 v759 = At<u64>((void*)v748, 0x8);
                                                            u32 m1246;
                                                            u32 t855 = __atomic_sub_fetch((u32*)((u8*)v759 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1246 = t855;
                                                            if ((s32)m1246 <= (s32)0x0u) {
                                                                u64 v760 = At<u64>((void*)v748, 0x8);  // cold
                                                                u64 v761 = At<u64>((void*)v760, 0x0);  // cold
                                                                u64 v762 = At<u64>((void*)v761, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32))v762)(v760, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1238, m1239);  // cold
                                                            }
                                                            u64 v763 = At<u64>((void*)l12, 0x0);
                                                            At<u64>((void*)v748, 0x0) = v763;
                                                            u64 v764 = At<u64>((void*)l12, 0x8);
                                                            At<u64>((void*)v748, 0x8) = v764;
                                                            __atomic_add_fetch((u32*)((u8*)v764 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    } else {
                                                        f32 v765 = At<f32>(frame, 0xC4);
                                                        f32 t862 = v765 * v765;
                                                        if (!(m1217 < t862)) {
                                                            m2990 = l9;
                                                            m3011 = 0x0;
                                                            m3013 = l11;
                                                            m3015 = l14;
                                                            goto tail2;
                                                        } else {
                                                            u64 v766 = At<u64>(frame, 0x8);
                                                            u64 v767 = At<u64>(frame, 0x10);
                                                            u64 v768 = At<u64>((void*)l5, 0x0);
                                                            u64 v769 = At<u64>((void*)v766, 0x0);
                                                            f32 m1290;
                                                            f32 m1291;
                                                            if (v769 == v768) {
                                                                m1290 = m1214;
                                                                m1291 = m1215;
                                                            } else {
                                                                u64 v770 = At<u64>((void*)v766, 0x8);
                                                                u32 m1272;
                                                                u32 t864 = __atomic_sub_fetch((u32*)((u8*)v770 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1272 = t864;
                                                                f32 m1277;
                                                                f32 m1278;
                                                                if ((s32)m1272 <= (s32)0x0u) {
                                                                    u64 v771 = At<u64>((void*)v766, 0x8);  // cold
                                                                    u64 v772 = At<u64>((void*)v771, 0x0);  // cold
                                                                    u64 v773 = At<u64>((void*)v772, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32))v773)(v771, m1217, t862, v743, v745, m1214, m1215);  // cold
                                                                    m1277 = 0.0f;  // cold
                                                                    m1278 = 0.0f;  // cold
                                                                } else {
                                                                    m1277 = m1214;
                                                                    m1278 = m1215;
                                                                }
                                                                u64 v774 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v766, 0x0) = v774;
                                                                u64 v775 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v766, 0x8) = v775;
                                                                __atomic_add_fetch((u32*)((u8*)v775 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1290 = m1277;
                                                                m1291 = m1278;
                                                            }
                                                            u64 v776 = At<u64>((void*)v767, 0x0);
                                                            u64 v777 = At<u64>((void*)l12, 0x0);
                                                            if (!(v776 == v777)) {
                                                                u64 v778 = At<u64>((void*)v767, 0x8);
                                                                u32 m1298;
                                                                u32 t872 = __atomic_sub_fetch((u32*)((u8*)v778 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1298 = t872;
                                                                if ((s32)m1298 <= (s32)0x0u) {
                                                                    u64 v779 = At<u64>((void*)v767, 0x8);  // cold
                                                                    u64 v780 = At<u64>((void*)v779, 0x0);  // cold
                                                                    u64 v781 = At<u64>((void*)v780, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32))v781)(v779, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1290, m1291);  // cold
                                                                }
                                                                u64 v782 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v767, 0x0) = v782;
                                                                u64 v783 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v767, 0x8) = v783;
                                                                __atomic_add_fetch((u32*)((u8*)v783 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            } else {
                                                f32 v784 = At<f32>((void*)v5, 0x30);
                                                f32 v785 = At<f32>((void*)v5, 0x34);
                                                f32 t879 = v785 * l9;
                                                f32 v786 = At<f32>(a3, 0x30);
                                                f32 v787 = At<f32>(a3, 0x34);
                                                f32 v788 = At<f32>((void*)v5, 0x38);
                                                f32 v789 = At<f32>(a3, 0x38);
                                                f32 v790 = At<f32>(a3, 0x3C);
                                                u64 v791 = At<u64>((void*)v5, 0x8);
                                                f32 t880 = v784 * l9;
                                                f32 t881 = v788 * l9;
                                                f32 t882 = t879 * v787;
                                                f32 t883 = t880 * v786;
                                                f32 t884 = t881 * v789;
                                                f32 t885 = t883 + v790;
                                                At<f32>(frame, 0x60) = t885;
                                                f32 v792 = At<f32>(a3, 0x40);
                                                f32 v793 = At<f32>(a3, 0x44);
                                                f32 t886 = t882 + v792;
                                                At<f32>(frame, 0x70) = t886;
                                                f32 t887 = t884 + v793;
                                                At<f32>(frame, 0x80) = t887;
                                                f32 v794 = At<f32>((void*)v5, 0x18);
                                                f32 v795 = At<f32>((void*)v5, 0x1C);
                                                f32 t888 = v787 * v795;
                                                f32 t889 = v786 * v794;
                                                f32 v796 = At<f32>((void*)v5, 0x20);
                                                f32 v797 = At<f32>(a3, 0xC);
                                                f32 t890 = v789 * v796;
                                                f32 m1324;
                                                f32 m1325;
                                                f32 m1326;
                                                if (v791 == 0) {
                                                    goto tail30;
                                                }
                                                {
                                                    u32 v798 = (u32)At<u8>((void*)v791, 0x2C);
                                                    if (v798 != 0) {
                                                        goto tail30;
                                                    }
                                                    f32 t891 = t889 + v797;
                                                    m1324 = t890;
                                                    m1325 = t888;
                                                    m1326 = t891;
                                                    goto tail31;
                                                }
                                                tail30:;
                                                {
                                                    f32 v799 = At<f32>(a3, 0x0);
                                                    f32 v800 = At<f32>(a3, 0x4);
                                                    f32 t892 = t888 * v800;
                                                    f32 v801 = At<f32>(a3, 0x8);
                                                    f32 t893 = __builtin_elementwise_fma(v799, t889, t892);
                                                    f32 t894 = __builtin_elementwise_fma(v801, t890, t893);
                                                    f32 v802 = At<f32>(a3, 0x10);
                                                    f32 v803 = At<f32>(a3, 0x14);
                                                    f32 t895 = t888 * v803;
                                                    f32 v804 = At<f32>(a3, 0x20);
                                                    f32 v805 = At<f32>(a3, 0x24);
                                                    f32 t896 = __builtin_elementwise_fma(v802, t889, t895);
                                                    f32 t897 = t888 * v805;
                                                    f32 v806 = At<f32>(a3, 0x18);
                                                    f32 t898 = __builtin_elementwise_fma(v804, t889, t897);
                                                    f32 v807 = At<f32>(a3, 0x28);
                                                    f32 t899 = v797 + t894;
                                                    f32 t900 = __builtin_elementwise_fma(v806, t890, t896);
                                                    f32 t901 = __builtin_elementwise_fma(v807, t890, t898);
                                                    m1324 = t901;
                                                    m1325 = t900;
                                                    m1326 = t899;
                                                }
                                                tail31:;
                                                f32 v808 = At<f32>(a3, 0x2C);
                                                f32 t902 = v808 + m1324;
                                                f32 v809 = At<f32>(a3, 0x1C);
                                                f32 t903 = v809 + m1325;
                                                At<f32>(frame, 0x50) = t902;
                                                f32 v810 = At<f32>(G_71013BEF24, 0);
                                                f32 v811 = At<f32>((void*)v5, 0x24);
                                                f32 v812 = At<f32>((void*)v5, 0x28);
                                                f32 t904 = v811 * v810;
                                                f32 v813 = At<f32>((void*)v5, 0x2C);
                                                f32 t905 = v812 * v810;
                                                f32 t906 = v813 * v810;
                                                f32 r106 = Fn_cosf(t904);
                                                f32 r107 = Fn_sinf(t904);
                                                f32 r108 = Fn_cosf(t905);
                                                f32 r109 = Fn_sinf(t905);
                                                f32 r110 = Fn_cosf(t906);
                                                f32 r111 = Fn_sinf(t906);
                                                u64 xj111_0 = JUNK_X(0);
                                                f32 t907 = r106 * r109;
                                                f32 t908 = r108 * r110;
                                                f32 v814 = At<f32>(a3, 0x8);
                                                f32 t909 = r107 * r111;
                                                f32 t910 = r108 * r111;
                                                f32 v815 = At<f32>(a3, 0x18);
                                                f32 v816 = At<f32>(a3, 0x0);
                                                f32 v817 = At<f32>(a3, 0x4);
                                                f32 v818 = At<f32>(a3, 0x10);
                                                f32 v819 = At<f32>(a3, 0x14);
                                                f32 t911 = __builtin_elementwise_fma(r110, t907, t909);
                                                f32 t912 = -(r110 * r107);
                                                f32 t913 = __builtin_elementwise_fma(r111, t907, t912);
                                                f32 t914 = t910 * v817;
                                                f32 v820 = At<f32>(a3, 0x20);
                                                f32 v821 = At<f32>(a3, 0x24);
                                                f32 t915 = __builtin_elementwise_fma(v816, t908, t914);
                                                f32 t916 = -(r109);
                                                f32 v822 = At<f32>(a3, 0x28);
                                                f32 t917 = r106 * r108;
                                                f32 t918 = t913 * v817;
                                                f32 t919 = __builtin_elementwise_fma(v816, t911, t918);
                                                f32 t920 = t910 * v819;
                                                f32 t921 = __builtin_elementwise_fma(v818, t908, t920);
                                                f32 t922 = t910 * v821;
                                                f32 t923 = __builtin_elementwise_fma(v820, t908, t922);
                                                f32 t924 = __builtin_elementwise_fma(-(v814), t916, -(t915));
                                                f32 t925 = t913 * v819;
                                                f32 t926 = t913 * v821;
                                                f32 t927 = __builtin_elementwise_fma(v818, t911, t925);
                                                f32 t928 = __builtin_elementwise_fma(v820, t911, t926);
                                                f32 t929 = __builtin_elementwise_fma(-(v815), t916, -(t921));
                                                f32 t930 = __builtin_elementwise_fma(-(v822), t916, -(t923));
                                                f32 t931 = __builtin_elementwise_fma(-(v815), t917, -(t927));
                                                f32 t932 = __builtin_elementwise_fma(v814, t917, t919);
                                                f32 t933 = __builtin_elementwise_fma(v815, t917, t927);
                                                v4f t934 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t924, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t935 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t929, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t924, vdupq_n_f32(0), 0), 1);
                                                v4f t936 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t930, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t937 = vcombine_f32(vmul_f32(vget_low_f32(t936), vget_low_f32(t936)), vdup_n_f32(0));
                                                v4f t938 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t929, vdupq_n_f32(0), 0), 0), t934, 1);
                                                v4f t939 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t930, vdupq_n_f32(0), 0), 0), t938, 2);
                                                v4f t940 = vcombine_f32(vmul_f32(vget_low_f32(t935), vget_low_f32(t935)), vdup_n_f32(0));
                                                v4f t941 = vcombine_f32(vget_low_f32(vaddq_f32(t937, t940)), vdup_n_f32(0));
                                                v4f t942 = vcombine_f32(vpadd_f32(vget_low_f32(t941), vget_low_f32(t941)), vdup_n_f32(0));
                                                v4f t943 = vcombine_f32(vrsqrte_f32(vget_low_f32(t942)), vdup_n_f32(0));
                                                v4f t944 = vcombine_f32(vmul_f32(vget_low_f32(t943), vget_low_f32(t943)), vdup_n_f32(0));
                                                v4f t945 = vcombine_f32(vrsqrts_f32(vget_low_f32(t942), vget_low_f32(t944)), vdup_n_f32(0));
                                                v4f t946 = vcombine_f32(vmul_f32(vget_low_f32(t943), vget_low_f32(t945)), vdup_n_f32(0));
                                                v4f t947 = vcombine_f32(vmul_f32(vget_low_f32(t946), vget_low_f32(t946)), vdup_n_f32(0));
                                                v4f t948 = vcombine_f32(vrsqrts_f32(vget_low_f32(t942), vget_low_f32(t947)), vdup_n_f32(0));
                                                v4f t949 = vcombine_f32(vmul_f32(vget_low_f32(t946), vget_low_f32(t948)), vdup_n_f32(0));
                                                v4f t950 = vmulxq_laneq_f32(t939, t949, 0);
                                                f32 t951 = __builtin_elementwise_fma(v822, t917, t928);
                                                f32 t952 = __builtin_elementwise_fma(-(v822), t917, -(t928));
                                                f32 t953 = __builtin_elementwise_fma(-(v814), t917, -(t919));
                                                f32 t954 = t931 * vgetq_lane_f32(t950, 2);
                                                f32 t955 = vgetq_lane_f32(t950, 1);
                                                f32 t956 = vgetq_lane_f32(t950, 2);
                                                f32 t957 = __builtin_elementwise_fma(t951, vgetq_lane_f32(t950, 1), t954);
                                                f32 t958 = t952 * vgetq_lane_f32(t950, 0);
                                                f32 t959 = t953 * vgetq_lane_f32(t950, 1);
                                                f32 t960 = __builtin_elementwise_fma(t933, vgetq_lane_f32(t950, 0), t959);
                                                f32 v823 = At<f32>(frame, 0x50);
                                                f32 t961 = __builtin_elementwise_fma(t932, vgetq_lane_f32(t950, 2), t958);
                                                v4f t962 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t957, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t963 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t960, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t964 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t961, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t957, vdupq_n_f32(0), 0), 1);
                                                v4f t965 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t961, vdupq_n_f32(0), 0), 0), t962, 1);
                                                v4f t966 = vcombine_f32(vmul_f32(vget_low_f32(t964), vget_low_f32(t964)), vdup_n_f32(0));
                                                f32 v824 = At<f32>(frame, 0xC0);
                                                f32 v825 = At<f32>(frame, 0xC4);
                                                f32 t967 = v824 - v823;
                                                v4f t968 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t960, vdupq_n_f32(0), 0), 0), t965, 2);
                                                v4f t969 = vcombine_f32(vmul_f32(vget_low_f32(t963), vget_low_f32(t963)), vdup_n_f32(0));
                                                v4f t970 = vcombine_f32(vget_low_f32(vaddq_f32(t969, t966)), vdup_n_f32(0));
                                                v4f t971 = vcombine_f32(vpadd_f32(vget_low_f32(t970), vget_low_f32(t970)), vdup_n_f32(0));
                                                v4f t972 = vcombine_f32(vrsqrte_f32(vget_low_f32(t971)), vdup_n_f32(0));
                                                v4f t973 = vcombine_f32(vmul_f32(vget_low_f32(t972), vget_low_f32(t972)), vdup_n_f32(0));
                                                v4f t974 = vcombine_f32(vrsqrts_f32(vget_low_f32(t971), vget_low_f32(t973)), vdup_n_f32(0));
                                                v4f t975 = vcombine_f32(vmul_f32(vget_low_f32(t972), vget_low_f32(t974)), vdup_n_f32(0));
                                                v4f t976 = vcombine_f32(vmul_f32(vget_low_f32(t975), vget_low_f32(t975)), vdup_n_f32(0));
                                                v4f t977 = vcombine_f32(vrsqrts_f32(vget_low_f32(t971), vget_low_f32(t976)), vdup_n_f32(0));
                                                f32 v826 = At<f32>(frame, 0xB8);
                                                f32 v827 = At<f32>(frame, 0xBC);
                                                f32 t978 = v827 - t903;
                                                f32 t979 = v826 - m1326;
                                                v4f t980 = vcombine_f32(vmul_f32(vget_low_f32(t975), vget_low_f32(t977)), vdup_n_f32(0));
                                                f32 t981 = -(t956);
                                                v4f t982 = vmulxq_laneq_f32(t968, t980, 0);
                                                f32 t983 = -(t955);
                                                f32 t984 = t983 * vgetq_lane_f32(t982, 2);
                                                f32 t985 = __builtin_elementwise_fma(t956, vgetq_lane_f32(t982, 1), t984);
                                                f32 t986 = -(vgetq_lane_f32(t950, 0));
                                                f32 t987 = t981 * vgetq_lane_f32(t982, 0);
                                                f32 t988 = t986 * vgetq_lane_f32(t982, 1);
                                                f32 t989 = __builtin_elementwise_fma(t955, vgetq_lane_f32(t982, 0), t988);
                                                f32 t990 = -(t955 * t978);
                                                f32 t991 = __builtin_elementwise_fma(vgetq_lane_f32(t950, 0), vgetq_lane_f32(t982, 2), t987);
                                                f32 t992 = __builtin_elementwise_fma(-t979, vgetq_lane_f32(t950, 0), t990);
                                                f32 t993 = __builtin_elementwise_fma(-t967, vgetq_lane_f32(t950, 2), t992);
                                                f32 t994 = __builtin_fabsf(t993);
                                                f32 v828 = At<f32>(frame, 0x60);
                                                f32 t995 = t994 - v828;
                                                f32 t996 = t995 * t995;
                                                f32 t997 = (t995 >= 0.0f) ? t996 : 0.0f;
                                                f32 t998 = t978 * vgetq_lane_f32(t982, 1);
                                                f32 t999 = __builtin_elementwise_fma(t979, vgetq_lane_f32(t982, 0), t998);
                                                f32 t1000 = __builtin_elementwise_fma(t967, vgetq_lane_f32(t982, 2), t999);
                                                f32 v829 = At<f32>(frame, 0x70);
                                                f32 t1001 = __builtin_fabsf(t1000);
                                                f32 t1002 = t1001 - v829;
                                                f32 t1003 = t1002 * t1002;
                                                f32 t1004 = (t1002 >= 0.0f) ? t1003 : 0.0f;
                                                f32 v830 = At<f32>(frame, 0x80);
                                                f32 t1005 = t997 + t1004;
                                                f32 t1006 = t978 * t991;
                                                f32 t1007 = __builtin_elementwise_fma(t985, t979, t1006);
                                                f32 t1008 = __builtin_elementwise_fma(t989, t967, t1007);
                                                f32 t1009 = __builtin_fabsf(t1008);
                                                f32 t1010 = t1009 - v830;
                                                f32 t1011 = t1010 * t1010;
                                                f32 t1012 = (t1010 >= 0.0f) ? t1011 : 0.0f;
                                                f32 t1013 = v825 * v825;
                                                f32 t1014 = t1012 + t1005;
                                                if (!(t1014 < t1013)) {
                                                    m2990 = 0.5f;
                                                    m3011 = xj111_0;
                                                    m3013 = l11;
                                                    m3015 = l14;
                                                    goto tail2;
                                                } else {
                                                    u64 v831 = At<u64>(frame, 0x8);
                                                    u64 v832 = At<u64>(frame, 0x10);
                                                    u64 v833 = At<u64>((void*)l5, 0x0);
                                                    u64 v834 = At<u64>((void*)v831, 0x0);
                                                    f32 m1374;
                                                    f32 m1375;
                                                    f32 m1376;
                                                    f32 m1377;
                                                    if (v834 == v833) {
                                                        m1374 = t991;
                                                        m1375 = t989;
                                                        m1376 = t979;
                                                        m1377 = t978;
                                                    } else {
                                                        u64 v835 = At<u64>((void*)v831, 0x8);
                                                        u32 m1336;
                                                        u32 t1016 = __atomic_sub_fetch((u32*)((u8*)v835 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1336 = t1016;
                                                        f32 m1350;
                                                        f32 m1351;
                                                        f32 m1352;
                                                        f32 m1353;
                                                        if ((s32)m1336 <= (s32)0x0u) {
                                                            u64 v836 = At<u64>((void*)v831, 0x8);  // cold
                                                            u64 v837 = At<u64>((void*)v836, 0x0);  // cold
                                                            u64 v838 = At<u64>((void*)v837, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v838)(v836, t1014, t1012, t1013, t985, t991, t989, t979, t978);  // cold
                                                            m1350 = 0.0f;  // cold
                                                            m1351 = 0.0f;  // cold
                                                            m1352 = 0.0f;  // cold
                                                            m1353 = 0.0f;  // cold
                                                        } else {
                                                            m1350 = t991;
                                                            m1351 = t989;
                                                            m1352 = t979;
                                                            m1353 = t978;
                                                        }
                                                        u64 v839 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v831, 0x0) = v839;
                                                        u64 v840 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v831, 0x8) = v840;
                                                        __atomic_add_fetch((u32*)((u8*)v840 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1374 = m1350;
                                                        m1375 = m1351;
                                                        m1376 = m1352;
                                                        m1377 = m1353;
                                                    }
                                                    u64 v841 = At<u64>((void*)v832, 0x0);
                                                    u64 v842 = At<u64>((void*)l12, 0x0);
                                                    if (!(v841 == v842)) {
                                                        u64 v843 = At<u64>((void*)v832, 0x8);
                                                        u32 m1384;
                                                        u32 t1024 = __atomic_sub_fetch((u32*)((u8*)v843 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1384 = t1024;
                                                        if ((s32)m1384 <= (s32)0x0u) {
                                                            u64 v844 = At<u64>((void*)v832, 0x8);  // cold
                                                            u64 v845 = At<u64>((void*)v844, 0x0);  // cold
                                                            u64 v846 = At<u64>((void*)v845, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v846)(v844, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1374, m1375, m1376, m1377);  // cold
                                                        }
                                                        u64 v847 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v832, 0x0) = v847;
                                                        u64 v848 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v832, 0x8) = v848;
                                                        __atomic_add_fetch((u32*)((u8*)v848 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 m2315;
                                    u64 m2317;
                                    if ((u32)r0 != 0xCEF3FCF1u) {
                                        if ((u32)r0 != 0xF80976BDu) {  // cold
                                            m2990 = l9;  // cold
                                            m3011 = r0;  // cold
                                            m3013 = l11;  // cold
                                            m3015 = l14;  // cold
                                            goto tail2;  // cold
                                        } else {
                                            Floats4f r114 = ((Floats4f (*)(u64, void*))Fn_PointRef03CD70_WorldPos)(v2, a1);  // cold
                                            At<f32>(frame, 0x100) = r114.f0;  // cold
                                            At<f32>(frame, 0x104) = r114.f1;  // cold
                                            At<f32>(frame, 0x108) = r114.f2;  // cold
                                            u64 r115 = Fn_71000F43E0((frame + 0x100), v5, a3);  // cold
                                            if ((((u32)r115 >> 0) & 1) != 0) {  // cold
                                                u64 v849 = At<u64>(frame, 0x8);  // cold
                                                Fn_7100032F38(v849, l5);  // cold
                                                u64 v850 = At<u64>(frame, 0x10);  // cold
                                                Fn_7100032F38(v850, l12);  // cold
                                                m3073 = 0x1;  // cold
                                                goto brk0;  // cold
                                            } else {
                                                m2315 = r115;  // cold
                                                m2317 = 0x80DA4F71;  // cold
                                                goto tail32;  // cold
                                            }
                                        }
                                    } else {
                                        f32 v851 = At<f32>((void*)v2, 0x30);
                                        f32 v852 = At<f32>((void*)v2, 0x34);
                                        f32 t1031 = v852 * l9;
                                        f32 v853 = At<f32>(a1, 0x30);
                                        f32 v854 = At<f32>(a1, 0x34);
                                        f32 v855 = At<f32>((void*)v2, 0x38);
                                        f32 v856 = At<f32>(a1, 0x38);
                                        f32 v857 = At<f32>(a1, 0x3C);
                                        u64 v858 = At<u64>((void*)v2, 0x8);
                                        f32 t1032 = v851 * l9;
                                        f32 t1033 = v855 * l9;
                                        f32 t1034 = t1031 * v854;
                                        f32 t1035 = t1032 * v853;
                                        f32 t1036 = t1033 * v856;
                                        f32 t1037 = t1035 + v857;
                                        At<f32>(frame, 0x80) = t1037;
                                        f32 v859 = At<f32>(a1, 0x40);
                                        f32 v860 = At<f32>(a1, 0x44);
                                        f32 t1038 = t1034 + v859;
                                        At<f32>(frame, 0x60) = t1038;
                                        f32 t1039 = t1036 + v860;
                                        At<f32>(frame, 0x70) = t1039;
                                        f32 v861 = At<f32>((void*)v2, 0x18);
                                        f32 v862 = At<f32>((void*)v2, 0x1C);
                                        f32 t1040 = v854 * v862;
                                        f32 t1041 = v853 * v861;
                                        f32 v863 = At<f32>((void*)v2, 0x20);
                                        f32 v864 = At<f32>(a1, 0xC);
                                        f32 t1042 = v856 * v863;
                                        f32 m1432;
                                        f32 m1433;
                                        if (v858 == 0) {
                                            goto tail33;
                                        }
                                        {
                                            u32 v865 = (u32)At<u8>((void*)v858, 0x2C);
                                            if (v865 != 0) {
                                                goto tail33;
                                            }
                                            f32 t1043 = t1041 + v864;
                                            At<f32>(frame, 0x50) = t1043;
                                            m1432 = t1042;
                                            m1433 = t1040;
                                            goto tail34;
                                        }
                                        tail33:;
                                        {
                                            f32 v866 = At<f32>(a1, 0x0);
                                            f32 v867 = At<f32>(a1, 0x4);
                                            f32 t1044 = t1040 * v867;
                                            f32 v868 = At<f32>(a1, 0x8);
                                            f32 t1045 = __builtin_elementwise_fma(v866, t1041, t1044);
                                            f32 t1046 = __builtin_elementwise_fma(v868, t1042, t1045);
                                            f32 v869 = At<f32>(a1, 0x10);
                                            f32 v870 = At<f32>(a1, 0x14);
                                            f32 t1047 = t1040 * v870;
                                            f32 v871 = At<f32>(a1, 0x20);
                                            f32 v872 = At<f32>(a1, 0x24);
                                            f32 t1048 = __builtin_elementwise_fma(v869, t1041, t1047);
                                            f32 t1049 = t1040 * v872;
                                            f32 v873 = At<f32>(a1, 0x18);
                                            f32 t1050 = __builtin_elementwise_fma(v871, t1041, t1049);
                                            f32 v874 = At<f32>(a1, 0x28);
                                            f32 t1051 = v864 + t1046;
                                            f32 t1052 = __builtin_elementwise_fma(v873, t1042, t1048);
                                            f32 t1053 = __builtin_elementwise_fma(v874, t1042, t1050);
                                            At<f32>(frame, 0x50) = t1051;
                                            m1432 = t1053;
                                            m1433 = t1052;
                                        }
                                        tail34:;
                                        f32 v875 = At<f32>(a1, 0x1C);
                                        f32 v876 = At<f32>(a1, 0x2C);
                                        f32 t1054 = v876 + m1432;
                                        f32 t1055 = v875 + m1433;
                                        f32 v877 = At<f32>((void*)v2, 0x24);
                                        f32 v878 = At<f32>((void*)v2, 0x28);
                                        f32 t1056 = v877 * 0.01745329238474369f;
                                        f32 v879 = At<f32>((void*)v2, 0x2C);
                                        f32 t1057 = v878 * 0.01745329238474369f;
                                        f32 t1058 = v879 * 0.01745329238474369f;
                                        f32 r118 = Fn_cosf(t1056);
                                        f32 r119 = Fn_sinf(t1056);
                                        f32 r120 = Fn_cosf(t1057);
                                        f32 r121 = Fn_sinf(t1057);
                                        f32 r122 = Fn_cosf(t1058);
                                        f32 r123 = Fn_sinf(t1058);
                                        f32 t1059 = r118 * r121;
                                        f32 t1060 = r120 * r122;
                                        f32 v880 = At<f32>(a1, 0x18);
                                        f32 t1061 = r120 * r123;
                                        f32 v881 = At<f32>(a1, 0x0);
                                        f32 v882 = At<f32>(a1, 0x4);
                                        f32 t1062 = r119 * r123;
                                        f32 t1063 = -(r122 * r119);
                                        f32 t1064 = -(r121);
                                        f32 v883 = At<f32>(a1, 0x10);
                                        f32 v884 = At<f32>(a1, 0x14);
                                        f32 v885 = At<f32>(a1, 0x28);
                                        f32 v886 = At<f32>(a1, 0x20);
                                        f32 v887 = At<f32>(a1, 0x24);
                                        f32 t1065 = __builtin_elementwise_fma(r122, t1059, t1062);
                                        f32 t1066 = __builtin_elementwise_fma(r123, t1059, t1063);
                                        f32 v888 = At<f32>(a1, 0x8);
                                        f32 t1067 = t1061 * v882;
                                        f32 t1068 = __builtin_elementwise_fma(v881, t1060, t1067);
                                        f32 t1069 = t1061 * v884;
                                        f32 t1070 = __builtin_elementwise_fma(v883, t1060, t1069);
                                        f32 t1071 = t1061 * v887;
                                        f32 t1072 = __builtin_elementwise_fma(v886, t1060, t1071);
                                        f32 t1073 = r118 * r120;
                                        f32 t1074 = __builtin_elementwise_fma(-(v885), t1064, -(t1072));
                                        f32 t1075 = __builtin_elementwise_fma(-(v888), t1064, -(t1068));
                                        f32 t1076 = t1066 * v882;
                                        f32 t1077 = __builtin_elementwise_fma(v881, t1065, t1076);
                                        f32 t1078 = t1066 * v884;
                                        f32 t1079 = __builtin_elementwise_fma(v883, t1065, t1078);
                                        f32 t1080 = __builtin_elementwise_fma(-(v880), t1064, -(t1070));
                                        f32 t1081 = t1066 * v887;
                                        f32 t1082 = __builtin_elementwise_fma(v886, t1065, t1081);
                                        v4f t1083 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1074, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t1084 = __builtin_elementwise_fma(-(v880), t1073, -(t1079));
                                        f32 t1085 = __builtin_elementwise_fma(v885, t1073, t1082);
                                        f32 t1086 = __builtin_elementwise_fma(v880, t1073, t1079);
                                        f32 t1087 = __builtin_elementwise_fma(v888, t1073, t1077);
                                        v4f t1088 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1075, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t1089 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1080, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1075, vdupq_n_f32(0), 0), 1);
                                        v4f t1090 = vcombine_f32(vmul_f32(vget_low_f32(t1089), vget_low_f32(t1089)), vdup_n_f32(0));
                                        v4f t1091 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1080, vdupq_n_f32(0), 0), 0), t1088, 1);
                                        v4f t1092 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1074, vdupq_n_f32(0), 0), 0), t1091, 2);
                                        v4f t1093 = vcombine_f32(vmul_f32(vget_low_f32(t1083), vget_low_f32(t1083)), vdup_n_f32(0));
                                        v4f t1094 = vcombine_f32(vget_low_f32(vaddq_f32(t1093, t1090)), vdup_n_f32(0));
                                        v4f t1095 = vcombine_f32(vpadd_f32(vget_low_f32(t1094), vget_low_f32(t1094)), vdup_n_f32(0));
                                        v4f t1096 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1095)), vdup_n_f32(0));
                                        v4f t1097 = vcombine_f32(vmul_f32(vget_low_f32(t1096), vget_low_f32(t1096)), vdup_n_f32(0));
                                        v4f t1098 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1095), vget_low_f32(t1097)), vdup_n_f32(0));
                                        v4f t1099 = vcombine_f32(vmul_f32(vget_low_f32(t1096), vget_low_f32(t1098)), vdup_n_f32(0));
                                        v4f t1100 = vcombine_f32(vmul_f32(vget_low_f32(t1099), vget_low_f32(t1099)), vdup_n_f32(0));
                                        v4f t1101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1095), vget_low_f32(t1100)), vdup_n_f32(0));
                                        v4f t1102 = vcombine_f32(vmul_f32(vget_low_f32(t1099), vget_low_f32(t1101)), vdup_n_f32(0));
                                        v4f t1103 = vmulxq_laneq_f32(t1092, t1102, 0);
                                        f32 t1104 = t1084 * vgetq_lane_f32(t1103, 2);
                                        f32 t1105 = __builtin_elementwise_fma(-(v885), t1073, -(t1082));
                                        f32 t1106 = __builtin_elementwise_fma(-(v888), t1073, -(t1077));
                                        f32 t1107 = __builtin_elementwise_fma(t1085, vgetq_lane_f32(t1103, 1), t1104);
                                        f32 t1108 = t1105 * vgetq_lane_f32(t1103, 0);
                                        f32 t1109 = t1106 * vgetq_lane_f32(t1103, 1);
                                        f32 t1110 = __builtin_elementwise_fma(t1086, vgetq_lane_f32(t1103, 0), t1109);
                                        f32 t1111 = __builtin_elementwise_fma(t1087, vgetq_lane_f32(t1103, 2), t1108);
                                        v4f t1112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1107, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t1113 = vgetq_lane_f32(t1103, 1);
                                        f32 t1114 = vgetq_lane_f32(t1103, 2);
                                        v4f t1115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1110, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t1116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1111, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1107, vdupq_n_f32(0), 0), 1);
                                        v4f t1117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1111, vdupq_n_f32(0), 0), 0), t1112, 1);
                                        v4f t1118 = vcombine_f32(vmul_f32(vget_low_f32(t1116), vget_low_f32(t1116)), vdup_n_f32(0));
                                        v4f t1119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1110, vdupq_n_f32(0), 0), 0), t1117, 2);
                                        v4f t1120 = vcombine_f32(vmul_f32(vget_low_f32(t1115), vget_low_f32(t1115)), vdup_n_f32(0));
                                        v4f t1121 = vcombine_f32(vget_low_f32(vaddq_f32(t1120, t1118)), vdup_n_f32(0));
                                        v4f t1122 = vcombine_f32(vpadd_f32(vget_low_f32(t1121), vget_low_f32(t1121)), vdup_n_f32(0));
                                        v4f t1123 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1122)), vdup_n_f32(0));
                                        v4f t1124 = vcombine_f32(vmul_f32(vget_low_f32(t1123), vget_low_f32(t1123)), vdup_n_f32(0));
                                        v4f t1125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1122), vget_low_f32(t1124)), vdup_n_f32(0));
                                        v4f t1126 = vcombine_f32(vmul_f32(vget_low_f32(t1123), vget_low_f32(t1125)), vdup_n_f32(0));
                                        v4f t1127 = vcombine_f32(vmul_f32(vget_low_f32(t1126), vget_low_f32(t1126)), vdup_n_f32(0));
                                        v4f t1128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1122), vget_low_f32(t1127)), vdup_n_f32(0));
                                        v4f t1129 = vcombine_f32(vmul_f32(vget_low_f32(t1126), vget_low_f32(t1128)), vdup_n_f32(0));
                                        v4f t1130 = vmulxq_laneq_f32(t1119, t1129, 0);
                                        f32 t1131 = -(t1113);
                                        At<f32>(frame, 0xC8) = t1131;
                                        f32 t1132 = t1131 * vgetq_lane_f32(t1130, 2);
                                        f32 t1133 = __builtin_elementwise_fma(t1114, vgetq_lane_f32(t1130, 1), t1132);
                                        f32 t1134 = -(t1114);
                                        At<f32>(frame, 0xCC) = vgetq_lane_f32(t1130, 1);
                                        f32 v889 = At<f32>(frame, 0x80);
                                        At<f32>(frame, 0xDC) = vgetq_lane_f32(t1130, 2);
                                        f32 t1135 = t1134 * vgetq_lane_f32(t1130, 0);
                                        At<f32>(frame, 0xD8) = t1134;
                                        f32 t1136 = __builtin_elementwise_fma(vgetq_lane_f32(t1103, 0), vgetq_lane_f32(t1130, 2), t1135);
                                        f32 t1137 = -(vgetq_lane_f32(t1103, 0));
                                        f32 t1138 = t1137 * vgetq_lane_f32(t1130, 1);
                                        At<f32>(frame, 0xB8) = t1137;
                                        At<f32>(frame, 0xBC) = vgetq_lane_f32(t1130, 0);
                                        f32 t1139 = __builtin_elementwise_fma(t1113, vgetq_lane_f32(t1130, 0), t1138);
                                        f32 v890 = At<f32>(frame, 0x60);
                                        f32 v891 = At<f32>(frame, 0x50);
                                        At<f32>(frame, 0xE8) = v889;
                                        At<f32>(frame, 0xEC) = v890;
                                        f32 v892 = At<f32>(frame, 0x70);
                                        At<f32>(frame, 0xC0) = t1133;
                                        At<f32>(frame, 0xC4) = v891;
                                        At<f32>(frame, 0xD0) = t1136;
                                        At<f32>(frame, 0xD4) = t1055;
                                        At<f32>(frame, 0xE0) = t1139;
                                        At<f32>(frame, 0xE4) = t1054;
                                        At<f32>(frame, 0xF0) = v892;
                                        u64 v893 = At<u64>((void*)v5, 0x0);
                                        u64 v894 = At<u64>((void*)v893, 0x10);
                                        u64 r124 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v894)(v5, v892, v889, v891, t1133, t1134, t1136, t1113, t1139);
                                        if ((s32)(u32)r124 > (s32)0x6C7E0ADu) {
                                            if ((u32)r124 != 0x6C7E0AEu) {
                                                if ((u32)r124 == 0x6EDE23E6u) {
                                                    f32 v895 = At<f32>((void*)v5, 0x18);
                                                    f32 v896 = At<f32>((void*)v5, 0x1C);
                                                    f32 v897 = At<f32>(a3, 0x38);
                                                    f32 v898 = At<f32>(a3, 0x30);
                                                    f32 v899 = At<f32>(a3, 0x34);
                                                    f32 t1140 = v896 * v899;
                                                    f32 v900 = At<f32>((void*)v5, 0x20);
                                                    u64 v901 = At<u64>((void*)v5, 0x8);
                                                    f32 t1141 = v898 * v895;
                                                    f32 t1142 = v900 * v897;
                                                    f32 m1447;
                                                    f32 m1448;
                                                    f32 m1443;
                                                    if (!(v901 != 0)) {
                                                        goto tail35;
                                                    }
                                                    {
                                                        u32 v902 = (u32)At<u8>((void*)v901, 0x18);
                                                        if (!(v902 == 0)) {
                                                            goto tail35;
                                                        }
                                                        m1447 = t1142;
                                                        m1448 = t1140;
                                                        m1443 = t1141;
                                                        goto tail36;
                                                    }
                                                    tail35:;
                                                    {
                                                        f32 v903 = At<f32>(a3, 0x0);
                                                        f32 v904 = At<f32>(a3, 0x4);
                                                        f32 t1143 = t1140 * v904;
                                                        f32 t1144 = __builtin_elementwise_fma(v903, t1141, t1143);
                                                        f32 v905 = At<f32>(a3, 0x10);
                                                        f32 v906 = At<f32>(a3, 0x14);
                                                        f32 v907 = At<f32>(a3, 0x18);
                                                        f32 t1145 = t1140 * v906;
                                                        f32 t1146 = __builtin_elementwise_fma(v905, t1141, t1145);
                                                        f32 v908 = At<f32>(a3, 0x20);
                                                        f32 v909 = At<f32>(a3, 0x24);
                                                        f32 v910 = At<f32>(a3, 0x28);
                                                        f32 t1147 = t1140 * v909;
                                                        f32 v911 = At<f32>(a3, 0x8);
                                                        f32 t1148 = __builtin_elementwise_fma(v907, t1142, t1146);
                                                        f32 t1149 = __builtin_elementwise_fma(v908, t1141, t1147);
                                                        f32 t1150 = __builtin_elementwise_fma(v911, t1142, t1144);
                                                        f32 t1151 = __builtin_elementwise_fma(v910, t1142, t1149);
                                                        m1447 = t1151;
                                                        m1448 = t1148;
                                                        m1443 = t1150;
                                                    }
                                                    tail36:;
                                                    f32 v912 = At<f32>((void*)v5, 0x24);
                                                    f32 v913 = At<f32>(a3, 0x3C);
                                                    f32 t1152 = __builtin_elementwise_fma(v912, v898, v913);
                                                    f32 v914 = At<f32>(a3, 0xC);
                                                    f32 v915 = At<f32>(a3, 0x1C);
                                                    f32 v916 = At<f32>(a3, 0x2C);
                                                    f32 t1153 = v916 + m1447;
                                                    f32 t1154 = v915 + m1448;
                                                    f32 t1155 = v914 + m1443;
                                                    At<f32>(frame, 0x100) = t1155;
                                                    At<f32>(frame, 0x104) = t1154;
                                                    At<f32>(frame, 0x108) = t1153;
                                                    At<f32>(frame, 0x10C) = t1152;
                                                    u64 r125 = Fn_SphereTouchesObb30F00((frame + 0x100), (frame + 0xB8));
                                                    if ((((u32)r125 >> 0) & 1) == 0) {
                                                        m2315 = r125;
                                                        m2317 = l11;
                                                        goto tail32;
                                                    } else {
                                                        u64 v917 = At<u64>(frame, 0x8);
                                                        u64 v918 = At<u64>(frame, 0x10);
                                                        u64 v919 = At<u64>((void*)l5, 0x0);
                                                        u64 v920 = At<u64>((void*)v917, 0x0);
                                                        if (!(v920 == v919)) {
                                                            u64 v921 = At<u64>((void*)v917, 0x8);
                                                            u32 m1455;
                                                            u32 t1157 = __atomic_sub_fetch((u32*)((u8*)v921 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1455 = t1157;
                                                            if ((s32)m1455 <= (s32)0x0u) {
                                                                u64 v922 = At<u64>((void*)v917, 0x8);  // cold
                                                                u64 v923 = At<u64>((void*)v922, 0x0);  // cold
                                                                u64 v924 = At<u64>((void*)v923, 0x8);  // cold
                                                                ((void (*)(u64))v924)(v922);  // cold
                                                            }
                                                            u64 v925 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)v917, 0x0) = v925;
                                                            u64 v926 = At<u64>((void*)l5, 0x8);
                                                            At<u64>((void*)v917, 0x8) = v926;
                                                            __atomic_add_fetch((u32*)((u8*)v926 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        u64 v927 = At<u64>((void*)v918, 0x0);
                                                        u64 v928 = At<u64>((void*)l12, 0x0);
                                                        if (!(v927 == v928)) {
                                                            u64 v929 = At<u64>((void*)v918, 0x8);
                                                            u32 m1477;
                                                            u32 t1165 = __atomic_sub_fetch((u32*)((u8*)v929 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1477 = t1165;
                                                            if ((s32)m1477 <= (s32)0x0u) {
                                                                u64 v930 = At<u64>((void*)v918, 0x8);  // cold
                                                                u64 v931 = At<u64>((void*)v930, 0x0);  // cold
                                                                u64 v932 = At<u64>((void*)v931, 0x8);  // cold
                                                                ((void (*)(u64))v932)(v930);  // cold
                                                            }
                                                            u64 v933 = At<u64>((void*)l12, 0x0);
                                                            At<u64>((void*)v918, 0x0) = v933;
                                                            u64 v934 = At<u64>((void*)l12, 0x8);
                                                            At<u64>((void*)v918, 0x8) = v934;
                                                            __atomic_add_fetch((u32*)((u8*)v934 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    }
                                                } else {
                                                    if ((u32)r124 != 0x32FA4C2Du) {
                                                        m2315 = r124;
                                                        m2317 = l11;
                                                        goto tail32;
                                                    } else {
                                                        new ((frame + 0x100)) Result(Fn_71000316D0(v5, a3));
                                                        u64 r129 = Fn_71000324B0((frame + 0x100), (frame + 0xB8));
                                                        if ((((u32)r129 >> 0) & 1) == 0) {
                                                            m2315 = r129;
                                                            m2317 = l11;
                                                            goto tail32;
                                                        } else {
                                                            u64 v935 = At<u64>(frame, 0x8);
                                                            u64 v936 = At<u64>(frame, 0x10);
                                                            u64 v937 = At<u64>((void*)l5, 0x0);
                                                            u64 v938 = At<u64>((void*)v935, 0x0);
                                                            if (!(v938 == v937)) {
                                                                u64 v939 = At<u64>((void*)v935, 0x8);
                                                                u32 m1499;
                                                                u32 t1173 = __atomic_sub_fetch((u32*)((u8*)v939 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1499 = t1173;
                                                                if ((s32)m1499 <= (s32)0x0u) {
                                                                    u64 v940 = At<u64>((void*)v935, 0x8);  // cold
                                                                    u64 v941 = At<u64>((void*)v940, 0x0);  // cold
                                                                    u64 v942 = At<u64>((void*)v941, 0x8);  // cold
                                                                    ((void (*)(u64))v942)(v940);  // cold
                                                                }
                                                                u64 v943 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v935, 0x0) = v943;
                                                                u64 v944 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v935, 0x8) = v944;
                                                                __atomic_add_fetch((u32*)((u8*)v944 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            u64 v945 = At<u64>((void*)v936, 0x0);
                                                            u64 v946 = At<u64>((void*)l12, 0x0);
                                                            if (!(v945 == v946)) {
                                                                u64 v947 = At<u64>((void*)v936, 0x8);
                                                                u32 m1521;
                                                                u32 t1181 = __atomic_sub_fetch((u32*)((u8*)v947 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1521 = t1181;
                                                                if ((s32)m1521 <= (s32)0x0u) {
                                                                    u64 v948 = At<u64>((void*)v936, 0x8);  // cold
                                                                    u64 v949 = At<u64>((void*)v948, 0x0);  // cold
                                                                    u64 v950 = At<u64>((void*)v949, 0x8);  // cold
                                                                    ((void (*)(u64))v950)(v948);  // cold
                                                                }
                                                                u64 v951 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v936, 0x0) = v951;
                                                                u64 v952 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v936, 0x8) = v952;
                                                                __atomic_add_fetch((u32*)((u8*)v952 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            } else {
                                                f32 v953 = At<f32>((void*)v5, 0x4C);
                                                f32 v954 = At<f32>((void*)v5, 0x5C);
                                                f32 v955 = At<f32>((void*)v5, 0x6C);
                                                f32 v956 = At<f32>(a3, 0x34);
                                                f32 v957 = At<f32>(a3, 0x38);
                                                f32 t1188 = v956 * v954;
                                                f32 v958 = At<f32>(a3, 0x2C);
                                                f32 v959 = At<f32>(a3, 0x30);
                                                f64 v960 = At<f64>((void*)v5, 0x20);
                                                f32 t1189 = v959 * v953;
                                                f32 t1190 = v955 * v957;
                                                At<f32>(frame, 0x100) = t1189;
                                                At<f32>(frame, 0x104) = t1188;
                                                f32 v961 = At<f32>((void*)v5, 0x2C);
                                                f32 v962 = At<f32>((void*)v5, 0x30);
                                                f32 v963 = At<f32>((void*)v5, 0x3C);
                                                f32 v964 = At<f32>((void*)v5, 0x34);
                                                f32 v965 = At<f32>((void*)v5, 0x38);
                                                f32 v966 = At<f32>(a3, 0xC);
                                                f32 v967 = At<f32>(a3, 0x3C);
                                                f32 v968 = At<f32>(a3, 0x40);
                                                At<f32>(frame, 0x108) = t1190;
                                                f32 v969 = At<f32>(a3, 0x1C);
                                                u32 v970 = At<u32>((void*)v5, 0x28);
                                                u32 v971 = (u32)At<u8>((void*)v5, 0x70);
                                                f32 m1543;
                                                f32 m1544;
                                                f32 m1547;
                                                f32 m1548;
                                                f32 m1549;
                                                f32 m1542;
                                                f32 m1546;
                                                f64 m1545;
                                                if (v971 != 0) {
                                                    At<f32>(frame, 0x70) = v968;  // cold
                                                    At<u64>(frame, 0x80) = __builtin_bit_cast(u64, v960);  // cold
                                                    At<u64>(frame, 0x88) = 0x0;  // cold
                                                    At<f32>(frame, 0x60) = v965;  // cold
                                                    At<f32>(frame, 0x50) = v963;  // cold
                                                    At<f32>(frame, 0x40) = v967;  // cold
                                                    Floats3f r132 = Fn_RotateVector(a3, (frame + 0x100));  // cold
                                                    f32 v972 = At<f32>(frame, 0x40);  // cold
                                                    f32 t1191 = v966 + r132.f0;  // cold
                                                    f32 v973 = At<f32>(frame, 0x50);  // cold
                                                    f32 v974 = At<f32>(frame, 0x60);  // cold
                                                    f32 v975 = At<f32>(frame, 0x70);  // cold
                                                    u64 v976 = At<u64>(frame, 0x80);  // cold
                                                    u64 v977 = At<u64>(frame, 0x88);  // cold
                                                    m1543 = r132.f1;  // cold
                                                    m1544 = r132.f2;  // cold
                                                    m1547 = v974;  // cold
                                                    m1548 = v973;  // cold
                                                    m1549 = v972;  // cold
                                                    m1542 = t1191;  // cold
                                                    m1546 = v975;  // cold
                                                    m1545 = __builtin_bit_cast(f64, (u64)v976);  // cold
                                                } else {
                                                    f32 t1192 = t1189 + v966;
                                                    m1543 = t1188;
                                                    m1544 = t1190;
                                                    m1547 = v965;
                                                    m1548 = v963;
                                                    m1549 = v967;
                                                    m1542 = t1192;
                                                    m1546 = v968;
                                                    m1545 = v960;
                                                }
                                                f32 v978 = At<f32>((void*)v5, 0x40);
                                                f32 v979 = At<f32>((void*)v5, 0x50);
                                                f32 v980 = At<f32>((void*)v5, 0x60);
                                                u64 v981 = At<u64>(a3, 0x4);
                                                u64 v982 = At<u64>(a3, 0xC);
                                                u64 v983 = At<u64>(a3, 0x8);
                                                u64 v984 = At<u64>(a3, 0x10);
                                                u64 v985 = At<u64>(a3, 0x14);
                                                u64 v986 = At<u64>(a3, 0x1C);
                                                u64 v987 = At<u64>(a3, 0x20);
                                                u64 v988 = At<u64>(a3, 0x28);
                                                u64 v989 = At<u64>(a3, 0x24);
                                                u64 v990 = At<u64>(a3, 0x2C);
                                                u64 v991 = At<u64>(a3, 0x18);
                                                u64 v992 = At<u64>(a3, 0x20);
                                                u64 v993 = At<u64>(a3, 0x28);
                                                u64 v994 = At<u64>(a3, 0x30);
                                                f32 v995 = At<f32>((void*)v5, 0x44);
                                                v4f t1193 = vsetq_lane_f32(v995, vsetq_lane_f32(v978, vdupq_n_f32(0), 0), 1);
                                                f32 v996 = At<f32>((void*)v5, 0x54);
                                                v4f t1194 = vsetq_lane_f32(v996, vsetq_lane_f32(v979, vdupq_n_f32(0), 0), 1);
                                                f32 v997 = At<f32>((void*)v5, 0x48);
                                                v4f t1195 = vsetq_lane_f32(v997, t1193, 2);
                                                f32 v998 = At<f32>((void*)v5, 0x58);
                                                v4f t1196 = vsetq_lane_f32(v998, t1194, 2);
                                                f32 v999 = At<f32>((void*)v5, 0x64);
                                                v4f t1197 = vsetq_lane_f32(v999, vsetq_lane_f32(v980, vdupq_n_f32(0), 0), 1);
                                                f32 v1000 = At<f32>((void*)v5, 0x68);
                                                v4f t1198 = vsetq_lane_f32(v1000, t1197, 2);
                                                u64 v1001 = At<u64>(a3, 0x0);
                                                u64 v1002 = At<u64>(a3, 0x8);
                                                u64 v1003 = At<u64>(a3, 0x10);
                                                u64 v1004 = At<u64>(a3, 0x18);
                                                v4f t1199 = vmulq_laneq_f32(t1195, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1001), vcreate_u64(v1002))), 0);
                                                v4f t1200 = vfmaq_laneq_f32(t1199, t1196, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v981), vcreate_u64(v982))), 0);
                                                v4f t1201 = vmulq_laneq_f32(t1195, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1003), vcreate_u64(v1004))), 0);
                                                v4f t1202 = vfmaq_laneq_f32(t1201, t1196, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v985), vcreate_u64(v986))), 0);
                                                v4f t1203 = vfmaq_laneq_f32(t1200, t1198, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v983), vcreate_u64(v984))), 0);
                                                v4f t1204 = vfmaq_laneq_f32(t1202, t1198, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v991), vcreate_u64(v992))), 0);
                                                v4f t1205 = vmulq_laneq_f32(t1195, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v987), vcreate_u64(v988))), 0);
                                                v4f t1206 = vfmaq_laneq_f32(t1205, t1196, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v989), vcreate_u64(v990))), 0);
                                                v4f t1207 = vfmaq_laneq_f32(t1206, t1198, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v993), vcreate_u64(v994))), 0);
                                                v4f t1208 = vaddq_f32(t1203, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                f32 t1209 = v962 * vgetq_lane_f32(t1208, 1);
                                                f32 t1210 = __builtin_elementwise_fma(v961, vgetq_lane_f32(t1208, 0), t1209);
                                                v4f t1211 = vaddq_f32(t1204, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t1212 = vaddq_f32(t1207, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                f32 t1213 = __builtin_elementwise_fma(v964, vgetq_lane_f32(t1208, 2), t1210);
                                                u32 t1214 = __builtin_bit_cast(u32, t1213);
                                                v4f m1561;
                                                f32 m1565;
                                                f32 m1566;
                                                if ((u32)(0x7F800000u & (u32)~t1214) == 0) {
                                                    goto tail37;  // cold
                                                }
                                                {
                                                    f32 t1215 = v962 * vgetq_lane_f32(t1211, 1);
                                                    f32 t1216 = __builtin_elementwise_fma(v961, vgetq_lane_f32(t1211, 0), t1215);
                                                    f32 t1217 = __builtin_elementwise_fma(v964, vgetq_lane_f32(t1211, 2), t1216);
                                                    u32 t1218 = __builtin_bit_cast(u32, t1217);
                                                    if ((u32)(0x7F800000u & (u32)~t1218) == 0) {
                                                        goto tail37;  // cold
                                                    }
                                                    f32 t1219 = v962 * vgetq_lane_f32(t1212, 1);
                                                    f32 t1220 = __builtin_elementwise_fma(v961, vgetq_lane_f32(t1212, 0), t1219);
                                                    f32 t1221 = __builtin_elementwise_fma(v964, vgetq_lane_f32(t1212, 2), t1220);
                                                    u32 t1222 = __builtin_bit_cast(u32, t1221);
                                                    if ((u32)(0x7F800000u & (u32)~t1222) == 0) {
                                                        goto tail37;  // cold
                                                    }
                                                    f32 t1223 = t1217 * t1217;
                                                    f32 t1224 = __builtin_elementwise_fma(t1213, t1213, t1223);
                                                    f32 t1225 = __builtin_elementwise_fma(t1221, t1221, t1224);
                                                    v4f m1554;
                                                    f32 m1556;
                                                    f32 m1557;
                                                    if (!(t1225 >= 9.999999429857661e-29f)) {
                                                        m1554 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m1556 = 0.0f;
                                                        m1557 = 0.0f;
                                                    } else {
                                                        v4f t1226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1217, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1213, vdupq_n_f32(0), 0), 1);
                                                        f64 t1227 = __builtin_bit_cast(f64, (u64)t1222);
                                                        v4f t1228 = vcombine_f32(vmul_f32(vget_low_f32(t1226), vget_low_f32(t1226)), vdup_n_f32(0));
                                                        v4f t1229 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1227, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1226), 1));
                                                        v4f t1230 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1227, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1227, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t1231 = vcombine_f32(vget_low_f32(vaddq_f32(t1230, t1228)), vdup_n_f32(0));
                                                        v4f t1232 = vcombine_f32(vpadd_f32(vget_low_f32(t1231), vget_low_f32(t1231)), vdup_n_f32(0));
                                                        v4f t1233 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1232)), vdup_n_f32(0));
                                                        v4f t1234 = vcombine_f32(vmul_f32(vget_low_f32(t1233), vget_low_f32(t1233)), vdup_n_f32(0));
                                                        v4f t1235 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1232), vget_low_f32(t1234)), vdup_n_f32(0));
                                                        v4f t1236 = vcombine_f32(vmul_f32(vget_low_f32(t1233), vget_low_f32(t1235)), vdup_n_f32(0));
                                                        v4f t1237 = vcombine_f32(vmul_f32(vget_low_f32(t1236), vget_low_f32(t1236)), vdup_n_f32(0));
                                                        v4f t1238 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1232), vget_low_f32(t1237)), vdup_n_f32(0));
                                                        v4f t1239 = vcombine_f32(vmul_f32(vget_low_f32(t1236), vget_low_f32(t1238)), vdup_n_f32(0));
                                                        v4f t1240 = vmulxq_laneq_f32(t1229, t1239, 0);
                                                        f32 t1241 = vgetq_lane_f32(t1240, 2);
                                                        f32 t1242 = vgetq_lane_f32(t1240, 1);
                                                        m1554 = t1240;
                                                        m1556 = t1242;
                                                        m1557 = t1241;
                                                    }
                                                    m1561 = m1554;
                                                    m1565 = m1556;
                                                    m1566 = m1557;
                                                    goto tail39;
                                                }
                                                tail37:;
                                                {
                                                    m1561 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m1565 = 0.0f;
                                                    m1566 = 0.0f;
                                                }
                                                tail39:;
                                                f32 t1243 = v969 + m1543;
                                                f32 t1244 = v958 + m1544;
                                                f32 t1245 = m1547 + m1547;
                                                f32 t1246 = __builtin_elementwise_fma(m1548, v959, m1549);
                                                At<f32>(frame, 0x9C) = vgetq_lane_f32(m1561, 0);
                                                At<f32>(frame, 0xA0) = m1565;
                                                v4f t1247 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1542, vdupq_n_f32(0), 0), 0), t1208, 3);
                                                At<f32>(frame, 0xAC) = t1246;
                                                v4f t1248 = vzip1q_f32(t1211, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t1249 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1243, vdupq_n_f32(0), 0), 0), t1211, 3);
                                                v4f t1250 = vzip1q_f32(t1208, t1212);
                                                v4f t1251 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1244, vdupq_n_f32(0), 0), 0), t1212, 3);
                                                v4f t1252 = vzip2q_f32(t1247, t1251);
                                                v4f t1253 = vzip2q_f32(t1249, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                f64 t1254 = __builtin_bit_cast(f64, (u64)v970);
                                                v4f t1255 = vzip2q_f32(t1252, t1253);
                                                v4f t1256 = vzip1q_f32(t1252, t1253);
                                                f32 t1257 = m1546 + m1546;
                                                f32 t1258 = __builtin_elementwise_fma(t1245, v956, t1257);
                                                v4f t1259 = vzip2q_f32(t1250, t1248);
                                                v4f t1260 = vzip1q_f32(t1250, t1248);
                                                v4f t1261 = vmulq_laneq_f32(t1260, vreinterpretq_f32_f64(vsetq_lane_f64(m1545, vdupq_n_f64(0), 0)), 0);
                                                v4f t1262 = vfmaq_laneq_f32(t1261, t1259, vreinterpretq_f32_f64(vsetq_lane_f64(m1545, vdupq_n_f64(0), 0)), 1);
                                                v4f t1263 = vfmaq_laneq_f32(t1262, t1256, vreinterpretq_f32_f64(vsetq_lane_f64(t1254, vdupq_n_f64(0), 0)), 0);
                                                v4f t1264 = vaddq_f32(t1255, t1263);
                                                f32 t1265 = t1258 * 0.5f;
                                                f32 t1266 = t1265 + t1265;
                                                At<f32>(frame, 0x98) = vgetq_lane_f32(t1264, 2);
                                                At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t1264), 0);
                                                f32 t1267 = t1266 * 0.5f;
                                                At<f32>(frame, 0xA4) = m1566;
                                                At<f32>(frame, 0xA8) = t1267;
                                                f32 v1005 = At<f32>(frame, 0xC4);
                                                f32 t1268 = v1005 - vgetq_lane_f32(t1264, 0);
                                                u32 t1269 = __builtin_bit_cast(u32, t1268);
                                                if ((u32)(0x7F800000u & (u32)~t1269) == 0) {
                                                    u64 v1006 = At<u64>(frame, 0x8);
                                                    u64 v1007 = At<u64>(frame, 0x10);
                                                    u64 v1008 = At<u64>((void*)l5, 0x0);
                                                    u64 v1009 = At<u64>((void*)v1006, 0x0);
                                                    f64 m1603;
                                                    f32 m1604;
                                                    f32 m1605;
                                                    if (v1009 == v1008) {
                                                        m1603 = t1254;
                                                        m1604 = m1565;
                                                        m1605 = m1566;
                                                    } else {
                                                        u64 v1010 = At<u64>((void*)v1006, 0x8);
                                                        u32 m1570;
                                                        u32 t1271 = __atomic_sub_fetch((u32*)((u8*)v1010 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1570 = t1271;
                                                        f64 m1582;
                                                        f32 m1583;
                                                        f32 m1584;
                                                        if ((s32)m1570 <= (s32)0x0u) {
                                                            u64 v1011 = At<u64>((void*)v1006, 0x8);  // cold
                                                            u64 v1012 = At<u64>((void*)v1011, 0x0);  // cold
                                                            u64 v1013 = At<u64>((void*)v1012, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1013)(v1011, t1268, vgetq_lane_f32(t1264, 0), vgetq_lane_f32(t1256, 0), t1258, vgetq_lane_f32(t1255, 0), t1254, m1565, m1566);  // cold
                                                            m1582 = 0.0;  // cold
                                                            m1583 = 0.0f;  // cold
                                                            m1584 = 0.0f;  // cold
                                                        } else {
                                                            m1582 = t1254;
                                                            m1583 = m1565;
                                                            m1584 = m1566;
                                                        }
                                                        u64 v1014 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v1006, 0x0) = v1014;
                                                        u64 v1015 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v1006, 0x8) = v1015;
                                                        __atomic_add_fetch((u32*)((u8*)v1015 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1603 = m1582;
                                                        m1604 = m1583;
                                                        m1605 = m1584;
                                                    }
                                                    u64 v1016 = At<u64>((void*)v1007, 0x0);
                                                    u64 v1017 = At<u64>((void*)l12, 0x0);
                                                    if (!(v1016 == v1017)) {
                                                        u64 v1018 = At<u64>((void*)v1007, 0x8);
                                                        u32 m1612;
                                                        u32 t1279 = __atomic_sub_fetch((u32*)((u8*)v1018 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1612 = t1279;
                                                        if ((s32)m1612 <= (s32)0x0u) {
                                                            u64 v1019 = At<u64>((void*)v1007, 0x8);  // cold
                                                            u64 v1020 = At<u64>((void*)v1019, 0x0);  // cold
                                                            u64 v1021 = At<u64>((void*)v1020, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1021)(v1019, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m1603, m1604, m1605);  // cold
                                                        }
                                                        u64 v1022 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v1007, 0x0) = v1022;
                                                        u64 v1023 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v1007, 0x8) = v1023;
                                                        __atomic_add_fetch((u32*)((u8*)v1023 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                } else {
                                                    f32 t1286 = vgetq_lane_f32(t1264, 1);
                                                    f32 v1024 = At<f32>(frame, 0xD4);
                                                    f32 t1287 = v1024 - t1286;
                                                    u32 t1288 = __builtin_bit_cast(u32, t1287);
                                                    if ((u32)(0x7F800000u & (u32)~t1288) == 0) {
                                                        u64 v1025 = At<u64>(frame, 0x8);
                                                        u64 v1026 = At<u64>(frame, 0x10);
                                                        u64 v1027 = At<u64>((void*)l5, 0x0);
                                                        u64 v1028 = At<u64>((void*)v1025, 0x0);
                                                        f64 m1687;
                                                        f32 m1688;
                                                        f32 m1689;
                                                        if (v1028 == v1027) {
                                                            m1687 = t1254;
                                                            m1688 = m1565;
                                                            m1689 = m1566;
                                                        } else {
                                                            u64 v1029 = At<u64>((void*)v1025, 0x8);
                                                            u32 m1654;
                                                            u32 t1290 = __atomic_sub_fetch((u32*)((u8*)v1029 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1654 = t1290;
                                                            f64 m1666;
                                                            f32 m1667;
                                                            f32 m1668;
                                                            if ((s32)m1654 <= (s32)0x0u) {
                                                                u64 v1030 = At<u64>((void*)v1025, 0x8);  // cold
                                                                u64 v1031 = At<u64>((void*)v1030, 0x0);  // cold
                                                                u64 v1032 = At<u64>((void*)v1031, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1032)(v1030, t1268, vgetq_lane_f32(t1264, 0), t1287, v1024, vgetq_lane_f32(t1255, 0), t1254, m1565, m1566);  // cold
                                                                m1666 = 0.0;  // cold
                                                                m1667 = 0.0f;  // cold
                                                                m1668 = 0.0f;  // cold
                                                            } else {
                                                                m1666 = t1254;
                                                                m1667 = m1565;
                                                                m1668 = m1566;
                                                            }
                                                            u64 v1033 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)v1025, 0x0) = v1033;
                                                            u64 v1034 = At<u64>((void*)l5, 0x8);
                                                            At<u64>((void*)v1025, 0x8) = v1034;
                                                            __atomic_add_fetch((u32*)((u8*)v1034 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1687 = m1666;
                                                            m1688 = m1667;
                                                            m1689 = m1668;
                                                        }
                                                        u64 v1035 = At<u64>((void*)v1026, 0x0);
                                                        u64 v1036 = At<u64>((void*)l12, 0x0);
                                                        if (!(v1035 == v1036)) {
                                                            u64 v1037 = At<u64>((void*)v1026, 0x8);
                                                            u32 m1696;
                                                            u32 t1298 = __atomic_sub_fetch((u32*)((u8*)v1037 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1696 = t1298;
                                                            if ((s32)m1696 <= (s32)0x0u) {
                                                                u64 v1038 = At<u64>((void*)v1026, 0x8);  // cold
                                                                u64 v1039 = At<u64>((void*)v1038, 0x0);  // cold
                                                                u64 v1040 = At<u64>((void*)v1039, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1040)(v1038, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m1687, m1688, m1689);  // cold
                                                            }
                                                            u64 v1041 = At<u64>((void*)l12, 0x0);
                                                            At<u64>((void*)v1026, 0x0) = v1041;
                                                            u64 v1042 = At<u64>((void*)l12, 0x8);
                                                            At<u64>((void*)v1026, 0x8) = v1042;
                                                            __atomic_add_fetch((u32*)((u8*)v1042 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    } else {
                                                        f32 t1305 = vgetq_lane_f32(t1264, 2);
                                                        f32 v1043 = At<f32>(frame, 0xE4);
                                                        f32 t1306 = v1043 - t1305;
                                                        u32 t1307 = __builtin_bit_cast(u32, t1306);
                                                        if ((u32)(0x7F800000u & (u32)~t1307) == 0) {
                                                            u64 v1044 = At<u64>(frame, 0x8);
                                                            u64 v1045 = At<u64>(frame, 0x10);
                                                            u64 v1046 = At<u64>((void*)l5, 0x0);
                                                            u64 v1047 = At<u64>((void*)v1044, 0x0);
                                                            f64 m1771;
                                                            f32 m1772;
                                                            f32 m1773;
                                                            if (v1047 == v1046) {
                                                                m1771 = t1254;
                                                                m1772 = m1565;
                                                                m1773 = m1566;
                                                            } else {
                                                                u64 v1048 = At<u64>((void*)v1044, 0x8);
                                                                u32 m1738;
                                                                u32 t1309 = __atomic_sub_fetch((u32*)((u8*)v1048 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1738 = t1309;
                                                                f64 m1750;
                                                                f32 m1751;
                                                                f32 m1752;
                                                                if ((s32)m1738 <= (s32)0x0u) {
                                                                    u64 v1049 = At<u64>((void*)v1044, 0x8);  // cold
                                                                    u64 v1050 = At<u64>((void*)v1049, 0x0);  // cold
                                                                    u64 v1051 = At<u64>((void*)v1050, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1051)(v1049, t1268, t1306, t1287, v1043, vgetq_lane_f32(t1255, 0), t1254, m1565, m1566);  // cold
                                                                    m1750 = 0.0;  // cold
                                                                    m1751 = 0.0f;  // cold
                                                                    m1752 = 0.0f;  // cold
                                                                } else {
                                                                    m1750 = t1254;
                                                                    m1751 = m1565;
                                                                    m1752 = m1566;
                                                                }
                                                                u64 v1052 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v1044, 0x0) = v1052;
                                                                u64 v1053 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v1044, 0x8) = v1053;
                                                                __atomic_add_fetch((u32*)((u8*)v1053 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1771 = m1750;
                                                                m1772 = m1751;
                                                                m1773 = m1752;
                                                            }
                                                            u64 v1054 = At<u64>((void*)v1045, 0x0);
                                                            u64 v1055 = At<u64>((void*)l12, 0x0);
                                                            if (!(v1054 == v1055)) {
                                                                u64 v1056 = At<u64>((void*)v1045, 0x8);
                                                                u32 m1780;
                                                                u32 t1317 = __atomic_sub_fetch((u32*)((u8*)v1056 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1780 = t1317;
                                                                if ((s32)m1780 <= (s32)0x0u) {
                                                                    u64 v1057 = At<u64>((void*)v1045, 0x8);  // cold
                                                                    u64 v1058 = At<u64>((void*)v1057, 0x0);  // cold
                                                                    u64 v1059 = At<u64>((void*)v1058, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1059)(v1057, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m1771, m1772, m1773);  // cold
                                                                }
                                                                u64 v1060 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v1045, 0x0) = v1060;
                                                                u64 v1061 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v1045, 0x8) = v1061;
                                                                __atomic_add_fetch((u32*)((u8*)v1061 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        } else {
                                                            f32 t1324 = t1287 * t1287;
                                                            f32 t1325 = __builtin_elementwise_fma(t1268, t1268, t1324);
                                                            f32 t1326 = __builtin_elementwise_fma(t1306, t1306, t1325);
                                                            if (!(t1326 >= 9.999999429857661e-29f)) {
                                                                u64 v1062 = At<u64>(frame, 0x8);
                                                                u64 v1063 = At<u64>(frame, 0x10);
                                                                u64 v1064 = At<u64>((void*)l5, 0x0);
                                                                u64 v1065 = At<u64>((void*)v1062, 0x0);
                                                                f32 m1856;
                                                                f64 m1857;
                                                                f32 m1858;
                                                                f32 m1859;
                                                                if (v1065 == v1064) {
                                                                    m1856 = 9.999999429857661e-29f;
                                                                    m1857 = t1254;
                                                                    m1858 = m1565;
                                                                    m1859 = m1566;
                                                                } else {
                                                                    u64 v1066 = At<u64>((void*)v1062, 0x8);
                                                                    u32 m1822;
                                                                    u32 t1328 = __atomic_sub_fetch((u32*)((u8*)v1066 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m1822 = t1328;
                                                                    f32 m1834;
                                                                    f64 m1835;
                                                                    f32 m1836;
                                                                    f32 m1837;
                                                                    if ((s32)m1822 <= (s32)0x0u) {
                                                                        u64 v1067 = At<u64>((void*)v1062, 0x8);  // cold
                                                                        u64 v1068 = At<u64>((void*)v1067, 0x0);  // cold
                                                                        u64 v1069 = At<u64>((void*)v1068, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1069)(v1067, t1268, t1306, t1287, t1326, 9.999999429857661e-29f, t1254, m1565, m1566);  // cold
                                                                        m1834 = 0.0f;  // cold
                                                                        m1835 = 0.0;  // cold
                                                                        m1836 = 0.0f;  // cold
                                                                        m1837 = 0.0f;  // cold
                                                                    } else {
                                                                        m1834 = 9.999999429857661e-29f;
                                                                        m1835 = t1254;
                                                                        m1836 = m1565;
                                                                        m1837 = m1566;
                                                                    }
                                                                    u64 v1070 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v1062, 0x0) = v1070;
                                                                    u64 v1071 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v1062, 0x8) = v1071;
                                                                    __atomic_add_fetch((u32*)((u8*)v1071 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m1856 = m1834;
                                                                    m1857 = m1835;
                                                                    m1858 = m1836;
                                                                    m1859 = m1837;
                                                                }
                                                                u64 v1072 = At<u64>((void*)v1063, 0x0);
                                                                u64 v1073 = At<u64>((void*)l12, 0x0);
                                                                if (!(v1072 == v1073)) {
                                                                    u64 v1074 = At<u64>((void*)v1063, 0x8);
                                                                    u32 m1866;
                                                                    u32 t1336 = __atomic_sub_fetch((u32*)((u8*)v1074 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m1866 = t1336;
                                                                    if ((s32)m1866 <= (s32)0x0u) {
                                                                        u64 v1075 = At<u64>((void*)v1063, 0x8);  // cold
                                                                        u64 v1076 = At<u64>((void*)v1075, 0x0);  // cold
                                                                        u64 v1077 = At<u64>((void*)v1076, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32, f64, f32, f32))v1077)(v1075, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1856, m1857, m1858, m1859);  // cold
                                                                    }
                                                                    u64 v1078 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v1063, 0x0) = v1078;
                                                                    u64 v1079 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v1063, 0x8) = v1079;
                                                                    __atomic_add_fetch((u32*)((u8*)v1079 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            } else {
                                                                v4f t1343 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1287, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1268, vdupq_n_f32(0), 0), 1);
                                                                At<void*>(frame, 0x160) = (frame + 0x90);
                                                                At<void*>(frame, 0x158) = (frame + 0xB8);
                                                                v4f t1344 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1306, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                At<u64>(frame, 0x140) = 0x0;
                                                                At<u64>(frame, 0x148) = 0x0;
                                                                At<u64>(frame, 0x130) = 0x0;
                                                                At<u64>(frame, 0x138) = 0x0;
                                                                v4f t1345 = vcombine_f32(vmul_f32(vget_low_f32(t1343), vget_low_f32(t1343)), vdup_n_f32(0));
                                                                At<u64>(frame, 0x120) = 0x0;
                                                                At<u64>(frame, 0x128) = 0x0;
                                                                At<u64>(frame, 0x110) = 0x0;
                                                                At<u64>(frame, 0x118) = 0x0;
                                                                v4f t1346 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1344), 0), vreinterpretq_u64_f32(t1343), 1));
                                                                v4f t1347 = vcombine_f32(vmul_f32(vget_low_f32(t1344), vget_low_f32(t1344)), vdup_n_f32(0));
                                                                At<u64>(frame, 0x100) = 0x0;
                                                                At<u64>(frame, 0x108) = 0x0;
                                                                v4f t1348 = vcombine_f32(vget_low_f32(vaddq_f32(t1347, t1345)), vdup_n_f32(0));
                                                                v4f t1349 = vcombine_f32(vpadd_f32(vget_low_f32(t1348), vget_low_f32(t1348)), vdup_n_f32(0));
                                                                v4f t1350 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1349)), vdup_n_f32(0));
                                                                v4f t1351 = vcombine_f32(vmul_f32(vget_low_f32(t1350), vget_low_f32(t1350)), vdup_n_f32(0));
                                                                v4f t1352 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1349), vget_low_f32(t1351)), vdup_n_f32(0));
                                                                v4f t1353 = vcombine_f32(vmul_f32(vget_low_f32(t1350), vget_low_f32(t1352)), vdup_n_f32(0));
                                                                v4f t1354 = vcombine_f32(vmul_f32(vget_low_f32(t1353), vget_low_f32(t1353)), vdup_n_f32(0));
                                                                v4f t1355 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1349), vget_low_f32(t1354)), vdup_n_f32(0));
                                                                v4f t1356 = vcombine_f32(vmul_f32(vget_low_f32(t1353), vget_low_f32(t1355)), vdup_n_f32(0));
                                                                v4f t1357 = vmulxq_laneq_f32(t1346, t1356, 0);
                                                                At<f64>(frame, 0xF4) = vgetq_lane_f64(vreinterpretq_f64_f32(t1357), 0);
                                                                At<f32>(frame, 0xFC) = vgetq_lane_f32(t1357, 2);
                                                                u64 r141 = Fn_7100030FB0((frame + 0x160), (frame + 0x158), (frame + 0x100), (frame + 0x157), (frame + 0xF4));
                                                                if ((((u32)r141 >> 0) & 1) == 0) {
                                                                    m2315 = r141;
                                                                    m2317 = 0x80DA4F71;
                                                                    goto tail32;
                                                                } else {
                                                                    u64 v1080 = At<u64>(frame, 0x8);
                                                                    u64 v1081 = At<u64>(frame, 0x10);
                                                                    u64 v1082 = At<u64>((void*)l5, 0x0);
                                                                    u64 v1083 = At<u64>((void*)v1080, 0x0);
                                                                    if (!(v1083 == v1082)) {
                                                                        u64 v1084 = At<u64>((void*)v1080, 0x8);
                                                                        u32 m1910;
                                                                        u32 t1359 = __atomic_sub_fetch((u32*)((u8*)v1084 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m1910 = t1359;
                                                                        if ((s32)m1910 <= (s32)0x0u) {
                                                                            u64 v1085 = At<u64>((void*)v1080, 0x8);  // cold
                                                                            u64 v1086 = At<u64>((void*)v1085, 0x0);  // cold
                                                                            u64 v1087 = At<u64>((void*)v1086, 0x8);  // cold
                                                                            ((void (*)(u64))v1087)(v1085);  // cold
                                                                        }
                                                                        u64 v1088 = At<u64>((void*)l5, 0x0);
                                                                        At<u64>((void*)v1080, 0x0) = v1088;
                                                                        u64 v1089 = At<u64>((void*)l5, 0x8);
                                                                        At<u64>((void*)v1080, 0x8) = v1089;
                                                                        __atomic_add_fetch((u32*)((u8*)v1089 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    u64 v1090 = At<u64>((void*)v1081, 0x0);
                                                                    u64 v1091 = At<u64>((void*)l12, 0x0);
                                                                    if (!(v1090 == v1091)) {
                                                                        u64 v1092 = At<u64>((void*)v1081, 0x8);
                                                                        u32 m1932;
                                                                        u32 t1367 = __atomic_sub_fetch((u32*)((u8*)v1092 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m1932 = t1367;
                                                                        if ((s32)m1932 <= (s32)0x0u) {
                                                                            u64 v1093 = At<u64>((void*)v1081, 0x8);  // cold
                                                                            u64 v1094 = At<u64>((void*)v1093, 0x0);  // cold
                                                                            u64 v1095 = At<u64>((void*)v1094, 0x8);  // cold
                                                                            ((void (*)(u64))v1095)(v1093);  // cold
                                                                        }
                                                                        u64 v1096 = At<u64>((void*)l12, 0x0);
                                                                        At<u64>((void*)v1081, 0x0) = v1096;
                                                                        u64 v1097 = At<u64>((void*)l12, 0x8);
                                                                        At<u64>((void*)v1081, 0x8) = v1097;
                                                                        __atomic_add_fetch((u32*)((u8*)v1097 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    m3073 = 0x1;
                                                                    goto brk0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u32)r124 != (u32)l11) {
                                                if ((u32)r124 != 0xCEF3FCF1u) {
                                                    if ((u32)r124 != 0xF80976BDu) {
                                                        m2315 = r124;
                                                        m2317 = l11;
                                                        goto tail32;
                                                    } else {
                                                        u64 v1098 = At<u64>((void*)v5, 0x8);
                                                        u64 v1099 = At<u64>(a3, 0x20);
                                                        u64 v1100 = At<u64>(a3, 0x28);
                                                        f32 v1101 = At<f32>(a3, 0x30);
                                                        f32 v1102 = At<f32>(a3, 0x34);
                                                        f32 v1103 = At<f32>((void*)v1098, 0x8);
                                                        f32 v1104 = At<f32>((void*)v1098, 0xC);
                                                        f32 t1374 = v1104 * v1102;
                                                        f32 v1105 = At<f32>(a3, 0x38);
                                                        f32 t1375 = v1103 * v1101;
                                                        f32 v1106 = At<f32>((void*)v1098, 0x10);
                                                        f32 t1376 = v1106 * v1105;
                                                        u64 v1107 = At<u64>(a3, 0x0);
                                                        u64 v1108 = At<u64>(a3, 0x8);
                                                        u64 v1109 = At<u64>(a3, 0x10);
                                                        u64 v1110 = At<u64>(a3, 0x18);
                                                        v4f t1377 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1107), vcreate_u64(v1108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1099), vcreate_u64(v1100))));
                                                        v4f t1378 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1107), vcreate_u64(v1108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1099), vcreate_u64(v1100))));
                                                        v4f t1379 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1109), vcreate_u64(v1110))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                        v4f t1380 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1109), vcreate_u64(v1110))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                        v4f t1381 = vzip1q_f32(t1377, t1379);
                                                        v4f t1382 = vzip2q_f32(t1377, t1379);
                                                        v4f t1383 = vzip1q_f32(t1378, t1380);
                                                        v4f t1384 = vzip2q_f32(t1378, t1380);
                                                        v4f t1385 = vmulq_laneq_f32(t1381, vsetq_lane_f32(t1375, vdupq_n_f32(0), 0), 0);
                                                        v4f t1386 = vfmaq_laneq_f32(t1385, t1382, vsetq_lane_f32(t1374, vdupq_n_f32(0), 0), 0);
                                                        f32 v1111 = At<f32>(frame, 0xB8);
                                                        v4f t1387 = vfmaq_laneq_f32(t1386, t1383, vsetq_lane_f32(t1376, vdupq_n_f32(0), 0), 0);
                                                        v4f t1388 = vaddq_f32(t1384, t1387);
                                                        f32 v1112 = At<f32>(frame, 0xC4);
                                                        f32 v1113 = At<f32>(frame, 0xC8);
                                                        f32 t1389 = vgetq_lane_f32(t1388, 1);
                                                        f32 t1390 = vgetq_lane_f32(t1388, 2);
                                                        f32 t1391 = vgetq_lane_f32(t1388, 0) - v1112;
                                                        f32 v1114 = At<f32>(frame, 0xD4);
                                                        f32 v1115 = At<f32>(frame, 0xD8);
                                                        f32 t1392 = t1389 - v1114;
                                                        f32 v1116 = At<f32>(frame, 0xE4);
                                                        f32 v1117 = At<f32>(frame, 0xE8);
                                                        f32 t1393 = t1390 - v1116;
                                                        f32 t1394 = v1113 * t1392;
                                                        f32 t1395 = __builtin_elementwise_fma(v1111, t1391, t1394);
                                                        f32 t1396 = v1117 + 0.0f;
                                                        f32 t1397 = __builtin_elementwise_fma(v1115, t1393, t1395);
                                                        f32 t1398 = __builtin_fabsf(t1397);
                                                        f32 t1399 = t1398 - t1396;
                                                        if (t1399 > 0.0f) {
                                                            m2315 = r124;
                                                            m2317 = l11;
                                                            goto tail32;
                                                        } else {
                                                            f32 v1118 = At<f32>(frame, 0xBC);
                                                            f32 v1119 = At<f32>(frame, 0xCC);
                                                            f32 t1400 = t1392 * v1119;
                                                            f32 v1120 = At<f32>(frame, 0xDC);
                                                            f32 t1401 = __builtin_elementwise_fma(v1118, t1391, t1400);
                                                            f32 v1121 = At<f32>(frame, 0xEC);
                                                            f32 t1402 = v1121 + 0.0f;
                                                            f32 t1403 = __builtin_elementwise_fma(v1120, t1393, t1401);
                                                            f32 t1404 = __builtin_fabsf(t1403);
                                                            f32 t1405 = t1404 - t1402;
                                                            if (t1405 > 0.0f) {
                                                                m2315 = r124;
                                                                m2317 = l11;
                                                                goto tail32;
                                                            } else {
                                                                f32 v1122 = At<f32>(frame, 0xF0);
                                                                f32 t1406 = v1122 + 0.0f;
                                                                f32 v1123 = At<f32>(frame, 0xC0);
                                                                f32 v1124 = At<f32>(frame, 0xD0);
                                                                f32 v1125 = At<f32>(frame, 0xE0);
                                                                f32 t1407 = t1392 * v1124;
                                                                f32 t1408 = __builtin_elementwise_fma(v1123, t1391, t1407);
                                                                f32 t1409 = __builtin_elementwise_fma(v1125, t1393, t1408);
                                                                f32 t1410 = __builtin_fabsf(t1409);
                                                                f32 t1411 = t1410 - t1406;
                                                                if (t1411 > 0.0f) {
                                                                    m2315 = r124;
                                                                    m2317 = l11;
                                                                    goto tail32;
                                                                } else {
                                                                    u64 v1126 = At<u64>(frame, 0x8);
                                                                    u64 v1127 = At<u64>(frame, 0x10);
                                                                    u64 v1128 = At<u64>((void*)l5, 0x0);
                                                                    u64 v1129 = At<u64>((void*)v1126, 0x0);
                                                                    f32 m1978;
                                                                    f32 m1979;
                                                                    f32 m1980;
                                                                    f32 m1981;
                                                                    if (v1129 == v1128) {
                                                                        m1978 = v1123;
                                                                        m1979 = v1125;
                                                                        m1980 = v1124;
                                                                        m1981 = t1400;
                                                                    } else {
                                                                        u64 v1130 = At<u64>((void*)v1126, 0x8);
                                                                        u32 m1954;
                                                                        u32 t1413 = __atomic_sub_fetch((u32*)((u8*)v1130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m1954 = t1413;
                                                                        f32 m1961;
                                                                        f32 m1962;
                                                                        f32 m1963;
                                                                        f32 m1964;
                                                                        if ((s32)m1954 <= (s32)0x0u) {
                                                                            u64 v1131 = At<u64>((void*)v1126, 0x8);  // cold
                                                                            u64 v1132 = At<u64>((void*)v1131, 0x0);  // cold
                                                                            u64 v1133 = At<u64>((void*)v1132, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1133)(v1131, t1411, t1392, t1393, t1406, v1123, v1125, v1124, t1400);  // cold
                                                                            m1961 = 0.0f;  // cold
                                                                            m1962 = 0.0f;  // cold
                                                                            m1963 = 0.0f;  // cold
                                                                            m1964 = 0.0f;  // cold
                                                                        } else {
                                                                            m1961 = v1123;
                                                                            m1962 = v1125;
                                                                            m1963 = v1124;
                                                                            m1964 = t1400;
                                                                        }
                                                                        u64 v1134 = At<u64>((void*)l5, 0x0);
                                                                        At<u64>((void*)v1126, 0x0) = v1134;
                                                                        u64 v1135 = At<u64>((void*)l5, 0x8);
                                                                        At<u64>((void*)v1126, 0x8) = v1135;
                                                                        __atomic_add_fetch((u32*)((u8*)v1135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m1978 = m1961;
                                                                        m1979 = m1962;
                                                                        m1980 = m1963;
                                                                        m1981 = m1964;
                                                                    }
                                                                    u64 v1136 = At<u64>((void*)v1127, 0x0);
                                                                    u64 v1137 = At<u64>((void*)l12, 0x0);
                                                                    if (!(v1136 == v1137)) {
                                                                        u64 v1138 = At<u64>((void*)v1127, 0x8);
                                                                        u32 m1988;
                                                                        u32 t1421 = __atomic_sub_fetch((u32*)((u8*)v1138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m1988 = t1421;
                                                                        if ((s32)m1988 <= (s32)0x0u) {
                                                                            u64 v1139 = At<u64>((void*)v1127, 0x8);  // cold
                                                                            u64 v1140 = At<u64>((void*)v1139, 0x0);  // cold
                                                                            u64 v1141 = At<u64>((void*)v1140, 0x8);  // cold
                                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1141)(v1139, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1978, m1979, m1980, m1981);  // cold
                                                                        }
                                                                        u64 v1142 = At<u64>((void*)l12, 0x0);
                                                                        At<u64>((void*)v1127, 0x0) = v1142;
                                                                        u64 v1143 = At<u64>((void*)l12, 0x8);
                                                                        At<u64>((void*)v1127, 0x8) = v1143;
                                                                        __atomic_add_fetch((u32*)((u8*)v1143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    m3073 = 0x1;
                                                                    goto brk0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    f32 v1144 = At<f32>((void*)v5, 0x30);
                                                    f32 v1145 = At<f32>((void*)v5, 0x34);
                                                    f32 t1428 = v1145 * 0.5f;
                                                    f32 v1146 = At<f32>((void*)v5, 0x38);
                                                    f32 v1147 = At<f32>(a3, 0x38);
                                                    f32 v1148 = At<f32>(a3, 0x3C);
                                                    u64 v1149 = At<u64>((void*)v5, 0x8);
                                                    f32 t1429 = v1144 * 0.5f;
                                                    f32 t1430 = v1146 * 0.5f;
                                                    f32 v1150 = At<f32>(a3, 0x30);
                                                    f32 v1151 = At<f32>(a3, 0x34);
                                                    f32 t1431 = t1428 * v1151;
                                                    f32 t1432 = t1429 * v1150;
                                                    f32 t1433 = t1430 * v1147;
                                                    f32 t1434 = t1432 + v1148;
                                                    f32 v1152 = At<f32>(a3, 0x40);
                                                    f32 v1153 = At<f32>(a3, 0x44);
                                                    f32 t1435 = t1433 + v1153;
                                                    f32 t1436 = t1431 + v1152;
                                                    f32 v1154 = At<f32>((void*)v5, 0x18);
                                                    f32 v1155 = At<f32>((void*)v5, 0x1C);
                                                    At<f32>(frame, 0x80) = t1434;
                                                    f32 t1437 = v1151 * v1155;
                                                    f32 t1438 = v1150 * v1154;
                                                    f32 v1156 = At<f32>((void*)v5, 0x20);
                                                    f32 v1157 = At<f32>(a3, 0xC);
                                                    f32 t1439 = v1147 * v1156;
                                                    f32 m2022;
                                                    f32 m2023;
                                                    if (v1149 == 0) {
                                                        goto tail40;
                                                    }
                                                    {
                                                        u32 v1158 = (u32)At<u8>((void*)v1149, 0x2C);
                                                        if (v1158 != 0) {
                                                            goto tail40;
                                                        }
                                                        f32 t1440 = t1438 + v1157;
                                                        At<f32>(frame, 0x50) = t1440;
                                                        m2022 = t1439;
                                                        m2023 = t1437;
                                                        goto tail41;
                                                    }
                                                    tail40:;
                                                    {
                                                        f32 v1159 = At<f32>(a3, 0x0);
                                                        f32 v1160 = At<f32>(a3, 0x4);
                                                        f32 t1441 = t1437 * v1160;
                                                        f32 v1161 = At<f32>(a3, 0x8);
                                                        f32 t1442 = __builtin_elementwise_fma(v1159, t1438, t1441);
                                                        f32 t1443 = __builtin_elementwise_fma(v1161, t1439, t1442);
                                                        f32 v1162 = At<f32>(a3, 0x10);
                                                        f32 v1163 = At<f32>(a3, 0x14);
                                                        f32 t1444 = t1437 * v1163;
                                                        f32 v1164 = At<f32>(a3, 0x20);
                                                        f32 v1165 = At<f32>(a3, 0x24);
                                                        f32 t1445 = __builtin_elementwise_fma(v1162, t1438, t1444);
                                                        f32 t1446 = t1437 * v1165;
                                                        f32 v1166 = At<f32>(a3, 0x18);
                                                        f32 t1447 = __builtin_elementwise_fma(v1164, t1438, t1446);
                                                        f32 v1167 = At<f32>(a3, 0x28);
                                                        f32 t1448 = v1157 + t1443;
                                                        f32 t1449 = __builtin_elementwise_fma(v1166, t1439, t1445);
                                                        f32 t1450 = __builtin_elementwise_fma(v1167, t1439, t1447);
                                                        At<f32>(frame, 0x50) = t1448;
                                                        m2022 = t1450;
                                                        m2023 = t1449;
                                                    }
                                                    tail41:;
                                                    f32 v1168 = At<f32>(a3, 0x2C);
                                                    f32 t1451 = v1168 + m2022;
                                                    f32 v1169 = At<f32>(a3, 0x1C);
                                                    At<f32>(frame, 0x70) = t1451;
                                                    f32 t1452 = v1169 + m2023;
                                                    f32 v1170 = At<f32>((void*)v5, 0x24);
                                                    f32 v1171 = At<f32>((void*)v5, 0x28);
                                                    At<f32>(frame, 0x60) = t1452;
                                                    f32 v1172 = At<f32>(G_71013BEF24, 0);
                                                    f32 t1453 = v1170 * v1172;
                                                    f32 v1173 = At<f32>((void*)v5, 0x2C);
                                                    f32 t1454 = v1171 * v1172;
                                                    f32 t1455 = v1173 * v1172;
                                                    f32 r146 = Fn_cosf(t1453);
                                                    f32 r147 = Fn_sinf(t1453);
                                                    f32 r148 = Fn_cosf(t1454);
                                                    f32 r149 = Fn_sinf(t1454);
                                                    f32 r150 = Fn_cosf(t1455);
                                                    f32 r151 = Fn_sinf(t1455);
                                                    u64 xj151_0 = JUNK_X(0);
                                                    f32 t1456 = r146 * r149;
                                                    f32 t1457 = r148 * r150;
                                                    f32 v1174 = At<f32>(a3, 0x18);
                                                    f32 t1458 = r148 * r151;
                                                    f32 v1175 = At<f32>(a3, 0x0);
                                                    f32 v1176 = At<f32>(a3, 0x4);
                                                    f32 t1459 = r147 * r151;
                                                    f32 t1460 = -(r150 * r147);
                                                    f32 t1461 = -(r149);
                                                    f32 v1177 = At<f32>(a3, 0x10);
                                                    f32 v1178 = At<f32>(a3, 0x14);
                                                    f32 v1179 = At<f32>(a3, 0x28);
                                                    f32 v1180 = At<f32>(a3, 0x20);
                                                    f32 v1181 = At<f32>(a3, 0x24);
                                                    f32 t1462 = __builtin_elementwise_fma(r150, t1456, t1459);
                                                    f32 t1463 = __builtin_elementwise_fma(r151, t1456, t1460);
                                                    f32 v1182 = At<f32>(a3, 0x8);
                                                    f32 t1464 = t1458 * v1176;
                                                    f32 t1465 = __builtin_elementwise_fma(v1175, t1457, t1464);
                                                    f32 t1466 = t1458 * v1178;
                                                    f32 t1467 = __builtin_elementwise_fma(v1177, t1457, t1466);
                                                    f32 t1468 = t1458 * v1181;
                                                    f32 t1469 = __builtin_elementwise_fma(v1180, t1457, t1468);
                                                    f32 t1470 = r146 * r148;
                                                    f32 t1471 = __builtin_elementwise_fma(-(v1179), t1461, -(t1469));
                                                    f32 t1472 = __builtin_elementwise_fma(-(v1182), t1461, -(t1465));
                                                    f32 t1473 = t1463 * v1176;
                                                    f32 t1474 = __builtin_elementwise_fma(v1175, t1462, t1473);
                                                    f32 t1475 = t1463 * v1178;
                                                    f32 t1476 = __builtin_elementwise_fma(v1177, t1462, t1475);
                                                    f32 t1477 = __builtin_elementwise_fma(-(v1174), t1461, -(t1467));
                                                    f32 t1478 = t1463 * v1181;
                                                    f32 t1479 = __builtin_elementwise_fma(v1174, t1470, t1476);
                                                    f32 t1480 = __builtin_elementwise_fma(v1182, t1470, t1474);
                                                    v4f t1481 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1472, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t1482 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1471, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t1483 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1477, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1472, vdupq_n_f32(0), 0), 1);
                                                    v4f t1484 = vcombine_f32(vmul_f32(vget_low_f32(t1483), vget_low_f32(t1483)), vdup_n_f32(0));
                                                    v4f t1485 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1477, vdupq_n_f32(0), 0), 0), t1481, 1);
                                                    v4f t1486 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1471, vdupq_n_f32(0), 0), 0), t1485, 2);
                                                    v4f t1487 = vcombine_f32(vmul_f32(vget_low_f32(t1482), vget_low_f32(t1482)), vdup_n_f32(0));
                                                    v4f t1488 = vcombine_f32(vget_low_f32(vaddq_f32(t1487, t1484)), vdup_n_f32(0));
                                                    v4f t1489 = vcombine_f32(vpadd_f32(vget_low_f32(t1488), vget_low_f32(t1488)), vdup_n_f32(0));
                                                    v4f t1490 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1489)), vdup_n_f32(0));
                                                    v4f t1491 = vcombine_f32(vmul_f32(vget_low_f32(t1490), vget_low_f32(t1490)), vdup_n_f32(0));
                                                    v4f t1492 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1489), vget_low_f32(t1491)), vdup_n_f32(0));
                                                    v4f t1493 = vcombine_f32(vmul_f32(vget_low_f32(t1490), vget_low_f32(t1492)), vdup_n_f32(0));
                                                    v4f t1494 = vcombine_f32(vmul_f32(vget_low_f32(t1493), vget_low_f32(t1493)), vdup_n_f32(0));
                                                    v4f t1495 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1489), vget_low_f32(t1494)), vdup_n_f32(0));
                                                    v4f t1496 = vcombine_f32(vmul_f32(vget_low_f32(t1493), vget_low_f32(t1495)), vdup_n_f32(0));
                                                    v4f t1497 = vmulxq_laneq_f32(t1486, t1496, 0);
                                                    f32 t1498 = __builtin_elementwise_fma(v1180, t1462, t1478);
                                                    f32 t1499 = __builtin_elementwise_fma(-(v1174), t1470, -(t1476));
                                                    f32 t1500 = __builtin_elementwise_fma(v1179, t1470, t1498);
                                                    f32 t1501 = __builtin_elementwise_fma(-(v1179), t1470, -(t1498));
                                                    f32 t1502 = __builtin_elementwise_fma(-(v1182), t1470, -(t1474));
                                                    f32 t1503 = t1499 * vgetq_lane_f32(t1497, 2);
                                                    f32 t1504 = vgetq_lane_f32(t1497, 1);
                                                    f32 t1505 = __builtin_elementwise_fma(t1500, vgetq_lane_f32(t1497, 1), t1503);
                                                    f32 t1506 = t1501 * vgetq_lane_f32(t1497, 0);
                                                    f32 t1507 = t1502 * vgetq_lane_f32(t1497, 1);
                                                    f32 t1508 = __builtin_elementwise_fma(t1479, vgetq_lane_f32(t1497, 0), t1507);
                                                    f32 t1509 = vgetq_lane_f32(t1497, 2);
                                                    f32 t1510 = __builtin_elementwise_fma(t1480, vgetq_lane_f32(t1497, 2), t1506);
                                                    v4f t1511 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1505, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t1512 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1508, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t1513 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1510, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1505, vdupq_n_f32(0), 0), 1);
                                                    v4f t1514 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1510, vdupq_n_f32(0), 0), 0), t1511, 1);
                                                    v4f t1515 = vcombine_f32(vmul_f32(vget_low_f32(t1513), vget_low_f32(t1513)), vdup_n_f32(0));
                                                    v4f t1516 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1508, vdupq_n_f32(0), 0), 0), t1514, 2);
                                                    v4f t1517 = vcombine_f32(vmul_f32(vget_low_f32(t1512), vget_low_f32(t1512)), vdup_n_f32(0));
                                                    v4f t1518 = vcombine_f32(vget_low_f32(vaddq_f32(t1517, t1515)), vdup_n_f32(0));
                                                    v4f t1519 = vcombine_f32(vpadd_f32(vget_low_f32(t1518), vget_low_f32(t1518)), vdup_n_f32(0));
                                                    v4f t1520 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1519)), vdup_n_f32(0));
                                                    v4f t1521 = vcombine_f32(vmul_f32(vget_low_f32(t1520), vget_low_f32(t1520)), vdup_n_f32(0));
                                                    v4f t1522 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1519), vget_low_f32(t1521)), vdup_n_f32(0));
                                                    v4f t1523 = vcombine_f32(vmul_f32(vget_low_f32(t1520), vget_low_f32(t1522)), vdup_n_f32(0));
                                                    v4f t1524 = vcombine_f32(vmul_f32(vget_low_f32(t1523), vget_low_f32(t1523)), vdup_n_f32(0));
                                                    v4f t1525 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1519), vget_low_f32(t1524)), vdup_n_f32(0));
                                                    f32 v1183 = At<f32>(frame, 0x50);
                                                    v4f t1526 = vcombine_f32(vmul_f32(vget_low_f32(t1523), vget_low_f32(t1525)), vdup_n_f32(0));
                                                    f32 v1184 = At<f32>(frame, 0xB8);
                                                    v4f t1527 = vmulxq_laneq_f32(t1516, t1526, 0);
                                                    f32 t1528 = -(t1504);
                                                    f32 v1185 = At<f32>(frame, 0xD4);
                                                    f32 v1186 = At<f32>(frame, 0xD8);
                                                    f32 t1529 = t1528 * vgetq_lane_f32(t1527, 2);
                                                    f32 t1530 = -(t1509);
                                                    f32 t1531 = __builtin_elementwise_fma(t1509, vgetq_lane_f32(t1527, 1), t1529);
                                                    f32 v1187 = At<f32>(frame, 0xE4);
                                                    f32 t1532 = t1530 * vgetq_lane_f32(t1527, 0);
                                                    f32 t1533 = -(vgetq_lane_f32(t1497, 0));
                                                    f32 t1534 = t1533 * vgetq_lane_f32(t1527, 1);
                                                    f32 v1188 = At<f32>(frame, 0xC4);
                                                    f32 v1189 = At<f32>(frame, 0xC8);
                                                    f32 t1535 = __builtin_elementwise_fma(t1504, vgetq_lane_f32(t1527, 0), t1534);
                                                    f32 t1536 = __builtin_elementwise_fma(vgetq_lane_f32(t1497, 0), vgetq_lane_f32(t1527, 2), t1532);
                                                    f32 t1537 = v1183 - v1188;
                                                    f32 v1190 = At<f32>(frame, 0x60);
                                                    f32 t1538 = -(t1504 * v1189);
                                                    f32 t1539 = v1190 - v1185;
                                                    f32 v1191 = At<f32>(frame, 0x70);
                                                    f32 t1540 = __builtin_elementwise_fma(-v1184, vgetq_lane_f32(t1497, 0), t1538);
                                                    f32 t1541 = __builtin_elementwise_fma(-v1186, vgetq_lane_f32(t1497, 2), t1540);
                                                    f32 t1542 = v1191 - v1187;
                                                    f32 t1543 = t1539 * v1189;
                                                    f32 t1544 = __builtin_elementwise_fma(t1537, v1184, t1543);
                                                    f32 t1545 = t1536 * v1189;
                                                    f32 t1546 = __builtin_elementwise_fma(v1184, t1531, t1545);
                                                    f32 t1547 = __builtin_elementwise_fma(v1186, t1535, t1546);
                                                    f32 v1192 = At<f32>(frame, 0x80);
                                                    f32 t1548 = __builtin_elementwise_fma(t1542, v1186, t1544);
                                                    f32 t1549 = v1189 * vgetq_lane_f32(t1527, 1);
                                                    f32 t1550 = __builtin_elementwise_fma(v1184, vgetq_lane_f32(t1527, 0), t1549);
                                                    f32 v1193 = At<f32>(frame, 0xE8);
                                                    f32 t1551 = __builtin_fabsf(t1541);
                                                    f32 t1552 = __builtin_elementwise_fma(v1186, vgetq_lane_f32(t1527, 2), t1550);
                                                    f32 t1553 = __builtin_fabsf(t1547);
                                                    f32 t1554 = __builtin_fabsf(t1548);
                                                    f32 t1555 = __builtin_fabsf(t1552);
                                                    f32 t1556 = t1436 * t1555;
                                                    f32 t1557 = __builtin_elementwise_fma(v1192, t1551, t1556);
                                                    f32 t1558 = __builtin_elementwise_fma(t1435, t1553, t1557);
                                                    f32 t1559 = t1558 + v1193;
                                                    f32 t1560 = t1559 + 1.1920928955078125e-07f;
                                                    if (t1554 > t1560) {
                                                        m2315 = xj151_0;
                                                        m2317 = l11;
                                                        goto tail32;
                                                    } else {
                                                        f32 v1194 = At<f32>(frame, 0xCC);
                                                        f32 t1561 = -(t1504 * v1194);
                                                        f32 v1195 = At<f32>(frame, 0xBC);
                                                        f32 v1196 = At<f32>(frame, 0xDC);
                                                        f32 t1562 = v1194 * vgetq_lane_f32(t1527, 1);
                                                        f32 t1563 = __builtin_elementwise_fma(v1195, vgetq_lane_f32(t1527, 0), t1562);
                                                        f32 t1564 = t1539 * v1194;
                                                        f32 t1565 = __builtin_elementwise_fma(t1537, v1195, t1564);
                                                        f32 t1566 = t1536 * v1194;
                                                        f32 v1197 = At<f32>(frame, 0xEC);
                                                        f32 t1567 = __builtin_elementwise_fma(v1196, vgetq_lane_f32(t1527, 2), t1563);
                                                        f32 t1568 = __builtin_elementwise_fma(t1542, v1196, t1565);
                                                        f32 t1569 = __builtin_elementwise_fma(-v1195, vgetq_lane_f32(t1497, 0), t1561);
                                                        f32 t1570 = __builtin_elementwise_fma(v1195, t1531, t1566);
                                                        f32 t1571 = __builtin_elementwise_fma(-v1196, vgetq_lane_f32(t1497, 2), t1569);
                                                        f32 t1572 = __builtin_elementwise_fma(v1196, t1535, t1570);
                                                        f32 t1573 = __builtin_fabsf(t1567);
                                                        f32 t1574 = __builtin_fabsf(t1568);
                                                        f32 t1575 = t1436 * t1573;
                                                        f32 t1576 = __builtin_fabsf(t1571);
                                                        f32 t1577 = __builtin_elementwise_fma(v1192, t1576, t1575);
                                                        f32 t1578 = __builtin_fabsf(t1572);
                                                        f32 t1579 = __builtin_elementwise_fma(t1435, t1578, t1577);
                                                        f32 t1580 = t1579 + v1197;
                                                        f32 t1581 = t1580 + 1.1920928955078125e-07f;
                                                        if (t1574 > t1581) {
                                                            m2315 = xj151_0;
                                                            m2317 = l11;
                                                            goto tail32;
                                                        } else {
                                                            At<f32>(frame, 0x70) = t1547;
                                                            f32 v1198 = At<f32>(frame, 0xD0);
                                                            f32 v1199 = At<f32>(frame, 0xC0);
                                                            f32 t1582 = -(t1504 * v1198);
                                                            f32 v1200 = At<f32>(frame, 0xE0);
                                                            f32 t1583 = t1536 * v1198;
                                                            f32 t1584 = __builtin_elementwise_fma(v1199, t1531, t1583);
                                                            f32 t1585 = v1198 * vgetq_lane_f32(t1527, 1);
                                                            f32 t1586 = __builtin_elementwise_fma(v1199, vgetq_lane_f32(t1527, 0), t1585);
                                                            f32 v1201 = At<f32>(frame, 0xF0);
                                                            f32 t1587 = __builtin_elementwise_fma(v1200, vgetq_lane_f32(t1527, 2), t1586);
                                                            f32 t1588 = __builtin_elementwise_fma(v1200, t1535, t1584);
                                                            f32 t1589 = t1539 * v1198;
                                                            f32 t1590 = __builtin_elementwise_fma(t1537, v1199, t1589);
                                                            f32 t1591 = t1576 * v1197;
                                                            f32 t1592 = __builtin_elementwise_fma(v1193, t1551, t1591);
                                                            f32 t1593 = __builtin_elementwise_fma(-v1199, vgetq_lane_f32(t1497, 0), t1582);
                                                            f32 t1594 = __builtin_elementwise_fma(t1542, v1200, t1590);
                                                            f32 t1595 = t1573 * v1197;
                                                            f32 t1596 = __builtin_elementwise_fma(v1193, t1555, t1595);
                                                            f32 t1597 = __builtin_elementwise_fma(-v1200, vgetq_lane_f32(t1497, 2), t1593);
                                                            f32 v1202 = At<f32>(frame, 0x70);
                                                            f32 t1598 = __builtin_fabsf(t1587);
                                                            f32 t1599 = __builtin_fabsf(t1588);
                                                            f32 t1600 = t1436 * t1598;
                                                            f32 t1601 = __builtin_elementwise_fma(v1201, t1598, t1596);
                                                            f32 t1602 = __builtin_fabsf(t1594);
                                                            f32 t1603 = __builtin_fabsf(t1597);
                                                            f32 t1604 = __builtin_elementwise_fma(v1192, t1603, t1600);
                                                            f32 t1605 = __builtin_elementwise_fma(v1201, t1603, t1592);
                                                            f32 t1606 = __builtin_elementwise_fma(t1435, t1599, t1604);
                                                            f32 t1607 = t1436 + t1601;
                                                            f32 t1608 = v1192 + t1605;
                                                            f32 t1609 = t1607 + 1.1920928955078125e-07f;
                                                            f32 t1610 = t1606 + v1201;
                                                            f32 t1611 = t1608 + 1.1920928955078125e-07f;
                                                            f32 t1612 = t1610 + 1.1920928955078125e-07f;
                                                            f32 t1613 = t1568 * t1571;
                                                            f32 t1614 = __builtin_elementwise_fma(t1548, t1541, t1613);
                                                            f32 t1615 = t1578 * v1197;
                                                            f32 t1616 = __builtin_elementwise_fma(v1193, t1553, t1615);
                                                            f32 t1617 = __builtin_elementwise_fma(t1594, t1597, t1614);
                                                            f32 t1618 = __builtin_elementwise_fma(v1201, t1599, t1616);
                                                            f32 t1619 = __builtin_fabsf(t1617);
                                                            f32 t1620 = t1435 + t1618;
                                                            f32 t1621 = t1568 * t1567;
                                                            f32 t1622 = __builtin_elementwise_fma(t1548, t1552, t1621);
                                                            f32 t1623 = t1568 * t1572;
                                                            f32 t1624 = __builtin_elementwise_fma(t1548, v1202, t1623);
                                                            f32 t1625 = t1620 + 1.1920928955078125e-07f;
                                                            f32 t1626 = __builtin_elementwise_fma(t1594, t1587, t1622);
                                                            f32 t1627 = __builtin_elementwise_fma(t1594, t1588, t1624);
                                                            f32 t1628 = __builtin_fabsf(t1626);
                                                            f32 t1629 = __builtin_fabsf(t1627);
                                                            f32 t1630 = t1435 * t1555;
                                                            f32 t1631 = __builtin_elementwise_fma(t1436, t1553, t1630);
                                                            f32 t1632 = -(t1568);
                                                            f32 t1633 = t1576 * v1201;
                                                            f32 t1634 = __builtin_elementwise_fma(v1197, t1603, t1633);
                                                            f32 t1635 = -(t1568 * t1597);
                                                            f32 t1636 = __builtin_elementwise_fma(t1594, t1571, t1635);
                                                            f32 t1637 = t1631 + t1634;
                                                            f32 t1638 = __builtin_fabsf(t1636);
                                                            f32 t1639 = t1435 * t1551;
                                                            f32 t1640 = __builtin_elementwise_fma(v1192, t1553, t1639);
                                                            f32 t1641 = t1637 + 1.1920928955078125e-07f;
                                                            f32 t1642 = t1573 * v1201;
                                                            f32 t1643 = __builtin_elementwise_fma(v1197, t1598, t1642);
                                                            f32 t1644 = t1587 * t1632;
                                                            f32 t1645 = __builtin_elementwise_fma(t1594, t1567, t1644);
                                                            f32 t1646 = t1588 * t1632;
                                                            f32 t1647 = __builtin_elementwise_fma(t1594, t1572, t1646);
                                                            f32 t1648 = t1640 + t1643;
                                                            f32 t1649 = __builtin_fabsf(t1645);
                                                            f32 t1650 = t1436 * t1551;
                                                            f32 t1651 = __builtin_elementwise_fma(v1192, t1555, t1650);
                                                            f32 t1652 = __builtin_fabsf(t1647);
                                                            f32 t1653 = t1648 + 1.1920928955078125e-07f;
                                                            f32 t1654 = t1578 * v1201;
                                                            f32 t1655 = __builtin_elementwise_fma(v1197, t1599, t1654);
                                                            f32 t1656 = t1651 + t1655;
                                                            f32 t1657 = t1435 * t1573;
                                                            f32 t1658 = __builtin_elementwise_fma(t1436, t1578, t1657);
                                                            f32 t1659 = t1656 + 1.1920928955078125e-07f;
                                                            f32 t1660 = t1551 * v1201;
                                                            f32 t1661 = __builtin_elementwise_fma(v1193, t1603, t1660);
                                                            f32 t1662 = -(t1594);
                                                            f32 t1663 = -(t1594 * t1541);
                                                            f32 t1664 = __builtin_elementwise_fma(t1548, t1597, t1663);
                                                            f32 t1665 = t1551 * v1197;
                                                            f32 t1666 = __builtin_elementwise_fma(v1193, t1576, t1665);
                                                            f32 t1667 = t1552 * t1662;
                                                            f32 t1668 = __builtin_elementwise_fma(t1548, t1587, t1667);
                                                            f32 t1669 = v1202 * t1662;
                                                            f32 t1670 = __builtin_elementwise_fma(t1548, t1588, t1669);
                                                            f32 t1671 = t1658 + t1661;
                                                            f32 t1672 = __builtin_fabsf(t1664);
                                                            f32 t1673 = __builtin_fabsf(t1668);
                                                            f32 t1674 = __builtin_fabsf(t1670);
                                                            f32 t1675 = t1671 + 1.1920928955078125e-07f;
                                                            f32 t1676 = t1555 * v1201;
                                                            f32 t1677 = __builtin_elementwise_fma(v1193, t1598, t1676);
                                                            f32 t1678 = t1435 * t1576;
                                                            f32 t1679 = __builtin_elementwise_fma(v1192, t1578, t1678);
                                                            f32 t1680 = t1679 + t1677;
                                                            f32 t1681 = t1680 + 1.1920928955078125e-07f;
                                                            f32 t1682 = t1553 * v1201;
                                                            f32 t1683 = __builtin_elementwise_fma(v1193, t1599, t1682);
                                                            f32 t1684 = t1436 * t1576;
                                                            f32 t1685 = __builtin_elementwise_fma(v1192, t1573, t1684);
                                                            f32 t1686 = t1435 * t1598;
                                                            f32 t1687 = __builtin_elementwise_fma(t1436, t1599, t1686);
                                                            f32 t1688 = t1685 + t1683;
                                                            f32 t1689 = t1688 + 1.1920928955078125e-07f;
                                                            f32 t1690 = -(t1548);
                                                            f32 t1691 = -(t1548 * t1571);
                                                            f32 t1692 = __builtin_elementwise_fma(t1568, t1541, t1691);
                                                            f32 t1693 = t1687 + t1666;
                                                            f32 t1694 = t1567 * t1690;
                                                            f32 t1695 = __builtin_elementwise_fma(t1568, t1552, t1694);
                                                            f32 t1696 = t1693 + 1.1920928955078125e-07f;
                                                            f32 t1697 = __builtin_fabsf(t1692);
                                                            f32 t1698 = t1555 * v1197;
                                                            f32 t1699 = __builtin_elementwise_fma(v1193, t1573, t1698);
                                                            f32 t1700 = t1435 * t1603;
                                                            f32 t1701 = __builtin_elementwise_fma(v1192, t1599, t1700);
                                                            f32 t1702 = __builtin_fabsf(t1695);
                                                            f32 t1703 = t1701 + t1699;
                                                            f32 t1704 = t1572 * t1690;
                                                            f32 t1705 = t1703 + 1.1920928955078125e-07f;
                                                            f32 t1706 = t1553 * v1197;
                                                            f32 t1707 = __builtin_elementwise_fma(v1193, t1578, t1706);
                                                            f32 t1708 = t1436 * t1603;
                                                            f32 t1709 = __builtin_elementwise_fma(v1192, t1598, t1708);
                                                            f32 t1710 = __builtin_elementwise_fma(t1568, v1202, t1704);
                                                            f32 t1711 = t1709 + t1707;
                                                            f32 t1712 = __builtin_fabsf(t1710);
                                                            f32 t1713 = t1711 + 1.1920928955078125e-07f;
                                                            if (((((((((((((!(t1602 > t1612)) ? !(t1619 > t1611) : 0) ? !(t1628 > t1609) : 0) ? !(t1629 > t1625) : 0) ? !(t1638 > t1641) : 0) ? !(t1649 > t1653) : 0) ? !(t1652 > t1659) : 0) ? !(t1672 > t1675) : 0) ? !(t1673 > t1681) : 0) ? !(t1674 > t1689) : 0) ? !(t1697 > t1696) : 0) ? !(t1702 > t1705) : 0) ? t1712 > t1713 : 1) {
                                                                m2315 = xj151_0;
                                                                m2317 = l11;
                                                                goto tail32;
                                                            } else {
                                                                u64 v1203 = At<u64>(frame, 0x8);
                                                                u64 v1204 = At<u64>(frame, 0x10);
                                                                u64 v1205 = At<u64>((void*)l5, 0x0);
                                                                u64 v1206 = At<u64>((void*)v1203, 0x0);
                                                                f32 m2085;
                                                                f32 m2086;
                                                                f32 m2087;
                                                                f32 m2088;
                                                                if (v1206 == v1205) {
                                                                    m2085 = t1704;
                                                                    m2086 = t1553;
                                                                    m2087 = t1555;
                                                                    m2088 = t1694;
                                                                } else {
                                                                    u64 v1207 = At<u64>((void*)v1203, 0x8);
                                                                    u32 m2033;
                                                                    u32 t1715 = __atomic_sub_fetch((u32*)((u8*)v1207 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m2033 = t1715;
                                                                    f32 m2054;
                                                                    f32 m2055;
                                                                    f32 m2056;
                                                                    f32 m2057;
                                                                    if ((s32)m2033 <= (s32)0x0u) {
                                                                        u64 v1208 = At<u64>((void*)v1203, 0x8);  // cold
                                                                        u64 v1209 = At<u64>((void*)v1208, 0x0);  // cold
                                                                        u64 v1210 = At<u64>((void*)v1209, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1210)(v1208, t1712, t1713, t1709, t1705, t1704, t1553, t1555, t1694);  // cold
                                                                        m2054 = 0.0f;  // cold
                                                                        m2055 = 0.0f;  // cold
                                                                        m2056 = 0.0f;  // cold
                                                                        m2057 = 0.0f;  // cold
                                                                    } else {
                                                                        m2054 = t1704;
                                                                        m2055 = t1553;
                                                                        m2056 = t1555;
                                                                        m2057 = t1694;
                                                                    }
                                                                    u64 v1211 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v1203, 0x0) = v1211;
                                                                    u64 v1212 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v1203, 0x8) = v1212;
                                                                    __atomic_add_fetch((u32*)((u8*)v1212 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m2085 = m2054;
                                                                    m2086 = m2055;
                                                                    m2087 = m2056;
                                                                    m2088 = m2057;
                                                                }
                                                                u64 v1213 = At<u64>((void*)v1204, 0x0);
                                                                u64 v1214 = At<u64>((void*)l12, 0x0);
                                                                if (!(v1213 == v1214)) {
                                                                    u64 v1215 = At<u64>((void*)v1204, 0x8);
                                                                    u32 m2095;
                                                                    u32 t1723 = __atomic_sub_fetch((u32*)((u8*)v1215 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m2095 = t1723;
                                                                    if ((s32)m2095 <= (s32)0x0u) {
                                                                        u64 v1216 = At<u64>((void*)v1204, 0x8);  // cold
                                                                        u64 v1217 = At<u64>((void*)v1216, 0x0);  // cold
                                                                        u64 v1218 = At<u64>((void*)v1217, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1218)(v1216, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2085, m2086, m2087, m2088);  // cold
                                                                    }
                                                                    u64 v1219 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v1204, 0x0) = v1219;
                                                                    u64 v1220 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v1204, 0x8) = v1220;
                                                                    __atomic_add_fetch((u32*)((u8*)v1220 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                f32 v1221 = At<f32>((void*)v5, 0x20);
                                                f32 v1222 = At<f32>((void*)v5, 0x24);
                                                f32 v1223 = At<f32>((void*)v5, 0x28);
                                                f32 v1224 = At<f32>((void*)v5, 0x2C);
                                                f32 t1730 = v1222 * 0.5f;
                                                f32 v1225 = At<f32>(a3, 0x30);
                                                f32 v1226 = At<f32>(a3, 0x34);
                                                f32 t1731 = v1224 * 0.5f;
                                                f32 v1227 = At<f32>(a3, 0x38);
                                                f32 v1228 = At<f32>(a3, 0x3C);
                                                u64 v1229 = At<u64>((void*)v5, 0x8);
                                                f32 t1732 = v1223 * 0.5f;
                                                f32 t1733 = t1730 * v1225;
                                                f32 t1734 = t1731 * v1227;
                                                f32 t1735 = t1732 * v1226;
                                                f32 t1736 = t1733 + v1228;
                                                f32 v1230 = At<f32>(a3, 0x40);
                                                f32 v1231 = At<f32>(a3, 0x44);
                                                f32 t1737 = t1734 + v1231;
                                                f32 t1738 = t1735 + v1230;
                                                f32 v1232 = At<f32>((void*)v5, 0x18);
                                                f32 v1233 = At<f32>((void*)v5, 0x1C);
                                                f32 t1739 = v1226 * v1233;
                                                f32 t1740 = v1225 * v1232;
                                                f32 t1741 = v1227 * v1221;
                                                v4f m2167;
                                                v4f m2166;
                                                v4f m2159;
                                                v4f m2165;
                                                if (v1229 == 0) {
                                                    goto tail42;
                                                }
                                                {
                                                    u32 v1234 = (u32)At<u8>((void*)v1229, 0x20);
                                                    if (!(v1234 == 0)) {
                                                        goto tail42;
                                                    }
                                                    u64 v1235 = At<u64>(frame, 0x20);
                                                    u64 v1236 = At<u64>(frame, 0x28);
                                                    f32 t1742 = -(t1736);
                                                    f32 t1743 = -(t1738);
                                                    v4f t1744 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1738, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1736, vdupq_n_f32(0), 0), 1);
                                                    v4f t1745 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1743, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1742, vdupq_n_f32(0), 0), 1);
                                                    f32 t1746 = -(t1737);
                                                    v4f t1747 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1746, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1235), vcreate_u64(v1236))), 0);
                                                    v4f t1748 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1747), 0), vreinterpretq_u64_f32(t1745), 1));
                                                    v4f t1749 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1737, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1235), vcreate_u64(v1236))), 0);
                                                    v4f t1750 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1749), 0), vreinterpretq_u64_f32(t1744), 1));
                                                    u64 v1237 = At<u64>(a3, 0x0);
                                                    u64 v1238 = At<u64>(a3, 0x8);
                                                    u64 v1239 = At<u64>(a3, 0x10);
                                                    u64 v1240 = At<u64>(a3, 0x18);
                                                    v4f t1751 = vmulq_f32(t1748, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1239), vcreate_u64(v1240))));
                                                    v4f t1752 = vmulq_f32(t1748, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1237), vcreate_u64(v1238))));
                                                    v4f t1753 = vmulq_f32(t1750, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1237), vcreate_u64(v1238))));
                                                    v4f t1754 = vmulq_f32(t1750, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1239), vcreate_u64(v1240))));
                                                    v4f t1755 = vminq_f32(t1752, t1753);
                                                    v4f t1756 = vmaxq_f32(t1752, t1753);
                                                    v4f t1757 = vextq_f32(t1755, t1755, 2);
                                                    v4f t1758 = vcombine_f32(vget_low_f32(vaddq_f32(t1757, t1755)), vdup_n_f32(0));
                                                    v4f t1759 = vextq_f32(t1756, t1756, 2);
                                                    v4f t1760 = vcombine_f32(vget_low_f32(vaddq_f32(t1759, t1756)), vdup_n_f32(0));
                                                    v4f t1761 = vcombine_f32(vpadd_f32(vget_low_f32(t1758), vget_low_f32(t1758)), vdup_n_f32(0));
                                                    v4f t1762 = vcombine_f32(vpadd_f32(vget_low_f32(t1760), vget_low_f32(t1760)), vdup_n_f32(0));
                                                    v4f t1763 = vminq_f32(t1751, t1754);
                                                    v4f t1764 = vmaxq_f32(t1751, t1754);
                                                    v4f t1765 = vextq_f32(t1763, t1763, 2);
                                                    v4f t1766 = vcombine_f32(vget_low_f32(vaddq_f32(t1765, t1763)), vdup_n_f32(0));
                                                    v4f t1767 = vextq_f32(t1764, t1764, 2);
                                                    v4f t1768 = vcombine_f32(vget_low_f32(vaddq_f32(t1767, t1764)), vdup_n_f32(0));
                                                    u64 v1241 = At<u64>(a3, 0x20);
                                                    u64 v1242 = At<u64>(a3, 0x28);
                                                    v4f t1769 = vcombine_f32(vpadd_f32(vget_low_f32(t1766), vget_low_f32(t1766)), vdup_n_f32(0));
                                                    f32 t1770 = t1739 + vgetq_lane_f32(t1769, 0);
                                                    v4f t1771 = vmulq_f32(t1748, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1241), vcreate_u64(v1242))));
                                                    v4f t1772 = vmulq_f32(t1750, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1241), vcreate_u64(v1242))));
                                                    v4f t1773 = vcombine_f32(vpadd_f32(vget_low_f32(t1768), vget_low_f32(t1768)), vdup_n_f32(0));
                                                    v4f t1774 = vminq_f32(t1771, t1772);
                                                    f32 t1775 = t1739 + vgetq_lane_f32(t1773, 0);
                                                    v4f t1776 = vmaxq_f32(t1771, t1772);
                                                    v4f t1777 = vextq_f32(t1774, t1774, 2);
                                                    v4f t1778 = vcombine_f32(vget_low_f32(vaddq_f32(t1777, t1774)), vdup_n_f32(0));
                                                    v4f t1779 = vextq_f32(t1776, t1776, 2);
                                                    v4f t1780 = vcombine_f32(vget_low_f32(vaddq_f32(t1779, t1776)), vdup_n_f32(0));
                                                    f32 t1781 = t1740 + vgetq_lane_f32(t1761, 0);
                                                    f32 t1782 = t1740 + vgetq_lane_f32(t1762, 0);
                                                    v4f t1783 = vcombine_f32(vpadd_f32(vget_low_f32(t1778), vget_low_f32(t1778)), vdup_n_f32(0));
                                                    v4f t1784 = vcombine_f32(vpadd_f32(vget_low_f32(t1780), vget_low_f32(t1780)), vdup_n_f32(0));
                                                    v4f t1785 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1770, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1781, vdupq_n_f32(0), 0), 1);
                                                    v4f t1786 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1775, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1782, vdupq_n_f32(0), 0), 1);
                                                    f32 t1787 = t1741 + vgetq_lane_f32(t1783, 0);
                                                    f32 t1788 = t1741 + vgetq_lane_f32(t1784, 0);
                                                    m2167 = t1786;
                                                    m2166 = t1785;
                                                    m2159 = vsetq_lane_f32(t1788, vdupq_n_f32(0), 0);
                                                    m2165 = vsetq_lane_f32(t1787, vdupq_n_f32(0), 0);
                                                    goto tail43;
                                                }
                                                tail42:;
                                                {
                                                    f32 t1789 = t1740 - t1736;
                                                    f32 t1790 = t1739 - t1738;
                                                    f32 t1791 = t1736 + t1740;
                                                    f32 t1792 = t1738 + t1739;
                                                    u64 v1243 = At<u64>(frame, 0x20);
                                                    u64 v1244 = At<u64>(frame, 0x28);
                                                    f32 t1793 = t1741 - t1737;
                                                    f32 t1794 = t1737 + t1741;
                                                    v4f t1795 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1792, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1791, vdupq_n_f32(0), 0), 1);
                                                    v4f t1796 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1790, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1789, vdupq_n_f32(0), 0), 1);
                                                    v4f t1797 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1794, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1243), vcreate_u64(v1244))), 0);
                                                    v4f t1798 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1793, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1243), vcreate_u64(v1244))), 0);
                                                    v4f t1799 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1797), 0), vreinterpretq_u64_f32(t1795), 1));
                                                    v4f t1800 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1798), 0), vreinterpretq_u64_f32(t1796), 1));
                                                    u64 v1245 = At<u64>(a3, 0x0);
                                                    u64 v1246 = At<u64>(a3, 0x8);
                                                    u64 v1247 = At<u64>(a3, 0x10);
                                                    u64 v1248 = At<u64>(a3, 0x18);
                                                    v4f t1801 = vmulq_f32(t1800, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1245), vcreate_u64(v1246))));
                                                    v4f t1802 = vmulq_f32(t1799, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1245), vcreate_u64(v1246))));
                                                    v4f t1803 = vmulq_f32(t1800, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1247), vcreate_u64(v1248))));
                                                    v4f t1804 = vmulq_f32(t1799, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1247), vcreate_u64(v1248))));
                                                    v4f t1805 = vminq_f32(t1801, t1802);
                                                    v4f t1806 = vmaxq_f32(t1801, t1802);
                                                    v4f t1807 = vextq_f32(t1806, t1806, 2);
                                                    v4f t1808 = vminq_f32(t1803, t1804);
                                                    v4f t1809 = vcombine_f32(vget_low_f32(vaddq_f32(t1807, t1806)), vdup_n_f32(0));
                                                    v4f t1810 = vmaxq_f32(t1803, t1804);
                                                    v4f t1811 = vextq_f32(t1805, t1805, 2);
                                                    v4f t1812 = vcombine_f32(vget_low_f32(vaddq_f32(t1811, t1805)), vdup_n_f32(0));
                                                    v4f t1813 = vcombine_f32(vpadd_f32(vget_low_f32(t1812), vget_low_f32(t1812)), vdup_n_f32(0));
                                                    v4f t1814 = vextq_f32(t1808, t1808, 2);
                                                    v4f t1815 = vcombine_f32(vpadd_f32(vget_low_f32(t1809), vget_low_f32(t1809)), vdup_n_f32(0));
                                                    v4f t1816 = vcombine_f32(vget_low_f32(vaddq_f32(t1814, t1808)), vdup_n_f32(0));
                                                    u64 v1249 = At<u64>(a3, 0x20);
                                                    u64 v1250 = At<u64>(a3, 0x28);
                                                    v4f t1817 = vmulq_f32(t1800, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1249), vcreate_u64(v1250))));
                                                    v4f t1818 = vcombine_f32(vpadd_f32(vget_low_f32(t1816), vget_low_f32(t1816)), vdup_n_f32(0));
                                                    v4f t1819 = vmulq_f32(t1799, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1249), vcreate_u64(v1250))));
                                                    v4f t1820 = vextq_f32(t1810, t1810, 2);
                                                    v4f t1821 = vcombine_f32(vget_low_f32(vaddq_f32(t1820, t1810)), vdup_n_f32(0));
                                                    v4f t1822 = vminq_f32(t1817, t1819);
                                                    v4f t1823 = vmaxq_f32(t1817, t1819);
                                                    v4f t1824 = vcombine_f32(vzip1_f32(vget_low_f32(t1813), vget_low_f32(t1818)), vdup_n_f32(0));
                                                    v4f t1825 = vcombine_f32(vpadd_f32(vget_low_f32(t1821), vget_low_f32(t1821)), vdup_n_f32(0));
                                                    v4f t1826 = vextq_f32(t1822, t1822, 2);
                                                    v4f t1827 = vcombine_f32(vget_low_f32(vaddq_f32(t1826, t1822)), vdup_n_f32(0));
                                                    v4f t1828 = vcombine_f32(vzip1_f32(vget_low_f32(t1815), vget_low_f32(t1825)), vdup_n_f32(0));
                                                    v4f t1829 = vcombine_f32(vpadd_f32(vget_low_f32(t1827), vget_low_f32(t1827)), vdup_n_f32(0));
                                                    v4f t1830 = vextq_f32(t1823, t1823, 2);
                                                    v4f t1831 = vcombine_f32(vget_low_f32(vaddq_f32(t1830, t1823)), vdup_n_f32(0));
                                                    v4f t1832 = vcombine_f32(vpadd_f32(vget_low_f32(t1831), vget_low_f32(t1831)), vdup_n_f32(0));
                                                    m2167 = t1828;
                                                    m2166 = t1824;
                                                    m2159 = t1832;
                                                    m2165 = t1829;
                                                }
                                                tail43:;
                                                f32 t1833 = vgetq_lane_f32(m2167, 1);
                                                v4f t1834 = vcombine_f32(vget_low_f32(vsubq_f32(m2167, m2166)), vdup_n_f32(0));
                                                f32 t1835 = vgetq_lane_f32(m2166, 1);
                                                v4f t1836 = vcombine_f32(vget_low_f32(vaddq_f32(m2166, m2167)), vdup_n_f32(0));
                                                f32 v1251 = At<f32>(frame, 0xC4);
                                                f32 v1252 = At<f32>(frame, 0xC8);
                                                f32 t1837 = vgetq_lane_f32(m2159, 0) - vgetq_lane_f32(m2165, 0);
                                                f32 v1253 = At<f32>(frame, 0xD4);
                                                f32 v1254 = At<f32>(frame, 0xD8);
                                                f32 t1838 = vgetq_lane_f32(m2165, 0) + vgetq_lane_f32(m2159, 0);
                                                f64 v1255 = At<f64>(frame, 0xB8);
                                                f32 t1839 = 0.5f * vgetq_lane_f32(t1836, 0);
                                                f32 t1840 = t1838 * 0.5f;
                                                f32 t1841 = 0.5f * vgetq_lane_f32(t1834, 0);
                                                f32 t1842 = t1835 + t1833;
                                                f32 t1843 = t1833 - t1835;
                                                v4f t1844 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1252, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v1255, vdupq_n_f64(0), 0)), 1);
                                                f32 t1845 = t1839 - v1251;
                                                f32 t1846 = t1842 * 0.5f;
                                                f32 t1847 = t1843 * 0.5f;
                                                f32 t1848 = t1846 - v1253;
                                                f32 v1256 = At<f32>(frame, 0xE4);
                                                f32 v1257 = At<f32>(frame, 0xE8);
                                                f32 t1849 = t1840 - v1256;
                                                v4f t1850 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1848, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1845, vdupq_n_f32(0), 0), 1);
                                                f32 t1851 = t1837 * 0.5f;
                                                f32 t1852 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1255)));
                                                v4f t1853 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1254, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t1854 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1849, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t1855 = vcombine_f32(vmul_f32(vget_low_f32(t1850), vget_low_f32(t1844)), vdup_n_f32(0));
                                                f32 t1856 = __builtin_fabsf(v1252);
                                                f32 t1857 = t1847 * t1856;
                                                v4f t1858 = vcombine_f32(vmul_f32(vget_low_f32(t1854), vget_low_f32(t1853)), vdup_n_f32(0));
                                                v4f t1859 = vcombine_f32(vget_low_f32(vaddq_f32(t1858, t1855)), vdup_n_f32(0));
                                                f32 t1860 = __builtin_elementwise_fma(t1841, t1852, t1857);
                                                v4f t1861 = vcombine_f32(vpadd_f32(vget_low_f32(t1859), vget_low_f32(t1859)), vdup_n_f32(0));
                                                f32 t1862 = __builtin_fabsf(v1254);
                                                f32 t1863 = __builtin_elementwise_fma(t1851, t1862, t1860);
                                                f32 t1864 = __builtin_fabsf(vgetq_lane_f32(t1861, 0));
                                                f32 t1865 = t1863 + v1257;
                                                f32 t1866 = t1865 + 1.1920928955078125e-07f;
                                                if (t1864 > t1866) {
                                                    m2315 = r124;
                                                    m2317 = l11;
                                                    goto tail32;
                                                } else {
                                                    f64 v1258 = At<f64>(frame, 0xBC);
                                                    f32 v1259 = At<f32>(frame, 0xCC);
                                                    f32 v1260 = At<f32>(frame, 0xDC);
                                                    f32 t1867 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1258)));
                                                    v4f t1868 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1260, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    f32 t1869 = __builtin_fabsf(v1259);
                                                    v4f t1870 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1259, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v1258, vdupq_n_f64(0), 0)), 1);
                                                    f32 t1871 = t1847 * t1869;
                                                    f32 t1872 = __builtin_elementwise_fma(t1841, t1867, t1871);
                                                    f32 t1873 = __builtin_fabsf(v1260);
                                                    f32 t1874 = __builtin_elementwise_fma(t1851, t1873, t1872);
                                                    v4f t1875 = vcombine_f32(vmul_f32(vget_low_f32(t1854), vget_low_f32(t1868)), vdup_n_f32(0));
                                                    v4f t1876 = vcombine_f32(vmul_f32(vget_low_f32(t1850), vget_low_f32(t1870)), vdup_n_f32(0));
                                                    v4f t1877 = vcombine_f32(vget_low_f32(vaddq_f32(t1875, t1876)), vdup_n_f32(0));
                                                    f32 v1261 = At<f32>(frame, 0xEC);
                                                    f32 t1878 = t1874 + v1261;
                                                    v4f t1879 = vcombine_f32(vpadd_f32(vget_low_f32(t1877), vget_low_f32(t1877)), vdup_n_f32(0));
                                                    f32 t1880 = t1878 + 1.1920928955078125e-07f;
                                                    f32 t1881 = __builtin_fabsf(vgetq_lane_f32(t1879, 0));
                                                    if (t1881 > t1880) {
                                                        m2315 = r124;
                                                        m2317 = l11;
                                                        goto tail32;
                                                    } else {
                                                        f64 v1262 = At<f64>(frame, 0xC0);
                                                        f32 v1263 = At<f32>(frame, 0xD0);
                                                        f32 v1264 = At<f32>(frame, 0xE0);
                                                        v4f t1882 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1264, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t1883 = vcombine_f32(vmul_f32(vget_low_f32(t1854), vget_low_f32(t1882)), vdup_n_f32(0));
                                                        v4f t1884 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1263, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v1262, vdupq_n_f64(0), 0)), 1);
                                                        f32 v1265 = At<f32>(frame, 0xF0);
                                                        v4f t1885 = vcombine_f32(vmul_f32(vget_low_f32(t1850), vget_low_f32(t1884)), vdup_n_f32(0));
                                                        v4f t1886 = vcombine_f32(vget_low_f32(vaddq_f32(t1883, t1885)), vdup_n_f32(0));
                                                        f32 t1887 = __builtin_fabsf(v1263);
                                                        f32 t1888 = t1847 * t1887;
                                                        v4f t1889 = vcombine_f32(vpadd_f32(vget_low_f32(t1886), vget_low_f32(t1886)), vdup_n_f32(0));
                                                        f32 t1890 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1262)));
                                                        f32 t1891 = __builtin_elementwise_fma(t1841, t1890, t1888);
                                                        f32 t1892 = __builtin_fabsf(v1264);
                                                        f32 t1893 = __builtin_fabsf(vgetq_lane_f32(t1889, 0));
                                                        f32 t1894 = __builtin_elementwise_fma(t1851, t1892, t1891);
                                                        f32 t1895 = t1894 + v1265;
                                                        f32 t1896 = t1895 + 1.1920928955078125e-07f;
                                                        if (t1893 > t1896) {
                                                            m2315 = r124;
                                                            m2317 = l11;
                                                            goto tail32;
                                                        } else {
                                                            f32 t1897 = t1867 * v1261;
                                                            f32 t1898 = __builtin_elementwise_fma(v1257, t1852, t1897);
                                                            v4f t1899 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1258, vdupq_n_f64(0), 0))), vget_low_f32(t1879)), vdup_n_f32(0));
                                                            f32 t1900 = __builtin_elementwise_fma(v1265, t1890, t1898);
                                                            f32 t1901 = __builtin_elementwise_fma(vgetq_lane_f32(t1861, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1255)), vgetq_lane_f32(t1899, 0));
                                                            f32 t1902 = __builtin_elementwise_fma(vgetq_lane_f32(t1889, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1262)), t1901);
                                                            f32 t1903 = t1841 + t1900;
                                                            f32 t1904 = t1903 + 1.1920928955078125e-07f;
                                                            f32 t1905 = __builtin_fabsf(t1902);
                                                            f32 t1906 = t1869 * v1261;
                                                            f32 t1907 = __builtin_elementwise_fma(v1257, t1856, t1906);
                                                            f32 t1908 = v1259 * vgetq_lane_f32(t1879, 0);
                                                            f32 t1909 = __builtin_elementwise_fma(vgetq_lane_f32(t1861, 0), v1252, t1908);
                                                            f32 t1910 = __builtin_elementwise_fma(v1265, t1887, t1907);
                                                            f32 t1911 = __builtin_elementwise_fma(vgetq_lane_f32(t1889, 0), v1263, t1909);
                                                            f32 t1912 = t1847 + t1910;
                                                            f32 t1913 = __builtin_fabsf(t1911);
                                                            f32 t1914 = t1912 + 1.1920928955078125e-07f;
                                                            f32 t1915 = t1873 * v1261;
                                                            f32 t1916 = __builtin_elementwise_fma(v1257, t1862, t1915);
                                                            f32 t1917 = v1260 * vgetq_lane_f32(t1879, 0);
                                                            f32 t1918 = __builtin_elementwise_fma(vgetq_lane_f32(t1861, 0), v1254, t1917);
                                                            f32 t1919 = __builtin_elementwise_fma(v1265, t1892, t1916);
                                                            f32 t1920 = __builtin_elementwise_fma(vgetq_lane_f32(t1889, 0), v1264, t1918);
                                                            f32 t1921 = t1851 + t1919;
                                                            f32 t1922 = __builtin_fabsf(t1920);
                                                            f32 t1923 = t1921 + 1.1920928955078125e-07f;
                                                            if (((!(t1905 > t1904)) ? !(t1913 > t1914) : 0) ? t1922 > t1923 : 1) {
                                                                m2315 = r124;
                                                                m2317 = l11;
                                                                goto tail32;
                                                            } else {
                                                                f32 t1924 = t1867 * v1265;
                                                                f32 t1925 = __builtin_elementwise_fma(v1261, t1890, t1924);
                                                                f32 t1926 = t1851 * t1856;
                                                                f32 t1927 = __builtin_elementwise_fma(t1847, t1862, t1926);
                                                                f32 t1928 = -(vgetq_lane_f32(t1879, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1262)));
                                                                f32 t1929 = __builtin_elementwise_fma(vgetq_lane_f32(t1889, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1258)), t1928);
                                                                f32 t1930 = t1927 + t1925;
                                                                f32 t1931 = __builtin_fabsf(t1929);
                                                                f32 t1932 = t1930 + 1.1920928955078125e-07f;
                                                                if (t1931 > t1932) {
                                                                    m2315 = r124;
                                                                    m2317 = l11;
                                                                    goto tail32;
                                                                } else {
                                                                    f32 t1933 = t1869 * v1265;
                                                                    f32 t1934 = __builtin_elementwise_fma(v1261, t1887, t1933);
                                                                    f32 t1935 = t1851 * t1852;
                                                                    f32 t1936 = __builtin_elementwise_fma(t1841, t1862, t1935);
                                                                    f32 t1937 = -(vgetq_lane_f32(t1879, 0));
                                                                    f32 t1938 = v1263 * t1937;
                                                                    f32 t1939 = __builtin_elementwise_fma(vgetq_lane_f32(t1889, 0), v1259, t1938);
                                                                    f32 t1940 = t1936 + t1934;
                                                                    f32 t1941 = __builtin_fabsf(t1939);
                                                                    f32 t1942 = t1940 + 1.1920928955078125e-07f;
                                                                    if (t1941 > t1942) {
                                                                        m2315 = r124;
                                                                        m2317 = l11;
                                                                        goto tail32;
                                                                    } else {
                                                                        f32 t1943 = t1873 * v1265;
                                                                        f32 t1944 = __builtin_elementwise_fma(v1261, t1892, t1943);
                                                                        f32 t1945 = t1847 * t1852;
                                                                        f32 t1946 = __builtin_elementwise_fma(t1841, t1856, t1945);
                                                                        f32 t1947 = v1264 * t1937;
                                                                        f32 t1948 = __builtin_elementwise_fma(vgetq_lane_f32(t1889, 0), v1260, t1947);
                                                                        f32 t1949 = t1946 + t1944;
                                                                        f32 t1950 = __builtin_fabsf(t1948);
                                                                        f32 t1951 = t1949 + 1.1920928955078125e-07f;
                                                                        if (t1950 > t1951) {
                                                                            m2315 = r124;
                                                                            m2317 = l11;
                                                                            goto tail32;
                                                                        } else {
                                                                            f32 t1952 = t1852 * v1265;
                                                                            f32 t1953 = __builtin_elementwise_fma(v1257, t1890, t1952);
                                                                            f32 t1954 = t1851 * t1869;
                                                                            f32 t1955 = __builtin_elementwise_fma(t1847, t1873, t1954);
                                                                            f32 t1956 = -(vgetq_lane_f32(t1889, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1255)));
                                                                            f32 t1957 = __builtin_elementwise_fma(vgetq_lane_f32(t1861, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1262)), t1956);
                                                                            f32 t1958 = t1955 + t1953;
                                                                            f32 t1959 = __builtin_fabsf(t1957);
                                                                            f32 t1960 = t1958 + 1.1920928955078125e-07f;
                                                                            if (t1959 > t1960) {
                                                                                m2315 = r124;
                                                                                m2317 = l11;
                                                                                goto tail32;
                                                                            } else {
                                                                                f32 t1961 = -(vgetq_lane_f32(t1889, 0));
                                                                                f32 t1962 = t1856 * v1265;
                                                                                f32 t1963 = __builtin_elementwise_fma(v1257, t1887, t1962);
                                                                                f32 t1964 = t1851 * t1867;
                                                                                f32 t1965 = __builtin_elementwise_fma(t1841, t1873, t1964);
                                                                                f32 t1966 = v1252 * t1961;
                                                                                f32 t1967 = __builtin_elementwise_fma(vgetq_lane_f32(t1861, 0), v1263, t1966);
                                                                                f32 t1968 = t1965 + t1963;
                                                                                f32 t1969 = __builtin_fabsf(t1967);
                                                                                f32 t1970 = t1968 + 1.1920928955078125e-07f;
                                                                                if (t1969 > t1970) {
                                                                                    m2315 = r124;
                                                                                    m2317 = l11;
                                                                                    goto tail32;
                                                                                } else {
                                                                                    f32 t1971 = t1862 * v1265;
                                                                                    f32 t1972 = __builtin_elementwise_fma(v1257, t1892, t1971);
                                                                                    f32 t1973 = t1847 * t1867;
                                                                                    f32 t1974 = __builtin_elementwise_fma(t1841, t1869, t1973);
                                                                                    f32 t1975 = v1254 * t1961;
                                                                                    f32 t1976 = __builtin_elementwise_fma(vgetq_lane_f32(t1861, 0), v1264, t1975);
                                                                                    f32 t1977 = t1974 + t1972;
                                                                                    f32 t1978 = __builtin_fabsf(t1976);
                                                                                    f32 t1979 = t1977 + 1.1920928955078125e-07f;
                                                                                    if (t1978 > t1979) {
                                                                                        m2315 = r124;
                                                                                        m2317 = l11;
                                                                                        goto tail32;
                                                                                    } else {
                                                                                        f32 t1980 = t1852 * v1261;
                                                                                        f32 t1981 = __builtin_elementwise_fma(v1257, t1867, t1980);
                                                                                        f32 t1982 = t1851 * t1887;
                                                                                        f32 t1983 = __builtin_elementwise_fma(t1847, t1892, t1982);
                                                                                        f32 t1984 = -(vgetq_lane_f32(t1861, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1258)));
                                                                                        f32 t1985 = __builtin_elementwise_fma(vgetq_lane_f32(t1879, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1255)), t1984);
                                                                                        f32 t1986 = t1983 + t1981;
                                                                                        f32 t1987 = __builtin_fabsf(t1985);
                                                                                        f32 t1988 = t1986 + 1.1920928955078125e-07f;
                                                                                        if (t1987 > t1988) {
                                                                                            m2315 = r124;
                                                                                            m2317 = l11;
                                                                                            goto tail32;
                                                                                        } else {
                                                                                            f32 t1989 = -(vgetq_lane_f32(t1861, 0));
                                                                                            f32 t1990 = t1856 * v1261;
                                                                                            f32 t1991 = __builtin_elementwise_fma(v1257, t1869, t1990);
                                                                                            f32 t1992 = t1851 * t1890;
                                                                                            f32 t1993 = __builtin_elementwise_fma(t1841, t1892, t1992);
                                                                                            f32 t1994 = v1259 * t1989;
                                                                                            f32 t1995 = __builtin_elementwise_fma(vgetq_lane_f32(t1879, 0), v1252, t1994);
                                                                                            f32 t1996 = t1993 + t1991;
                                                                                            f32 t1997 = __builtin_fabsf(t1995);
                                                                                            f32 t1998 = t1996 + 1.1920928955078125e-07f;
                                                                                            if (t1997 > t1998) {
                                                                                                m2315 = r124;
                                                                                                m2317 = l11;
                                                                                                goto tail32;
                                                                                            } else {
                                                                                                f32 t1999 = t1862 * v1261;
                                                                                                f32 t2000 = __builtin_elementwise_fma(v1257, t1873, t1999);
                                                                                                f32 t2001 = t1847 * t1890;
                                                                                                f32 t2002 = __builtin_elementwise_fma(t1841, t1887, t2001);
                                                                                                f32 t2003 = v1260 * t1989;
                                                                                                f32 t2004 = __builtin_elementwise_fma(vgetq_lane_f32(t1879, 0), v1254, t2003);
                                                                                                f32 t2005 = t2002 + t2000;
                                                                                                f32 t2006 = __builtin_fabsf(t2004);
                                                                                                f32 t2007 = t2005 + 1.1920928955078125e-07f;
                                                                                                if (t2006 > t2007) {
                                                                                                    m2315 = r124;
                                                                                                    m2317 = l11;
                                                                                                    goto tail32;
                                                                                                } else {
                                                                                                    u64 v1266 = At<u64>(frame, 0x8);
                                                                                                    u64 v1267 = At<u64>(frame, 0x10);
                                                                                                    u64 v1268 = At<u64>((void*)l5, 0x0);
                                                                                                    u64 v1269 = At<u64>((void*)v1266, 0x0);
                                                                                                    f32 m2220;
                                                                                                    f32 m2221;
                                                                                                    f32 m2222;
                                                                                                    f32 m2223;
                                                                                                    if (v1269 == v1268) {
                                                                                                        m2220 = t1989;
                                                                                                        m2221 = v1257;
                                                                                                        m2222 = t2003;
                                                                                                        m2223 = v1260;
                                                                                                    } else {
                                                                                                        u64 v1270 = At<u64>((void*)v1266, 0x8);
                                                                                                        u32 m2170;
                                                                                                        u32 t2009 = __atomic_sub_fetch((u32*)((u8*)v1270 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                                        m2170 = t2009;
                                                                                                        f32 m2190;
                                                                                                        f32 m2191;
                                                                                                        f32 m2192;
                                                                                                        f32 m2193;
                                                                                                        if ((s32)m2170 <= (s32)0x0u) {
                                                                                                            u64 v1271 = At<u64>((void*)v1266, 0x8);  // cold
                                                                                                            u64 v1272 = At<u64>((void*)v1271, 0x0);  // cold
                                                                                                            u64 v1273 = At<u64>((void*)v1272, 0x8);  // cold
                                                                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1273)(v1271, t2006, t2007, t2002, t1847, t1989, v1257, t2003, v1260);  // cold
                                                                                                            m2190 = 0.0f;  // cold
                                                                                                            m2191 = 0.0f;  // cold
                                                                                                            m2192 = 0.0f;  // cold
                                                                                                            m2193 = 0.0f;  // cold
                                                                                                        } else {
                                                                                                            m2190 = t1989;
                                                                                                            m2191 = v1257;
                                                                                                            m2192 = t2003;
                                                                                                            m2193 = v1260;
                                                                                                        }
                                                                                                        u64 v1274 = At<u64>((void*)l5, 0x0);
                                                                                                        At<u64>((void*)v1266, 0x0) = v1274;
                                                                                                        u64 v1275 = At<u64>((void*)l5, 0x8);
                                                                                                        At<u64>((void*)v1266, 0x8) = v1275;
                                                                                                        __atomic_add_fetch((u32*)((u8*)v1275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                                        m2220 = m2190;
                                                                                                        m2221 = m2191;
                                                                                                        m2222 = m2192;
                                                                                                        m2223 = m2193;
                                                                                                    }
                                                                                                    u64 v1276 = At<u64>((void*)v1267, 0x0);
                                                                                                    u64 v1277 = At<u64>((void*)l12, 0x0);
                                                                                                    if (!(v1276 == v1277)) {
                                                                                                        u64 v1278 = At<u64>((void*)v1267, 0x8);
                                                                                                        u32 m2230;
                                                                                                        u32 t2017 = __atomic_sub_fetch((u32*)((u8*)v1278 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                                        m2230 = t2017;
                                                                                                        if ((s32)m2230 <= (s32)0x0u) {
                                                                                                            u64 v1279 = At<u64>((void*)v1267, 0x8);  // cold
                                                                                                            u64 v1280 = At<u64>((void*)v1279, 0x0);  // cold
                                                                                                            u64 v1281 = At<u64>((void*)v1280, 0x8);  // cold
                                                                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1281)(v1279, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2220, m2221, m2222, m2223);  // cold
                                                                                                        }
                                                                                                        u64 v1282 = At<u64>((void*)l12, 0x0);
                                                                                                        At<u64>((void*)v1267, 0x0) = v1282;
                                                                                                        u64 v1283 = At<u64>((void*)l12, 0x8);
                                                                                                        At<u64>((void*)v1267, 0x8) = v1283;
                                                                                                        __atomic_add_fetch((u32*)((u8*)v1283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                                    }
                                                                                                    m3073 = 0x1;
                                                                                                    goto brk0;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail32:;
                                    {
                                        m2990 = 0.5f;
                                        m3011 = m2315;
                                        m3013 = m2317;
                                        m3015 = l14;
                                        goto tail2;
                                    }
                                }
                            } else {
                                if ((u32)r0 != (u32)l11) {
                                    m2990 = l9;
                                    m3011 = r0;
                                    m3013 = l11;
                                    m3015 = l14;
                                    goto tail2;
                                } else {
                                    f32 v1284 = At<f32>((void*)v2, 0x20);
                                    f32 v1285 = At<f32>((void*)v2, 0x24);
                                    f32 t2024 = v1285 * l9;
                                    f32 v1286 = At<f32>((void*)v2, 0x28);
                                    f32 v1287 = At<f32>((void*)v2, 0x2C);
                                    f32 t2025 = v1287 * l9;
                                    f32 v1288 = At<f32>(a1, 0x30);
                                    f32 v1289 = At<f32>(a1, 0x34);
                                    u64 v1290 = At<u64>((void*)v2, 0x8);
                                    f32 v1291 = At<f32>(a1, 0x38);
                                    f32 v1292 = At<f32>(a1, 0x3C);
                                    f32 t2026 = v1286 * l9;
                                    f32 t2027 = t2024 * v1288;
                                    f32 t2028 = t2025 * v1291;
                                    f32 t2029 = t2026 * v1289;
                                    f32 t2030 = t2027 + v1292;
                                    f32 v1293 = At<f32>(a1, 0x40);
                                    f32 v1294 = At<f32>(a1, 0x44);
                                    f32 t2031 = t2028 + v1294;
                                    f32 t2032 = t2029 + v1293;
                                    f32 v1295 = At<f32>((void*)v2, 0x18);
                                    f32 v1296 = At<f32>((void*)v2, 0x1C);
                                    f32 t2033 = v1289 * v1296;
                                    f32 t2034 = v1288 * v1295;
                                    f32 t2035 = v1291 * v1284;
                                    v4f m2322;
                                    v4f m2323;
                                    v4f m2326;
                                    v4f m2327;
                                    v4f m2328;
                                    v4f m2329;
                                    v4f m2330;
                                    v4f m2331;
                                    if (v1290 == 0) {
                                        goto tail46;
                                    }
                                    {
                                        u32 v1297 = (u32)At<u8>((void*)v1290, 0x20);
                                        if (!(v1297 == 0)) {
                                            goto tail46;
                                        }
                                        u64 v1298 = At<u64>(frame, 0x20);
                                        u64 v1299 = At<u64>(frame, 0x28);
                                        f32 t2036 = -(t2030);
                                        f32 t2037 = -(t2032);
                                        v4f t2038 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2032, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2030, vdupq_n_f32(0), 0), 1);
                                        v4f t2039 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2037, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2036, vdupq_n_f32(0), 0), 1);
                                        u64 v1300 = At<u64>(a1, 0x20);
                                        u64 v1301 = At<u64>(a1, 0x28);
                                        v4f t2040 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2031, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1298), vcreate_u64(v1299))), 0);
                                        f32 t2041 = -(t2031);
                                        v4f t2042 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2041, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1298), vcreate_u64(v1299))), 0);
                                        v4f t2043 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t2040), 0), vreinterpretq_u64_f32(t2038), 1));
                                        u64 v1302 = At<u64>(a1, 0x0);
                                        u64 v1303 = At<u64>(a1, 0x8);
                                        u64 v1304 = At<u64>(a1, 0x10);
                                        u64 v1305 = At<u64>(a1, 0x18);
                                        v4f t2044 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t2042), 0), vreinterpretq_u64_f32(t2039), 1));
                                        v4f t2045 = vmulq_f32(t2043, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1302), vcreate_u64(v1303))));
                                        v4f t2046 = vmulq_f32(t2043, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1304), vcreate_u64(v1305))));
                                        v4f t2047 = vmulq_f32(t2043, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1300), vcreate_u64(v1301))));
                                        v4f t2048 = vmulq_f32(t2044, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1302), vcreate_u64(v1303))));
                                        v4f t2049 = vmulq_f32(t2044, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1304), vcreate_u64(v1305))));
                                        v4f t2050 = vmulq_f32(t2044, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1300), vcreate_u64(v1301))));
                                        v4f t2051 = vminq_f32(t2048, t2045);
                                        v4f t2052 = vmaxq_f32(t2048, t2045);
                                        v4f t2053 = vminq_f32(t2049, t2046);
                                        v4f t2054 = vmaxq_f32(t2049, t2046);
                                        v4f t2055 = vminq_f32(t2050, t2047);
                                        v4f t2056 = vmaxq_f32(t2050, t2047);
                                        v4f t2057 = vextq_f32(t2051, t2051, 2);
                                        v4f t2058 = vcombine_f32(vget_low_f32(vaddq_f32(t2057, t2051)), vdup_n_f32(0));
                                        v4f t2059 = vextq_f32(t2052, t2052, 2);
                                        v4f t2060 = vcombine_f32(vget_low_f32(vaddq_f32(t2059, t2052)), vdup_n_f32(0));
                                        v4f t2061 = vextq_f32(t2053, t2053, 2);
                                        v4f t2062 = vcombine_f32(vpadd_f32(vget_low_f32(t2058), vget_low_f32(t2058)), vdup_n_f32(0));
                                        v4f t2063 = vcombine_f32(vget_low_f32(vaddq_f32(t2061, t2053)), vdup_n_f32(0));
                                        v4f t2064 = vextq_f32(t2054, t2054, 2);
                                        v4f t2065 = vcombine_f32(vpadd_f32(vget_low_f32(t2060), vget_low_f32(t2060)), vdup_n_f32(0));
                                        v4f t2066 = vcombine_f32(vget_low_f32(vaddq_f32(t2064, t2054)), vdup_n_f32(0));
                                        v4f t2067 = vextq_f32(t2055, t2055, 2);
                                        f32 t2068 = t2034 + vgetq_lane_f32(t2062, 0);
                                        v4f t2069 = vcombine_f32(vpadd_f32(vget_low_f32(t2063), vget_low_f32(t2063)), vdup_n_f32(0));
                                        v4f t2070 = vcombine_f32(vget_low_f32(vaddq_f32(t2067, t2055)), vdup_n_f32(0));
                                        v4f t2071 = vextq_f32(t2056, t2056, 2);
                                        f32 t2072 = t2034 + vgetq_lane_f32(t2065, 0);
                                        v4f t2073 = vcombine_f32(vpadd_f32(vget_low_f32(t2066), vget_low_f32(t2066)), vdup_n_f32(0));
                                        v4f t2074 = vcombine_f32(vget_low_f32(vaddq_f32(t2071, t2056)), vdup_n_f32(0));
                                        f32 t2075 = t2033 + vgetq_lane_f32(t2069, 0);
                                        v4f t2076 = vcombine_f32(vpadd_f32(vget_low_f32(t2070), vget_low_f32(t2070)), vdup_n_f32(0));
                                        f32 t2077 = t2033 + vgetq_lane_f32(t2073, 0);
                                        v4f t2078 = vcombine_f32(vpadd_f32(vget_low_f32(t2074), vget_low_f32(t2074)), vdup_n_f32(0));
                                        At<f32>(frame, 0x90) = t2068;
                                        At<f32>(frame, 0x94) = t2075;
                                        f32 t2079 = t2035 + vgetq_lane_f32(t2076, 0);
                                        At<f32>(frame, 0xA0) = t2077;
                                        f32 t2080 = t2035 + vgetq_lane_f32(t2078, 0);
                                        At<f32>(frame, 0x98) = t2079;
                                        At<f32>(frame, 0x9C) = t2072;
                                        m2322 = vsetq_lane_f32(t2080, vdupq_n_f32(0), 0);
                                        m2323 = vsetq_lane_f32(t2077, vdupq_n_f32(0), 0);
                                        m2326 = vsetq_lane_f32(t2072, vdupq_n_f32(0), 0);
                                        m2327 = t2078;
                                        m2328 = vsetq_lane_f32(t2068, vdupq_n_f32(0), 0);
                                        m2329 = t2065;
                                        m2330 = t2073;
                                        m2331 = vsetq_lane_f32(t2075, vdupq_n_f32(0), 0);
                                        goto tail47;
                                    }
                                    tail46:;
                                    {
                                        f32 t2081 = t2034 - t2030;
                                        f32 t2082 = t2033 - t2032;
                                        f32 t2083 = t2030 + t2034;
                                        f32 t2084 = t2032 + t2033;
                                        u64 v1306 = At<u64>(frame, 0x20);
                                        u64 v1307 = At<u64>(frame, 0x28);
                                        u64 v1308 = At<u64>(a1, 0x20);
                                        u64 v1309 = At<u64>(a1, 0x28);
                                        f32 t2085 = t2035 - t2031;
                                        f32 t2086 = t2031 + t2035;
                                        v4f t2087 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2084, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2083, vdupq_n_f32(0), 0), 1);
                                        v4f t2088 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2082, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2081, vdupq_n_f32(0), 0), 1);
                                        v4f t2089 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2086, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1306), vcreate_u64(v1307))), 0);
                                        v4f t2090 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2085, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1306), vcreate_u64(v1307))), 0);
                                        v4f t2091 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t2089), 0), vreinterpretq_u64_f32(t2087), 1));
                                        v4f t2092 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t2090), 0), vreinterpretq_u64_f32(t2088), 1));
                                        u64 v1310 = At<u64>(a1, 0x0);
                                        u64 v1311 = At<u64>(a1, 0x8);
                                        u64 v1312 = At<u64>(a1, 0x10);
                                        u64 v1313 = At<u64>(a1, 0x18);
                                        v4f t2093 = vmulq_f32(t2092, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1310), vcreate_u64(v1311))));
                                        v4f t2094 = vmulq_f32(t2091, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1310), vcreate_u64(v1311))));
                                        v4f t2095 = vmulq_f32(t2092, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1312), vcreate_u64(v1313))));
                                        v4f t2096 = vmulq_f32(t2091, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1312), vcreate_u64(v1313))));
                                        v4f t2097 = vmulq_f32(t2092, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1308), vcreate_u64(v1309))));
                                        v4f t2098 = vmulq_f32(t2091, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1308), vcreate_u64(v1309))));
                                        v4f t2099 = vminq_f32(t2093, t2094);
                                        v4f t2100 = vmaxq_f32(t2093, t2094);
                                        v4f t2101 = vextq_f32(t2100, t2100, 2);
                                        v4f t2102 = vminq_f32(t2095, t2096);
                                        v4f t2103 = vextq_f32(t2102, t2102, 2);
                                        v4f t2104 = vmaxq_f32(t2095, t2096);
                                        v4f t2105 = vcombine_f32(vget_low_f32(vaddq_f32(t2101, t2100)), vdup_n_f32(0));
                                        v4f t2106 = vminq_f32(t2097, t2098);
                                        v4f t2107 = vextq_f32(t2106, t2106, 2);
                                        v4f t2108 = vmaxq_f32(t2097, t2098);
                                        v4f t2109 = vextq_f32(t2099, t2099, 2);
                                        v4f t2110 = vcombine_f32(vget_low_f32(vaddq_f32(t2109, t2099)), vdup_n_f32(0));
                                        v4f t2111 = vextq_f32(t2104, t2104, 2);
                                        v4f t2112 = vcombine_f32(vget_low_f32(vaddq_f32(t2103, t2102)), vdup_n_f32(0));
                                        v4f t2113 = vcombine_f32(vget_low_f32(vaddq_f32(t2111, t2104)), vdup_n_f32(0));
                                        v4f t2114 = vextq_f32(t2108, t2108, 2);
                                        v4f t2115 = vcombine_f32(vget_low_f32(vaddq_f32(t2107, t2106)), vdup_n_f32(0));
                                        v4f t2116 = vcombine_f32(vpadd_f32(vget_low_f32(t2110), vget_low_f32(t2110)), vdup_n_f32(0));
                                        v4f t2117 = vcombine_f32(vpadd_f32(vget_low_f32(t2112), vget_low_f32(t2112)), vdup_n_f32(0));
                                        v4f t2118 = vcombine_f32(vget_low_f32(vaddq_f32(t2114, t2108)), vdup_n_f32(0));
                                        v4f t2119 = vcombine_f32(vpadd_f32(vget_low_f32(t2105), vget_low_f32(t2105)), vdup_n_f32(0));
                                        v4f t2120 = vcombine_f32(vpadd_f32(vget_low_f32(t2113), vget_low_f32(t2113)), vdup_n_f32(0));
                                        v4f t2121 = vcombine_f32(vpadd_f32(vget_low_f32(t2115), vget_low_f32(t2115)), vdup_n_f32(0));
                                        v4f t2122 = vcombine_f32(vpadd_f32(vget_low_f32(t2118), vget_low_f32(t2118)), vdup_n_f32(0));
                                        v4f t2123 = vcombine_f32(vzip1_f32(vget_low_f32(t2116), vget_low_f32(t2117)), vdup_n_f32(0));
                                        v4f t2124 = vcombine_f32(vzip1_f32(vget_low_f32(t2119), vget_low_f32(t2120)), vdup_n_f32(0));
                                        At<f32>(frame, 0x98) = vgetq_lane_f32(t2121, 0);
                                        At<f64>(frame, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t2123), 0);
                                        At<f64>(frame, 0x9C) = vgetq_lane_f64(vreinterpretq_f64_f32(t2124), 0);
                                        m2322 = t2122;
                                        m2323 = t2124;
                                        m2326 = t2123;
                                        m2327 = t2117;
                                        m2328 = t2116;
                                        m2329 = t2121;
                                        m2330 = t2119;
                                        m2331 = t2107;
                                    }
                                    tail47:;
                                    At<f32>(frame, 0xA4) = vgetq_lane_f32(m2322, 0);
                                    u64 v1314 = At<u64>((void*)v5, 0x0);
                                    u64 v1315 = At<u64>((void*)v1314, 0x10);
                                    u64 r156 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1315)(v5, vgetq_lane_f32(m2322, 0), vgetq_lane_f32(m2323, 0), vgetq_lane_f32(m2326, 0), vgetq_lane_f32(m2327, 0), vgetq_lane_f32(m2328, 0), vgetq_lane_f32(m2329, 0), vgetq_lane_f32(m2330, 0), vgetq_lane_f32(m2331, 0));
                                    if ((u32)r156 != 0xCEF3FCF1u) {
                                        if ((s32)(u32)r156 <= (s32)0x6C7E0ADu) {
                                            if ((u32)r156 != (u32)l11) {
                                                if ((u32)r156 != 0xF80976BDu) {  // cold
                                                    m2990 = l9;  // cold
                                                    m3011 = r156;  // cold
                                                    m3013 = l11;  // cold
                                                    m3015 = l14;  // cold
                                                    goto tail2;  // cold
                                                } else {
                                                    Floats3f r157 = Fn_PointRef03CD70_WorldPos(v5, a3);  // cold
                                                    At<f32>(frame, 0x100) = r157.f0;  // cold
                                                    At<f32>(frame, 0x104) = r157.f1;  // cold
                                                    At<f32>(frame, 0x108) = r157.f2;  // cold
                                                    u64 r158 = Fn_AabbContains((frame + 0x90), (frame + 0x100));  // cold
                                                    if ((((u32)r158 >> 0) & 1) == 0) {  // cold
                                                        m2990 = l9;  // cold
                                                        m3011 = r158;  // cold
                                                        m3013 = l11;  // cold
                                                        m3015 = l14;  // cold
                                                        goto tail2;  // cold
                                                    } else {
                                                        u64 v1316 = At<u64>(frame, 0x8);  // cold
                                                        u64 v1317 = At<u64>(frame, 0x10);  // cold
                                                        u64 v1318 = At<u64>((void*)l5, 0x0);  // cold
                                                        u64 v1319 = At<u64>((void*)v1316, 0x0);  // cold
                                                        if (!(v1319 == v1318)) {  // cold
                                                            u64 v1320 = At<u64>((void*)v1316, 0x8);  // cold
                                                            u32 m2334;  // cold
                                                            u32 t2126 = __atomic_sub_fetch((u32*)((u8*)v1320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                            m2334 = t2126;  // cold
                                                            if ((s32)m2334 <= (s32)0x0u) {  // cold
                                                                u64 v1321 = At<u64>((void*)v1316, 0x8);  // cold
                                                                u64 v1322 = At<u64>((void*)v1321, 0x0);  // cold
                                                                u64 v1323 = At<u64>((void*)v1322, 0x8);  // cold
                                                                ((void (*)(u64))v1323)(v1321);  // cold
                                                            }
                                                            u64 v1324 = At<u64>((void*)l5, 0x0);  // cold
                                                            At<u64>((void*)v1316, 0x0) = v1324;  // cold
                                                            u64 v1325 = At<u64>((void*)l5, 0x8);  // cold
                                                            At<u64>((void*)v1316, 0x8) = v1325;  // cold
                                                            __atomic_add_fetch((u32*)((u8*)v1325 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                        }
                                                        u64 v1326 = At<u64>((void*)v1317, 0x0);  // cold
                                                        u64 v1327 = At<u64>((void*)l12, 0x0);  // cold
                                                        if (!(v1326 == v1327)) {  // cold
                                                            u64 v1328 = At<u64>((void*)v1317, 0x8);  // cold
                                                            u32 m2356;  // cold
                                                            u32 t2134 = __atomic_sub_fetch((u32*)((u8*)v1328 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                            m2356 = t2134;  // cold
                                                            if ((s32)m2356 <= (s32)0x0u) {  // cold
                                                                u64 v1329 = At<u64>((void*)v1317, 0x8);  // cold
                                                                u64 v1330 = At<u64>((void*)v1329, 0x0);  // cold
                                                                u64 v1331 = At<u64>((void*)v1330, 0x8);  // cold
                                                                ((void (*)(u64))v1331)(v1329);  // cold
                                                            }
                                                            u64 v1332 = At<u64>((void*)l12, 0x0);  // cold
                                                            At<u64>((void*)v1317, 0x0) = v1332;  // cold
                                                            u64 v1333 = At<u64>((void*)l12, 0x8);  // cold
                                                            At<u64>((void*)v1317, 0x8) = v1333;  // cold
                                                            __atomic_add_fetch((u32*)((u8*)v1333 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                        }
                                                        m3073 = 0x1;  // cold
                                                        goto brk0;  // cold
                                                    }
                                                }
                                            } else {
                                                new ((frame + 0x100)) Result(Fn_7100030DE0(v5, a3));
                                                u32 v1334 = At<u32>(frame, 0xA4);
                                                f64 v1335 = At<f64>(frame, 0x9C);
                                                f64 t2141 = __builtin_bit_cast(f64, (u64)v1334);
                                                u32 v1336 = At<u32>(frame, 0x114);
                                                f64 t2142 = __builtin_bit_cast(f64, (u64)v1336);
                                                v4f t2143 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2141, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1335, vdupq_n_f64(0), 0))), 1));
                                                f64 v1337 = At<f64>(frame, 0x10C);
                                                v4f t2144 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2142, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1337, vdupq_n_f64(0), 0))), 1));
                                                u64 v1338 = At<u64>(frame, 0x90);
                                                u64 v1339 = At<u64>(frame, 0x98);
                                                v4f t2145 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1338), vcreate_u64(v1339))), t2144));
                                                u64 v1340 = At<u64>(frame, 0x100);
                                                u64 v1341 = At<u64>(frame, 0x108);
                                                v4f t2146 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1340), vcreate_u64(v1341))), t2143));
                                                v4f t2147 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t2145), vreinterpretq_u32_f32(t2146)));
                                                v4f t2148 = vsetq_lane_f32(0.0f, t2147, 3);
                                                v4f t2149 = vextq_f32(t2148, t2148, 2);
                                                v4f t2150 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t2149), vreinterpretq_u32_f32(t2147)))), vdup_n_f32(0));
                                                v4f t2151 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t2150)), vget_low_u32(vreinterpretq_u32_f32(t2150))), vdup_n_u32(0)));
                                                u32 t2152 = __builtin_bit_cast(u32, vgetq_lane_f32(t2151, 0));
                                                if (t2152 != 0) {
                                                    m2990 = l9;
                                                    m3011 = 0x0;
                                                    m3013 = l11;
                                                    m3015 = l14;
                                                    goto tail2;
                                                } else {
                                                    u64 v1342 = At<u64>(frame, 0x8);
                                                    u64 v1343 = At<u64>(frame, 0x10);
                                                    u64 v1344 = At<u64>((void*)l5, 0x0);
                                                    u64 v1345 = At<u64>((void*)v1342, 0x0);
                                                    if (!(v1345 == v1344)) {
                                                        u64 v1346 = At<u64>((void*)v1342, 0x8);
                                                        u32 m2378;
                                                        u32 t2154 = __atomic_sub_fetch((u32*)((u8*)v1346 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m2378 = t2154;
                                                        if ((s32)m2378 <= (s32)0x0u) {
                                                            u64 v1347 = At<u64>((void*)v1342, 0x8);  // cold
                                                            u64 v1348 = At<u64>((void*)v1347, 0x0);  // cold
                                                            u64 v1349 = At<u64>((void*)v1348, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32))v1349)(v1347, vgetq_lane_f32(t2151, 0), vgetq_lane_f32(t2149, 0), __builtin_bit_cast(f32, (u32)v1340));  // cold
                                                        }
                                                        u64 v1350 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v1342, 0x0) = v1350;
                                                        u64 v1351 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v1342, 0x8) = v1351;
                                                        __atomic_add_fetch((u32*)((u8*)v1351 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    u64 v1352 = At<u64>((void*)v1343, 0x0);
                                                    u64 v1353 = At<u64>((void*)l12, 0x0);
                                                    if (!(v1352 == v1353)) {
                                                        u64 v1354 = At<u64>((void*)v1343, 0x8);
                                                        u32 m2400;
                                                        u32 t2162 = __atomic_sub_fetch((u32*)((u8*)v1354 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m2400 = t2162;
                                                        if ((s32)m2400 <= (s32)0x0u) {
                                                            u64 v1355 = At<u64>((void*)v1343, 0x8);  // cold
                                                            u64 v1356 = At<u64>((void*)v1355, 0x0);  // cold
                                                            u64 v1357 = At<u64>((void*)v1356, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32))v1357)(v1355, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // cold
                                                        }
                                                        u64 v1358 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v1343, 0x0) = v1358;
                                                        u64 v1359 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v1343, 0x8) = v1359;
                                                        __atomic_add_fetch((u32*)((u8*)v1359 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                }
                                            }
                                        } else {
                                            if ((u32)r156 != 0x6C7E0AEu) {
                                                if ((u32)r156 != 0x6EDE23E6u) {
                                                    if ((u32)r156 != 0x32FA4C2Du) {
                                                        m2990 = l9;
                                                        m3011 = r156;
                                                        m3013 = l11;
                                                        m3015 = l14;
                                                        goto tail2;
                                                    } else {
                                                        new ((frame + 0x100)) Result(Fn_71000316D0(v5, a3));
                                                        u64 r165 = Fn_7100033490((frame + 0x100), (frame + 0x90));
                                                        if ((((u32)r165 >> 0) & 1) == 0) {
                                                            m2990 = l9;
                                                            m3011 = r165;
                                                            m3013 = l11;
                                                            m3015 = l14;
                                                            goto tail2;
                                                        } else {
                                                            u64 v1360 = At<u64>(frame, 0x8);
                                                            u64 v1361 = At<u64>(frame, 0x10);
                                                            u64 v1362 = At<u64>((void*)l5, 0x0);
                                                            u64 v1363 = At<u64>((void*)v1360, 0x0);
                                                            if (!(v1363 == v1362)) {
                                                                u64 v1364 = At<u64>((void*)v1360, 0x8);
                                                                u32 m2422;
                                                                u32 t2170 = __atomic_sub_fetch((u32*)((u8*)v1364 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2422 = t2170;
                                                                if ((s32)m2422 <= (s32)0x0u) {
                                                                    u64 v1365 = At<u64>((void*)v1360, 0x8);  // cold
                                                                    u64 v1366 = At<u64>((void*)v1365, 0x0);  // cold
                                                                    u64 v1367 = At<u64>((void*)v1366, 0x8);  // cold
                                                                    ((void (*)(u64))v1367)(v1365);  // cold
                                                                }
                                                                u64 v1368 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v1360, 0x0) = v1368;
                                                                u64 v1369 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v1360, 0x8) = v1369;
                                                                __atomic_add_fetch((u32*)((u8*)v1369 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            u64 v1370 = At<u64>((void*)v1361, 0x0);
                                                            u64 v1371 = At<u64>((void*)l12, 0x0);
                                                            if (!(v1370 == v1371)) {
                                                                u64 v1372 = At<u64>((void*)v1361, 0x8);
                                                                u32 m2444;
                                                                u32 t2178 = __atomic_sub_fetch((u32*)((u8*)v1372 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2444 = t2178;
                                                                if ((s32)m2444 <= (s32)0x0u) {
                                                                    u64 v1373 = At<u64>((void*)v1361, 0x8);  // cold
                                                                    u64 v1374 = At<u64>((void*)v1373, 0x0);  // cold
                                                                    u64 v1375 = At<u64>((void*)v1374, 0x8);  // cold
                                                                    ((void (*)(u64))v1375)(v1373);  // cold
                                                                }
                                                                u64 v1376 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v1361, 0x0) = v1376;
                                                                u64 v1377 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v1361, 0x8) = v1377;
                                                                __atomic_add_fetch((u32*)((u8*)v1377 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        }
                                                    }
                                                } else {
                                                    f32 v1378 = At<f32>((void*)v5, 0x18);
                                                    f32 v1379 = At<f32>((void*)v5, 0x1C);
                                                    u64 v1380 = At<u64>((void*)v5, 0x8);
                                                    f32 v1381 = At<f32>(a3, 0x30);
                                                    f32 v1382 = At<f32>(a3, 0x34);
                                                    f32 t2185 = v1379 * v1382;
                                                    f32 v1383 = At<f32>(a3, 0x38);
                                                    f32 t2186 = v1381 * v1378;
                                                    f32 v1384 = At<f32>((void*)v5, 0x20);
                                                    f32 t2187 = v1384 * v1383;
                                                    f32 m2470;
                                                    f32 m2471;
                                                    f32 m2466;
                                                    f32 m2473;
                                                    f32 m2474;
                                                    f32 m2475;
                                                    if (!(v1380 != 0)) {
                                                        goto tail48;
                                                    }
                                                    {
                                                        u32 v1385 = (u32)At<u8>((void*)v1380, 0x18);
                                                        if (!(v1385 == 0)) {
                                                            goto tail48;
                                                        }
                                                        m2470 = t2186;
                                                        m2471 = t2185;
                                                        m2466 = t2187;
                                                        m2473 = 0.0f;
                                                        m2474 = 0.0f;
                                                        m2475 = 0.0f;
                                                        goto tail49;
                                                    }
                                                    tail48:;
                                                    {
                                                        f32 v1386 = At<f32>(a3, 0x0);
                                                        f32 v1387 = At<f32>(a3, 0x4);
                                                        f32 t2188 = t2185 * v1387;
                                                        f32 t2189 = __builtin_elementwise_fma(v1386, t2186, t2188);
                                                        f32 v1388 = At<f32>(a3, 0x10);
                                                        f32 v1389 = At<f32>(a3, 0x14);
                                                        f32 v1390 = At<f32>(a3, 0x18);
                                                        f32 t2190 = t2185 * v1389;
                                                        f32 t2191 = __builtin_elementwise_fma(v1388, t2186, t2190);
                                                        f32 v1391 = At<f32>(a3, 0x20);
                                                        f32 v1392 = At<f32>(a3, 0x24);
                                                        f32 v1393 = At<f32>(a3, 0x28);
                                                        f32 t2192 = t2185 * v1392;
                                                        f32 v1394 = At<f32>(a3, 0x8);
                                                        f32 t2193 = __builtin_elementwise_fma(v1390, t2187, t2191);
                                                        f32 t2194 = __builtin_elementwise_fma(v1391, t2186, t2192);
                                                        f32 t2195 = __builtin_elementwise_fma(v1394, t2187, t2189);
                                                        f32 t2196 = __builtin_elementwise_fma(v1393, t2187, t2194);
                                                        m2470 = t2195;
                                                        m2471 = t2193;
                                                        m2466 = t2196;
                                                        m2473 = v1393;
                                                        m2474 = v1391;
                                                        m2475 = v1394;
                                                    }
                                                    tail49:;
                                                    f32 v1395 = At<f32>(a3, 0xC);
                                                    f32 t2197 = v1395 + m2470;
                                                    f32 v1396 = At<f32>(frame, 0x90);
                                                    f32 m2477;
                                                    f32 m2478;
                                                    if (t2197 < v1396) {
                                                        m2477 = v1396;
                                                        goto tail50;
                                                    }
                                                    {
                                                        f32 v1397 = At<f32>(frame, 0x9C);
                                                        if (!(!(t2197 > v1397))) {
                                                            m2477 = v1397;
                                                            goto tail50;
                                                        }
                                                        m2478 = 0.0f;
                                                        goto tail51;
                                                    }
                                                    tail50:;
                                                    {
                                                        f32 t2198 = t2197 - m2477;
                                                        f32 t2199 = t2198 * t2198;
                                                        m2478 = t2199;
                                                    }
                                                    tail51:;
                                                    f32 v1398 = At<f32>(a3, 0x1C);
                                                    f32 t2200 = v1398 + m2471;
                                                    f32 v1399 = At<f32>(frame, 0x94);
                                                    f32 m2480;
                                                    f32 m2481;
                                                    f32 m2483;
                                                    if (t2200 < v1399) {
                                                        m2480 = v1399;
                                                        goto tail52;
                                                    }
                                                    {
                                                        f32 v1400 = At<f32>(frame, 0xA0);
                                                        if (!(!(t2200 > v1400))) {
                                                            m2480 = v1400;
                                                            goto tail52;
                                                        }
                                                        m2481 = m2478;
                                                        m2483 = v1400;
                                                        goto tail53;
                                                    }
                                                    tail52:;
                                                    {
                                                        f32 t2201 = t2200 - m2480;
                                                        f32 t2202 = t2201 * t2201;
                                                        f32 t2203 = t2202 + m2478;
                                                        m2481 = t2203;
                                                        m2483 = m2480;
                                                    }
                                                    tail53:;
                                                    f32 v1401 = At<f32>(a3, 0x2C);
                                                    f32 t2204 = v1401 + m2466;
                                                    f32 v1402 = At<f32>(frame, 0x98);
                                                    f32 m2484;
                                                    f32 m2486;
                                                    f32 m2485;
                                                    f32 m2487;
                                                    if (t2204 < v1402) {
                                                        m2484 = v1402;
                                                        goto tail54;
                                                    }
                                                    {
                                                        f32 v1403 = At<f32>(frame, 0xA4);
                                                        if (!(!(t2204 > v1403))) {
                                                            m2484 = v1403;
                                                            goto tail54;
                                                        }
                                                        m2486 = m2481;
                                                        m2485 = t2204;
                                                        m2487 = v1403;
                                                        goto tail55;
                                                    }
                                                    tail54:;
                                                    {
                                                        f32 t2205 = t2204 - m2484;
                                                        f32 t2206 = t2205 * t2205;
                                                        f32 t2207 = t2206 + m2481;
                                                        m2486 = t2207;
                                                        m2485 = t2206;
                                                        m2487 = m2484;
                                                    }
                                                    tail55:;
                                                    if (m2486 == 0.0f) {
                                                        u64 v1404 = At<u64>(frame, 0x8);
                                                        u64 v1405 = At<u64>(frame, 0x10);
                                                        u64 v1406 = At<u64>((void*)l5, 0x0);
                                                        u64 v1407 = At<u64>((void*)v1404, 0x0);
                                                        f32 m2515;
                                                        f32 m2516;
                                                        f32 m2517;
                                                        f32 m2518;
                                                        if (v1407 == v1406) {
                                                            m2515 = m2483;
                                                            m2516 = m2473;
                                                            m2517 = m2474;
                                                            m2518 = m2475;
                                                        } else {
                                                            u64 v1408 = At<u64>((void*)v1404, 0x8);
                                                            u32 m2489;
                                                            u32 t2209 = __atomic_sub_fetch((u32*)((u8*)v1408 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m2489 = t2209;
                                                            f32 m2497;
                                                            f32 m2498;
                                                            f32 m2499;
                                                            f32 m2500;
                                                            if ((s32)m2489 <= (s32)0x0u) {
                                                                u64 v1409 = At<u64>((void*)v1404, 0x8);  // cold
                                                                u64 v1410 = At<u64>((void*)v1409, 0x0);  // cold
                                                                u64 v1411 = At<u64>((void*)v1410, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1411)(v1409, v1381, m2485, m2486, m2487, m2483, m2473, m2474, m2475);  // cold
                                                                m2497 = 0.0f;  // cold
                                                                m2498 = 0.0f;  // cold
                                                                m2499 = 0.0f;  // cold
                                                                m2500 = 0.0f;  // cold
                                                            } else {
                                                                m2497 = m2483;
                                                                m2498 = m2473;
                                                                m2499 = m2474;
                                                                m2500 = m2475;
                                                            }
                                                            u64 v1412 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)v1404, 0x0) = v1412;
                                                            u64 v1413 = At<u64>((void*)l5, 0x8);
                                                            At<u64>((void*)v1404, 0x8) = v1413;
                                                            __atomic_add_fetch((u32*)((u8*)v1413 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m2515 = m2497;
                                                            m2516 = m2498;
                                                            m2517 = m2499;
                                                            m2518 = m2500;
                                                        }
                                                        u64 v1414 = At<u64>((void*)v1405, 0x0);
                                                        u64 v1415 = At<u64>((void*)l12, 0x0);
                                                        if (!(v1414 == v1415)) {
                                                            u64 v1416 = At<u64>((void*)v1405, 0x8);
                                                            u32 m2525;
                                                            u32 t2217 = __atomic_sub_fetch((u32*)((u8*)v1416 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m2525 = t2217;
                                                            if ((s32)m2525 <= (s32)0x0u) {
                                                                u64 v1417 = At<u64>((void*)v1405, 0x8);  // cold
                                                                u64 v1418 = At<u64>((void*)v1417, 0x0);  // cold
                                                                u64 v1419 = At<u64>((void*)v1418, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1419)(v1417, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2515, m2516, m2517, m2518);  // cold
                                                            }
                                                            u64 v1420 = At<u64>((void*)l12, 0x0);
                                                            At<u64>((void*)v1405, 0x0) = v1420;
                                                            u64 v1421 = At<u64>((void*)l12, 0x8);
                                                            At<u64>((void*)v1405, 0x8) = v1421;
                                                            __atomic_add_fetch((u32*)((u8*)v1421 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    } else {
                                                        f32 v1422 = At<f32>((void*)v5, 0x24);
                                                        f32 v1423 = At<f32>(a3, 0x3C);
                                                        f32 t2224 = __builtin_elementwise_fma(v1422, v1381, v1423);
                                                        f32 t2225 = t2224 * t2224;
                                                        if (!(m2486 < t2225)) {
                                                            m2990 = l9;
                                                            m3011 = r156;
                                                            m3013 = l11;
                                                            m3015 = l14;
                                                            goto tail2;
                                                        } else {
                                                            u64 v1424 = At<u64>(frame, 0x8);
                                                            u64 v1425 = At<u64>(frame, 0x10);
                                                            u64 v1426 = At<u64>((void*)l5, 0x0);
                                                            u64 v1427 = At<u64>((void*)v1424, 0x0);
                                                            f32 m2587;
                                                            f32 m2588;
                                                            f32 m2589;
                                                            f32 m2590;
                                                            if (v1427 == v1426) {
                                                                m2587 = m2483;
                                                                m2588 = m2473;
                                                                m2589 = m2474;
                                                                m2590 = m2475;
                                                            } else {
                                                                u64 v1428 = At<u64>((void*)v1424, 0x8);
                                                                u32 m2561;
                                                                u32 t2227 = __atomic_sub_fetch((u32*)((u8*)v1428 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2561 = t2227;
                                                                f32 m2569;
                                                                f32 m2570;
                                                                f32 m2571;
                                                                f32 m2572;
                                                                if ((s32)m2561 <= (s32)0x0u) {
                                                                    u64 v1429 = At<u64>((void*)v1424, 0x8);  // cold
                                                                    u64 v1430 = At<u64>((void*)v1429, 0x0);  // cold
                                                                    u64 v1431 = At<u64>((void*)v1430, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1431)(v1429, t2224, t2225, m2486, v1423, m2483, m2473, m2474, m2475);  // cold
                                                                    m2569 = 0.0f;  // cold
                                                                    m2570 = 0.0f;  // cold
                                                                    m2571 = 0.0f;  // cold
                                                                    m2572 = 0.0f;  // cold
                                                                } else {
                                                                    m2569 = m2483;
                                                                    m2570 = m2473;
                                                                    m2571 = m2474;
                                                                    m2572 = m2475;
                                                                }
                                                                u64 v1432 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v1424, 0x0) = v1432;
                                                                u64 v1433 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v1424, 0x8) = v1433;
                                                                __atomic_add_fetch((u32*)((u8*)v1433 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2587 = m2569;
                                                                m2588 = m2570;
                                                                m2589 = m2571;
                                                                m2590 = m2572;
                                                            }
                                                            u64 v1434 = At<u64>((void*)v1425, 0x0);
                                                            u64 v1435 = At<u64>((void*)l12, 0x0);
                                                            if (!(v1434 == v1435)) {
                                                                u64 v1436 = At<u64>((void*)v1425, 0x8);
                                                                u32 m2597;
                                                                u32 t2235 = __atomic_sub_fetch((u32*)((u8*)v1436 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2597 = t2235;
                                                                if ((s32)m2597 <= (s32)0x0u) {
                                                                    u64 v1437 = At<u64>((void*)v1425, 0x8);  // cold
                                                                    u64 v1438 = At<u64>((void*)v1437, 0x0);  // cold
                                                                    u64 v1439 = At<u64>((void*)v1438, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1439)(v1437, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2587, m2588, m2589, m2590);  // cold
                                                                }
                                                                u64 v1440 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v1425, 0x0) = v1440;
                                                                u64 v1441 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v1425, 0x8) = v1441;
                                                                __atomic_add_fetch((u32*)((u8*)v1441 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            } else {
                                                new ((frame + 0xB8)) Result(Fn_7100031550(v5, a3));
                                                f32 v1442 = At<f32>(frame, 0x90);
                                                f32 v1443 = At<f32>(frame, 0x9C);
                                                f32 t2242 = v1442 + v1443;
                                                f32 v1444 = At<f32>(frame, 0xB8);
                                                f32 t2243 = t2242 * l9;
                                                f32 t2244 = t2243 - v1444;
                                                u32 t2245 = __builtin_bit_cast(u32, t2244);
                                                if ((u32)(0x7F800000u & (u32)~t2245) == 0) {
                                                    u64 v1445 = At<u64>(frame, 0x8);
                                                    u64 v1446 = At<u64>(frame, 0x10);
                                                    u64 v1447 = At<u64>((void*)l5, 0x0);
                                                    u64 v1448 = At<u64>((void*)v1445, 0x0);
                                                    if (!(v1448 == v1447)) {
                                                        u64 v1449 = At<u64>((void*)v1445, 0x8);
                                                        u32 m2633;
                                                        u32 t2247 = __atomic_sub_fetch((u32*)((u8*)v1449 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m2633 = t2247;
                                                        if ((s32)m2633 <= (s32)0x0u) {
                                                            u64 v1450 = At<u64>((void*)v1445, 0x8);  // cold
                                                            u64 v1451 = At<u64>((void*)v1450, 0x0);  // cold
                                                            u64 v1452 = At<u64>((void*)v1451, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32))v1452)(v1450, t2243, v1444, JUNK_S(2), t2244);  // cold
                                                        }
                                                        u64 v1453 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v1445, 0x0) = v1453;
                                                        u64 v1454 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v1445, 0x8) = v1454;
                                                        __atomic_add_fetch((u32*)((u8*)v1454 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    u64 v1455 = At<u64>((void*)v1446, 0x0);
                                                    u64 v1456 = At<u64>((void*)l12, 0x0);
                                                    if (!(v1455 == v1456)) {
                                                        u64 v1457 = At<u64>((void*)v1446, 0x8);
                                                        u32 m2655;
                                                        u32 t2255 = __atomic_sub_fetch((u32*)((u8*)v1457 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m2655 = t2255;
                                                        if ((s32)m2655 <= (s32)0x0u) {
                                                            u64 v1458 = At<u64>((void*)v1446, 0x8);  // cold
                                                            u64 v1459 = At<u64>((void*)v1458, 0x0);  // cold
                                                            u64 v1460 = At<u64>((void*)v1459, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32))v1460)(v1458, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                        }
                                                        u64 v1461 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v1446, 0x0) = v1461;
                                                        u64 v1462 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v1446, 0x8) = v1462;
                                                        __atomic_add_fetch((u32*)((u8*)v1462 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                } else {
                                                    f32 v1463 = At<f32>(frame, 0x94);
                                                    f32 v1464 = At<f32>(frame, 0xA0);
                                                    f32 t2262 = v1463 + v1464;
                                                    f32 v1465 = At<f32>(frame, 0xBC);
                                                    f32 t2263 = t2262 * l9;
                                                    f32 t2264 = t2263 - v1465;
                                                    u32 t2265 = __builtin_bit_cast(u32, t2264);
                                                    if ((u32)(0x7F800000u & (u32)~t2265) == 0) {
                                                        u64 v1466 = At<u64>(frame, 0x8);
                                                        u64 v1467 = At<u64>(frame, 0x10);
                                                        u64 v1468 = At<u64>((void*)l5, 0x0);
                                                        u64 v1469 = At<u64>((void*)v1466, 0x0);
                                                        if (!(v1469 == v1468)) {
                                                            u64 v1470 = At<u64>((void*)v1466, 0x8);
                                                            u32 m2677;
                                                            u32 t2267 = __atomic_sub_fetch((u32*)((u8*)v1470 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m2677 = t2267;
                                                            if ((s32)m2677 <= (s32)0x0u) {
                                                                u64 v1471 = At<u64>((void*)v1466, 0x8);  // cold
                                                                u64 v1472 = At<u64>((void*)v1471, 0x0);  // cold
                                                                u64 v1473 = At<u64>((void*)v1472, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32))v1473)(v1471, t2264, v1465, JUNK_S(2), t2244);  // cold
                                                            }
                                                            u64 v1474 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)v1466, 0x0) = v1474;
                                                            u64 v1475 = At<u64>((void*)l5, 0x8);
                                                            At<u64>((void*)v1466, 0x8) = v1475;
                                                            __atomic_add_fetch((u32*)((u8*)v1475 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        u64 v1476 = At<u64>((void*)v1467, 0x0);
                                                        u64 v1477 = At<u64>((void*)l12, 0x0);
                                                        if (!(v1476 == v1477)) {
                                                            u64 v1478 = At<u64>((void*)v1467, 0x8);
                                                            u32 m2699;
                                                            u32 t2275 = __atomic_sub_fetch((u32*)((u8*)v1478 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m2699 = t2275;
                                                            if ((s32)m2699 <= (s32)0x0u) {
                                                                u64 v1479 = At<u64>((void*)v1467, 0x8);  // cold
                                                                u64 v1480 = At<u64>((void*)v1479, 0x0);  // cold
                                                                u64 v1481 = At<u64>((void*)v1480, 0x8);  // cold
                                                                ((void (*)(u64, f32, f32, f32, f32))v1481)(v1479, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                                            }
                                                            u64 v1482 = At<u64>((void*)l12, 0x0);
                                                            At<u64>((void*)v1467, 0x0) = v1482;
                                                            u64 v1483 = At<u64>((void*)l12, 0x8);
                                                            At<u64>((void*)v1467, 0x8) = v1483;
                                                            __atomic_add_fetch((u32*)((u8*)v1483 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        m3073 = 0x1;
                                                        goto brk0;
                                                    } else {
                                                        f32 v1484 = At<f32>(frame, 0x98);
                                                        f32 v1485 = At<f32>(frame, 0xA4);
                                                        f32 t2282 = v1484 + v1485;
                                                        f32 v1486 = At<f32>(frame, 0xC0);
                                                        f32 t2283 = t2282 * l9;
                                                        f32 t2284 = t2283 - v1486;
                                                        u32 t2285 = __builtin_bit_cast(u32, t2284);
                                                        if ((u32)(0x7F800000u & (u32)~t2285) == 0) {
                                                            u64 v1487 = At<u64>(frame, 0x8);
                                                            u64 v1488 = At<u64>(frame, 0x10);
                                                            u64 v1489 = At<u64>((void*)l5, 0x0);
                                                            u64 v1490 = At<u64>((void*)v1487, 0x0);
                                                            f32 m2738;
                                                            if (v1490 == v1489) {
                                                                m2738 = t2284;
                                                            } else {
                                                                u64 v1491 = At<u64>((void*)v1487, 0x8);
                                                                u32 m2721;
                                                                u32 t2287 = __atomic_sub_fetch((u32*)((u8*)v1491 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2721 = t2287;
                                                                f32 m2726;
                                                                if ((s32)m2721 <= (s32)0x0u) {
                                                                    u64 v1492 = At<u64>((void*)v1487, 0x8);  // cold
                                                                    u64 v1493 = At<u64>((void*)v1492, 0x0);  // cold
                                                                    u64 v1494 = At<u64>((void*)v1493, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32))v1494)(v1492, t2264, t2283, v1486, t2244, t2284);  // cold
                                                                    m2726 = 0.0f;  // cold
                                                                } else {
                                                                    m2726 = t2284;
                                                                }
                                                                u64 v1495 = At<u64>((void*)l5, 0x0);
                                                                At<u64>((void*)v1487, 0x0) = v1495;
                                                                u64 v1496 = At<u64>((void*)l5, 0x8);
                                                                At<u64>((void*)v1487, 0x8) = v1496;
                                                                __atomic_add_fetch((u32*)((u8*)v1496 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2738 = m2726;
                                                            }
                                                            u64 v1497 = At<u64>((void*)v1488, 0x0);
                                                            u64 v1498 = At<u64>((void*)l12, 0x0);
                                                            if (!(v1497 == v1498)) {
                                                                u64 v1499 = At<u64>((void*)v1488, 0x8);
                                                                u32 m2745;
                                                                u32 t2295 = __atomic_sub_fetch((u32*)((u8*)v1499 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2745 = t2295;
                                                                if ((s32)m2745 <= (s32)0x0u) {
                                                                    u64 v1500 = At<u64>((void*)v1488, 0x8);  // cold
                                                                    u64 v1501 = At<u64>((void*)v1500, 0x0);  // cold
                                                                    u64 v1502 = At<u64>((void*)v1501, 0x8);  // cold
                                                                    ((void (*)(u64, f32, f32, f32, f32, f32))v1502)(v1500, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2738);  // cold
                                                                }
                                                                u64 v1503 = At<u64>((void*)l12, 0x0);
                                                                At<u64>((void*)v1488, 0x0) = v1503;
                                                                u64 v1504 = At<u64>((void*)l12, 0x8);
                                                                At<u64>((void*)v1488, 0x8) = v1504;
                                                                __atomic_add_fetch((u32*)((u8*)v1504 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            m3073 = 0x1;
                                                            goto brk0;
                                                        } else {
                                                            f32 t2302 = t2264 * t2264;
                                                            f32 t2303 = __builtin_elementwise_fma(t2244, t2244, t2302);
                                                            f32 v1505 = At<f32>(G_71013BE960, 0);
                                                            f32 t2304 = __builtin_elementwise_fma(t2284, t2284, t2303);
                                                            if (!(t2304 >= v1505)) {
                                                                u64 v1506 = At<u64>(frame, 0x8);
                                                                u64 v1507 = At<u64>(frame, 0x10);
                                                                u64 v1508 = At<u64>((void*)l5, 0x0);
                                                                u64 v1509 = At<u64>((void*)v1506, 0x0);
                                                                f32 m2786;
                                                                if (v1509 == v1508) {
                                                                    m2786 = t2284;
                                                                } else {
                                                                    u64 v1510 = At<u64>((void*)v1506, 0x8);
                                                                    u32 m2769;
                                                                    u32 t2306 = __atomic_sub_fetch((u32*)((u8*)v1510 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m2769 = t2306;
                                                                    f32 m2774;
                                                                    if ((s32)m2769 <= (s32)0x0u) {
                                                                        u64 v1511 = At<u64>((void*)v1506, 0x8);  // cold
                                                                        u64 v1512 = At<u64>((void*)v1511, 0x0);  // cold
                                                                        u64 v1513 = At<u64>((void*)v1512, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32))v1513)(v1511, t2264, t2304, v1505, t2244, t2284);  // cold
                                                                        m2774 = 0.0f;  // cold
                                                                    } else {
                                                                        m2774 = t2284;
                                                                    }
                                                                    u64 v1514 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)v1506, 0x0) = v1514;
                                                                    u64 v1515 = At<u64>((void*)l5, 0x8);
                                                                    At<u64>((void*)v1506, 0x8) = v1515;
                                                                    __atomic_add_fetch((u32*)((u8*)v1515 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m2786 = m2774;
                                                                }
                                                                u64 v1516 = At<u64>((void*)v1507, 0x0);
                                                                u64 v1517 = At<u64>((void*)l12, 0x0);
                                                                if (!(v1516 == v1517)) {
                                                                    u64 v1518 = At<u64>((void*)v1507, 0x8);
                                                                    u32 m2793;
                                                                    u32 t2314 = __atomic_sub_fetch((u32*)((u8*)v1518 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m2793 = t2314;
                                                                    if ((s32)m2793 <= (s32)0x0u) {
                                                                        u64 v1519 = At<u64>((void*)v1507, 0x8);  // cold
                                                                        u64 v1520 = At<u64>((void*)v1519, 0x0);  // cold
                                                                        u64 v1521 = At<u64>((void*)v1520, 0x8);  // cold
                                                                        ((void (*)(u64, f32, f32, f32, f32, f32))v1521)(v1519, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2786);  // cold
                                                                    }
                                                                    u64 v1522 = At<u64>((void*)l12, 0x0);
                                                                    At<u64>((void*)v1507, 0x0) = v1522;
                                                                    u64 v1523 = At<u64>((void*)l12, 0x8);
                                                                    At<u64>((void*)v1507, 0x8) = v1523;
                                                                    __atomic_add_fetch((u32*)((u8*)v1523 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                }
                                                                m3073 = 0x1;
                                                                goto brk0;
                                                            } else {
                                                                v4f t2321 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2264, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2244, vdupq_n_f32(0), 0), 1);
                                                                At<void*>(frame, 0x160) = (frame + 0xB8);
                                                                At<void*>(frame, 0x158) = (frame + 0x90);
                                                                At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, t2284);
                                                                At<u64>(frame, 0x78) = 0x0;
                                                                At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t2321), 0);
                                                                At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t2321), 1);
                                                                Fn_memset((frame + 0x100), 0x0, 0x50);
                                                                u64 v1524 = At<u64>(frame, 0x70);
                                                                u64 v1525 = At<u64>(frame, 0x78);
                                                                u64 v1526 = At<u64>(frame, 0x80);
                                                                u64 v1527 = At<u64>(frame, 0x88);
                                                                v4f t2322 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1524), vcreate_u64(v1525))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                v4f t2323 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1526), vcreate_u64(v1527)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1526), vcreate_u64(v1527))))), vdup_n_f32(0));
                                                                v4f t2324 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t2322), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1526), vcreate_u64(v1527)))), 1));
                                                                v4f t2325 = vcombine_f32(vmul_f32(vget_low_f32(t2322), vget_low_f32(t2322)), vdup_n_f32(0));
                                                                v4f t2326 = vcombine_f32(vget_low_f32(vaddq_f32(t2325, t2323)), vdup_n_f32(0));
                                                                v4f t2327 = vcombine_f32(vpadd_f32(vget_low_f32(t2326), vget_low_f32(t2326)), vdup_n_f32(0));
                                                                v4f t2328 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2327)), vdup_n_f32(0));
                                                                v4f t2329 = vcombine_f32(vmul_f32(vget_low_f32(t2328), vget_low_f32(t2328)), vdup_n_f32(0));
                                                                v4f t2330 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2327), vget_low_f32(t2329)), vdup_n_f32(0));
                                                                v4f t2331 = vcombine_f32(vmul_f32(vget_low_f32(t2328), vget_low_f32(t2330)), vdup_n_f32(0));
                                                                v4f t2332 = vcombine_f32(vmul_f32(vget_low_f32(t2331), vget_low_f32(t2331)), vdup_n_f32(0));
                                                                v4f t2333 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2327), vget_low_f32(t2332)), vdup_n_f32(0));
                                                                v4f t2334 = vcombine_f32(vmul_f32(vget_low_f32(t2331), vget_low_f32(t2333)), vdup_n_f32(0));
                                                                v4f t2335 = vmulxq_laneq_f32(t2324, t2334, 0);
                                                                At<f64>(frame, 0xF4) = vgetq_lane_f64(vreinterpretq_f64_f32(t2335), 0);
                                                                At<f32>(frame, 0xFC) = vgetq_lane_f32(t2335, 2);
                                                                u64 r182 = Fn_7100031BC0((frame + 0x160), (frame + 0x158), (frame + 0x100), (frame + 0x157), (frame + 0xF4));
                                                                if ((((u32)r182 >> 0) & 1) == 0) {
                                                                    m2990 = l9;
                                                                    m3011 = r182;
                                                                    m3013 = 0x80DA4F71;
                                                                    m3015 = l14;
                                                                    goto tail2;
                                                                } else {
                                                                    u64 v1528 = At<u64>(frame, 0x8);
                                                                    u64 v1529 = At<u64>(frame, 0x10);
                                                                    u64 v1530 = At<u64>((void*)l5, 0x0);
                                                                    u64 v1531 = At<u64>((void*)v1528, 0x0);
                                                                    if (!(v1531 == v1530)) {
                                                                        u64 v1532 = At<u64>((void*)v1528, 0x8);
                                                                        u32 m2817;
                                                                        u32 t2337 = __atomic_sub_fetch((u32*)((u8*)v1532 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m2817 = t2337;
                                                                        if ((s32)m2817 <= (s32)0x0u) {
                                                                            u64 v1533 = At<u64>((void*)v1528, 0x8);  // cold
                                                                            u64 v1534 = At<u64>((void*)v1533, 0x0);  // cold
                                                                            u64 v1535 = At<u64>((void*)v1534, 0x8);  // cold
                                                                            ((void (*)(u64))v1535)(v1533);  // cold
                                                                        }
                                                                        u64 v1536 = At<u64>((void*)l5, 0x0);
                                                                        At<u64>((void*)v1528, 0x0) = v1536;
                                                                        u64 v1537 = At<u64>((void*)l5, 0x8);
                                                                        At<u64>((void*)v1528, 0x8) = v1537;
                                                                        __atomic_add_fetch((u32*)((u8*)v1537 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    u64 v1538 = At<u64>((void*)v1529, 0x0);
                                                                    u64 v1539 = At<u64>((void*)l12, 0x0);
                                                                    if (!(v1538 == v1539)) {
                                                                        u64 v1540 = At<u64>((void*)v1529, 0x8);
                                                                        u32 m2839;
                                                                        u32 t2345 = __atomic_sub_fetch((u32*)((u8*)v1540 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m2839 = t2345;
                                                                        if ((s32)m2839 <= (s32)0x0u) {
                                                                            u64 v1541 = At<u64>((void*)v1529, 0x8);  // cold
                                                                            u64 v1542 = At<u64>((void*)v1541, 0x0);  // cold
                                                                            u64 v1543 = At<u64>((void*)v1542, 0x8);  // cold
                                                                            ((void (*)(u64))v1543)(v1541);  // cold
                                                                        }
                                                                        u64 v1544 = At<u64>((void*)l12, 0x0);
                                                                        At<u64>((void*)v1529, 0x0) = v1544;
                                                                        u64 v1545 = At<u64>((void*)l12, 0x8);
                                                                        At<u64>((void*)v1529, 0x8) = v1545;
                                                                        __atomic_add_fetch((u32*)((u8*)v1545 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    m3073 = 0x1;
                                                                    goto brk0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        f32 v1546 = At<f32>((void*)v5, 0x30);
                                        f32 t2352 = v1546 * l9;
                                        u64 v1547 = At<u64>((void*)v5, 0x8);
                                        f32 v1548 = At<f32>(a3, 0x30);
                                        f32 v1549 = At<f32>(a3, 0x34);
                                        At<f32>(frame, 0x50) = v1549;
                                        f32 v1550 = At<f32>(a3, 0x38);
                                        f32 v1551 = At<f32>(a3, 0x3C);
                                        At<f32>(frame, 0x60) = v1550;
                                        f32 t2353 = t2352 * v1548;
                                        f32 t2354 = t2353 + v1551;
                                        f32 v1552 = At<f32>((void*)v5, 0x18);
                                        f32 v1553 = At<f32>((void*)v5, 0x1C);
                                        f32 t2355 = v1548 * v1552;
                                        f32 v1554 = At<f32>((void*)v5, 0x20);
                                        f32 t2356 = v1549 * v1553;
                                        f32 v1555 = At<f32>(a3, 0xC);
                                        f32 t2357 = v1550 * v1554;
                                        f32 m2861;
                                        f32 m2862;
                                        f32 m2863;
                                        if (v1547 == 0) {
                                            goto tail56;
                                        }
                                        {
                                            u32 v1556 = (u32)At<u8>((void*)v1547, 0x2C);
                                            if (v1556 != 0) {
                                                goto tail56;
                                            }
                                            f32 t2358 = t2355 + v1555;
                                            m2861 = t2357;
                                            m2862 = t2356;
                                            m2863 = t2358;
                                            goto tail57;
                                        }
                                        tail56:;
                                        {
                                            f32 v1557 = At<f32>(a3, 0x0);
                                            f32 v1558 = At<f32>(a3, 0x4);
                                            f32 t2359 = t2356 * v1558;
                                            f32 v1559 = At<f32>(a3, 0x8);
                                            f32 t2360 = __builtin_elementwise_fma(v1557, t2355, t2359);
                                            f32 t2361 = __builtin_elementwise_fma(v1559, t2357, t2360);
                                            f32 v1560 = At<f32>(a3, 0x10);
                                            f32 v1561 = At<f32>(a3, 0x14);
                                            f32 t2362 = t2356 * v1561;
                                            f32 v1562 = At<f32>(a3, 0x20);
                                            f32 v1563 = At<f32>(a3, 0x24);
                                            f32 t2363 = __builtin_elementwise_fma(v1560, t2355, t2362);
                                            f32 t2364 = t2356 * v1563;
                                            f32 v1564 = At<f32>(a3, 0x18);
                                            f32 t2365 = __builtin_elementwise_fma(v1562, t2355, t2364);
                                            f32 v1565 = At<f32>(a3, 0x28);
                                            f32 t2366 = v1555 + t2361;
                                            f32 t2367 = __builtin_elementwise_fma(v1564, t2357, t2363);
                                            f32 t2368 = __builtin_elementwise_fma(v1565, t2357, t2365);
                                            m2861 = t2368;
                                            m2862 = t2367;
                                            m2863 = t2366;
                                        }
                                        tail57:;
                                        f32 v1566 = At<f32>((void*)v5, 0x34);
                                        f32 v1567 = At<f32>((void*)v5, 0x38);
                                        At<f32>(frame, 0x34) = v1566;
                                        At<f32>(frame, 0x38) = v1567;
                                        f32 v1568 = At<f32>(a3, 0x2C);
                                        f32 v1569 = At<f32>(a3, 0x1C);
                                        f32 t2369 = v1568 + m2861;
                                        At<f32>(frame, 0x80) = t2369;
                                        f32 t2370 = v1569 + m2862;
                                        f32 v1570 = At<f32>((void*)v5, 0x24);
                                        f32 v1571 = At<f32>((void*)v5, 0x28);
                                        At<f32>(frame, 0x70) = t2370;
                                        f32 t2371 = v1570 * 0.01745329238474369f;
                                        f32 v1572 = At<f32>((void*)v5, 0x2C);
                                        f32 t2372 = v1571 * 0.01745329238474369f;
                                        f32 t2373 = v1572 * 0.01745329238474369f;
                                        f32 v1573 = At<f32>(a3, 0x40);
                                        f32 v1574 = At<f32>(a3, 0x44);
                                        At<f32>(frame, 0x3C) = v1573;
                                        At<f32>(frame, 0x40) = v1574;
                                        f32 r185 = Fn_cosf(t2371);
                                        f32 r186 = Fn_sinf(t2371);
                                        f32 r187 = Fn_cosf(t2372);
                                        f32 r188 = Fn_sinf(t2372);
                                        f32 r189 = Fn_cosf(t2373);
                                        f32 r190 = Fn_sinf(t2373);
                                        u64 xj190_0 = JUNK_X(0);
                                        f32 t2374 = r187 * r189;
                                        f32 t2375 = r187 * r190;
                                        f32 v1575 = At<f32>(a3, 0x8);
                                        f32 v1576 = At<f32>(a3, 0x0);
                                        f32 v1577 = At<f32>(a3, 0x4);
                                        f32 t2376 = r185 * r188;
                                        f32 v1578 = At<f32>(a3, 0x10);
                                        f32 v1579 = At<f32>(a3, 0x14);
                                        f32 t2377 = r186 * r190;
                                        f32 v1580 = At<f32>(a3, 0x20);
                                        f32 v1581 = At<f32>(a3, 0x24);
                                        f32 t2378 = t2375 * v1577;
                                        f32 t2379 = __builtin_elementwise_fma(v1576, t2374, t2378);
                                        f32 t2380 = __builtin_elementwise_fma(r189, t2376, t2377);
                                        f32 t2381 = -(r189 * r186);
                                        f32 t2382 = __builtin_elementwise_fma(r190, t2376, t2381);
                                        f32 t2383 = -(r188);
                                        f32 t2384 = t2375 * v1579;
                                        f32 t2385 = __builtin_elementwise_fma(v1578, t2374, t2384);
                                        f32 t2386 = t2375 * v1581;
                                        f32 t2387 = __builtin_elementwise_fma(v1580, t2374, t2386);
                                        f32 v1582 = At<f32>(a3, 0x18);
                                        f32 v1583 = At<f32>(a3, 0x28);
                                        f32 t2388 = r185 * r187;
                                        f32 t2389 = __builtin_elementwise_fma(-(v1575), t2383, -(t2379));
                                        f32 t2390 = __builtin_elementwise_fma(-(v1582), t2383, -(t2385));
                                        f32 t2391 = __builtin_elementwise_fma(-(v1583), t2383, -(t2387));
                                        f32 t2392 = t2382 * v1577;
                                        f32 t2393 = __builtin_elementwise_fma(v1576, t2380, t2392);
                                        f32 t2394 = t2382 * v1579;
                                        f32 t2395 = t2382 * v1581;
                                        f32 t2396 = __builtin_elementwise_fma(v1578, t2380, t2394);
                                        f32 t2397 = __builtin_elementwise_fma(v1580, t2380, t2395);
                                        v4f t2398 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2389, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t2399 = __builtin_elementwise_fma(v1575, t2388, t2393);
                                        v4f t2400 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2390, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2389, vdupq_n_f32(0), 0), 1);
                                        f32 t2401 = __builtin_elementwise_fma(v1582, t2388, t2396);
                                        v4f t2402 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2391, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t2403 = vcombine_f32(vmul_f32(vget_low_f32(t2400), vget_low_f32(t2400)), vdup_n_f32(0));
                                        v4f t2404 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2390, vdupq_n_f32(0), 0), 0), t2398, 1);
                                        v4f t2405 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2391, vdupq_n_f32(0), 0), 0), t2404, 2);
                                        v4f t2406 = vcombine_f32(vmul_f32(vget_low_f32(t2402), vget_low_f32(t2402)), vdup_n_f32(0));
                                        v4f t2407 = vcombine_f32(vget_low_f32(vaddq_f32(t2406, t2403)), vdup_n_f32(0));
                                        v4f t2408 = vcombine_f32(vpadd_f32(vget_low_f32(t2407), vget_low_f32(t2407)), vdup_n_f32(0));
                                        v4f t2409 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2408)), vdup_n_f32(0));
                                        v4f t2410 = vcombine_f32(vmul_f32(vget_low_f32(t2409), vget_low_f32(t2409)), vdup_n_f32(0));
                                        v4f t2411 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2408), vget_low_f32(t2410)), vdup_n_f32(0));
                                        v4f t2412 = vcombine_f32(vmul_f32(vget_low_f32(t2409), vget_low_f32(t2411)), vdup_n_f32(0));
                                        v4f t2413 = vcombine_f32(vmul_f32(vget_low_f32(t2412), vget_low_f32(t2412)), vdup_n_f32(0));
                                        v4f t2414 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2408), vget_low_f32(t2413)), vdup_n_f32(0));
                                        f32 t2415 = __builtin_elementwise_fma(-(v1582), t2388, -(t2396));
                                        v4f t2416 = vcombine_f32(vmul_f32(vget_low_f32(t2412), vget_low_f32(t2414)), vdup_n_f32(0));
                                        f32 t2417 = __builtin_elementwise_fma(v1583, t2388, t2397);
                                        v4f t2418 = vmulxq_laneq_f32(t2405, t2416, 0);
                                        f32 t2419 = t2415 * vgetq_lane_f32(t2418, 2);
                                        f32 t2420 = __builtin_elementwise_fma(t2417, vgetq_lane_f32(t2418, 1), t2419);
                                        f32 t2421 = __builtin_elementwise_fma(-(v1583), t2388, -(t2397));
                                        f32 t2422 = __builtin_elementwise_fma(-(v1575), t2388, -(t2393));
                                        f32 t2423 = vgetq_lane_f32(t2418, 1);
                                        f32 t2424 = vgetq_lane_f32(t2418, 2);
                                        f32 t2425 = -(vgetq_lane_f32(t2418, 0));
                                        f32 v1584 = At<f32>(frame, 0x90);
                                        f32 v1585 = At<f32>(frame, 0x94);
                                        f32 t2426 = -(t2424);
                                        f32 v1586 = At<f32>(frame, 0xA0);
                                        f32 v1587 = At<f32>(frame, 0xA4);
                                        f32 t2427 = t2421 * vgetq_lane_f32(t2418, 0);
                                        f32 t2428 = t2422 * vgetq_lane_f32(t2418, 1);
                                        f32 t2429 = __builtin_elementwise_fma(t2401, vgetq_lane_f32(t2418, 0), t2428);
                                        v4f t2430 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2420, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t2431 = __builtin_elementwise_fma(t2399, vgetq_lane_f32(t2418, 2), t2427);
                                        f32 v1588 = At<f32>(frame, 0x98);
                                        f32 v1589 = At<f32>(frame, 0x9C);
                                        f32 t2432 = v1587 - v1588;
                                        v4f t2433 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2429, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t2434 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2431, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2420, vdupq_n_f32(0), 0), 1);
                                        v4f t2435 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2431, vdupq_n_f32(0), 0), 0), t2430, 1);
                                        v4f t2436 = vcombine_f32(vmul_f32(vget_low_f32(t2434), vget_low_f32(t2434)), vdup_n_f32(0));
                                        v4f t2437 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2429, vdupq_n_f32(0), 0), 0), t2435, 2);
                                        v4f t2438 = vcombine_f32(vmul_f32(vget_low_f32(t2433), vget_low_f32(t2433)), vdup_n_f32(0));
                                        v4f t2439 = vcombine_f32(vget_low_f32(vaddq_f32(t2438, t2436)), vdup_n_f32(0));
                                        v4f t2440 = vcombine_f32(vpadd_f32(vget_low_f32(t2439), vget_low_f32(t2439)), vdup_n_f32(0));
                                        v4f t2441 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2440)), vdup_n_f32(0));
                                        v4f t2442 = vcombine_f32(vmul_f32(vget_low_f32(t2441), vget_low_f32(t2441)), vdup_n_f32(0));
                                        v4f t2443 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2440), vget_low_f32(t2442)), vdup_n_f32(0));
                                        v4f t2444 = vcombine_f32(vmul_f32(vget_low_f32(t2441), vget_low_f32(t2443)), vdup_n_f32(0));
                                        v4f t2445 = vcombine_f32(vmul_f32(vget_low_f32(t2444), vget_low_f32(t2444)), vdup_n_f32(0));
                                        v4f t2446 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2440), vget_low_f32(t2445)), vdup_n_f32(0));
                                        f32 t2447 = v1586 - v1585;
                                        f32 t2448 = v1586 + v1585;
                                        f32 t2449 = t2448 * 0.5f;
                                        f32 t2450 = t2447 * 0.5f;
                                        v4f t2451 = vcombine_f32(vmul_f32(vget_low_f32(t2444), vget_low_f32(t2446)), vdup_n_f32(0));
                                        v4f t2452 = vmulxq_laneq_f32(t2437, t2451, 0);
                                        f32 t2453 = -(t2423);
                                        f32 v1590 = At<f32>(frame, 0x70);
                                        f32 t2454 = t2453 * vgetq_lane_f32(t2452, 2);
                                        f32 t2455 = __builtin_elementwise_fma(t2424, vgetq_lane_f32(t2452, 1), t2454);
                                        At<f32>(frame, 0x100) = t2425;
                                        At<f32>(frame, 0x104) = vgetq_lane_f32(t2452, 0);
                                        f64 v1591 = At<f64>(frame, 0x100);
                                        At<f32>(frame, 0x108) = t2455;
                                        At<f32>(frame, 0x10C) = m2863;
                                        f32 t2456 = v1589 - v1584;
                                        f32 t2457 = v1589 + v1584;
                                        f32 t2458 = v1587 + v1588;
                                        f32 t2459 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1591)));
                                        v4f t2460 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2453, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v1591, vdupq_n_f64(0), 0)), 1);
                                        f32 t2461 = t2457 * 0.5f;
                                        f32 t2462 = t2458 * 0.5f;
                                        f32 t2463 = t2456 * 0.5f;
                                        f32 t2464 = t2461 - m2863;
                                        f32 t2465 = t2449 - v1590;
                                        f32 v1592 = At<f32>(frame, 0x80);
                                        f32 t2466 = t2462 - v1592;
                                        v4f t2467 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2465, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2464, vdupq_n_f32(0), 0), 1);
                                        f32 t2468 = __builtin_fabsf(t2423);
                                        f32 t2469 = t2432 * 0.5f;
                                        v4f t2470 = vcombine_f32(vmul_f32(vget_low_f32(t2460), vget_low_f32(t2467)), vdup_n_f32(0));
                                        v4f t2471 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2466, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t2472 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2426, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t2473 = vcombine_f32(vmul_f32(vget_low_f32(t2472), vget_low_f32(t2471)), vdup_n_f32(0));
                                        At<u64>(frame, 0x80) = (u64)__builtin_bit_cast(u32, t2426);
                                        At<u64>(frame, 0x88) = 0x0;
                                        v4f t2474 = vcombine_f32(vget_low_f32(vaddq_f32(t2473, t2470)), vdup_n_f32(0));
                                        v4f t2475 = vcombine_f32(vpadd_f32(vget_low_f32(t2474), vget_low_f32(t2474)), vdup_n_f32(0));
                                        f32 t2476 = t2468 * t2450;
                                        f32 t2477 = __builtin_elementwise_fma(t2463, t2459, t2476);
                                        f32 t2478 = __builtin_fabsf(t2424);
                                        f32 t2479 = __builtin_elementwise_fma(t2469, t2478, t2477);
                                        f32 t2480 = __builtin_fabsf(vgetq_lane_f32(t2475, 0));
                                        f32 t2481 = t2354 + t2479;
                                        f32 t2482 = t2481 + 1.1920928955078125e-07f;
                                        if (t2480 > t2482) {
                                            m2990 = 0.5f;
                                            m3011 = xj190_0;
                                            m3013 = l11;
                                            m3015 = l14;
                                            goto tail2;
                                        } else {
                                            u64 v1593 = At<u64>(frame, 0x80);
                                            u64 v1594 = At<u64>(frame, 0x88);
                                            At<f32>(frame, 0x70) = t2424;
                                            v4f t2483 = vextq_f32(t2452, t2452, 2);
                                            f64 v1595 = At<f64>(frame, 0x104);
                                            f32 t2484 = t2425 * vgetq_lane_f32(t2452, 1);
                                            f32 t2485 = __builtin_elementwise_fma(t2423, vgetq_lane_f32(t2452, 0), t2484);
                                            f32 v1596 = At<f32>(frame, 0x34);
                                            f32 t2486 = __builtin_bit_cast(f32, (u32)v1593) * vgetq_lane_f32(t2452, 0);
                                            f32 t2487 = vgetq_lane_f32(t2452, 2);
                                            f32 t2488 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1595)));
                                            v4f t2489 = vsetq_lane_f32(0.0f, t2483, 1);
                                            f64 v1597 = At<f64>(frame, 0x108);
                                            f32 t2490 = __builtin_elementwise_fma(vgetq_lane_f32(t2418, 0), vgetq_lane_f32(t2452, 2), t2486);
                                            v4f t2491 = vcombine_f32(vmul_f32(vget_low_f32(t2489), vget_low_f32(t2471)), vdup_n_f32(0));
                                            v4f t2492 = vsetq_lane_f32(vgetq_lane_f32(t2452, 1), vreinterpretq_f32_f64(vsetq_lane_f64(v1595, vdupq_n_f64(0), 0)), 1);
                                            v4f t2493 = vcombine_f32(vmul_f32(vget_low_f32(t2492), vget_low_f32(t2467)), vdup_n_f32(0));
                                            f32 t2494 = vgetq_lane_f32(t2452, 1);
                                            f32 t2495 = v1596 * 0.5f;
                                            f32 v1598 = At<f32>(frame, 0x38);
                                            f32 t2496 = v1598 * 0.5f;
                                            f32 v1599 = At<f32>(frame, 0x50);
                                            v4f t2497 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2485, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t2498 = vcombine_f32(vmul_f32(vget_low_f32(t2497), vget_low_f32(t2471)), vdup_n_f32(0));
                                            f32 t2499 = __builtin_fabsf(t2487);
                                            f32 t2500 = __builtin_fabsf(t2494);
                                            f32 t2501 = t2495 * v1599;
                                            f32 v1600 = At<f32>(frame, 0x60);
                                            v4f t2502 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2490, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v1597, vdupq_n_f64(0), 0)), 1);
                                            f32 t2503 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1597)));
                                            v4f t2504 = vcombine_f32(vget_low_f32(vaddq_f32(t2491, t2493)), vdup_n_f32(0));
                                            f32 t2505 = t2500 * t2450;
                                            f32 t2506 = t2496 * v1600;
                                            f32 v1601 = At<f32>(frame, 0x3C);
                                            f32 t2507 = t2501 + v1601;
                                            f32 t2508 = __builtin_elementwise_fma(t2463, t2488, t2505);
                                            v4f t2509 = vcombine_f32(vmul_f32(vget_low_f32(t2502), vget_low_f32(t2467)), vdup_n_f32(0));
                                            v4f t2510 = vcombine_f32(vpadd_f32(vget_low_f32(t2504), vget_low_f32(t2504)), vdup_n_f32(0));
                                            f32 t2511 = __builtin_fabsf(t2490);
                                            f32 t2512 = __builtin_elementwise_fma(t2469, t2499, t2508);
                                            f32 t2513 = __builtin_fabsf(vgetq_lane_f32(t2510, 0));
                                            v4f t2514 = vcombine_f32(vget_low_f32(vaddq_f32(t2498, t2509)), vdup_n_f32(0));
                                            f32 t2515 = t2507 + t2512;
                                            f32 t2516 = t2515 + 1.1920928955078125e-07f;
                                            f32 v1602 = At<f32>(frame, 0x40);
                                            f32 t2517 = t2511 * t2450;
                                            f32 t2518 = __builtin_elementwise_fma(t2463, t2503, t2517);
                                            f32 t2519 = __builtin_fabsf(t2485);
                                            f32 t2520 = t2506 + v1602;
                                            f32 t2521 = t2507 * t2488;
                                            f32 t2522 = __builtin_elementwise_fma(t2354, t2459, t2521);
                                            f32 t2523 = __builtin_elementwise_fma(t2469, t2519, t2518);
                                            f32 t2524 = t2520 + t2523;
                                            v4f t2525 = vcombine_f32(vpadd_f32(vget_low_f32(t2514), vget_low_f32(t2514)), vdup_n_f32(0));
                                            f32 t2526 = t2524 + 1.1920928955078125e-07f;
                                            f32 t2527 = __builtin_fabsf(vgetq_lane_f32(t2525, 0));
                                            f32 t2528 = t2423 * vgetq_lane_f32(t2525, 0);
                                            f32 t2529 = __builtin_elementwise_fma(vgetq_lane_f32(t2475, 0), t2490, t2528);
                                            v4f t2530 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1595, vdupq_n_f64(0), 0))), vget_low_f32(t2510)), vdup_n_f32(0));
                                            f32 t2531 = __builtin_elementwise_fma(t2520, t2503, t2522);
                                            f32 t2532 = __builtin_fabsf(t2529);
                                            f32 t2533 = __builtin_elementwise_fma(vgetq_lane_f32(t2475, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1591)), vgetq_lane_f32(t2530, 0));
                                            f32 t2534 = __builtin_elementwise_fma(vgetq_lane_f32(t2525, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1597)), t2533);
                                            f32 t2535 = t2463 + t2531;
                                            f32 t2536 = t2535 + 1.1920928955078125e-07f;
                                            f32 t2537 = __builtin_fabsf(t2534);
                                            f32 t2538 = t2507 * t2500;
                                            f32 t2539 = __builtin_elementwise_fma(t2354, t2468, t2538);
                                            f32 t2540 = t2494 * vgetq_lane_f32(t2510, 0);
                                            f32 t2541 = __builtin_elementwise_fma(vgetq_lane_f32(t2475, 0), t2453, t2540);
                                            f32 t2542 = __builtin_elementwise_fma(t2520, t2511, t2539);
                                            f32 t2543 = __builtin_elementwise_fma(vgetq_lane_f32(t2525, 0), t2490, t2541);
                                            f32 t2544 = t2542 + t2450;
                                            f32 t2545 = __builtin_fabsf(t2543);
                                            f32 t2546 = t2544 + 1.1920928955078125e-07f;
                                            f32 t2547 = t2507 * t2499;
                                            f32 t2548 = __builtin_elementwise_fma(t2354, t2478, t2547);
                                            f32 t2549 = t2487 * vgetq_lane_f32(t2510, 0);
                                            f32 t2550 = __builtin_elementwise_fma(vgetq_lane_f32(t2475, 0), __builtin_bit_cast(f32, (u32)v1593), t2549);
                                            f32 v1603 = At<f32>(frame, 0x70);
                                            f32 t2551 = __builtin_elementwise_fma(t2520, t2519, t2548);
                                            f32 t2552 = __builtin_elementwise_fma(vgetq_lane_f32(t2525, 0), t2485, t2550);
                                            f32 t2553 = v1603 * vgetq_lane_f32(t2525, 0);
                                            f32 t2554 = __builtin_elementwise_fma(vgetq_lane_f32(t2475, 0), t2485, t2553);
                                            f32 t2555 = t2551 + t2469;
                                            f32 t2556 = __builtin_fabsf(t2552);
                                            f32 t2557 = __builtin_fabsf(t2554);
                                            f32 t2558 = t2555 + 1.1920928955078125e-07f;
                                            f32 t2559 = -(vgetq_lane_f32(t2510, 0));
                                            f32 t2560 = t2520 * t2488;
                                            f32 t2561 = __builtin_elementwise_fma(t2507, t2503, t2560);
                                            f32 t2562 = t2468 * t2469;
                                            f32 t2563 = __builtin_elementwise_fma(t2450, t2478, t2562);
                                            f32 t2564 = t2561 + t2563;
                                            f32 t2565 = -(vgetq_lane_f32(t2510, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1597)));
                                            f32 t2566 = __builtin_elementwise_fma(vgetq_lane_f32(t2525, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1595)), t2565);
                                            f32 t2567 = t2564 + 1.1920928955078125e-07f;
                                            f32 t2568 = __builtin_fabsf(t2566);
                                            f32 t2569 = t2520 * t2500;
                                            f32 t2570 = __builtin_elementwise_fma(t2507, t2511, t2569);
                                            f32 t2571 = t2459 * t2469;
                                            f32 t2572 = __builtin_elementwise_fma(t2463, t2478, t2571);
                                            f32 t2573 = t2570 + t2572;
                                            f32 t2574 = t2490 * t2559;
                                            f32 t2575 = __builtin_elementwise_fma(vgetq_lane_f32(t2525, 0), t2494, t2574);
                                            f32 t2576 = t2488 * t2469;
                                            f32 t2577 = __builtin_elementwise_fma(t2463, t2499, t2576);
                                            f32 t2578 = t2573 + 1.1920928955078125e-07f;
                                            f32 t2579 = __builtin_fabsf(t2575);
                                            f32 t2580 = t2520 * t2499;
                                            f32 t2581 = __builtin_elementwise_fma(t2507, t2519, t2580);
                                            f32 t2582 = t2459 * t2450;
                                            f32 t2583 = __builtin_elementwise_fma(t2463, t2468, t2582);
                                            f32 t2584 = t2581 + t2583;
                                            f32 t2585 = t2485 * t2559;
                                            f32 t2586 = __builtin_elementwise_fma(vgetq_lane_f32(t2525, 0), t2487, t2585);
                                            f32 t2587 = t2584 + 1.1920928955078125e-07f;
                                            f32 t2588 = __builtin_fabsf(t2586);
                                            f32 t2589 = t2520 * t2459;
                                            f32 t2590 = __builtin_elementwise_fma(t2354, t2503, t2589);
                                            f32 t2591 = -(vgetq_lane_f32(t2525, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1591)));
                                            f32 t2592 = __builtin_elementwise_fma(vgetq_lane_f32(t2475, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1597)), t2591);
                                            f32 t2593 = t2500 * t2469;
                                            f32 t2594 = __builtin_elementwise_fma(t2450, t2499, t2593);
                                            f32 t2595 = t2590 + t2594;
                                            f32 t2596 = __builtin_fabsf(t2592);
                                            f32 t2597 = t2595 + 1.1920928955078125e-07f;
                                            f32 t2598 = t2520 * t2468;
                                            f32 t2599 = __builtin_elementwise_fma(t2354, t2511, t2598);
                                            f32 t2600 = t2599 + t2577;
                                            f32 t2601 = t2600 + 1.1920928955078125e-07f;
                                            f32 t2602 = t2520 * t2478;
                                            f32 t2603 = __builtin_elementwise_fma(t2354, t2519, t2602);
                                            f32 t2604 = t2488 * t2450;
                                            f32 t2605 = __builtin_elementwise_fma(t2463, t2500, t2604);
                                            f32 t2606 = t2603 + t2605;
                                            f32 t2607 = t2511 * t2469;
                                            f32 t2608 = __builtin_elementwise_fma(t2450, t2519, t2607);
                                            f32 t2609 = t2606 + 1.1920928955078125e-07f;
                                            f32 t2610 = t2507 * t2459;
                                            f32 t2611 = __builtin_elementwise_fma(t2354, t2488, t2610);
                                            f32 t2612 = -(vgetq_lane_f32(t2475, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1595)));
                                            f32 t2613 = __builtin_elementwise_fma(vgetq_lane_f32(t2510, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v1591)), t2612);
                                            f32 t2614 = t2507 * t2468;
                                            f32 t2615 = t2611 + t2608;
                                            f32 t2616 = __builtin_fabsf(t2613);
                                            f32 t2617 = t2615 + 1.1920928955078125e-07f;
                                            f32 t2618 = __builtin_elementwise_fma(t2354, t2500, t2614);
                                            f32 t2619 = t2503 * t2469;
                                            f32 t2620 = __builtin_elementwise_fma(t2463, t2519, t2619);
                                            f32 t2621 = -(vgetq_lane_f32(t2475, 0));
                                            f32 t2622 = t2494 * t2621;
                                            f32 t2623 = __builtin_elementwise_fma(vgetq_lane_f32(t2510, 0), t2453, t2622);
                                            f32 t2624 = t2618 + t2620;
                                            f32 t2625 = __builtin_fabsf(t2623);
                                            f32 t2626 = t2624 + 1.1920928955078125e-07f;
                                            if (((((((((((((!(t2513 > t2516)) ? !(t2527 > t2526) : 0) ? !(t2537 > t2536) : 0) ? !(t2545 > t2546) : 0) ? !(t2556 > t2558) : 0) ? !(t2568 > t2567) : 0) ? !(t2579 > t2578) : 0) ? !(t2588 > t2587) : 0) ? !(t2596 > t2597) : 0) ? !(t2532 > t2601) : 0) ? !(t2557 > t2609) : 0) ? !(t2616 > t2617) : 0) ? t2625 > t2626 : 1) {
                                                m2990 = 0.5f;
                                                m3011 = xj190_0;
                                                m3013 = l11;
                                                m3015 = l14;
                                                goto tail2;
                                            } else {
                                                f32 t2627 = t2507 * t2478;
                                                f32 t2628 = __builtin_elementwise_fma(t2354, t2499, t2627);
                                                u64 v1604 = At<u64>(frame, 0x80);
                                                u64 v1605 = At<u64>(frame, 0x88);
                                                f32 t2629 = t2503 * t2450;
                                                f32 t2630 = __builtin_elementwise_fma(t2463, t2511, t2629);
                                                f32 t2631 = t2487 * t2621;
                                                f32 t2632 = __builtin_elementwise_fma(vgetq_lane_f32(t2510, 0), __builtin_bit_cast(f32, (u32)v1604), t2631);
                                                f32 t2633 = t2628 + t2630;
                                                f32 t2634 = t2633 + 1.1920928955078125e-07f;
                                                f32 t2635 = __builtin_fabsf(t2632);
                                                if (t2635 > t2634) {
                                                    m2990 = 0.5f;
                                                    m3011 = xj190_0;
                                                    m3013 = l11;
                                                    m3015 = l14;
                                                    goto tail2;
                                                } else {
                                                    u64 v1606 = At<u64>(frame, 0x8);
                                                    u64 v1607 = At<u64>(frame, 0x10);
                                                    u64 v1608 = At<u64>((void*)l5, 0x0);
                                                    u64 v1609 = At<u64>((void*)v1606, 0x0);
                                                    f32 m2921;
                                                    f32 m2922;
                                                    f64 m2923;
                                                    f32 m2924;
                                                    if (v1609 == v1608) {
                                                        m2921 = t2463;
                                                        m2922 = t2450;
                                                        m2923 = v1591;
                                                        m2924 = t2622;
                                                    } else {
                                                        u64 v1610 = At<u64>((void*)v1606, 0x8);
                                                        u32 m2873;
                                                        u32 t2637 = __atomic_sub_fetch((u32*)((u8*)v1610 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m2873 = t2637;
                                                        f32 m2892;
                                                        f32 m2893;
                                                        f64 m2894;
                                                        f32 m2895;
                                                        if ((s32)m2873 <= (s32)0x0u) {
                                                            u64 v1611 = At<u64>((void*)v1606, 0x8);  // cold
                                                            u64 v1612 = At<u64>((void*)v1611, 0x0);  // cold
                                                            u64 v1613 = At<u64>((void*)v1612, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f64, f32))v1613)(v1611, t2635, t2634, t2630, __builtin_bit_cast(f32, (u32)v1604), t2463, t2450, v1591, t2622);  // cold
                                                            m2892 = 0.0f;  // cold
                                                            m2893 = 0.0f;  // cold
                                                            m2894 = 0.0;  // cold
                                                            m2895 = 0.0f;  // cold
                                                        } else {
                                                            m2892 = t2463;
                                                            m2893 = t2450;
                                                            m2894 = v1591;
                                                            m2895 = t2622;
                                                        }
                                                        u64 v1614 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)v1606, 0x0) = v1614;
                                                        u64 v1615 = At<u64>((void*)l5, 0x8);
                                                        At<u64>((void*)v1606, 0x8) = v1615;
                                                        __atomic_add_fetch((u32*)((u8*)v1615 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m2921 = m2892;
                                                        m2922 = m2893;
                                                        m2923 = m2894;
                                                        m2924 = m2895;
                                                    }
                                                    u64 v1616 = At<u64>((void*)v1607, 0x0);
                                                    u64 v1617 = At<u64>((void*)l12, 0x0);
                                                    if (!(v1616 == v1617)) {
                                                        u64 v1618 = At<u64>((void*)v1607, 0x8);
                                                        u32 m2931;
                                                        u32 t2645 = __atomic_sub_fetch((u32*)((u8*)v1618 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m2931 = t2645;
                                                        if ((s32)m2931 <= (s32)0x0u) {
                                                            u64 v1619 = At<u64>((void*)v1607, 0x8);  // cold
                                                            u64 v1620 = At<u64>((void*)v1619, 0x0);  // cold
                                                            u64 v1621 = At<u64>((void*)v1620, 0x8);  // cold
                                                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f64, f32))v1621)(v1619, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2921, m2922, m2923, m2924);  // cold
                                                        }
                                                        u64 v1622 = At<u64>((void*)l12, 0x0);
                                                        At<u64>((void*)v1607, 0x0) = v1622;
                                                        u64 v1623 = At<u64>((void*)l12, 0x8);
                                                        At<u64>((void*)v1607, 0x8) = v1623;
                                                        __atomic_add_fetch((u32*)((u8*)v1623 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    m3073 = 0x1;
                                                    goto brk0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail2:;
                        {
                            u64 t2652 = (u64)(l13 - 0x10ull);
                            if (l13 == 0x10ull) {
                                m3018 = m2990;
                                m3034 = m3011;
                                m3036 = m3013;
                                m3038 = t2652;
                                m3040 = m3015;
                                m3042 = l15;
                                goto tail0;
                            } else {
                                f32 nl9 = m2990;
                                u64 nl10 = m3011;
                                u64 nl11 = m3013;
                                u64 nl12 = (u64)((u64)l12 + 0x10);
                                u64 nl13 = t2652;
                                u64 nl14 = m3015;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            }
                        }
                    }
                }
            }
            tail0:;
            {
                u64 v1624 = At<u64>(frame, 0x18);
                if ((u64)((u64)l5 + 0x10) == v1624) {
                    m3073 = 0x0;
                    break;
                } else {
                    f32 nl1 = m3018;
                    u64 nl2 = m3034;
                    u64 nl3 = m3036;
                    u64 nl4 = m3038;
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    u64 nl6 = m3040;
                    u64 nl7 = m3042;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
        }
        brk0:;
        return m3073;
    }
}
