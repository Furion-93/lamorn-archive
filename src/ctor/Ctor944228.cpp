// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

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

extern u8 G_71013B0F5E[] __asm__("g_71013B0F5E");  // "???"
extern u8 G_710181ED50[] __asm__("g_710181ED50");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj944228 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
};

void Fn_7100944228(Obj944228* self) __asm__("Fn_7100944228");

// 0x7100944228
void Fn_7100944228(Obj944228* self) {
    self->mUnk00 = G_710181ED50;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013B0F5E));
    u64 r1 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r1, 0x8);
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v1 = At<u64>((void*)r1, 0x0);
    self->mUnk20 = v1;
    self->mUnk28 = v2;
    self->mUnk30 = v0;
    u64 r2 = Fn_71001CFE90();
    u64 v5 = At<u64>((void*)r2, 0x8);
    u32 v3 = At<u32>((void*)r2, 0x10);
    u64 v4 = At<u64>((void*)r2, 0x0);
    self->mUnk50 = 0x0;
    self->mUnk48 = 0x0;
    At<u64>(self, 0x34) = v4;
    At<u64>(self, 0x3C) = v5;
    self->mUnk44 = v3;
}
