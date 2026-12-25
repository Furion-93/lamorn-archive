// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101782D10[] __asm__("g_7101782D10");
extern u8 G_71018231A0[] __asm__("g_71018231A0") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");

struct Obj1EBC98 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x44];
    u32 mUnk80;  // 0x80
};

void Init1EBC98(Obj1EBC98* self);

// 0x71001EBC98
void Init1EBC98(Obj1EBC98* self) {
    u64 v0 = At<u64>(G_71018231E8, 0);
    Fn_7100108120(self, v0, 0x0);
    self->mUnk00 = G_7101782D10;
    u64 v1 = At<u64>(G_71018231A0, 0);
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk20 = (u8*)v1 + 0x10;
    self->mUnk28 = 0x4FFFFFFFF;
}
