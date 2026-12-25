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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFAB8[] __asm__("g_71013BFAB8");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
Result Fn_710063E520(u64, u64, void*) __asm__("Fn_710063E520");
Pair2 Fn_710063F8A0(void*, void*, void*, void*, u32, u32, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_710063F8A0");
u64 Fn_7100AA7534(void*) __asm__("Fn_7100AA7534");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_EyePointAA6FDC(u64, u64, void*, f32, f32) __asm__("_Z14EyePointAA6FDCPK9ViewWorldP12Camera80EA68PK10ViewAA6FDC");
u64 Fn_FindKind7AA90231(u64, u32) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats3f Fn_NearPlaneAbove80EA68(u64, u64, void*, f32, f32) __asm__("_Z20NearPlaneAbove80EA68PK9ViewWorldP12Camera80EA68PK10ViewParams");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjAA7200 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x48];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x28];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    u8 mPad9C[0x1C];
    f32 mUnkB8;  // 0xB8
};

u64 Fn_7100AA7200(ObjAA7200* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100AA7200");

// 0x7100AA7200
u64 Fn_7100AA7200(ObjAA7200* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc8[0x4];
    alignas(8) u8 loc38[0x48];
    alignas(8) u8 loc28[0x10];
    alignas(8) u8 loc18[0x10];
    alignas(4) u8 locC[0xC];
    new ((loc38 + 0x18)) Result(Fn_710063E520(a1, a2, G_71013CB294));
    f32 v0 = At<f32>(loc38, 0x24);
    f32 v1 = At<f32>(loc38, 0x34);
    At<u32>(loc38, 0x8) = 0x0;
    f32 v2 = At<f32>(loc38, 0x44);
    At<u64>(loc38, 0x0) = 0x0;
    At<u32>(loc18, 0x8) = 0x0;
    u64 v3 = At<u64>(G_71013BFAB8, 0);
    At<u64>(loc18, 0x0) = 0x0;
    At<f32>(loc38, 0xC) = v0;
    At<f32>(loc38, 0x10) = v1;
    u32 v4 = At<u32>(G_71013BFAB8, 0x8);
    u32 v5 = At<u32>(a3, 0x0);
    At<f32>(loc38, 0x14) = v2;
    At<u64>(loc28, 0x0) = v3;
    At<u32>(loc28, 0x8) = v4;
    u64 r1 = Fn_FindKind7AA90231(a1, (u64)v5);
    At<u32>(loc8, 0x0) = 0x0;
    f32 m1;
    f32 m2;
    f32 m4;
    f32 m3;
    f32 m5;
    if (r1 == 0) {
        m1 = 0.0f;
        m2 = 0.0f;
        m4 = 0.0f;
        m3 = 1.0f;
        m5 = 0.0f;
    } else {
        u64 v6 = At<u64>((void*)r1, 0x20);
        u64 v7 = At<u64>((void*)v6, 0x38);
        f32 v8 = At<f32>((void*)v7, 0x18);
        f32 v9 = At<f32>((void*)v7, 0x8);
        f32 v10 = At<f32>((void*)v7, 0xC);
        f32 v11 = At<f32>((void*)v7, 0x28);
        f32 v12 = At<f32>((void*)v7, 0x2C);
        Floats3f r2 = Fn_NearPlaneAbove80EA68(a1, r1, a3, 0.0f, JUNK_S(1));
        At<f32>(loc8, 0x0) = r2.f0;
        At<f32>(loc38, 0x0) = r2.f0;
        At<f32>(loc38, 0x4) = r2.f1;
        f32 t0 = -(v9);
        f32 t1 = -(v8);
        At<f32>(loc38, 0x8) = r2.f2;
        f32 t2 = -(v11);
        At<f32>(loc28, 0x0) = t0;
        At<f32>(loc28, 0x4) = t1;
        At<f32>(loc28, 0x8) = t2;
        Floats3f r3 = Fn_EyePointAA6FDC(a1, r1, a3, t0, t1);
        At<f32>(loc18, 0x0) = r3.f0;
        At<f32>(loc18, 0x4) = r3.f1;
        At<f32>(loc18, 0x8) = r3.f2;
        m1 = v10;
        m2 = v12;
        m4 = v9;
        m3 = v11;
        m5 = r2.f2;
    }
    f32 t3 = m1 - v0;
    At<u32>(loc38, 0x1C) = 0x0;
    At<f32>(loc38, 0x18) = t3;
    f32 t4 = m2 - v2;
    At<f32>(loc38, 0x20) = t4;
    Floats3f r4 = Fn_SafeNormalized((loc38 + 0x18));
    At<f32>(loc38, 0x18) = m4;
    At<u32>(loc38, 0x1C) = 0x0;
    At<f32>(loc38, 0x20) = m3;
    Floats3f r5 = Fn_SafeNormalized((loc38 + 0x18));
    f32 t5 = -(r4.f2 * r5.f0);
    f32 t6 = __builtin_elementwise_fma(r5.f2, r4.f0, t5);
    f32 v13 = self->mUnk90;
    f32 v14 = self->mUnk94;
    f32 v15 = self->mUnk98;
    u64 v16 = self->mUnk10;
    At<u32>(loc38, 0x18) = 0x0;
    At<f32>(loc38, 0x24) = v15;
    At<f32>(loc38, 0x1C) = v13;
    At<f32>(loc38, 0x20) = v14;
    f32 t7 = m5 - v15;
    f32 t8 = (t6 >= 0.0f) ? 1.0f : -1.0f;
    f32 v17 = At<f32>(loc8, 0x0);
    f32 t9 = -(t8);
    f32 t10 = v17 - v13;
    self->mUnkB8 = t9;
    u32 v18 = At<u32>((void*)v16, 0x128);
    f32 v19 = At<f32>((void*)v16, 0x12C);
    f32 t11 = t10 * t10;
    f32 t12 = __builtin_elementwise_fma(t7, t7, t11);
    v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u32 t14 = (u32)((v18 != 0x0u) ? 1 : 0);
    At<u8>(loc38, 0x18) = (u8)t14;
    f32 m8;
    if (!(t12 > 0.0f)) {
        m8 = 0.0f;
    } else {
        f64 v20 = G_71013BF2E0;
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t13, 0);
        v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
        f32 t24 = t12 * vgetq_lane_f32(t23, 0);
        m8 = t24;
    }
    f32 t25 = v13 - v0;
    f32 t26 = v15 - v2;
    At<u32>(locC, 0x4) = 0x0;
    f32 t27 = v19 - m8;
    At<f32>(locC, 0x0) = t25;
    At<f32>(locC, 0x8) = t26;
    f32 t28 = t25 * t25;
    f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
    f32 t30 = (t27 >= 0.0f) ? t27 : 0.0f;
    At<f32>(loc38, 0x28) = t30;
    f32 m10;
    if (!(t29 > 0.0f)) {
        m10 = 0.0f;
    } else {
        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t13, 0);
        f64 v21 = G_71013BF2E0;
        v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
        f32 t40 = t29 * vgetq_lane_f32(t39, 0);
        m10 = t40;
    }
    f32 t41 = v19 - m10;
    f32 t42 = (t41 >= 0.0f) ? t41 : 0.0f;
    At<f32>(loc38, 0x2C) = t42;
    u64 r6 = Fn_CanNormalizeVec((locC + 0x0));
    f32 m14;
    f32 m12;
    f32 m13;
    if ((((u32)r6 >> 0) & 1) != 0) {
        Floats3f r7 = Fn_Normalized((locC + 0x0));  // cold
        m14 = r7.f0;  // cold
        m12 = r7.f1;  // cold
        m13 = r7.f2;  // cold
    } else {
        m14 = 0.0f;
        m12 = 0.0f;
        m13 = 1.0f;
    }
    u64 v22 = self->mUnk10;
    At<f32>(loc38, 0x30) = m14;
    At<f32>(loc38, 0x34) = m12;
    At<f32>(loc38, 0x38) = m13;
    f32 v23 = self->mUnkB8;
    f32 v24 = At<f32>((void*)v22, 0x124);
    f32 v25 = At<f32>((void*)v22, 0x11C);
    u32 v26 = At<u32>((void*)v22, 0x128);
    f32 v27 = At<f32>((void*)v22, 0x134);
    f32 t43 = v24 - v25;
    u32 t44 = (u32)((v26 != 0x0u) ? 1 : 0);
    f32 v28 = At<f32>((void*)v22, 0x130);
    f32 t45 = (t43 >= 0.0f) ? v25 : v24;
    Pair2 p8 = Fn_710063F8A0((loc18 + 0x0), (loc38 + 0x0), (loc38 + 0xC), (loc38 + 0x18), (u64)t44, (u64)v26, (loc28 + 0x0), (u8*)self + 0x58, t45, v28, v27, v25, v23);
    u64 r8 = p8.x;
    u64 y8 = p8.y;
    u64 m17;
    if (((y8 >> 32) & 1) != 0) {
        u64 r9 = Fn_7100AA7534((u8*)self + 0x74);  // warm 1
        self->mUnk60 = (u32)y8;  // warm 1
        self->mUnk64 = (u32)y8;  // warm 1
        m17 = r9;  // warm 1
    } else {
        m17 = r8;
    }
    return m17;
}
