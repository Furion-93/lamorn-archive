// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Obj1249D7C {
    u8 mPad00[0x52C];
    u32 mUnk52C;  // 0x52C
    u8 mPad530[0xD8];
    u64 mUnk608;  // 0x608
};

void Fn_7101249D7C(Obj1249D7C* self) __asm__("Fn_7101249D7C");

// 0x7101249D7C
void Fn_7101249D7C(Obj1249D7C* self) {
    u8* p = Opaque((u8*)self + 0x524);
    At<u64>(p, 0) = self->mUnk608;
    self->mUnk52C = FloatBits(0.2f);
}
