// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71006BFE90[] __asm__("g_71006BFE90");
extern u8 G_7101820968[] __asm__("g_7101820968");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA86114 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0xC0];
    u8 mUnk138;  // 0x138
    u8 mPad139[0xB];
    u8 mUnk144;  // 0x144
    u8 mPad145[0x17];
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x7];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x7];
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x7];
    u8 mUnk174;  // 0x174
    u8 mPad175[0x3];
    u8 mUnk178;  // 0x178
};

u64 Fn_7100A86114(ObjA86114* self, u64 a1) __asm__("Fn_7100A86114");

// 0x7100A86114
u64 Fn_7100A86114(ObjA86114* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101820968;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71006BFE90;
    self->mUnk138 = 0x0;
    self->mUnk144 = 0x0;
    self->mUnk15C = 0x0;
    self->mUnk164 = 0x0;
    self->mUnk16C = 0x0;
    self->mUnk174 = 0x0;
    self->mUnk178 = 0x0;
    return Fn_memset((u8*)self + 0x78, 0x0, 0xA8);
}
