// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");

struct Obj1000124 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
};

void Init1000124(Obj1000124* self, u64 a1, u64 a2, u8* a3);

// 0x7101000124
void Init1000124(Obj1000124* self, u64 a1, u64 a2, u8* a3) {
    u64 v0 = At<u64>(G_7101823BD8, 0);
    self->mUnk00 = (u8*)v0 + 0x10;
    Fn_AssetRef_C1ERKS_((u8*)self + 0x8, a2);
    u64 v1 = At<u64>(a3, 0x0);
    self->mUnk18 = v1;
}
