// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018031E8[] __asm__("g_71018031E8");
void Fn_71011A8854(void*) __asm__("Fn_71011A8854");
void Fn_71011AA750(void*, u64) __asm__("Fn_71011AA750");

struct Obj11A87D8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x188];
    u8 mUnk190;  // 0x190
    u8 mPad191[0x7];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x30];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x24];
    u32 mUnk1FC;  // 0x1FC
};

void Fn_71011A87D8(Obj11A87D8* self, u64 a1) __asm__("Fn_71011A87D8");

// 0x71011A87D8
void Fn_71011A87D8(Obj11A87D8* self, u64 a1) {
    Fn_71011AA750(self, a1);
    self->mUnk00 = G_71018031E8;
    Fn_71011A8854((u8*)self + 0x18);
    self->mUnk190 = 0x0;
    At<u32>(self, 0x192) = 0xFFFFFFFF;
    At<u32>(self, 0x1AE) = 0xFFFFFFFF;
    self->mUnk1FC = 0x0;
    self->mUnk198 = 0x0;
    At<u64>(self, 0x1A0) = 0x0;
    At<u64>(self, 0x1A5) = 0x0;
    At<u32>(self, 0x1CA) = 0xFFFFFFFF;
    At<u64>(self, 0x1B4) = 0x0;
    At<u64>(self, 0x1BC) = 0x0;
    At<u64>(self, 0x1C1) = 0x0;
    At<u32>(self, 0x1E6) = 0xFFFFFFFF;
    self->mUnk1D0 = 0x0;
    At<u64>(self, 0x1D8) = 0x0;
    At<u64>(self, 0x1DD) = 0x0;
    At<u64>(self, 0x1EC) = 0x0;
    At<u64>(self, 0x1F4) = 0x0;
}
