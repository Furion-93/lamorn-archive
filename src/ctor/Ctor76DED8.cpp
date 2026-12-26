// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_7101810428[] __asm__("g_7101810428");
void ClearWord(void*) __asm__("Fn_710043E9AC");

struct Obj76DED8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
};

void Fn_710076DED8(Obj76DED8* self) __asm__("Fn_710076DED8");

// 0x710076DED8
void Fn_710076DED8(Obj76DED8* self) {
    self->mVtable = Vtable_7101810428;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    At<Copy4<20>>(self, 0x8) = At<Copy4<20>>(kNoRef, 0);
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    ClearWord((u8*)self + 0x40);
    self->mUnk60 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = FloatPair(0.0f, 0.5f);
    self->mUnk58 = 0x41F0000000000001;
}
