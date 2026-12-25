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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjAE76C8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4C];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_7100AE76C8(ObjAE76C8* self) __asm__("Fn_7100AE76C8");

// 0x7100AE76C8
void Fn_7100AE76C8(ObjAE76C8* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk10 = v0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    new ((u8*)self + 0x18) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x30) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x48) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
}
