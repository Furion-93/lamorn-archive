// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ReleaseCounted(u64) __asm__("_Z14ReleaseCountedP10RefCounted");

struct Obj4C378C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

void Init4C378C(Obj4C378C* self);

// 0x71004C378C
void Init4C378C(Obj4C378C* self) {
    u64 v0 = self->mUnk60;
    if (v0 != 0) {
        Fn_ReleaseCounted(v0);  // cold
        self->mUnk60 = 0x0;  // cold
    }
    u64 v1 = self->mUnk50;
    u32 m7;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t1;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v2 = self->mUnk50;  // warm 1
        u64 v3 = At<u64>((void*)v2, 0x0);  // warm 1
        u64 v4 = At<u64>((void*)v3, 0x8);  // warm 1
        ((u64 (*)(u64))v4)(v2);  // warm 1
    }
    u64 v5 = self->mUnk40;
    u32 m15;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t5;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v6 = self->mUnk40;  // warm 10
        u64 v7 = At<u64>((void*)v6, 0x0);  // warm 10
        u64 v8 = At<u64>((void*)v7, 0x8);  // warm 10
        ((u64 (*)(u64))v8)(v6);  // warm 10
    }
    u64 v9 = self->mUnk30;
    u32 m23;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t9;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v10 = self->mUnk30;  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
        ((u64 (*)(u64))v12)(v10);  // warm 1
    }
    u64 v13 = self->mUnk20;
    if (!(v13 == 0)) {
        u32 m32;
        u32 t12 = __atomic_fetch_sub((u32*)((u8*)v13 + 0x48), 0x1u, __ATOMIC_ACQ_REL);
        m32 = (u32)(t12 == 0x1u);
        if (m32 != 0) {
            HeapFree((void*)v13);  // warm 4
        }
        self->mUnk20 = 0x0;
    }
}
