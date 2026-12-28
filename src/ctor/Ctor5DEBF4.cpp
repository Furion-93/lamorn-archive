// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CB294[] __asm__("g_71013CB294");

struct Obj5DEBF4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u16 mUnk78;  // 0x78
    u8 mUnk7A;  // 0x7A
    u8 mPad7B[0x5];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u16 mUnkA8;  // 0xA8
    u8 mUnkAA;  // 0xAA
    u8 mPadAB[0x5];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u16 mUnkD8;  // 0xD8
    u8 mUnkDA;  // 0xDA
    u8 mPadDB[0x5];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u16 mUnk108;  // 0x108
    u8 mUnk10A;  // 0x10A
    u8 mPad10B[0x5];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u16 mUnk138;  // 0x138
    u8 mUnk13A;  // 0x13A
    u8 mPad13B[0x5];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u16 mUnk168;  // 0x168
    u8 mUnk16A;  // 0x16A
    u8 mPad16B[0x5];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u16 mUnk198;  // 0x198
    u8 mUnk19A;  // 0x19A
    u8 mPad19B[0x5];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u16 mUnk1C8;  // 0x1C8
    u8 mUnk1CA;  // 0x1CA
    u8 mPad1CB[0x5];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u16 mUnk1F8;  // 0x1F8
    u8 mUnk1FA;  // 0x1FA
    u8 mPad1FB[0x5];
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u16 mUnk228;  // 0x228
    u8 mUnk22A;  // 0x22A
    u8 mPad22B[0x5];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u16 mUnk258;  // 0x258
    u8 mUnk25A;  // 0x25A
    u8 mPad25B[0x5];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u16 mUnk288;  // 0x288
    u8 mUnk28A;  // 0x28A
    u8 mPad28B[0x5];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u16 mUnk2B8;  // 0x2B8
    u8 mUnk2BA;  // 0x2BA
    u8 mPad2BB[0x5];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u16 mUnk2E8;  // 0x2E8
    u8 mUnk2EA;  // 0x2EA
    u8 mPad2EB[0x5];
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u16 mUnk318;  // 0x318
    u8 mUnk31A;  // 0x31A
    u8 mPad31B[0x5];
    u64 mUnk320;  // 0x320
    u32 mUnk328;  // 0x328
};

void Init5DEBF4(Obj5DEBF4* self);

// 0x71005DEBF4
void Init5DEBF4(Obj5DEBF4* self) {
    u8* data = (u8*)G_71013CB294;
    At<u64>(self, 0x44) = 0;
    u64 first = At<u64>(data, 0);
    u64 second = At<u64>(data, 0x8);
    asm volatile("" : : : "memory");
    u32 third = At<u32>(data, 0x10);
    At<u64>(self, 0x3C) = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    asm volatile("" : : : "memory");
    self->mUnk78 = 0;
    self->mUnk7A = 0;
    asm volatile("" : : : "memory");
    self->mUnkA8 = 0;
    self->mUnkAA = 0;
    asm volatile("" : : : "memory");
    self->mUnkD8 = 0;
    self->mUnkDA = 0;
    self->mUnk10 = third;
    asm volatile("" : : : "memory");
    self->mUnk108 = 0;
    self->mUnk10A = 0;
    self->mUnk138 = 0;
    self->mUnk13A = 0;
    asm volatile("" : : : "memory");
    self->mUnk168 = 0;
    self->mUnk16A = 0;
    asm volatile("" : : : "memory");
    self->mUnk198 = 0;
    self->mUnk19A = 0;
    self->mUnk1C8 = 0;
    self->mUnk1CA = 0;
    self->mUnk1F8 = 0;
    self->mUnk1FA = 0;
    asm volatile("" : : : "memory");
    self->mUnk218 = 0;
    self->mUnk210 = 0;
    self->mUnk208 = 0;
    self->mUnk200 = 0;
    asm volatile("" : : : "memory");
    self->mUnk228 = 0;
    self->mUnk22A = 0;
    self->mUnk248 = 0;
    asm volatile("" : : : "memory");
    self->mUnk240 = 0;
    self->mUnk238 = 0;
    self->mUnk230 = 0;
    asm volatile("" : : : "memory");
    self->mUnk258 = 0;
    self->mUnk25A = 0;
    self->mUnk278 = 0;
    asm volatile("" : : : "memory");
    self->mUnk270 = 0;
    self->mUnk268 = 0;
    self->mUnk260 = 0;
    asm volatile("" : : : "memory");
    self->mUnk288 = 0;
    self->mUnk28A = 0;
    asm volatile("" : : : "memory");
    self->mUnk2A8 = 0;
    self->mUnk2A0 = 0;
    self->mUnk298 = 0;
    asm volatile("" : : : "memory");
    self->mUnk290 = 0;
    self->mUnk2B8 = 0;
    self->mUnk2BA = 0;
    self->mUnk2D8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2D0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2C8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2C0 = 0;
    self->mUnk2E8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2EA = 0;
    asm volatile("" : : : "memory");
    self->mUnk308 = 0;
    self->mUnk300 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2F8 = 0;
    self->mUnk2F0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk318 = 0;
    self->mUnk31A = 0;
    self->mUnk00 = first;
    self->mUnk08 = second;
    u64 first2 = At<u64>(data, 0);
    u64 second2 = At<u64>(data, 0x8);
    u32 third2 = At<u32>(data, 0x10);
    self->mUnk24 = third2;
    asm volatile("" : : : "memory");
    self->mUnk38 = third2;
    asm volatile("" : : : "memory");
    u64 constant = 0x7F7FFFFFFF7FFFFF;
    asm volatile("" : : : "memory");
    self->mUnk70 = constant;
    asm volatile("" : : : "memory");
    self->mUnkA0 = constant;
    self->mUnkD0 = constant;
    self->mUnk100 = constant;
    self->mUnk130 = constant;
    self->mUnk160 = constant;
    self->mUnk190 = constant;
    self->mUnk1C0 = constant;
    self->mUnk1F0 = constant;
    self->mUnk220 = constant;
    self->mUnk250 = constant;
    self->mUnk280 = constant;
    self->mUnk2B0 = constant;
    self->mUnk2E0 = constant;
    self->mUnk310 = constant;
    u64 constant2 = 0xBF800000BF800000;
    asm("" : "+r"(constant2));
    self->mUnk320 = constant2;
    u64 constant3 = 0x1000100;
    asm("" : "+r"(constant3));
    At<u64>(self, 0x14) = first2;
    At<u64>(self, 0x1C) = second2;
    self->mUnk328 = (u32)constant3;
    self->mUnk28 = first2;
    self->mUnk30 = second2;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkF0 = 0;
    self->mUnkF8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnk120 = 0;
    self->mUnk128 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mUnk150 = 0;
    self->mUnk158 = 0;
    self->mUnk140 = 0;
    self->mUnk148 = 0;
    self->mUnk180 = 0;
    self->mUnk188 = 0;
    self->mUnk170 = 0;
    self->mUnk178 = 0;
    self->mUnk1B0 = 0;
    self->mUnk1B8 = 0;
    self->mUnk1A0 = 0;
    self->mUnk1A8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk1E0 = 0;
    self->mUnk1E8 = 0;
    self->mUnk1D0 = 0;
    self->mUnk1D8 = 0;
}
