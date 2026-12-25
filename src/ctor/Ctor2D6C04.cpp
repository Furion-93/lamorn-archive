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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101784BB0[] __asm__("g_7101784BB0");
extern u8 G_7101784C10[] __asm__("g_7101784C10");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71002D6D70(void*, u64) __asm__("Fn_71002D6D70");
Result Fn_71002D6E30(u32) __asm__("Fn_71002D6E30");
void Fn_71002D7114(void*, void*) __asm__("Fn_71002D7114");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2D6C04 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x3B];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x90];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

void Fn_71002D6C04(Obj2D6C04* self) __asm__("Fn_71002D6C04");

// 0x71002D6C04
void Fn_71002D6C04(Obj2D6C04* self) {
    alignas(8) u8 loc18[0x8];
    self->mUnk00 = G_7101784BB0;
    self->mUnk08 = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk10 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x3F80000000000000;
    self->mUnk28 = 0x3F8000003F800000;
    u32 v1 = (u32)self->mUnk30;
    self->mUnk00 = G_7101784C10;
    u32 t4 = (u32)(v1 & 0xFEu);
    self->mUnk30 = (u8)t4;
    Fn_memcpy((u8*)self + 0x34, G_71013C0168, 0x30);
    At<u64>(self, 0x64) = 0x3F8000003F800000;
    self->mUnk6C = 0x3F800000;
    Fn_memset((u8*)self + 0x70, 0x0, 0x90);
    self->mUnk100 = 0xFFFFFFFF;
    self->mUnk108 = 0x0;
    self->mUnk110 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk118 = 0x0;
    self->mUnk120 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    new ((loc18 + 0x0)) Result(Fn_71002D6E30(0x0));
    u64 v2 = At<u64>(loc18, 0x0);
    At<u64>(loc18, 0x0) = 0x0;
    Fn_71002D6D70((u8*)self + 0x108, v2);
    u64 v3 = At<u64>(loc18, 0x0);
    if (!(v3 == 0)) {
        At<u64>(loc18, 0x0) = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    new ((loc18 + 0x0)) Result(Fn_71002D6E30(0x1));
    u64 v6 = At<u64>(loc18, 0x0);
    At<u64>(loc18, 0x0) = 0x0;
    Fn_71002D6D70((u8*)self + 0x118, v6);
    u64 v7 = At<u64>(loc18, 0x0);
    if (!(v7 == 0)) {
        At<u64>(loc18, 0x0) = 0x0;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(v7);
    }
    Fn_71002D7114((u8*)self + 0x8, (u8*)self + 0x108);
}
