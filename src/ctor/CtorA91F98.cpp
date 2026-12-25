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

struct ObjA91F98 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x34];
    u8 mUnk48;  // 0x48
};

void Fn_7100A91F98(ObjA91F98* self) __asm__("Fn_7100A91F98");

// 0x7100A91F98
void Fn_7100A91F98(ObjA91F98* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk10 = v0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    new ((u8*)self + 0x18) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x30) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk48 = 0x0;
}
