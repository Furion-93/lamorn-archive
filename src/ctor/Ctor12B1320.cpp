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

extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_7101813FA0[] __asm__("g_7101813FA0");
Result Fn_71007B1B58(void*) __asm__("Fn_71007B1B58");
void Fn_71008DFBF8(void*, u64) __asm__("Fn_71008DFBF8");

struct Obj12B1320 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x24];
    u16 mUnk78;  // 0x78
    u8 mUnk7A;  // 0x7A
};

void Fn_71012B1320(Obj12B1320* self, u64 a1) __asm__("Fn_71012B1320");

// 0x71012B1320
void Fn_71012B1320(Obj12B1320* self, u64 a1) {
    Fn_71008DFBF8(self, a1);
    self->mUnk00 = G_7101813FA0;
    self->mUnk38 = 0x0;
    u64 v0 = At<u64>(G_71013BFA94, 0);
    u32 v1 = At<u32>(G_71013BFA94, 0x8);
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    At<u64>(self, 0x3C) = v0;
    self->mUnk50 = 0x0;
    u64 v2 = self->mUnk08;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk44 = v1;
    self->mUnk48 = 0x41F00000;
    new ((u8*)self + 0x58) Result(Fn_71007B1B58((u8*)v2 + 0x48));
    u64 v3 = self->mUnk08;
    new ((u8*)self + 0x68) Result(Fn_71007B1B58((u8*)v3 + 0x58));
    self->mUnk78 = 0x0;
    self->mUnk7A = 0x0;
}
