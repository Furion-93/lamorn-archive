// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018746F4[] __asm__("g_71018746F4");

struct ObjE0D7D4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitE0D7D4(ObjE0D7D4* self, u8* a1, u64 a2, u8* a3);

// 0x7100E0D7D4
u32 InitE0D7D4(ObjE0D7D4* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk28;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (frame + 0x2C));
    f32 t0 = (f32)(s32)(u32)a2;
    f32 v3 = At<f32>(a1, 0x58);
    f32 t1 = v3 + t0;
    f32 v4 = At<f32>(frame, 0x2C);
    if (!(t1 < v4)) {
        u64 v5 = self->mUnk30;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x28);
        ((void (*)(u64, void*, u64, void*, f32, f32))v7)(v5, a1, (u64)(u32)a2, (frame + 0x28), v4, v3);
        u64 v8 = self->mUnk18;
        u64 v9 = At<u64>(G_71018746F4, 0);
        u64 v10 = At<u64>(G_71018746F4, 0x8);
        At<u64>(frame, 0x10) = v9;
        At<u64>(frame, 0x18) = v10;
        At<u64>(frame, 0x0) = v9;
        At<u64>(frame, 0x8) = v10;
        u64 v11 = At<u64>((void*)v8, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x48);
        ((void (*)(u64, void*, u64, void*))v12)(v8, a1, (u64)(u32)a2, (frame + 0x10));
        u64 v13 = self->mUnk20;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x48);
        ((void (*)(u64, void*, u64, void*))v15)(v13, a1, (u64)(u32)a2, (frame + 0x0));
        f32 v16 = At<f32>(frame, 0x28);
        f32 v17 = At<f32>(frame, 0x2C);
        f32 t2 = t1 - v17;
        f32 v18 = At<f32>(frame, 0x8);
        f32 v19 = At<f32>(frame, 0xC);
        f32 t3 = v16 - v17;
        f32 t4 = t2 / t3;
        f32 t5 = __builtin_fminf(t4, 1.0f);
        f32 t6 = (t5 < 0.0f) ? 0.0f : t5;
        f32 v20 = At<f32>(frame, 0x0);
        f32 v21 = At<f32>(frame, 0x4);
        f32 t7 = 1.0f - t6;
        f32 t8 = t6 * v19;
        f32 v22 = At<f32>(frame, 0x10);
        f32 v23 = At<f32>(frame, 0x14);
        f32 t9 = v18 * t6;
        f32 t10 = v21 * t6;
        f32 t11 = v20 * t6;
        f32 t12 = __builtin_elementwise_fma(v22, t7, t11);
        f32 t13 = __builtin_elementwise_fma(v23, t7, t10);
        At<f32>(a3, 0x0) = t12;
        At<f32>(a3, 0x4) = t13;
        f32 v24 = At<f32>(frame, 0x18);
        f32 v25 = At<f32>(frame, 0x1C);
        f32 t14 = __builtin_elementwise_fma(v24, t7, t9);
        f32 t15 = __builtin_elementwise_fma(v25, t7, t8);
        At<f32>(a3, 0x8) = t14;
        At<f32>(a3, 0xC) = t15;
    } else {
        u64 v26 = self->mUnk18;
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x48);
        ((void (*)(u64, void*, u64, void*, f32, f32))v28)(v26, a1, (u64)(u32)a2, a3, v4, v3);
    }
    return 0x1;
}
