// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181BD38[] __asm__("g_710181BD38");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjA84148 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100A84148(ObjA84148* self) __asm__("Fn_7100A84148");

// 0x7100A84148
void Fn_7100A84148(ObjA84148* self) {
    self->mVtable = Vtable_710181BD38;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
}
