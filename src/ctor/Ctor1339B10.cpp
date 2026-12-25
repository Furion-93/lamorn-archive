// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101339C0C[] __asm__("g_7101339C0C");
extern u8 G_710181E730[] __asm__("g_710181E730");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_710050777C() __asm__("Fn_710050777C");
u64 Fn_71005077A0() __asm__("Fn_71005077A0");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
void Fn_71005077F0(void*, void*, void*) __asm__("Fn_71005077F0");

struct Obj1339B10 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x104];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    void* mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    u8 mUnk204;  // 0x204
    u8 mPad205[0x3];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x44];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    void* mUnk260;  // 0x260
    u8 mPad268[0x28];
    u64 mUnk290;  // 0x290
    f32 mUnk298;  // 0x298
    u32 mUnk29C;  // 0x29C
};

void Fn_7101339B10(Obj1339B10* self, u64 a1) __asm__("Fn_7101339B10");

// 0x7101339B10
void Fn_7101339B10(Obj1339B10* self, u64 a1) {
    alignas(4) u8 loc1C[0x14];
    alignas(8) u8 loc8[0x10];
    alignas(4) u8 loc4[0x4];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181E730;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7101339C0C;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = (G_7101339C0C + 0x10);
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD0 = 0xFFFFFFFF;
    self->mUnkD8 = 0x0;
    self->mUnkDC = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1F8 = (u8*)self + 0xE8;
    self->mUnk200 = 0x0;
    self->mUnk204 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk260 = (u8*)self + 0x20C;
    u64 r1 = Fn_71005077A0();
    At<u32>(loc1C, 0x0) = (u32)r1;
    Fn_71005077B8((loc1C + 0x4), (loc1C + 0x0));
    u64 r3 = Fn_710050777C();
    At<u32>(loc4, 0x0) = (u32)r3;
    Fn_71005077D4((loc8 + 0x0), (loc4 + 0x0));
    Fn_71005077F0((u8*)self + 0x268, (loc1C + 0x4), (loc8 + 0x0));
    self->mUnk290 = 0x1FFFFFFFF;
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x1C);
    self->mUnk298 = v1;
    self->mUnk29C = 0x3F000000;
}
