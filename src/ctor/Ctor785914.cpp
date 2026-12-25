// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100421944[] __asm__("g_7100421944");
extern ENGINE_API u8 G_71017DC9E0[] __asm__("g_71017DC9E0");
void Fn_7100283BC0(void*, void*) __asm__("Fn_7100283BC0");

struct Obj785914 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x30];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x7];
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
};

void Fn_7100785914(Obj785914* self, u8* a1) __asm__("Fn_7100785914");

// 0x7100785914
void Fn_7100785914(Obj785914* self, u8* a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_71017DC9E0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100421944;
    self->mUnk78 = 0x0;
    u32 v0 = At<u32>(a1, 0x18);
    self->mUnk84 = v0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
}
