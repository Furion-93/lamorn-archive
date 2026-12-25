// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_MoveLinkedSet5F1B74(void*, void*) __asm__("_Z19MoveLinkedSet5F1B74P15LinkedSet5F1B74S0_");
void Fn_MoveSelfLinked5F1C20(void*, void*) __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");

struct ObjA1609C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void Fn_7100A1609C(ObjA1609C* self, u8* a1) __asm__("Fn_7100A1609C");

// 0x7100A1609C
void Fn_7100A1609C(ObjA1609C* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u32 v2 = At<u32>(a1, 0x10);
    self->mUnk10 = v2;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    Fn_MoveLinkedSet5F1B74((u8*)self + 0x18, (u8*)a1 + 0x18);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x250, (u8*)a1 + 0x250);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x280, (u8*)a1 + 0x280);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x2B0, (u8*)a1 + 0x2B0);
    __builtin_memcpy((u8*)self + 0x2E0, (u8*)a1 + 0x2E0, 0x7);
}
