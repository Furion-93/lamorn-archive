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
extern u8 G_71017CB668[] __asm__("g_71017CB668");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjF68B90 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Fn_7100F68B90(ObjF68B90* self) __asm__("Fn_7100F68B90");

// 0x7100F68B90
void Fn_7100F68B90(ObjF68B90* self) {
    self->mUnk00 = G_71017CB668;
    u8* early2 = (u8*)self + 0x14;
    Fn_memset((u8*)self + 0x8, 0x0, 0xF8);
    self->mUnkA8 = early2;
    __builtin_memset((u8*)self + 0xE0, 0, 0x10);
    self->mUnkF0 = (u8*)self + 0xBC;
    __builtin_memset((u8*)self + 0x100, 0, 0x10);
    new ((u8*)self + 0x110) Result(Fn_MakeString(G_71013A57F2));
}
