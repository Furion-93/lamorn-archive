// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj64D634 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_710064D634(Obj64D634* self) __asm__("Fn_710064D634");

// 0x710064D634
void Fn_710064D634(Obj64D634* self) {
    ResetValueRange(self);
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk30 = 0;
}
