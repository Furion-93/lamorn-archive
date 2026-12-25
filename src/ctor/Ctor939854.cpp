// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D4718[] __asm__("g_71017D4718");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_Setup584334_C1ERK10D(void*, void*) __asm__("_ZN11Setup584334C1ERK10Desc584334");

struct Obj939854 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x648];
    u64 mUnk680;  // 0x680
    u64 mUnk688;  // 0x688
};

void Fn_7100939854(Obj939854* self, u64 a1) __asm__("Fn_7100939854");

// 0x7100939854
void Fn_7100939854(Obj939854* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D4718;
    u64 v0 = self->mUnk30;
    Fn_Setup584334_C1ERK10D((u8*)self + 0x38, (u8*)v0 + 0x8);
    self->mUnk688 = 0x0;
    self->mUnk680 = 0x0;
}
