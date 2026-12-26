// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");

struct Obj1254E40 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7101254E40(Obj1254E40* self) __asm__("Fn_7101254E40");

// 0x7101254E40
u64 Fn_7101254E40(Obj1254E40* self) {
    u64 v1 = At<u64>(self->mUnk20, 0x90);
    u64 v2 = At<u64>(v1, 0x4038);
    u64 v3 = At<u64>(v1, 0x4030);
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 r0 = GetSlot900490(v3, 3);
    u64 r1 = ((u64 (*)(u64, void*))VtableEntry(r0, 0x38))(r0, self);
    u32 m2 = __atomic_sub_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m2 <= 0) {
        u64 v7 = At<u64>(At<u64>(v2, 0), 0x8);  // cold
        return ((u64 (*)(u64, u64))v7)(v2, v7);  // cold
    }
    return r1;
}
