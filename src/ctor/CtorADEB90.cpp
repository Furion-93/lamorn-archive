// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710074FCA8[] __asm__("g_710074FCA8");
extern u8 G_710080F8D0[] __asm__("g_710080F8D0");
extern u8 G_7100872B14[] __asm__("g_7100872B14");
extern u8 G_7100AAE9CC[] __asm__("g_7100AAE9CC");
extern u8 G_7100B0D618[] __asm__("g_7100B0D618");
extern u8 G_7100CE18B4[] __asm__("g_7100CE18B4");
extern u8 G_7100CE44AC[] __asm__("g_7100CE44AC");
extern u8 G_7100CE4530[] __asm__("g_7100CE4530");
extern u8 G_7100CE45C4[] __asm__("g_7100CE45C4");
extern u8 G_7101277618[] __asm__("g_7101277618");
extern u8 G_710127767C[] __asm__("g_710127767C");
extern u8 G_7101277684[] __asm__("g_7101277684");
extern u8 G_71012776E4[] __asm__("g_71012776E4");
extern u8 G_7101277880[] __asm__("g_7101277880");
extern u8 G_7101277980[] __asm__("g_7101277980");
extern u8 G_71012779DC[] __asm__("g_71012779DC");
extern u8 G_7101278774[] __asm__("g_7101278774");
extern u8 G_7101278780[] __asm__("g_7101278780");
extern u8 G_7101810AA0[] __asm__("g_7101810AA0");

struct ObjADEB90 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    void* mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    void* mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    void* mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    void* mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    void* mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    void* mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    void* mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    void* mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    void* mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    void* mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
};

void Fn_7100ADEB90(ObjADEB90* self, u64 a1) __asm__("Fn_7100ADEB90");

// 0x7100ADEB90
void Fn_7100ADEB90(ObjADEB90* self, u64 a1) {
    self->mUnk200 = a1;
    self->mUnk00 = G_7101810AA0;
    self->mUnk08 = a1;
    self->mUnk218 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk220 = a1;
    self->mUnk238 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk240 = a1;
    self->mUnk258 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk260 = a1;
    self->mUnk278 = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk10 = G_7101277618;
    self->mUnk18 = 0x0;
    self->mUnk130 = G_710074FCA8;
    self->mUnk138 = 0x0;
    self->mUnk30 = G_710127767C;
    self->mUnk38 = 0x0;
    self->mUnk50 = G_7100B0D618;
    self->mUnk58 = 0x0;
    self->mUnk70 = G_7101278774;
    self->mUnk78 = 0x0;
    self->mUnk90 = G_7101278780;
    self->mUnk98 = 0x0;
    self->mUnkB0 = G_7100CE4530;
    self->mUnkB8 = 0x0;
    self->mUnkD0 = G_7100CE44AC;
    self->mUnkD8 = 0x0;
    self->mUnkF0 = (G_7101278780 + 0xC);
    self->mUnkF8 = 0x0;
    self->mUnk110 = G_7100872B14;
    self->mUnk118 = 0x0;
    self->mUnk170 = G_710080F8D0;
    self->mUnk178 = 0x0;
    self->mUnk150 = G_71012779DC;
    self->mUnk158 = 0x0;
    self->mUnk1A0 = a1;
    self->mUnk1A8 = G_7100CE18B4;
    self->mUnk1C0 = a1;
    self->mUnk1C8 = G_7100CE45C4;
    self->mUnk1E0 = a1;
    self->mUnk1E8 = G_7101277980;
    self->mUnk208 = G_7101277684;
    self->mUnk228 = G_71012776E4;
    self->mUnk248 = G_7100AAE9CC;
    self->mUnk268 = G_7101277880;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = a1;
    self->mUnk40 = 0x0;
    self->mUnk48 = a1;
    self->mUnk60 = 0x0;
    self->mUnk68 = a1;
    self->mUnk80 = 0x0;
    self->mUnk88 = a1;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = a1;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = a1;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = a1;
    self->mUnk100 = 0x0;
    self->mUnk108 = a1;
    self->mUnk120 = 0x0;
    self->mUnk128 = a1;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = a1;
    self->mUnk160 = 0x0;
    self->mUnk168 = a1;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1F8 = 0x0;
}
