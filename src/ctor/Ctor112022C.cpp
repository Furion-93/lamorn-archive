// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj112022C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret112022C {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret112022C Init112022C(Obj112022C* self, u64 a1, u32 a2, u64 a3, u64 a4);

// 0x710112022C
Ret112022C Init112022C(Obj112022C* self, u64 a1, u32 a2, u64 a3, u64 a4) {
    Ret112022C ret;
    u64 v0 = self->mUnk30;
    if (v0 == 0) {
        ret.mUnk00 = 0;  // cold
        ret.mUnk08 = kEmptyOwner;  // cold
        __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        return ret;  // cold
    }
    u64 v2 = At<u64>(At<u64>(v0, 0), 0x18);
    new (&ret) Result(((Result (*)(u64, u64, void*, u64, u64, u64, u64))v2)(v0, a1, (u8*)self + 0x40, (u64)(u32)a2, a3, a4, v2));
    return ret;
}
