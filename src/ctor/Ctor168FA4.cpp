// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013C2E08[] __asm__("g_71013C2E08");
extern u8 G_71013C2E18[] __asm__("g_71013C2E18");
extern u8 G_71013C2E38[] __asm__("g_71013C2E38");
extern u8 G_71013C2E48[] __asm__("g_71013C2E48");
extern u8 G_71013C2E58[] __asm__("g_71013C2E58");
extern const u64 G_71013C2E78 __asm__("g_71013C2E78");
Floats4f Fn_Init1F62D0(void*, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init1F62D0P9Obj1F62D0mPhmf");
Floats4f Fn_Mat44D5BD20_Mul(void*, void*) __asm__("_ZNK11Mat44D5BD203MulERK10Vec4D5BD20");

struct Obj168FA4 {
    u8 mData[1];
};

struct Ret168FA4 {
    u8 mPad0[0x18];
};

Ret168FA4 Fn_7100168FA4(Obj168FA4* self, u8* a1) __asm__("Fn_7100168FA4");

// 0x7100168FA4
Ret168FA4 Fn_7100168FA4(Obj168FA4* self, u8* a1) {
    alignas(16) u8 locD0[0x100];
    alignas(16) u8 locC0[0x10];
    alignas(16) u8 locB0[0x10];
    alignas(16) u8 locA0[0x10];
    alignas(16) u8 loc90[0x10];
    alignas(16) u8 loc80[0x10];
    alignas(16) u8 loc70[0x10];
    alignas(16) u8 loc60[0x10];
    alignas(8) u8 loc8[0x58];
    Ret168FA4 ret;
    f32 v0 = At<f32>(a1, 0x70);
    u64 v1 = At<u64>(a1, 0x68);
    At<u32>(locC0, 0xC) = 0x3F800000;
    At<u64>(locC0, 0x0) = v1;
    At<f32>(locC0, 0x8) = v0;
    Floats4f r0 = Fn_Mat44D5BD20_Mul(self, (locC0 + 0x0));
    At<f32>(loc8, 0x3C) = r0.f0;
    At<f32>(loc8, 0x40) = r0.f1;
    u64 v2 = At<u64>(a1, 0x74);
    At<f32>(locD0, 0x0) = r0.f0;
    At<f32>(locD0, 0x4) = r0.f1;
    f32 v3 = At<f32>(a1, 0x7C);
    At<f32>(loc8, 0x34) = r0.f3;
    At<f32>(loc8, 0x38) = r0.f2;
    At<f32>(locD0, 0x8) = r0.f2;
    At<f32>(locD0, 0xC) = r0.f3;
    At<u32>(locB0, 0xC) = 0x3F800000;
    At<u64>(locB0, 0x0) = v2;
    At<f32>(locB0, 0x8) = v3;
    Floats4f r1 = Fn_Mat44D5BD20_Mul(self, (locB0 + 0x0));
    At<f32>(loc8, 0x2C) = r1.f1;
    At<f32>(loc8, 0x30) = r1.f0;
    u64 v4 = At<u64>(a1, 0x80);
    At<f32>(locD0, 0x10) = r1.f0;
    At<f32>(locD0, 0x14) = r1.f1;
    f32 v5 = At<f32>(a1, 0x88);
    At<f32>(loc8, 0x8) = r1.f2;
    At<f32>(locD0, 0x18) = r1.f2;
    At<f32>(locD0, 0x1C) = r1.f3;
    At<u32>(locA0, 0xC) = 0x3F800000;
    At<u64>(locA0, 0x0) = v4;
    At<f32>(locA0, 0x8) = v5;
    Floats4f r2 = Fn_Mat44D5BD20_Mul(self, (locA0 + 0x0));
    At<f32>(loc8, 0x24) = r2.f1;
    At<f32>(loc8, 0x28) = r2.f0;
    u64 v6 = At<u64>(a1, 0x8C);
    At<f32>(locD0, 0x20) = r2.f0;
    At<f32>(locD0, 0x24) = r2.f1;
    f32 v7 = At<f32>(a1, 0x94);
    At<f32>(loc8, 0x1C) = r2.f3;
    At<f32>(loc8, 0x20) = r2.f2;
    At<f32>(locD0, 0x28) = r2.f2;
    At<f32>(locD0, 0x2C) = r2.f3;
    At<u32>(loc90, 0xC) = 0x3F800000;
    At<u64>(loc90, 0x0) = v6;
    At<f32>(loc90, 0x8) = v7;
    Floats4f r3 = Fn_Mat44D5BD20_Mul(self, (loc90 + 0x0));
    At<f32>(loc8, 0x14) = r3.f1;
    At<f32>(loc8, 0x18) = r3.f0;
    u64 v8 = At<u64>(a1, 0x98);
    At<f32>(locD0, 0x30) = r3.f0;
    At<f32>(locD0, 0x34) = r3.f1;
    f32 v9 = At<f32>(a1, 0xA0);
    At<f32>(loc8, 0xC) = r3.f3;
    At<f32>(loc8, 0x10) = r3.f2;
    At<f32>(locD0, 0x38) = r3.f2;
    At<f32>(locD0, 0x3C) = r3.f3;
    At<u32>(loc80, 0xC) = 0x3F800000;
    At<u64>(loc80, 0x0) = v8;
    At<f32>(loc80, 0x8) = v9;
    Floats4f r4 = Fn_Mat44D5BD20_Mul(self, (loc80 + 0x0));
    At<f32>(loc8, 0x0) = r4.f1;
    At<f32>(loc8, 0x4) = r4.f0;
    u64 v10 = At<u64>(a1, 0xA4);
    At<f32>(locD0, 0x40) = r4.f0;
    At<f32>(locD0, 0x44) = r4.f1;
    f32 v11 = At<f32>(a1, 0xAC);
    At<f32>(locD0, 0xD8) = r4.f2;
    At<f32>(locD0, 0x48) = r4.f2;
    At<f32>(locD0, 0x4C) = r4.f3;
    At<u32>(loc70, 0xC) = 0x3F800000;
    At<u64>(loc70, 0x0) = v10;
    At<f32>(loc70, 0x8) = v11;
    Floats4f r5 = Fn_Mat44D5BD20_Mul(self, (loc70 + 0x0));
    At<f32>(locD0, 0xDC) = r5.f0;
    u64 v12 = At<u64>(a1, 0xB0);
    At<f32>(locD0, 0x50) = r5.f0;
    At<f32>(locD0, 0x54) = r5.f1;
    f32 v13 = At<f32>(a1, 0xB8);
    At<f32>(loc8, 0x44) = r5.f1;
    At<f32>(locD0, 0x58) = r5.f2;
    At<f32>(locD0, 0x5C) = r5.f3;
    At<u32>(loc60, 0xC) = 0x3F800000;
    At<u64>(loc60, 0x0) = v12;
    At<f32>(loc60, 0x8) = v13;
    Floats4f r6 = Fn_Mat44D5BD20_Mul(self, (loc60 + 0x0));
    At<f32>(locD0, 0x60) = r6.f0;
    At<f32>(locD0, 0x64) = r6.f1;
    f32 v14 = At<f32>(a1, 0xC4);
    u64 v15 = At<u64>(a1, 0xBC);
    At<f32>(locD0, 0x68) = r6.f2;
    At<f32>(locD0, 0x6C) = r6.f3;
    At<u32>(loc8, 0x54) = 0x3F800000;
    At<u64>(loc8, 0x48) = v15;
    At<f32>(loc8, 0x50) = v14;
    Floats4f r7 = Fn_Mat44D5BD20_Mul(self, (loc8 + 0x48));
    u64 xj7_0 = JUNK_X(0);
    f32 v16 = At<f32>(loc8, 0x40);
    At<f32>(locD0, 0x70) = r7.f0;
    At<f32>(locD0, 0x74) = r7.f1;
    At<f32>(locD0, 0x78) = r7.f2;
    At<f32>(locD0, 0x7C) = r7.f3;
    f32 v17 = At<f32>(loc8, 0x30);
    f32 v18 = At<f32>(loc8, 0x34);
    f32 v19 = At<f32>(loc8, 0x38);
    f32 v20 = At<f32>(loc8, 0x3C);
    f32 v21 = At<f32>(loc8, 0x24);
    f32 v22 = At<f32>(loc8, 0x8);
    f32 v23 = At<f32>(loc8, 0xC);
    f32 v24 = At<f32>(loc8, 0x10);
    f32 v25 = At<f32>(loc8, 0x28);
    f32 v26 = At<f32>(loc8, 0x2C);
    f32 v27 = At<f32>(loc8, 0x1C);
    f32 v28 = At<f32>(loc8, 0x20);
    f32 v29 = At<f32>(loc8, 0x14);
    f32 v30 = At<f32>(loc8, 0x18);
    f32 v31 = At<f32>(loc8, 0x0);
    f32 v32 = At<f32>(loc8, 0x4);
    f32 m0;
    u64 m8;
    if (v18 < 1.1920928955078125e-06f) {
        m0 = 1.1920928955078125e-06f;
        goto tail0;
    }
    {
        f32 t0 = -(v20);
        if (v18 < t0) {
            m0 = t0;
            goto tail0;
        }
        if (v18 < v20) {
            m0 = t0;
            goto tail0;
        }
        f32 t1 = -(v16);
        if (v18 < t1) {
            m0 = t1;
            goto tail0;
        }
        if (v18 < v16) {
            m0 = t1;
            goto tail0;
        }
        f32 t2 = -(v19);
        if (v18 < t2) {
            m0 = t2;
            goto tail0;
        }
        if (v18 < v19) {
            m0 = t2;
            goto tail0;
        }
        if (r1.f3 < 1.1920928955078125e-06f) {
            m0 = 1.1920928955078125e-06f;
            goto tail0;
        }
        f32 t3 = -(v17);
        if (r1.f3 < t3) {
            m0 = t3;
            goto tail0;
        }
        if (r1.f3 < v17) {
            m0 = t3;
            goto tail0;
        }
        f32 t4 = -(v26);
        if (r1.f3 < t4) {
            m0 = t4;
            goto tail0;
        }
        if (r1.f3 < v26) {
            m0 = t4;
            goto tail0;
        }
        f32 t5 = -(v22);
        if (r1.f3 < t5) {
            m0 = t5;
            goto tail0;
        }
        if (r1.f3 < v22) {
            m0 = t5;
            goto tail0;
        }
        if (v27 < 1.1920928955078125e-06f) {
            m0 = 1.1920928955078125e-06f;
            goto tail0;
        }
        f32 t6 = -(v25);
        if (v27 < t6) {
            m0 = t6;
            goto tail0;
        }
        if (v27 < v25) {
            m0 = t6;
            goto tail0;
        }
        f32 t7 = -(v21);
        if (v27 < t7) {
            m0 = t7;
            goto tail0;
        }
        if (v27 < v21) {
            m0 = t7;
            goto tail0;
        }
        f32 t8 = -(v28);
        if (v27 < t8) {
            m0 = t8;
            goto tail0;
        }
        if (v27 < v28) {
            m0 = t8;
            goto tail0;
        }
        if (v23 < 1.1920928955078125e-06f) {
            m0 = 1.1920928955078125e-06f;
            goto tail0;
        }
        f32 t9 = -(v30);
        if (v23 < t9) {
            m0 = t9;
            goto tail0;
        }
        if (v23 < v30) {
            m0 = t9;
            goto tail0;
        }
        f32 t10 = -(v29);
        if (v23 < t10) {
            m0 = t10;
            goto tail0;
        }
        if (v23 < v29) {
            m0 = t10;
            goto tail0;
        }
        f32 t11 = -(v24);
        if (v23 < t11) {
            m0 = t11;
            goto tail0;
        }
        if (v23 < v24) {
            m0 = t11;
            goto tail0;
        }
        if (r4.f3 < 1.1920928955078125e-06f) {
            m0 = 1.1920928955078125e-06f;
            goto tail0;
        }
        f32 t12 = -(v32);
        if (r4.f3 < t12) {
            m0 = t12;
            goto tail0;
        }
        if (r4.f3 < v32) {
            m0 = t12;
            goto tail0;
        }
        f32 t13 = -(v31);
        if (r4.f3 < t13) {
            m0 = t13;
            goto tail0;
        }
        if (r4.f3 < v31) {
            m0 = t13;
            goto tail0;
        }
        f32 v33 = At<f32>(locD0, 0xD8);
        f32 t14 = -(v33);
        if (r4.f3 < t14) {
            m0 = t14;
            goto tail0;
        }
        f32 v34 = At<f32>(locD0, 0xD8);
        if (r4.f3 < v34) {
            m0 = v34;
            goto tail0;
        }
        if (r5.f3 < 1.1920928955078125e-06f) {
            m0 = 1.1920928955078125e-06f;
            goto tail0;
        }
        f32 v35 = At<f32>(locD0, 0xDC);
        f32 t15 = -(v35);
        if (r5.f3 < t15) {
            m0 = t15;
            goto tail0;
        }
        f32 v36 = At<f32>(locD0, 0xDC);
        if (r5.f3 < v36) {
            m0 = v36;
            goto tail0;
        }
        f32 v37 = At<f32>(loc8, 0x44);
        f32 t16 = -(v37);
        if (r5.f3 < t16) {
            m0 = t16;
            goto tail0;
        }
        f32 v38 = At<f32>(loc8, 0x44);
        if (r5.f3 < v38) {
            m0 = v38;
            goto tail0;
        }
        f32 t17 = -(r5.f2);
        if (r5.f3 < t17) {
            m0 = t17;
            goto tail0;
        }
        if (r5.f3 < r5.f2) {
            m0 = t17;
            goto tail0;
        }
        if (r6.f3 < 1.1920928955078125e-06f) {
            m0 = 1.1920928955078125e-06f;
            goto tail0;
        }
        f32 t18 = -(r6.f0);
        if (r6.f3 < t18) {
            m0 = t18;
            goto tail0;
        }
        if (r6.f3 < r6.f0) {
            m0 = t18;
            goto tail0;
        }
        f32 t19 = -(r6.f1);
        if (r6.f3 < t19) {
            m0 = t19;
            goto tail0;
        }
        if (r6.f3 < r6.f1) {
            m0 = t19;
            goto tail0;
        }
        f32 t20 = -(r6.f2);
        if (r6.f3 < t20) {
            m0 = t20;
            goto tail0;
        }
        if (r6.f3 < r6.f2) {
            m0 = t20;
            goto tail0;
        }
        if (r7.f3 < 1.1920928955078125e-06f) {
            m0 = 1.1920928955078125e-06f;
            goto tail0;
        }
        f32 t21 = -(r7.f0);
        if (r7.f3 < t21) {
            m0 = t21;
            goto tail0;
        }
        if (r7.f3 < r7.f0) {
            m0 = t21;
            goto tail0;
        }
        f32 t22 = -(r7.f1);
        if (r7.f3 < t22) {
            m0 = t22;
            goto tail0;
        }
        if (r7.f3 < r7.f1) {
            m0 = t22;
            goto tail0;
        }
        f32 t23 = -(r7.f2);
        if (r7.f3 < t23) {
            m0 = t23;
            goto tail0;
        }
        if (r7.f3 < r7.f2) {
            m0 = t23;
            goto tail0;
        }
        f32 t24 = 1.0f / v18;
        f32 t25 = v20 * t24;
        f32 t26 = 1.0f / r7.f3;
        f32 t27 = r7.f0 * t26;
        f32 t28 = r7.f1 * t26;
        f32 t29 = r7.f2 * t26;
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t31 = v16 * t24;
        f32 t32 = v19 * t24;
        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t30, 1);
        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t33, 2);
        u64 v39 = At<u64>(G_71013BE160, 0);
        u64 v40 = At<u64>(G_71013BE160, 0x8);
        u64 v41 = At<u64>(G_71013BE2E0, 0);
        u64 v42 = At<u64>(G_71013BE2E0, 0x8);
        v4f t35 = vminq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))));
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t35, 2);
        f32 t36 = 1.0f / r1.f3;
        v4f t37 = vmaxq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
        f32 t38 = v17 * t36;
        f32 t39 = v26 * t36;
        f32 t40 = v22 * t36;
        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 1);
        v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(t37, t42)), vdup_n_f32(0));
        v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t41, 1);
        u64 v43 = At<u64>(&ret, 0x0);
        u64 v44 = At<u64>(&ret, 0x8);
        v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t46 = vextq_f32(t37, t37, 2);
        v4f t47 = vsetq_lane_f32(0.0f, t46, 1);
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t43), 0);
        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t44, 2);
        v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, t45)), vdup_n_f32(0));
        f32 t50 = 1.0f / r6.f3;
        v4f t51 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t48);
        v4f t52 = vsetq_lane_f32(0.0f, t49, 1);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t51), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t51, 2);
        f32 t53 = 1.0f / v27;
        f32 v45 = At<f32>(locD0, 0xD8);
        f32 t54 = v25 * t53;
        f32 t55 = v21 * t53;
        f32 t56 = v28 * t53;
        v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 1);
        v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, t59)), vdup_n_f32(0));
        v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), t57, 1);
        u64 v46 = At<u64>(&ret, 0x0);
        u64 v47 = At<u64>(&ret, 0x8);
        f32 t62 = r6.f0 * t50;
        v4f t63 = vsetq_lane_f32(0.0f, t60, 1);
        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t61, 2);
        v4f t65 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), t64);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t65), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t65, 2);
        v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, t58)), vdup_n_f32(0));
        f32 t67 = 1.0f / v23;
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t66), 0);
        f32 t68 = v30 * t67;
        f32 t69 = v29 * t67;
        f32 t70 = v24 * t67;
        v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 1);
        v4f t73 = vcombine_f32(vget_low_f32(vmaxq_f32(t66, t72)), vdup_n_f32(0));
        v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t71, 1);
        f32 t75 = 1.0f / r4.f3;
        u64 v48 = At<u64>(&ret, 0x0);
        u64 v49 = At<u64>(&ret, 0x8);
        v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t77 = vcombine_f32(vget_low_f32(vmaxq_f32(t63, t76)), vdup_n_f32(0));
        f32 t78 = r6.f1 * t50;
        f32 t79 = r6.f2 * t50;
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t73), 0);
        v4f t80 = vsetq_lane_f32(0.0f, t77, 1);
        v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t74, 2);
        v4f t82 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), t81);
        f32 t83 = v31 * t75;
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t82), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t82, 2);
        f32 t84 = v32 * t75;
        f32 t85 = v45 * t75;
        f32 v50 = At<f32>(locD0, 0xDC);
        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
        v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t73, t87)), vdup_n_f32(0));
        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), t86, 1);
        v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t91 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, t90)), vdup_n_f32(0));
        v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t89, 2);
        u64 v51 = At<u64>(&ret, 0x0);
        u64 v52 = At<u64>(&ret, 0x8);
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t88), 0);
        v4f t93 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), t92);
        v4f t94 = vsetq_lane_f32(0.0f, t91, 1);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t93, 2);
        f32 t95 = 1.0f / r5.f3;
        f32 t96 = v50 * t95;
        f32 v53 = At<f32>(loc8, 0x44);
        f32 t97 = v53 * t95;
        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t99 = r5.f2 * t95;
        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 1);
        v4f t101 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, t100)), vdup_n_f32(0));
        v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t98, 1);
        v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t104 = vcombine_f32(vget_low_f32(vmaxq_f32(t94, t103)), vdup_n_f32(0));
        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), t102, 2);
        u64 v54 = At<u64>(&ret, 0x0);
        u64 v55 = At<u64>(&ret, 0x8);
        v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t101), 0);
        v4f t107 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), t105);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t107), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t107, 2);
        v4f t108 = vsetq_lane_f32(0.0f, t104, 1);
        v4f t109 = vcombine_f32(vget_low_f32(vmaxq_f32(t108, t106)), vdup_n_f32(0));
        v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
        v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 1);
        v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t111, 1);
        v4f t115 = vsetq_lane_f32(0.0f, t109, 1);
        v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t110, 1);
        v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t114, 2);
        v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t116, 2);
        u64 v56 = At<u64>(&ret, 0x0);
        u64 v57 = At<u64>(&ret, 0x8);
        v4f t119 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), t118);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t119), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t119, 2);
        v4f t120 = vcombine_f32(vget_low_f32(vmaxq_f32(t101, t112)), vdup_n_f32(0));
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t120), 0);
        v4f t121 = vcombine_f32(vget_low_f32(vmaxq_f32(t120, t113)), vdup_n_f32(0));
        v4f t122 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t115), 0), vreinterpretq_u64_f32(t120), 1));
        u64 v58 = At<u64>(&ret, 0x0);
        u64 v59 = At<u64>(&ret, 0x8);
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t121), 0);
        v4f t123 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), t117);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t123), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t123, 2);
        v4f t124 = vmaxq_f32(t122, t117);
        At<f32>(&ret, 0x14) = vgetq_lane_f32(t124, 2);
        m8 = xj7_0;
        goto tail38;
    }
    tail0:;
    {
        u64 v60 = At<u64>(G_71013C2E58, 0x18);
        u64 v61 = G_71013C2E78;
        u64 v62 = At<u64>(G_71013C2E58, 0x28);
        At<u64>(&ret, 0x10) = v62;
        At<u64>(&ret, 0x0) = v60;
        At<u64>(&ret, 0x8) = v61;
        Floats4f r8 = Fn_Init1F62D0(&ret, (locD0 + 0x0), G_71013C2E08, 0x4, r7.f0, r7.f1, r7.f2, r7.f3, m0, v27, v19, r1.f3);
        Floats4f r9 = Fn_Init1F62D0(&ret, (locD0 + 0x0), G_71013C2E18, 0x4, r8.f0, r8.f1, r8.f2, r8.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        Floats4f r10 = Fn_Init1F62D0(&ret, (locD0 + 0x0), (G_71013C2E18 + 0x10), 0x4, r9.f0, r9.f1, r9.f2, r9.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        Floats4f r11 = Fn_Init1F62D0(&ret, (locD0 + 0x0), G_71013C2E38, 0x4, r10.f0, r10.f1, r10.f2, r10.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        Floats4f r12 = Fn_Init1F62D0(&ret, (locD0 + 0x0), G_71013C2E48, 0x4, r11.f0, r11.f1, r11.f2, r11.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        u64 r13 = ((u64 (*)(void*, void*, void*, u64))Fn_Init1F62D0)(&ret, (locD0 + 0x0), G_71013C2E58, 0x4);
        m8 = r13;
    }
    tail38:;
    return ret;
}
