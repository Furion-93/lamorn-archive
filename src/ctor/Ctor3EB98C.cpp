// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710052E7C0(u64, u64, u64) __asm__("Fn_710052E7C0");

struct Obj3EB98C {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

struct Ret3EB98C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret3EB98C Fn_71003EB98C(Obj3EB98C* self, u32 a1, u64 a2) __asm__("Fn_71003EB98C");

// 0x71003EB98C
Ret3EB98C Fn_71003EB98C(Obj3EB98C* self, u32 a1, u64 a2) {
    Ret3EB98C ret;
    u32 v0 = self->mUnkC8;
    if (v0 <= (u32)a1) {
        ret.mUnk00 = 0;
        return ret;
    }
    u64 v1 = self->mUnkD0;
    u64 t0 = v1 + (u64)(u32)a1 * (u64)(u32)0x538u;
    new (&ret) Result(Fn_710052E7C0(self->mUnkC0, (u64)At<u8>(t0, 0x18), a2));
    return ret;
}
