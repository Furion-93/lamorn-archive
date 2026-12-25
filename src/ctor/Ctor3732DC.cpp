// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013BE1F0[] __asm__("g_71013BE1F0") __attribute__((aligned(8)));
extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFAAC[] __asm__("g_71013BFAAC");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_7100373D10(void*, void*, void*) __asm__("Fn_7100373D10");
Floats3f Fn_71003744A0(void*) __asm__("Fn_71003744A0");
Result Fn_710052F448(void*, void*) __asm__("Fn_710052F448");
Floats4f Fn_Init373B80(void*, u64, void*, void*, void*) __asm__("_Z10Init373B80P9Obj373B80PhS1_S1_S1_fff");
Result Fn_InvertRigid7821C4(u64) __asm__("_Z17InvertRigid7821C4RK8Matrix34");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_Mtx34Mul5712F8(u64, u64) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_ToLocal(void*, void*) __asm__("_Z7ToLocalPK11OrientedBoxPK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj3732DC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

u64 Init3732DC(Obj3732DC* self, u8* a1, u8* a2);

// 0x71003732DC
u64 Init3732DC(Obj3732DC* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0xC8];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m112;
    if ((u32)r0 != 0xF0240D23u) {
        m112 = r0;
    } else {
        u64 v2 = self->mUnk08;
        u64 v3 = self->mUnk10;
        self->mUnk20 = 0x1;
        u32 v4 = At<u32>(a2, 0xD0);
        u64 v5 = At<u64>(a2, 0xD8);
        u64 v6 = At<u64>((void*)v2, 0x30);
        u64 v7 = self->mUnk18;
        u64 t0 = (u64)((v4 == 0x0u) ? (u64)(u64)G_71013BFA7C : v5);
        f32 v8 = At<f32>((void*)t0, 0x0);
        f32 v9 = At<f32>((void*)t0, 0x8);
        At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, v8);
        At<u64>(loc0, 0x8) = 0x0;
        f32 v10 = At<f32>((void*)t0, 0x4);
        u32 v11 = At<u32>((void*)v6, 0x64);
        u32 t1 = (u32)(v11 - 0x1u);
        At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, v10);
        At<u64>(loc0, 0x18) = 0x0;
        At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, v9);
        At<u64>(loc0, 0x28) = 0x0;
        f32 m15;
        f32 m14;
        f32 m11;
        if (t1 > 0x4u) {
            m15 = 0.0f;
            m14 = 0.0f;
            m11 = 0.0f;
        } else {
            f32 m6;
            f32 m5;
            f32 m2;
            switch (t1) {
            case 3:
                {
                    f32 v12 = At<f32>((void*)v2, 0x190);
                    f32 v13 = At<f32>((void*)v2, 0x1A0);
                    f32 v14 = At<f32>((void*)v2, 0x1B0);
                    u64 v15 = At<u64>(loc0, 0x0);
                    u64 v16 = At<u64>(loc0, 0x8);
                    f32 t2 = __builtin_bit_cast(f32, (u32)v15) - v12;
                    u64 v17 = At<u64>(loc0, 0x10);
                    u64 v18 = At<u64>(loc0, 0x18);
                    f32 t3 = __builtin_bit_cast(f32, (u32)v17) - v13;
                    u64 v19 = At<u64>(loc0, 0x20);
                    u64 v20 = At<u64>(loc0, 0x28);
                    f32 t4 = __builtin_bit_cast(f32, (u32)v19) - v14;
                    m6 = t3;
                    m5 = t2;
                    m2 = t4;
                }
                break;
            case 0:
                {
                    f32 v21 = At<f32>((void*)v6, 0x8);
                    f32 v22 = At<f32>((void*)v6, 0xC);
                    f32 v23 = At<f32>((void*)v2, 0x1E4);
                    f32 v24 = At<f32>((void*)v2, 0x1E8);
                    f32 t5 = v22 * v24;
                    f32 v25 = At<f32>((void*)v6, 0x10);
                    f32 t6 = __builtin_elementwise_fma(v23, v21, t5);
                    f32 v26 = At<f32>((void*)v2, 0x1EC);
                    f32 v27 = At<f32>((void*)v2, 0x1F4);
                    f32 t7 = __builtin_elementwise_fma(v26, v25, t6);
                    f32 v28 = At<f32>((void*)v2, 0x1F8);
                    f32 t8 = v22 * v28;
                    f32 v29 = At<f32>((void*)v2, 0x1FC);
                    f32 t9 = __builtin_elementwise_fma(v27, v21, t8);
                    f32 t10 = __builtin_elementwise_fma(v29, v25, t9);
                    f32 v30 = At<f32>((void*)v2, 0x208);
                    f32 v31 = At<f32>((void*)v2, 0x204);
                    f32 t11 = v22 * v30;
                    f32 v32 = At<f32>((void*)v2, 0x20C);
                    f32 t12 = __builtin_elementwise_fma(v31, v21, t11);
                    f32 t13 = __builtin_elementwise_fma(v32, v25, t12);
                    m6 = t10;
                    m5 = t7;
                    m2 = t13;
                }
                break;
            case 1:
                {
                    f32 v33 = At<f32>((void*)v6, 0x8);
                    f32 v34 = At<f32>((void*)v6, 0xC);
                    f32 v35 = At<f32>((void*)v6, 0x10);
                    m6 = v34;
                    m5 = v33;
                    m2 = v35;
                }
                break;
            case 2:
                {
                    f32 v36 = At<f32>((void*)v2, 0x1F0);
                    f32 v37 = At<f32>((void*)v2, 0x200);
                    f32 v38 = At<f32>((void*)v2, 0x210);
                    u64 v39 = At<u64>(loc0, 0x0);
                    u64 v40 = At<u64>(loc0, 0x8);
                    f32 t14 = __builtin_bit_cast(f32, (u32)v39) - v36;
                    u64 v41 = At<u64>(loc0, 0x10);
                    u64 v42 = At<u64>(loc0, 0x18);
                    f32 t15 = __builtin_bit_cast(f32, (u32)v41) - v37;
                    u64 v43 = At<u64>(loc0, 0x20);
                    u64 v44 = At<u64>(loc0, 0x28);
                    f32 t16 = __builtin_bit_cast(f32, (u32)v43) - v38;
                    m6 = t15;
                    m5 = t14;
                    m2 = t16;
                }
                break;
            case 4:
                {
                    f32 v45 = At<f32>((void*)v7, 0xC);
                    u64 v46 = At<u64>(loc0, 0x0);
                    u64 v47 = At<u64>(loc0, 0x8);
                    f32 t17 = __builtin_bit_cast(f32, (u32)v46) - v45;
                    f32 v48 = At<f32>((void*)v7, 0x1C);
                    u64 v49 = At<u64>(loc0, 0x10);
                    u64 v50 = At<u64>(loc0, 0x18);
                    f32 v51 = At<f32>((void*)v7, 0x2C);
                    f32 t18 = __builtin_bit_cast(f32, (u32)v49) - v48;
                    At<f32>(loc38, 0x98) = t17;
                    At<f32>(loc38, 0x9C) = t18;
                    u64 v52 = At<u64>(loc0, 0x20);
                    u64 v53 = At<u64>(loc0, 0x28);
                    f32 t19 = __builtin_bit_cast(f32, (u32)v52) - v51;
                    At<f32>(loc38, 0xA0) = t19;
                    Floats3f r1 = Fn_RotateVector((u8*)v2 + 0x1E4, (loc38 + 0x98));
                    m6 = r1.f1;
                    m5 = r1.f0;
                    m2 = r1.f2;
                }
                break;
            }
            m15 = m6;
            m14 = m5;
            m11 = m2;
        }
        Fn_memcpy((loc38 + 0x98), G_71013C0168, 0x30);
        u32 v54 = At<u32>((void*)v6, 0x68);
        u64 m31;
        if (v54 > 0x3u) {
            m31 = v6;
        } else {
            u64 m24;
            switch (v54) {
            case 2:
                {
                    f32 v55 = At<f32>((void*)v2, 0x1F4);
                    f32 t20 = m15 * v55;
                    f32 v56 = At<f32>((void*)v2, 0x1E4);
                    f32 v57 = At<f32>((void*)v2, 0x204);
                    f32 t21 = __builtin_elementwise_fma(v56, m14, t20);
                    f32 v58 = At<f32>((void*)v2, 0x1F8);
                    u64 v59 = At<u64>((void*)v3, 0x20);
                    u64 v60 = At<u64>((void*)v3, 0x28);
                    f32 t22 = __builtin_elementwise_fma(v57, m11, t21);
                    f32 v61 = At<f32>((void*)v2, 0x1E8);
                    f32 t23 = m15 * v58;
                    f32 v62 = At<f32>((void*)v2, 0x208);
                    f32 t24 = __builtin_elementwise_fma(v61, m14, t23);
                    f32 v63 = At<f32>((void*)v2, 0x1FC);
                    f32 t25 = __builtin_elementwise_fma(v62, m11, t24);
                    f32 v64 = At<f32>((void*)v2, 0x1EC);
                    f32 t26 = m15 * v63;
                    f32 v65 = At<f32>((void*)v2, 0x20C);
                    f32 t27 = __builtin_elementwise_fma(v64, m14, t26);
                    f32 t28 = __builtin_elementwise_fma(v65, m11, t27);
                    u64 v66 = At<u64>((void*)v3, 0x0);
                    u64 v67 = At<u64>((void*)v3, 0x8);
                    u64 v68 = At<u64>((void*)v3, 0x10);
                    u64 v69 = At<u64>((void*)v3, 0x18);
                    v4f t29 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))));
                    v4f t30 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))));
                    v4f t31 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t33 = vzip1q_f32(t29, t31);
                    v4f t34 = vzip2q_f32(t29, t31);
                    v4f t35 = vzip1q_f32(t30, t32);
                    v4f t36 = vzip2q_f32(t30, t32);
                    v4f t37 = vmulq_laneq_f32(t33, vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0);
                    v4f t38 = vfmaq_laneq_f32(t37, t34, vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0);
                    v4f t39 = vfmaq_laneq_f32(t38, t35, vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0);
                    v4f t40 = vaddq_f32(t36, t39);
                    u64 v70 = At<u64>(loc0, 0x0);
                    u64 v71 = At<u64>(loc0, 0x8);
                    f32 t41 = vgetq_lane_f32(t40, 2);
                    f32 t42 = vgetq_lane_f32(t40, 1);
                    f32 t43 = vgetq_lane_f32(t40, 0) - __builtin_bit_cast(f32, (u32)v70);
                    u64 v72 = At<u64>(loc0, 0x10);
                    u64 v73 = At<u64>(loc0, 0x18);
                    At<f32>(loc38, 0xA4) = t43;
                    u64 v74 = At<u64>(loc0, 0x20);
                    u64 v75 = At<u64>(loc0, 0x28);
                    f32 t44 = t42 - __builtin_bit_cast(f32, (u32)v72);
                    f32 t45 = t41 - __builtin_bit_cast(f32, (u32)v74);
                    At<f32>(loc38, 0xB4) = t44;
                    At<f32>(loc38, 0xC4) = t45;
                    m24 = v6;
                }
                break;
            case 1:
                {
                    f32 v76 = At<f32>((void*)v3, 0xC);
                    f32 t46 = m14 + v76;
                    u64 v77 = At<u64>(loc0, 0x0);
                    u64 v78 = At<u64>(loc0, 0x8);
                    f32 v79 = At<f32>((void*)v3, 0x1C);
                    f32 v80 = At<f32>((void*)v3, 0x2C);
                    f32 t47 = m15 + v79;
                    f32 t48 = m11 + v80;
                    f32 t49 = t46 - __builtin_bit_cast(f32, (u32)v77);
                    u64 v81 = At<u64>(loc0, 0x10);
                    u64 v82 = At<u64>(loc0, 0x18);
                    At<f32>(loc38, 0xA4) = t49;
                    u64 v83 = At<u64>(loc0, 0x20);
                    u64 v84 = At<u64>(loc0, 0x28);
                    f32 t50 = t47 - __builtin_bit_cast(f32, (u32)v81);
                    f32 t51 = t48 - __builtin_bit_cast(f32, (u32)v83);
                    At<f32>(loc38, 0xB4) = t50;
                    At<f32>(loc38, 0xC4) = t51;
                    m24 = v6;
                }
                break;
            case 0:
                {
                    At<f32>(loc38, 0xA4) = m14;
                    At<f32>(loc38, 0xB4) = m15;
                    At<f32>(loc38, 0xC4) = m11;
                    m24 = v6;
                }
                break;
            case 3:
                {
                    Floats3f r3 = Fn_71003744A0((u8*)a2 + 0xC0);
                    At<f32>(loc38, 0x28) = r3.f0;
                    At<f32>(loc38, 0x2C) = r3.f1;
                    At<f32>(loc38, 0x30) = r3.f2;
                    Floats3f r4 = Fn_ToLocal((u8*)v2 + 0x244, (loc38 + 0x28));
                    At<f32>(loc38, 0x58) = r4.f0;
                    At<f32>(loc38, 0x5C) = r4.f1;
                    At<f32>(loc38, 0x60) = r4.f2;
                    Floats3f r5 = Fn_Mtx34MulPoint(v3, (loc38 + 0x58));
                    u64 v85 = At<u64>(loc0, 0x0);
                    u64 v86 = At<u64>(loc0, 0x8);
                    f32 t52 = r5.f0 - __builtin_bit_cast(f32, (u32)v85);
                    u64 v87 = At<u64>(loc0, 0x10);
                    u64 v88 = At<u64>(loc0, 0x18);
                    u64 v89 = At<u64>((void*)v2, 0x30);
                    f32 t53 = r5.f1 - __builtin_bit_cast(f32, (u32)v87);
                    u64 v90 = At<u64>(loc0, 0x20);
                    u64 v91 = At<u64>(loc0, 0x28);
                    At<f32>(loc38, 0xA4) = t52;
                    f32 t54 = r5.f2 - __builtin_bit_cast(f32, (u32)v90);
                    At<f32>(loc38, 0xB4) = t53;
                    At<f32>(loc38, 0xC4) = t54;
                    m24 = v89;
                }
                break;
            }
            m31 = m24;
        }
        f32 v92 = At<f32>((void*)m31, 0x30);
        f32 v93 = At<f32>(G_71013BEF24, 0);
        f32 t55 = v92 * v93;
        f32 v94 = At<f32>((void*)m31, 0x34);
        f32 v95 = At<f32>((void*)m31, 0x38);
        f32 t56 = v95 * v93;
        f32 t57 = v94 * v93;
        u32 t58 = __builtin_bit_cast(u32, t55);
        u32 t59 = __builtin_bit_cast(u32, t56);
        f32 t60 = __builtin_fabsf(t56);
        u64 t61 = (u64)((u64)t58 | ((u64)t59 << 32));
        u32 t62 = __builtin_bit_cast(u32, t57);
        At<u64>(loc38, 0x88) = t61;
        At<u64>(loc38, 0x90) = (u64)t62;
        f32 v96 = At<f32>(G_71013BEF94, 0);
        u64 m51;
        void* m48;
        void* m50;
        u64 m52;
        void* m64;
        f32 m61;
        f32 m70;
        f32 m57;
        f32 m66;
        f32 m58;
        f32 m67;
        u64 m105;
        if (!(t60 < v96)) {
            goto tail0;
        }
        {
            f32 t63 = __builtin_fabsf(t55);
            if (!(t63 < v96)) {
                goto tail0;
            }
            f32 t64 = __builtin_fabsf(t57);
            if (!(t64 < v96)) {
                goto tail0;
            }
            u32 v97 = At<u32>((void*)m31, 0x6C);
            if (!(v97 == 0)) {
                goto tail0;
            }
            m105 = m31;
            goto tail13;
        }
        tail0:;
        {
            u32 v98 = At<u32>((void*)m31, 0x7C);
            if (!(v98 == 0)) {
                Floats4f r6 = Fn_memcpy((loc38 + 0x58), G_71013C0168, 0x30);
                u32 v99 = At<u32>((void*)m31, 0x6C);
                if (v99 != 0x4u) {
                    if (!(v99 > 0x6u)) {
                        switch (v99) {
                        case 4:
                            break;
                        case 1:
                            {
                                m48 = (u8*)v2 + 0x1B4;
                                goto tail2;
                            }
                        case 0:
                            {
                                new ((loc38 + 0x58)) Result(Fn_710052F448((loc38 + 0x88), G_71013BFA7C));
                                goto tail5;
                            }
                        case 2:
                            {
                                m48 = (u8*)v2 + 0x214;
                                goto tail2;
                            }
                        case 3:
                            {
                                new ((loc38 + 0x28)) Result(Fn_InvertRigid7821C4(v7));
                                goto tail1;
                            }
                        case 5:
                            {
                                new ((loc38 + 0x28)) Result(Fn_710052F448((loc38 + 0x88), G_71013BFA7C));
                                m51 = (u64)(u64)(loc38 + 0x28);
                                m52 = v3;
                                goto tail4;
                            }
                        case 6:
                            {
                                new ((loc38 + 0x28)) Result(Fn_710052F448((loc38 + 0x88), G_71013BFA7C));
                                goto tail1;
                            }
                        }
                    }
                } else {
                    f32 r11 = Fn_cosf(t55);
                    f32 r12 = Fn_sinf(t55);
                    f32 r13 = Fn_cosf(t57);
                    f32 r14 = Fn_sinf(t57);
                    f32 r15 = Fn_cosf(t56);
                    f32 r16 = Fn_sinf(t56);
                    f32 t65 = r12 * r14;
                    f32 t66 = r13 * r15;
                    f32 t67 = r13 * r16;
                    f32 t68 = r11 * r15;
                    f32 t69 = -(r16 * r11);
                    f32 t70 = -(r15 * r12);
                    v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t72 = __builtin_elementwise_fma(r16, t65, t68);
                    f32 t73 = __builtin_elementwise_fma(r15, t65, t69);
                    f32 t74 = r11 * r14;
                    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t76 = -(r14);
                    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t78 = r12 * r13;
                    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t71, 1);
                    f32 t80 = r12 * r16;
                    f32 t81 = __builtin_elementwise_fma(r16, t74, t70);
                    f32 t82 = __builtin_elementwise_fma(r15, t74, t80);
                    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t75, 1);
                    v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t77, 1);
                    u64 v100 = At<u64>((void*)v3, 0x20);
                    u64 v101 = At<u64>((void*)v3, 0x28);
                    v4f t85 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 3);
                    v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t83, 2);
                    f32 t87 = r11 * r13;
                    v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), t79, 2);
                    u64 v102 = At<u64>((void*)v3, 0x0);
                    u64 v103 = At<u64>((void*)v3, 0x8);
                    u64 v104 = At<u64>((void*)v3, 0x10);
                    u64 v105 = At<u64>((void*)v3, 0x18);
                    v4f t89 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 3);
                    v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), t84, 2);
                    v4f t91 = vmulq_laneq_f32(t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 0);
                    v4f t92 = vfmaq_laneq_f32(t91, t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 1);
                    v4f t93 = vmulq_laneq_f32(t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 0);
                    v4f t94 = vfmaq_laneq_f32(t93, t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 1);
                    v4f t95 = vmulq_laneq_f32(t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 0);
                    v4f t96 = vfmaq_laneq_f32(t95, t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 1);
                    v4f t97 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 3);
                    v4f t98 = vsetq_lane_f32(vgetq_lane_f32(t97, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t99 = vfmaq_laneq_f32(t92, t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 2);
                    v4f t100 = vfmaq_laneq_f32(t94, t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 2);
                    v4f t101 = vfmaq_laneq_f32(t96, t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 2);
                    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(t89, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t103 = vsetq_lane_f32(vgetq_lane_f32(t85, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t104 = vaddq_f32(t98, t99);
                    v4f t105 = vaddq_f32(t102, t100);
                    At<u64>(loc38, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
                    At<u64>(loc38, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
                    At<u64>(loc38, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 0);
                    At<u64>(loc38, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 1);
                    v4f t106 = vaddq_f32(t103, t101);
                    At<u64>(loc38, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t106), 0);
                    At<u64>(loc38, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t106), 1);
                }
                goto tail6;
            }
            m105 = m31;
            goto tail13;
        }
        tail1:;
        {
            m50 = (loc38 + 0x28);
            goto tail3;
        }
        tail2:;
        {
            m50 = m48;
            goto tail3;
        }
        tail3:;
        {
            m51 = v3;
            m52 = (u64)(u64)m50;
            goto tail4;
        }
        tail4:;
        {
            new ((loc38 + 0x58)) Result(Fn_Mtx34Mul5712F8(m51, m52));
            goto tail5;
        }
        tail5:;
        {
            goto tail6;
        }
        tail6:;
        {
            u64 v106 = At<u64>((void*)v2, 0x30);
            At<u32>(loc38, 0x64) = 0x0;
            At<u32>(loc38, 0x74) = 0x0;
            u32 v107 = At<u32>((void*)v106, 0x78);
            At<u32>(loc38, 0x84) = 0x0;
            if (v107 != 0) {
                f32 v108 = At<f32>(loc38, 0x60);
                f32 v109 = At<f32>(loc38, 0x70);
                f32 v110 = At<f32>(loc38, 0x80);
                u64 v111 = At<u64>(G_71013BFA88, 0);
                At<u64>(loc38, 0x18) = v111;
                u32 v112 = At<u32>(G_71013BFA88, 0x8);
                At<u32>(loc38, 0x20) = v112;
                if (v107 == 0x3u) {
                    m64 = G_71013BFAAC;  // cold
                    m61 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -1.0609978955e-314));  // cold
                    m57 = v109;  // cold
                    m58 = v110;  // cold
                    goto tail7;  // cold
                }
                if (v107 == 0x2u) {
                    m64 = G_71013BFD50;  // cold
                    m61 = v108;  // cold
                    m57 = v109;  // cold
                    m58 = 0.0f;  // cold
                    goto tail7;  // cold
                }
                f32 m56;
                if (v107 != 0x1u) {
                    m56 = v109;  // cold
                } else {
                    m56 = 0.0f;
                }
                m70 = v108;
                m66 = m56;
                m67 = v110;
                goto tail8;
            }
            goto tail10;
        }
        tail7:;
        {
            u64 v113 = At<u64>((void*)m64, 0x0);
            u32 v114 = At<u32>((void*)m64, 0x8);
            At<u64>(loc38, 0x18) = v113;
            At<u32>(loc38, 0x20) = v114;
            m70 = m61;
            m66 = m57;
            m67 = m58;
            goto tail8;
        }
        tail8:;
        {
            u32 t107 = __builtin_bit_cast(u32, m70);
            if (!((u32)(0x7F800000u & (u32)~t107) == 0)) {
                u32 t108 = __builtin_bit_cast(u32, m66);
                if (!((u32)(0x7F800000u & (u32)~t108) == 0)) {
                    u32 t109 = __builtin_bit_cast(u32, m67);
                    if (!((u32)(0x7F800000u & (u32)~t109) == 0)) {
                        f32 t110 = m66 * m66;
                        f32 t111 = __builtin_elementwise_fma(m70, m70, t110);
                        f32 v115 = At<f32>(G_71013BE960, 0);
                        f32 t112 = __builtin_elementwise_fma(m67, m67, t111);
                        if (!(!(t112 >= v115))) {
                            At<u64>(loc38, 0xC) = 0x0;
                            At<u32>(loc38, 0x14) = 0x0;
                            f32 t113 = m70 + 0.0f;
                            f32 t114 = m66 + 0.0f;
                            f32 t115 = m67 + 0.0f;
                            At<f32>(loc38, 0x0) = t113;
                            At<f32>(loc38, 0x4) = t114;
                            At<f32>(loc38, 0x8) = t115;
                            new ((loc38 + 0x28)) Result(Fn_LookAt12CDEC((loc38 + 0xC), (loc38 + 0x0), (loc38 + 0x18), 1.9073486328125e-06f));
                            Fn_memcpy((loc38 + 0x58), (loc38 + 0x28), 0x30);
                        }
                    }
                }
            }
            goto tail9;
        }
        tail9:;
        {
            goto tail10;
        }
        tail10:;
        {
            u64 v116 = At<u64>(loc0, 0x20);
            u64 v117 = At<u64>(loc0, 0x28);
            u64 v118 = At<u64>(loc38, 0xB8);
            u64 v119 = At<u64>(loc38, 0xC0);
            u64 v120 = At<u64>(G_71013BE1F0, 0);
            u64 v121 = At<u64>(G_71013BE1F0, 0x8);
            u64 v122 = At<u64>(G_71013BE320, 0);
            u64 v123 = At<u64>(G_71013BE320, 0x8);
            u64 v124 = At<u64>(G_71013BE250, 0);
            u64 v125 = At<u64>(G_71013BE250, 0x8);
            u64 v126 = At<u64>(loc0, 0x0);
            u64 v127 = At<u64>(loc0, 0x8);
            u64 v128 = At<u64>(loc0, 0x10);
            u64 v129 = At<u64>(loc0, 0x18);
            u64 v130 = At<u64>((void*)v2, 0x30);
            u64 v131 = At<u64>(loc38, 0x98);
            u64 v132 = At<u64>(loc38, 0xA0);
            u64 v133 = At<u64>(loc38, 0xA8);
            u64 v134 = At<u64>(loc38, 0xB0);
            v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), 3);
            v4f t117 = vmulq_laneq_f32(t116, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), 0);
            v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 3);
            v4f t119 = vfmaq_laneq_f32(t117, t118, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), 1);
            v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 3);
            v4f t121 = vfmaq_laneq_f32(t119, t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), 2);
            v4f t122 = vmulq_laneq_f32(t116, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), 0);
            v4f t123 = vfmaq_laneq_f32(t122, t118, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), 1);
            v4f t124 = vmulq_laneq_f32(t116, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 0);
            v4f t125 = vfmaq_laneq_f32(t124, t118, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 1);
            v4f t126 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), 3);
            v4f t127 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), 3);
            v4f t128 = vfmaq_laneq_f32(t123, t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), 2);
            v4f t129 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 3);
            v4f t130 = vfmaq_laneq_f32(t125, t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 2);
            v4f t131 = vsetq_lane_f32(vgetq_lane_f32(t126, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t132 = vsetq_lane_f32(vgetq_lane_f32(t127, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t133 = vsetq_lane_f32(vgetq_lane_f32(t129, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t134 = vaddq_f32(t131, t121);
            f32 t135 = -(__builtin_bit_cast(f32, (u32)v126));
            u64 v135 = At<u64>(loc38, 0x58);
            u64 v136 = At<u64>(loc38, 0x60);
            u64 v137 = At<u64>(loc38, 0x68);
            u64 v138 = At<u64>(loc38, 0x70);
            v4f t136 = vaddq_f32(t132, t128);
            v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), 3);
            f32 t138 = -(__builtin_bit_cast(f32, (u32)v128));
            v4f t139 = vaddq_f32(t133, t130);
            v4f t140 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), t134, 0);
            v4f t141 = vfmaq_laneq_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))), t134, 1);
            v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 3);
            v4f t143 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), t136, 0);
            v4f t144 = vfmaq_laneq_f32(t143, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))), t136, 1);
            v4f t145 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), t139, 0);
            v4f t146 = vfmaq_laneq_f32(t145, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))), t139, 1);
            v4f t147 = vdupq_laneq_f32(t134, 3);
            v4f t148 = vsetq_lane_f32(vgetq_lane_f32(t147, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t149 = vdupq_laneq_f32(t136, 3);
            v4f t150 = vsetq_lane_f32(vgetq_lane_f32(t149, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t151 = vdupq_laneq_f32(t139, 3);
            v4f t152 = vsetq_lane_f32(vgetq_lane_f32(t151, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 v139 = At<u64>(loc38, 0x78);
            u64 v140 = At<u64>(loc38, 0x80);
            v4f t153 = vfmaq_laneq_f32(t141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), t134, 2);
            v4f t154 = vfmaq_laneq_f32(t144, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), t136, 2);
            v4f t155 = vfmaq_laneq_f32(t146, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), t139, 2);
            f32 t156 = -(__builtin_bit_cast(f32, (u32)v116));
            v4f t157 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 3);
            v4f t158 = vaddq_f32(t148, t153);
            v4f t159 = vaddq_f32(t150, t154);
            v4f t160 = vdupq_laneq_f32(t158, 3);
            v4f t161 = vaddq_f32(t152, t155);
            v4f t162 = vmulq_laneq_f32(t137, t158, 0);
            v4f t163 = vfmaq_laneq_f32(t162, t142, t158, 1);
            v4f t164 = vmulq_laneq_f32(t137, t159, 0);
            v4f t165 = vfmaq_laneq_f32(t164, t142, t159, 1);
            v4f t166 = vmulq_laneq_f32(t137, t161, 0);
            v4f t167 = vfmaq_laneq_f32(t166, t142, t161, 1);
            v4f t168 = vsetq_lane_f32(vgetq_lane_f32(t160, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t169 = vdupq_laneq_f32(t159, 3);
            v4f t170 = vfmaq_laneq_f32(t163, t157, t158, 2);
            v4f t171 = vfmaq_laneq_f32(t165, t157, t159, 2);
            v4f t172 = vfmaq_laneq_f32(t167, t157, t161, 2);
            v4f t173 = vsetq_lane_f32(vgetq_lane_f32(t169, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t174 = vdupq_laneq_f32(t161, 3);
            v4f t175 = vsetq_lane_f32(vgetq_lane_f32(t174, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t176 = vaddq_f32(t168, t170);
            v4f t177 = vaddq_f32(t173, t171);
            v4f t178 = vaddq_f32(t175, t172);
            At<u64>(loc38, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t176), 0);
            At<u64>(loc38, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t176), 1);
            At<u64>(loc38, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 0);
            At<u64>(loc38, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 1);
            At<u64>(loc38, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 0);
            At<u64>(loc38, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 1);
            m105 = v130;
            goto tail13;
        }
        tail13:;
        u32 v141 = At<u32>((void*)m105, 0x7C);
        if (v141 == 0) {
            At<u32>(loc38, 0xA0) = 0x0;  // cold
            At<u64>(loc38, 0x98) = 0x3F800000;  // cold
            At<u64>(loc38, 0xA8) = 0x3F80000000000000;  // cold
            At<u32>(loc38, 0xB0) = 0x0;  // cold
            At<u64>(loc38, 0xB8) = 0x0;  // cold
            At<u32>(loc38, 0xC0) = 0x3F800000;  // cold
        }
        u64 v142 = At<u64>((void*)v2, 0x20);
        Floats4f r20 = Fn_Init373B80((u8*)a1 + 0x38, v142, (u8*)v2 + 0x2A0, (u8*)v2 + 0x2B0, (loc38 + 0x98));
        u64 r21 = Fn_7100373D10(a2, a1, (loc38 + 0x98));
        m112 = r21;
    }
    return m112;
}
