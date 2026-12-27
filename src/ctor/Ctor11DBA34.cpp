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
    At<u8>(self, 0) = 1;
    At<u8>(self, 1) = 1;
    At<u8>(self, 2) = 1;
    At<u8>(self, 3) = 1;
    At<u8>(self, 4) = 1;
    At<u8>(self, 5) = 0;
    At<u8>(self, 6) = 1;
    At<u8>(self, 7) = 0;
    At<u8>(self, 8) = 1;
    At<u8>(self, 9) = 0;
    At<u8>(self, 10) = 0;
}
