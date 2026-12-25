// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710047ACE0(u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710047ACE0");

struct ObjDF4228 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitDF4228(ObjDF4228* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF4228
u32 InitDF4228(ObjDF4228* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0xC) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (frame + 0xC));
    u64 v3 = self->mUnk20;
    At<u32>(frame, 0x8) = 0x3F800000;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x8));
    u64 v6 = self->mUnk28;
    At<u32>(frame, 0x4) = 0x3F800000;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (frame + 0x4));
    u64 v9 = self->mUnk30;
    At<u32>(frame, 0x0) = 0x1;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x20);
    Floats4f r3 = ((Floats4f (*)(u64, u64, u64, void*))v11)(v9, a1, (u64)(u32)a2, (frame + 0x0));
    u32 v12 = At<u32>(frame, 0x0);
    At<u32>(a3, 0x0) = 0x0;
    if (!((s32)v12 < (s32)0x1u)) {
        f32 v13 = At<f32>(frame, 0x8);
        f32 l0 = v13;
        f32 l1 = r3.f2;
        f32 l2 = r3.f3;
        f32 l3 = 1.0f;
        u64 l4 = 0x0;
        for (;;) {
            f32 v14 = At<f32>(frame, 0xC);
            f32 t0 = l0 * v14;
            f32 r4 = Fn_710047ACE0(0x100, t0, v14, l1, l2, 0.0f, 0.0f, 0.0f, 0.0f);
            f32 v15 = At<f32>(a3, 0x0);
            u32 t1 = (u32)((u32)l4 + 0x1u);
            f32 t2 = __builtin_elementwise_fma(r4, l3, v15);
            f32 v16 = At<f32>(frame, 0x4);
            f32 v17 = At<f32>(frame, 0x8);
            f32 t3 = v17 + v17;
            f32 t4 = l3 * v16;
            u32 v18 = At<u32>(frame, 0x0);
            At<f32>(frame, 0x8) = t3;
            At<f32>(a3, 0x0) = t2;
            if ((s32)t1 < (s32)v18) {
                f32 nl0 = t3;
                f32 nl1 = v17;
                f32 nl2 = v16;
                f32 nl3 = t4;
                u64 nl4 = (u64)t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    return 0x1;
}
