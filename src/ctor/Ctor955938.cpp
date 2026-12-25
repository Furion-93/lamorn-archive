// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3d {
    f64 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3d Fn_AddD4D3B0(void*, void*) __asm__("_Z9AddD4D3B0PK11Vec3dD4D3B0S1_");
Floats3d Fn_SubD4D3D0(void*, void*) __asm__("_Z9SubD4D3D0PK11Vec3dD4D3D0S1_");

struct Obj955938 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f64 mUnk28;  // 0x28
};

void Fn_7100955938(Obj955938* self, u8* a1) __asm__("Fn_7100955938");

// 0x7100955938
void Fn_7100955938(Obj955938* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    Floats3d r0 = Fn_SubD4D3D0((u8*)self + 0x18, (u8*)self + 0x110);
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f64 t0 = (f64)v0;
    f64 t1 = (f64)v1;
    f32 v2 = At<f32>(a1, 0x8);
    f64 t2 = __builtin_fabs(r0.f0 - t0);
    f64 t3 = (f64)v2;
    f64 t4 = __builtin_fabs(r0.f1 - t1);
    f64 t5 = __builtin_fabs(r0.f2 - t3);
    u64 m0;
    if (((t2 < 2.220446049250313e-16) ? t4 < 2.220446049250313e-16 : 0) ? t5 < 2.220446049250313e-16 : 0) {
        m0 = 0x0;
    } else {
        At<f64>(loc8, 0x10) = t3;
        At<f64>(loc8, 0x0) = t0;
        At<f64>(loc8, 0x8) = t1;
        Floats3d r1 = Fn_AddD4D3B0((loc8 + 0x0), (u8*)self + 0x110);
        u64 v3 = self->mUnk08;
        self->mUnk18 = r1.f0;
        self->mUnk20 = r1.f1;
        u64 t6 = (u64)(v3 | 0x2ull);
        self->mUnk28 = r1.f2;
        self->mUnk08 = t6;
        m0 = 0x0;
    }
}
