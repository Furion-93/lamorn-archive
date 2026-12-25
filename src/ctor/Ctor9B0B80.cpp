// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9B0B80 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x370];
    f32 mUnk3F8;  // 0x3F8
};

void Init9B0B80(Obj9B0B80* self, u64 a1);

// 0x71009B0B80
void Init9B0B80(Obj9B0B80* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    At<u32>(loc8, 0x0) = v1;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u8>(loc8, 0x34) = 0x1;
    Fn_memcpy((loc8 + 0x4), v2, 0x30);
    f32 v3 = self->mUnk3F8;
    u64 v4 = self->mUnk80;
    Fn_71000C3ED4(v4, a1, self, (loc8 + 0x0), v3);
}
