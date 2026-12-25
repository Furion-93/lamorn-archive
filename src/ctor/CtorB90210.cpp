// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_LazyObjectOwner_Get(u64, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct ObjB90210 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

u64 InitB90210(ObjB90210* self, u64 a1);

// 0x7100B90210
u64 InitB90210(ObjB90210* self, u64 a1) {
    u64 v0 = self->mUnk18;
    if (v0 != 0) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x148);
        ((void (*)(u64, u64))v2)(v0, a1);
    }
    u64 v3 = self->mUnk20;
    if (!(v3 == 0)) {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x148);
        ((void (*)(u64, u64))v5)(v3, a1);
    }
    u64 v6 = self->mUnk28;
    if (v6 != 0) {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x148);
        ((void (*)(u64, u64))v8)(v6, a1);
    }
    u64 v9 = self->mUnk50;
    if (v9 != 0) {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x148);
        ((void (*)(u64, u64))v11)(v9, a1);
    }
    u64 v12 = self->mUnk58;
    if (v12 != 0) {
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x148);
        ((void (*)(u64, u64))v14)(v12, a1);
    }
    u64 v15 = self->mUnk60;
    if (v15 != 0) {
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x148);
        ((void (*)(u64, u64))v17)(v15, a1);
    }
    u64 v18 = self->mUnk68;
    if (v18 != 0) {
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x148);
        ((void (*)(u64, u64))v20)(v18, a1);
    }
    u32 v21 = self->mUnk70;
    u64 m14;
    if (((v21 >> 30) & 1) == 0) {
        m14 = (u64)v21;
    } else {
        u32 t0 = (u32)((v21 >> 26) & 0x7);
        u64 r7 = Fn_LazyObjectOwner_Get(a1, (u64)t0, 0xFFFF);
        u64 v22 = At<u64>((void*)r7, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x48);
        u64 r8 = ((u64 (*)(u64, u64, void*))v23)(r7, a1, (u8*)self + 0x70);
        m14 = r8;
    }
    self->mUnk70 = (u32)m14;
    return m14;
}
