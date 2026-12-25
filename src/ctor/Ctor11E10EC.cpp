// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11E10EC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_71011E10EC(Obj11E10EC* self) __asm__("Fn_71011E10EC");

// 0x71011E10EC
void Fn_71011E10EC(Obj11E10EC* self) {
    u64 v0 = self->mUnk10;
    u64 v1 = self->mUnk18;
    if (v0 != v1) {
        u64 l0 = v1;  // cold
        u8* l1 = (u8*)(v0);  // cold
        for (;;) {  // cold
            u64 v2 = self->mUnk00;
            u64 v3 = At<u64>(l1, 0x8);
            u64 m0;
            if ((v2 <= (u64)l1) ? (u64)(u64)((u8*)v2 + 0x420000) <= (u64)l1 : 1) {
                m0 = l0;
            } else {
                u64 v4 = At<u64>(self, 0x8);
                At<u64>(l1, -0x8) = v4;
                u64 v5 = self->mUnk18;
                At<void*>(self, 0x8) = l1 - 0x8;
                m0 = v5;
            }
            if (v3 == m0) {
                break;
            } else {
                u64 nl0 = m0;  // cold
                u8* nl1 = (u8*)(v3);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            }
        }
    }
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
