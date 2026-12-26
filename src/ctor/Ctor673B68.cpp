// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017DB9D8[] __asm__("g_71017DB9D8");  // " d\\"

struct Obj673B68 {
    void* mVtable;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

void Fn_7100673B68(Obj673B68* self) __asm__("Fn_7100673B68");

// 0x7100673B68
void Fn_7100673B68(Obj673B68* self) {
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mVtable = Vtable_71017DB9D8;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk60 = v2;
    __asm__ volatile("" ::: "memory");
    self->mUnk64 = 1;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = v0;
    self->mUnk58 = v1;
}
