// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D8C98[] __asm__("g_71017D8C98");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710094D840(void*) __asm__("Fn_710094D840");

struct Obj94D7E8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x1C];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u16 mUnk38;  // 0x38
};

void Fn_710094D7E8(Obj94D7E8* self) __asm__("Fn_710094D7E8");

// 0x710094D7E8
void Fn_710094D7E8(Obj94D7E8* self) {
    self->mUnk00 = G_71017D8C98;
    Fn_710094D840((u8*)self + 0x8);
    u64 r1 = Fn_71001CFE90();
    u64 v1 = At<u64>((void*)r1, 0x8);
    u32 v2 = At<u32>((void*)r1, 0x10);
    u64 v0 = At<u64>((void*)r1, 0x0);
    self->mUnk38 = 0x0;
    At<u64>(self, 0x1C) = v1;
    self->mUnk24 = v2;
    At<u64>(self, 0x14) = v0;
    self->mUnk28 = 0x4120000000000000;
    self->mUnk30 = 0x3E800000447A0000;
}
