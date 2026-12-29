// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710134A34C[] __asm__("g_710134A34C");
extern u8 Vtable_710181F828[] __asm__("g_710181F828");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
extern u8 G_710134B9A0[] __asm__("_Z11Init134B9A0P10Obj134B9A0Ph");

struct ObjA442F4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0xC];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x3];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x84];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    u16 mUnk160;  // 0x160
    u8 mPad162[0x2];
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
};

void Fn_7100A442F4(ObjA442F4* self, u64 a1) __asm__("Fn_7100A442F4");

// 0x7100A442F4
void Fn_7100A442F4(ObjA442F4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    At<u8>(self, 0x104) = 0;
    self->mVtable = Vtable_710181F828;
    u8* data = (u8*)G_710134A34C;
    asm volatile("" : "+r"(data));
    asm volatile("" : : : "memory");
    self->mUnk70 = data;
    self->mUnk78 = 0;
    u8* data2 = (u8*)G_710134B9A0;
    asm volatile("" : "+r"(data2));
    At<u32>(self, 0x108) = 0;
    At<u64>(self, 0x390) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x398) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x3A8) = 0;
    asm volatile("" : : : "memory");
    At<u16>(self, 0x3B4) = 0;
    At<u64>(self, 0xB0) = (u64)data2;
    At<u64>(self, 0xB8) = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    At<u32>(self, 0xD0) = (u32)none;
    At<u64>(self, 0xC0) = none;
    At<u64>(self, 0xC8) = none;
    asm volatile("" : : : "memory");
    At<u32>(self, 0xF8) = 0xBF800000;
    asm volatile("" : : : "memory");
    u8* at100 = (u8*)self + 0x100;
    asm volatile("" : "+r"(at100));
    At<u32>(at100, 0) = 0;
    u8* at100PlusC = at100 + 0xC;
    At<u64>(self, 0x3A0) = (u64)at100PlusC;
    asm volatile("" : : : "memory");
    At<u32>(self, 0x3B0) = 0x4;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    At<u64>(self, 0xA0) = 0;
    At<u64>(self, 0xA8) = (u64)self;
    At<u64>(self, 0xE8) = 0;
    At<u64>(self, 0xF0) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0xD8) = 0;
    At<u64>(self, 0xE0) = 0;
}
