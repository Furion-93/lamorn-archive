// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct ObjEA5CB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

struct Arg1_EA5CB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    s64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100EA5CB0(ObjEA5CB0* self, Arg1_EA5CB0* a1) __asm__("Fn_7100EA5CB0");

// 0x7100EA5CB0
void Fn_7100EA5CB0(ObjEA5CB0* self, Arg1_EA5CB0* a1) {  // hot 100000
    At<Words<0x10>>(self, 0x0) = At<Words<0x10>>(a1, 0x0);
    self->mUnk10 = a1->mUnk10;  // warm 100
    self->mUnk18 = a1->mUnk18;
    self->mUnk20 = a1->mUnk20;
    At<void*>(a1, 0x10) = G_71013BF994;
    u64 v5 = a1->mUnk28;
    a1->mUnk18 = 0;
    a1->mUnk20 = 0;
    self->mUnk28 = v5;
    self->mUnk30 = a1->mUnk30;
    self->mUnk38 = a1->mUnk38;
    At<void*>(a1, 0x28) = G_71013BF994;
    a1->mUnk30 = 0;  // warm 1
    a1->mUnk38 = 0;
    u64 v8 = a1->mUnk40;  // cold
    At<u64>(self, 0x46) = At<u64>(a1, 0x46);
    self->mUnk40 = v8;
}
