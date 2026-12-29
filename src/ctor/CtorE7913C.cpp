// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct ObjE7913C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u64 mUnk30;  // 0x30
};

struct RetE7913C {
    u8 mPad0[0x18];
};

RetE7913C InitE7913C(ObjE7913C* self, u64 a1, f32 f0);

// 0x7100E7913C
RetE7913C InitE7913C(ObjE7913C* self, u64 a1, f32 f0) {
    RetE7913C ret;
    for (u64 it = self->mUnk30; it != 0; it = At<u64>(it, 0x168)) {
        if (((u64 (*)(u64, u64))VtableEntry(it, 0x38))(it, a1) & 1) {
            u64 vtable = At<u64>(it, 0);  // cold
            u64 method = At<u64>(vtable, 0x48);  // cold
            new (&ret) Result(((Result (*)(u64, u64, u64))method)(it, a1, method));  // cold
            return ret;  // cold
        }
    }
    u64 user = self->mUnk08;
    u64 vtable = At<u64>(user, 0);
    u64 method = At<u64>(vtable, 0x48);
    new (&ret) Result(((Result (*)(u64, u64, u64))method)(user, a1, method));
    return ret;
}
