// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3d {
    f64 f0, f1, f2;
};

Floats3d AddD4D3B0(void*, void*) __asm__("_Z9AddD4D3B0PK11Vec3dD4D3B0S1_");
Floats3d SubD4D3D0(void*, void*) __asm__("_Z9SubD4D3D0PK11Vec3dD4D3D0S1_");

struct Obj1749AC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    f64 mUnk40;  // 0x40
    f64 mUnk48;  // 0x48
    f64 mUnk50;  // 0x50
};

void Init1749AC(Obj1749AC* self, u8* a1);

// 0x71001749AC
void Init1749AC(Obj1749AC* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    Floats3d r0 = SubD4D3D0((u8*)self + 0x40, (u8*)self + 0x110);
    f32 v0 = At<f32>(a1, 0);
    f32 v1 = At<f32>(a1, 0x4);
    f64 t0 = (f64)v0;
    f64 t1 = (f64)v1;
    f32 v2 = At<f32>(a1, 0x8);
    f64 t2 = __builtin_fabs(r0.f0 - t0);
    f64 t3 = (f64)v2;
    f64 t4 = __builtin_fabs(r0.f1 - t1);
    f64 t5 = __builtin_fabs(r0.f2 - t3);
    if (!(((t2 < 2.220446049250313e-16) ? t4 < 2.220446049250313e-16 : 0) ? t5 < 2.220446049250313e-16 : 0)) {
        At<f64>(loc8, 0x10) = t3;
        At<f64>(loc8, 0) = t0;
        At<f64>(loc8, 0x8) = t1;
        Floats3d r1 = AddD4D3B0(loc8, (u8*)self + 0x110);
        u64 v3 = self->mUnk08;
        self->mUnk40 = r1.f0;
        self->mUnk48 = r1.f1;
        self->mUnk50 = r1.f2;
        self->mUnk08 = v3 | 8;
    }
}
