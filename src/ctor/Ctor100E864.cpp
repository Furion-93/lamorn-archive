// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017DAB48[] __asm__("g_71017DAB48");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj100E864 {
    void* mVtable;  // 0x00
};

void Fn_710100E864(Obj100E864* self) __asm__("Fn_710100E864");

// 0x710100E864
void Fn_710100E864(Obj100E864* self) {
    self->mVtable = Vtable_71017DAB48;
    new ((u8*)self + 0x8) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x20) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x38) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x50) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x68) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x80) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x98) Result(MakeString(kEmptyText));
    new ((u8*)self + 0xB0) Result(MakeString(kEmptyText));
    new ((u8*)self + 0xC8) Result(MakeString(kEmptyText));
    new ((u8*)self + 0xE0) Result(MakeString(kEmptyText));
}
