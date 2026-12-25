// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_QuatSlerp(u64, void*, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");

struct Obj6EB58 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

u32 Init6EB58(Obj6EB58* self, u8* a1, u32 a2, u8* a3);

// 0x710006EB58
u32 Init6EB58(Obj6EB58* self, u8* a1, u32 a2, u8* a3) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u32 v0 = self->mUnk28;
    u64 t0 = (u64)(((u64)v0 >> 26) & 0x7);
    u64 t1 = (u64)((u64)v0 & 0x7FFull);
    u64 t2 = (u64)((Stride<8>*)(u64)a1 + t0);
    u64 v1 = At<u64>((void*)t2, 0x18);
    u64 t3 = (u64)&((f32*)(v1))[t1];
    void* m14;
    if ((u32)a2 == 0) {
        u32 v2 = (u32)At<u8>(a1, 0x60);  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = self->mUnk18;  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x50);  // cold
            ((void (*)(u64, void*, u32, void*))v5)(v3, a1, 0x0, (loc10 + 0x0));  // cold
            u64 v6 = At<u64>(loc10, 0x0);  // cold
            u64 v7 = At<u64>(loc10, 0x8);  // cold
            At<u64>((void*)t3, 0x8) = v7;  // cold
            At<u64>((void*)t3, 0x0) = v6;  // cold
        }
        m14 = a1;  // cold
    } else {
        m14 = a1;
    }
    u64 v8 = At<u64>((void*)t3, 0x0);
    u64 v9 = At<u64>((void*)t3, 0x8);
    At<u64>(a3, 0x8) = v9;
    At<u64>(a3, 0x0) = v8;
    u64 v10 = self->mUnk20;
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x50);
    ((void (*)(u64, void*, u32, void*))v12)(v10, m14, (u64)(u32)a2, (loc0 + 0x0));
    f32 v13 = At<f32>(loc0, 0x0);
    f32 v14 = At<f32>(loc0, 0x4);
    f32 v15 = At<f32>(loc0, 0x8);
    f32 v16 = At<f32>(loc0, 0xC);
    f32 v17 = At<f32>((void*)t3, 0x0);
    f32 v18 = At<f32>((void*)t3, 0x4);
    f32 t4 = v13 * v18;
    f32 v19 = At<f32>((void*)t3, 0x8);
    f32 v20 = At<f32>((void*)t3, 0xC);
    f32 t5 = v15 * v19;
    f32 t6 = __builtin_elementwise_fma(v18, v14, t5);
    f32 t7 = __builtin_elementwise_fma(v17, v14, t4);
    f32 t8 = v13 * v19;
    f32 t9 = __builtin_elementwise_fma(v17, v15, t8);
    f32 t10 = v13 * v20;
    f32 t11 = __builtin_elementwise_fma(v17, v16, t10);
    f32 t12 = __builtin_elementwise_fma(v20, v16, t6);
    f32 t13 = __builtin_elementwise_fma(v19, v16, t7);
    f32 t14 = __builtin_elementwise_fma(v20, v14, t9);
    f32 t15 = __builtin_elementwise_fma(v18, v15, t11);
    f32 t16 = __builtin_elementwise_fma(v17, v13, -(t12));
    f32 t17 = __builtin_elementwise_fma(-(v15), v20, t13);
    [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(-(v16), v18, t14);
    f32 t19 = __builtin_elementwise_fma(-(v14), v19, t15);
    f32 v21 = At<f32>((void*)m14, 0x5C);
    At<f32>(loc10, 0xC) = t19;
    At<f32>(loc10, 0x8) = t18;
    At<f32>(loc10, 0x4) = t17;
    At<f32>(loc10, 0x0) = t16;
    Floats4f r2 = Fn_QuatSlerp(t3, (loc10 + 0x0), v21);
    At<f32>((void*)t3, 0xC) = r2.f3;
    At<f32>((void*)t3, 0x8) = r2.f2;
    At<f32>((void*)t3, 0x4) = r2.f1;
    At<f32>((void*)t3, 0x0) = r2.f0;
    return 0x1;
}
