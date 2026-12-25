// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71011CC0E4(void*, void*) __asm__("Fn_71011CC0E4");
void Fn_MoveSelfLinked5F1C20(void*, void*) __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");
void Fn_SmallArrayPair90BB78_C1ERS_(void*, void*) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11CC070 {
    u8 mPad0[0x160];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x24];
    u64 mUnk198;  // 0x198
};

void Init11CC070(Obj11CC070* self, u8* a1);

// 0x71011CC070
void Init11CC070(Obj11CC070* self, u8* a1) {
    Fn_memcpy(self, a1, 0x28);
    Fn_SmallArrayPair90BB78_C1ERS_((u8*)self + 0x28, (u8*)a1 + 0x28);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x130, (u8*)a1 + 0x130);
    u64 v0 = At<u64>(a1, 0x160);
    u64 v1 = At<u64>(a1, 0x168);
    u32 v2 = At<u32>(a1, 0x170);
    self->mUnk170 = v2;
    self->mUnk160 = v0;
    self->mUnk168 = v1;
    Fn_71011CC0E4((u8*)self + 0x178, (u8*)a1 + 0x178);
    u64 v3 = At<u64>(a1, 0x198);
    __builtin_memcpy((u8*)self + 0x1A0, (u8*)a1 + 0x1A0, 0xD);
    self->mUnk198 = v3;
}
