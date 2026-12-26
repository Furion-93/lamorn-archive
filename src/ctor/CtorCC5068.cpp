// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjCC5068 {
    u8 mPad00[0x20];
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
    if (v0 == 4) {
        u64 v2 = At<u64>(v1, 0x38);  // warm 1
        f32 v3 = At<f32>(v2, 0);  // warm 1
        f32 v4 = At<f32>(v2, 0x10);  // warm 1
        At<f32>(locC, 0) = v3;  // warm 1
        At<f32>(locC, 0x4) = v4;  // warm 1
        m3 = At<f32>(v2, 0x20);  // warm 1
        goto tail0;  // warm 1
    }
    {
        if (v0 == 2) {
            u64 v6 = At<u64>(v1, 0x38);  // warm 1
            f32 v7 = At<f32>(v6, 0x8);  // warm 1
            f32 v8 = At<f32>(v6, 0x18);  // warm 1
            At<f32>(locC, 0) = v7;  // warm 1
            At<f32>(locC, 0x4) = v8;  // warm 1
            m3 = At<f32>(v6, 0x28);  // warm 1
            goto tail0;  // warm 1
        }
        f32 m0;
        if (v0 == 1) {
            u64 v10 = At<u64>(v1, 0x38);  // warm 1
            f32 v11 = At<f32>(v10, 0x8);  // warm 1
            f32 v12 = At<f32>(v10, 0x18);  // warm 1
            At<f32>(loc18, 0) = v11;  // warm 1
            At<f32>(loc18, 0x4) = v12;  // warm 1
            m0 = At<f32>(v10, 0x28);  // warm 1
        } else {
            u64 v14 = At<u64>(v1, 0x38);
            f32 v15 = At<f32>(v14, 0);
            f32 v16 = At<f32>(v14, 0x10);
            At<f32>(loc18, 0) = v15;
            At<f32>(loc18, 0x4) = v16;
            m0 = At<f32>(v14, 0x20);
        }
        At<f32>(loc18, 0x8) = m0;
        u64 r0 = NormalizedSafe(loc18 + 0xC, loc18);
        goto tail1;
    }
    tail0:;
    {
        At<f32>(locC, 0x8) = m3;
        u64 r1 = NormalizedSafe(loc18, locC);
        f32 v18 = At<f32>(loc18, 0);
        f32 t0 = -At<f32>(loc18, 0x4);
        f32 v20 = At<f32>(loc18, 0x8);
        At<f32>(loc18, 0xC) = -v18;
        At<f32>(loc18, 0x10) = t0;
        At<f32>(loc18, 0x14) = -v20;
    }
    tail1:;
    return {At<f32>(loc18, 0xC), At<f32>(loc18, 0x10), At<f32>(loc18, 0x14)};
}
