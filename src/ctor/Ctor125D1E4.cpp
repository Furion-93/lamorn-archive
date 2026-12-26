// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");

struct Obj125D1E4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_710125D1E4(Obj125D1E4* self) __asm__("Fn_710125D1E4");

// 0x710125D1E4
u64 Fn_710125D1E4(Obj125D1E4* self) {
    u64 v1 = At<u64>(self->mUnk20, 0x90);
    u64 v2 = At<u64>(v1, 0x4038);
    u64 v3 = At<u64>(v1, 0x4030);
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 m6;
    if (v3 == 0) {
        m6 = v3;
    } else {
        u64 r0 = GetSlot900490(v3, 8);
        u64 r1 = ((u64 (*)(u64, void*))VtableEntry(r0, 0x38))(r0, self);
        m6 = r1;
    }
    u32 m8 = __atomic_sub_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m8 <= 0) {
        u64 v7 = At<u64>(At<u64>(v2, 0), 0x8);  // cold
        return ((u64 (*)(u64, u64))v7)(v2, v7);  // cold
    } else {
        return m6;
    }
}
