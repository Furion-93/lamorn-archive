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

extern u8 G_71013A4676[] __asm__("g_71013A4676");  // "jumppack_vis"
extern u8 G_710181EDF0[] __asm__("g_710181EDF0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj90ED58 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

void Fn_710090ED58(Obj90ED58* self) __asm__("Fn_710090ED58");

// 0x710090ED58
void Fn_710090ED58(Obj90ED58* self) {
    self->mUnk00 = G_710181EDF0;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013A4676));
    self->mUnk38 = 0x4040000041200000;
    self->mUnk40 = 0x41F0000041000000;
    self->mUnk48 = 0x4000000041A00000;
    self->mUnk50 = 0x40000000;
    self->mUnk54 = 0x1;
}
