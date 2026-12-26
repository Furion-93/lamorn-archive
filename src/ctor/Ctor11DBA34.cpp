// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11DBA34 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
};

void Fn_71011DBA34(Obj11DBA34* self) __asm__("Fn_71011DBA34");

// 0x71011DBA34
void Fn_71011DBA34(Obj11DBA34* self) {
    At<u16>(self, 0x9) = 0;
    self->mUnk04 = 0x1010101;
    self->mUnk00 = 0x1010101;
    At<u32>(self, 0x5) = 0x1000100;
}
