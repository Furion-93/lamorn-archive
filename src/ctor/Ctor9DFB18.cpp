// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "shapes/HeapFreeCold.h"
#include "util/HeapFreeSel.h"
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71009DFBCC(void*, u64) __asm__("Fn_71009DFBCC");

struct Obj9DFB18 {
    u64 mUnk00;  // 0x00
};

struct Ret9DFB18 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_9DFB18 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

Ret9DFB18 Fn_71009DFB18(Obj9DFB18* self, Arg1_9DFB18* a1) __asm__("Fn_71009DFB18");

// 0x71009DFB18
Ret9DFB18 Fn_71009DFB18(Obj9DFB18* self, Arg1_9DFB18* a1) {
    Ret9DFB18 ret;
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x28))(self);
    if (r0 == 0) {
        ret.mUnk08 = kEmptyOwner;
        ret.mUnk00 = 0;
        ADD_REF_COUNT(kEmptyOwner);
        return ret;
    }
    u64 v2 = (s32)a1->mUnk00;
    if (r0 != v2) {
        if (!(r0 <= v2)) {
            Fn_71009DFBCC(a1, r0);
        }
        a1->mUnk00 = r0;
    }
    auto tmp1 = a1->mUnk08;
    u64 v5 = At<u64>(self->mUnk00, 0x58);
    new (&ret) Result(((Result (*)(void*, u64, u64, u32, u64, u64, u64))v5)(self, tmp1, r0, 0, 0, 5, v5));
    return ret;
}
