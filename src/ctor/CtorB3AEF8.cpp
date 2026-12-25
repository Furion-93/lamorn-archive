// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71018109A8[] __asm__("g_71018109A8");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB3AEF8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x10];
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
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
    u8 mPad1D8[0x58];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u32 mUnk240;  // 0x240
    u8 mPad244[0xE4];
    void* mUnk328;  // 0x328
    u8 mPad330[0x30];
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    void* mUnk370;  // 0x370
    u8 mPad378[0x80];
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u16 mUnk428;  // 0x428
};

void Fn_7100B3AEF8(ObjB3AEF8* self) __asm__("Fn_7100B3AEF8");

// 0x7100B3AEF8
void Fn_7100B3AEF8(ObjB3AEF8* self) {
    self->mUnk00 = G_71018109A8;
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    At<u64>(self, 0x5C) = v0;
    self->mUnk50 = v1;
    self->mUnk58 = v2;
    At<u64>(self, 0x64) = v1;
    self->mUnk6C = v2;
    self->mUnk80 = v2;
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    self->mUnk94 = v3;
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    self->mUnkA8 = v4;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk40 = 0x0;
    self->mUnk48 = v0;
    u64 v6 = At<u64>(G_71013CB294, 0);
    self->mUnkBC = v5;
    self->mUnk70 = v6;
    self->mUnk78 = v1;
    u64 v7 = At<u64>(G_71013CB294, 0);
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB294, 0x8);
    u32 v10 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x8C) = v9;
    At<u64>(self, 0x84) = v7;
    u64 v11 = At<u64>(G_71013CB294, 0);
    u64 v12 = At<u64>(G_71013CB294, 0x8);
    self->mUnkD0 = v10;
    self->mUnk98 = v11;
    self->mUnkA0 = v12;
    u32 v13 = At<u32>(G_71013CB294, 0x10);
    u64 v14 = At<u64>(G_71013CB294, 0);
    u64 v15 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0xB4) = v15;
    At<u64>(self, 0xAC) = v14;
    u64 v16 = At<u64>(G_71013CB294, 0);
    u64 v17 = At<u64>(G_71013CB294, 0x8);
    self->mUnkE4 = v13;
    u32 v18 = At<u32>(G_71013CB294, 0x10);
    self->mUnkF8 = v18;
    self->mUnkC0 = v16;
    self->mUnkC8 = v17;
    u64 v19 = At<u64>(G_71013CB294, 0);
    u64 v20 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0xDC) = v20;
    At<u64>(self, 0xD4) = v19;
    u64 v21 = At<u64>(G_71013CB294, 0);
    u64 v22 = At<u64>(G_71013CB294, 0x8);
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnkE8 = v21;
    self->mUnkF0 = v22;
    u32 v23 = At<u32>(G_71013CB294, 0x10);
    u64 v24 = At<u64>(G_71013CB294, 0);
    u64 v25 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0xFC) = v24;
    u32 v26 = At<u32>(G_71013CB294, 0x10);
    self->mUnk10C = v23;
    At<u64>(self, 0x104) = v25;
    u64 v27 = At<u64>(G_71013CB294, 0);
    u64 v28 = At<u64>(G_71013CB294, 0x8);
    self->mUnk120 = v26;
    u32 v29 = At<u32>(G_71013CB294, 0x10);
    self->mUnk118 = v28;
    self->mUnk110 = v27;
    self->mUnk134 = v29;
    u64 v30 = At<u64>(G_71013CB294, 0);
    u64 v31 = At<u64>(G_71013CB294, 0x8);
    u32 v32 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x124) = v30;
    At<u64>(self, 0x12C) = v31;
    self->mUnk148 = v32;
    u64 v33 = At<u64>(G_71013CB294, 0);
    u64 v34 = At<u64>(G_71013CB294, 0x8);
    u32 v35 = At<u32>(G_71013CB294, 0x10);
    self->mUnk140 = v34;
    self->mUnk138 = v33;
    self->mUnk15C = v35;
    u64 v36 = At<u64>(G_71013CB294, 0);
    u64 v37 = At<u64>(G_71013CB294, 0x8);
    u32 v38 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x14C) = v36;
    At<u64>(self, 0x154) = v37;
    self->mUnk170 = v38;
    u64 v39 = At<u64>(G_71013CB294, 0);
    u64 v40 = At<u64>(G_71013CB294, 0x8);
    u32 v41 = At<u32>(G_71013CB294, 0x10);
    self->mUnk168 = v40;
    self->mUnk160 = v39;
    self->mUnk184 = v41;
    u64 v42 = At<u64>(G_71013CB294, 0);
    u64 v43 = At<u64>(G_71013CB294, 0x8);
    u32 v44 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x174) = v42;
    At<u64>(self, 0x17C) = v43;
    self->mUnk198 = v44;
    u64 v45 = At<u64>(G_71013CB294, 0);
    u64 v46 = At<u64>(G_71013CB294, 0x8);
    u32 v47 = At<u32>(G_71013CB294, 0x10);
    self->mUnk190 = v46;
    self->mUnk188 = v45;
    self->mUnk1AC = v47;
    u64 v48 = At<u64>(G_71013CB294, 0);
    u64 v49 = At<u64>(G_71013CB294, 0x8);
    u32 v50 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x19C) = v48;
    At<u64>(self, 0x1A4) = v49;
    self->mUnk1C0 = v50;
    u64 v51 = At<u64>(G_71013CB294, 0);
    u64 v52 = At<u64>(G_71013CB294, 0x8);
    self->mUnk1B8 = v52;
    self->mUnk1B0 = v51;
    u64 v53 = At<u64>(G_71013CB294, 0x8);
    u32 v54 = At<u32>(G_71013CB294, 0x10);
    self->mUnk1D4 = v54;
    At<u64>(self, 0x1C4) = v8;
    At<u64>(self, 0x1CC) = v53;
    Fn_memset((u8*)self + 0x1D8, 0x0, 0x58);
    u64 v55 = At<u64>(G_71013CB294, 0);
    u64 v56 = At<u64>(G_71013CB294, 0x8);
    u32 v57 = At<u32>(G_71013CB294, 0x10);
    self->mUnk230 = v55;
    self->mUnk240 = v57;
    self->mUnk238 = v56;
    Fn_memset((u8*)self + 0x248, 0x0, 0x138);
    self->mUnk328 = (u8*)self + 0x294;
    self->mUnk360 = 0x0;
    self->mUnk368 = 0x0;
    self->mUnk370 = (u8*)self + 0x33C;
    Fn_memset((u8*)self + 0x380, 0x0, 0x78);
    self->mUnk428 = 0x0;
    self->mUnk3F8 = 0x4120000041200000;
    self->mUnk400 = 0x4270000041200000;
    self->mUnk408 = 0x0;
    self->mUnk410 = 0x4234000000000000;
    self->mUnk418 = 0x4234000042340000;
    self->mUnk420 = 0x4234000042340000;
}
