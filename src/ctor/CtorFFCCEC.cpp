// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017D8FE0[] __asm__("g_71017D8FE0");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjFFCCEC {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u16 mUnk38;  // 0x38
};

void Fn_7100FFCCEC(ObjFFCCEC* self) __asm__("Fn_7100FFCCEC");

// 0x7100FFCCEC
void Fn_7100FFCCEC(ObjFFCCEC* self) {
    self->mVtable = Vtable_71017D8FE0;
    self->mUnk10 = 0;
    self->mUnk08 = 0;
    new ((u8*)self + 0x18) Result(MakeString(kEmptyText));
    self->mUnk30 = 0;
    self->mUnk38 = 0x101;
}
