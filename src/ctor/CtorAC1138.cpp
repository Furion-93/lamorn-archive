// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017C30E8[] __asm__("g_71017C30E8");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjAC1138 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u8 mUnk40;  // 0x40
};

void Fn_7100AC1138(ObjAC1138* self) __asm__("Fn_7100AC1138");

// 0x7100AC1138
void Fn_7100AC1138(ObjAC1138* self) {
    self->mVtable = Vtable_71017C30E8;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    new ((u8*)self + 0x28) Result(MakeString(kEmptyText));
    self->mUnk40 = 0;
}
