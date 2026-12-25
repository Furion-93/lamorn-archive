// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101802B80[] __asm__("g_7101802B80");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");

struct ObjB3A820 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x68];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_7100B3A820(ObjB3A820* self) __asm__("Fn_7100B3A820");

// 0x7100B3A820
void Fn_7100B3A820(ObjB3A820* self) {
    self->mUnk00 = G_7101802B80;
    Fn_7100226710((u8*)self + 0x8);
    Fn_7100226710((u8*)self + 0x38);
    Fn_710043E9AC((u8*)self + 0x68);
    At<u64>(self, 0x86) = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    At<u64>(self, 0x80) = 0x0;
}
