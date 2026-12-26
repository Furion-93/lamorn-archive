// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj107F1AC {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
};

struct Ret107F1AC {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret107F1AC Init107F1AC(Obj107F1AC* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x710107F1AC
Ret107F1AC Init107F1AC(Obj107F1AC* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    Ret107F1AC ret;
    u64 v0 = self->mUnkB0;
    if (v0 == 0) {
        ret.mUnk00 = 0;
        ret.mUnk08 = kEmptyOwner;
        __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
        return ret;
    }
    u64 v2 = At<u64>(At<u64>(v0, 0), 0x98);
    new (&ret) Result(((Result (*)(u64, u64, u64, u64, u64, u64))v2)(v0, a1, a2, a3, a4, v2));
    return ret;
}
