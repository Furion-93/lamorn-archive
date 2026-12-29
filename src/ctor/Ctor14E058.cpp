// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Obj14E058 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    void* mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x3];
    u8 mUnk5C;  // 0x5C
    u8 mPad5D[0x3];
    u64 mUnk60;  // 0x60
    u16 mUnk68;  // 0x68
    u8 mPad6A[0x2];
    u32 mUnk6C;  // 0x6C
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x3];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x3];
    u64 mUnkA0;  // 0xA0
    u16 mUnkA8;  // 0xA8
    u8 mPadAA[0x2];
    u32 mUnkAC;  // 0xAC
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x10];
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x3];
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u64 mUnkE0;  // 0xE0
    u16 mUnkE8;  // 0xE8
    u8 mPadEA[0x2];
    u32 mUnkEC;  // 0xEC
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u8 mPad108[0x10];
    u8 mUnk118;  // 0x118
    u8 mPad119[0x3];
    u8 mUnk11C;  // 0x11C
    u8 mPad11D[0x3];
    u64 mUnk120;  // 0x120
    u16 mUnk128;  // 0x128
    u8 mPad12A[0x2];
    u32 mUnk12C;  // 0x12C
    void* mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u8 mPad148[0x10];
    u8 mUnk158;  // 0x158
    u8 mPad159[0x3];
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x3];
    u64 mUnk160;  // 0x160
    u16 mUnk168;  // 0x168
    u8 mPad16A[0x2];
    u32 mUnk16C;  // 0x16C
    void* mUnk170;  // 0x170
    void* mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    void* mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x4];
    void* mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    void* mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    void* mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    void* mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    void* mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    void* mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    void* mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    void* mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    void* mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
};

void Init14E058(Obj14E058* self, u64 a1);

// 0x710014E058
void Init14E058(Obj14E058* self, u64 a1) {
    u64 pair = 0x10000;
    asm volatile("" : "+r"(pair));
    self->mUnk20 = 0;
    self->mUnk1B0 = 0;
    self->mUnk1A0 = 0;
    self->mUnk208 = 0;
    self->mUnk210 = 0;
    self->mUnk218 = self;
    self->mUnk220 = 0;
    self->mUnk228 = 0;
    self->mUnk230 = self;
    self->mUnk238 = 0;
    self->mUnk240 = 0;
    self->mUnk248 = self;
    self->mUnk250 = 0;
    self->mUnk258 = 0;
    self->mUnk260 = self;
    self->mUnk270 = 0;
    self->mUnk268 = 0;
    self->mUnk278 = self;
    self->mUnk288 = 0;
    self->mUnk280 = 0;
    self->mUnk290 = self;
    asm("");
    asm("");
    self->mUnk2A0 = 0;
    self->mUnk298 = 0;
    self->mUnk2A8 = self;
    self->mUnk2B8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2B0 = 0;
    self->mUnk2C0 = self;
    self->mUnk2D0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2C8 = 0;
    self->mUnk30 = self;
    self->mUnk58 = 0;
    self->mUnk5C = 0;
    self->mUnk60 = a1;
    self->mUnk68 = 0;
    self->mUnk70 = self;
    self->mUnk98 = 0;
    self->mUnk9C = 0;
    self->mUnkA0 = a1;
    self->mUnkA8 = 0;
    self->mUnkB0 = self;
    self->mUnkD8 = 0;
    self->mUnkDC = 0;
    self->mUnkE0 = a1;
    self->mUnkE8 = 0;
    self->mUnkF0 = self;
    self->mUnk118 = 0;
    asm volatile("" : : : "memory");
    self->mUnk11C = 0;
    self->mUnk120 = a1;
    self->mUnk128 = 0;
    self->mUnk130 = self;
    self->mUnk158 = 0;
    self->mUnk15C = 0;
    self->mUnk160 = a1;
    self->mUnk168 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = pair;
    self->mUnk10 = pair;
    self->mUnk18 = self;
    self->mUnk6C = 0x80;
    self->mUnkAC = 0x80;
    self->mUnkEC = 0x80;
    asm("");
    self->mUnk12C = 0x80;
    self->mUnk16C = 0x80;
    self->mUnk1D8 = 0;
    self->mUnk1E0 = 0x80;
    self->mUnk28 = 5;
    self->mUnk170 = self;
    self->mUnk178 = self;
    self->mUnk180 = 0;
    self->mUnk188 = 0;
    self->mUnk190 = self;
    self->mUnk198 = 0;
    self->mUnk1B8 = self;
    self->mUnk1C0 = 0;
    self->mUnk1C8 = 0;
    self->mUnk1D0 = 0;
    self->mUnk1E8 = self;
    self->mUnk1F0 = 0;
    self->mUnk1F8 = 0;
    self->mUnk200 = self;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkF8 = 0;
    self->mUnk100 = 0;
    self->mUnk138 = 0;
    self->mUnk140 = 0;
}
