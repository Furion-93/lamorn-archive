// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009004AC(void*) __asm__("Fn_71009004AC");
u64 Fn_GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj9003E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Get9003E0(Obj9003E0* self, u8* a1);

// 0x71009003E0
u64 Get9003E0(Obj9003E0* self, u8* a1) {
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    Fn_71009004AC(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>((void*)v1, 0x4038);
    u64 v3 = At<u64>((void*)v1, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m6;
    if (v3 == 0) {
        m6 = v3;
    } else {
        u64 r2 = Fn_GetSlot900490(v3, 0x9);
        u64 v4 = At<u64>((void*)r2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x30);
        u64 r3 = ((u64 (*)(u64, void*, void*, u32))v5)(r2, (u8*)a1 + 0x38, self, 0x0);
        m6 = r3;
    }
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v2, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        return ((u64 (*)(u64, u64))v7)(v2, v7);  // cold
    } else {
        return m6;
    }
}
