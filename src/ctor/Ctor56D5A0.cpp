// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_Init48D728(f32, void*, u32, void*) __asm__("_Z10Init48D728fffP9Obj48D728jPh");

struct Obj56D5A0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

u32 Fn_710056D5A0(Obj56D5A0* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_710056D5A0");

// 0x710056D5A0
u32 Fn_710056D5A0(Obj56D5A0* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk10;
    if ((s32)v0 < (s32)0x2u) {
        return 0x0;
    } else {
        u32 m4;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x0;
        for (;;) {
            At<u32>(frame, 0x0) = 0x0;
            Floats3f r0 = Fn_Init48D728(f0, self, (u64)(u32)l4, (frame + 0x0));
            u32 v1 = At<u32>(frame, 0x0);
            u32 t0 = (u32)((v1 != 0x0u) ? 1 : 0);
            if (v1 == 0) {
                u32 v2 = self->mUnk10;
                u32 t1 = (u32)((u32)l4 + 0x1u);
                u32 t2 = (u32)(v2 - 0x1u);
                if ((s32)t1 < (s32)t2) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    u64 nl3 = (u64)t0;
                    u64 nl4 = (u64)t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m4 = t0;
                    break;
                }
            } else {
                f32 v3 = At<f32>(frame, 0x4);
                At<f32>(a1, 0x0) = v3;
                m4 = t0;
                break;
            }
        }
        return m4;
    }
}
