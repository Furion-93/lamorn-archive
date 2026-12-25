// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100A198D0(void*) __asm__("Fn_7100A198D0");
void Fn_7100A1991C(void*, void*, void*) __asm__("Fn_7100A1991C");

struct ObjA19868 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

void* InitA19868(ObjA19868* self, u8* a1);

// 0x7100A19868
void* InitA19868(ObjA19868* self, u8* a1) {
    alignas(8) u8 loc18[0x8];
    void* m0;
    if ((u64)(u64)self == (u64)a1) {
        m0 = self;
    } else {
        Fn_7100A198D0(self);
        u64 v0 = self->mUnk18;
        At<u64>(loc18, 0x0) = v0;
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>(a1, 0x18);
        u64 l0 = v1;
        for (;;) {
            if (l0 != v2) {
                Fn_7100A1991C(self, (loc18 + 0x0), (u8*)l0 + 0x10);
                u64 v3 = At<u64>((void*)l0, 0x8);
                l0 = v3;
                continue;
            } else {
                break;
            }
        }
        m0 = self;
    }
    return m0;
}
