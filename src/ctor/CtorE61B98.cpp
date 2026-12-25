// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B4998[] __asm__("g_71017B4998");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE61B98 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u8 mUnk78;  // 0x78
};

void InitE61B98(ObjE61B98* self, u64 a1, u8* a2);

// 0x7100E61B98
void InitE61B98(ObjE61B98* self, u64 a1, u8* a2) {
    self->mUnk00 = G_71017B4998;
    Fn_memcpy((u8*)self + 0x8, a1, 0x30);
    u32 v0 = At<u32>(a2, 0x8);
    u64 v1 = At<u64>(a2, 0x0);
    At<u64>(self, 0x44) = 0x0;
    __asm__ volatile("" ::: "memory");
    At<u64>(self, 0x4C) = 0x0;
    self->mUnk38 = v1;
    At<u64>(self, 0x54) = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk40 = v0;
}
