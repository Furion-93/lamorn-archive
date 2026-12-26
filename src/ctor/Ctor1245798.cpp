// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1245798 {
    u8 mPad00[0x68];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
};

void Init1245798(Obj1245798* self);

// 0x7101245798
void Init1245798(Obj1245798* self) {
    self->mUnk94 = 0;
    self->mUnk70 = 0xFFFFFFFF00000000;
    self->mUnk78 = 0;
    self->mUnk80 = 0x7F7FFFFF00000000;
    self->mUnk68 = 0;
    self->mUnk88 = FloatPair(0.0f, 1.0f);
    self->mUnk90 = FloatBits(1.0f);
}
