// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void ConstructRefItemsDA3F40(void*, void*) __asm__("_ZN14RefItemsDA3F40C2EOS_");

struct ObjDA3E2C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x108];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x108];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
};

struct Arg1_DA3E2C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x108];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x108];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
};

void Fn_7100DA3E2C(ObjDA3E2C* self, Arg1_DA3E2C* a1) __asm__("Fn_7100DA3E2C");

// 0x7100DA3E2C
void Fn_7100DA3E2C(ObjDA3E2C* self, Arg1_DA3E2C* a1) {
    u64 v0 = a1->mUnk00;
    self->mUnk08 = a1->mUnk08;
    self->mUnk00 = v0;
    self->mUnk10 = a1->mUnk10;
    u64 v4 = (u64)Got_7101822E08;
    self->mUnk18 = a1->mUnk18;
    a1->mUnk10 = 0;
    a1->mUnk18 = v4;
    ADD_REF_COUNT(v4);
    self->mUnk20 = a1->mUnk20;
    self->mUnk28 = a1->mUnk28;
    a1->mUnk20 = 0;
    a1->mUnk28 = v4;
    ADD_REF_COUNT(v4);
    ConstructRefItemsDA3F40((u8*)self + 0x30, (u8*)a1 + 0x30);
    self->mUnk138 = a1->mUnk138;
    self->mUnk140 = a1->mUnk140;
    self->mUnk148 = a1->mUnk148;
    a1->mUnk140 = 0;
    a1->mUnk148 = v4;
    ADD_REF_COUNT(v4);
    ConstructRefItemsDA3F40((u8*)self + 0x150, (u8*)a1 + 0x150);
    self->mUnk258 = a1->mUnk258;
    self->mUnk260 = a1->mUnk260;
    self->mUnk268 = a1->mUnk268;
    a1->mUnk260 = 0;
    a1->mUnk268 = v4;
    ADD_REF_COUNT(v4);
    self->mUnk270 = a1->mUnk270;
}
