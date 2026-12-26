// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj4B294C {
    u32 mUnk00;  // 0x00
};

void Init4B294C(Obj4B294C* self);

// 0x71004B294C
void Init4B294C(Obj4B294C* self) {
    At<u64>(self, 0x4) = 0;
    self->mUnk00 = 2;
    At<u64>(self, 0xC) = 0;
    At<u64>(self, 0x14) = 0;
    At<u64>(self, 0x1C) = 0;
}
