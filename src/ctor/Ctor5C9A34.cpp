// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71019E7CA8[] __asm__("g_71019E7CA8");
void Fn_71005C9AF4(void*, u64) __asm__("Fn_71005C9AF4");
void Fn_71005C9B50(void*) __asm__("Fn_71005C9B50");
void Fn_71005C9BDC(void*, u64) __asm__("Fn_71005C9BDC");
void Fn_71005D5FF8(void*, u64) __asm__("Fn_71005D5FF8");

struct Obj5C9A34 {
    u8 mPad0[0x1A4];
    u8 mUnk1A4;  // 0x1A4
    u8 mPad1A5[0x3];
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0xC];
    u16 mUnk1C0;  // 0x1C0
    u8 mPad1C2[0x2];
    u32 mUnk1C4;  // 0x1C4
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u16 mUnk1E0;  // 0x1E0
    u8 mPad1E2[0x3A];
    u16 mUnk21C;  // 0x21C
    u8 mPad21E[0x2];
    u16 mUnk220;  // 0x220
    u8 mUnk222;  // 0x222
    u8 mPad223[0x9];
    u16 mUnk22C;  // 0x22C
    u8 mPad22E[0x62];
    u32 mUnk290;  // 0x290
};

void Fn_71005C9A34(Obj5C9A34* self, u64 a1) __asm__("Fn_71005C9A34");

// 0x71005C9A34
void Fn_71005C9A34(Obj5C9A34* self, u64 a1) {
    At<u64>(self, 0x194) = 0x0;
    At<u64>(self, 0x19C) = 0x0;
    self->mUnk1A4 = 0x1;
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C4 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x42C8000042C80000;
    self->mUnk1D8 = 0x0;
    self->mUnk1E0 = 0x0;
    Fn_71005C9B50(self);
    self->mUnk220 = 0x0;
    self->mUnk222 = 0x0;
    At<u64>(self, 0x224) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk22C = 0x0;
    Fn_71005D5FF8(self, a1);
    Fn_71005C9BDC(self, a1);
    Fn_71005C9AF4(self, a1);
    At<u64>(self, 0x278) = 0x0;
    At<u16>(self, 0x239) = 0x0;
    self->mUnk21C = 0x0;
    At<u32>(self, 0x27F) = 0x0;
    u32 v0 = At<u32>(G_71019E7CA8, 0);
    At<u64>(self, 0x1B4) = 0x0;
    self->mUnk290 = v0;
}
