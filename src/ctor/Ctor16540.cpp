// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100016638(void*) __asm__("Fn_7100016638");
void Fn_710001666C(void*) __asm__("Fn_710001666C");
void Fn_710006DA8C(void*) __asm__("Fn_710006DA8C");

struct Obj16540 {
    u8 mPad0[0x228];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x4];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x6C];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u8 mPad300[0xF];
    u8 mUnk30F;  // 0x30F
    u32 mUnk310;  // 0x310
    u8 mPad314[0x18];
    u32 mUnk32C;  // 0x32C
    u8 mPad330[0x78];
    u64 mUnk3A8;  // 0x3A8
    u32 mUnk3B0;  // 0x3B0
    u8 mPad3B4[0x18];
    u32 mUnk3CC;  // 0x3CC
    u8 mPad3D0[0x100];
    u32 mUnk4D0;  // 0x4D0
};

void Init16540(Obj16540* self);

// 0x7100016540
void Init16540(Obj16540* self) {
    Fn_710006DA8C(self);
    Fn_710001666C((u8*)self + 0x114);
    self->mUnk228 = 0x7FFFFFFF7FFFFFFF;
    self->mUnk230 = 0x8000000080000000;
    self->mUnk238 = 0x2;
    self->mUnk240 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x2;
    Fn_7100016638((u8*)self + 0x254);
    Fn_7100016638((u8*)self + 0x284);
    At<u64>(self, 0x300) = 0x0;
    At<u64>(self, 0x2B4) = 0xFFFFFFFF;
    self->mUnk2C8 = 0x100000000;
    self->mUnk310 = 0xFFFFFFFF;
    self->mUnk2C0 = 0x0;
    At<u64>(self, 0x307) = 0xFF00FFFF00000000;
    self->mUnk30F = 0xFF;
    __builtin_memset((u8*)self + 0x2D0, 0, 0x30);
    __builtin_memset((u8*)self + 0x3A8, 0, 0xC);
    self->mUnk3CC = 0x0;
    self->mUnk4D0 = 0x0;
    At<u64>(self, 0x314) = 0x3F8000003F800000;
    At<u64>(self, 0x31C) = 0x3F8000003F800000;
    At<u64>(self, 0x324) = 0x1;
    self->mUnk32C = 0x3F800000;
    At<u64>(self, 0x3B4) = 0x0;
    At<u64>(self, 0x3BC) = 0x3F80000000000000;
    At<u64>(self, 0x3C4) = 0x3F800000;
    At<u64>(self, 0x5D4) = 0x3F80000000000000;
}
