// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017750A8[] __asm__("g_71017750A8");
extern u8 G_710179F110[] __asm__("g_710179F110");
extern u8 G_710179F138[] __asm__("g_710179F138");  // "\\xP"
void Fn_InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");
void Fn_JobBase_C2Eiii(void*, u64, u32, u32) __asm__("_ZN7JobBaseC2Eiii");

struct Obj96EDAC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u8 mPad20[0x32];
    u8 mUnk52;  // 0x52
    u8 mPad53[0x5];
    u8 mUnk58;  // 0x58
};

void Fn_710096EDAC(Obj96EDAC* self) __asm__("Fn_710096EDAC");

// 0x710096EDAC
void Fn_710096EDAC(Obj96EDAC* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017750A8;
    self->mUnk08 = 0x0;
    Fn_InitResourceListA((u8*)self + 0x8, 0x20);
    self->mUnk58 = 0x0;
    self->mUnk10 = 0x100000001;
    self->mUnk00 = G_710179F110;
    Fn_JobBase_C2Eiii((u8*)self + 0x18, 0x2, 0x0, 0x0);
    self->mUnk52 = 0x0;
    self->mUnk18 = G_710179F138;
    self->mUnk58 = 0x1;
}
