// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D6030[] __asm__("g_71017D6030");
void Fn_InitScales5F2E00(void*) __asm__("_Z16InitScales5F2E00P12Scales5F2E00");

struct Obj73DD88 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x68];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

void Fn_710073DD88(Obj73DD88* self) __asm__("Fn_710073DD88");

// 0x710073DD88
void Fn_710073DD88(Obj73DD88* self) {
    self->mUnk00 = G_71017D6030;
    Fn_InitScales5F2E00((u8*)self + 0x8);
    At<u64>(self, 0x8E) = 0x0;
    self->mUnk80 = 0x0;
    At<u64>(self, 0x88) = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
}
