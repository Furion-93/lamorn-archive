// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71018217E0[] __asm__("g_71018217E0");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj136A330 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_710136A330(Obj136A330* self) __asm__("Fn_710136A330");

// 0x710136A330
u64 Fn_710136A330(Obj136A330* self) {
    self->mUnk00 = G_71018217E0;
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    new ((u8*)self + 0x28) Result(Fn_MakeString(G_71013A57F2));
    return Fn_memset((u8*)self + 0x40, 0x0, 0x44);
}
