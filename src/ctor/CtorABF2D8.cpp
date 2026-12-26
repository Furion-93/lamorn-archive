// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BFD18[] __asm__("g_71017BFD18");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_7100888508(void*) __asm__("Fn_7100888508");

struct ObjABF2D8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100ABF2D8(ObjABF2D8* self) __asm__("Fn_7100ABF2D8");

// 0x7100ABF2D8
void Fn_7100ABF2D8(ObjABF2D8* self) {
    self->mVtable = Vtable_71017BFD18;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk08 = At<u64>(r0, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    Fn_7100888508((u8*)self + 0x1C);
    Fn_7100888508((u8*)self + 0x2C);
    At<u64>(self, 0x3C) = FloatPair(1.0f, 1.0f);
}
