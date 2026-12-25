// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

u64 Fn_7100E33EE0(void*) __asm__("Fn_7100E33EE0");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct Obj102D790 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x344];
    f32 mUnk34C;  // 0x34C
    u8 mPad350[0x298];
    u8 mUnk5E8;  // 0x5E8
};

Floats3f Fn_710102D790(Obj102D790* self, u8* a1) __asm__("Fn_710102D790");

// 0x710102D790
Floats3f Fn_710102D790(Obj102D790* self, u8* a1) {
    alignas(4) u8 loc4[0x30];
    alignas(4) u8 loc34[0xC];
    u32 v0 = (u32)self->mUnk5E8;
    f32 m35;
    f32 m24;
    f32 m25;
    u64 m37;
    if (v0 == 0) {
        m35 = 0.0f;
        m24 = 0.0f;
        m25 = 0.0f;
        m37 = (u64)(u64)self;
    } else {
        f32 v1 = At<f32>(a1, 0xC);
        f32 m11;
        f32 m0;
        f32 m1;
        u64 m13;
        if (v1 <= 0.0f) {
            m11 = 0.0f;
            m0 = 0.0f;
            m1 = 0.0f;
            m13 = (u64)(u64)self;
        } else {
            f32 v2 = At<f32>(a1, 0x8);
            u64 v3 = At<u64>(a1, 0x0);
            At<u64>(loc34, 0x0) = v3;
            At<f32>(loc34, 0x8) = v2;
            f32 t0 = v1 + 2.5f;
            u64 r0 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 v4 = At<f32>((void*)r0, 0xC);
            f32 v5 = At<f32>((void*)r0, 0x0);
            f32 t1 = v4 - v5;
            f32 v6 = self->mUnk34C;
            u64 v7 = self->mUnk00;
            u64 v8 = At<u64>((void*)v7, 0xB0);
            f32 t2 = (f32)__builtin_bit_cast(u32, v6);
            f32 t3 = t0 / t1;
            f32 t4 = 1.0f / t2;
            f32 t5 = ((t3 < t4) ? t3 > 0.0f : 0) ? t4 : t3;
            u64 r1 = ((u64 (*)(void*, f32, f32, f32))v8)(self, t3, t4, 0.0f);
            new ((loc4 + 0x0)) Result(Fn_InvertMatrix34(r1));
            Floats3f r3 = Fn_Mtx34MulPoint((loc4 + 0x0), (loc34 + 0x0));
            u64 r4 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 v9 = At<f32>((void*)r4, 0x0);
            f32 t6 = r3.f0 - v9;
            f32 v10 = At<f32>((void*)r4, 0x8);
            f32 t7 = r3.f2 - v10;
            u64 r5 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 v11 = At<f32>((void*)r5, 0xC);
            f32 v12 = At<f32>((void*)r5, 0x0);
            f32 t8 = v11 - v12;
            u64 r6 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 v13 = At<f32>((void*)r6, 0x14);
            f32 v14 = At<f32>((void*)r6, 0x8);
            f32 t9 = v13 - v14;
            f32 t10 = t7 / t9;
            f32 t11 = 1.0f - t10;
            f32 t12 = t6 / t8;
            m11 = t5;
            m0 = t12;
            m1 = t11;
            m13 = r6;
        }
        m35 = m11;
        m24 = m0;
        m25 = m1;
        m37 = m13;
    }
    return {m24, m25, m35};
}
