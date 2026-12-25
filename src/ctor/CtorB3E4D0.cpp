// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100B3E4D0(void*, u64) __asm__("Fn_7100B3E4D0");

struct ObjB3E4D0 {
    u64 mUnk00;  // 0x00
};

void Fn_7100B3E4D0(ObjB3E4D0* self, u8* a1) __asm__("Fn_7100B3E4D0");

// 0x7100B3E4D0
void Fn_7100B3E4D0(ObjB3E4D0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    if (!(v0 == 0)) {
        Fn_7100B3E4D0(self, v0);
    }
    u64 v1 = At<u64>(a1, 0x8);
    if (!(v1 == 0)) {
        Fn_7100B3E4D0(self, v1);
    }
    u64 v2 = self->mUnk00;
    if (!(v2 > (u64)(u64)a1)) {
        if (!((u64)(u64)((u8*)v2 + 0xC8) <= (u64)(u64)a1)) {
            u64 v3 = At<u64>(self, 0x8);
            At<u64>(a1, -0x8) = v3;
            At<void*>(self, 0x8) = (u8*)a1 - 0x8;
        }
    }
}
