// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017DA550[] __asm__("g_71017DA550");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_PtrQueue100A990_Reserve(void*, u64) __asm__("_ZN15PtrQueue100A9907ReserveEm");

struct Obj100A93C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

u64 Fn_710100A93C(Obj100A93C* self, u64 a1) __asm__("Fn_710100A93C");

// 0x710100A93C
u64 Fn_710100A93C(Obj100A93C* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk40 = 0xFFFFFFFF;
    self->mUnk00 = G_71017DA550;
    __builtin_memset((u8*)self + 0x60, 0, 0x20);
    __builtin_memset((u8*)self + 0x48, 0, 0x11);
    return Fn_PtrQueue100A990_Reserve((u8*)self + 0x60, 0x8);
}
