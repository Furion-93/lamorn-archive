// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C9A68[] __asm__("g_71017C9A68");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA51264 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x44];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    void* mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x64];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u32 mUnk168;  // 0x168
};

void Fn_7100A51264(ObjA51264* self, u64 a1) __asm__("Fn_7100A51264");

// 0x7100A51264
void Fn_7100A51264(ObjA51264* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C9A68;
    self->mUnk38 = 0x0;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    self->mUnk70 = 0x0;
    self->mUnk74 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = (u8*)self + 0x7C;
    self->mUnkD8 = 0x0;
    self->mUnkDC = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = (u8*)self + 0xE8;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
}
