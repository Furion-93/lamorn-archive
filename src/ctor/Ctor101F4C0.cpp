// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj101F4C0 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
};

struct Ret101F4C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret101F4C0 Init101F4C0(Obj101F4C0* self);

// 0x710101F4C0
Ret101F4C0 Init101F4C0(Obj101F4C0* self) {
    Ret101F4C0 ret;
    u64 v1 = At<u64>(self->mUnkB0, 0x20);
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
