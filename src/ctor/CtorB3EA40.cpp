// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017EDA60[] __asm__("g_71017EDA60");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct ObjB3EA40 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x5C];
    u32 mUnk64;  // 0x64
    u8 mUnk68;  // 0x68
};

void Fn_7100B3EA40(ObjB3EA40* self) __asm__("Fn_7100B3EA40");

// 0x7100B3EA40
void Fn_7100B3EA40(ObjB3EA40* self) {
    self->mUnk00 = G_71017EDA60;
    Fn_InitIdPair5989FC((u8*)self + 0x8);
    Fn_710043E9AC((u8*)self + 0x34);
    Fn_710043E9AC((u8*)self + 0x3C);
    Fn_710043E9AC((u8*)self + 0x44);
    self->mUnk64 = 0x0;
    At<u64>(self, 0x4C) = 0x4170000040A00000;
    At<u64>(self, 0x5C) = 0x13F800000;
    self->mUnk68 = 0x0;
    At<u64>(self, 0x54) = 0x4270000042200000;
}
