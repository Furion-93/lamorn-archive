// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013A57AE[] __asm__("g_71013A57AE");  // "LocoY"
extern u8 G_71013A9C15[] __asm__("g_71013A9C15");  // "LocoX"
extern u8 Vtable_7101820D00[] __asm__("g_7101820D00");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ClearWord(void*) __asm__("Fn_710043E9AC");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA69CD8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x60];
    u64 mUnkC8;  // 0xC8
};

void Fn_7100A69CD8(ObjA69CD8* self) __asm__("Fn_7100A69CD8");

// 0x7100A69CD8
void Fn_7100A69CD8(ObjA69CD8* self) {
    self->mVtable = Vtable_7101820D00;
    new ((u8*)self + 0x8) Result(MakeString(G_71013A9C15));
    new ((u8*)self + 0x20) Result(MakeString(G_71013A57AE));
    ClearWord((u8*)self + 0x38);
    ClearWord((u8*)self + 0x40);
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    ResetValueRange((u8*)self + 0x68);
    ResetValueRange((u8*)self + 0x98);
    self->mUnkC8 = FloatPair(6.0f, 0.1f);
}
