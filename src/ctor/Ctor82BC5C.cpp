// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CC1C0[] __asm__("g_71017CC1C0");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
void Fn_7100202EF0(void*, u64, u64) __asm__("Fn_7100202EF0");

struct Obj82BC5C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x50];
    u8 mUnk58;  // 0x58
};

void Init82BC5C(Obj82BC5C* self);

// 0x710082BC5C
void Init82BC5C(Obj82BC5C* self) {
    u64 v0 = (u64)Got_71018231E8;
    Fn_7100202EF0(self, v0, 0x0);
    self->mUnk58 = 0x0;
    self->mUnk00 = G_71017CC1C0;
}
