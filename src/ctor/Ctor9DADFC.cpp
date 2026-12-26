// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct Obj9DADFC {
    u8 mPad00[0xDC4];
    u32 mUnkDC4;  // 0xDC4
};

struct Ret9DADFC {
    u8 mPad0[0x18];
};

Ret9DADFC Fn_71009DADFC(Obj9DADFC* self, u8* a1) __asm__("Fn_71009DADFC");

// 0x71009DADFC
Ret9DADFC Fn_71009DADFC(Obj9DADFC* self, u8* a1) {
    Ret9DADFC ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x1C);
    u32 t0 = (u32)(((u32)(self->mUnkDC4 & 4) != 0) ? 1 + 1 : 1);
    u32 t1 = (u32)(((u32)r0 == 0) ? t0 : (u32)r0);
    new (&ret) Result(Fn_71006B9CA4(t1));
    return ret;
}
