// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017750A8[] __asm__("g_71017750A8");
extern ENGINE_API u8 G_7101783098[] __asm__("g_7101783098");
extern ENGINE_API u8 G_7101823990[] __asm__("g_7101823990") __attribute__((aligned(8)));
void Fn_HandleListJob_C1Eij(void*, s32, u32) __asm__("_ZN13HandleListJobC1Eij");
void Fn_InitResourceListA(void*, s32) __asm__("_Z17InitResourceListAP13ResourceListAi");

struct Obj99B1A0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u8 mPad20[0x98];
    u8 mUnkB8;  // 0xB8
};

void Fn_710099B1A0(Obj99B1A0* self, u8* a1) __asm__("Fn_710099B1A0");

// 0x710099B1A0
void Fn_710099B1A0(Obj99B1A0* self, u8* a1) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017750A8;
    self->mUnk08 = 0x0;
    Fn_InitResourceListA((u8*)self + 0x8, 0x20);
    u64 v0 = At<u64>(G_7101823990, 0);
    self->mUnk10 = 0x100000001;
    self->mUnkB8 = 0x0;
    self->mUnk00 = (u8*)v0 + 0x10;
    u32 v1 = (u32)(s8)At<u8>(a1, 0x0);
    Fn_HandleListJob_C1Eij((u8*)self + 0x18, 0x1, (u64)v1);
    self->mUnkB8 = 0x1;
    self->mUnk18 = (G_7101783098 + 0x10);
}
