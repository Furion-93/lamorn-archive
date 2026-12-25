// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001C9DE4(u64) __asm__("Fn_71001C9DE4");

struct Obj11DF924 {
    u8 mData[1];
};

void Fn_71011DF924(Obj11DF924* self, u64 a1, u8* a2) __asm__("Fn_71011DF924");

// 0x71011DF924
void Fn_71011DF924(Obj11DF924* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x10);
    At<Copy8<16>>(self, 0x10C) = At<Copy8<16>>((void*)v0, 0x10);
    u64 v3 = At<u64>(a2, 0x20);
    u64 r0 = Fn_71001C9DE4(v3);
    At<Copy8<16>>(self, 0x11C) = At<Copy8<16>>((void*)r0, 0x0);
}
