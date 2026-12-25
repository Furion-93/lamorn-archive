// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_KeyedRefA550D4_aSERKS_(void*, void*) __asm__("_ZN14KeyedRefA550D4aSERKS_");

struct ObjA5507C {
    u8 mPad0[0x7F558];
    u64 mUnk7F558;  // 0x7F558
    u64 mUnk7F560;  // 0x7F560
    u32 mUnk7F568;  // 0x7F568
    u8 mPad7F56C[0x14];
    u64 mUnk7F580;  // 0x7F580
    u64 mUnk7F588;  // 0x7F588
};

void InitA5507C(ObjA5507C* self, u8* a1);

// 0x7100A5507C
void InitA5507C(ObjA5507C* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>(a1, 0x8);
    self->mUnk7F568 = v0;
    self->mUnk7F558 = v1;
    self->mUnk7F560 = v2;
    Fn_KeyedRefA550D4_aSERKS_((u8*)self + 0x7F570, (u8*)a1 + 0x18);
    u64 v3 = At<u64>(a1, 0x0);
    u64 v4 = At<u64>(a1, 0x8);
    self->mUnk7F580 = v3;
    self->mUnk7F588 = v4;
}
