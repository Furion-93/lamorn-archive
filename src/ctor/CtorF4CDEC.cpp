// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C7C40[] __asm__("g_71017C7C40");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF4CDEC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Fn_7100F4CDEC(ObjF4CDEC* self, u64 a1) __asm__("Fn_7100F4CDEC");

// 0x7100F4CDEC
void Fn_7100F4CDEC(ObjF4CDEC* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    At<u64>(self, 0x4C) = 0x0;
    self->mUnk00 = G_71017C7C40;
    asm volatile("" ::: "memory");
    self->mUnk48 = 0xFFFFFFFF;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
}
