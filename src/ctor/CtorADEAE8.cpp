// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjADEAE8 {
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
    u64 mUnk580;  // 0x580
};

void InitADEAE8(ObjADEAE8* self);

// 0x7100ADEAE8
void InitADEAE8(ObjADEAE8* self) {
    self->mUnk00 = (u8*)self + 0x30;
    self->mUnk08 = (u8*)self + 0x30;
    self->mUnk30 = (u8*)self + 0x80;
    self->mUnk80 = (u8*)self + 0xD0;
    self->mUnkD0 = (u8*)self + 0x120;
    self->mUnk120 = (u8*)self + 0x170;
    self->mUnk170 = (u8*)self + 0x1C0;
    self->mUnk1C0 = (u8*)self + 0x210;
    self->mUnk210 = (u8*)self + 0x260;
    self->mUnk260 = (u8*)self + 0x2B0;
    self->mUnk2B0 = (u8*)self + 0x300;
    self->mUnk300 = (u8*)self + 0x350;
    self->mUnk350 = (u8*)self + 0x3A0;
    self->mUnk3A0 = (u8*)self + 0x3F0;
    self->mUnk3F0 = (u8*)self + 0x440;
    self->mUnk440 = (u8*)self + 0x490;
    self->mUnk490 = (u8*)self + 0x4E0;
    self->mUnk4E0 = (u8*)self + 0x530;
    self->mUnk530 = (u8*)self + 0x580;
    At<u64>(self, 0x14) = 0x0;
    At<u64>(self, 0x1C) = 0x0;
    At<u64>(self, 0x24) = 0x0;
    self->mUnk2C = 0x0;
    self->mUnk580 = 0x0;
}
