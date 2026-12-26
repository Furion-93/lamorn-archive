// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C4B38[] __asm__("g_71017C4B38");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjF366B4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100F366B4(ObjF366B4* self) __asm__("Fn_7100F366B4");

// 0x7100F366B4
void Fn_7100F366B4(ObjF366B4* self) {
    self->mVtable = Vtable_71017C4B38;
    u64 r0 = GetNoRef();
    u64 v1 = At<u64>(r0, 0x8);
    u32 v2 = At<u32>(r0, 0x10);
    self->mUnk08 = At<u64>(r0, 0);
    self->mUnk10 = v1;
    self->mUnk18 = v2;
    self->mUnk1C = FloatBits(120.0f);
}
