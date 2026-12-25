// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern u8 G_710180C550[] __asm__("g_710180C550");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100874F50(void*) __asm__("Fn_7100874F50");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj874E84 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x5E8];
    u32 mUnk60C;  // 0x60C
    u8 mPad610[0x594];
    u8 mUnkBA4;  // 0xBA4
};

u64 Fn_7100874E84(Obj874E84* self) __asm__("Fn_7100874E84");

// 0x7100874E84
u64 Fn_7100874E84(Obj874E84* self) {
    Fn_710061B818(self);
    self->mUnk00 = G_710180C550;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk60C = 0x0;
    At<f32>(self, 0xAFC) = 0.5f;
    At<f32>(self, 0xB00) = 0.5f;
    At<u64>(self, 0xB04) = 0x6400000078;
    Fn_memcpy((u8*)self + 0xB0C, G_71013C2F14, 0x40);
    Fn_memcpy((u8*)self + 0xB4C, G_71013C2F14, 0x40);
    At<f32>(self, 0xB8C) = 9.99999975e-06f;
    At<f32>(self, 0xB90) = 1.0f;
    At<u64>(self, 0xB94) = 0x0;
    At<u64>(self, 0xB9C) = 0xFFFFFFFF;
    self->mUnkBA4 = 0x0;
    Fn_7100874F50((u8*)self + 0x10);
    return Fn_memset((u8*)self + 0x510, 0x0, 0xFC);
}
