// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017EDFC0[] __asm__("g_71017EDFC0");
void Fn_InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");
void Fn_InitTuning621B7C(void*) __asm__("_Z16InitTuning621B7CP12Tuning621B7C");

struct Obj801840 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x5C];
    u32 mUnk64;  // 0x64
    u16 mUnk68;  // 0x68
    u8 mUnk6A;  // 0x6A
};

void Fn_7100801840(Obj801840* self) __asm__("Fn_7100801840");

// 0x7100801840
void Fn_7100801840(Obj801840* self) {
    self->mUnk00 = G_71017EDFC0;
    Fn_InitIdPair5989FC((u8*)self + 0x8);
    Fn_InitTuning621B7C((u8*)self + 0x34);
    At<u64>(self, 0x54) = 0x4120000040000000;
    self->mUnk68 = 0x0;
    self->mUnk64 = 0x3F800000;
    self->mUnk6A = 0x0;
    At<u64>(self, 0x5C) = 0x4000000041700000;
}
