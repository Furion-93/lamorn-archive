// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2B33E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u16 mUnk14;  // 0x14
    u8 mUnk16;  // 0x16
    u8 mPad17[0x1];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x78];
    u8 mUnkE0;  // 0xE0
};

struct Arg1_2B33E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u16 mUnk14;  // 0x14
    u8 mUnk16;  // 0x16
    u8 mPad17[0x1];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x78];
    u8 mUnkE0;  // 0xE0
};

void* Fn_71002B33E8(Obj2B33E8* self, Arg1_2B33E8* a1) __asm__("Fn_71002B33E8");

// 0x71002B33E8
void* Fn_71002B33E8(Obj2B33E8* self, Arg1_2B33E8* a1) {
    alignas(8) u8 loc8[0x78];
    void* m1;
    if ((u64)self == (u64)a1) {
        m1 = self;
    } else {
        u64 v0 = a1->mUnk00;
        u64 v1 = a1->mUnk08;
        self->mUnk00 = v0;
        self->mUnk08 = v1;
        self->mUnk10 = a1->mUnk10;
        self->mUnk14 = (u16)a1->mUnk14;
        self->mUnk16 = (u8)a1->mUnk16;
        u64 v5 = a1->mUnk18;
        u64 v6 = a1->mUnk20;
        self->mUnk18 = v5;
        self->mUnk20 = v6;
        u64 v7 = a1->mUnk28;
        u64 v8 = a1->mUnk30;
        self->mUnk28 = v7;
        self->mUnk30 = v8;
        u64 v9 = a1->mUnk38;
        u64 v10 = a1->mUnk40;
        self->mUnk38 = v9;
        self->mUnk40 = v10;
        u64 v11 = a1->mUnk48;
        u64 v12 = a1->mUnk50;
        self->mUnk48 = v11;
        self->mUnk50 = v12;
        u64 v13 = a1->mUnk58;
        u64 v14 = a1->mUnk60;
        self->mUnk58 = v13;
        self->mUnk60 = v14;
        u32 v18 = a1->mUnkE0;
        At<Copy4<96>>(loc8, 0) = At<Copy4<96>>(a1, 0x68);
        At<Copy4<24>>(loc8, 0x60) = At<Copy4<24>>(a1, 0xC8);
        RawMemcpy((u8*)self + 0x68, loc8, 0x78);
        self->mUnkE0 = (u8)v18;
        m1 = self;
    }
    return m1;
}
