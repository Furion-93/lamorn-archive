// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kNoRef[] __asm__("g_71013CB294");

struct ObjF6AD00 {
    u8 mPad00[0x730];
    u64 mUnk730;  // 0x730
    u8 mPad738[0x24];
    u32 mUnk75C;  // 0x75C
};

void InitF6AD00(ObjF6AD00* self);

// 0x7100F6AD00
void InitF6AD00(ObjF6AD00* self) {
    self->mUnk730 = 0;
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<Copy8<16>>(self, 0x74C) = At<Copy8<16>>(kNoRef, 0);
    self->mUnk75C = v2;
}
