// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
u32 Fn_7100065570(void*, void*, u32, u32) __asm__("Fn_7100065570");
f32 Fn_710009D860(void*, void*, u32, u32, void*, f32) __asm__("Fn_710009D860");
u32 Fn_71000F43E0(void*, u64, void*) __asm__("Fn_71000F43E0");
u64 Fn_7100150F60(void*, void*, u64, f32) __asm__("Fn_7100150F60");
u64 Fn_710015124C(void*, void*) __asm__("Fn_710015124C");
f32 Fn_71001A11A0(void*, void*, u32, u32, void*, f32) __asm__("Fn_71001A11A0");
void Fn_71002C16F0(void*, void*, void*) __asm__("Fn_71002C16F0");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_ScaledMatrix69A9B8(u64) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");
Floats3f Fn_Segment438B88_Project(void*, void*) __asm__("_ZNK13Segment438B887ProjectERK11Vec3_438B88");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj150720 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    f32 mUnk88;  // 0x88
    u8 mPad8C[0xE4];
    u32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
};

u64 Init150720(Obj150720* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100150720
u64 Init150720(Obj150720* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x48];
    alignas(8) u8 loc58[0x78];
    f32 v0 = self->mUnk88;
    u32 r0 = Fn_7100065570(self, (u8*)a1 + 0x38, 0x770DEBE8, 0x3F069BE4);
    f32 m393;
    if ((u32)(r0 + 0x1u) == 0) {
        m393 = v0;
    } else {
        u32 t0 = (u32)(r0 & 0x1FFFFu);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
        u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
        u64 v1 = At<u64>((void*)t2, 0x0);
        f32 m373;
        if (v1 == 0) {
            m373 = v0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            f32 m353;
            if (v2 != r0) {
                m353 = v0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                f32 m333;
                if (t3 != 0x2u) {
                    m333 = v0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u32 r1 = ((u32 (*)(u64))v5)(v1);
                    f32 m314;
                    if (r1 != 0x97E65DDDu) {
                        m314 = v0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x140);
                        u64 m20;
                        f32 m18;
                        f32 m295;
                        if (v6 != 0) {
                            u64 v7 = At<u64>((void*)v1, 0x148);
                            u32 v8 = At<u32>((void*)v7, 0x8);
                            self->mUnk170 = v8;
                            u32 v9 = At<u32>((void*)v7, 0x8);
                            if (!((u32)(v9 + 0x1u) == 0)) {
                                u64 t4 = (u64)((u64)v9 & 0x1FFFFull);
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                u64 v10 = At<u64>((void*)t6, 0x0);
                                if (!(v10 == 0)) {
                                    u32 v11 = At<u32>((void*)v10, 0x18);
                                    if (!(v11 != v9)) {
                                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                        u32 t7 = (u32)(v12 & 0x6u);
                                        if (!(t7 != 0x2u)) {
                                            u64 v13 = At<u64>((void*)v10, 0x20);
                                            m20 = v13;
                                            m18 = v0;
                                            goto tail0;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v14 = self->mUnk170;
                            if ((u32)(v14 + 0x1u) != 0) {
                                u64 v15 = self->mUnk30;
                                u32 v16 = (u32)At<u8>((void*)v15, 0x76);
                                u64 m12;
                                f32 m6;
                                f32 m10;
                                if (v16 != 0) {
                                    f32 v17 = At<f32>((void*)v15, 0x70);
                                    m6 = v17;
                                    goto tail1;
                                }
                                {
                                    u64 t8 = (u64)((u64)v14 & 0x1FFFFull);
                                    u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                                    u64 v18 = At<u64>((void*)t10, 0x0);
                                    if (v18 == 0) {
                                        m6 = v0;
                                        goto tail1;
                                    }
                                    u32 v19 = At<u32>((void*)v18, 0x18);
                                    if (v19 != v14) {
                                        m6 = v0;
                                        goto tail1;
                                    }
                                    u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                    u32 t11 = (u32)(v20 & 0x6u);
                                    if (t11 != 0x2u) {
                                        m6 = v0;
                                        goto tail1;
                                    }
                                    u64 v21 = At<u64>((void*)v18, 0x20);
                                    m12 = v21;
                                    m10 = v0;
                                    goto tail3;
                                }
                                tail1:;
                                {
                                    m12 = 0x0;
                                    m10 = m6;
                                }
                                tail3:;
                                self->mUnk170 = 0xFFFFFFFF;
                                m20 = m12;
                                m18 = m10;
                                goto tail0;
                            }
                        }
                        m295 = v0;
                        goto tail4;
                        tail0:;
                        {
                            f32 m276;
                            if (m20 == 0) {
                                m276 = m18;
                            } else {
                                u64 v22 = self->mUnk30;
                                u32 v23 = At<u32>((void*)v22, 0x78);
                                f32 m235;
                                f32 m255;
                                f32 m226;
                                if (v23 != 0) {
                                    f32 m180;
                                    if (v23 != 0x1u) {
                                        if (!(v23 != 0x2u)) {
                                            u64 v24 = self->mUnk20;
                                            new ((loc10 + 0x0)) Result(Fn_ScaledMatrix69A9B8(v24));
                                            new ((loc58 + 0x20)) Result(Fn_InvertMatrix34((loc10 + 0x0)));
                                            u64 v25 = At<u64>((void*)m20, 0x38);
                                            Floats3f r4 = Fn_Mtx34MulPoint((loc58 + 0x20), (u8*)v25 + 0x3C);
                                            f32 t12 = r4.f2 + 0.5f;
                                            m235 = t12;
                                            goto tail5;
                                        }
                                        m180 = 0.0f;
                                    } else {
                                        u64 v26 = At<u64>((void*)m20, 0x38);
                                        u64 v27 = At<u64>((void*)v26, 0x3C);
                                        u32 v28 = At<u32>((void*)v26, 0x44);
                                        At<u32>(loc58, 0x70) = v28;
                                        u64 v29 = self->mUnk20;
                                        At<u64>(loc58, 0x68) = v27;
                                        u64 v30 = At<u64>((void*)v29, 0x38);
                                        Floats4f r5 = Fn_memcpy((loc58 + 0x20), v30, 0x30);
                                        u32 v31 = At<u32>((void*)v30, 0x38);
                                        u64 v32 = At<u64>((void*)v30, 0x30);
                                        At<u64>(loc58, 0x5C) = 0x0;
                                        At<u32>(loc58, 0x64) = 0x0;
                                        At<u64>(loc58, 0x50) = v32;
                                        At<u32>(loc58, 0x58) = v31;
                                        u32 r6 = Fn_7100065570(self, (u8*)a1 + 0x38, 0x770DEBE8, 0x3F069BE4);
                                        f32 m163;
                                        if ((u32)(r6 + 0x1u) == 0) {
                                            goto tail6;
                                        }
                                        {
                                            u32 t13 = (u32)(r6 & 0x1FFFFu);
                                            u64 t14 = (u64)(((u64)t13 & 0xFFFFFFFF) << 4);
                                            u64 t15 = (u64)((u8*)a1 + 0x570160) + t14;
                                            u64 v33 = At<u64>((void*)t15, 0x0);
                                            if (v33 == 0) {
                                                goto tail6;
                                            }
                                            u32 v34 = At<u32>((void*)v33, 0x18);
                                            if (v34 != r6) {
                                                goto tail6;
                                            }
                                            u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                            u32 t16 = (u32)(v35 & 0x6u);
                                            if (t16 != 0x2u) {
                                                goto tail6;
                                            }
                                            u64 v36 = At<u64>((void*)v33, 0x0);
                                            u64 v37 = At<u64>((void*)v36, 0x10);
                                            u32 r7 = ((u32 (*)(u64))v37)(v33);
                                            if (r7 != 0x97E65DDDu) {
                                                goto tail6;
                                            }
                                            u32 v38 = At<u32>((void*)v33, 0x108);
                                            if (v38 != 0x1u) {
                                                goto tail6;
                                            }
                                            u64 v39 = At<u64>((void*)v33, 0x138);
                                            u64 v40 = At<u64>((void*)v39, 0x0);
                                            if (v40 == 0) {
                                                goto tail6;
                                            }
                                            u32 r8 = Fn_71000F43E0((loc58 + 0x68), v40, (loc58 + 0x20));
                                            if (!(((r8 >> 0) & 1) == 0)) {
                                                goto tail6;
                                            }
                                            m163 = 0.0f;
                                            goto tail13;
                                        }
                                        tail6:;
                                        {
                                            u32 r9 = Fn_7100065570(self, (u8*)a1 + 0x38, 0x770DEBE8, 0x3F069BE4);
                                            f32 m106;
                                            f32 m105;
                                            f32 m94;
                                            f32 m93;
                                            f32 m99;
                                            if ((u32)(r9 + 0x1u) == 0) {
                                                goto tail14;
                                            }
                                            {
                                                u32 t17 = (u32)(r9 & 0x1FFFFu);
                                                u64 t18 = (u64)(((u64)t17 & 0xFFFFFFFF) << 4);
                                                u64 t19 = (u64)((u8*)a1 + 0x570160) + t18;
                                                u64 v41 = At<u64>((void*)t19, 0x0);
                                                if (v41 == 0) {
                                                    goto tail14;
                                                }
                                                u32 v42 = At<u32>((void*)v41, 0x18);
                                                if (v42 != r9) {
                                                    goto tail14;
                                                }
                                                u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                                u32 t20 = (u32)(v43 & 0x6u);
                                                if (t20 != 0x2u) {
                                                    goto tail14;
                                                }
                                                u64 v44 = At<u64>((void*)v41, 0x0);
                                                u64 v45 = At<u64>((void*)v44, 0x10);
                                                u32 r10 = ((u32 (*)(u64))v45)(v41);
                                                if (r10 != 0x97E65DDDu) {
                                                    goto tail14;
                                                }
                                                u32 v46 = At<u32>((void*)v41, 0x108);
                                                if (v46 != 0x1u) {
                                                    goto tail14;
                                                }
                                                u64 v47 = At<u64>((void*)v41, 0x138);
                                                u64 v48 = At<u64>((void*)v47, 0x0);
                                                if (v48 == 0) {
                                                    goto tail14;
                                                }
                                                u64 v49 = At<u64>((void*)v48, 0x0);
                                                u64 v50 = At<u64>((void*)v49, 0x10);
                                                u32 r11 = ((u32 (*)(u64))v50)(v48);
                                                if (r11 != 0x6EDE23E6u) {
                                                    goto tail14;
                                                }
                                                f32 v51 = At<f32>((void*)v48, 0x18);
                                                f32 v52 = At<f32>((void*)v48, 0x1C);
                                                u64 v53 = At<u64>((void*)v48, 0x8);
                                                f32 v54 = At<f32>(loc58, 0x4C);
                                                f32 v55 = At<f32>(loc58, 0x50);
                                                f32 t21 = v55 * v51;
                                                f32 v56 = At<f32>(loc58, 0x54);
                                                f32 v57 = At<f32>(loc58, 0x58);
                                                f32 v58 = At<f32>(loc58, 0x5C);
                                                f32 t22 = v52 * v56;
                                                f32 v59 = At<f32>((void*)v48, 0x20);
                                                f32 v60 = At<f32>((void*)v48, 0x24);
                                                f32 t23 = v59 * v57;
                                                f32 v61 = At<f32>(loc58, 0x2C);
                                                f32 v62 = At<f32>(loc58, 0x3C);
                                                f32 m32;
                                                f32 m28;
                                                f32 m38;
                                                if (!(v53 != 0)) {
                                                    goto tail21;
                                                }
                                                {
                                                    u32 v63 = (u32)At<u8>((void*)v53, 0x18);
                                                    if (!(v63 == 0)) {
                                                        goto tail21;
                                                    }
                                                    m32 = t23;
                                                    m28 = t22;
                                                    m38 = t21;
                                                    goto tail22;
                                                }
                                                tail21:;
                                                {
                                                    f32 v64 = At<f32>(loc58, 0x20);
                                                    f32 v65 = At<f32>(loc58, 0x24);
                                                    f32 t24 = t22 * v65;
                                                    f32 v66 = At<f32>(loc58, 0x30);
                                                    f32 v67 = At<f32>(loc58, 0x34);
                                                    f32 t25 = t22 * v67;
                                                    f32 v68 = At<f32>(loc58, 0x40);
                                                    f32 v69 = At<f32>(loc58, 0x44);
                                                    f32 v70 = At<f32>(loc58, 0x38);
                                                    f32 t26 = __builtin_elementwise_fma(v64, t21, t24);
                                                    f32 v71 = At<f32>(loc58, 0x28);
                                                    f32 t27 = __builtin_elementwise_fma(v66, t21, t25);
                                                    f32 t28 = t22 * v69;
                                                    f32 t29 = __builtin_elementwise_fma(v68, t21, t28);
                                                    f32 t30 = __builtin_elementwise_fma(v70, t23, t27);
                                                    f32 t31 = __builtin_elementwise_fma(v71, t23, t26);
                                                    f32 v72 = At<f32>(loc58, 0x48);
                                                    f32 t32 = __builtin_elementwise_fma(v72, t23, t29);
                                                    m32 = t32;
                                                    m28 = t30;
                                                    m38 = t31;
                                                }
                                                tail22:;
                                                f32 t33 = v54 + m32;
                                                f32 t34 = v62 + m28;
                                                f32 t35 = v61 + m38;
                                                f32 t36 = __builtin_elementwise_fma(v60, v55, v58);
                                                m106 = t36;
                                                m105 = v60;
                                                m94 = t34;
                                                m93 = t35;
                                                m99 = t33;
                                                goto tail23;
                                            }
                                            tail14:;
                                            {
                                                u64 r12 = Fn_710015124C(self, a1);
                                                f32 m87;
                                                f32 m86;
                                                f32 m84;
                                                f32 m83;
                                                f32 m85;
                                                if (r12 == 0) {
                                                    goto tail24;
                                                }
                                                {
                                                    u64 v73 = At<u64>((void*)r12, 0x0);
                                                    u64 v74 = At<u64>((void*)v73, 0x10);
                                                    u32 r13 = ((u32 (*)(u64))v74)(r12);
                                                    if (r13 != 0x32FA4C2Du) {
                                                        goto tail24;
                                                    }
                                                    new ((loc58 + 0x0)) Result(Fn_71000316D0(r12, (loc58 + 0x20)));
                                                    f32 v75 = At<f32>(loc58, 0xC);
                                                    f32 v76 = At<f32>(loc58, 0x0);
                                                    f32 t37 = v75 - v76;
                                                    u32 t38 = __builtin_bit_cast(u32, t37);
                                                    v4f m57;
                                                    f32 m54;
                                                    f32 m58;
                                                    if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                                                        goto tail25;
                                                    }
                                                    {
                                                        f32 v77 = At<f32>(loc58, 0x10);
                                                        f32 v78 = At<f32>(loc58, 0x4);
                                                        f32 t39 = v77 - v78;
                                                        u32 t40 = __builtin_bit_cast(u32, t39);
                                                        if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                                                            goto tail25;
                                                        }
                                                        f32 v79 = At<f32>(loc58, 0x14);
                                                        f32 v80 = At<f32>(loc58, 0x8);
                                                        f32 t41 = v79 - v80;
                                                        u32 t42 = __builtin_bit_cast(u32, t41);
                                                        if ((u32)(0x7F800000u & (u32)~t42) == 0) {
                                                            goto tail25;
                                                        }
                                                        f32 t43 = t39 * t39;
                                                        f32 t44 = __builtin_elementwise_fma(t37, t37, t43);
                                                        f32 v81 = At<f32>(G_71013BE960, 0);
                                                        f32 t45 = __builtin_elementwise_fma(t41, t41, t44);
                                                        v4f m47;
                                                        f32 m44;
                                                        f32 m48;
                                                        if (!(t45 >= v81)) {
                                                            m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m44 = 0.0f;
                                                            m48 = 0.0f;
                                                        } else {
                                                            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 1);
                                                            f64 t47 = __builtin_bit_cast(f64, (u64)t42);
                                                            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                                            v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t46), 1));
                                                            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t48)), vdup_n_f32(0));
                                                            v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                                            v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
                                                            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                                            v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                                                            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                                            v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                                                            v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
                                                            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                                                            v4f t60 = vmulxq_laneq_f32(t49, t59, 0);
                                                            f32 t61 = vgetq_lane_f32(t60, 2);
                                                            f32 t62 = vgetq_lane_f32(t60, 1);
                                                            m47 = t60;
                                                            m44 = t62;
                                                            m48 = t61;
                                                        }
                                                        m57 = m47;
                                                        m54 = m44;
                                                        m58 = m48;
                                                        goto tail27;
                                                    }
                                                    tail25:;
                                                    {
                                                        m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m54 = 0.0f;
                                                        m58 = 0.0f;
                                                    }
                                                    tail27:;
                                                    u64 v82 = At<u64>(loc58, 0x0);
                                                    u32 v83 = At<u32>(loc58, 0x8);
                                                    At<f32>(loc10, 0xC) = vgetq_lane_f32(m57, 0);
                                                    At<f32>(loc10, 0x10) = m54;
                                                    At<f32>(loc10, 0x14) = m58;
                                                    u64 v84 = At<u64>(loc58, 0xC);
                                                    At<u64>(loc10, 0x0) = v82;
                                                    u32 v85 = At<u32>(loc58, 0x14);
                                                    At<u32>(loc10, 0x8) = v83;
                                                    At<u64>(loc10, 0x18) = v84;
                                                    At<u32>(loc10, 0x20) = v85;
                                                    Floats3f r15 = Fn_Segment438B88_Project((loc10 + 0x0), (loc58 + 0x68));
                                                    f32 v86 = At<f32>(loc58, 0x18);
                                                    f32 v87 = At<f32>((void*)r12, 0x38);
                                                    m87 = v86;
                                                    m86 = v87;
                                                    m84 = r15.f1;
                                                    m83 = r15.f0;
                                                    m85 = r15.f2;
                                                    goto tail28;
                                                }
                                                tail24:;
                                                {
                                                    u64 r16 = Fn_710015124C(self, a1);
                                                    f32 m78;
                                                    f32 m77;
                                                    f32 m75;
                                                    f32 m74;
                                                    f32 m76;
                                                    if (r16 != 0) {
                                                        u64 v88 = At<u64>((void*)r16, 0x0);
                                                        u64 v89 = At<u64>((void*)v88, 0x10);
                                                        u32 r17 = ((u32 (*)(u64))v89)(r16);
                                                        f32 m70;
                                                        f32 m69;
                                                        f32 m67;
                                                        f32 m66;
                                                        f32 m68;
                                                        if (r17 != 0x6C7E0AEu) {
                                                            m70 = 0.0f;
                                                            m69 = 0.0f;
                                                            m67 = 0.0f;
                                                            m66 = 0.0f;
                                                            m68 = 0.0f;
                                                        } else {
                                                            new ((loc58 + 0x0)) Result(Fn_7100031550(r16, (loc58 + 0x20)));
                                                            f32 v90 = At<f32>(loc58, 0x14);
                                                            f32 v91 = At<f32>(loc58, 0x18);
                                                            f32 v92 = At<f32>(loc58, 0xC);
                                                            f32 v93 = At<f32>(loc58, 0x10);
                                                            f32 v94 = At<f32>(loc58, 0x0);
                                                            f32 v95 = At<f32>(loc58, 0x4);
                                                            f32 v96 = At<f32>(loc58, 0x8);
                                                            f32 t63 = v91 * v93;
                                                            f32 t64 = v91 * v92;
                                                            f32 t65 = v91 * v90;
                                                            f32 t66 = v95 - t63;
                                                            f32 t67 = t63 + v95;
                                                            f32 t68 = v94 - t64;
                                                            f32 t69 = v96 - t65;
                                                            f32 t70 = t64 + v94;
                                                            f32 t71 = t65 + v96;
                                                            At<f32>(loc10, 0x3C) = t68;
                                                            At<f32>(loc10, 0x40) = t66;
                                                            At<f32>(loc10, 0x44) = t69;
                                                            At<f32>(loc10, 0x30) = t70;
                                                            At<f32>(loc10, 0x34) = t67;
                                                            At<f32>(loc10, 0x38) = t71;
                                                            Fn_71002C16F0((loc10 + 0x0), (loc10 + 0x3C), (loc10 + 0x30));
                                                            Floats3f r20 = Fn_Segment438B88_Project((loc10 + 0x0), (loc58 + 0x68));
                                                            f32 v97 = At<f32>(loc58, 0x1C);
                                                            f32 v98 = At<f32>((void*)r16, 0x3C);
                                                            m70 = v97;
                                                            m69 = v98;
                                                            m67 = r20.f1;
                                                            m66 = r20.f0;
                                                            m68 = r20.f2;
                                                        }
                                                        m78 = m70;
                                                        m77 = m69;
                                                        m75 = m67;
                                                        m74 = m66;
                                                        m76 = m68;
                                                    } else {
                                                        m78 = 0.0f;
                                                        m77 = 0.0f;
                                                        m75 = 0.0f;
                                                        m74 = 0.0f;
                                                        m76 = 0.0f;
                                                    }
                                                    m87 = m78;
                                                    m86 = m77;
                                                    m84 = m75;
                                                    m83 = m74;
                                                    m85 = m76;
                                                }
                                                tail28:;
                                                m106 = m87;
                                                m105 = m86;
                                                m94 = m84;
                                                m93 = m83;
                                                m99 = m85;
                                            }
                                            tail23:;
                                            f32 t72 = __builtin_fabsf(m106);
                                            f32 v99 = At<f32>(G_71013BEEAC, 0);
                                            f32 m148;
                                            if (t72 < v99) {
                                                m148 = 0.0f;
                                            } else {
                                                f32 t73 = __builtin_fabsf(m105);
                                                f32 m138;
                                                if (t73 < v99) {
                                                    m138 = 0.0f;
                                                } else {
                                                    f32 v100 = self->mUnk174;
                                                    f32 m128;
                                                    if (!(m105 > v100)) {
                                                        m128 = 0.0f;
                                                    } else {
                                                        f32 v101 = At<f32>(loc58, 0x68);
                                                        f32 v102 = At<f32>(loc58, 0x6C);
                                                        f32 t74 = v102 - m94;
                                                        f32 t75 = v101 - m93;
                                                        f32 v103 = At<f32>(loc58, 0x70);
                                                        f32 t76 = v103 - m99;
                                                        f32 t77 = t75 * t75;
                                                        f32 t78 = __builtin_elementwise_fma(t74, t74, t77);
                                                        v4f t79 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                        f32 t80 = __builtin_elementwise_fma(t76, t76, t78);
                                                        f32 m116;
                                                        if (!(t80 > 0.0f)) {
                                                            m116 = 0.0f;
                                                        } else {
                                                            f64 v104 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t79, 0);
                                                            v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t83 = vcombine_f32(vrsqrte_f32(vget_low_f32(t82)), vdup_n_f32(0));
                                                            v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                                                            v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                                                            v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                                                            v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                                                            v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t87)), vdup_n_f32(0));
                                                            v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                                                            f32 t90 = t80 * vgetq_lane_f32(t89, 0);
                                                            m116 = t90;
                                                        }
                                                        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m105, vdupq_n_f32(0), 0), 0), t79, 0);
                                                        v4f t92 = vcombine_f32(vrecpe_f32(vget_low_f32(t91)), vdup_n_f32(0));
                                                        v4f t93 = vcombine_f32(vrecps_f32(vget_low_f32(t92), vget_low_f32(t91)), vdup_n_f32(0));
                                                        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t93)), vdup_n_f32(0));
                                                        v4f t95 = vcombine_f32(vrecps_f32(vget_low_f32(t94), vget_low_f32(t91)), vdup_n_f32(0));
                                                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t95)), vdup_n_f32(0));
                                                        f32 t97 = m106 * vgetq_lane_f32(t96, 0);
                                                        f32 t98 = v100 * t97;
                                                        f32 v105 = At<f32>(G_71013BEF18, 0);
                                                        f32 t99 = m106 - t98;
                                                        f32 t100 = m116 - t98;
                                                        f32 t101 = (t99 < v105) ? v105 : t99;
                                                        v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), t79, 0);
                                                        v4f t103 = vcombine_f32(vrecpe_f32(vget_low_f32(t102)), vdup_n_f32(0));
                                                        v4f t104 = vcombine_f32(vrecps_f32(vget_low_f32(t103), vget_low_f32(t102)), vdup_n_f32(0));
                                                        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t104)), vdup_n_f32(0));
                                                        v4f t106 = vcombine_f32(vrecps_f32(vget_low_f32(t105), vget_low_f32(t102)), vdup_n_f32(0));
                                                        v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t106)), vdup_n_f32(0));
                                                        f32 t108 = t100 * vgetq_lane_f32(t107, 0);
                                                        f32 t109 = 0.0f - t108;
                                                        f32 t110 = (t109 >= 0.0f) ? 0.0f : t108;
                                                        f32 t111 = t110 + -1.0f;
                                                        f32 t112 = 1.0f - t110;
                                                        f32 t113 = (t111 >= 0.0f) ? 0.0f : t112;
                                                        m128 = t113;
                                                    }
                                                    m138 = m128;
                                                }
                                                m148 = m138;
                                            }
                                            m163 = m148;
                                        }
                                        tail13:;
                                        m180 = m163;
                                    }
                                    m226 = m180;
                                } else {
                                    u32 v106 = self->mUnk80;
                                    if (!((u32)(v106 + 0x1u) == 0)) {
                                        u64 t114 = (u64)((u64)v106 & 0x1FFFFull);
                                        u64 t116 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t114];
                                        u64 v107 = At<u64>((void*)t116, 0x0);
                                        if (!(v107 == 0)) {
                                            u32 v108 = At<u32>((void*)v107, 0x18);
                                            if (!(v108 != v106)) {
                                                u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
                                                u32 t117 = (u32)(v109 & 0x6u);
                                                if (!(t117 != 0x2u)) {
                                                    u64 v110 = At<u64>((void*)v107, 0x0);
                                                    u64 v111 = At<u64>((void*)v110, 0x10);
                                                    u32 r21 = ((u32 (*)(u64))v111)(v107);
                                                    if (!(r21 != 0xF0240D23u)) {
                                                        f32 v112 = At<f32>((void*)v107, 0x168);
                                                        if (!(!(v112 > 0.0f))) {
                                                            u64 v113 = At<u64>((void*)m20, 0x38);
                                                            At<u64>(loc58, 0x20) = 0x3F800000BF800000;
                                                            At<u64>(loc58, 0x28) = 0x3F800000;
                                                            u32 v114 = At<u32>((void*)v107, 0x100);
                                                            At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, v112);
                                                            At<u64>(loc0, 0x8) = 0x0;
                                                            u32 v115 = At<u32>((void*)v107, 0x170);
                                                            u32 t118 = (u32)(v114 - 0x1u);
                                                            f32 m189;
                                                            if (v115 == 0x3u) {
                                                                f32 r22 = Fn_71001A11A0((u8*)v107 + 0xC0, (u8*)v113 + 0x3C, 0x0, (u64)t118, (loc58 + 0x20), 0.0f);
                                                                m189 = r22;
                                                            } else {
                                                                f32 r23 = Fn_710009D860((u8*)v107 + 0xC0, (u8*)v113 + 0x3C, 0x0, (u64)t118, (loc58 + 0x20), 0.0f);
                                                                m189 = r23;
                                                            }
                                                            u64 v116 = At<u64>(loc0, 0x0);
                                                            u64 v117 = At<u64>(loc0, 0x8);
                                                            v4f t119 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                            v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0), t119, 0);
                                                            v4f t121 = vcombine_f32(vrecpe_f32(vget_low_f32(t120)), vdup_n_f32(0));
                                                            v4f t122 = vcombine_f32(vrecps_f32(vget_low_f32(t121), vget_low_f32(t120)), vdup_n_f32(0));
                                                            v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t122)), vdup_n_f32(0));
                                                            v4f t124 = vcombine_f32(vrecps_f32(vget_low_f32(t123), vget_low_f32(t120)), vdup_n_f32(0));
                                                            v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t124)), vdup_n_f32(0));
                                                            f32 t126 = m189 * vgetq_lane_f32(t125, 0);
                                                            m235 = t126;
                                                            goto tail5;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    m226 = 0.0f;
                                }
                                m255 = m226;
                                goto tail29;
                                tail5:;
                                {
                                    f32 t127 = 0.0f - m235;
                                    f32 t128 = (t127 >= 0.0f) ? 0.0f : m235;
                                    f32 t129 = t128 + -1.0f;
                                    f32 t130 = (t129 >= 0.0f) ? 1.0f : t128;
                                    m255 = t130;
                                }
                                tail29:;
                                u64 v118 = self->mUnk30;
                                u32 v119 = (u32)At<u8>((void*)v118, 0x75);
                                f32 m265;
                                if (v119 == 0) {
                                    m265 = m255;
                                } else {
                                    f32 v120 = self->mUnk88;
                                    f32 t131 = (m255 < v120) ? v120 : m255;
                                    m265 = t131;
                                }
                                m276 = m265;
                            }
                            m295 = m276;
                        }
                        tail4:;
                        m314 = m295;
                    }
                    m333 = m314;
                }
                m353 = m333;
            }
            m373 = m353;
        }
        m393 = m373;
    }
    u32 t132 = __builtin_bit_cast(u32, f0);
    u64 t133 = (u64)((u64)t132 | 0x100000000ull);
    return Fn_7100150F60(self, a1, t133, m393);
}
