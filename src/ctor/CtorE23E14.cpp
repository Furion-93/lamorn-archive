// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE23E14 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 InitE23E14(ObjE23E14* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100E23E14
u32 InitE23E14(ObjE23E14* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u32 v1 = At<u32>(a2, 0x64);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x30);
    ((void (*)(u64, void*, u32, void*))v3)(v0, a2, (u64)v1, (frame + 0x10));
    u64 v4 = self->mUnk28;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x30);
    ((void (*)(u64, void*, u32, void*))v6)(v4, a2, (u64)v1, (frame + 0x0));
    u64 v7 = self->mUnk30;
    At<u32>(frame, 0x3C) = 0x0;
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x28);
    ((void (*)(u64, void*, u32, void*))v9)(v7, a2, (u64)v1, (frame + 0x3C));
    u64 v10 = self->mUnk38;
    At<u32>(frame, 0x38) = 0x0;
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x28);
    ((void (*)(u64, void*, u32, void*))v12)(v10, a2, (u64)v1, (frame + 0x38));
    f32 v13 = At<f32>(frame, 0x10);
    f32 v14 = At<f32>(frame, 0x14);
    f32 v15 = At<f32>(a3, 0x0);
    f32 v16 = At<f32>(a3, 0x4);
    f32 t0 = v14 - v16;
    f32 v17 = At<f32>(frame, 0x18);
    f32 v18 = At<f32>(a3, 0x8);
    f32 t1 = v13 - v15;
    f32 v19 = At<f32>(frame, 0x0);
    f32 v20 = At<f32>(frame, 0x4);
    f32 t2 = v17 - v18;
    f32 t3 = t0 * v20;
    f32 v21 = At<f32>(frame, 0x8);
    f32 t4 = __builtin_elementwise_fma(t1, v19, t3);
    f32 t5 = __builtin_elementwise_fma(t2, v21, t4);
    f32 t6 = v19 * t5;
    f32 t7 = v20 * t5;
    f32 t8 = v21 * t5;
    f32 t9 = t1 - t6;
    f32 t10 = t0 - t7;
    f32 v22 = At<f32>(a4, 0x0);
    f32 v23 = At<f32>(a4, 0x4);
    f32 v24 = At<f32>(a4, 0x8);
    f32 t11 = t2 - t8;
    f32 t12 = -(t10 * v21);
    f32 t13 = -(t9 * v20);
    f32 t14 = __builtin_elementwise_fma(v19, t10, t13);
    f32 t15 = v20 * v23;
    f32 t16 = __builtin_elementwise_fma(v19, v22, t15);
    f32 t17 = __builtin_elementwise_fma(v20, t11, t12);
    f32 t18 = -(t11 * v19);
    f32 t19 = __builtin_elementwise_fma(v21, t9, t18);
    f32 t20 = __builtin_elementwise_fma(v21, v24, t16);
    f32 t21 = v19 * t20;
    f32 t22 = v20 * t20;
    f32 t23 = v21 * t20;
    f32 v25 = At<f32>(frame, 0x38);
    f32 t24 = v25 * t17;
    f32 t25 = v25 * t19;
    f32 t26 = v25 * t14;
    f32 v26 = At<f32>(frame, 0x3C);
    f32 t27 = t21 + t24;
    f32 t28 = t22 + t25;
    f32 t29 = t23 + t26;
    f32 t30 = 1.0f - v26;
    f32 t31 = v26 * t27;
    f32 t32 = v26 * t28;
    f32 t33 = v26 * t29;
    f32 t34 = v22 * t30;
    [[gnu::nodebug]] f32 t35 = v23 * t30;
    f32 t36 = v24 * t30;
    f32 t37 = t34 + t31;
    f32 t38 = t35 + t32;
    f32 t39 = t36 + t33;
    At<f32>(a4, 0x0) = t37;
    At<f32>(a4, 0x4) = t38;
    At<f32>(a4, 0x8) = t39;
    return 0x1;
}
