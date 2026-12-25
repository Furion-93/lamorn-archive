// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101355C7C[] __asm__("g_7101355C7C");
extern u8 G_7101355E00[] __asm__("g_7101355E00");
extern u8 G_71018202A8[] __asm__("g_71018202A8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7101357400(void*) __asm__("Fn_7101357400");

struct Obj1355B9C {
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
    u8 mPadD4[0x144];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u8 mPad228[0x1C];
    u32 mUnk244;  // 0x244
    u8 mPad248[0x280];
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u32 mUnk4E0;  // 0x4E0
    u8 mPad4E4[0x28];
    f32 mUnk50C;  // 0x50C
    u64 mUnk510;  // 0x510
    u8 mUnk518;  // 0x518
};

void Fn_7101355B9C(Obj1355B9C* self, u64 a1) __asm__("Fn_7101355B9C");

// 0x7101355B9C
void Fn_7101355B9C(Obj1355B9C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_7100283BC0(self, a1);
    self->mUnkD0 = 0x0;
    self->mUnk00 = G_71018202A8;
    self->mUnk70 = G_7101355C7C;
    self->mUnk78 = 0x0;
    self->mUnkB0 = G_7101355E00;
    self->mUnkB8 = 0x0;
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
    At<void*>(frame, 0x0) = (u8*)self + 0x248;
    At<u64>(frame, 0x8) = 0x0;
    Fn_7101357400((frame + 0x0));
    u64 v0 = At<u64>(frame, 0x0);
    u64 v1 = At<u64>(frame, 0x8);
    At<u64>(self, 0x22C) = 0x0;
    At<u64>(self, 0x234) = 0x0;
    At<u64>(self, 0x23C) = 0x0;
    self->mUnk244 = 0x0;
    self->mUnk4D0 = 0x0;
    self->mUnk4C8 = 0x0;
    self->mUnk4E0 = 0x0;
    self->mUnk218 = v0;
    self->mUnk220 = v1;
    self->mUnk4D8 = 0x3F80000000000000;
    At<u64>(self, 0x4E4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x4EC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x4F4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x4FC) = 0x1FFFFFFFF;
    At<u64>(self, 0x504) = 0x0;
    u64 v2 = self->mUnk30;
    f32 v3 = At<f32>((void*)v2, 0x5C);
    self->mUnk510 = 0x0;
    self->mUnk518 = 0x0;
    self->mUnk50C = v3;
}
