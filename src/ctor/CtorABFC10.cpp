// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710076B078(void*) __asm__("Fn_710076B078");
u64 Fn_7100ABFC74(void*) __asm__("Fn_7100ABFC74");
u64 Fn_7100ABFF78(void*, u64) __asm__("Fn_7100ABFF78");

struct ObjABFC10 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100ABFC10(ObjABFC10* self, f32 f0) __asm__("Fn_7100ABFC10");

// 0x7100ABFC10
u64 Fn_7100ABFC10(ObjABFC10* self, f32 f0) {
    u32 v0 = self->mUnk38;
    if (v0 != 0) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            f32 r0 = Fn_710076B078(self);
            u32 v1 = self->mUnk38;
            if (v1 == 0) {
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
    }
    u64 r1 = Fn_7100ABFC74((u8*)self + 0x20);
    u64 v2 = self->mUnk20;
    u64 m25;
    if (v2 != 0) {
        u64 m18;
        u64 l2 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x8);
            u64 r2 = Fn_7100ABFF78((u8*)self + 0x20, l2);
            if (v3 == 0) {
                m18 = r2;
                break;
            } else {
                l2 = v3;
                continue;
            }
        }
        m25 = m18;
    } else {
        m25 = r1;
    }
    return m25;
}
