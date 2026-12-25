// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_710182EFBC[] __asm__("g_710182EFBC");
void Fn_7100014DDC(void*) __asm__("Fn_7100014DDC");
void Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj147C0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mUnk05;  // 0x05
    u8 mPad6[0x2];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u16 mUnk34;  // 0x34
    u8 mUnk36;  // 0x36
    u8 mUnk37;  // 0x37
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x60];
    u16 mUnkA0;  // 0xA0
    u8 mPadA2[0x2];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x40];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x10];
    f32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
    u8 mPad104[0x8];
    u32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u8 mPad118[0xC];
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0x10];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x24];
    u32 mUnk16C;  // 0x16C
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u32 mUnk180;  // 0x180
    u8 mPad184[0x30];
    u16 mUnk1B4;  // 0x1B4
    u8 mPad1B6[0x2];
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x40];
    u32 mUnk1FC;  // 0x1FC
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u8 mPad210[0x10];
    u32 mUnk220;  // 0x220
    f32 mUnk224;  // 0x224
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u8 mPad238[0xD0];
    u16 mUnk308;  // 0x308
};

void Fn_71000147C0(Obj147C0* self) __asm__("Fn_71000147C0");

// 0x71000147C0
void Fn_71000147C0(Obj147C0* self) {
    At<u64>(self, 0x14C) = 0x1FFFFFFFF;
    At<u64>(self, 0x154) = 0x0;
    At<u64>(self, 0x15C) = 0x1;
    At<u64>(self, 0x164) = 0x100000000;
    At<u64>(self, 0x11C) = 0x400000001;
    u64 v0 = At<u64>(G_71018238A0, 0);
    self->mUnk124 = 0x1;
    u32 v1 = self->mUnk114;
    self->mUnk1FC = 0x1;
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v0, 0x8);
    At<u32>(self, 0x148) = 0xFFFF00;
    u32 v4 = At<u32>(G_7101825398, 0);
    At<u32>(self, 0x218) = v4;
    self->mUnk16C = 0x0;
    self->mUnk180 = 0xFFFFFFFF;
    self->mUnk1B4 = 0xFF0F;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk170 = v2;
    self->mUnk178 = v3;
    At<u16>(self, 0x118) = 0x2;
    u32 v5 = At<u32>(G_710182EFB0, 0);
    At<u32>(self, 0x21C) = v5;
    u64 v6 = At<u64>(G_710182EFB0, 0x4);
    u64 v7 = At<u64>(G_710182EFBC, 0);
    self->mUnk200 = v6;
    self->mUnk208 = v7;
    self->mUnk228 = 0x7FFFFFFF7FFFFFFF;
    At<u64>(self, 0x210) = 0x3F800000;
    u32 t0 = (u32)(v1 | 0x7FEFu);
    self->mUnk230 = 0x8000000080000000;
    u32 v8 = self->mUnk00;
    u32 t1 = (u32)(v8 | 0x1u);
    self->mUnk114 = t0;
    self->mUnk00 = t1;
    u32 v9 = At<u32>(self, 0x150);
    u32 m7;
    u32 m6;
    if (v9 == 0) {
        m7 = v9;
        m6 = t0;
    } else {
        u64 t2 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v9 * (u64)(s64)(s32)0x30u);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
        u64 t4 = (u64)(t3 >> 5);
        u64 t5 = (u64)(0x30ull + t4 * 0x30ull);
        Fn_memmove((u8*)self + 0x40, (u8*)self + 0x154, t5);
        u32 v10 = At<u32>(self, 0x150);
        u32 v11 = self->mUnk114;
        m7 = v10;
        m6 = v11;
    }
    self->mUnk3C = m7;
    if (!(((m6 >> 1) & 1) == 0)) {
        u32 v12 = self->mUnk00;
        u32 t6 = (u32)(v12 | 0x2u);
        self->mUnk00 = t6;
        u32 v13 = (u32)At<u8>(self, 0x118);
        self->mUnk04 = (u8)v13;
    }
    if (((m6 >> 2) & 1) != 0) {
        u32 v14 = self->mUnk00;
        u32 t7 = (u32)(v14 | 0x4u);
        self->mUnk00 = t7;
        u32 v15 = (u32)At<u8>(self, 0x119);
        self->mUnk05 = (u8)v15;
    }
    if (((m6 >> 3) & 1) != 0) {
        u32 v16 = self->mUnk00;
        u32 t8 = (u32)(v16 | 0x8u);
        u64 v17 = At<u64>(self, 0x11C);
        self->mUnk08 = v17;
        self->mUnk00 = t8;
        u32 v18 = self->mUnk124;
        self->mUnk10 = v18;
    }
    if (((m6 >> 5) & 1) != 0) {
        u32 v19 = self->mUnk00;
        u32 t9 = (u32)(v19 | 0x20u);
        self->mUnk00 = t9;
        u32 v20 = self->mUnk1FC;
        self->mUnkE8 = v20;
    }
    if (((m6 >> 6) & 1) != 0) {
        u32 v21 = self->mUnk00;
        u32 t10 = (u32)(v21 | 0x40u);
        self->mUnk00 = t10;
        u64 v22 = self->mUnk200;
        u64 v23 = self->mUnk208;
        At<u64>(self, 0xEC) = v22;
        At<u64>(self, 0xF4) = v23;
    }
    if (((m6 >> 7) & 1) != 0) {
        u32 v24 = self->mUnk00;
        u32 t11 = (u32)(v24 | 0x80u);
        f32 v25 = At<f32>(self, 0x210);
        self->mUnk00 = t11;
        self->mUnkFC = v25;
    }
    if (((m6 >> 8) & 1) != 0) {
        u32 v26 = self->mUnk00;
        u32 t12 = (u32)(v26 | 0x100u);
        self->mUnk00 = t12;
        u32 v27 = At<u32>(self, 0x214);
        self->mUnk100 = v27;
    }
    if (((m6 >> 10) & 1) != 0) {
        u32 v28 = self->mUnk00;
        u32 t13 = (u32)(v28 | 0x400u);
        self->mUnk00 = t13;
        u32 v29 = (u32)self->mUnk1B4;
        self->mUnkA0 = (u16)v29;
    }
    if (((m6 >> 4) & 1) != 0) {
        u32 v30 = self->mUnk00;
        u32 t14 = (u32)(v30 | 0x10u);
        u32 v31 = self->mUnk144;
        self->mUnk30 = v31;
        self->mUnk00 = t14;
        u64 v32 = At<u64>(self, 0x134);
        u64 v33 = At<u64>(self, 0x13C);
        self->mUnk20 = v32;
        self->mUnk28 = v33;
    }
    if (((m6 >> 11) & 1) != 0) {
        u32 v34 = self->mUnk00;
        u32 t15 = (u32)(v34 | 0x800u);
        u32 v35 = (u32)At<u16>(self, 0x148);
        u32 v36 = (u32)At<u8>(self, 0x14A);
        self->mUnk00 = t15;
        self->mUnk34 = (u16)v35;
        self->mUnk36 = (u8)v36;
    }
    if (((m6 >> 12) & 1) != 0) {
        u32 v37 = self->mUnk00;
        u32 t16 = (u32)(v37 | 0x1000u);
        u64 v38 = self->mUnk128;
        u32 v39 = self->mUnk130;
        self->mUnk00 = t16;
        At<u64>(self, 0x14) = v38;
        self->mUnk1C = v39;
    }
    if (((m6 >> 13) & 1) != 0) {
        u32 v40 = self->mUnk00;
        u32 t17 = (u32)(v40 | 0x2000u);
        self->mUnk00 = t17;
        u32 v41 = (u32)At<u8>(self, 0x14B);
        self->mUnk37 = (u8)v41;
    }
    if (((m6 >> 14) & 1) != 0) {
        u32 v42 = self->mUnk00;
        u64 v43 = At<u64>(self, 0x218);
        u32 t18 = (u32)(v42 | 0x4000u);
        u32 v44 = self->mUnk220;
        self->mUnk00 = t18;
        At<u64>(self, 0x104) = v43;
        self->mUnk10C = v44;
    }
    u32 m36;
    if (((m6 >> 9) & 1) != 0) {
        u32 v45 = self->mUnk00;
        u32 t19 = (u32)(v45 | 0x200u);
        self->mUnk00 = t19;
        u64 v46 = (u64)(s32)self->mUnk1B8;
        u64 m29;
        u32 m28;
        if ((u32)v46 != 0) {
            u64 t20 = (u64)(v46 << 4);
            Fn_memmove((u8*)self + 0xA8, (u8*)self + 0x1BC, t20);
            u32 v47 = self->mUnk1B8;
            u32 v48 = self->mUnk114;
            m29 = (u64)v47;
            m28 = v48;
        } else {
            m29 = v46;
            m28 = m6;
        }
        self->mUnkA4 = (u32)m29;
        m36 = m28;
    } else {
        m36 = m6;
    }
    if (((m36 >> 15) & 1) != 0) {
        u32 v49 = self->mUnk00;
        u32 t21 = (u32)(v49 | 0x8000u);
        f32 v50 = self->mUnk224;
        self->mUnk00 = t21;
        self->mUnk110 = v50;
    }
    Fn_7100014DDC(self);
    self->mUnk308 = 0xFFFF;
}
