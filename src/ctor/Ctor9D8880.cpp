// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009D88F0(void*, u64, void*, void*, void*, void*) __asm__("Fn_71009D88F0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9D8880 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_71009D8880(Obj9D8880* self, u64 a1) __asm__("Fn_71009D8880");

// 0x71009D8880
void Fn_71009D8880(Obj9D8880* self, u64 a1) {
    alignas(4) u8 loc3C[0x34];
    alignas(8) u8 loc8[0x34];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    At<u8>(loc3C, 0x30) = 0x1;
    Fn_memcpy((loc3C + 0x0), v1, 0x30);
    At<u8>(loc8, 0x30) = 0x0;
    Fn_71009D88F0((u8*)self + 0x90, a1, (u8*)v0 + 0x18, (u8*)v0 + 0x18, (loc3C + 0x0), (loc8 + 0x0));
}
