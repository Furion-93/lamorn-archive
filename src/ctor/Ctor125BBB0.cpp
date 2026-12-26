// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");

struct Obj125BBB0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

u64 Fn_710125BBB0(Obj125BBB0* self) __asm__("Fn_710125BBB0");

// 0x710125BBB0
u64 Fn_710125BBB0(Obj125BBB0* self) {
    u64 v1 = At<u64>(self->mUnk20, 0x90);
    u64 v2 = At<u64>(v1, 0x4038);
    u64 v3 = At<u64>(v1, 0x4030);
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    if (v3 != 0) {
        u64 r0 = GetSlot900490(v3, 5);
        ((void (*)(u64, void*))VtableEntry(r0, 0x38))(r0, self);
    }
    u64 v6 = self->mUnk48;
    u64 m12;
    if (v6 == 0) {
        m12 = v6;
    } else {
        u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v6, 0x8))(v6, (u8*)self + 0x40);
        m12 = r2;
    }
    self->mUnk48 = 0;
    u32 m14 = __atomic_sub_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m14 <= 0) {
        u64 v10 = At<u64>(At<u64>(v2, 0), 0x8);  // cold
        return ((u64 (*)(u64, u64))v10)(v2, v10);  // cold
    } else {
        return m12;
    }
}
