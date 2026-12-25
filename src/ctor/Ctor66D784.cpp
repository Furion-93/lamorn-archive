// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017E6F28[] __asm__("g_71017E6F28");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj66D784 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xC0];
    void* mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u8 mPad118[0xD8];
    void* mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x30];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    void* mUnk238;  // 0x238
    u8 mPad240[0x8];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u32 mUnk260;  // 0x260
    u16 mUnk264;  // 0x264
    u8 mUnk266;  // 0x266
};

void Fn_710066D784(Obj66D784* self) __asm__("Fn_710066D784");

// 0x710066D784
void Fn_710066D784(Obj66D784* self) {
    self->mUnk00 = G_71017E6F28;
    u8* early5 = (u8*)self + 0x204;
    u8* early2 = (u8*)self + 0x34;
    Fn_memset((u8*)self + 0x8, 0x0, 0x118);
    self->mUnkC8 = early2;
    self->mUnk110 = (u8*)self + 0xDC;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    Fn_memset((u8*)self + 0x120, 0x0, 0x128);
    self->mUnk1F0 = (u8*)self + 0x15C;
    self->mUnk238 = early5;
    self->mUnk228 = 0x0;
    self->mUnk258 = 0x3F8000003F800000;
    self->mUnk230 = 0x0;
    self->mUnk260 = 0x40400000;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk264 = 0x1;
    self->mUnk266 = 0x1;
}
