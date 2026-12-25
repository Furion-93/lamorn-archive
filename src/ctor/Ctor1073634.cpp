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
extern u8 G_71017E4380[] __asm__("g_71017E4380");
void Fn_71011CAF54(void*) __asm__("Fn_71011CAF54");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj1073634 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u16 mUnk60;  // 0x60
    u8 mUnk62;  // 0x62
};

void Fn_7101073634(Obj1073634* self) __asm__("Fn_7101073634");

// 0x7101073634
void Fn_7101073634(Obj1073634* self) {
    self->mUnk00 = G_71017E4380;
    Fn_71011CAF54((u8*)self + 0x8);
    Fn_71011CAF54((u8*)self + 0x1C);
    new ((u8*)self + 0x30) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x100000000;
    self->mUnk58 = 0x200000001;
    self->mUnk60 = 0x0;
    self->mUnk62 = 0x0;
}
