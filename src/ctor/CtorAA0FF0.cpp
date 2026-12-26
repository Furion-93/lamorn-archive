// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void ClearWord(void*) __asm__("Fn_710043E9AC");

struct ObjAA0FF0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
};

void Fn_7100AA0FF0(ObjAA0FF0* self) __asm__("Fn_7100AA0FF0");

// 0x7100AA0FF0
void Fn_7100AA0FF0(ObjAA0FF0* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    ClearWord((u8*)self + 0x14);
    self->mUnk1C = 0;
}
