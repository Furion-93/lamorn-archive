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
extern u8 G_71017DAB48[] __asm__("g_71017DAB48");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj100E864 {
    void* mUnk00;  // 0x00
};

void Fn_710100E864(Obj100E864* self) __asm__("Fn_710100E864");

// 0x710100E864
void Fn_710100E864(Obj100E864* self) {
    self->mUnk00 = G_71017DAB48;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x38) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x50) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x68) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x80) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x98) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0xB0) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0xC8) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0xE0) Result(Fn_MakeString(G_71013A57F2));
}
