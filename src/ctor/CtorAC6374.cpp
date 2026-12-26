// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjAC6374 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
};

void Fn_7100AC6374(ObjAC6374* self) __asm__("Fn_7100AC6374");

// 0x7100AC6374
void Fn_7100AC6374(ObjAC6374* self) {
    u64 r0 = GetNoRef();
    u64 v2 = At<u64>(r0, 0x8);
    u32 v0 = At<u32>(r0, 0x10);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    u64 r1 = GetNoRef();
    u64 v5 = At<u64>(r1, 0x8);
    u32 v3 = At<u32>(r1, 0x10);
    At<u64>(self, 0x14) = At<u64>(r1, 0);
    At<u64>(self, 0x1C) = v5;
    self->mUnk24 = v3;
    self->mUnk28 = 0;
}
