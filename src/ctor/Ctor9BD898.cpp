// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009BD8C4(void*, u64, void*) __asm__("Fn_71009BD8C4");

struct Obj9BD898 {
    u8 mData[1];
};

void Init9BD898(Obj9BD898* self, u64 a1, u8* a2);

// 0x71009BD898
void Init9BD898(Obj9BD898* self, u64 a1, u8* a2) {
    u64 r0 = Fn_71009BD8C4((u8*)self + 0x130, a1, a2);
    u64 v1 = At<u64>(a2, 0x8);
    u64 v0 = At<u64>(a2, 0x0);
    At<u64>((void*)r0, 0x0) = v0;
    At<u64>((void*)r0, 0x8) = v1;
}
