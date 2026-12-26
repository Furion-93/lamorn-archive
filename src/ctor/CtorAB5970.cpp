// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181D270[] __asm__("g_710181D270");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ClearWord(void*) __asm__("Fn_710043E9AC");

struct ObjAB5970 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0xF0];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
};

void Fn_7100AB5970(ObjAB5970* self) __asm__("Fn_7100AB5970");

// 0x7100AB5970
void Fn_7100AB5970(ObjAB5970* self) {
    self->mVtable = Vtable_710181D270;
    ClearWord((u8*)self + 0x8);
    ClearWord((u8*)self + 0x10);
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    ResetValueRange((u8*)self + 0x48);
    ResetValueRange((u8*)self + 0x78);
    ResetValueRange((u8*)self + 0xA8);
    ResetValueRange((u8*)self + 0xD8);
    ResetValueRange((u8*)self + 0x108);
    self->mUnk14C = 0;
    self->mUnk138 = FloatPair(60.0f, 40.0f);
    self->mUnk140 = FloatPair(0.0f, 2.5f);
    self->mUnk148 = FloatBits(2.5f);
}
