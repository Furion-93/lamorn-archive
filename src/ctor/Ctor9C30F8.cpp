// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017BFC78[] __asm__("g_71017BFC78");

struct Obj9C30F8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_71009C30F8(Obj9C30F8* self) __asm__("Fn_71009C30F8");

// 0x71009C30F8
void Fn_71009C30F8(Obj9C30F8* self) {
    self->mUnk00 = G_71017BFC78;
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
}
