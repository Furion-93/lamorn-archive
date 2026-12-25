// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101366F94[] __asm__("g_7101366F94");
extern u8 G_71018214E8[] __asm__("g_71018214E8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB1A144 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0xB];
    u32 mUnkBC;  // 0xBC
};

void Fn_7100B1A144(ObjB1A144* self, u64 a1) __asm__("Fn_7100B1A144");

// 0x7100B1A144
void Fn_7100B1A144(ObjB1A144* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkB0 = 0x0;
    self->mUnk00 = G_71018214E8;
    self->mUnk70 = G_7101366F94;
    self->mUnk78 = 0x0;
    At<u64>(self, 0xB4) = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnkA8 = 0x0;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0x0;
    self->mUnkBC = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
}
