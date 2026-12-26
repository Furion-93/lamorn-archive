// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Free(u64) __asm__("_Z4FreePv");

struct Obj11AA0E8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Init11AA0E8(Obj11AA0E8* self, u64 a1);

// 0x71011AA0E8
void Init11AA0E8(Obj11AA0E8* self, u64 a1) {
    self->mUnk18 = (u32)a1;
    self->mUnk1C = 0x3CCC;
    self->mUnk20 = 1;
    self->mUnk28 = 0;
    Free(self->mUnk30);
    At<u64>(self, 0x28) = 0;
    self->mUnk30 = 0;
}
