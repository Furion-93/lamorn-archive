// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100E72F20[] __asm__("g_7100E72F20");
void Fn_71005E99C0(void*) __asm__("Fn_71005E99C0");
void Fn_71005E9A7C(void*, void*) __asm__("Fn_71005E9A7C");
Result Fn_71005E9B50(void*) __asm__("Fn_71005E9B50");
u64 DestroyDtor5E9974(void*) __asm__("_ZN2b510Dtor5E9974D1Ev");

struct Obj5E96E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xB04];
    u32 mUnkB20;  // 0xB20
    u8 mUnkB24;  // 0xB24
    u8 mPadB25[0x3];
    u32 mUnkB28;  // 0xB28
    u8 mPadB2C[0x44];
    u64 mUnkB70;  // 0xB70
    u64 mUnkB78;  // 0xB78
    void* mUnkB80;  // 0xB80
    u32 mUnkB88;  // 0xB88
    u8 mPadB8C[0x4];
    u64 mUnkB90;  // 0xB90
    u64 mUnkB98;  // 0xB98
    u64 mUnkBA0;  // 0xBA0
    f32 mUnkBA8;  // 0xBA8
    f32 mUnkBAC;  // 0xBAC
    f32 mUnkBB0;  // 0xBB0
    f32 mUnkBB4;  // 0xBB4
    f32 mUnkBB8;  // 0xBB8
    f32 mUnkBBC;  // 0xBBC
    f32 mUnkBC0;  // 0xBC0
    f32 mUnkBC4;  // 0xBC4
    f32 mUnkBC8;  // 0xBC8
    f32 mUnkBCC;  // 0xBCC
    f32 mUnkBD0;  // 0xBD0
    f32 mUnkBD4;  // 0xBD4
    f32 mUnkBD8;  // 0xBD8
    f32 mUnkBDC;  // 0xBDC
    u32 mUnkBE0;  // 0xBE0
    u32 mUnkBE4;  // 0xBE4
    u32 mUnkBE8;  // 0xBE8
    f32 mUnkBEC;  // 0xBEC
    u8 mUnkBF0;  // 0xBF0
    u8 mUnkBF1;  // 0xBF1
    u8 mUnkBF2;  // 0xBF2
    u8 mPadBF3[0x9];
    u32 mUnkBFC;  // 0xBFC
    f32 mUnkC00;  // 0xC00
    f32 mUnkC04;  // 0xC04
    u32 mUnkC08;  // 0xC08
    f32 mUnkC0C;  // 0xC0C
    u32 mUnkC10;  // 0xC10
    u32 mUnkC14;  // 0xC14
    u8 mPadC18[0xA0];
    void* mUnkCB8;  // 0xCB8
    void* mUnkCC0;  // 0xCC0
    u64 mUnkCC8;  // 0xCC8
    u64 mUnkCD0;  // 0xCD0
    u64 mUnkCD8;  // 0xCD8
    u32 mUnkCE0;  // 0xCE0
    u8 mUnkCE4;  // 0xCE4
    u8 mPadCE5[0x3];
    f32 mUnkCE8;  // 0xCE8
    u8 mPadCEC[0x18];
    u8 mUnkD04;  // 0xD04
    u8 mPadD05[0x3];
    u64 mUnkD08;  // 0xD08
    u8 mUnkD10;  // 0xD10
    u8 mUnkD11;  // 0xD11
    u8 mUnkD12;  // 0xD12
    u8 mUnkD13;  // 0xD13
    u8 mUnkD14;  // 0xD14
    u8 mUnkD15;  // 0xD15
};

void Init5E96E4(Obj5E96E4* self, u8* a1);

// 0x71005E96E4
void Init5E96E4(Obj5E96E4* self, u8* a1) {
    alignas(8) u8 loc8[0x598];
    u64 v0 = At<u64>(a1, 0);
    self->mUnk08 = 0;
    self->mUnk00 = v0;
    u32 v1 = At<u32>(a1, 0x10);
    self->mUnk18 = 0;
    self->mUnkB24 = 0;
    self->mUnkB28 = 0;
    self->mUnkB70 = 0;
    self->mUnkB78 = 0;
    self->mUnkB88 = 0;
    self->mUnkB98 = 0;
    self->mUnkBA0 = 0;
    self->mUnk10 = v1;
    self->mUnkB20 = 0;
    self->mUnkB80 = (u8*)self + 0xB2C;
    self->mUnkB90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkBA8 = At<f32>(a1, 0xBA8);
    self->mUnkBAC = At<f32>(a1, 0xBAC);
    self->mUnkBB0 = At<f32>(a1, 0xBB0);
    self->mUnkBB4 = At<f32>(a1, 0xBB4);
    self->mUnkBB8 = At<f32>(a1, 0xBB8);
    self->mUnkBBC = At<f32>(a1, 0xBBC);
    self->mUnkBC0 = At<f32>(a1, 0xBC0);
    self->mUnkBC4 = At<f32>(a1, 0xBC4);
    self->mUnkBC8 = At<f32>(a1, 0xBC8);
    self->mUnkBCC = At<f32>(a1, 0xBCC);
    self->mUnkBD0 = At<f32>(a1, 0xBD0);
    self->mUnkBD4 = At<f32>(a1, 0xBD4);
    self->mUnkBD8 = At<f32>(a1, 0xBD8);
    self->mUnkBDC = At<f32>(a1, 0xBDC);
    self->mUnkBE0 = At<u32>(a1, 0xBE0);
    self->mUnkBE4 = At<u32>(a1, 0xBE4);
    self->mUnkBE8 = At<u32>(a1, 0xBE8);
    self->mUnkBEC = At<f32>(a1, 0xBEC);
    u32 v20 = At<u8>(a1, 0xBF2);
    u32 v21 = At<u8>(a1, 0xBF1);
    self->mUnkBF0 = (u8)(v21 | v20);
    self->mUnkBF1 = (u8)At<u8>(a1, 0xBF1);
    self->mUnkBF2 = (u8)At<u8>(a1, 0xBF2);
    At<u64>(self, 0xBF4) = At<u64>(a1, 0xBF4);
    self->mUnkBFC = At<u32>(a1, 0xBFC);
    self->mUnkC00 = At<f32>(a1, 0xC00);
    self->mUnkC04 = At<f32>(a1, 0xC04);
    self->mUnkC08 = At<u32>(a1, 0xC08);
    self->mUnkC0C = At<f32>(a1, 0xC0C);
    u32 v30 = At<u32>(a1, 0xC10);
    self->mUnkC14 = 0;
    self->mUnkCB8 = self;
    self->mUnkCC8 = 0;
    self->mUnkCD0 = 0;
    self->mUnkC10 = v30;
    self->mUnkCC0 = G_7100E72F20;
    self->mUnkCE4 = (u8)At<u8>(a1, 0xCE4);
    if (At<u8>(a1, 0xCE4) != 0) {
        u64 v33 = At<u64>(a1, 0xCD8);
        self->mUnkCE0 = At<u32>(a1, 0xCE0);
        self->mUnkCD8 = v33;
    }
    self->mUnkCE8 = At<f32>(a1, 0xCE8);
    self->mUnkD04 = (u8)At<u8>(a1, 0xD04);
    if (At<u8>(a1, 0xD04) != 0) {
        u64 v38 = At<u64>(a1, 0xCEC);
        u64 v39 = At<u64>(a1, 0xCF4);
        u64 v40 = At<u64>(a1, 0xCFC);
        At<u64>(self, 0xCF4) = v39;
        At<u64>(self, 0xCFC) = v40;
        At<u64>(self, 0xCEC) = v38;
    }
    self->mUnkD10 = 0;
    self->mUnkD08 = 0;
    self->mUnkD11 = (u8)At<u8>(a1, 0xD11);
    self->mUnkD12 = (u8)At<u8>(a1, 0xD12);
    self->mUnkD13 = (u8)At<u8>(a1, 0xD13);
    u32 v44 = At<u8>(a1, 0xD14);
    self->mUnkD15 = 0;
    self->mUnkD14 = (u8)v44;
    u64 v45 = At<u64>(a1, 0x8);
    u64 m8;
    if (v45 != 0) {
        u64 v46 = self->mUnk00;  // cold
        At<u8>(loc8, 0x51C) = 0;  // cold
        At<u32>(loc8, 0x10) = 0;  // cold
        At<u32>(loc8, 0x518) = 0;  // cold
        At<void*>(loc8, 0x578) = (loc8 + 0x524);  // cold
        At<u64>(loc8, 0) = v46;  // cold
        At<u32>(loc8, 0x520) = 0;  // cold
        At<u64>(loc8, 0x580) = 0x7F7FFFFF00000000;  // cold
        At<u32>(loc8, 0x8) = 0xFFFFFFFF;  // cold
        At<u32>(loc8, 0x588) = FloatBits(1.0f);  // cold
        At<u64>(loc8, 0x568) = 0;  // cold
        At<u64>(loc8, 0x570) = 0;  // cold
        new (loc8 + 0x590) Result(Fn_71005E9B50(loc8));  // cold
        Fn_71005E9A7C((u8*)self + 0x8, loc8 + 0x590);  // cold
        Fn_71005E99C0(loc8 + 0x590);  // cold
        u64 r3 = DestroyDtor5E9974(loc8);  // cold
        At<u32>((u8*)self->mUnk08, 0x8) = At<u32>(At<u8*>(a1, 0x8), 0x8);  // cold
        m8 = r3;  // cold
    } else {
        m8 = (u64)self;
    }

}
