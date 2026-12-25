// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE27428 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

Floats4f InitE27428(ObjE27428* self, u8* a1);

// 0x7100E27428
Floats4f InitE27428(ObjE27428* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x40);
    u64 v3 = At<u64>((void*)v2, 0x20);
    u32 v4 = At<u32>(a1, 0x8);
    u64 m0;
    if (v4 == 0x1u) {
        u64 v5 = At<u64>(a1, 0x120);
        m0 = v5;
    } else {
        u64 v6 = At<u64>(a1, 0x120);
        u64 prod3 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u;
        u64 t0 = (u64)(v3 + prod3);
        u32 v7 = At<u32>((void*)t0, 0x54);
        u64 t1 = (u64)(v6 + (u64)(u64)(u32)v7 * (u64)(u64)(u32)0xF8u);
        m0 = t1;
    }
    u64 v8 = (u64)(s16)At<u16>((void*)m0, 0xC);
    u64 v9 = (u64)(s16)At<u16>((void*)m0, 0xE);
    u64 t2 = (u64)(self) + (v8 << 3);
    u64 v10 = At<u64>((void*)t2, 0x0);
    u64 t3 = (u64)(v10 + v9);
    u64 t4 = (u64)(v3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u);
    u64 t5 = (u64)(t3 + 0x14ull);
    u64 t6 = (u64)(t4 + 0x24ull);
    Fn_memcpy(t5, t6, 0x30);
    f32 v11 = At<f32>((void*)t4, 0x1C);
    u64 v12 = At<u64>(a1, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x38);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x48);
    u64 r1 = ((u64 (*)(u64))v15)(v13);
    f32 m1;
    if ((((u32)r1 >> 0) & 1) != 0) {
        u64 v16 = At<u64>((void*)v12, 0x38);
        u64 v17 = At<u64>((void*)v16, 0xF0);
        u32 v18 = (u32)At<u16>((void*)v17, 0x0);
        u64 t7 = (u64)(((u32)(v18 & 0x1000u) == 0) ? (u64)(u64)((u8*)a1 + 0x4F8) : (u64)(u64)((u8*)a1 + 0x500));
        f32 v19 = At<f32>((void*)t7, 0x0);
        m1 = v19;
    } else {
        m1 = 1.0f;
    }
    f32 t8 = v11 * m1;
    u64 prod2 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u;
    u64 prod1 = v3 + prod2;
    u64 t9 = (u64)(prod1);
    f32 v20 = At<f32>((void*)t9, 0xC);
    f32 v21 = At<f32>((void*)t9, 0x10);
    f32 t10 = t8 * v21;
    f32 v22 = At<f32>((void*)t9, 0x14);
    f32 v23 = At<f32>((void*)t9, 0x18);
    f32 t11 = v20 * t8;
    At<f32>((void*)t3, 0x4) = t11;
    At<f32>((void*)t3, 0x8) = t10;
    f32 t12 = t8 * v22;
    At<f32>((void*)t3, 0xC) = t12;
    At<f32>((void*)t3, 0x10) = v23;
    return {t8, t12, t10, v22};
}
