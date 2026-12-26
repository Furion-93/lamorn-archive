// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj8896AC {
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

void Init8896AC(Obj8896AC* self);

// 0x71008896AC
void Init8896AC(Obj8896AC* self) {
    self->mUnk20 = 0;
    self->mUnk00 = 0;
    self->mUnk28 = 0;
    self->mUnk10 = 0;
    self->mUnk38 = FloatPair(1.0f, 1.0f);
    self->mUnk18 = 0;
    self->mUnk08 = 0;
    self->mUnk30 = 0;
    self->mUnk40 = 0;
}
