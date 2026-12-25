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

extern u8 G_71017BA900[] __asm__("g_71017BA900");
Result Fn_71009D5A2C() __asm__("Fn_71009D5A2C");
void Fn_7100A6E47C(void*) __asm__("Fn_7100A6E47C");

struct Obj9D5990 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x48];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u16 mUnkC0;  // 0xC0
    u8 mUnkC2;  // 0xC2
    u8 mPadC3[0xB5];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x24];
    u64 mUnk1A0;  // 0x1A0
};

void Fn_71009D5990(Obj9D5990* self) __asm__("Fn_71009D5990");

// 0x71009D5990
void Fn_71009D5990(Obj9D5990* self) {
    self->mUnk00 = G_71017BA900;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    new ((u8*)self + 0x28) Result(Fn_71009D5A2C());
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x100000001;
    self->mUnk98 = 0x3F800000;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC2 = 0x1;
    At<u64>(self, 0xC4) = 0x0;
    At<u64>(self, 0xCC) = 0x0;
    Fn_7100A6E47C((u8*)self + 0xD8);
    At<u64>(self, 0x198) = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk178 = 0xFFFFFFFF;
    At<u64>(self, 0x17C) = 0x0;
    At<u64>(self, 0x184) = 0x0;
    At<u64>(self, 0x18C) = 0x0;
    At<u64>(self, 0x194) = 0x0;
}
