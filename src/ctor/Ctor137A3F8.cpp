// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj137A3F8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Init137A3F8(Obj137A3F8* self);

// 0x710137A3F8
void Init137A3F8(Obj137A3F8* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x18);
    u64 r0 = ((u64 (*)(u64, u64))v3)(v0, 0x1A);
    u64 v4 = At<u64>((void*)r0, 0x10);
    if (!(v4 == 0)) {
        ReleaseRefAtWarm1((u8*)r0 + 0x18);
        At<u64>((void*)r0, 0x10) = 0x0;
        At<u64>((void*)r0, 0x18) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v1);
    u64 v11 = self->mUnk08;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x18);
    u64 r3 = ((u64 (*)(u64, u64))v13)(v11, 0x1B);
    u64 v14 = At<u64>((void*)r3, 0x10);
    if (!(v14 == 0)) {
        ReleaseRefAtWarm1((u8*)r3 + 0x18);
        At<u64>((void*)r3, 0x10) = 0x0;
        At<u64>((void*)r3, 0x18) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v1);
    u64 v21 = self->mUnk08;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x18);
    u64 r6 = ((u64 (*)(u64, u64))v23)(v21, 0x1C);
    u64 v24 = At<u64>((void*)r6, 0x10);
    u64 m70;
    if (v24 == 0) {
        m70 = r6;
    } else {
        u64 v25 = At<u64>((void*)r6, 0x18);
        u32 m57;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m57 = t37;
        u64 m62;
        if ((s32)m57 <= (s32)0x0u) {
            u64 v26 = At<u64>((void*)r6, 0x18);  // cold
            u64 v27 = At<u64>((void*)v26, 0x0);  // cold
            u64 v28 = At<u64>((void*)v27, 0x8);  // cold
            u64 r7 = ((u64 (*)(u64))v28)(v26);  // cold
            m62 = r7;  // cold
        } else {
            m62 = r6;
        }
        At<u64>((void*)r6, 0x10) = 0x0;
        At<u64>((void*)r6, 0x18) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m70 = m62;
    }
    u32 m75;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m75 = t45;
    if ((s32)m75 <= (s32)0x0u) {
        u64 v29 = At<u64>((void*)v1, 0x0);  // warm 1
        u64 v30 = At<u64>((void*)v29, 0x8);  // warm 1
        ((u64 (*)(u64, u64))v30)(v1, v30);  // warm 1
        return;  // warm 1
    } else {
        return;
    }
}
