// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");

struct ObjE69C48 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Arg1_E69C48 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_7100E69C48(ObjE69C48* self, Arg1_E69C48* a1) __asm__("Fn_7100E69C48");

// 0x7100E69C48
void Fn_7100E69C48(ObjE69C48* self, Arg1_E69C48* a1) {
    self->mUnk00 = a1->mUnk00;
    self->mUnk08 = a1->mUnk08;
    self->mUnk10 = a1->mUnk10;
    At<void*>(a1, 0) = Vtable_71013BF994;
    a1->mUnk10 = 0;
    a1->mUnk08 = 0;
    self->mUnk18 = a1->mUnk18;
    self->mUnk1C = a1->mUnk1C;
    self->mUnk20 = a1->mUnk20;
    At<u64>(a1, 0x18) = 0;
    a1->mUnk20 = 0;
    u64 v6 = a1->mUnk28;
    u64 v7 = a1->mUnk30;
    self->mUnk28 = v6;
    self->mUnk30 = v7;
    self->mUnk38 = a1->mUnk38;
    self->mUnk40 = a1->mUnk40;
    self->mUnk48 = a1->mUnk48;
    self->mUnk50 = a1->mUnk50;
    At<void*>(a1, 0x40) = Vtable_71013BF994;
    a1->mUnk48 = 0;
    a1->mUnk50 = 0;
}
