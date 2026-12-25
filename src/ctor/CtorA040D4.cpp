// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C8E40[] __asm__("g_71017C8E40");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
Result Fn_7100132070() __asm__("Fn_7100132070");
void Fn_7100139D9C(u64, u64, u64) __asm__("Fn_7100139D9C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjA040D4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mUnkE8;  // 0xE8
};

void InitA040D4(ObjA040D4* self);

// 0x7100A040D4
void InitA040D4(ObjA040D4* self) {
    self->mUnk00 = G_71017C8E40;
    self->mUnk08 = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk30 = 0x0;
    self->mUnk38 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk40 = 0x0;
    self->mUnk48 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk50 = 0x0;
    self->mUnk58 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk60 = 0x0;
    self->mUnk68 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk70 = 0x0;
    self->mUnk78 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    u64 v1 = (u64)Got_71018231E8;
    Fn_7100139D9C(r0, v1, 0x0);
    self->mUnkA0 = r0;
    new ((u8*)self + 0xA8) Result(Fn_7100132070());
    self->mUnkB8 = 0x0;
    self->mUnkC0 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkC8 = 0x0;
    self->mUnkD0 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkD8 = 0x0;
    self->mUnkE0 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkE8 = 0x0;
}
