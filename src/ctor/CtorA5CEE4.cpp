// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
extern u8 G_7101811E88[] __asm__("g_7101811E88");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjA5CEE4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x38];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x8];
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x3C];
    void* mUnk130;  // 0x130
    void* mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
};

u64 Fn_7100A5CEE4(ObjA5CEE4* self, u64 a1) __asm__("Fn_7100A5CEE4");

// 0x7100A5CEE4
u64 Fn_7100A5CEE4(ObjA5CEE4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk90 = 0x0;
    At<u64>(self, 0xA4) = 0x0;
    self->mUnk70 = 0x408000003F800000;
    self->mUnk78 = 0x4040000041000000;
    self->mUnk00 = G_7101811E88;
    self->mUnk80 = 0x400000003F800000;
    self->mUnk88 = 0x3F800000;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0xBF800000;
    self->mUnkD4 = 0x0;
    self->mUnkD8 = 0xBF800000;
    At<u64>(self, 0x9C) = 0xBF8000003F800000;
    u32 v0 = At<u32>(G_71013BFAA0, 0x8);
    u64 v1 = At<u64>(G_71013BFAA0, 0);
    At<u64>(self, 0xDC) = v1;
    self->mUnkE8 = v1;
    self->mUnk98 = 0xFFFFFFFF;
    At<u64>(self, 0xAC) = 0x0;
    At<u64>(self, 0xB4) = 0x0;
    At<u64>(self, 0xBC) = 0x0;
    At<u64>(self, 0xC4) = 0x0;
    At<u64>(self, 0xCC) = 0x0;
    self->mUnkE4 = v0;
    self->mUnkF0 = v0;
    At<u64>(self, 0xF4) = 0x0;
    self->mUnk148 = 0xFFFFFFFF;
    self->mUnk130 = (u8*)self + 0xFC;
    self->mUnk138 = (u8*)self + 0xFC;
    self->mUnk140 = 0xFFFFFFFF00000000;
    self->mUnk58 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    return Fn_ReserveU32HeapArray((u8*)self + 0x58, 0x2);
}
