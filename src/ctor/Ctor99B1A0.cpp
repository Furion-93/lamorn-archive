// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017750A8[] __asm__("g_71017750A8");
extern u8 G_7101783098[] __asm__("g_7101783098");
extern u8 G_7101823990[] __asm__("g_7101823990") __attribute__((aligned(8)));
void ConstructHandleListJob(void*, s32, u32) __asm__("_ZN13HandleListJobC1Eij");
void InitResourceListA(void*, s32) __asm__("_Z17InitResourceListAP13ResourceListAi");

struct Obj99B1A0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u8 mPad20[0x98];
    u8 mUnkB8;  // 0xB8
};

struct Arg1_99B1A0 {
    u8 mUnk00;  // 0x00
};

void Fn_710099B1A0(Obj99B1A0* self, Arg1_99B1A0* a1) __asm__("Fn_710099B1A0");

// 0x710099B1A0
void Fn_710099B1A0(Obj99B1A0* self, Arg1_99B1A0* a1) {
    self->mUnk10 = 0;
    self->mUnk00 = Vtable_71017750A8;
    self->mUnk08 = 0;
    InitResourceListA((u8*)self + 0x8, 0x20);
    u64 one = 0x100000001;
    asm("" : "+r"(one));
    u8* table = At<u8*>(G_7101823990, 0);
    self->mUnk10 = one;
    self->mUnkB8 = 0;
    self->mUnk00 = table + 0x10;
    u32 kind = (u32)(s8)a1->mUnk00;
    ConstructHandleListJob((u8*)self + 0x18, 1, kind);
    self->mUnkB8 = 1;
    self->mUnk18 = G_7101783098 + 0x10;
}
