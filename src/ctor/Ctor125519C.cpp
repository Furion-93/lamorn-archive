// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");
u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj125519C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Get125519C(Obj125519C* self, u8* a1);

// 0x710125519C
u64 Get125519C(Obj125519C* self, u8* a1) {
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return r0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x90);
        u64 v3 = At<u64>((void*)v2, 0x4038);
        u64 v4 = At<u64>((void*)v2, 0x4030);
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r1 = Fn_GetSlot900490(v4, 0x3);
        u64 v5 = At<u64>((void*)r1, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x30);
        u64 r2 = ((u64 (*)(u64, void*, void*, u32))v6)(r1, (u8*)a1 + 0x38, self, 0x0);
        u32 m2;
        u32 t6 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m2 = t6;
        if ((s32)m2 <= (s32)0x0u) {
            u64 v7 = At<u64>((void*)v3, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            return ((u64 (*)(u64, u64))v8)(v3, v8);  // cold
        } else {
            return r2;
        }
    }
}
