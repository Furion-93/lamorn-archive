// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D5B300[] __asm__("g_7100D5B300");
extern u8 G_7100D5B400[] __asm__("g_7100D5B400");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3C2B88 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Ret3C2B88 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x60];
    u32 mUnk64;  // 0x64
    u8 mPad68[0xC];
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    u8 mPad98[0x18];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mPadBC[0xC];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
};

Ret3C2B88 Fn_71003C2B88(Obj3C2B88* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71003C2B88");

// 0x71003C2B88
Ret3C2B88 Fn_71003C2B88(Obj3C2B88* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0xA0];
    Ret3C2B88 ret;
    u32 v0 = At<u32>(a1, 0x64);
    u64 m19;
    f32 m16;
    if ((s32)v0 <= (s32)0x7u) {
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk64 = 0x0;  // cold
        ret.mUnkC8 = 0x0;  // cold
        m19 = (u64)(u64)self;  // cold
        m16 = f3;  // cold
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = self->mUnk08;
        u64 v3 = self->mUnk10;
        u64 v4 = self->mUnk18;
        u64 v5 = self->mUnk20;
        u64 v6 = self->mUnk28;
        u64 t0 = (u64)((u64)((u64)a1 + 0x68) + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0xCu);
        v4f t1 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t2 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t3 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));
        v4f t4 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));
        f32 t5 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 1);
        At<u32>(frame, 0x34) = 0x0;
        f32 t6 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 2);
        f32 t7 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 2);
        f32 t8 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 1);
        f32 t9 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 1);
        f32 t10 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 2);
        v4f t11 = vzip1q_f32(t3, t1);
        v4f t12 = vzip2q_f32(t3, t1);
        v4f t13 = vzip1q_f32(t4, t2);
        v4f t14 = vzip2q_f32(t4, t2);
        u32 m3;
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)a1 + 0x68);
        for (;;) {
            f64 v7 = At<f64>((void*)l1, 0x0);
            v4f t15 = vmulq_laneq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 0);
            u32 v8 = At<u32>((void*)l1, 0x8);
            v4f t16 = vfmaq_laneq_f32(t15, t12, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 1);
            f64 t17 = __builtin_bit_cast(f64, (u64)v8);
            u64 t18 = (u64)((u64)(u64)((frame + 0x38)) + (u64)(s64)(s32)(u32)l0 * (u64)(s64)(s32)0xCu);
            v4f t19 = vfmaq_laneq_f32(t16, t13, vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)), 0);
            v4f t20 = vaddq_f32(t14, t19);
            At<f64>((void*)t18, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
            At<f32>((void*)t18, 0x8) = vgetq_lane_f32(t20, 2);
            u32 v9 = At<u32>(frame, 0x34);
            u32 t21 = (u32)(v9 + 0x1u);
            At<u32>(frame, 0x34) = t21;
            if ((u8*)((u64)l1 + 0xC) != (u8*)t0) {
                u64 nl0 = (u64)t21;
                u64 nl1 = (u64)((u64)l1 + 0xC);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m3 = t21;
                break;
            }
        }
        ret.mUnk00 = 0x0;
        v4f m10;
        v4f m6;
        v4f m9;
        if (m3 == 0) {
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4)));
            m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6)));
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2)));
        } else {
            u64 t22 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)m3 * (u64)(s64)(s32)0xCu);
            u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
            u64 t24 = (u64)(t23 >> 3);
            At<u64>(frame, 0x10) = v3;
            At<u64>(frame, 0x18) = v4;
            At<u64>(frame, 0x20) = v1;
            At<u64>(frame, 0x28) = v2;
            u64 t25 = (u64)(0xCull + t24 * 0xCull);
            At<u64>(frame, 0x0) = v5;
            At<u64>(frame, 0x8) = v6;
            Fn_memcpy((u8*)&ret + 0x68, (frame + 0x38), t25);
            u64 v10 = At<u64>(frame, 0x0);
            u64 v11 = At<u64>(frame, 0x8);
            u64 v12 = At<u64>(frame, 0x10);
            u64 v13 = At<u64>(frame, 0x18);
            u64 v14 = At<u64>(frame, 0x20);
            u64 v15 = At<u64>(frame, 0x28);
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)));
            m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)));
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15)));
        }
        f32 t26 = -(t7 * t8);
        f32 t27 = __builtin_elementwise_fma(t5, t6, t26);
        u32 v16 = (u32)At<u8>(a1, 0xC8);
        f32 t28 = -(vgetq_lane_f32(m10, 0) * t6);
        f32 t29 = __builtin_elementwise_fma(t7, vgetq_lane_f32(m6, 0), t28);
        f32 t30 = -(t5 * vgetq_lane_f32(m6, 0));
        f32 t31 = __builtin_elementwise_fma(vgetq_lane_f32(m10, 0), t8, t30);
        ret.mUnk64 = m3;
        ret.mUnkC8 = (u8)v16;
        f32 t32 = t9 * t29;
        f32 t33 = __builtin_elementwise_fma(vgetq_lane_f32(m9, 0), t27, t32);
        f32 t34 = __builtin_elementwise_fma(t10, t31, t33);
        u64 t35 = (u64)((t34 < 0.0f) ? (u64)(u64)G_7100D5B400 : (u64)(u64)G_7100D5B300);
        Floats3f r1 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32))t35)((u8*)&ret + 0x74, (u8*)&ret + 0xA4, (u8*)&ret + 0x98, t34, t29, t31, t27, t32, JUNK_S(5));
        f32 v17 = ret.mUnk74;
        f32 v18 = ret.mUnk78;
        u64 v19 = (u64)(s32)ret.mUnk00;
        f32 t36 = v18 * r1.f1;
        f32 v20 = ret.mUnk7C;
        u64 t37 = (u64)((u64)(u64)((u8*)&ret + 0x4) + (v19 << 4));
        f32 t38 = __builtin_elementwise_fma(v17, r1.f0, t36);
        At<f32>((void*)t37, 0x0) = r1.f0;
        At<f32>((void*)t37, 0x4) = r1.f1;
        At<f32>((void*)t37, 0x8) = r1.f2;
        f32 t39 = __builtin_elementwise_fma(v20, r1.f2, t38);
        At<f32>((void*)t37, 0xC) = t39;
        u32 v21 = ret.mUnk00;
        u32 t40 = (u32)(v21 + 0x1u);
        ret.mUnk00 = t40;
        Floats3f r2 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32))t35)((u8*)&ret + 0x80, (u8*)&ret + 0xBC, (u8*)&ret + 0xB0, r1.f0, r1.f1, r1.f2, t39, v20, t36);
        f32 v22 = ret.mUnk80;
        f32 v23 = ret.mUnk84;
        u64 v24 = (u64)(s32)ret.mUnk00;
        f32 t41 = v23 * r2.f1;
        u64 t42 = (u64)((u64)(u64)((u8*)&ret + 0x4) + (v24 << 4));
        f32 t43 = __builtin_elementwise_fma(v22, r2.f0, t41);
        f32 v25 = ret.mUnk88;
        At<f32>((void*)t42, 0x0) = r2.f0;
        At<f32>((void*)t42, 0x4) = r2.f1;
        At<f32>((void*)t42, 0x8) = r2.f2;
        f32 t44 = __builtin_elementwise_fma(v25, r2.f2, t43);
        At<f32>((void*)t42, 0xC) = t44;
        u32 v26 = ret.mUnk00;
        u32 t45 = (u32)(v26 + 0x1u);
        ret.mUnk00 = t45;
        Floats3f r3 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32))t35)((u8*)&ret + 0x8C, (u8*)&ret + 0x98, (u8*)&ret + 0xBC, r2.f0, r2.f1, r2.f2, v22, v25, JUNK_S(5), t44);
        f32 v27 = ret.mUnk8C;
        f32 v28 = ret.mUnk90;
        u64 v29 = (u64)(s32)ret.mUnk00;
        f32 t46 = v28 * r3.f1;
        f32 v30 = ret.mUnk94;
        u64 t47 = (u64)((u64)(u64)((u8*)&ret + 0x4) + (v29 << 4));
        f32 t48 = __builtin_elementwise_fma(v27, r3.f0, t46);
        At<f32>((void*)t47, 0x0) = r3.f0;
        At<f32>((void*)t47, 0x4) = r3.f1;
        At<f32>((void*)t47, 0x8) = r3.f2;
        f32 t49 = __builtin_elementwise_fma(v30, r3.f2, t48);
        At<f32>((void*)t47, 0xC) = t49;
        u32 v31 = ret.mUnk00;
        u32 t50 = (u32)(v31 + 0x1u);
        ret.mUnk00 = t50;
        Floats3f r4 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32))t35)((u8*)&ret + 0x80, (u8*)&ret + 0xB0, (u8*)&ret + 0xA4, r3.f0, r3.f1, r3.f2, t49, v30, t46);
        f32 v32 = ret.mUnk80;
        f32 v33 = ret.mUnk84;
        u64 v34 = (u64)(s32)ret.mUnk00;
        f32 t51 = v33 * r4.f1;
        u64 t52 = (u64)((u64)(u64)((u8*)&ret + 0x4) + (v34 << 4));
        f32 t53 = __builtin_elementwise_fma(v32, r4.f0, t51);
        f32 v35 = ret.mUnk88;
        At<f32>((void*)t52, 0x0) = r4.f0;
        At<f32>((void*)t52, 0x4) = r4.f1;
        At<f32>((void*)t52, 0x8) = r4.f2;
        f32 t54 = __builtin_elementwise_fma(v35, r4.f2, t53);
        At<f32>((void*)t52, 0xC) = t54;
        u32 v36 = ret.mUnk00;
        u32 t55 = (u32)(v36 + 0x1u);
        ret.mUnk00 = t55;
        Floats3f r5 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32))t35)((u8*)&ret + 0x80, (u8*)&ret + 0x74, (u8*)&ret + 0x68, r4.f0, r4.f1, r4.f2, v32, v35, JUNK_S(5), t54);
        f32 v37 = ret.mUnk80;
        f32 v38 = ret.mUnk84;
        u64 v39 = (u64)(s32)ret.mUnk00;
        f32 t56 = v38 * r5.f1;
        f32 v40 = ret.mUnk88;
        u64 t57 = (u64)((u64)(u64)((u8*)&ret + 0x4) + (v39 << 4));
        f32 t58 = __builtin_elementwise_fma(v37, r5.f0, t56);
        At<f32>((void*)t57, 0x0) = r5.f0;
        At<f32>((void*)t57, 0x4) = r5.f1;
        At<f32>((void*)t57, 0x8) = r5.f2;
        f32 t59 = __builtin_elementwise_fma(v40, r5.f2, t58);
        At<f32>((void*)t57, 0xC) = t59;
        u32 v41 = ret.mUnk00;
        u32 t60 = (u32)(v41 + 0x1u);
        ret.mUnk00 = t60;
        Floats3f r6 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32))t35)((u8*)&ret + 0xB0, (u8*)&ret + 0xBC, (u8*)&ret + 0x98, r5.f0, r5.f1, r5.f2, t59, v40, t56);
        u64 xj6_0 = JUNK_X(0);
        f32 v42 = ret.mUnkB0;
        f32 v43 = ret.mUnkB4;
        f32 t61 = v43 * r6.f1;
        u64 v44 = (u64)(s32)ret.mUnk00;
        u64 t62 = (u64)((u64)(u64)((u8*)&ret + 0x4) + (v44 << 4));
        [[gnu::nodebug]] f32 t63 = __builtin_elementwise_fma(v42, r6.f0, t61);
        f32 v45 = ret.mUnkB8;
        At<f32>((void*)t62, 0x0) = r6.f0;
        At<f32>((void*)t62, 0x4) = r6.f1;
        At<f32>((void*)t62, 0x8) = r6.f2;
        f32 t64 = __builtin_elementwise_fma(v45, r6.f2, t63);
        At<f32>((void*)t62, 0xC) = t64;
        u32 v46 = ret.mUnk00;
        u32 t65 = (u32)(v46 + 0x1u);
        ret.mUnk00 = t65;
        m19 = xj6_0;
        m16 = v42;
    }
    return ret;
}
