// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

Floats2f CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjAA7B00 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x133];
    u8 mUnk1B7;  // 0x1B7
};

Floats2f Fn_7100AA7B00(ObjAA7B00* self, u64 a1) __asm__("Fn_7100AA7B00");

// 0x7100AA7B00
Floats2f Fn_7100AA7B00(ObjAA7B00* self, u64 a1) {
    f32 v1 = self->mUnk80;
    if (((self->mUnk1C & 0xF8u) == 0xD8u) ? !(v1 < 100.0f) : 1) {
        return Floats2f{v1, 100.0f};  // cold
    }
    u32 v3 = At<u8>(self->mUnk30, 0xED);
    u32 m0;
    if (v3 == 0) {
        m0 = v3;
        goto tail0;
    }
    {
        if (!(v1 == 100.0f)) {  // cold
            m0 = 1;
            goto tail0;
        }
        goto tail1;  // cold
    }
    tail0:;
    {
        self->mUnk1B7 = (u8)m0;
    }
    tail1:;
    At<u32>(self, 0x80) = FloatBits(100.0f);
    return CEntityComponent_SendState(self, 0x8F71B77A, a1);
}
