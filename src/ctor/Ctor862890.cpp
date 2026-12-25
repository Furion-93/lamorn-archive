// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj862890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_7100862890(Obj862890* self, u8* a1) __asm__("Fn_7100862890");

// 0x7100862890
void Fn_7100862890(Obj862890* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v3 = At<u64>(self, 0x18);
    At<u64>(frame, 0x10) = v2;
    u64 v4 = self->mUnk30;
    u64 m0;
    if (v4 != 0) {
        m0 = (u64)(u64)(frame + 0x18);  // cold
    } else {
        m0 = v3;
    }
    u64 v5 = At<u64>(a1, 0x8);
    u64 v6 = At<u64>(a1, 0x10);
    u64 v7 = At<u64>(a1, 0x0);
    self->mUnk10 = v6;
    u32 v8 = self->mUnk38;
    u64 v9 = self->mUnk20;
    u64 v10 = self->mUnk28;
    self->mUnk00 = v7;
    self->mUnk08 = v5;
    if (!((u8*)self == (u8*)a1)) {
        u64 v11 = At<u64>(a1, 0x18);
        At<u64>(self, 0x18) = v11;
        u64 v12 = At<u64>(a1, 0x20);
        u64 v13 = At<u64>(a1, 0x28);
        self->mUnk20 = v12;
        self->mUnk28 = v13;
        u64 v14 = At<u64>(a1, 0x30);
        self->mUnk30 = v14;
        if (v14 != 0) {
            At<void*>(self, 0x18) = (u8*)self + 0x18;  // cold
        }
    }
    u32 v15 = At<u32>(a1, 0x38);
    self->mUnk38 = v15;
    u64 v16 = At<u64>(frame, 0x10);
    u64 v17 = At<u64>(frame, 0x0);
    u64 v18 = At<u64>(frame, 0x8);
    At<u64>(a1, 0x10) = v16;
    At<u64>(a1, 0x0) = v17;
    At<u64>(a1, 0x8) = v18;
    if (!((u8*)a1 == (u8*)((frame + 0x0)))) {
        At<u64>(a1, 0x18) = m0;
        At<u64>(a1, 0x20) = v9;
        At<u64>(a1, 0x28) = v10;
        At<u64>(a1, 0x30) = v4;
        if (v4 != 0) {
            At<void*>(a1, 0x18) = (u8*)a1 + 0x18;  // cold
        }
    }
    At<u32>(a1, 0x38) = v8;
}
