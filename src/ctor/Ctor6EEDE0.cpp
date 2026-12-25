// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6EEDE0 {
    u8 mPad0[0xB0];
    void* mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    void* mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0xC];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u16 mUnk1A4;  // 0x1A4
    u8 mPad1A6[0x18];
    u8 mUnk1BE;  // 0x1BE
};

void Fn_71006EEDE0(Obj6EEDE0* self) __asm__("Fn_71006EEDE0");

// 0x71006EEDE0
void Fn_71006EEDE0(Obj6EEDE0* self) {
    Fn_memset(self, 0x0, 0x108);
    self->mUnkB0 = (u8*)self + 0x1C;
    self->mUnkF8 = (u8*)self + 0xC4;
    self->mUnk118 = G_71013A57F2;
    __builtin_memset((u8*)self + 0x120, 0, 0x10);
    At<u64>(self, 0x134) = 0x40000000;
    __builtin_memset((u8*)self + 0xE8, 0, 0x10);
    __builtin_memset((u8*)self + 0x108, 0, 0x10);
    u64 v0 = At<u64>(G_7101822E08, 0);
    self->mUnk130 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __builtin_memset((u8*)self + 0x150, 0, 0x10);
    self->mUnk160 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk168 = 0x3E8000003F400000;
    self->mUnk170 = 0x40000000425C0000;
    self->mUnk178 = 0x241200000;
    self->mUnk180 = 0x40400000;
    self->mUnk188 = 0x404000003F800000;
    self->mUnk190 = 0x100000000;
    self->mUnk198 = 0x42340000;
    self->mUnk1A0 = 0x3CCCCCCD;
    self->mUnk1A4 = 0x100;
    __builtin_memset((u8*)self + 0x1A6, 0, 0xC);
    At<u64>(self, 0x1B2) = 0x100000101010001;
    At<u32>(self, 0x1BA) = 0x0;
    self->mUnk1BE = 0x0;
}
