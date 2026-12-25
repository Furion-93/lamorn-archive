// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017EE560[] __asm__("g_71017EE560");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
void Fn_Obj56FAA8_C2Eh(void*, u64) __asm__("_ZN9Obj56FAA8C2Eh");

struct Obj6CC014 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x9C];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x14];
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x3];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x3];
    u32 mUnkEC;  // 0xEC
};

void Fn_71006CC014(Obj6CC014* self, u64 a1) __asm__("Fn_71006CC014");

// 0x71006CC014
void Fn_71006CC014(Obj6CC014* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    self->mUnk00 = G_71017EE560;
    Fn_Obj56FAA8_C2Eh((u8*)self + 0x18, 0x1);
    self->mUnkA4 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkE4 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkEC = 0x0;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" ::: "memory");
    self->mUnkB8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC0 = 0x0;
}
