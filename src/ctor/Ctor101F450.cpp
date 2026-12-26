// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj101F450 {
    u8 mPad00[0xE8];
    u64 mUnkE8;  // 0xE8
};

struct Ret101F450 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret101F450 Init101F450(Obj101F450* self);

// 0x710101F450
Ret101F450 Init101F450(Obj101F450* self) {
    Ret101F450 ret;
    u64 v1 = At<u64>(self->mUnkE8, 0x20);
    u64 v2 = At<u64>(v1, 0x14D0);
    u64 v3 = At<u64>(v1, 0x14D8);
    __atomic_add_fetch(&At<u32>(v3, 0x8), 1, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m5 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m5 <= 0) {
        u64 v5 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v5)(kEmptyOwner, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
