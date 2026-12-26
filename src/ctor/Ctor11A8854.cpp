// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71011A92A8(void*) __asm__("Fn_71011A92A8");

struct Obj11A8854 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_71011A8854(Obj11A8854* self) __asm__("Fn_71011A8854");

// 0x71011A8854
u64 Fn_71011A8854(Obj11A8854* self) {
    self->mUnk00 = FloatPair(48000.0f, 440.0f);
    self->mUnk08 = 0x3B14F20937AEC33E;
    self->mUnk10 = 0;
    Fn_71011A92A8((u8*)self + 0x18);
    return Fn_71011A92A8((u8*)self + 0xC8);
}
