// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3d {
    f64 f0, f1, f2;
};

Floats3d AddD4D3B0(void*, void*) __asm__("_Z9AddD4D3B0PK11Vec3dD4D3B0S1_");
Floats3d SubD4D3D0(void*, void*) __asm__("_Z9SubD4D3D0PK11Vec3dD4D3D0S1_");

struct Obj955938 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f64 mUnk28;  // 0x28
};

struct Arg1_955938 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void Fn_7100955938(Obj955938* self, Arg1_955938* a1) __asm__("Fn_7100955938");

// 0x7100955938
void Fn_7100955938(Obj955938* self, Arg1_955938* a1) {
    alignas(8) u8 loc8[0x18];
    Floats3d r0 = SubD4D3D0((u8*)self + 0x18, (u8*)self + 0x110);
    f32 v0 = a1->mUnk00;
    f32 v1 = a1->mUnk04;
    f64 t0 = (f64)v0;
    f64 t1 = (f64)v1;
    f32 v2 = a1->mUnk08;
    f64 t2 = __builtin_fabs(r0.f0 - t0);
    f64 t3 = (f64)v2;
    f64 t4 = __builtin_fabs(r0.f1 - t1);
    f64 t5 = __builtin_fabs(r0.f2 - t3);
    if (((t2 < 2.220446049250313e-16) ? t4 < 2.220446049250313e-16 : 0) ? t5 < 2.220446049250313e-16 : 0) {
    } else {
        At<f64>(loc8, 0x10) = t3;
        At<f64>(loc8, 0) = t0;
        At<f64>(loc8, 0x8) = t1;
        Floats3d r1 = AddD4D3B0(loc8, (u8*)self + 0x110);
        u64 v3 = self->mUnk08;
        self->mUnk18 = r1.f0;
        self->mUnk20 = r1.f1;
        self->mUnk28 = r1.f2;
        self->mUnk08 = v3 | 2;
    }
}
