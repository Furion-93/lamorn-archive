// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF2F4C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

u32 InitDF2F4C(ObjDF2F4C* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF2F4C
u32 InitDF2F4C(ObjDF2F4C* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s8)self->mUnk28;
    u64 v1 = self->mUnk18;
    At<u32>(frame, 0xC) = 0x0;
    u64 t0 = (u64)((u64)a1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x18u);
    f32 v2 = At<f32>((void*)t0, 0x74);
    u64 v3 = At<u64>((void*)v1, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x28);
    ((void (*)(u64, u64, u64, void*))v4)(v1, a1, a2, (frame + 0xC));
    u64 v5 = self->mUnk20;
    At<u32>(frame, 0x8) = 0x0;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x28);
    ((void (*)(u64, u64, u64, void*))v7)(v5, a1, (u64)(u32)a2, (frame + 0x8));
    f32 v8 = At<f32>(frame, 0xC);
    f32 v9 = At<f32>(frame, 0x8);
    f32 t1 = v9 - v8;
    f32 t2 = __builtin_elementwise_fma(t1, v2, v8);
    At<f32>(a3, 0x0) = t2;
    return 0x1;
}
