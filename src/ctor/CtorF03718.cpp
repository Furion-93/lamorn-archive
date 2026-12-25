// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
extern u8 G_71017BF808[] __asm__("g_71017BF808");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF03718 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

u64 InitF03718(ObjF03718* self, u8* a1, u8* a2, u64 a3);

// 0x7100F03718
u64 InitF03718(ObjF03718* self, u8* a1, u8* a2, u64 a3) {
    self->mUnk00 = G_710179F3D8;
    self->mUnk08 = 0xFFFFFFFF;
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk0C = v0;
    u32 v1 = At<u32>(a2, 0x10);
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    self->mUnk00 = G_71017BF808;
    self->mUnk20 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    return Fn_memcpy((u8*)self + 0x24, a3, 0x3C);
}
