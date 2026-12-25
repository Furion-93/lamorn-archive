// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF083C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

u32 InitDF083C(ObjDF083C* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100DF083C
u32 InitDF083C(ObjDF083C* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 loc4[0x4C];
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc4 + 0x0));
    u32 v3 = (u32)(s8)self->mUnk28;
    if (v3 != 0x1u) {
        if (!(v3 != 0)) {
            f32 v4 = At<f32>(a1, 0x5C);
            f32 v5 = At<f32>(loc4, 0x0);
            f32 v6 = At<f32>(loc4, 0x4);
            f32 t0 = v4 * v5;
            f32 v7 = At<f32>(loc4, 0x8);
            f32 t1 = v4 * v6;
            f32 t2 = v4 * v7;
            f32 v8 = At<f32>(a4, 0x0);
            f32 v9 = At<f32>(a4, 0x4);
            f32 t3 = t0 + v8;
            f32 t4 = t1 + v9;
            At<f32>(a4, 0x0) = t3;
            At<f32>(a4, 0x4) = t4;
            f32 v10 = At<f32>(a4, 0x8);
            f32 t5 = t2 + v10;
            At<f32>(a4, 0x8) = t5;
        }
    } else {
        u64 v11 = self->mUnk20;
        At<u32>(loc4, 0x28) = 0x3F800000;
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x28);
        ((void (*)(u64, void*, u64, void*))v13)(v11, a1, (u64)(u32)a2, (loc4 + 0x28));
        f32 v14 = At<f32>(loc4, 0x28);
        f32 t6 = 1.0f - v14;
        f32 v15 = At<f32>(loc4, 0x0);
        f32 v16 = At<f32>(loc4, 0x4);
        f32 v17 = At<f32>(loc4, 0x8);
        f32 t7 = v14 * v15;
        f32 t8 = v14 * v16;
        f32 t9 = v14 * v17;
        f32 v18 = At<f32>(a3, 0x0);
        f32 v19 = At<f32>(a3, 0x4);
        f32 t10 = __builtin_elementwise_fma(v18, t6, t7);
        f32 v20 = At<f32>(a3, 0x8);
        f32 t11 = __builtin_elementwise_fma(v19, t6, t8);
        f32 t12 = __builtin_elementwise_fma(v20, t6, t9);
        f32 v21 = At<f32>(a1, 0x5C);
        f32 v22 = At<f32>(a4, 0x0);
        f32 v23 = At<f32>(a4, 0x4);
        f32 t13 = t10 * v21;
        f32 t14 = t11 * v21;
        f32 t15 = v21 * t12;
        f32 t16 = t13 + v22;
        f32 t17 = t14 + v23;
        At<f32>(a4, 0x0) = t16;
        At<f32>(a4, 0x4) = t17;
        f32 v24 = At<f32>(a4, 0x8);
        f32 t18 = t15 + v24;
        At<f32>(a4, 0x8) = t18;
    }
    return 0x0;
}
