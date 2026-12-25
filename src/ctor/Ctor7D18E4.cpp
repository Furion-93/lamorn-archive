// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004ADB5C(void*, u64, u64, u64, f32, f32, f32, f32, f32) __asm__("Fn_71004ADB5C");

struct Obj7D18E4 {
    u8 mPad0[0x190];
    f32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    f32 mUnk198;  // 0x198
};

u64 Get7D18E4(Obj7D18E4* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x71007D18E4
u64 Get7D18E4(Obj7D18E4* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    f32 v0 = self->mUnk190;
    f32 v1 = self->mUnk198;
    f32 v2 = At<f32>(a3, 0x8);
    asm volatile("" ::: "memory");
    f32 v3 = At<f32>(a3, 0x0);
    f32 v4 = At<f32>(a3, 0x4);
    return Fn_71004ADB5C(self, a1, a2, a4, v0, v1, v3, v4, v2);
}
