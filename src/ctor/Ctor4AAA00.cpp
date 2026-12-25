// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*, u64, u64, u64) __asm__("Fn_710017316C");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");

struct V3_4AAA00 { f32 x, y, z; };

struct Obj4AAA00 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

V3_4AAA00 Fn_71004AAA00(Obj4AAA00* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71004AAA00");

// 0x71004AAA00
V3_4AAA00 Fn_71004AAA00(Obj4AAA00* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0xED0];
    At<u32>(frame, 0xC20) = 0x0;
    f64 v0 = At<f64>(G_71013BF300, 0);
    f32 v1 = At<f32>(a3, 0x8);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    v4f t0 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<f32>(frame, 0xE3C) = v2;
    At<f32>(frame, 0xE40) = v3;
    v4f t1 = vcombine_f32(vrsqrte_f32(vget_low_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t5)), vdup_n_f32(0));
    u64 v4 = At<u64>(G_71013BE320, 0);
    u64 v5 = At<u64>(G_71013BE320, 0x8);
    At<u32>(frame, 0xE6C) = 0x3FA00000;
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), t7, 0);
    f32 t9 = 1.25f * vgetq_lane_f32(t8, 0);
    f32 t10 = 1.25f * vgetq_lane_f32(t8, 1);
    f32 t11 = 1.25f * vgetq_lane_f32(t8, 2);
    At<f64>(frame, 0xE60) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
    At<f32>(frame, 0xE68) = vgetq_lane_f32(t8, 2);
    u64 v6 = self->mUnk6F02B8;
    f32 t12 = v2 + t9;
    f32 t13 = v3 + t10;
    f32 t14 = v1 + t11;
    f32 t15 = v2 - t12;
    f32 t16 = v3 - t13;
    f32 t17 = t12 - v2;
    f32 t18 = t13 - v3;
    At<f32>(frame, 0xE44) = v1;
    At<f32>(frame, 0xE48) = t12;
    At<f32>(frame, 0xE4C) = t13;
    At<f32>(frame, 0xE50) = t14;
    f32 t19 = v1 - t14;
    At<f32>(frame, 0xE54) = t17;
    At<f32>(frame, 0xE58) = t18;
    f32 t20 = (t15 >= 0.0f) ? t12 : v2;
    f32 t21 = (t15 >= 0.0f) ? v2 : t12;
    f32 t22 = t14 - v1;
    At<f32>(frame, 0xE5C) = t22;
    f32 t23 = (t16 >= 0.0f) ? t13 : v3;
    f32 t24 = (t16 >= 0.0f) ? v3 : t13;
    f32 t25 = (t19 >= 0.0f) ? t14 : v1;
    f32 t26 = (t19 >= 0.0f) ? v1 : t14;
    At<f32>(frame, 0xE24) = t20;
    At<f32>(frame, 0xE28) = t23;
    At<f32>(frame, 0xE2C) = t25;
    At<f32>(frame, 0xE30) = t21;
    At<f32>(frame, 0xE34) = t24;
    At<f32>(frame, 0xE38) = t26;
    u64 m16;
    u64 m11;
    if (v6 == 0) {
        At<u64>(frame, 0x8) = a1;  // cold
        Fn_710017316C(self, a1, a2, a1);  // cold
        u64 v7 = At<u64>(frame, 0x8);  // cold
        u64 v8 = self->mUnk6F02B8;  // cold
        m16 = v8;  // cold
        m11 = v7;  // cold
    } else {
        m16 = v6;
        m11 = a1;
    }
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    Fn_71001E1E60((u8*)m16 + 0x1E190, (frame + 0xE24), (frame + 0x40), m11, (frame + 0xC20));
    u64 v9 = self->mUnk6F02B8;
    At<void*>(frame, 0x80) = (frame + 0x4C);
    At<void*>(frame, 0x9A8) = (frame + 0x94);
    At<u32>(frame, 0x9B0) = 0x0;
    At<void*>(frame, 0xC10) = (frame + 0x9BC);
    At<u64>(frame, 0x10) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0x18) = 0xFFFFFFFF;
    u32 v10 = At<u32>(G_71013CB294, 0);
    u64 v11 = At<u64>(G_71013BFA88, 0);
    u32 v12 = At<u32>(G_71013BFA88, 0x8);
    At<u32>(frame, 0x40) = 0x0;
    At<u8>(frame, 0x44) = 0x0;
    At<u32>(frame, 0x48) = 0x0;
    At<u32>(frame, 0x88) = 0x0;
    At<u8>(frame, 0x8C) = 0x0;
    At<u32>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x998) = 0x0;
    At<u64>(frame, 0x9A0) = 0x0;
    At<u8>(frame, 0x9B4) = 0x0;
    At<u32>(frame, 0x9B8) = 0x0;
    At<u64>(frame, 0xC00) = 0x0;
    At<u64>(frame, 0xC08) = 0x0;
    At<u32>(frame, 0xC18) = 0xFFFFFFFF;
    At<u32>(frame, 0x30) = v10;
    At<u32>(frame, 0x34) = v10;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x20) = v11;
    At<u32>(frame, 0x28) = v12;
    At<u32>(frame, 0x2C) = v10;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    u64 m21;
    if (v9 == 0) {
        Fn_710017316C(self, 0x0, 0x0, 0x0);  // warm 1
        u64 v13 = self->mUnk6F02B8;  // warm 1
        m21 = v13;  // warm 1
    } else {
        m21 = v9;
    }
    u64 r3 = Fn_7100122EA0(m21, (frame + 0xC20), (frame + 0xE3C), a2, 0x1, (frame + 0x10));
    f32 m26;
    f32 m27;
    f32 m29;
    f32 m28;
    if ((u32)r3 != 0) {
        f32 v14 = At<f32>(frame, 0x1C);  // warm 2
        f32 v15 = At<f32>(frame, 0xE64);  // warm 2
        f32 t27 = v14 * v15;  // warm 2
        f32 v16 = At<f32>(frame, 0xE40);  // warm 2
        f32 t28 = t27 + v16;  // warm 2
        f32 t29 = t28 + -0.75f;  // warm 2
        f32 v17 = At<f32>(a3, 0x4);  // warm 2
        f32 t30 = v17 - t29;  // warm 2
        f32 t31 = (t30 >= 0.0f) ? t29 : v17;  // warm 2
        m26 = t29;  // warm 2
        m27 = v17;  // warm 2
        m29 = t30;  // warm 2
        m28 = t31;  // warm 2
    } else {
        m26 = 0.0f;
        m27 = 0.0f;
        m29 = 0.0f;
        m28 = v3;
    }
    u64 v18 = At<u64>(frame, 0xC08);
    u64 m42;
    if (v18 != 0) {
        u64 v19 = At<u64>(G_710182C348, 0x10);  // warm 3
        u64 v20 = At<u64>(G_710182C348, 0);  // warm 3
        u64 t32 = (u64)(v18 - v20);  // warm 3
        u64 t33 = (u64)(t32 >> 17);  // warm 3
        u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);  // warm 3
        u64 t35 = (u64)((u8*)v19) + t34;  // warm 3
        u64 v21 = At<u64>((void*)t35, 0x0);  // warm 3
        u64 v22 = At<u64>(G_710182C368, 0);  // warm 3
        u64 t36 = (u64)((v21 == 0x0ull) ? v22 : v21);  // warm 3
        u64 m34;  // warm 3
        if (t36 == 0) {  // warm 3
            m34 = t36;  // warm 3
        } else {
            u64 v23 = At<u64>((void*)t36, 0x0);  // warm 4
            u64 v24 = At<u64>((void*)v23, 0x30);  // warm 4
            u64 r4 = ((u64 (*)(u64, u64, f32, f32, f32))v24)(t36, v18, m26, m27, m29);  // warm 4
            m34 = r4;  // warm 4
        }
        m42 = m34;  // warm 5
    } else {
        m42 = r3;
    }
    u64 v25 = At<u64>(frame, 0x9A0);
    u64 m58;
    if (v25 != 0) {
        u64 v26 = At<u64>(G_710182C348, 0x10);  // warm 6
        u64 v27 = At<u64>(G_710182C348, 0);  // warm 6
        u64 t37 = (u64)(v25 - v27);  // warm 6
        u64 t38 = (u64)(t37 >> 17);  // warm 6
        u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);  // warm 6
        u64 t40 = (u64)((u8*)v26) + t39;  // warm 6
        u64 v28 = At<u64>((void*)t40, 0x0);  // warm 6
        u64 v29 = At<u64>(G_710182C368, 0);  // warm 6
        u64 t41 = (u64)((v28 == 0x0ull) ? v29 : v28);  // warm 6
        u64 m50;  // warm 6
        if (t41 == 0) {  // warm 6
            m50 = t41;  // warm 6
        } else {
            u64 v30 = At<u64>((void*)t41, 0x0);  // warm 7
            u64 v31 = At<u64>((void*)v30, 0x30);  // warm 7
            u64 r5 = ((u64 (*)(u64, u64, f32, f32, f32))v31)(t41, v25, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 7
            m50 = r5;  // warm 7
        }
        m58 = m50;  // warm 8
    } else {
        m58 = m42;
    }
    u64 v32 = At<u64>(frame, 0x78);
    u64 m74;
    if (v32 != 0) {
        u64 v33 = At<u64>(G_710182C348, 0x10);  // warm 9
        u64 v34 = At<u64>(G_710182C348, 0);  // warm 9
        u64 t42 = (u64)(v32 - v34);  // warm 9
        u64 t43 = (u64)(t42 >> 17);  // warm 9
        u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);  // warm 9
        u64 t45 = (u64)((u8*)v33) + t44;  // warm 9
        u64 v35 = At<u64>((void*)t45, 0x0);  // warm 9
        u64 v36 = At<u64>(G_710182C368, 0);  // warm 9
        u64 t46 = (u64)((v35 == 0x0ull) ? v36 : v35);  // warm 9
        u64 m66;  // warm 9
        if (t46 == 0) {  // warm 9
            m66 = t46;  // warm 9
        } else {
            u64 v37 = At<u64>((void*)t46, 0x0);  // warm 10
            u64 v38 = At<u64>((void*)v37, 0x30);  // warm 10
            u64 r6 = ((u64 (*)(u64, u64, f32, f32, f32))v38)(t46, v32, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 10
            m66 = r6;  // warm 10
        }
        m74 = m66;  // warm 11
    } else {
        m74 = m58;
    }
    return {v2, m28, v1};
}
