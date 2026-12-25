// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjECB46C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 GetECB46C(ObjECB46C* self);

// 0x7100ECB46C
u64 GetECB46C(ObjECB46C* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u32 v2 = self->mUnk00;
    u64 m1;
    if (v0 != v1) {
        u64 l0 = 0x0;  // cold
        u64 l1 = v0;  // cold
        for (;;) {  // cold
            u64 v3 = At<u64>((void*)l1, 0x8);
            if (v3 == v1) {  // cold
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 + 0x1);  // cold
                u64 nl1 = v3;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
        m1 = (u64)((u64)l0 + 0x1);  // cold
    } else {
        m1 = 0x0;
    }
    u64 t0 = (u64)(((u32)(v2 + 0x1u) != 0) ? m1 + 1 : m1);
    return t0;
}
