// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710053CAB0(void*, void*) __asm__("Fn_710053CAB0");

struct Obj53CA68 {
    u8 mData[1];
};

void Init53CA68(Obj53CA68* self, u8* a1);

// 0x710053CA68
void Init53CA68(Obj53CA68* self, u8* a1) {
    Fn_710053CAB0(self, a1);
    Fn_710053CAB0((u8*)self + 0x370, (u8*)a1 + 0x370);
    __builtin_memcpy((u8*)self + 0x6E0, (u8*)a1 + 0x6E0, 0x7);
}
