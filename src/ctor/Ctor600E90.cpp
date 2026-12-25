// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71001CC348(void*, u64, void*, u64) __asm__("Fn_71001CC348");
void Fn_71001CD0F8(void*, u64, void*) __asm__("Fn_71001CD0F8");

struct Obj600E90 {
    u8 mData[1];
};

struct Ret600E90 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret600E90 Init600E90(Obj600E90* self, u64 a1);

// 0x7100600E90
Ret600E90 Init600E90(Obj600E90* self, u64 a1) {
    Ret600E90 ret;
    ret.mUnk10 = 0x0;
    ret.mUnk18 = 0x0;
    ret.mUnk00 = 0x0;
    ret.mUnk08 = 0x0;
    Fn_71001CD0F8(self, a1, &ret);
    Fn_71001CC348(self, a1, &ret, 0xFFFFFFFF);
    return ret;
}
