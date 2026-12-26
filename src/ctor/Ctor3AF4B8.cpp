// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result UpdateRegion(u64, u64, u32, u64) __asm__("Fn_71003AF508");

struct Obj3AF4B8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x2C];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xB3];
    u64 mUnkE8;  // 0xE8
};

struct Ret3AF4B8 {
    u8 mPad0[0x18];
};

Ret3AF4B8 Init3AF4B8(Obj3AF4B8* self, u64 a1);

// 0x71003AF4B8
Ret3AF4B8 Init3AF4B8(Obj3AF4B8* self, u64 a1) {
    Ret3AF4B8 ret;
    u64 v1 = self->mUnkE8;
    u32 v2 = self->mUnk34;
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0xB0))(self);
    new (&ret) Result(UpdateRegion(At<u64>(v1, 0x8), a1, (u64)v2, r0));
    return ret;
}
