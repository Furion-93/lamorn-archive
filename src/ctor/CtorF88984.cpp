// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100F881F8(void*, u64, u64, u64) __asm__("Fn_7100F881F8");
u64 DestroyObject2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjF88984 {
    u8 mPad00[0xF0];
    u64 mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
};

u64 GetF88984(ObjF88984* self, u64 a1);

// 0x7100F88984
u64 GetF88984(ObjF88984* self, u64 a1) {
    alignas(8) u8 loc8[0x1CD8];
    u32 v0 = self->mUnkF8;
    u64 m0;
    if (v0 == 0) {
        m0 = (u64)self;
    } else {
        new (loc8) Result(Fn_7100F881F8(self, a1, self->mUnkF0, 1));
        u64 r1 = DestroyObject2FD6F4(loc8);
        m0 = r1;
    }
    return m0;
}
