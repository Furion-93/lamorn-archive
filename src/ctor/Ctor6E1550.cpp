// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern ENGINE_API u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE9E4[] __asm__("g_71013BE9E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
f32 Fn_atan2f(u32, u32, f32, f32) __asm__("atan2f");

struct Obj6E1550 {
    u8 mData[1];
};

Floats4f Fn_71006E1550(Obj6E1550* self, u8* a1, f32 f0) __asm__("Fn_71006E1550");

// 0x71006E1550
Floats4f Fn_71006E1550(Obj6E1550* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    f32 m0;
    f32 m1;
    if (v1 == 0) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
    } else {
        new ((loc8 + 0x0)) Result(Fn_710020E140(self, v1, 0xFFFFFFFF, 0x0, f0, -1.0f));
        f32 v2 = At<f32>(loc8, 0x0);
        f32 v3 = At<f32>(loc8, 0x8);
        m0 = v2;
        m1 = v3;
    }
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0xC);
    f32 t1 = m0 - v5;
    f32 v6 = At<f32>(a1, 0x28);
    f32 v7 = At<f32>(a1, 0x2C);
    f32 t2 = m1 - v7;
    f32 t3 = -(v6 * t1);
    f32 t4 = __builtin_elementwise_fma(v4, t2, t3);
    f32 t5 = t2 * v6;
    f32 t6 = __builtin_elementwise_fma(v4, t1, t5);
    f32 r1 = Fn_atan2f(0x0, 0x0, t4, t6);
    f32 t7 = -(r1);
    f32 v8 = At<f32>(G_71013BED30, 0);
    f32 t8 = __builtin_fabsf(r1);
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    if (t8 <= v8) {
        m2 = t7;
        m3 = r1;
        m4 = t8;
        m5 = v8;
    } else {
        f32 v9 = At<f32>(G_71013BE9E4, 0);
        f32 t9 = r1 * v9;
        f32 v10 = At<f32>(G_71013BEC34, 0);
        f32 t10 = __builtin_bit_cast(f32, (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9));
        f32 t11 = (f32)__builtin_bit_cast(s32, t10);
        f32 t12 = __builtin_elementwise_fma(t11, v10, t7);
        f32 t13 = t12 + v10;
        f32 v11 = At<f32>(G_71013BE478, 0);
        f32 v12 = At<f32>(G_71013BEB2C, 0);
        f32 t14 = t12 + v11;
        f32 t15 = t12 + v12;
        f32 t16 = v12 - t12;
        f32 t17 = (t16 >= 0.0f) ? t14 : t12;
        f32 t18 = (t15 >= 0.0f) ? t13 : t17;
        m2 = t18;
        m3 = t13;
        m4 = t14;
        m5 = t16;
    }
    return {m2, m3, m4, m5};
}
