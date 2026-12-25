// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_MaybeOwnedArray6F5388_D2Ev(void*) __asm__("_ZN21MaybeOwnedArray6F5388D2Ev");
void Fn_SharedPtrArray5B3490_D1Ev(void*) __asm__("_ZN20SharedPtrArray5B3490D1Ev");

struct ObjBFDDF4 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x28];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x298];
    u64 mUnk398;  // 0x398
    u8 mPad3A0[0x8];
    u8 mUnk3A8;  // 0x3A8
    u8 mPad3A9[0x37];
    u64 mUnk3E0;  // 0x3E0
};

u64 Fn_7100BFDDF4(ObjBFDDF4* self) __asm__("Fn_7100BFDDF4");

// 0x7100BFDDF4
u64 Fn_7100BFDDF4(ObjBFDDF4* self) {
    u64 v0 = self->mUnk3E0;
    Fn_Free(v0);
    u32 v1 = (u32)self->mUnk3A8;
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk398;
        Fn_Free(v2);
    }
    u64 v3 = self->mUnkF8;
    u32 m7;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t1;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v4 = self->mUnkF8;  // cold
        u64 v5 = At<u64>((void*)v4, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(v4);  // cold
    }
    Fn_MaybeOwnedArray6F5388_D2Ev((u8*)self + 0xE0);
    Fn_SharedPtrArray5B3490_D1Ev((u8*)self + 0xD0);
    u64 v7 = self->mUnkC8;
    u32 m15;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t5;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v8 = self->mUnkC8;  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        ((void (*)(u64))v10)(v8);  // warm 1
    }
    u64 v11 = self->mUnk88;
    if (v11 != 0) {
        self->mUnk88 = 0x0;  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64))v13)(v11);  // warm 1
    }
    u64 v14 = self->mUnk80;
    if (v14 != 0) {
        self->mUnk80 = 0x0;  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
        u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
        ((void (*)(u64))v16)(v14);  // warm 1
    }
    u64 v17 = self->mUnk48;
    if (!(v17 == 0)) {
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((void (*)(u64, void*))v19)(v17, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    return Fn_71002ED5C4(self);
}
