// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u32 Fn_71003715DC(void*, void*) __asm__("Fn_71003715DC");
void Fn_7100967BAC(void*, f32) __asm__("Fn_7100967BAC");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct Obj9678AC {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x7];
    u8 mUnk5F;  // 0x5F
    u8 mUnk60;  // 0x60
    u8 mUnk61;  // 0x61
};

u32 Init9678AC(Obj9678AC* self, u8* a1, u64 a2, u8* a3);

// 0x71009678AC
u32 Init9678AC(Obj9678AC* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x7C];
    u32 v0 = (u32)self->mUnk60;
    u32 v1 = (u32)self->mUnk61;
    u64 v2 = self->mUnk18;
    At<u32>(loc14, 0x18) = 0x0;
    At<u32>(loc14, 0x10) = 0x0;
    At<u32>(loc14, 0x14) = 0x0;
    u64 v3 = At<u64>((void*)v2, 0x0);
    At<u32>(loc14, 0x8) = 0x0;
    At<u32>(loc14, 0xC) = v0;
    At<u32>(loc14, 0x0) = 0x0;
    At<u32>(loc14, 0x4) = v1;
    u64 v4 = At<u64>((void*)v3, 0x50);
    ((void (*)(u64, void*, u64, void*))v4)(v2, a1, a2, (loc14 + 0x1C));
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x28);
    ((void (*)(u64, void*, u64, void*))v7)(v5, a1, (u64)(u32)a2, (loc14 + 0x18));
    u64 v8 = self->mUnk28;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x28);
    ((void (*)(u64, void*, u64, void*))v10)(v8, a1, (u64)(u32)a2, (loc14 + 0x14));
    u64 v11 = self->mUnk30;
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x28);
    ((void (*)(u64, void*, u64, void*))v13)(v11, a1, (u64)(u32)a2, (loc14 + 0x10));
    if (v0 == 0) {
        u64 v14 = self->mUnk38;  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x20);  // cold
        ((void (*)(u64, void*, u64, void*))v16)(v14, a1, (u64)(u32)a2, (loc14 + 0xC));  // cold
    }
    u64 v17 = self->mUnk40;
    u64 v18 = At<u64>((void*)v17, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x28);
    ((void (*)(u64, void*, u64, void*))v19)(v17, a1, (u64)(u32)a2, (loc14 + 0x8));
    if (v1 == 0) {
        u64 v20 = self->mUnk48;  // cold
        u64 v21 = At<u64>((void*)v20, 0x0);  // cold
        u64 v22 = At<u64>((void*)v21, 0x20);  // cold
        ((void (*)(u64, void*, u64, void*))v22)(v20, a1, (u64)(u32)a2, (loc14 + 0x4));  // cold
    }
    u64 v23 = self->mUnk50;
    u64 v24 = At<u64>((void*)v23, 0x0);
    u64 v25 = At<u64>((void*)v24, 0x28);
    ((void (*)(u64, void*, u64, void*))v25)(v23, a1, (u64)(u32)a2, (loc14 + 0x0));
    u32 v26 = At<u32>(loc14, 0xC);
    u32 v27 = At<u32>(loc14, 0x4);
    u32 v28 = (u32)self->mUnk5F;
    u32 t0 = (u32)(((s32)v26 > (s32)0x1u) ? v26 : 0x0u + 1);
    u32 t1 = (u32)(((s32)v27 > (s32)0x1u) ? v27 : 0x0u + 1);
    At<u32>(loc14, 0xC) = t0;
    At<u32>(loc14, 0x4) = t1;
    u32 m16;
    void* m14;
    if (((v28 >> 6) & 1) != 0) {
        u32 r8 = Fn_71003715DC((u8*)self + 0x58, a1);  // cold
        u32 t2 = (u32)(r8 & 0xFFu);  // cold
        m16 = t2;  // cold
        m14 = a1;  // cold
    } else {
        u64 v29 = At<u64>(a1, 0x8);
        u32 t3 = (u32)(t1 * t0);
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x68);
        u32 r9 = ((u32 (*)(u64))v31)(v29);
        u32 t4 = (u32)(t3 == 0 ? 0 : ((s32)r9 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)r9 : (s32)r9 / (s32)t3);
        u32 t5 = (u32)(r9 - t4 * t3);
        m16 = t5;
        m14 = a1;
    }
    u32 v32 = At<u32>(loc14, 0xC);
    u32 t6 = (u32)(v32 == 0 ? 0 : ((s32)m16 == (u32)1 << 31 && (s32)v32 == -1) ? (s32)m16 : (s32)m16 / (s32)v32);
    f32 v33 = At<f32>(loc14, 0x18);
    u32 t7 = (u32)(m16 - t6 * v32);
    f32 v34 = At<f32>(G_71013BEF24, 0);
    f32 t8 = v33 * v34;
    f32 r10 = Fn_FastCos66BB40(t8);
    f32 v35 = At<f32>(loc14, 0x14);
    f32 t9 = v35 * v34;
    f32 r11 = Fn_FastCos66BB40(t9);
    f32 v36 = At<f32>(loc14, 0x8);
    f32 v37 = At<f32>(loc14, 0xC);
    f32 t10 = r11 - r10;
    f32 t11 = (f32)(s32)t7;
    u64 v38 = At<u64>((void*)m14, 0x10);
    f32 t12 = (f32)__builtin_bit_cast(s32, v37);
    u32 v39 = At<u32>((void*)v38, 0x0);
    u32 t13 = (u32)(0x3039u + v39 * 0x41C64E6Du);
    At<u32>((void*)v38, 0x0) = t13;
    u32 t14 = (u32)(t13 & 0xFFFFFFFu);
    f32 t15 = t10 / t12;
    f32 t16 = __builtin_elementwise_fma(t11, t15, r10);
    f32 t17 = t15 * 0.5f;
    f32 t18 = v36 * t17;
    f32 t19 = (f32)(u32)t14;
    f32 t20 = t16 + t17;
    f32 t21 = t18 + t18;
    f32 t22 = t19 * 3.725290298461914e-09f;
    f32 t23 = __builtin_elementwise_fma(t22, t21, -(t18));
    f32 v40 = At<f32>(loc14, 0x0);
    f32 v41 = At<f32>(loc14, 0x4);
    f32 t24 = t20 + t23;
    f32 t25 = (f32)__builtin_bit_cast(s32, v41);
    f32 v42 = At<f32>(G_71013BE478, 0);
    u64 v43 = At<u64>((void*)m14, 0x10);
    u32 v44 = At<u32>((void*)v43, 0x0);
    f32 t26 = v42 / t25;
    f32 t27 = (f32)(s32)t6;
    u32 t28 = (u32)(0x3039u + v44 * 0x41C64E6Du);
    At<u32>((void*)v43, 0x0) = t28;
    u32 t29 = (u32)(t28 & 0xFFFFFFFu);
    f32 t30 = t26 * 0.5f;
    f32 t31 = __builtin_elementwise_fma(t27, t26, t30);
    f32 t32 = (f32)(u32)t29;
    f32 t33 = v40 * t30;
    f32 t34 = t33 + t33;
    f32 t35 = t32 * 3.725290298461914e-09f;
    f32 t36 = __builtin_elementwise_fma(t35, t34, -(t33));
    v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t38 = t31 + t36;
    f32 v45 = At<f32>(G_71013BEB2C, 0);
    f32 t39 = t38 + v45;
    f32 t40 = __builtin_elementwise_fma(-(t24), t24, 1.0f);
    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t37, 0);
    v4f t42 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t41, vdupq_n_f32(0)))), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t41, t44)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t45)), vdup_n_f32(0));
    v4f t47 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t46), vreinterpretq_u32_f32(t43)))), vdup_n_f32(0));
    f32 t48 = t40 * vgetq_lane_f32(t47, 0);
    Fn_7100967BAC((loc0 + 0xC), t39);
    f32 v46 = At<f32>(loc0, 0xC);
    f32 v47 = At<f32>(loc0, 0x10);
    At<f32>(loc0, 0x8) = t24;
    f32 t49 = v47 * t48;
    f32 t50 = v46 * t48;
    At<f32>(loc0, 0x0) = t49;
    At<f32>(loc0, 0x4) = t50;
    Floats3f r13 = Fn_QuatRotate((loc14 + 0x1C), (loc0 + 0x0));
    f32 v48 = At<f32>(loc14, 0x10);
    f32 t51 = v48 * r13.f0;
    f32 t52 = v48 * r13.f1;
    At<f32>(a3, 0x0) = t51;
    f32 t53 = v48 * r13.f2;
    At<f32>(a3, 0x4) = t52;
    At<f32>(a3, 0x8) = t53;
    return 0x1;
}
