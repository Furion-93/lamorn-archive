// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");

struct Obj1254E40 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7101254E40(Obj1254E40* self) __asm__("Fn_7101254E40");

// 0x7101254E40
u64 Fn_7101254E40(Obj1254E40* self) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>((void*)v1, 0x4038);
    u64 v3 = At<u64>((void*)v1, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r0 = Fn_GetSlot900490(v3, 0x3);
    u64 v4 = At<u64>((void*)r0, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x38);
    u64 r1 = ((u64 (*)(u64, void*))v5)(r0, self);
    u32 m2;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t5;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v2, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        return ((u64 (*)(u64, u64))v7)(v2, v7);  // cold
    } else {
        return r1;
    }
}
