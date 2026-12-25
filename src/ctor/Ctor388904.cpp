// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_TripleVectors_C1ERKS_(void*, void*) __asm__("_ZN13TripleVectorsC1ERKS_");

struct Obj388904 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
};

void Init388904(Obj388904* self, u8* a1);

// 0x7100388904
void Init388904(Obj388904* self, u8* a1) {
    u64 v0 = (u64)Got_7101823BD8;
    self->mUnk00 = (u8*)v0 + 0x10;
    At<Copy8<24>>(self, 0x8) = At<Copy8<24>>(a1, 0x8);
    Fn_AssetRef_C1ERKS_((u8*)self + 0x20, (u8*)a1 + 0x20);
    At<Copy8<24>>(self, 0x30) = At<Copy8<24>>(a1, 0x30);
    Fn_TripleVectors_C1ERKS_((u8*)self + 0x48, (u8*)a1 + 0x48);
    u64 v7 = At<u64>(a1, 0x78);
    u64 v8 = At<u64>(a1, 0x80);
    u64 v9 = At<u64>(a1, 0x85);
    At<u64>(self, 0x85) = v9;
    self->mUnk78 = v7;
    At<u64>(self, 0x80) = v8;
}
