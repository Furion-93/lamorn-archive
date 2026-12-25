// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710132E868[] __asm__("g_710132E868");
extern u8 G_710132E8EC[] __asm__("g_710132E8EC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710181DE78[] __asm__("g_710181DE78");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_FillU32ArrayA4630C(void*, u64, void*, void*) __asm__("_Z18FillU32ArrayA4630CP14U32ArrayA4630ClPKj");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA461C4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x58];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    u64 mUnk130;  // 0x130
    u8 mUnk138;  // 0x138
    u8 mPad139[0xB];
    u8 mUnk144;  // 0x144
    u8 mPad145[0x3];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u16 mUnk168;  // 0x168
    u8 mPad16A[0x16];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x10];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x38];
    u32 mUnk22C;  // 0x22C
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u16 mUnk250;  // 0x250
};

void Fn_7100A461C4(ObjA461C4* self, u64 a1) __asm__("Fn_7100A461C4");

// 0x7100A461C4
void Fn_7100A461C4(ObjA461C4* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181DE78;
    self->mUnk70 = G_710132E868;
    self->mUnk78 = 0x0;
    self->mUnkB0 = G_710132E8EC;
    self->mUnkB8 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkD0 = 0x15;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    Fn_memset((u8*)self + 0xD4, 0xFF, 0x58);
    self->mUnk12C = 0x0;
    At<u64>(self, 0x13C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x16C) = 0xFFFFFFFF00000000;
    self->mUnk130 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk138 = 0x0;
    self->mUnk144 = 0x0;
    self->mUnk158 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk148 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk150 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk160 = 0xFFFFFFFF;
    self->mUnk164 = 0x0;
    self->mUnk168 = 0x0;
    At<u64>(self, 0x174) = 0xBF800000FFFFFFFF;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1A8 = 0xFFFFFFFFBF800000;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    Fn_FillU32ArrayA4630C((u8*)self + 0x1E0, 0x5, G_71013CE3C0, (frame + 0xF));
    self->mUnk1F0 = 0x5;
    At<u64>(self, 0x20C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x214) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk22C = 0xFFFFFFFF;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk240 = 0xFFFFFFFFBF800000;
    self->mUnk248 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk250 = 0x0;
    At<u64>(self, 0x1F4) = 0x0;
    At<u64>(self, 0x1FC) = 0x0;
    At<u64>(self, 0x204) = 0x0;
    At<u64>(self, 0x21C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x224) = 0xFFFFFFFFFFFFFFFF;
}
