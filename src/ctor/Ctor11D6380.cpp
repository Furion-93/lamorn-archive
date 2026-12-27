// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71011D6438(void*, u64) __asm__("Fn_71011D6438");
u64 Fn_71011D6510(void*, u64) __asm__("Fn_71011D6510");
u64 Fn_71011D67B8(void*, void*) __asm__("Fn_71011D67B8");
void Fn_71011D8784(void*, void*) __asm__("Fn_71011D8784");

struct Obj11D6380 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Fn_71011D6380(Obj11D6380* self, u8* a1) __asm__("Fn_71011D6380");

// 0x71011D6380
void Fn_71011D6380(Obj11D6380* self, u8* a1) {
    Fn_71011D6438(a1, (u64)(s32)self->mUnk10);
    for (s64 i = 0; i < (s32)self->mUnk10; ++i) {
        Fn_71011D8784(&((Words<0x50>*)self->mUnk18)[i], &At<Words<0x50>*>(a1, 0x18)[i]);
    }
    Fn_71011D6510(a1 + 0x20, (u64)(s32)self->mUnk30);
    for (s64 i = 0; i < (s32)self->mUnk30; ++i) {
        Fn_71011D67B8(&((Words<0x18>*)self->mUnk38)[i], &At<Words<0x18>*>(a1, 0x38)[i]);
    }
}
