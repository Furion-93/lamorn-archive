// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF59C[] __asm__("g_71013CF59C");
void Fn_memset(void*, int, u64) __asm__("memset");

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

void Fn_710058FE38(Obj58FE38* self, u8* a1) __asm__("Fn_710058FE38");

// 0x710058FE38
void Fn_710058FE38(Obj58FE38* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0xC);
    f32 v1 = At<f32>(a1, 0x1C);
    f32 v2 = At<f32>(a1, 0x2C);
    self->mUnk00 = v0;
    self->mUnk04 = v1;
    self->mUnk08 = v2;
    f32 v3 = At<f32>(a1, 0xC);
    f32 v4 = At<f32>(a1, 0x1C);
    f32 v5 = At<f32>(a1, 0x2C);
    self->mUnk0C = v3;
    self->mUnk10 = v4;
    self->mUnk14 = v5;
    Fn_memset((u8*)self + 0x18, 0x0, 0x48);
    f32 v6 = At<f32>(a1, 0x8);
    f32 v7 = At<f32>(a1, 0x18);
    f32 v8 = At<f32>(a1, 0x28);
    self->mUnk60 = v6;
    self->mUnk64 = v7;
    self->mUnk68 = v8;
    f32 v9 = At<f32>(a1, 0x1C);
    self->mUnk6C = v9;
    f32 v10 = At<f32>(a1, 0x1C);
    self->mUnk70 = v10;
    f32 v11 = At<f32>(a1, 0x1C);
    self->mUnk74 = v11;
    self->mUnk78 = 0x1;
    f32 v12 = At<f32>(a1, 0x8);
    f32 v13 = At<f32>(a1, 0x18);
    f32 v14 = At<f32>(a1, 0x28);
    self->mUnk7C = v12;
    self->mUnk80 = v13;
    self->mUnk84 = v14;
    f32 v15 = At<f32>(a1, 0x8);
    f32 v16 = At<f32>(a1, 0x18);
    f32 v17 = At<f32>(a1, 0x28);
    self->mUnk88 = v15;
    self->mUnk8C = v16;
    self->mUnk90 = v17;
    f32 v18 = At<f32>(a1, 0x8);
    f32 v19 = At<f32>(a1, 0x18);
    f32 v20 = At<f32>(a1, 0x28);
    self->mUnk94 = v18;
    self->mUnk98 = v19;
    self->mUnk9C = v20;
    f32 v21 = At<f32>(a1, 0x8);
    f32 v22 = At<f32>(a1, 0x18);
    f32 v23 = At<f32>(a1, 0x28);
    self->mUnkA0 = v21;
    self->mUnkA4 = v22;
    self->mUnkA8 = v23;
    f32 v24 = At<f32>(a1, 0x8);
    f32 v25 = At<f32>(a1, 0x18);
    f32 v26 = At<f32>(a1, 0x28);
    self->mUnkAC = v24;
    self->mUnkB0 = v25;
    self->mUnkB4 = v26;
    f32 v27 = At<f32>(a1, 0x8);
    f32 v28 = At<f32>(a1, 0x18);
    f32 v29 = At<f32>(a1, 0x28);
    self->mUnkB8 = v27;
    self->mUnkBC = v28;
    self->mUnkC0 = v29;
    f32 v30 = At<f32>(a1, 0x8);
    f32 v31 = At<f32>(a1, 0x18);
    f32 v32 = At<f32>(a1, 0x28);
    self->mUnkC4 = v30;
    self->mUnkC8 = v31;
    self->mUnkCC = v32;
    f32 v33 = At<f32>(a1, 0x8);
    f32 v34 = At<f32>(a1, 0x18);
    f32 v35 = At<f32>(a1, 0x28);
    self->mUnkD0 = v33;
    self->mUnkD4 = v34;
    self->mUnkD8 = v35;
    f32 v36 = At<f32>(a1, 0x8);
    f32 v37 = At<f32>(a1, 0x18);
    f32 v38 = At<f32>(a1, 0x28);
    self->mUnkDC = v36;
    self->mUnkE0 = v37;
    self->mUnkE4 = v38;
    f32 v39 = At<f32>(a1, 0x8);
    f32 v40 = At<f32>(a1, 0x18);
    f32 v41 = At<f32>(a1, 0x28);
    At<u64>(self, 0xF4) = 0x0;
    At<u64>(self, 0xFC) = 0x0;
    At<u64>(self, 0x104) = 0x0;
    At<u64>(self, 0x10C) = 0x0;
    At<u64>(self, 0x114) = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk158 = 0x3F800000;
    self->mUnk160 = 0x0;
    self->mUnk178 = (u8*)self + 0x164;
    self->mUnk180 = (u8*)self + 0x164;
    self->mUnk198 = 0x3F800000;
    self->mUnk1D8 = 0x3F800000;
    self->mUnk218 = 0x3F800000;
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
    self->mUnk1A0 = 0x0;
    self->mUnk1B8 = (u8*)self + 0x1A4;
    self->mUnk1C0 = (u8*)self + 0x1A4;
    self->mUnk1C8 = v42;
    self->mUnk1D0 = v43;
    self->mUnk1E0 = 0x0;
    self->mUnk1F8 = (u8*)self + 0x1E4;
    self->mUnk200 = (u8*)self + 0x1E4;
    self->mUnk208 = v42;
    self->mUnk210 = v43;
}
