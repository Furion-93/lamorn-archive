// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");

struct ObjA082E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
};

u64 Fn_7100A082E8(ObjA082E8* self) __asm__("Fn_7100A082E8");

// 0x7100A082E8
u64 Fn_7100A082E8(ObjA082E8* self) {
    u64 v0 = self->mUnk20;
    self->mUnk38 = 0x0;
    self->mUnk48 = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>((void*)v1, 0x4038);
    u64 v3 = At<u64>((void*)v1, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m6;
    if (v3 == 0) {
        m6 = v3;
    } else {
        u64 r0 = Fn_GetSlot900490(v3, 0x9);
        u64 v4 = At<u64>((void*)r0, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x38);
        u64 r1 = ((u64 (*)(u64, void*))v5)(r0, self);
        m6 = r1;
    }
    u32 m8;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t5;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v2, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        return ((u64 (*)(u64, u64))v7)(v2, v7);  // cold
    } else {
        return m6;
    }
}
