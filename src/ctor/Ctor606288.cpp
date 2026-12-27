// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");

struct Obj606288 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    s64 mUnk28;  // 0x28
    s64 mUnk30;  // 0x30
    s64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

struct Arg1_606288 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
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
    u64 mUnk68;  // 0x68
};

void Fn_7100606288(Obj606288* self, Arg1_606288* a1) __asm__("Fn_7100606288");

// 0x7100606288
void Fn_7100606288(Obj606288* self, Arg1_606288* a1) {  // hot 100000
    self->mUnk00 = a1->mUnk00;
    self->mUnk08 = a1->mUnk08;
    self->mUnk10 = a1->mUnk10;
    At<void*>(a1, 0) = Vtable_71013BF994;
    a1->mUnk10 = 0;  // cold
    a1->mUnk08 = 0;
    self->mUnk18 = (s64)(a1->mUnk18);
    self->mUnk20 = a1->mUnk20;
    self->mUnk28 = a1->mUnk28;
    a1->mUnk20 = 0;  // cold
    At<void*>(a1, 0x18) = Vtable_71013BF994;
    a1->mUnk28 = 0;
    self->mUnk30 = a1->mUnk30;
    self->mUnk38 = a1->mUnk38;
    self->mUnk40 = a1->mUnk40;
    At<void*>(a1, 0x30) = Vtable_71013BF994;
    a1->mUnk40 = 0;
    a1->mUnk38 = 0;
    self->mUnk48 = a1->mUnk48;
    self->mUnk50 = a1->mUnk50;
    self->mUnk58 = a1->mUnk58;
    a1->mUnk50 = 0;
    At<void*>(a1, 0x48) = Vtable_71013BF994;
    a1->mUnk58 = 0;
    u64 v12 = a1->mUnk60;
    u64 v13 = a1->mUnk68;
    self->mUnk60 = v12;
    self->mUnk68 = v13;
}
