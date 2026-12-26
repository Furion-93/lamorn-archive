// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj862890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Arg1_862890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_7100862890(Obj862890* self, Arg1_862890* a1) __asm__("Fn_7100862890");

// 0x7100862890
void Fn_7100862890(Obj862890* self, Arg1_862890* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v3 = self->mUnk18;
    At<u64>(frame, 0x10) = v2;
    u64 v4 = self->mUnk30;
    u64 m0;
    if (v4 != 0) {
        m0 = (u64)(frame + 0x18);  // cold
    } else {
        m0 = v3;
    }
    u64 v5 = a1->mUnk08;
    u64 v6 = a1->mUnk10;
    u64 v7 = a1->mUnk00;
    self->mUnk10 = v6;
    u32 v8 = self->mUnk38;
    u64 v9 = self->mUnk20;
    u64 v10 = self->mUnk28;
    self->mUnk00 = v7;
    self->mUnk08 = v5;
    if (!((u8*)self == (u8*)a1)) {
        self->mUnk18 = a1->mUnk18;
        u64 v12 = a1->mUnk20;
        u64 v13 = a1->mUnk28;
        self->mUnk20 = v12;
        self->mUnk28 = v13;
        u64 v14 = a1->mUnk30;
        self->mUnk30 = v14;
        if (v14 != 0) {
            At<void*>(self, 0x18) = (u8*)self + 0x18;  // cold
        }
    }
    self->mUnk38 = a1->mUnk38;
    u64 v16 = At<u64>(frame, 0x10);
    u64 v17 = At<u64>(frame, 0);
    u64 v18 = At<u64>(frame, 0x8);
    a1->mUnk10 = v16;
    a1->mUnk00 = v17;
    a1->mUnk08 = v18;
    if (!((u8*)a1 == (u8*)(frame))) {
        a1->mUnk18 = m0;
        a1->mUnk20 = v9;
        a1->mUnk28 = v10;
        a1->mUnk30 = v4;
        if (v4 != 0) {
            At<void*>(a1, 0x18) = (u8*)a1 + 0x18;  // cold
        }
    }
    a1->mUnk38 = v8;
}
