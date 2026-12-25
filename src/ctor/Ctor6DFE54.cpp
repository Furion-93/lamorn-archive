// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710058C07C[] __asm__("g_710058C07C");
extern u8 G_71017C23D8[] __asm__("g_71017C23D8");  // " "s"
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj6DFE54 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x84];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    void* mUnk128;  // 0x128
};

void Fn_71006DFE54(Obj6DFE54* self, u64 a1) __asm__("Fn_71006DFE54");

// 0x71006DFE54
void Fn_71006DFE54(Obj6DFE54* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk90 = 0x0;
    self->mUnk00 = G_71017C23D8;
    __builtin_memset((u8*)self + 0x40, 0, 0x10);
    __builtin_memset((u8*)self + 0x50, 0, 0x18);
    self->mUnk68 = self;
    self->mUnk70 = G_710058C07C;
    self->mUnk78 = 0x0;
    At<u64>(self, 0x80) = 0x0;
    At<u64>(self, 0x85) = 0x0;
    __builtin_memset((u8*)self + 0x118, 0, 0x10);
    self->mUnk128 = (u8*)self + 0x98;
}
