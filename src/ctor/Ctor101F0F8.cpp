// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result UpdateRegion(u64, u64, u32, u64) __asm__("Fn_71003AF508");

struct Obj101F0F8 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
};

struct Ret101F0F8 {
    u8 mPad0[0x18];
};

Ret101F0F8 Init101F0F8(Obj101F0F8* self, u64 a1);

// 0x710101F0F8
Ret101F0F8 Init101F0F8(Obj101F0F8* self, u64 a1) {
    Ret101F0F8 ret;
    u64 v1 = self->mUnkB0;
    u32 v2 = At<u8>(self, -4);
    u64 r0 = ((u64 (*)(void*))At<u64>(At<u64>(self, -0x38), 0xB0))((u8*)self - 0x38);
    new (&ret) Result(UpdateRegion(At<u64>(v1, 0x8), a1, (u64)v2, r0));
    return ret;
}
