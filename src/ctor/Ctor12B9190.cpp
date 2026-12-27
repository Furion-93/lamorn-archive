// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");

struct Obj12B9190 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x34];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

struct Arg1_12B9190 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x40];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

void Fn_71012B9190(Obj12B9190* self, Arg1_12B9190* a1) __asm__("Fn_71012B9190");

// 0x71012B9190
void Fn_71012B9190(Obj12B9190* self, Arg1_12B9190* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    a1->mUnk18 = self->mUnk18;
    a1->mUnk08 = v0;
    a1->mUnk10 = v1;
    u64 v3 = At<u64>(self, 0x1C);
    u64 v4 = At<u64>(self, 0x24);
    a1->mUnk2C = self->mUnk2C;
    At<u64>(a1, 0x24) = v4;
    At<u64>(a1, 0x1C) = v3;
    u64 v7 = self->mUnk30;
    At<Copy4<12>>(a1, 0x38) = At<Copy4<12>>(self, 0x38);
    asm volatile("" : : "r"(self));
    a1->mUnk30 = v7;
    u8* from = (u8*)self + 0x48;
    asm("" : "+r"(from));
    Fn_71005F2330((u8*)a1 + 0x48, from);
    u64 v9 = self->mUnk78;
    a1->mUnk80 = self->mUnk80;
    a1->mUnk78 = v9;
    a1->mUnk84 = self->mUnk84;
    a1->mUnk88 = self->mUnk88;
    a1->mUnk8C = self->mUnk8C;
}
