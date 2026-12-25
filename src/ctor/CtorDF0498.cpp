// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF0498 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitDF0498(ObjDF0498* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x7100DF0498
u32 InitDF0498(ObjDF0498* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (frame + 0x10));
    u64 v3 = self->mUnk20;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x0));
    u64 v6 = self->mUnk28;
    At<u32>(frame, 0x3C) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (frame + 0x3C));
    u64 v9 = self->mUnk30;
    At<u32>(frame, 0x38) = 0x0;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, u64, u64, void*))v11)(v9, a1, (u64)(u32)a2, (frame + 0x38));
    f32 v12 = At<f32>(frame, 0x10);
    f32 v13 = At<f32>(frame, 0x14);
    f32 v14 = At<f32>(a4, 0x0);
    f32 v15 = At<f32>(a4, 0x4);
    f32 t0 = v13 - v15;
    f32 v16 = At<f32>(frame, 0x18);
    f32 v17 = At<f32>(a4, 0x8);
    f32 t1 = v12 - v14;
    f32 v18 = At<f32>(frame, 0x0);
    f32 v19 = At<f32>(frame, 0x4);
    f32 t2 = v16 - v17;
    f32 t3 = t0 * v19;
    f32 v20 = At<f32>(frame, 0x8);
    f32 t4 = __builtin_elementwise_fma(t1, v18, t3);
    f32 t5 = __builtin_elementwise_fma(t2, v20, t4);
    f32 t6 = v18 * t5;
    f32 t7 = v19 * t5;
    f32 t8 = v20 * t5;
    f32 t9 = t1 - t6;
    f32 t10 = t0 - t7;
    f32 v21 = At<f32>(a3, 0x0);
    f32 v22 = At<f32>(a3, 0x4);
    f32 v23 = At<f32>(a3, 0x8);
    f32 t11 = t2 - t8;
    f32 t12 = -(t10 * v20);
    f32 t13 = -(t9 * v19);
    f32 t14 = __builtin_elementwise_fma(v18, t10, t13);
    f32 t15 = v19 * v22;
    f32 t16 = __builtin_elementwise_fma(v18, v21, t15);
    f32 t17 = __builtin_elementwise_fma(v19, t11, t12);
    f32 t18 = -(t11 * v18);
    f32 t19 = __builtin_elementwise_fma(v20, t9, t18);
    f32 t20 = __builtin_elementwise_fma(v20, v23, t16);
    f32 t21 = v18 * t20;
    f32 t22 = v19 * t20;
    f32 t23 = v20 * t20;
    f32 v24 = At<f32>(frame, 0x38);
    f32 t24 = v24 * t17;
    f32 t25 = v24 * t19;
    f32 t26 = v24 * t14;
    f32 v25 = At<f32>(frame, 0x3C);
    f32 t27 = t21 + t24;
    f32 t28 = t22 + t25;
    f32 t29 = t23 + t26;
    f32 t30 = 1.0f - v25;
    f32 t31 = v25 * t27;
    f32 t32 = v25 * t28;
    f32 t33 = v25 * t29;
    f32 t34 = v21 * t30;
    [[gnu::nodebug]] f32 t35 = v22 * t30;
    f32 t36 = v23 * t30;
    f32 t37 = t34 + t31;
    f32 t38 = t35 + t32;
    f32 t39 = t36 + t33;
    At<f32>(a3, 0x0) = t37;
    At<f32>(a3, 0x4) = t38;
    At<f32>(a3, 0x8) = t39;
    return 0x0;
}
