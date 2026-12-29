// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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
    u8* at170 = (u8*)self + 0x170;
    asm volatile("" : "+r"(at170));
    u8* copy = (u8*)self;
    asm volatile("" : "+r"(copy));
    self->mUnk580 = 0;
    self->mUnk120 = at170;
    u8* at1C0 = (u8*)self + 0x1C0;
    asm volatile("" : "+r"(at1C0));
    self->mUnk2C = 0;
    self->mUnk170 = at1C0;
    u8* at120 = (u8*)self + 0x120;
    asm volatile("" : "+r"(at120));
    At<u64>(self, 0x24) = 0;
    At<u64>(copy, 0xD0) = (u64)at120;
    u8* atD0 = copy + 0xD0;
    asm volatile("" : "+r"(atD0));
    u8* at210 = (u8*)self + 0x210;
    asm volatile("" : "+r"(at210));
    self->mUnk1C0 = at210;
    u8* copy3 = (u8*)self;
    asm volatile("" : "+r"(copy3));
    At<u64>(copy3, 0x80) = (u64)atD0;
    u8* at80 = copy3 + 0x80;
    asm volatile("" : "+r"(at80));
    u8* at260 = (u8*)self + 0x260;
    asm volatile("" : "+r"(at260));
    self->mUnk210 = at260;
    u8* copy4 = (u8*)self;
    asm volatile("" : "+r"(copy4));
    At<u64>(copy4, 0x30) = (u64)at80;
    u8* at30 = copy4 + 0x30;
    asm volatile("" : "+r"(at30));
    u8* at2B0 = (u8*)self + 0x2B0;
    asm volatile("" : "+r"(at2B0));
    self->mUnk260 = at2B0;
    u8* at300 = (u8*)self + 0x300;
    asm volatile("" : "+r"(at300));
    self->mUnk2B0 = at300;
    u8* at350 = (u8*)self + 0x350;
    asm volatile("" : "+r"(at350));
    At<u64>(self, 0x1C) = 0;
    self->mUnk300 = at350;
    u8* at3A0 = (u8*)self + 0x3A0;
    asm volatile("" : "+r"(at3A0));
    At<u64>(self, 0x14) = 0;
    self->mUnk350 = at3A0;
    u8* at3F0 = (u8*)self + 0x3F0;
    asm volatile("" : "+r"(at3F0));
    self->mUnk3A0 = at3F0;
    self->mUnk3F0 = (u8*)self + 0x440;
    self->mUnk440 = (u8*)self + 0x490;
    self->mUnk490 = (u8*)self + 0x4E0;
    u8* at530 = (u8*)self + 0x530;
    asm volatile("" : "+r"(at530));
    self->mUnk4E0 = at530;
    self->mUnk530 = (u8*)self + 0x580;
    self->mUnk00 = at30;
    self->mUnk08 = at30;
}
