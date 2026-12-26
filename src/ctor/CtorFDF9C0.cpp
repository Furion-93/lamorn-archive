// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017D6B70[] __asm__("g_71017D6B70");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjFDF9C0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100FDF9C0(ObjFDF9C0* self) __asm__("Fn_7100FDF9C0");

// 0x7100FDF9C0
void Fn_7100FDF9C0(ObjFDF9C0* self) {
    self->mVtable = Vtable_71017D6B70;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    new ((u8*)self + 0x28) Result(MakeString(kEmptyText));
}
