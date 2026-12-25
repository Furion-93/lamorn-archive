// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013A206C[] __asm__("g_71013A206C");  // "morphball_root_bind"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const u64 G_71013BE250 __asm__("g_71013BE250");
extern const u64 G_71013BE258 __asm__("g_71013BE258");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0") NOCAPTURE;
Pair2 Fn_FindEntity5C5260(u64, u64) __asm__("_Z16FindEntity5C5260RK8ParamSetP11EntityWorld");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi") NOCAPTURE;
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj") NOCAPTURE;
f32 Fn_cosf(f32) __asm__("cosf");
f64 Fn_sinf(u64, u64, f32) __asm__("sinf");

struct Obj400778 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF40];
    f32 mUnkF78;  // 0xF78
    u8 mPadF7C[0xF0];
    f32 mUnk106C;  // 0x106C
    u8 mPad1070[0xC];
    f32 mUnk107C;  // 0x107C
    u8 mPad1080[0xC];
    f32 mUnk108C;  // 0x108C
};

struct Ret400778 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

Ret400778 Fn_7100400778(Obj400778* self, u64 a1) __asm__("Fn_7100400778");

// 0x7100400778
Ret400778 Fn_7100400778(Obj400778* self, u64 a1) {
    alignas(16) u8 loc0[0x40];
    alignas(16) u8 loc40[0x30];
    Ret400778 ret;
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)(self) + 0x267Dull;
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    u64 m29;
    u64 m30;
    u64 m42;
    if (!(v1 != 0)) {
        m29 = (u64)(u64)self;
        m30 = a1;
        goto tail0;
    }
    {
        Pair2 p0 = Fn_FindEntity5C5260(v0, a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if (r0 == 0) {
            m29 = r0;
            m30 = y0;
            goto tail0;
        }
        u64 v2 = At<u64>((void*)r0, 0x208);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        At<void*>(loc40, 0x0) = G_71013A206C;
        At<u64>(loc40, 0x8) = 0x0;
        At<u64>(loc40, 0x10) = 0x13;
        u64 r1 = Fn_LookupName632F00(v4, (loc40 + 0x0), 0x3);
        u64 v5 = At<u64>(loc40, 0x8);
        u32 m17;
        u64 m16;
        if (v5 != 0) {
            u32 m2;
            u32 t1 = __atomic_fetch_sub((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m2 = (u32)(t1 != 0x1u);
            u32 m8;
            u64 m7;
            if (m2 != 0) {
                m8 = (u32)r1;
                m7 = r1;
            } else {
                u64 v6 = At<u64>(loc40, 0x8);
                At<u32>(loc0, 0x30) = (u32)r1;
                u64 r2 = Fn_Free(v6, (u64)(u32)r1);
                u32 v7 = At<u32>(loc0, 0x30);
                m8 = v7;
                m7 = r2;
            }
            m17 = m8;
            m16 = m7;
        } else {
            m17 = (u32)r1;
            m16 = r1;
        }
        if ((u32)(m17 + 0x1u) == 0) {
            m29 = m16;
            m30 = (u64)m17;
            goto tail0;
        }
        new ((loc40 + 0x0)) Result(Fn_NodeMatrixA7714(v4, (u64)m17));
        new (&ret) Result(Fn_71003C6BA0((loc40 + 0x0)));
        m42 = 0x0;
        goto tail2;
    }
    tail0:;
    {
        u64 v8 = At<u64>((void*)v0, 0x38);
        f32 v9 = self->mUnk106C;
        u64 t5 = (u64)((u64)(u64)self + 0x1080ull);
        f32 v10 = self->mUnk107C;
        u64 t6 = (u64)((u64)(u64)self + 0x1074ull);
        f32 v11 = self->mUnk108C;
        u64 v12 = self->mUnk30;
        f32 v13 = At<f32>((void*)v8, 0x0);
        f32 v14 = At<f32>((void*)v8, 0x10);
        f32 t7 = v10 * v14;
        f32 v15 = At<f32>((void*)v8, 0x20);
        f32 t8 = __builtin_elementwise_fma(v9, v13, t7);
        f32 t9 = __builtin_elementwise_fma(v11, v15, t8);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v16 = At<f32>((void*)v8, 0x3C);
        f32 v17 = At<f32>((void*)v8, 0x40);
        f32 v18 = self->mUnkF78;
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t13 = v16 + 0.0f;
        f32 v19 = At<f32>((void*)t5, 0x0);
        v4f t14 = vsetq_lane_f32(v19, t11, 1);
        f32 v20 = At<f32>((void*)v12, 0xDA8);
        u64 t15 = (u64)((u64)(u64)self + 0x1070ull);
        f32 v21 = At<f32>((void*)t15, 0x0);
        v4f t16 = vsetq_lane_f32(v21, t10, 1);
        u64 t17 = (u64)((u64)(u64)self + 0x1084ull);
        f32 t18 = v20 + v17;
        f32 v22 = At<f32>((void*)t17, 0x0);
        v4f t19 = vsetq_lane_f32(v22, t14, 2);
        u64 t20 = (u64)((u64)(u64)self + 0x1094ull);
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        f32 t22 = -(v18);
        f32 v23 = At<f32>((void*)t6, 0x0);
        v4f t23 = vsetq_lane_f32(v23, t16, 2);
        u64 t24 = (u64)((u64)(u64)self + 0x1090ull);
        f32 t25 = (t9 <= 0.0f) ? v18 : t22;
        f32 v24 = At<f32>((void*)t24, 0x0);
        v4f t26 = vsetq_lane_f32(v24, t12, 1);
        v4f t27 = vmulq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t28 = vfmaq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t19);
        f32 v25 = At<f32>((void*)t20, 0x0);
        v4f t29 = vsetq_lane_f32(v25, t26, 2);
        v4f t30 = vfmaq_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t29);
        v4f t31 = vaddq_f32(t21, t30);
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        f32 v26 = At<f32>((void*)v8, 0x44);
        f32 t33 = v26 + 0.0f;
        v4f t34 = vaddq_f32(t27, t19);
        v4f t35 = vfmaq_f32(t27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t19);
        v4f t36 = vfmaq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t29);
        v4f t37 = vaddq_f32(t35, t29);
        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t39 = vaddq_f32(t32, t36);
        v4f t40 = vaddq_f32(t38, t37);
        At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
        At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
        At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 0);
        At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 1);
        f64 r5 = Fn_sinf(m29, m30, t25);
        At<f64>(loc0, 0x0) = r5;
        f32 r6 = Fn_cosf(t25);
        u64 xj6_0 = JUNK_X(0);
        u64 v27 = At<u64>(loc0, 0x0);
        u64 v28 = At<u64>(loc0, 0x8);
        u64 v29 = At<u64>(loc0, 0x10);
        u64 v30 = At<u64>(loc0, 0x18);
        u64 v31 = At<u64>(loc0, 0x20);
        u64 v32 = At<u64>(loc0, 0x28);
        u64 v33 = At<u64>(loc0, 0x30);
        u64 v34 = At<u64>(loc0, 0x38);
        f32 t41 = -(__builtin_bit_cast(f32, (u32)v27));
        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 1);
        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t44 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 3);
        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 1), vreinterpretq_u64_f32(t42), 1));
        v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t43, 1);
        v4f t47 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 3);
        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(t44, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(t47, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t50 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 3);
        v4f t51 = vsetq_lane_f32(vgetq_lane_f32(t50, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t52 = vmulq_laneq_f32(t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 0);
        v4f t53 = vfmaq_laneq_f32(t52, t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 1);
        u64 v35 = G_71013BE250;
        u64 v36 = G_71013BE258;
        v4f t54 = vfmaq_laneq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 2);
        v4f t55 = vmulq_laneq_f32(t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
        v4f t56 = vfmaq_laneq_f32(t55, t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 1);
        v4f t57 = vmulq_laneq_f32(t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
        v4f t58 = vfmaq_laneq_f32(t57, t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);
        v4f t59 = vfmaq_laneq_f32(t56, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 2);
        v4f t60 = vfmaq_laneq_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 2);
        v4f t61 = vaddq_f32(t48, t54);
        v4f t62 = vaddq_f32(t49, t59);
        ret.mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t61), 0);
        ret.mUnk08 = vgetq_lane_u64(vreinterpretq_u64_f32(t61), 1);
        ret.mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
        ret.mUnk18 = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
        v4f t63 = vaddq_f32(t51, t60);
        ret.mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
        ret.mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
        m42 = xj6_0;
    }
    tail2:;
    return ret;
}
