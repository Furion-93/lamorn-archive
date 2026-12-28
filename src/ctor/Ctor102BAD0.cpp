// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710102BB50[] __asm__("g_710102BB50");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
extern u8 Vtable_71017DDC58[] __asm__("g_71017DDC58");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj102BAD0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x1B];
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x3];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x30];
    u8 mUnk118;  // 0x118
    u8 mPad119[0x7];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

void Fn_710102BAD0(Obj102BAD0* self, u64 a1) __asm__("Fn_710102BAD0");

// 0x710102BAD0
void Fn_710102BAD0(Obj102BAD0* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u8* vtable = Vtable_71017DDC58;
    asm volatile("" : "+r"(vtable));
    self->mUnkC0 = 0;
    self->mVtable = vtable;
    asm volatile("" : : : "memory");
    self->mUnk70 = G_710102BB50;
    self->mUnk78 = 0;
    u8* bounds = (u8*)kEmptyBoundsC;
    asm volatile("" : "+r"(bounds));
    u64 low = At<u64>(bounds, 0);
    u64 high = At<u64>(bounds, 0x8);
    u64 rest = At<u64>(bounds, 0x10);
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    asm volatile("" : : : "memory");
    self->mUnkDC = 0;
    self->mUnkA0 = rest;
    asm volatile("" : : : "memory");
    u64 owner = self->mUnk30;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    At<u64>(self, 0x90) = low;
    At<u64>(self, 0x98) = high;
    u8 kind = At<u8>(owner, 0x2C);
    self->mUnkE4 = 0;
    self->mUnk118 = 0;
    self->mUnkE0 = kind;
    self->mUnk120 = 0;
    self->mUnk128 = 0;
}
