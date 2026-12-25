// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017762C8[] __asm__("g_71017762C8");
u64 Fn_71000163F8(void*) __asm__("Fn_71000163F8");
void Fn_710001640C(void*) __asm__("Fn_710001640C");
void Fn_7100016424(void*) __asm__("Fn_7100016424");

struct Obj1637C {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x5B3];
    u8 mUnk5C0;  // 0x5C0
    u8 mPad5C1[0x7];
    u64 mUnk5C8;  // 0x5C8
    u64 mUnk5D0;  // 0x5D0
    u64 mUnk5D8;  // 0x5D8
    u64 mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u64 mUnk5F8;  // 0x5F8
    u64 mUnk600;  // 0x600
};

u64 Init1637C(Obj1637C* self);

// 0x710001637C
u64 Init1637C(Obj1637C* self) {
    self->mUnk0C = 0x0;
    self->mUnk08 = 0xFFFFFFFF;
    self->mUnk00 = (G_71017762C8 + 0x10);
    u8* early2 = (u8*)self + 0x5A8;
    Fn_7100016424((u8*)self + 0x10);
    Fn_7100016424((u8*)self + 0x2DC);
    Fn_710001640C(early2);
    self->mUnk5C8 = 0x0;
    self->mUnk5C0 = 0x1;
    self->mUnk5D0 = 0x0;
    self->mUnk5D8 = 0x0;
    self->mUnk5E0 = 0x0;
    self->mUnk5E8 = 0x0;
    self->mUnk5F0 = 0x0;
    self->mUnk5F8 = 0x0;
    self->mUnk600 = 0x0;
    return Fn_71000163F8((u8*)self + 0x608);
}
