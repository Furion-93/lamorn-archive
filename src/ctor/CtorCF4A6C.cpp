// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE594[] __asm__("g_71013BE594") __attribute__((aligned(4)));
extern u8 G_71013BE8F0[] __asm__("g_71013BE8F0") __attribute__((aligned(8)));
u64 Fn_FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjCF4A6C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x530];
    u32 mUnk5D4;  // 0x5D4
};

void Fn_7100CF4A6C(ObjCF4A6C* self, u64 a1) __asm__("Fn_7100CF4A6C");

// 0x7100CF4A6C
void Fn_7100CF4A6C(ObjCF4A6C* self, u64 a1) {
    u32 v0 = self->mUnkA0;
    self->mUnk5D4 = 0x0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_FindLinkedKind5ADAFC(v1, a1);
    if (!(r1 == 0)) {
        u64 v4 = self->mUnk20;
        u64 v5 = At<u64>((void*)r1, 0x38);
        u64 v6 = At<u64>((void*)v4, 0x38);
        f32 v7 = At<f32>((void*)v5, 0x3C);
        f32 v8 = At<f32>((void*)v6, 0x18);
        f32 v9 = At<f32>((void*)v6, 0x8);
        f32 v10 = At<f32>((void*)v6, 0xC);
        f32 t3 = v7 - v10;
        f32 v11 = At<f32>((void*)v5, 0x44);
        f32 v12 = At<f32>((void*)v6, 0x28);
        f32 v13 = At<f32>((void*)v6, 0x2C);
        f32 t4 = v11 - v13;
        f32 t5 = v8 * 0.0f;
        f32 t6 = __builtin_elementwise_fma(v9, t3, t5);
        f32 t7 = v8 * v8;
        f32 t8 = __builtin_elementwise_fma(v9, v9, t7);
        f32 t9 = __builtin_elementwise_fma(v12, v12, t8);
        f32 t10 = __builtin_elementwise_fma(v12, t4, t6);
        f32 v14 = At<f32>(G_71013BE594, 0);
        f32 t11 = t9 * v14;
        f32 t12 = __builtin_elementwise_fma(t3, t3, 0.0f);
        f32 t13 = t10 * t10;
        f32 t14 = -(t10 * t10);
        f32 t15 = __builtin_elementwise_fma(t4, t4, t12);
        f32 t16 = (t10 >= 0.0f) ? t13 : t14;
        f32 t17 = t15 * t11;
        if (!(t16 > t17)) {
            f32 v15 = At<f32>(G_71013BE8F0, 0);
            f32 t18 = t9 * v15;
            f32 t19 = t15 * t18;
            if (!(!(t16 > t19))) {
                f32 v16 = At<f32>((void*)v6, 0x0);
                f32 v17 = At<f32>((void*)v6, 0x10);
                [[gnu::nodebug]] f32 t20 = v17 * 0.0f;
                f32 v18 = At<f32>((void*)v6, 0x20);
                f32 t21 = __builtin_elementwise_fma(v16, t3, t20);
                f32 t22 = __builtin_elementwise_fma(v18, t4, t21);
                u32 t23 = (u32)((!(t22 >= 0.0f)) ? 0x2u : 0x0u + 1);
                self->mUnk5D4 = t23;
            }
        }
    }
}
