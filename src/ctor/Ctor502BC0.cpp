// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj502BC0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
    u8 mUnk55;  // 0x55
    u8 mUnk56;  // 0x56
    u8 mUnk57;  // 0x57
    u8 mUnk58;  // 0x58
    u8 mUnk59;  // 0x59
    u8 mUnk5A;  // 0x5A
    u8 mUnk5B;  // 0x5B
    u8 mUnk5C;  // 0x5C
    u8 mUnk5D;  // 0x5D
    u8 mUnk5E;  // 0x5E
    u8 mUnk5F;  // 0x5F
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x38];
    u32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
};

void Init502BC0(Obj502BC0* self, u8* a1);

// 0x7100502BC0
void Init502BC0(Obj502BC0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    Fn_memcpy((u8*)self + 0x8, (u8*)a1 + 0x8, 0x30);
    u64 v1 = At<u64>(a1, 0x38);
    self->mUnk38 = v1;
    u32 v2 = At<u32>(a1, 0x40);
    self->mUnk40 = v2;
    u64 v3 = At<u64>(a1, 0x48);
    self->mUnk48 = v3;
    u32 v4 = At<u32>(a1, 0x50);
    self->mUnk50 = v4;
    u32 v5 = (u32)At<u8>(a1, 0x54);
    self->mUnk54 = (u8)v5;
    u32 v6 = (u32)At<u8>(a1, 0x55);
    self->mUnk55 = (u8)v6;
    u32 v7 = (u32)At<u8>(a1, 0x56);
    self->mUnk56 = (u8)v7;
    u32 v8 = (u32)At<u8>(a1, 0x57);
    self->mUnk57 = (u8)v8;
    u32 v9 = (u32)At<u8>(a1, 0x58);
    self->mUnk58 = (u8)v9;
    u32 v10 = (u32)At<u8>(a1, 0x59);
    self->mUnk59 = (u8)v10;
    u32 v11 = (u32)At<u8>(a1, 0x5A);
    self->mUnk5A = (u8)v11;
    u32 v12 = (u32)At<u8>(a1, 0x5B);
    self->mUnk5B = (u8)v12;
    u32 v13 = (u32)At<u8>(a1, 0x5C);
    self->mUnk5C = (u8)v13;
    u32 v14 = (u32)At<u8>(a1, 0x5D);
    self->mUnk5D = (u8)v14;
    u32 v15 = (u32)At<u8>(a1, 0x5E);
    self->mUnk5E = (u8)v15;
    u32 v16 = (u32)At<u8>(a1, 0x5F);
    self->mUnk5F = (u8)v16;
    u32 v17 = (u32)At<u8>(a1, 0x60);
    self->mUnk60 = (u8)v17;
    u64 v18 = At<u64>(a1, 0x68);
    At<u64>(a1, 0x68) = 0x0;
    self->mUnk68 = v18;
    u64 v19 = At<u64>(a1, 0x70);
    At<u64>(a1, 0x70) = 0x0;
    self->mUnk70 = v19;
    u32 v20 = At<u32>(a1, 0x78);
    self->mUnk78 = v20;
    u32 v21 = At<u32>(a1, 0x7C);
    self->mUnk7C = v21;
    u64 v22 = At<u64>(a1, 0x80);
    self->mUnk80 = v22;
    u64 v23 = At<u64>(a1, 0x88);
    At<u64>(a1, 0x78) = 0x0;
    At<u64>(a1, 0x80) = 0x0;
    At<u64>(a1, 0x88) = 0x0;
    self->mUnk88 = v23;
    u32 v24 = At<u32>(a1, 0x90);
    self->mUnk90 = v24;
    u32 v25 = At<u32>(a1, 0x94);
    self->mUnk94 = v25;
    u64 v26 = At<u64>(a1, 0x98);
    self->mUnk98 = v26;
    At<u64>(a1, 0x90) = 0x0;
    At<u64>(a1, 0x98) = 0x0;
    u32 v27 = At<u32>(a1, 0xA0);
    self->mUnkA0 = v27;
    u32 v28 = At<u32>(a1, 0xA4);
    self->mUnkA4 = v28;
    u64 v29 = At<u64>(a1, 0xA8);
    self->mUnkA8 = v29;
    At<u64>(a1, 0xA0) = 0x0;
    At<u64>(a1, 0xA8) = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    u32 v30 = At<u32>(a1, 0xF0);
    self->mUnkF0 = v30;
    u32 v31 = At<u32>(a1, 0xF4);
    self->mUnkF4 = v31;
    u64 v32 = At<u64>(a1, 0xF8);
    self->mUnkF8 = v32;
    u32 v33 = At<u32>(a1, 0x100);
    At<u64>(a1, 0xF0) = 0x0;
    At<u64>(a1, 0xF8) = 0x0;
    self->mUnk100 = v33;
    u32 v34 = At<u32>(a1, 0x104);
    self->mUnk104 = v34;
    u64 v35 = At<u64>(a1, 0x108);
    self->mUnk108 = v35;
    u32 v36 = At<u32>(a1, 0x110);
    self->mUnk110 = v36;
    At<u64>(self, 0x12C) = 0x0;
    At<u64>(self, 0x134) = 0x0;
    At<u64>(self, 0x11C) = 0x0;
    At<u64>(self, 0x124) = 0x0;
    At<u64>(self, 0x114) = 0x0;
    u64 v37 = At<u64>(a1, 0x13C);
    u64 v38 = At<u64>(a1, 0x144);
    At<u64>(self, 0x13C) = v37;
    At<u64>(self, 0x144) = v38;
    u32 v39 = At<u32>(a1, 0x14C);
    self->mUnk14C = v39;
    u64 v40 = At<u64>(a1, 0x150);
    u64 v41 = At<u64>(a1, 0x158);
    self->mUnk150 = v40;
    self->mUnk158 = v41;
    u64 v42 = At<u64>(a1, 0x160);
    u64 v43 = At<u64>(a1, 0x168);
    self->mUnk160 = v42;
    self->mUnk168 = v43;
    u32 v44 = At<u32>(a1, 0x170);
    self->mUnk170 = v44;
    u32 v45 = At<u32>(a1, 0x174);
    self->mUnk174 = v45;
    u64 v46 = At<u64>(a1, 0x178);
    self->mUnk178 = v46;
    u32 v47 = At<u32>(a1, 0x180);
    At<u64>(a1, 0x170) = 0x0;
    At<u64>(a1, 0x178) = 0x0;
    self->mUnk180 = v47;
    u32 v48 = At<u32>(a1, 0x184);
    self->mUnk184 = v48;
    u64 v49 = At<u64>(a1, 0x188);
    self->mUnk188 = v49;
    At<u64>(a1, 0x180) = 0x0;
    At<u64>(a1, 0x188) = 0x0;
    u32 v50 = At<u32>(a1, 0x190);
    self->mUnk190 = v50;
    u32 v51 = At<u32>(a1, 0x194);
    self->mUnk194 = v51;
    u64 v52 = At<u64>(a1, 0x198);
    self->mUnk198 = v52;
    At<u64>(a1, 0x190) = 0x0;
    At<u64>(a1, 0x198) = 0x0;
}
