// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj5ADC08 {
    u8 mPad0[0x470];
    u32 mUnk470;  // 0x470
    u8 mPad474[0x64];
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x64];
    u32 mUnk540;  // 0x540
    u8 mPad544[0x64];
    u32 mUnk5A8;  // 0x5A8
    u8 mPad5AC[0x7C];
    u32 mUnk628;  // 0x628
};

u32 Get5ADC08(Obj5ADC08* self, u64 a1, u8* a2);

// 0x71005ADC08
u32 Get5ADC08(Obj5ADC08* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk470;
    if (v0 == 0) {
        return 0xFFFFFFFF;
    } else {
        u32 v1 = self->mUnk628;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0x2E8);
        u32 v6 = self->mUnk4D8;
        u64 v7 = At<u64>((void*)v5, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v8, (u64)v6));
        f32 v9 = At<f32>(frame, 0xC);
        f32 v10 = At<f32>(frame, 0x1C);
        f32 v11 = At<f32>(a2, 0x0);
        f32 v12 = At<f32>(a2, 0x4);
        f32 t3 = v11 - v9;
        f32 v13 = At<f32>(frame, 0x2C);
        f32 t4 = v12 - v10;
        f32 v14 = At<f32>(a2, 0x8);
        u32 v15 = self->mUnk540;
        f32 t5 = v14 - v13;
        [[gnu::nodebug]] f32 t6 = t4 * t4;
        f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
        f32 t9 = (!(t8 < 3.4028234663852886e+38f)) ? 3.4028234663852886e+38f : t8;
        u32 t10 = (u32)((!(t8 < 3.4028234663852886e+38f)) ? (u32)-1 : 0);
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v8, (u64)v15));
        f32 v16 = At<f32>(frame, 0xC);
        f32 v17 = At<f32>(frame, 0x1C);
        f32 v18 = At<f32>(a2, 0x0);
        f32 v19 = At<f32>(a2, 0x4);
        f32 t11 = v18 - v16;
        f32 v20 = At<f32>(frame, 0x2C);
        f32 t12 = v19 - v17;
        f32 v21 = At<f32>(a2, 0x8);
        u32 v22 = self->mUnk5A8;
        f32 t13 = v21 - v20;
        [[gnu::nodebug]] f32 t14 = t12 * t12;
        f32 t15 = __builtin_elementwise_fma(t11, t11, t14);
        f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
        f32 t17 = (t16 < t9) ? t16 : t9;
        u32 t18 = (u32)((!(t16 < t9)) ? t10 : 0x0u + 1);
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v8, (u64)v22));
        f32 v23 = At<f32>(frame, 0xC);
        f32 v24 = At<f32>(frame, 0x1C);
        f32 v25 = At<f32>(a2, 0x0);
        f32 v26 = At<f32>(a2, 0x4);
        f32 t19 = v25 - v23;
        f32 v27 = At<f32>(frame, 0x2C);
        f32 v28 = At<f32>(a2, 0x8);
        f32 t20 = v26 - v24;
        f32 t21 = v28 - v27;
        [[gnu::nodebug]] f32 t22 = t20 * t20;
        f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
        f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
        u32 t25 = (u32)((t24 < t17) ? 0x2u : t18);
        return t25;
    }
}
