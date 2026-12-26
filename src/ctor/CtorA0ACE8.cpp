// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 Vtable_710180FE68[] __asm__("g_710180FE68");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjA0ACE8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x18];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
};

void Fn_7100A0ACE8(ObjA0ACE8* self) __asm__("Fn_7100A0ACE8");

// 0x7100A0ACE8
void Fn_7100A0ACE8(ObjA0ACE8* self) {
    self->mVtable = Vtable_710180FE68;
    u64 r0 = GetNoRef();
    At<Copy4<20>>(self, 0x8) = At<Copy4<20>>(r0, 0);
    At<u64>(self, 0x1C) = 0;
    u64 r1 = GetNoRef();
    At<Copy4<20>>(self, 0x24) = At<Copy4<20>>(r1, 0);
    u64 r2 = GetNoRef();
    At<Copy4<20>>(self, 0x38) = At<Copy4<20>>(r2, 0);
    self->mUnk4C = FloatBits(200.0f);
}
