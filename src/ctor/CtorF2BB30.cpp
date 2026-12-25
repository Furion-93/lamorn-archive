// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C3B18[] __asm__("g_71017C3B18");
void Fn_7100283BC0(void*, void*) __asm__("Fn_7100283BC0");

struct ObjF2BB30 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Fn_7100F2BB30(ObjF2BB30* self, u8* a1) __asm__("Fn_7100F2BB30");

// 0x7100F2BB30
void Fn_7100F2BB30(ObjF2BB30* self, u8* a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C3B18;
    u64 v0 = At<u64>(a1, 0x58);
    self->mUnk38 = v0;
    self->mUnk48 = 0x0;
    self->mUnk40 = 0x0;
}
