// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjAE59A0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x44];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

void Fn_7100AE59A0(ObjAE59A0* self) __asm__("Fn_7100AE59A0");

// 0x7100AE59A0
void Fn_7100AE59A0(ObjAE59A0* self) {
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        if (self->mUnk38 != 0) {
            u64 v2 = self->mUnk80;
            if (v2 != 0) {
                u64 v3 = self->mUnk88;
                u64 l0 = v2;
                do {
                    u64 t1 = (u64)(((u64)((u8*)l0 + 0x4) == (u64)((u8*)self + 0x7C)) ? (u64)((u8*)self + 0x3C) : (u64)((u8*)l0 + 0x4));
                    l0 = t1;
                } while (l0 != v3);
            }
        }
        self->mUnk38 = 0;
        At<void*>(self, 0x80) = (u8*)self + 0x3C;
        At<void*>(self, 0x88) = (u8*)self + 0x3C;
    }
}
