// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_SmallArrayPair90BB78_C1ERS_(void*, void*) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB5F4F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x258];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u8 mPad298[0x10];
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
};

void InitB5F4F8(ObjB5F4F8* self, u8* a1);

// 0x7100B5F4F8
void InitB5F4F8(ObjB5F4F8* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk00 = v0;
    Fn_SmallArrayPair90BB78_C1ERS_((u8*)self + 0x18, (u8*)a1 + 0x18);
    Fn_SmallArrayPair90BB78_C1ERS_((u8*)self + 0x120, (u8*)a1 + 0x120);
    Fn_memcpy((u8*)self + 0x228, (u8*)a1 + 0x228, 0x44);
    u64 v3 = At<u64>(a1, 0x270);
    self->mUnk270 = v3;
    u64 v4 = At<u64>(a1, 0x278);
    self->mUnk278 = v4;
    u64 v5 = At<u64>(a1, 0x280);
    self->mUnk280 = v5;
    At<void*>(a1, 0x270) = G_71013BF994;
    At<u64>(a1, 0x278) = 0x0;
    At<u64>(a1, 0x280) = 0x0;
    u64 v6 = At<u64>(a1, 0x29D);
    u64 v7 = At<u64>(a1, 0x298);
    u64 v8 = At<u64>(a1, 0x290);
    u64 v9 = At<u64>(a1, 0x288);
    self->mUnk288 = v9;
    self->mUnk290 = v8;
    At<u64>(self, 0x298) = v7;
    At<u64>(self, 0x29D) = v6;
    u64 v10 = At<u64>(a1, 0x2BD);
    u64 v11 = At<u64>(a1, 0x2B8);
    u64 v12 = At<u64>(a1, 0x2B0);
    u64 v13 = At<u64>(a1, 0x2A8);
    self->mUnk2A8 = v13;
    self->mUnk2B0 = v12;
    At<u64>(self, 0x2B8) = v11;
    At<u64>(self, 0x2BD) = v10;
}
