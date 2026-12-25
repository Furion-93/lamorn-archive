// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct Obj272DD0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Fn_7100272DD0(Obj272DD0* self, u8* a1) __asm__("Fn_7100272DD0");

// 0x7100272DD0
void Fn_7100272DD0(Obj272DD0* self, u8* a1) {
    u32 v0 = self->mUnk44;
    if (v0 != 0x1u) {
        if (!(v0 != 0x2u)) {
            u64 v1 = self->mUnk30;  // cold
            Floats3f r0 = Fn_Mtx34MulPoint(a1, (u8*)v1 + 0x8);  // cold
            u64 v2 = self->mUnk48;  // cold
            At<f32>((void*)v2, 0x38) = r0.f0;  // cold
            At<f32>((void*)v2, 0x3C) = r0.f1;  // cold
            At<f32>((void*)v2, 0x40) = r0.f2;  // cold
        }
    } else {
        f32 v3 = At<f32>(a1, 0xC);
        f32 v4 = At<f32>(a1, 0x1C);
        f32 v5 = At<f32>(a1, 0x2C);
        u64 v6 = self->mUnk48;
        At<f32>((void*)v6, 0x38) = v3;
        At<f32>((void*)v6, 0x3C) = v4;
        At<f32>((void*)v6, 0x40) = v5;
    }
}
