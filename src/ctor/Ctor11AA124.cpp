// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71011AA5D8(void*, u64, f32, f32, f32) __asm__("Fn_71011AA5D8");

struct Obj11AA124 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get11AA124(Obj11AA124* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x71011AA124
u64 Get11AA124(Obj11AA124* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>((void*)v0, 0x8);
    return Fn_71011AA5D8((u8*)self + 0x18, a1, f0, v1, f2);
}
