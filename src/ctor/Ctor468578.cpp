// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71013C2E78[] __asm__("g_71013C2E78");
extern u8 G_71013C2E80[] __asm__("g_71013C2E80");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj468578 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x2F];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x60];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x2C];
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x2F];
    u8 mUnk108;  // 0x108
    u8 mPad109[0x7];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x2C];
    u8 mUnk148;  // 0x148
    u8 mPad149[0x2F];
    u8 mUnk178;  // 0x178
    u8 mPad179[0x7];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x2C];
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x2F];
    u8 mUnk1E0;  // 0x1E0
    u8 mPad1E1[0x7];
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0x2C];
    u8 mUnk218;  // 0x218
    u8 mPad219[0x2F];
    u8 mUnk248;  // 0x248
    u8 mPad249[0x7];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x2C];
    u8 mUnk280;  // 0x280
    u8 mPad281[0x2F];
    u8 mUnk2B0;  // 0x2B0
};

u64 Init468578(Obj468578* self);

// 0x7100468578
u64 Init468578(Obj468578* self) {
    self->mUnk00 = 0x0;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E78, 0);
    u64 v2 = At<u64>(G_71013C2E80, 0);
    At<u64>(self, 0x4) = 0x0;
    At<u64>(self, 0xC) = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnk108 = 0x0;
    At<u64>(self, 0x24) = v2;
    At<u64>(self, 0x14) = v0;
    self->mUnkA8 = 0x2;
    self->mUnk118 = 0x2;
    self->mUnk180 = 0x2;
    self->mUnk1E8 = 0x2;
    self->mUnk250 = 0x2;
    At<u64>(self, 0x1C) = v1;
    self->mUnk110 = 0x4;
    self->mUnk148 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1E0 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk2B0 = 0x0;
    return Fn_memset((u8*)self + 0x2B8, 0x0, 0x58);
}
