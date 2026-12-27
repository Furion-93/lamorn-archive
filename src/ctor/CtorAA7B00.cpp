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

void Fn_7100AA7B00(ObjAA7B00* self, u64 a1) __asm__("Fn_7100AA7B00");

// 0x7100AA7B00
void Fn_7100AA7B00(ObjAA7B00* self, u64 a1) {
    f32 hp = self->mUnk80;
    if (!((self->mUnk1C & 0xF8u) == 0xD8u && hp < 100.0f)) {
        return;
    }
    u32 v = At<u8>(self->mUnk30, 0xED);
    if (v != 0) {  // cold
        if (hp == 100.0f) {  // cold
            goto skip;  // cold
        }
        v = 1;  // cold
    }
    self->mUnk1B7 = (u8)v;
    skip:
    At<u32>(self, 0x80) = FloatBits(100.0f);
    CEntityComponent_SendState(self, 0x8F71B77A, a1);
}
