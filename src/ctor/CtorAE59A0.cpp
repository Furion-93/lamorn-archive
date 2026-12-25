// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjAE59A0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
};

void Fn_7100AE59A0(ObjAE59A0* self) __asm__("Fn_7100AE59A0");

// 0x7100AE59A0
void Fn_7100AE59A0(ObjAE59A0* self) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = self->mUnk38;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>(self, 0x80);
            if (!(v2 == 0)) {
                u64 v3 = At<u64>(self, 0x88);
                u64 l0 = v2;
                for (;;) {
                    u64 t1 = (u64)(((u64)(u64)((u8*)l0 + 0x4) == (u64)(u64)((u8*)self + 0x7C)) ? (u64)(u64)((u8*)self + 0x3C) : (u64)(u64)((u8*)l0 + 0x4));
                    if (t1 != v3) {
                        l0 = t1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        self->mUnk38 = 0x0;
        At<void*>(self, 0x80) = (u8*)self + 0x3C;
        At<void*>(self, 0x88) = (u8*)self + 0x3C;
    }
}
