// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct Obj272DD0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

struct Arg1_272DD0 {
    u8 mPad00[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

void Fn_7100272DD0(Obj272DD0* self, Arg1_272DD0* a1) __asm__("Fn_7100272DD0");

// 0x7100272DD0
void Fn_7100272DD0(Obj272DD0* self, Arg1_272DD0* a1) {
    u32 v0 = self->mUnk44;
    if (v0 != 1) {
        if (v0 == 2) {
            Floats3f r0 = Mtx34MulPoint(a1, ((u8*)self->mUnk30) + 0x8);  // cold
            u64 v2 = self->mUnk48;  // cold
            At<f32>(v2, 0x38) = r0.f0;  // cold
            At<f32>(v2, 0x3C) = r0.f1;  // cold
            At<f32>(v2, 0x40) = r0.f2;  // cold
        }
    } else {
        f32 v3 = a1->mUnk0C;
        f32 v4 = a1->mUnk1C;
        f32 v5 = a1->mUnk2C;
        u64 v6 = self->mUnk48;
        At<f32>(v6, 0x38) = v3;
        At<f32>(v6, 0x3C) = v4;
        At<f32>(v6, 0x40) = v5;
    }
}
