// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017DD030[] __asm__("g_71017DD030");

struct Obj1026D64 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u16 mUnk50;  // 0x50
    u8 mUnk52;  // 0x52
};

void Init1026D64(Obj1026D64* self);

// 0x7101026D64
void Init1026D64(Obj1026D64* self) {
    self->mUnk48 = 0;
    self->mUnk52 = 0;
    self->mVtable = Vtable_71017DD030;
    self->mUnk08 = 0;
    At<Copy4<20>>(self, 0x10) = At<Copy4<20>>(kNoRef, 0);
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk50 = 0x101;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
}
