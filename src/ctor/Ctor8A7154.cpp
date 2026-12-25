// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100BE23BC[] __asm__("g_7100BE23BC");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017C53E8[] __asm__("g_71017C53E8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8A7154 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

void Fn_71008A7154(Obj8A7154* self, u64 a1) __asm__("Fn_71008A7154");

// 0x71008A7154
void Fn_71008A7154(Obj8A7154* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C53E8;
    Fn_memcpy((u8*)self + 0x38, G_71013C0168, 0x30);
    self->mUnkA8 = self;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkB0 = G_7100BE23BC;
    self->mUnkB8 = 0x0;
}
