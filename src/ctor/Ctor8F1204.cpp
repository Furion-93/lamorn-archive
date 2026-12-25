// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CC5E98[] __asm__("g_7100CC5E98");
extern u8 G_710180DD20[] __asm__("g_710180DD20");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_71008F133C() __asm__("Fn_71008F133C");
void Fn_71008F1344(void*) __asm__("Fn_71008F1344");
Result Fn_71008FCB7C(u64) __asm__("Fn_71008FCB7C");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8F1204 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0xC3C];
    u8 mUnkCBC;  // 0xCBC
    u8 mPadCBD[0x7];
    u8 mUnkCC4;  // 0xCC4
    u8 mPadCC5[0x3];
    u64 mUnkCC8;  // 0xCC8
    u8 mPadCD0[0xC];
    u8 mUnkCDC;  // 0xCDC
    u8 mPadCDD[0x3];
    u64 mUnkCE0;  // 0xCE0
    u64 mUnkCE8;  // 0xCE8
    u64 mUnkCF0;  // 0xCF0
    u64 mUnkCF8;  // 0xCF8
    u64 mUnkD00;  // 0xD00
    u64 mUnkD08;  // 0xD08
    u32 mUnkD10;  // 0xD10
    u8 mPadD14[0x34];
    u8 mUnkD48;  // 0xD48
    u8 mPadD49[0x7];
    u64 mUnkD50;  // 0xD50
    u16 mUnkD58;  // 0xD58
    u16 mUnkD5A;  // 0xD5A
    u16 mUnkD5C;  // 0xD5C
    u8 mPadD5E[0x2];
    u64 mUnkD60;  // 0xD60
    u64 mUnkD68;  // 0xD68
    u64 mUnkD70;  // 0xD70
    u8 mPadD78[0x18];
    u8 mUnkD90;  // 0xD90
    u8 mPadD91[0x7];
    u64 mUnkD98;  // 0xD98
    u16 mUnkDA0;  // 0xDA0
    u16 mUnkDA2;  // 0xDA2
    u16 mUnkDA4;  // 0xDA4
    u8 mPadDA6[0x2];
    u64 mUnkDA8;  // 0xDA8
    u64 mUnkDB0;  // 0xDB0
    u64 mUnkDB8;  // 0xDB8
    u8 mPadDC0[0xC0];
    u8 mUnkE80;  // 0xE80
    u8 mPadE81[0x17];
    u64 mUnkE98;  // 0xE98
    u64 mUnkEA0;  // 0xEA0
    u64 mUnkEA8;  // 0xEA8
    u64 mUnkEB0;  // 0xEB0
    u64 mUnkEB8;  // 0xEB8
    u8 mUnkEC0;  // 0xEC0
};

void Fn_71008F1204(Obj8F1204* self, u64 a1) __asm__("Fn_71008F1204");

// 0x71008F1204
void Fn_71008F1204(Obj8F1204* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180DD20;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100CC5E98;
    self->mUnk78 = 0x0;
    Fn_71008F1344((u8*)self + 0x80);
    self->mUnkCBC = 0x0;
    self->mUnkCC4 = 0x0;
    Fn_memset((u8*)self + 0xC38, 0x0, 0x80);
    self->mUnkCDC = 0x0;
    self->mUnkCC8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkCE0 = 0x0;
    self->mUnkCF0 = 0x0;
    self->mUnkCF8 = 0x0;
    self->mUnkCE8 = 0x7F7FFFFF00000000;
    self->mUnkD00 = 0x0;
    At<u64>(self, 0xD14) = 0x7F7FFFFFFFFFFFFF;
    self->mUnkD08 = 0x0;
    self->mUnkD10 = 0x0;
    self->mUnkD48 = 0x0;
    self->mUnkD50 = 0x0;
    At<u64>(self, 0xD1C) = 0x0;
    At<u64>(self, 0xD24) = 0xFFFFFFFF00000000;
    u64 r3 = Fn_71008F133C();
    self->mUnkD58 = (u16)(u32)r3;
    u64 r4 = Fn_71008F133C();
    self->mUnkD5A = (u16)(u32)r4;
    u64 r5 = Fn_71008F133C();
    self->mUnkD5C = (u16)(u32)r5;
    self->mUnkD70 = 0x0;
    self->mUnkD60 = 0x3F8000003F800000;
    self->mUnkD68 = 0x3F8000003F800000;
    self->mUnkD90 = 0x0;
    self->mUnkD98 = 0x0;
    u64 r6 = Fn_71008F133C();
    self->mUnkDA0 = (u16)(u32)r6;
    u64 r7 = Fn_71008F133C();
    self->mUnkDA2 = (u16)(u32)r7;
    u64 r8 = Fn_71008F133C();
    u64 v0 = self->mUnk30;
    self->mUnkDA4 = (u16)(u32)r8;
    self->mUnkDA8 = 0x3F8000003F800000;
    u64 t0 = (u64)(v0 + 0x10C8ull);
    self->mUnkDB0 = 0x3F8000003F800000;
    self->mUnkDB8 = 0x0;
    self->mUnkE80 = 0x0;
    new ((u8*)self + 0xE88) Result(Fn_71008FCB7C(t0));
    self->mUnkEA8 = 0x0;
    self->mUnkEA0 = 0x0;
    self->mUnkE98 = 0x0;
    self->mUnkEB0 = 0x3F8000003F800000;
    self->mUnkEB8 = 0x0;
    self->mUnkEC0 = 0x0;
}
