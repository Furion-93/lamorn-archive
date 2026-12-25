// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002B9910(u64, void*, u32, u32, u32, void*, void*, u32, u32, u32, u32, f32) __asm__("Fn_71002B9910");
u32 Fn_71003C5C9C(void*) __asm__("Fn_71003C5C9C");

struct Obj12CB2E0 {
    u8 mPad0[0xBE0];
    u32 mUnkBE0;  // 0xBE0
    u8 mPadBE4[0x12F];
    u8 mUnkD13;  // 0xD13
};

void Init12CB2E0(Obj12CB2E0* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x71012CB2E0
void Init12CB2E0(Obj12CB2E0* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc24[0xC];
    u32 v0 = self->mUnkBE0;
    At<f32>(loc24, 0x0) = f0;
    At<f32>(loc24, 0x4) = f1;
    At<f32>(loc24, 0x8) = f2;
    u64 r0 = Fn_71003C5C9C(self);
    u32 v1 = (u32)self->mUnkD13;
    Fn_71002B9910(a1, (loc24 + 0x0), (u64)v0, (u64)(u32)r0, (u64)v1, (u8*)self + 0xBF0, (u8*)self + 0xBF4, 0x0, 0x1, 0x0, 0x0, 5.0f);
}
