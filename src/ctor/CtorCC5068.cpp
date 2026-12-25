// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjCC5068 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x74];
    u32 mUnk9C;  // 0x9C
};

// x, y, z in s0..s2
struct Vec3CC5068 {
    f32 x, y, z;
};

Vec3CC5068 Fn_7100CC5068(ObjCC5068* self) __asm__("Fn_7100CC5068");

// 0x7100CC5068
Vec3CC5068 Fn_7100CC5068(ObjCC5068* self) {
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 locC[0xC];
    u32 v0 = self->mUnk9C;
    u64 v1 = self->mUnk20;
    f32 m3;
    u64 m10;
    if (v0 == 0x4u) {
        u64 v2 = At<u64>((void*)v1, 0x38);  // warm 1
        f32 v3 = At<f32>((void*)v2, 0x0);  // warm 1
        f32 v4 = At<f32>((void*)v2, 0x10);  // warm 1
        At<f32>(locC, 0x0) = v3;  // warm 1
        At<f32>(locC, 0x4) = v4;  // warm 1
        f32 v5 = At<f32>((void*)v2, 0x20);  // warm 1
        m3 = v5;  // warm 1
        goto tail0;  // warm 1
    }
    {
        if (v0 == 0x2u) {
            u64 v6 = At<u64>((void*)v1, 0x38);  // warm 1
            f32 v7 = At<f32>((void*)v6, 0x8);  // warm 1
            f32 v8 = At<f32>((void*)v6, 0x18);  // warm 1
            At<f32>(locC, 0x0) = v7;  // warm 1
            At<f32>(locC, 0x4) = v8;  // warm 1
            f32 v9 = At<f32>((void*)v6, 0x28);  // warm 1
            m3 = v9;  // warm 1
            goto tail0;  // warm 1
        }
        f32 m0;
        if (v0 == 0x1u) {
            u64 v10 = At<u64>((void*)v1, 0x38);  // warm 1
            f32 v11 = At<f32>((void*)v10, 0x8);  // warm 1
            f32 v12 = At<f32>((void*)v10, 0x18);  // warm 1
            At<f32>(loc18, 0x0) = v11;  // warm 1
            At<f32>(loc18, 0x4) = v12;  // warm 1
            f32 v13 = At<f32>((void*)v10, 0x28);  // warm 1
            m0 = v13;  // warm 1
        } else {
            u64 v14 = At<u64>((void*)v1, 0x38);
            f32 v15 = At<f32>((void*)v14, 0x0);
            f32 v16 = At<f32>((void*)v14, 0x10);
            At<f32>(loc18, 0x0) = v15;
            At<f32>(loc18, 0x4) = v16;
            f32 v17 = At<f32>((void*)v14, 0x20);
            m0 = v17;
        }
        At<f32>(loc18, 0x8) = m0;
        u64 r0 = Fn_NormalizedSafe((loc18 + 0xC), (loc18 + 0x0));
        m10 = r0;
        goto tail1;
    }
    tail0:;
    {
        At<f32>(locC, 0x8) = m3;
        u64 r1 = Fn_NormalizedSafe((loc18 + 0x0), (locC + 0x0));
        f32 v18 = At<f32>(loc18, 0x0);
        f32 v19 = At<f32>(loc18, 0x4);
        f32 t0 = -(v19);
        f32 v20 = At<f32>(loc18, 0x8);
        f32 t1 = -(v18);
        At<f32>(loc18, 0xC) = t1;
        At<f32>(loc18, 0x10) = t0;
        f32 t2 = -(v20);
        At<f32>(loc18, 0x14) = t2;
        m10 = r1;
    }
    tail1:;
    f32 v21 = At<f32>(loc18, 0xC);
    f32 v22 = At<f32>(loc18, 0x10);
    f32 v23 = At<f32>(loc18, 0x14);
    return {v21, v22, v23};
}
