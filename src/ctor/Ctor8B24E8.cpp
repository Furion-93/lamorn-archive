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
extern u8 G_710181E988[] __asm__("g_710181E988");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj8B24E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x18];
    u32 mUnk58;  // 0x58
    u16 mUnk5C;  // 0x5C
    u8 mUnk5E;  // 0x5E
};

void Fn_71008B24E8(Obj8B24E8* self) __asm__("Fn_71008B24E8");

// 0x71008B24E8
void Fn_71008B24E8(Obj8B24E8* self) {
    self->mUnk00 = G_710181E988;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    new ((u8*)self + 0x40) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk5E = 0x0;
    self->mUnk58 = 0x40400000;
    self->mUnk5C = 0x100;
}
