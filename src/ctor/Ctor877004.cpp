// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj877004 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x1C];
    u32 mUnk2C;  // 0x2C
    void* mUnk30;  // 0x30
    u8 mPad38[0x48];
    void* mUnk80;  // 0x80
    u8 mPad88[0x48];
    void* mUnkD0;  // 0xD0
    u8 mPadD8[0x48];
    void* mUnk120;  // 0x120
    u8 mPad128[0x48];
    void* mUnk170;  // 0x170
    u8 mPad178[0x48];
    void* mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x48];
    void* mUnk210;  // 0x210
    u8 mPad218[0x48];
    void* mUnk260;  // 0x260
    u8 mPad268[0x48];
    void* mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x48];
    void* mUnk300;  // 0x300
    u8 mPad308[0x48];
    void* mUnk350;  // 0x350
    u8 mPad358[0x48];
    void* mUnk3A0;  // 0x3A0
    u8 mPad3A8[0x48];
    void* mUnk3F0;  // 0x3F0
    u8 mPad3F8[0x48];
    void* mUnk440;  // 0x440
    u8 mPad448[0x48];
    void* mUnk490;  // 0x490
    u8 mPad498[0x48];
    void* mUnk4E0;  // 0x4E0
    u8 mPad4E8[0x48];
    void* mUnk530;  // 0x530
    u8 mPad538[0x48];
    void* mUnk580;  // 0x580
    u8 mPad588[0x48];
    void* mUnk5D0;  // 0x5D0
    u8 mPad5D8[0x48];
    void* mUnk620;  // 0x620
    u8 mPad628[0x48];
    void* mUnk670;  // 0x670
    u8 mPad678[0x48];
    void* mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x48];
    void* mUnk710;  // 0x710
    u8 mPad718[0x48];
    void* mUnk760;  // 0x760
    u8 mPad768[0x48];
    void* mUnk7B0;  // 0x7B0
    u8 mPad7B8[0x48];
    void* mUnk800;  // 0x800
    u8 mPad808[0x48];
    void* mUnk850;  // 0x850
    u8 mPad858[0x48];
    void* mUnk8A0;  // 0x8A0
    u8 mPad8A8[0x48];
    void* mUnk8F0;  // 0x8F0
    u8 mPad8F8[0x48];
    void* mUnk940;  // 0x940
    u8 mPad948[0x48];
    void* mUnk990;  // 0x990
    u8 mPad998[0x48];
    u64 mUnk9E0;  // 0x9E0
};

void Init877004(Obj877004* self);

// 0x7100877004
void Init877004(Obj877004* self) {
    self->mUnk9E0 = 0x0;
    self->mUnkD0 = (u8*)self + 0x120;
    self->mUnk120 = (u8*)self + 0x170;
    self->mUnk170 = (u8*)self + 0x1C0;
    At<u64>(self, 0x14) = 0x0;
    self->mUnk80 = (u8*)self + 0xD0;
    self->mUnk1C0 = (u8*)self + 0x210;
    self->mUnk30 = (u8*)self + 0x80;
    self->mUnk210 = (u8*)self + 0x260;
    self->mUnk260 = (u8*)self + 0x2B0;
    At<u64>(self, 0x1C) = 0x0;
    self->mUnk2B0 = (u8*)self + 0x300;
    At<u64>(self, 0x24) = 0x0;
    self->mUnk300 = (u8*)self + 0x350;
    self->mUnk2C = 0x0;
    self->mUnk350 = (u8*)self + 0x3A0;
    self->mUnk3A0 = (u8*)self + 0x3F0;
    self->mUnk3F0 = (u8*)self + 0x440;
    self->mUnk440 = (u8*)self + 0x490;
    self->mUnk490 = (u8*)self + 0x4E0;
    self->mUnk4E0 = (u8*)self + 0x530;
    self->mUnk530 = (u8*)self + 0x580;
    self->mUnk580 = (u8*)self + 0x5D0;
    self->mUnk5D0 = (u8*)self + 0x620;
    self->mUnk620 = (u8*)self + 0x670;
    self->mUnk670 = (u8*)self + 0x6C0;
    self->mUnk6C0 = (u8*)self + 0x710;
    self->mUnk710 = (u8*)self + 0x760;
    self->mUnk760 = (u8*)self + 0x7B0;
    self->mUnk7B0 = (u8*)self + 0x800;
    self->mUnk800 = (u8*)self + 0x850;
    self->mUnk850 = (u8*)self + 0x8A0;
    self->mUnk8A0 = (u8*)self + 0x8F0;
    self->mUnk8F0 = (u8*)self + 0x940;
    self->mUnk940 = (u8*)self + 0x990;
    self->mUnk990 = (u8*)self + 0x9E0;
    self->mUnk00 = (u8*)self + 0x30;
    self->mUnk08 = (u8*)self + 0x30;
}
