// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result InitE398E8(void*, void*) __asm__("_Z10InitE398E8P9ObjE398E8Ph");

struct ObjE7C72C {
    u8 mPad00[0x100];
    u64 mUnk100;  // 0x100
};

struct RetE7C72C {
    u8 mPad0[0x18];
};

struct Arg1_E7C72C {
    u64 mUnk00;  // 0x00
};

RetE7C72C Fn_7100E7C72C(ObjE7C72C* self, Arg1_E7C72C* a1) __asm__("Fn_7100E7C72C");

// 0x7100E7C72C
RetE7C72C Fn_7100E7C72C(ObjE7C72C* self, Arg1_E7C72C* a1) {
    RetE7C72C ret;
    u64 r0 = ((u64 (*)(void*, u64))At<u64>(a1->mUnk00, 0x38))(a1, 8);
    if ((((u32)r0 >> 0) & 1) == 0) {
        new (&ret) Result(InitE398E8(self, a1));  // cold
        return ret;  // cold
    }
    u64 v3 = self->mUnk100;
    u64 r2 = ((u64 (*)(void*))At<u64>(a1->mUnk00, 0x20))(a1);
    u64 v6 = At<u64>(At<u64>(v3, 0), 0x48);
    new (&ret) Result(((Result (*)(u64, u64, u64))v6)(v3, r2, v6));
    return ret;
}
