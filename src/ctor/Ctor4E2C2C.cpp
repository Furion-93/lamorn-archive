// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Obj4E2C2C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

struct Arg1_4E2C2C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

void* Fn_71004E2C2C(Obj4E2C2C* self, Arg1_4E2C2C* a1) __asm__("Fn_71004E2C2C");

// 0x71004E2C2C
void* Fn_71004E2C2C(Obj4E2C2C* self, Arg1_4E2C2C* a1) {
    void* m78;
    if ((u64)self == (u64)a1) {
        m78 = self;
    } else {
        u8* v0 = (u8*)self->mUnk08;
        self->mUnk00 = 0;
        if (v0 != 0) {
            HeapFree(v0);  // cold
        }
        self->mUnk00 = a1->mUnk00;
        self->mUnk04 = a1->mUnk04;
        self->mUnk08 = a1->mUnk08;
        At<u64>(a1, 0) = 0;
        a1->mUnk08 = 0;
        self->mUnk10 = 0;
        u8* v10 = (u8*)self->mUnk18;
        if (v10 != 0) {
            HeapFree(v10);
        }
        self->mUnk10 = a1->mUnk10;
        self->mUnk14 = a1->mUnk14;
        self->mUnk18 = a1->mUnk18;
        At<u64>(a1, 0x10) = 0;
        a1->mUnk18 = 0;
        self->mUnk20 = 0;
        u8* v20 = (u8*)self->mUnk28;
        if (v20 != 0) {
            HeapFree(v20);
        }
        self->mUnk20 = a1->mUnk20;
        self->mUnk24 = a1->mUnk24;
        self->mUnk28 = a1->mUnk28;
        At<u64>(a1, 0x20) = 0;
        a1->mUnk28 = 0;
        self->mUnk30 = 0;
        u8* v30 = (u8*)self->mUnk38;
        if (v30 != 0) {
            HeapFree(v30);
        }
        self->mUnk30 = a1->mUnk30;
        self->mUnk34 = a1->mUnk34;
        self->mUnk38 = a1->mUnk38;
        At<u64>(a1, 0x30) = 0;
        a1->mUnk38 = 0;
        self->mUnk40 = 0;
        u8* v40 = (u8*)self->mUnk48;
        if (v40 != 0) {
            HeapFree(v40);
        }
        self->mUnk40 = a1->mUnk40;
        self->mUnk44 = a1->mUnk44;
        self->mUnk48 = a1->mUnk48;
        At<u64>(a1, 0x40) = 0;
        a1->mUnk48 = 0;
        self->mUnk50 = 0;
        u8* v50 = (u8*)self->mUnk58;
        if (v50 != 0) {
            HeapFree(v50);
        }
        self->mUnk50 = a1->mUnk50;
        self->mUnk54 = a1->mUnk54;
        self->mUnk58 = a1->mUnk58;
        At<u64>(a1, 0x50) = 0;
        a1->mUnk58 = 0;
        m78 = self;
    }
    return m78;
}
