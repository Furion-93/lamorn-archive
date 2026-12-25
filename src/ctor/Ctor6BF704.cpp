// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100FA7BB0[] __asm__("g_7100FA7BB0");
extern u8 G_71017D0CB8[] __asm__("g_71017D0CB8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_Setup584334_C1ERK10D(void*, void*) __asm__("_ZN11Setup584334C1ERK10Desc584334");

struct Obj6BF704 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x648];
    u64 mUnk6C0;  // 0x6C0
    u64 mUnk6C8;  // 0x6C8
    u64 mUnk6D0;  // 0x6D0
    u64 mUnk6D8;  // 0x6D8
    u64 mUnk6E0;  // 0x6E0
    void* mUnk6E8;  // 0x6E8
    void* mUnk6F0;  // 0x6F0
    u64 mUnk6F8;  // 0x6F8
    u64 mUnk700;  // 0x700
};

void Fn_71006BF704(Obj6BF704* self, u64 a1) __asm__("Fn_71006BF704");

// 0x71006BF704
void Fn_71006BF704(Obj6BF704* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D0CB8;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk70 = 0x0;
    __builtin_memset((u8*)self + 0x40, 0, 0x30);
    u64 v0 = self->mUnk30;
    Fn_Setup584334_C1ERK10D((u8*)self + 0x78, (u8*)v0 + 0x8);
    __builtin_memset((u8*)self + 0x6C0, 0, 0x28);
    self->mUnk6E8 = self;
    self->mUnk6F0 = G_7100FA7BB0;
    __builtin_memset((u8*)self + 0x6F8, 0, 0x10);
}
