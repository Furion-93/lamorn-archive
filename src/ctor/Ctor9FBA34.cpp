// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101812278[] __asm__("g_7101812278");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9FBA34 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
};

void Fn_71009FBA34(Obj9FBA34* self, u64 a1) __asm__("Fn_71009FBA34");

// 0x71009FBA34
void Fn_71009FBA34(Obj9FBA34* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk60 = 0x0;
    self->mUnk00 = G_7101812278;
    self->mUnk48 = 0xFFFFFFFF;
    self->mUnk68 = 0xFFFFFFFF;
    At<u64>(self, 0x6C) = 0x0;
    At<u64>(self, 0x74) = 0x0;
    At<u64>(self, 0x7C) = 0x0;
    At<u64>(self, 0x82) = 0x0;
    self->mUnk38 = (G_7101812278 + 0x80);
    self->mUnk40 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
}
