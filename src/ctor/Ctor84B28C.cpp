// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101781FD8[] __asm__("g_7101781FD8");
void Fn_InitPair82C668(void*, u64, u64) __asm__("_Z14InitPair82C668P10Pair82C668jj");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj84B28C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x78];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1EC];
    u32 mUnk29C;  // 0x29C
};

void Fn_710084B28C(Obj84B28C* self, u64 a1) __asm__("Fn_710084B28C");

// 0x710084B28C
void Fn_710084B28C(Obj84B28C* self, u64 a1) {
    Fn_InitPair82C668(self, a1, 0x5);
    self->mUnk00 = G_7101781FD8;
    Fn_memset((u8*)self + 0x10, 0x0, 0x70);
    self->mUnk98 = 0x0;
    self->mUnk80 = 0x3F8000003F000000;
    self->mUnk90 = 0x3F000000;
    self->mUnk88 = 0x3F000000;
    self->mUnkA0 = 0x3DCCCCCD3E4CCCCD;
    self->mUnkA8 = 0x4100000000000000;
    Fn_memset((u8*)self + 0xB0, 0x0, 0x1EC);
    self->mUnk29C = 0x3F800000;
}
