// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");

struct Obj11D89F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

void Init11D89F8(Obj11D89F8* self, u8* a1);

// 0x71011D89F8
void Init11D89F8(Obj11D89F8* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<u64>(a1, 0) = v0;
    At<u64>(a1, 0x8) = v1;
    u8* from = (u8*)self + 0x10;
    asm("" : "+r"(from));
    Fn_String_aSERKS_((u8*)a1 + 0x10, from);
    u32 v2 = self->mUnk38;
    u64 v4 = self->mUnk30;
    u64 v3 = self->mUnk28;
    At<u32>(a1, 0x38) = v2;
    At<u64>(a1, 0x28) = v3;
    At<u64>(a1, 0x30) = v4;
    At<u32>(a1, 0x3C) = self->mUnk3C;
}
