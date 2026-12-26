// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CF59C[] __asm__("g_71013CF59C");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj58FE38 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x48];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    u8 mUnk78;  // 0x78
    u8 mPad79[0x3];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mPadF4[0x2C];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x14];
    void* mUnk138;  // 0x138
    void* mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x14];
    void* mUnk178;  // 0x178
    void* mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x4];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x14];
    void* mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x4];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x14];
    void* mUnk1F8;  // 0x1F8
    void* mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u32 mUnk218;  // 0x218
};

struct Arg1_58FE38 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x8];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

void Fn_710058FE38(Obj58FE38* self, Arg1_58FE38* a1) __asm__("Fn_710058FE38");

// 0x710058FE38
void Fn_710058FE38(Obj58FE38* self, Arg1_58FE38* a1) {
    f32 v0 = a1->mUnk0C;
    f32 v1 = a1->mUnk1C;
    f32 v2 = a1->mUnk2C;
    self->mUnk00 = v0;
    self->mUnk04 = v1;
    self->mUnk08 = v2;
    f32 v3 = a1->mUnk0C;
    f32 v4 = a1->mUnk1C;
    f32 v5 = a1->mUnk2C;
    self->mUnk0C = v3;
    self->mUnk10 = v4;
    self->mUnk14 = v5;
    RawMemset((u8*)self + 0x18, 0, 0x48);
    f32 v6 = a1->mUnk08;
    f32 v7 = a1->mUnk18;
    f32 v8 = a1->mUnk28;
    self->mUnk60 = v6;
    self->mUnk64 = v7;
    self->mUnk68 = v8;
    self->mUnk6C = a1->mUnk1C;
    self->mUnk70 = a1->mUnk1C;
    self->mUnk74 = a1->mUnk1C;
    self->mUnk78 = 1;
    f32 v12 = a1->mUnk08;
    f32 v13 = a1->mUnk18;
    f32 v14 = a1->mUnk28;
    self->mUnk7C = v12;
    self->mUnk80 = v13;
    self->mUnk84 = v14;
    f32 v15 = a1->mUnk08;
    f32 v16 = a1->mUnk18;
    f32 v17 = a1->mUnk28;
    self->mUnk88 = v15;
    self->mUnk8C = v16;
    self->mUnk90 = v17;
    f32 v18 = a1->mUnk08;
    f32 v19 = a1->mUnk18;
    f32 v20 = a1->mUnk28;
    self->mUnk94 = v18;
    self->mUnk98 = v19;
    self->mUnk9C = v20;
    f32 v21 = a1->mUnk08;
    f32 v22 = a1->mUnk18;
    f32 v23 = a1->mUnk28;
    self->mUnkA0 = v21;
    self->mUnkA4 = v22;
    self->mUnkA8 = v23;
    f32 v24 = a1->mUnk08;
    f32 v25 = a1->mUnk18;
    f32 v26 = a1->mUnk28;
    self->mUnkAC = v24;
    self->mUnkB0 = v25;
    self->mUnkB4 = v26;
    f32 v27 = a1->mUnk08;
    f32 v28 = a1->mUnk18;
    f32 v29 = a1->mUnk28;
    self->mUnkB8 = v27;
    self->mUnkBC = v28;
    self->mUnkC0 = v29;
    f32 v30 = a1->mUnk08;
    f32 v31 = a1->mUnk18;
    f32 v32 = a1->mUnk28;
    self->mUnkC4 = v30;
    self->mUnkC8 = v31;
    self->mUnkCC = v32;
    f32 v33 = a1->mUnk08;
    f32 v34 = a1->mUnk18;
    f32 v35 = a1->mUnk28;
    self->mUnkD0 = v33;
    self->mUnkD4 = v34;
    self->mUnkD8 = v35;
    f32 v36 = a1->mUnk08;
    f32 v37 = a1->mUnk18;
    f32 v38 = a1->mUnk28;
    self->mUnkDC = v36;
    self->mUnkE0 = v37;
    self->mUnkE4 = v38;
    f32 v39 = a1->mUnk08;
    f32 v40 = a1->mUnk18;
    f32 v41 = a1->mUnk28;
    At<u64>(self, 0xF4) = 0;
    At<u64>(self, 0xFC) = 0;
    At<u64>(self, 0x104) = 0;
    At<u64>(self, 0x10C) = 0;
    At<u64>(self, 0x114) = 0;
    self->mUnk120 = 0;
    self->mUnk158 = FloatBits(1.0f);
    self->mUnk160 = 0;
    self->mUnk178 = (u8*)self + 0x164;
    self->mUnk180 = (u8*)self + 0x164;
    self->mUnk198 = FloatBits(1.0f);
    self->mUnk1D8 = FloatBits(1.0f);
    self->mUnk218 = FloatBits(1.0f);
    u64 v42 = At<u64>(G_71013CF59C, 0);
    u64 v43 = At<u64>(G_71013CF59C, 0x8);
    self->mUnkE8 = v39;
    self->mUnkEC = v40;
    self->mUnkF0 = v41;
    self->mUnk138 = (u8*)self + 0x124;
    self->mUnk140 = (u8*)self + 0x124;
    self->mUnk148 = v42;
    self->mUnk150 = v43;
    self->mUnk188 = v42;
    self->mUnk190 = v43;
    self->mUnk1A0 = 0;
    self->mUnk1B8 = (u8*)self + 0x1A4;
    self->mUnk1C0 = (u8*)self + 0x1A4;
    self->mUnk1C8 = v42;
    self->mUnk1D0 = v43;
    self->mUnk1E0 = 0;
    self->mUnk1F8 = (u8*)self + 0x1E4;
    self->mUnk200 = (u8*)self + 0x1E4;
    self->mUnk208 = v42;
    self->mUnk210 = v43;
}
