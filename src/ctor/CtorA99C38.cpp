// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F89C[] __asm__("g_710139F89C");  // "NameUnknown"
extern u8 G_71013B92B8[] __asm__("g_71013B92B8");  // "Menu_Tooltip_Samus"
extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_710181DBA0[] __asm__("g_710181DBA0");
void Fn_71008B074C(void*) __asm__("Fn_71008B074C");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA99C38 {
    void* mVtable;  // 0x00
    u8 mPad08[0x50];
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x24];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x10];
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x10];
    u32 mUnk15C;  // 0x15C
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x10];
    u32 mUnk184;  // 0x184
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x10];
    u32 mUnk1AC;  // 0x1AC
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x10];
    u32 mUnk1D4;  // 0x1D4
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0xB4];
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    void* mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    void* mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u8 mPad2E8[0x50];
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u32 mUnk348;  // 0x348
    u8 mPad34C[0xD8];
    u16 mUnk424;  // 0x424
    u8 mUnk426;  // 0x426
};

void Fn_7100A99C38(ObjA99C38* self) __asm__("Fn_7100A99C38");

// 0x7100A99C38
void Fn_7100A99C38(ObjA99C38* self) {
    self->mVtable = Vtable_710181DBA0;
    RawMemset((u8*)self + 0x8, 0, 0x50);
    At<u64>(self, 0x64) = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk58 = FloatPair(25.0f, 100.0f);
    At<u64>(self, 0x6C) = 0;
    self->mUnk60 = FloatBits(25.0f);
    At<u64>(self, 0x74) = 0;
    At<u64>(self, 0x7C) = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    Fn_71008B074C((u8*)self + 0xA8);
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    At<u64>(self, 0xFC) = v1;
    self->mUnkE8 = v1;
    self->mUnkF0 = v2;
    At<u64>(self, 0x104) = v2;
    self->mUnk110 = v1;
    self->mUnk118 = v2;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(kNoRef, 0);
    u64 v5 = At<u64>(kNoRef, 0x8);
    self->mUnkF8 = v0;
    self->mUnk10C = v0;
    self->mUnk120 = v0;
    u32 v6 = At<u32>(kNoRef, 0x10);
    self->mUnkE0 = 0;
    self->mUnkD8 = 0;
    self->mUnkD0 = 0;
    self->mUnkC8 = 0;
    self->mUnk138 = v3;
    self->mUnk160 = v3;
    self->mUnk140 = v5;
    self->mUnk168 = v5;
    self->mUnkC0 = 0;
    self->mUnkB8 = 0;
    self->mUnk134 = v6;
    self->mUnk148 = v6;
    self->mUnk15C = v6;
    self->mUnk170 = v6;
    self->mUnk184 = v6;
    self->mUnk188 = v4;
    self->mUnk1B0 = v4;
    self->mUnk1D8 = v4;
    At<u64>(self, 0x124) = v3;
    At<u64>(self, 0x12C) = v5;
    At<u64>(self, 0x14C) = v3;
    At<u64>(self, 0x154) = v5;
    At<u64>(self, 0x174) = v3;
    At<u64>(self, 0x17C) = v5;
    u32 v7 = At<u32>(kNoRef, 0x10);
    u64 v8 = At<u64>(kNoRef, 0x8);
    self->mUnk198 = v7;
    self->mUnk1AC = v7;
    self->mUnk1C0 = v7;
    self->mUnk1D4 = v7;
    self->mUnk1E8 = v7;
    self->mUnk190 = v8;
    self->mUnk1B8 = v8;
    self->mUnk1E0 = v8;
    At<u64>(self, 0x19C) = v4;
    At<u64>(self, 0x1A4) = v8;
    At<u64>(self, 0x1C4) = v4;
    At<u64>(self, 0x1CC) = v8;
    At<u64>(self, 0x1EC) = 0x3EE6CD6600000000;
    At<u64>(self, 0x1F4) = FloatPair(0.0f, 1.0f);
    At<u64>(self, 0x1FC) = 0x3F66E6E73E9A9A9B;
    At<u64>(self, 0x204) = FloatPair(1.0f, 1.0f);
    At<u64>(self, 0x20C) = 0x3C6CA5E000000000;
    At<u64>(self, 0x214) = 0x3E40C0C13F800000;
    RawMemset((u8*)self + 0x220, 0, 0x80);
    self->mUnk2A0 = FloatPair(5.0f, 5.0f);
    self->mUnk2A8 = FloatPair(5.0f, 4.5f);
    self->mUnk2B0 = FloatPair(1.0f, 5.5f);
    self->mUnk2B8 = G_71013B92B8;
    self->mUnk2C0 = 0;
    self->mUnk2C8 = 0x12;
    self->mUnk2D0 = G_710139F89C;
    self->mUnk2D8 = 0;
    self->mUnk2E0 = 0xB;
    RawMemset((u8*)self + 0x2E8, 0, 0x50);
    u64 v9 = At<u64>(kNoRef, 0);
    u64 v10 = At<u64>(kNoRef, 0x8);
    self->mUnk424 = 0;
    At<u64>(self, 0x35C) = FloatPair(0.7f, 0.5f);
    self->mUnk426 = 0;
    self->mUnk338 = v9;
    At<u64>(self, 0x34C) = FloatPair(2.0f, 40.0f);
    self->mUnk340 = v10;
    u32 v11 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x354) = FloatPair(0.5f, 0.3f);
    self->mUnk348 = v11;
    At<u64>(self, 0x364) = FloatPair(0.8f, 0.3f);
    At<u64>(self, 0x36C) = FloatPair(0.9f, 0.5f);
    At<u64>(self, 0x374) = FloatPair(0.0677f, 120.0f);
    At<u64>(self, 0x37C) = FloatPair(150.0f, 180.0f);
    At<u64>(self, 0x384) = FloatPair(0.85f, 45.0f);
    At<u64>(self, 0x38C) = FloatPair(45.0f, 2.0f);
    At<u64>(self, 0x394) = FloatPair(1.0f, 0.1f);
    At<u64>(self, 0x39C) = FloatPair(175.0f, 50.0f);
    At<u64>(self, 0x3A4) = FloatPair(700.0f, 75.0f);
    At<u64>(self, 0x3AC) = FloatPair(2.0f, 180.0f);
    At<u64>(self, 0x3B4) = FloatPair(180.0f, 1.0f);
    At<u64>(self, 0x3BC) = FloatPair(4.0f, 2.0f);
    At<u64>(self, 0x3C4) = FloatPair(1.0f, 4.0f);
    At<u64>(self, 0x3CC) = FloatPair(360.0f, 3.0f);
    At<u64>(self, 0x3D4) = FloatPair(3000.0f, 1.0f);
    At<u64>(self, 0x3DC) = FloatPair(540.0f, 360.0f);
    At<u64>(self, 0x3E4) = FloatPair(1.0f, 5.0f);
    At<u64>(self, 0x3EC) = FloatBits(2.0f);
    At<u64>(self, 0x3F4) = FloatPair(0.5f, 1.0f);
    At<u64>(self, 0x3FC) = FloatPair(4.0f, 5.0f);
    At<u64>(self, 0x404) = FloatPair(2.0f, 1.0f);
    At<u64>(self, 0x40C) = FloatPair(1.25f, 0.5f);
    At<u64>(self, 0x414) = FloatPair(0.8f, 0.5f);
    At<u64>(self, 0x41C) = FloatPair(1.0f, 0.2f);
}
