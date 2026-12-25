// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71002E4A3C[] __asm__("g_71002E4A3C");
extern u8 G_7101820760[] __asm__("g_7101820760");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8EC754 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x50];
    u64 mUnkC8;  // 0xC8
    u16 mUnkD0;  // 0xD0
};

void Fn_71008EC754(Obj8EC754* self, u64 a1) __asm__("Fn_71008EC754");

// 0x71008EC754
void Fn_71008EC754(Obj8EC754* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101820760;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71002E4A3C;
    Fn_memset((u8*)self + 0x78, 0x0, 0x50);
    self->mUnkC8 = 0xFFFFFFFF;
    self->mUnkD0 = 0x0;
}
