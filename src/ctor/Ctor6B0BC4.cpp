// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_7100525498[] __asm__("g_7100525498");
extern u8 G_710180F920[] __asm__("g_710180F920");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71006B0C38(void*) __asm__("Fn_71006B0C38");

struct Obj6B0BC4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u8 mUnkD8;  // 0xD8
};

void Fn_71006B0BC4(Obj6B0BC4* self, u64 a1) __asm__("Fn_71006B0BC4");

// 0x71006B0BC4
void Fn_71006B0BC4(Obj6B0BC4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180F920;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100525498;
    u64 v0 = self->mUnk30;
    self->mUnk78 = 0x0;
    new ((u8*)self + 0x80) Result(Fn_71006B0C38((u8*)v0 + 0x20));
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0xFFFFFFFF;
    self->mUnkD8 = 0x0;
}
