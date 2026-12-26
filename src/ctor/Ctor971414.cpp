// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct Obj971414 {
    u8 mPad00[0x18C];
    u32 mUnk18C;  // 0x18C
};

struct Ret971414 {
    u8 mPad0[0x18];
};

Ret971414 Fn_7100971414(Obj971414* self, u8* a1) __asm__("Fn_7100971414");

// 0x7100971414
Ret971414 Fn_7100971414(Obj971414* self, u8* a1) {
    Ret971414 ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x4);
    u32 v0 = self->mUnk18C;
    u32 t0 = (v0 == 0) ? 3 + 1 : 3;
    u32 t1 = (u32)(((u32)r0 == 0) ? t0 : (u32)r0);
    new (&ret) Result(Fn_71006B9CA4(t1));
    return ret;
}
