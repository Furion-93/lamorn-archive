// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100845AB0(void*) __asm__("Fn_7100845AB0");

struct Obj845A90 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u16 mUnk38;  // 0x38
};

u64 Fn_7100845A90(Obj845A90* self) __asm__("Fn_7100845A90");

// 0x7100845A90
u64 Fn_7100845A90(Obj845A90* self) {
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = FloatBits(192.0f);
    self->mUnk10 = 0;
    self->mUnk38 = 0x101;
    self->mUnk18 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    return Fn_7100845AB0(self);
}
