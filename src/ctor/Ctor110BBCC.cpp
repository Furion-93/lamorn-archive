// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017F28A0[] __asm__("g_71017F28A0");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj110BBCC {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
};

void Fn_710110BBCC(Obj110BBCC* self) __asm__("Fn_710110BBCC");

// 0x710110BBCC
void Fn_710110BBCC(Obj110BBCC* self) {
    self->mVtable = Vtable_71017F28A0;
    new ((u8*)self + 0x8) Result(MakeString(kEmptyText));
    self->mUnk20 = 0;
    self->mUnk28 = FloatPair(0.0f, 1.0f);
    self->mUnk30 = FloatPair(1.0f, 1.0f);
    self->mUnk38 = FloatPair(1.0f, 180.0f);
    self->mUnk40 = 1;
    At<u32>(self, 0x41) = 0;
    At<u16>(self, 0x45) = 0x100;
}
