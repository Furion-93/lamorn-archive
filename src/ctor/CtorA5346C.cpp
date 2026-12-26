// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct ObjA5346C {
    u8 mPad00[0x669];
    u8 mUnk669;  // 0x669
};

struct RetA5346C {
    u8 mPad0[0x18];
};

RetA5346C Fn_7100A5346C(ObjA5346C* self, u8* a1) __asm__("Fn_7100A5346C");

// 0x7100A5346C
RetA5346C Fn_7100A5346C(ObjA5346C* self, u8* a1) {
    RetA5346C ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0xC);
    u32 v0 = self->mUnk669;
    u32 t0 = (v0 == 0) ? 1 + 1 : 1;
    u32 t1 = (u32)(((u32)r0 == 0) ? t0 : (u32)r0);
    new (&ret) Result(Fn_71006B9CA4(t1));
    return ret;
}
