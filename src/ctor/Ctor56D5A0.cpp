// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Init48D728(f32, void*, u32, void*) __asm__("_Z10Init48D728fffP9Obj48D728jPh");

struct Obj56D5A0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Arg1_56D5A0 {
    f32 mUnk00;  // 0x00
};

u32 Fn_710056D5A0(Obj56D5A0* self, Arg1_56D5A0* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_710056D5A0");

// 0x710056D5A0
u32 Fn_710056D5A0(Obj56D5A0* self, Arg1_56D5A0* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x10];
    if ((s32)self->mUnk10 < (s32)2) {
        return 0;
    } else {
        u32 m4;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        u64 l3 = (u64)self;
        u64 l4 = 0;
        for (;;) {
            At<u32>(frame, 0) = 0;
            Floats3f r0 = Init48D728(f0, self, (u64)(u32)l4, frame);
            u32 v1 = At<u32>(frame, 0);
            u32 t0 = v1 != 0;
            if (v1 == 0) {
                u32 v2 = self->mUnk10;
                u32 t1 = (u32)l4 + 1;
                if ((s32)t1 < (s32)(v2 - 1)) {
                    l0 = r0.f0;
                    l1 = r0.f1;
                    l2 = r0.f2;
                    l3 = (u64)t0;
                    l4 = (u64)t1;
                    continue;
                } else {
                    m4 = t0;
                    break;
                }
            } else {
                a1->mUnk00 = At<f32>(frame, 0x4);
                m4 = t0;
                break;
            }
        }
        return m4;
    }
}
