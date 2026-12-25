// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE514 __asm__("g_71013BE514");
extern const f32 G_71013BE6B0 __asm__("g_71013BE6B0");
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE940 __asm__("g_71013BE940");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEB0C __asm__("g_71013BEB0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
u64 Fn_71001EC424(void*, void*) __asm__("Fn_71001EC424");
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
u64 Fn_71001EC4B8(void*, void*) __asm__("Fn_71001EC4B8");
void Fn_71001EC570(void*, void*, void*, u64) __asm__("Fn_71001EC570");
u64 Fn_71001EC660(void*, void*) __asm__("Fn_71001EC660");
Floats3f Fn_710040FE90(void*, u64, f32) __asm__("Fn_710040FE90");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_Project5CF5C4(void*, void*) __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1EBF18 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

u32 Init1EBF18(Obj1EBF18* self, u8* a1, u64 a2, u8* a3, u64 a4, u8* a5, f32 f0);

// 0x71001EBF18
u32 Init1EBF18(Obj1EBF18* self, u8* a1, u64 a2, u8* a3, u64 a4, u8* a5, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0xC];
    alignas(4) u8 loc44[0x58];
    alignas(4) u8 loc9C[0x4];
    u32 v0 = self->mUnk1C;
    At<f32>(loc9C, 0x0) = f0;
    void* m18;
    void* m17;
    u32 m68;
    if (v0 != 0) {
        m18 = a5;
        m17 = a3;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk08;
        u32 v2 = (u32)At<u8>((void*)v1, 0x44);
        if (v2 == 0) {
            m18 = a5;
            m17 = a3;
            goto tail0;
        }
        f32 v3 = At<f32>(a5, 0x0);
        f32 v4 = At<f32>(a5, 0x4);
        f32 v5 = At<f32>(a3, 0x0);
        f32 v6 = At<f32>(a3, 0x4);
        At<u32>(loc44, 0x4) = 0x0;
        f32 v7 = At<f32>(a5, 0x8);
        f32 t0 = v4 - v6;
        f32 v8 = At<f32>(a3, 0x8);
        f32 t1 = v3 - v5;
        At<f32>(loc8, 0x0) = t1;
        At<f32>(loc8, 0x4) = t0;
        f32 t2 = v7 - v8;
        At<f32>(loc44, 0x0) = t1;
        At<f32>(loc8, 0x8) = t2;
        At<f32>(loc44, 0x8) = t2;
        u64 r0 = Fn_CanNormalizeVec((loc44 + 0x0));
        if ((((u32)r0 >> 0) & 1) == 0) {
            m18 = a5;
            m17 = a3;
            goto tail0;
        }
        f32 v9 = At<f32>(loc44, 0x0);
        f32 v10 = At<f32>(loc44, 0x4);
        f32 t3 = v10 * v10;
        f32 v11 = At<f32>(loc44, 0x8);
        u64 v12 = self->mUnk08;
        f32 t4 = __builtin_elementwise_fma(v9, v9, t3);
        f32 t5 = __builtin_elementwise_fma(v11, v11, t4);
        f32 v13 = At<f32>((void*)v12, 0x3C);
        f32 t6 = v13 * v13;
        if (!(t5 > t6)) {
            m18 = a5;
            m17 = a3;
            goto tail0;
        }
        u64 r1 = Fn_71001EC660(self, a1);
        f32 m11;
        f32 m9;
        f32 m10;
        if ((((u32)r1 >> 0) & 1) == 0) {
            u64 r2 = Fn_71001EC4B8(self, a1);
            u64 r3 = Fn_FindLinkedKind5ADAFC(r2, a1);
            f32 m2;
            f32 m0;
            f32 m1;
            if (r3 == 0) {
                m2 = 0.0f;
                m0 = 0.0f;
                m1 = 0.0f;
            } else {
                u64 v14 = At<u64>((void*)r3, 0x38);
                u64 v15 = self->mUnk08;
                f32 v16 = At<f32>((void*)v14, 0x8);
                f32 v17 = At<f32>((void*)v14, 0x18);
                f32 v18 = At<f32>((void*)v14, 0x28);
                f32 v19 = At<f32>((void*)v15, 0x38);
                f32 t7 = v16 * v19;
                f32 t8 = v17 * v19;
                f32 t9 = v18 * v19;
                u64 r4 = Fn_71001EC424(self, a1);
                u64 v20 = At<u64>((void*)r4, 0x38);
                f32 v21 = At<f32>((void*)v14, 0x24);
                f32 v22 = At<f32>((void*)v20, 0x8);
                f32 v23 = At<f32>((void*)v20, 0x18);
                f32 v24 = At<f32>((void*)v20, 0x28);
                f32 t10 = v17 * v23;
                f32 t11 = __builtin_elementwise_fma(v16, v22, t10);
                f32 v25 = At<f32>((void*)v14, 0x4);
                f32 t12 = __builtin_elementwise_fma(v18, v24, t11);
                f32 v26 = At<f32>((void*)v14, 0x14);
                f32 t13 = v25 * t12;
                f32 t14 = v26 * t12;
                f32 t15 = t12 * v21;
                f32 t16 = t7 + t13;
                f32 t17 = t8 + t14;
                f32 t18 = t9 + t15;
                m2 = t17;
                m0 = t16;
                m1 = t18;
            }
            m11 = m2;
            m9 = m0;
            m10 = m1;
        } else {
            f32 v27 = At<f32>(loc44, 0x0);
            f32 v28 = At<f32>(loc44, 0x4);
            f32 v29 = At<f32>(loc44, 0x8);
            f32 t19 = v28 * v28;
            f32 t20 = __builtin_elementwise_fma(v27, v27, t19);
            f32 t21 = __builtin_elementwise_fma(v29, v29, t20);
            v4f m6;
            if (!(t21 > 1.1920928955078125e-07f)) {
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);
                v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                m6 = t27;
            }
            u64 v30 = self->mUnk08;
            f32 t28 = v27 * vgetq_lane_f32(m6, 0);
            f32 t29 = v28 * vgetq_lane_f32(m6, 0);
            f32 t30 = v29 * vgetq_lane_f32(m6, 0);
            f32 v31 = At<f32>((void*)v30, 0x38);
            At<f32>(loc44, 0x0) = t28;
            At<f32>(loc44, 0x4) = t29;
            At<f32>(loc44, 0x8) = t30;
            f32 t31 = t29 * v31;
            f32 t32 = -(t28 * v31);
            f32 t33 = -(t30 * v31);
            f32 t34 = -1.5f - t31;
            m11 = t34;
            m9 = t32;
            m10 = t33;
        }
        f32 v32 = At<f32>(a5, 0x0);
        f32 v33 = At<f32>(a5, 0x4);
        f32 t35 = m11 + v33;
        f32 t36 = m9 + v32;
        f32 v34 = At<f32>(a5, 0x8);
        At<f32>(a5, 0x4) = t35;
        f32 t37 = m10 + v34;
        At<f32>(a5, 0x0) = t36;
        At<f32>(a5, 0x8) = t37;
        f32 v35 = At<f32>(a3, 0x0);
        f32 v36 = At<f32>(a3, 0x4);
        f32 t38 = t35 - v36;
        f32 t39 = t36 - v35;
        f32 v37 = At<f32>(a3, 0x8);
        At<f32>(loc38, 0x0) = t39;
        At<f32>(loc38, 0x4) = t38;
        f32 t40 = t37 - v37;
        At<f32>(loc38, 0x8) = t40;
        Fn_71001EC570((loc8 + 0x0), (loc38 + 0x0), (loc9C + 0x0), a4);
        m68 = 0x1;
        goto tail3;
    }
    tail0:;
    {
        f32 v38 = At<f32>((void*)m18, 0x0);
        f32 v39 = At<f32>((void*)m18, 0x4);
        f32 v40 = At<f32>((void*)m17, 0x0);
        f32 v41 = At<f32>((void*)m17, 0x4);
        f32 t41 = v39 - v41;
        f32 v42 = At<f32>((void*)m18, 0x8);
        f32 v43 = At<f32>((void*)m17, 0x8);
        f32 t42 = v38 - v40;
        At<f32>(loc44, 0x0) = t42;
        At<f32>(loc44, 0x4) = t41;
        f32 t43 = v42 - v43;
        At<f32>(loc44, 0x8) = t43;
        f32 r6 = Fn_Vec3Length((loc44 + 0x0));
        u64 r7 = Fn_71001EC424(self, a1);
        u64 v44 = At<u64>((void*)r7, 0x90);
        u64 r8 = Fn_71001EC4B8(self, a1);
        u64 r9 = Fn_FindLinkedKind5ADAFC(r8, a1);
        u64 m40;
        if (r9 == 0) {
            goto tail4;
        }
        {
            u64 v45 = At<u64>(a1, 0x6F02B8);
            u64 m25;
            u64 m24;
            if (v45 == 0) {
                At<u64>(loc0, 0x0) = r9;
                Fn_710017316C(a1, r9);
                u64 v46 = At<u64>(loc0, 0x0);
                u64 v47 = At<u64>(a1, 0x6F02B8);
                m25 = v47;
                m24 = v46;
            } else {
                m25 = v45;
                m24 = r9;
            }
            f32 v48 = At<f32>((void*)m25, 0x0);
            Floats3f r11 = Fn_710040FE90(a1, m24, v48);
            At<f32>(loc8, 0x0) = r11.f0;
            At<f32>(loc8, 0x4) = r11.f1;
            At<f32>(loc8, 0x8) = r11.f2;
            Floats3f r12 = Fn_Project5CF5C4((loc8 + 0x0), (loc44 + 0x0));
            f32 v49 = At<f32>(loc8, 0x0);
            f32 v50 = At<f32>(loc8, 0x4);
            f32 t44 = v50 - r12.f1;
            f32 t45 = v49 - r12.f0;
            f32 v51 = At<f32>(loc8, 0x8);
            [[gnu::nodebug]] f32 t46 = t44 * t44;
            f32 t47 = v51 - r12.f2;
            f32 t48 = __builtin_elementwise_fma(t45, t45, t46);
            f32 t49 = __builtin_elementwise_fma(t47, t47, t48);
            if (!(t49 < 0.5f)) {
                goto tail4;
            }
            u64 v52 = self->mUnk08;
            f32 v53 = At<f32>(self, 0x24);
            f32 v54 = At<f32>((void*)v52, 0x40);
            f32 t50 = v54 * v53;
            At<f32>(self, 0x24) = t50;
            m40 = v52;
            goto tail5;
        }
        tail4:;
        {
            At<u32>(self, 0x24) = 0x3F800000;
            u64 v55 = self->mUnk08;
            m40 = v55;
        }
        tail5:;
        f32 r13 = Fn_EvaluateCurveAt((u8*)m40 + 0x8, 0x0, r6);
        u32 v56 = self->mUnk20;
        f32 m45;
        if ((u32)(v56 + 0x1u) != 0) {
            m45 = r13;
        } else {
            f32 r14 = Fn_RandomUnit(v44);
            f32 t51 = r13 * r14;
            f32 v57 = At<f32>(self, 0x24);
            f32 t52 = t51 * v57;
            m45 = t52;
        }
        f32 t53 = __builtin_fabsf(m45);
        f32 v58 = G_71013BEEAC;
        u32 m63;
        if (t53 < v58) {
            m63 = 0x0;
        } else {
            f32 v59 = At<f32>(loc44, 0x0);
            At<u32>(loc38, 0x4) = 0x0;
            f32 v60 = At<f32>(loc44, 0x8);
            At<f32>(loc38, 0x0) = v59;
            At<f32>(loc38, 0x8) = v60;
            u64 r15 = Fn_CanNormalizeVec((loc38 + 0x0));
            if (!((((u32)r15 >> 0) & 1) == 0)) {
                f32 v61 = At<f32>(loc38, 0x0);
                f32 v62 = At<f32>(loc38, 0x4);
                f32 v63 = At<f32>(loc38, 0x8);
                f32 t54 = v62 * v62;
                f32 t55 = __builtin_elementwise_fma(v61, v61, t54);
                f32 t56 = __builtin_elementwise_fma(v63, v63, t55);
                v4f m48;
                if (!(t56 > 1.1920928955078125e-07f)) {
                    m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t57 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t57, 0);
                    v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                    m48 = t62;
                }
                f32 t63 = v61 * vgetq_lane_f32(m48, 0);
                f32 t64 = v62 * vgetq_lane_f32(m48, 0);
                At<f32>(loc38, 0x0) = t63;
                At<f32>(loc38, 0x4) = t64;
                f32 t65 = v63 * vgetq_lane_f32(m48, 0);
                At<f32>(loc38, 0x8) = t65;
                f32 m51;
                f32 m52;
                f32 m53;
                if (!((u32)(v56 + 0x1u) != 0)) {
                    f32 v69 = G_71013BE8F4;
                    f32 v70 = G_71013BE9B0;
                    m51 = v69;
                    m52 = v70;
                    goto tail6;
                }
                {
                    u32 v64 = self->mUnk20;
                    if (v64 == 0x524E84DFu) {
                        f32 v65 = G_71013BE6B0;
                        f32 v66 = G_71013BE940;
                        m51 = v65;
                        m52 = v66;
                        goto tail6;
                    }
                    if (!(v64 != 0x33E595D5u)) {
                        f32 v67 = G_71013BE514;
                        f32 v68 = G_71013BEB0C;
                        m51 = v67;
                        m52 = v68;
                        goto tail6;
                    }
                    m53 = 0.0f;
                    goto tail8;
                }
                tail6:;
                {
                    f32 r16 = Fn_RandomRangeF(v44, m51, m52);
                    m53 = r16;
                }
                tail8:;
                At<f32>(loc44, 0x54) = m53;
                new ((loc8 + 0x0)) Result(Fn_71001EC44C((loc44 + 0x54)));
                Floats3f r18 = Fn_Mtx34MulPoint((loc8 + 0x0), (loc38 + 0x0));
                f32 t66 = m45 * r18.f0;
                f32 v71 = At<f32>((void*)m18, 0x0);
                f32 v72 = At<f32>((void*)m18, 0x4);
                f32 t67 = m45 * r18.f1;
                f32 t68 = m45 * r18.f2;
                f32 t69 = t66 + v71;
                f32 v73 = At<f32>((void*)m18, 0x8);
                f32 t70 = t67 + v72;
                f32 t71 = t68 + v73;
                At<f32>((void*)m18, 0x0) = t69;
                At<f32>((void*)m18, 0x4) = t70;
                At<f32>((void*)m18, 0x8) = t71;
                f32 v74 = At<f32>((void*)m17, 0x0);
                f32 v75 = At<f32>((void*)m17, 0x4);
                f32 t72 = t70 - v75;
                f32 t73 = t69 - v74;
                f32 v76 = At<f32>((void*)m17, 0x8);
                At<f32>(loc8, 0x0) = t73;
                At<f32>(loc8, 0x4) = t72;
                f32 t74 = t71 - v76;
                At<f32>(loc8, 0x8) = t74;
                Fn_71001EC570((loc44 + 0x0), (loc8 + 0x0), (loc9C + 0x0), a4);
                self->mUnk20 = 0xFFFFFFFF;
            }
            m63 = (u32)r15;
        }
        m68 = m63;
    }
    tail3:;
    u32 v77 = self->mUnk1C;
    u32 t75 = (u32)(m68 & 0x1u);
    u32 t76 = (u32)(v77 + 0x1u);
    self->mUnk1C = t76;
    return t75;
}
