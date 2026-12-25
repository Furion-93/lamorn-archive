// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats2f Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjAA7B00 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x17F];
    u8 mUnk1B7;  // 0x1B7
};

Floats2f Fn_7100AA7B00(ObjAA7B00* self, u64 a1) __asm__("Fn_7100AA7B00");

// 0x7100AA7B00
Floats2f Fn_7100AA7B00(ObjAA7B00* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    f32 v1 = At<f32>(self, 0x80);
    if ((t0 == 0xD8u) ? !(v1 < 100.0f) : 1) {
        return Floats2f{v1, 100.0f};  // cold
    } else {
        u64 v2 = self->mUnk30;
        u32 v3 = (u32)At<u8>((void*)v2, 0xED);
        u32 m0;
        if (!(v3 != 0)) {
            m0 = v3;
            goto tail0;
        }
        {
            if (!(v1 == 100.0f)) {  // cold
                m0 = 0x1;
                goto tail0;
            }
            goto tail1;  // cold
        }
        tail0:;
        {
            self->mUnk1B7 = (u8)m0;
        }
        tail1:;
        At<u32>(self, 0x80) = 0x42C80000;
        return Fn_CEntityComponent_SendState(self, 0x8F71B77A, a1);
    }
}
