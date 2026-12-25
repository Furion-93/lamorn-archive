// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017FE478[] __asm__("g_71017FE478");
extern u8 G_71017FE4F8[] __asm__("g_71017FE4F8");
void Fn_710050D16C(void*, u64) __asm__("Fn_710050D16C");
void Fn_InitWatcher50D1AC(void*, void*) __asm__("_Z17InitWatcher50D1ACP13Watcher50D1ACPv");

struct Obj117AA04 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    void* mUnk18;  // 0x18
    u8 mPad20[0x20];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_710117AA04(Obj117AA04* self, u64 a1) __asm__("Fn_710117AA04");

// 0x710117AA04
void Fn_710117AA04(Obj117AA04* self, u64 a1) {
    Fn_710050D16C(self, a1);
    self->mUnk00 = G_71017FE478;
    self->mUnk18 = G_71017FE4F8;
    Fn_InitWatcher50D1AC((u8*)self + 0x20, (u8*)self + 0x18);
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
}
