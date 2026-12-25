// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100669C80(void*, void*) __asm__("Fn_7100669C80");

struct Obj669C5C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100669C5C(Obj669C5C* self, u8* a1) __asm__("Fn_7100669C5C");

// 0x7100669C5C
u64 Fn_7100669C5C(Obj669C5C* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    if ((v0 != (u64)a1) ? v1 == (u64)a1 : 1) {
        return Fn_7100669C80(self, a1);  // cold
    } else {
        if (__builtin_memcmp(a1, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) != 0) {
            return Fn_7100669C80(self, a1);  // cold
        } else {
            return (u64)(u64)self;
        }
    }
}
