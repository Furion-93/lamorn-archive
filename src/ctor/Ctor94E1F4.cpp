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

extern u8 G_7100284A48[] __asm__("g_7100284A48");
extern u8 G_7100C3C34C[] __asm__("g_7100C3C34C");
extern u8 G_7100FF5760[] __asm__("g_7100FF5760");
extern u8 G_7100FF58B4[] __asm__("g_7100FF58B4");
extern u8 G_71017D8460[] __asm__("g_71017D8460");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_710094E35C(void*) __asm__("Fn_710094E35C");
Result Fn_710094E36C(void*) __asm__("Fn_710094E36C");
void Fn_710094E390(void*) __asm__("Fn_710094E390");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj94E1F4 {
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
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    void* mUnk128;  // 0x128
    void* mUnk130;  // 0x130
    u8 mPad138[0x138];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x18];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u8 mUnk2B8;  // 0x2B8
    u8 mPad2B9[0x7];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x140];
    u32 mUnk41C;  // 0x41C
    u8 mPad420[0x18];
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u32 mUnk450;  // 0x450
    u32 mUnk454;  // 0x454
    u64 mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u32 mUnk478;  // 0x478
    u8 mPad47C[0x8];
    u16 mUnk484;  // 0x484
    u8 mPad486[0x2];
    u64 mUnk488;  // 0x488
    u32 mUnk490;  // 0x490
    u8 mPad494[0x3];
    u8 mUnk497;  // 0x497
    u32 mUnk498;  // 0x498
};

void Fn_710094E1F4(Obj94E1F4* self, u64 a1) __asm__("Fn_710094E1F4");

// 0x710094E1F4
void Fn_710094E1F4(Obj94E1F4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk120 = 0x0;
    self->mUnk00 = G_71017D8460;
    self->mUnk70 = G_7100FF5760;
    self->mUnk78 = 0x0;
    self->mUnkB0 = G_7100284A48;
    self->mUnkB8 = 0x0;
    self->mUnkF0 = G_7100C3C34C;
    self->mUnkF8 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = self;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk128 = self;
    self->mUnk130 = G_7100FF58B4;
    Fn_memset((u8*)self + 0x138, 0x0, 0x60);
    u64 v0 = self->mUnk30;
    new ((u8*)self + 0x198) Result(Fn_710094E36C((u8*)v0 + 0x48));
    Fn_memset((u8*)self + 0x1A8, 0x0, 0x70);
    Fn_710094E390((u8*)self + 0x218);
    self->mUnk270 = 0x0;
    Fn_710094E35C((u8*)self + 0x278);
    self->mUnk41C = 0x0;
    self->mUnk450 = 0x7;
    self->mUnk488 = 0xFFFFFFFF00000001;
    self->mUnk454 = 0x7;
    self->mUnk438 = 0x0;
    self->mUnk440 = 0x0;
    self->mUnk448 = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk298 = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk2B8 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk2D0 = 0x0;
    self->mUnk2D8 = 0x0;
    self->mUnk458 = 0x0;
    self->mUnk460 = 0x0;
    self->mUnk468 = 0x0;
    self->mUnk470 = 0x0;
    self->mUnk478 = 0x0;
    self->mUnk490 = 0x3F800000;
    self->mUnk497 = 0x0;
    self->mUnk498 = 0x0;
    At<u64>(self, 0x47C) = 0x0;
    self->mUnk484 = 0x0;
    At<u8>(self, 0x47C) = 0x1;
    At<u16>(self, 0x495) = 0x100;
}
