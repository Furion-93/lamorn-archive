// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71006C767C(void*, void*, u64, void*, void*) __asm__("Fn_71006C767C");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj57C180 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
};

void Fn_710057C180(Obj57C180* self, u8* a1) __asm__("Fn_710057C180");

// 0x710057C180
void Fn_710057C180(Obj57C180* self, u8* a1) {
    self->mUnk80 = 0x0;
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x0) = 0x300000003;
    u64 r0 = Fn__ZnamPKcPv(0xC, G_71013B3A56, 0x0);
    At<u64>(frame, 0x8) = r0;
    At<u64>((void*)r0, 0x0) = 0xB6EC1A51FDD83489;
    At<u32>((void*)r0, 0x8) = 0xDC777C06;
    Fn_71006C767C(self, (u8*)a1 + 0x38, 0xFD89F126, (frame + 0x0), (u8*)self + 0x80);
    u64 v0 = At<u64>(frame, 0x8);
    Fn_Free(v0);
}
