// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013AF50D[] __asm__("g_71013AF50D");  // "Dynamic Resolution"
void Fn_710012DA78(void*, void*) __asm__("Fn_710012DA78");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
u64 Fn_7100361788(u64) __asm__("Fn_7100361788");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC");
u64 Fn_Init12DAA4(u64, u64, u64, void*) __asm__("_Z10Init12DAA4P9Obj12DAA4jj");

struct Obj12D9E0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

void Init12D9E0(Obj12D9E0* self, u8* a1);

// 0x710012D9E0
void Init12D9E0(Obj12D9E0* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk18;
    if (!(v0 == 0)) {
        self->mUnk18 = 0x0;
        Fn_71001F3B80(v0);
    }
    u64 t0 = (u64)(a1) + 0x6F0280ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 r1 = Fn_7100361788(v1);
    Fn_710012DA78((loc8 + 0x0), G_71013AF50D);
    u64 r3 = Fn_Init12DAA4(r1, 0x1, 0xF, (loc8 + 0x0));
    u64 v2 = self->mUnk18;
    if (!(v2 == r3)) {
        self->mUnk18 = r3;
        if (v2 != 0) {
            Fn_71001F3B80(v2);  // warm 10
        }
    }
    Fn_710061B5EC((loc8 + 0x0));
}
