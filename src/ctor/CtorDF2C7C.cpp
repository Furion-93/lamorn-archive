// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF2C7C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDF2C7C(ObjDF2C7C* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF2C7C
u32 InitDF2C7C(ObjDF2C7C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = self->mUnk28;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 v3 = self->mUnk18;
        At<u64>(loc18, 0x0) = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x28);
        ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc18 + 0x4));
        u64 v6 = self->mUnk20;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x28);
        ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc18 + 0x0));
        f32 v9 = At<f32>(a3, 0x0);
        f32 v10 = At<f32>(loc18, 0x0);
        f32 v11 = At<f32>(loc18, 0x4);
        f32 t0 = v11 - v9;
        f32 t1 = (t0 >= 0.0f) ? v11 : v9;
        f32 t2 = t1 - v10;
        f32 t3 = (t2 >= 0.0f) ? v10 : t1;
        At<f32>(a3, 0x0) = t3;
    }
    u32 t4 = (u32)((u32)r0 & 0x1u);
    return t4;
}
