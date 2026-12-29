// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101339C0C[] __asm__("g_7101339C0C");
extern u8 Vtable_710181E730[] __asm__("g_710181E730");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_710050777C() __asm__("Fn_710050777C");
u64 Fn_71005077A0() __asm__("Fn_71005077A0");
void InitProbeFilter(void*, void*) __asm__("Fn_71005077B8");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
void Fn_71005077F0(void*, void*, void*) __asm__("Fn_71005077F0");

extern u8 G_7101339C1C[] __asm__("_Z11Init1339C1CP10Obj1339C1Cf");

struct Obj1339B10 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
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
    alignas(16) u8 loc20[0x10];
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc4[0x4];
    ComponentBaseCtor(self, a1);
    self->mUnkD8 = 0;
    At<u64>(self, 0) = (u64)((u8*)Vtable_710181E730);
    At<u64>(self, 0x70) = (u64)((u8*)G_7101339C0C);
    self->mUnk78 = 0;
    asm volatile("" : : : "memory");
    u8* at268 = (u8*)self + 0x268;
    self->mUnkDC = 0;
    self->mUnkE0 = 0;
    self->mUnk204 = 0;
    self->mUnk208 = 0;
    self->mUnk250 = 0;
    self->mUnk258 = 0;
    At<u64>(self, 0xB0) = (u64)((u8*)G_7101339C1C);
    self->mUnkB8 = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none));
    self->mUnkD0 = (u32)none;
    self->mUnkC0 = none;
    self->mUnkC8 = none;
    At<u64>(self, 0x1F8) = (u64)((u8*)self + 0xE8);
    u8* at200 = (u8*)self + 0x200;
    asm volatile("" : "+r"(at200));
    asm volatile("" : : : "memory");
    At<u32>(at200, 0) = 0;
    At<u64>(self, 0x260) = (u64)(at200 + 12);
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    At<u64>(self, 0x68) = (u64)self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    At<u64>(self, 0xA8) = (u64)self;
    self->mUnk1E8 = 0;
    self->mUnk1F0 = 0;
    u64 made = Fn_71005077A0();
    At<u32>(loc1C, 0) = (u32)made;
    InitProbeFilter(loc20, loc1C);
    u64 made2 = Fn_710050777C();
    At<u32>(loc4, 0) = (u32)made2;
    Fn_71005077D4(loc8, loc4);
    Fn_71005077F0(at268, loc20, loc8);
    self->mUnk290 = 0x1FFFFFFFF;
    f32 made3 = At<f32>(self->mUnk30, 0x1C);
    self->mUnk29C = FloatBits(0.5f);
    self->mUnk298 = made3;
}
