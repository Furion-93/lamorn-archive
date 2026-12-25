// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C05D0[] __asm__("g_71017C05D0");
extern u8 G_71017C0650[] __asm__("g_71017C0650");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_ObjE5B438_C1Ev(u64) __asm__("_ZN9ObjE5B438C1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF08EC0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x28];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
};

void Fn_7100F08EC0(ObjF08EC0* self, u64 a1) __asm__("Fn_7100F08EC0");

// 0x7100F08EC0
void Fn_7100F08EC0(ObjF08EC0* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C05D0;
    u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    Fn_ObjE5B438_C1Ev(r1);
    self->mUnk38 = r1;
    self->mUnk40 = 0x0;
    u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<void*>((void*)r3, 0x0) = G_71017C0650;
    At<u64>((void*)r3, 0x10) = r1;
    At<u32>((void*)r3, 0x8) = 0x1;
    self->mUnk40 = r3;
    self->mUnkA8 = self;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkB0 = 0x68;
    self->mUnkB8 = 0x1;
    self->mUnkC0 = 0xFFFFFFFF;
}
