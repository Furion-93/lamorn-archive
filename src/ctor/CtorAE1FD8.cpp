// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100AE2038(void*) __asm__("Fn_7100AE2038");
void Fn_7100AE2128(void*, void*) __asm__("Fn_7100AE2128");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjAE1FD8 {
    u8 mData[1];
};

void Fn_7100AE1FD8(ObjAE1FD8* self) __asm__("Fn_7100AE1FD8");

// 0x7100AE1FD8
void Fn_7100AE1FD8(ObjAE1FD8* self) {
    alignas(8) u8 loc8[0x18];
    Fn_memset((u8*)self + 0x8, 0x0, 0x180);
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    Fn_7100AE2128((u8*)self + 0x188, (loc8 + 0x0));
    Fn_7100AE2038((loc8 + 0x0));
    Fn_memset((u8*)self + 0x1A0, 0x0, 0xC0);
}
