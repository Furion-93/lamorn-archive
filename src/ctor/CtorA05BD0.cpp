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
extern u8 G_71017F9DA8[] __asm__("g_71017F9DA8");
void Fn_71006C1C00(void*) __asm__("Fn_71006C1C00");
void Fn_7100A05C40(void*) __asm__("Fn_7100A05C40");
void Fn_7100A05C4C(void*) __asm__("Fn_7100A05C4C");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA05BD0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x24];
    u8 mUnk74;  // 0x74
};

void Fn_7100A05BD0(ObjA05BD0* self) __asm__("Fn_7100A05BD0");

// 0x7100A05BD0
void Fn_7100A05BD0(ObjA05BD0* self) {
    self->mUnk00 = G_71017F9DA8;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x0;
    new ((u8*)self + 0x18) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    Fn_71006C1C00((u8*)self + 0x50);
    Fn_7100A05C4C((u8*)self + 0x54);
    Fn_7100A05C40((u8*)self + 0x58);
    self->mUnk74 = 0x0;
    At<u64>(self, 0x64) = 0x100000000;
    At<u64>(self, 0x6C) = 0x3F800000;
}
