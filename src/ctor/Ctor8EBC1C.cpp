// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8EBC1C {
    u8 mPad0[0xA0];
    void* mUnkA0;  // 0xA0
    u8 mPadA8[0x30];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

void Fn_71008EBC1C(Obj8EBC1C* self) __asm__("Fn_71008EBC1C");

// 0x71008EBC1C
void Fn_71008EBC1C(Obj8EBC1C* self) {
    u8* early0 = (u8*)self + 0xC;
    Fn_memset(self, 0x0, 0xF8);
    self->mUnkA0 = early0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = (u8*)self + 0xB4;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
}
