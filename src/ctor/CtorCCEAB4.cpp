// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");

struct ObjCCEAB4 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100CCEAB4(ObjCCEAB4* self) __asm__("Fn_7100CCEAB4");

// 0x7100CCEAB4
u64 Fn_7100CCEAB4(ObjCCEAB4* self) {
    u64 v0 = self->mUnkF0;
    if (!(v0 == 0)) {
        self->mUnkF0 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        ((void (*)(u64))v2)(v0);
    }
    u64 v3 = self->mUnkE8;
    u32 m7;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t1;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v4 = self->mUnkE8;  // cold
        u64 v5 = At<u64>((void*)v4, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(v4);  // cold
    }
    u64 v7 = self->mUnkD8;
    u32 m15;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t5;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v8 = self->mUnkD8;  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64))v10)(v8);  // cold
    }
    u64 v11 = self->mUnkC8;
    if (v11 != 0) {
        self->mUnkC8 = 0x0;  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64))v13)(v11);  // warm 1
    }
    u64 v14 = self->mUnkC0;
    if (v14 != 0) {
        self->mUnkC0 = 0x0;  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
        u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
        ((void (*)(u64))v16)(v14);  // warm 1
    }
    u64 v17 = self->mUnk88;
    if (!(v17 == 0)) {
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((void (*)(u64, void*))v19)(v17, (u8*)self + 0x80);
    }
    u64 v20 = self->mUnk48;
    self->mUnk88 = 0x0;
    if (!(v20 == 0)) {
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x8);
        ((void (*)(u64, void*))v22)(v20, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    return Fn_71002ED5C4(self);
}
