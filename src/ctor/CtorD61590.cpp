// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776408[] __asm__("g_7101776408");
extern u8 G_71017764E8[] __asm__("g_71017764E8");
extern ENGINE_API u8 G_710182F520[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void Fn_71002D702C(void*, u64) __asm__("Fn_71002D702C");
u64 Fn_Flags10AD44_Set(void*, u64) __asm__("_ZN11Flags10AD443SetEi");

struct ObjD61590 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    void* mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 Fn_7100D61590(ObjD61590* self, u8* a1, u8* a2) __asm__("Fn_7100D61590");

// 0x7100D61590
u64 Fn_7100D61590(ObjD61590* self, u8* a1, u8* a2) {
    Fn_7100108120(self, G_710182F520, 0x0);
    self->mUnk00 = G_7101776408;
    u32 v0 = At<u32>(a1, 0x0);
    Fn_71002D702C((u8*)self + 0x20, (u64)v0);
    u32 v1 = self->mUnk28;
    self->mUnk20 = G_71017764E8;
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    u64 v4 = At<u64>(a2, 0x10);
    u64 v5 = At<u64>(a2, 0x18);
    self->mUnk40 = v4;
    self->mUnk48 = v5;
    self->mUnk30 = v2;
    self->mUnk38 = v3;
    return Fn_Flags10AD44_Set(self, (u64)v1);
}
