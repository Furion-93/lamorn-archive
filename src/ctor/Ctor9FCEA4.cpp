// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C17D8[] __asm__("g_71017C17D8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9FCEA4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Fn_71009FCEA4(Obj9FCEA4* self, u64 a1) __asm__("Fn_71009FCEA4");

// 0x71009FCEA4
void Fn_71009FCEA4(Obj9FCEA4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk00 = G_71017C17D8;
    u32 v1 = At<u32>((void*)v0, 0x8);
    self->mUnk3C = v1;
    self->mUnk48 = 0xFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
}
