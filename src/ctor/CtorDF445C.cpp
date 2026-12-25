// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100D4CA70(u32, f32, f32) __asm__("Fn_7100D4CA70");

struct ObjDF445C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 InitDF445C(ObjDF445C* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF445C
u32 InitDF445C(ObjDF445C* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x14];
    u64 v0 = self->mUnk18;
    At<u32>(locC, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (locC + 0x10));
    u64 v3 = self->mUnk20;
    At<u32>(locC, 0xC) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (locC + 0xC));
    u64 v6 = self->mUnk28;
    At<u32>(locC, 0x8) = 0x3F800000;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (locC + 0x8));
    u64 v9 = self->mUnk30;
    At<u32>(locC, 0x4) = 0x3F800000;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, u64, u64, void*))v11)(v9, a1, (u64)(u32)a2, (locC + 0x4));
    u64 v12 = self->mUnk38;
    At<u32>(locC, 0x0) = 0x1;
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x20);
    Floats4f r4 = ((Floats4f (*)(u64, u64, u64, void*))v14)(v12, a1, (u64)(u32)a2, (locC + 0x0));
    u32 v15 = At<u32>(locC, 0x0);
    At<u32>(a3, 0x0) = 0x0;
    if (!((s32)v15 < (s32)0x1u)) {
        f32 v16 = At<f32>(locC, 0x8);
        f32 l0 = v16;
        f32 l1 = r4.f3;
        f32 l2 = 1.0f;
        u64 l3 = 0x0;
        bool again;
#pragma nounroll
        do {  // warm
            f32 v17 = At<f32>(locC, 0xC);  // warm
            f32 v18 = At<f32>(locC, 0x10);  // warm
            f32 t0 = l0 * v18;  // warm
            f32 t1 = l0 * v17;  // warm
            f32 r5 = Fn_7100D4CA70(0x100, t0, t1);  // warm
            f32 v19 = At<f32>(a3, 0x0);  // warm
            u32 t2 = (u32)((u32)l3 + 0x1u);  // warm
            f32 t3 = __builtin_elementwise_fma(r5, l2, v19);  // warm
            f32 v20 = At<f32>(locC, 0x4);  // warm
            f32 v21 = At<f32>(locC, 0x8);  // warm
            f32 t4 = v21 + v21;  // warm
            f32 t5 = l2 * v20;  // warm
            u32 v22 = At<u32>(locC, 0x0);  // warm
            At<f32>(locC, 0x8) = t4;  // warm
            At<f32>(a3, 0x0) = t3;  // warm
            again = (s32)t2 < (s32)v22;  // warm
            f32 nl0 = t4;  // warm
            f32 nl1 = v20;  // warm
            f32 nl2 = t5;  // warm
            u64 nl3 = (u64)t2;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
        } while (again);  // warm
    }
    return 0x1;
}
