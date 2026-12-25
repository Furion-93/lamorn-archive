// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D0C18[] __asm__("g_71017D0C18");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn_7100611ED4(void*, u64) __asm__("Fn_7100611ED4");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj611D74 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x24];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u8 mPad88[0xB8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
};

u64 Fn_7100611D74(Obj611D74* self, u64 a1) __asm__("Fn_7100611D74");

// 0x7100611D74
u64 Fn_7100611D74(Obj611D74* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D0C18;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk48 = 0x0;
    __builtin_memset((u8*)self + 0x70, 0, 0x10);
    self->mUnk80 = (u8*)self + 0x50;
    u8* early3 = (u8*)self + 0x140;
    Fn_memset((u8*)self + 0x88, 0x0, 0xB4);
    __builtin_memset(early3, 0, 0x28);
    u8* early4 = (u8*)self + 0x150;
    Fn_7100611E00(early3, 0x8);
    return Fn_7100611ED4(early4, 0x8);
}
