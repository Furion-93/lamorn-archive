// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B2648[] __asm__("g_71017B2648");
extern u8 G_7101826DF0[] __asm__("g_7101826DF0");
extern u8 G_7101874E50[] __asm__("g_7101874E50");
void Fn_7100E4A854(void*, void*) __asm__("Fn_7100E4A854");

struct ObjE4A7D8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void InitE4A7D8(ObjE4A7D8* self);

// 0x7100E4A7D8
void InitE4A7D8(ObjE4A7D8* self) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = G_71017B2648;
    self->mUnk08 = 0x1C00000000;
    self->mUnk10 = G_7101874E50;
    self->mUnk18 = 0xE;
    self->mUnk20 = G_7101826DF0;
    self->mUnk30 = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    self->mUnk28 = 0x0;
    At<u32>(frame, 0x8) = 0xFFFFFFFF;
    At<u32>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(frame, 0x3C) = 0xFFFFFFFF;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    Fn_7100E4A854((u8*)self + 0x28, (frame + 0x0));
}
