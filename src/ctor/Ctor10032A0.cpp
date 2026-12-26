// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj10032A0 {
    u8 mPad00[0xAB0];
    u32 mUnkAB0;  // 0xAB0
    u8 mPadAB4[0x8];
    u32 mUnkABC;  // 0xABC
};

void Init10032A0(Obj10032A0* self, u64 a1, u8* a2);

// 0x71010032A0
void Init10032A0(Obj10032A0* self, u64 a1, u8* a2) {
    self->mUnkAB0 = (u32)a1;
    u64 v1 = At<u64>(a2, 0);
    self->mUnkABC = At<u32>(a2, 0x8);
    At<u64>(self, 0xAB4) = v1;
}
