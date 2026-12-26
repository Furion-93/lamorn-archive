// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_71013A634F[] __asm__("g_71013A634F");  // "Controls_HintPrompt"
extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180FCF8[] __asm__("g_710180FCF8");

struct Obj9F5338 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

void Fn_71009F5338(Obj9F5338* self) __asm__("Fn_71009F5338");

// 0x71009F5338
void Fn_71009F5338(Obj9F5338* self) {
    __builtin_memset((u8*)self + 0x54, 0, 0x10);
    __builtin_memset((u8*)self + 0x10, 0, 0x10);
    self->mVtable = Vtable_710180FCF8;
    self->mUnk08 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = G_71013A634F;
    self->mUnk30 = 0;
    self->mUnk38 = 0x13;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    self->mUnk50 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x64) = FloatPair(30.0f, 3.0f);
    self->mUnk40 = v0;
    self->mUnk48 = v1;
}
