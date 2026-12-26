// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71018217E0[] __asm__("g_71018217E0");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj136A330 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_710136A330(Obj136A330* self) __asm__("Fn_710136A330");

// 0x710136A330
u64 Fn_710136A330(Obj136A330* self) {
    self->mVtable = Vtable_71018217E0;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    new ((u8*)self + 0x28) Result(MakeString(kEmptyText));
    return RawMemset((u8*)self + 0x40, 0, 0x44);
}
