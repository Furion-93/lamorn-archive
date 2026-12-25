// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
u64 Fn_ComputeTangents(u64, u64, u64, f32, f32, f32) __asm__("_Z15ComputeTangentsP8CurveKeyPKS_S2_");

struct Obj3237FC {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Init3237FC(Obj3237FC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x71003237FC
u64 Init3237FC(Obj3237FC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)At<u32>(a2, 0x0);
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t1 = (u64)(v0 + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x1Cu);
    u64 t2 = (u64)((u64)((u64)a2 + 0x4) + (v1 << 3));
    u64 t3 = (u64)(t0 + 0x1ull);
    u32 v2 = At<u32>((void*)t1, 0x0);
    u32 v3 = At<u32>((void*)t1, 0x4);
    At<u32>((void*)t2, 0x0) = v2;
    At<u32>((void*)t2, 0x4) = v3;
    u32 v4 = At<u32>(a2, 0x0);
    u32 t4 = (u32)(v4 + 0x1u);
    At<u32>(a2, 0x0) = t4;
    u32 v5 = (u32)At<u8>((void*)t1, 0xA);
    u32 m7;
    u64 m6;
    u64 m4;
    if (((v5 >> 0) & 1) != 0) {
        u64 v6 = self->mUnk18;  // cold
        u64 t5 = (u64)(v6 + t3 * 0x1Cull);  // cold
        u32 v7 = self->mUnk10;  // cold
        u32 t6 = (u32)((u32)a1 - 0x1u);  // cold
        u64 t7 = (u64)(v6 + (u64)(u64)(u32)t6 * (u64)(u64)(u32)0x1Cu);  // cold
        u64 t8 = (u64)(((s32)(u32)t3 < (s32)v7) ? t5 : 0x0ull);  // cold
        u64 t9 = (u64)(((s32)(u32)a1 > (s32)0x0u) ? t7 : 0x0ull);  // cold
        u64 r0 = Fn_ComputeTangents(t1, t9, t8, f0, f1, f2);  // cold
        u32 v8 = At<u32>(a2, 0x0);  // cold
        m7 = v8;  // cold
        m6 = t3;  // cold
        m4 = r0;  // cold
    } else {
        u64 t10 = (u64)(s32)(u32)t3;
        m7 = t4;
        m6 = t10;
        m4 = t1;
    }
    f32 v9 = At<f32>(a2, 0x4);
    f32 v10 = At<f32>(a2, 0x8);
    u64 t11 = (u64)(v0 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1Cu);
    u64 t12 = (u64)((u64)((u64)a2 + 0x4) + ((u64)(s32)m7 << 3));
    f32 v11 = At<f32>((void*)t11, 0x14);
    f32 v12 = At<f32>((void*)t11, 0x18);
    f32 v13 = At<f32>(G_71013BE6E8, 0);
    f32 t13 = v12 * v13;
    f32 t14 = v11 * v13;
    f32 t15 = t13 + v10;
    f32 t16 = t14 + v9;
    At<f32>((void*)t12, 0x4) = t15;
    At<f32>((void*)t12, 0x0) = t16;
    u32 v14 = At<u32>(a2, 0x0);
    u32 t17 = (u32)(v14 + 0x1u);
    At<u32>(a2, 0x0) = t17;
    u64 v15 = self->mUnk18;
    u64 t18 = (u64)(v15 + m6 * 0x1Cull);
    u32 v16 = (u32)At<u8>((void*)t18, 0xA);
    u32 m14;
    u64 m12;
    if (((v16 >> 0) & 1) != 0) {
        u32 v17 = self->mUnk10;  // warm 1
        u32 t19 = (u32)((u32)t0 + 0x2u);  // warm 1
        u64 t20 = (u64)(v15 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1Cu);  // warm 1
        u64 t21 = (u64)(t20 + 0x38ull);  // warm 1
        u64 t22 = (u64)(((s32)t19 < (s32)v17) ? t21 : 0x0ull);  // warm 1
        u64 t23 = (u64)(((s32)(u32)a1 >= (s32)0x0u) ? t20 : 0x0ull);  // warm 1
        u64 r1 = Fn_ComputeTangents(t18, t23, t22, t16, t15, v9);  // warm 1
        u32 v18 = At<u32>(a2, 0x0);  // warm 1
        m14 = v18;  // warm 1
        m12 = r1;  // warm 1
    } else {
        m14 = t17;
        m12 = m4;
    }
    f32 v19 = At<f32>((void*)t18, 0x0);
    u64 t24 = (u64)((u64)((u64)a2 + 0x4) + ((u64)(s32)m14 << 3));
    u64 t25 = (u64)(v15 + m6 * 0x1Cull);
    f32 v20 = At<f32>((void*)t25, 0x4);
    f32 v21 = At<f32>((void*)t25, 0xC);
    f32 v22 = At<f32>((void*)t25, 0x10);
    f32 t26 = v22 * v13;
    f32 t27 = v21 * v13;
    f32 t28 = v20 - t26;
    f32 t29 = v19 - t27;
    At<f32>((void*)t24, 0x4) = t28;
    At<f32>((void*)t24, 0x0) = t29;
    u64 v23 = (u64)(s32)At<u32>(a2, 0x0);
    At<u32>(a2, 0x0) = (u32)(u64)((u64)v23 + 0x1);
    u64 t30 = (u64)((u64)((u64)a2 + 0x4) + ((u64)((u64)v23 + 0x1) << 3));
    At<f32>((void*)t30, 0x4) = v20;
    At<f32>((void*)t30, 0x0) = v19;
    u32 v24 = At<u32>(a2, 0x0);
    u32 t31 = (u32)(v24 + 0x1u);
    At<u32>(a2, 0x0) = t31;
    return m12;
}
