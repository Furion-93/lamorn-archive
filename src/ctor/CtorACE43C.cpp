// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct ObjACE43C {
    u8 mPad00[0xE28];
    u8 mUnkE28;  // 0xE28
};

struct RetACE43C {
    u8 mPad0[0x18];
};

RetACE43C Fn_7100ACE43C(ObjACE43C* self, u8* a1) __asm__("Fn_7100ACE43C");

// 0x7100ACE43C
RetACE43C Fn_7100ACE43C(ObjACE43C* self, u8* a1) {
    RetACE43C ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x4);
    u32 v0 = self->mUnkE28;
    u32 t0 = (v0 == 0) ? 1 + 1 : 1;
    u32 t1 = (u32)(((u32)r0 == 0) ? t0 : (u32)r0);
    new (&ret) Result(Fn_71006B9CA4(t1));
    return ret;
}
