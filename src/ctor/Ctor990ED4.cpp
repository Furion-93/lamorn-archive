// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BED94 __asm__("g_71013BED94");
void Fn_7100461E94(void*, u64, f32) __asm__("Fn_7100461E94");
f32 Fn_AngleBetween(void*, u64) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj990ED4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u8 mUnkA8;  // 0xA8
};

u32 Init990ED4(Obj990ED4* self, u8* a1, u64 a2, u64 a3, u8* a4);

// 0x7100990ED4
u32 Init990ED4(Obj990ED4* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = (u32)self->mUnkA8;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>(a1, 0x20);
        At<u32>(loc4, 0x18) = 0x0;
        u64 v3 = At<u64>((void*)v1, 0x38);
        u64 v4 = At<u64>((void*)v2, 0x38);
        f32 v5 = At<f32>((void*)v3, 0x3C);
        f32 v6 = At<f32>((void*)v3, 0x40);
        f32 v7 = At<f32>((void*)v4, 0x3C);
        f32 v8 = At<f32>((void*)v4, 0x40);
        f32 t0 = v6 - v8;
        f32 v9 = At<f32>((void*)v4, 0x44);
        f32 t1 = v5 - v7;
        f32 v10 = At<f32>((void*)v3, 0x44);
        At<f32>(loc4, 0x20) = t1;
        At<f32>(loc4, 0x24) = t0;
        f32 t2 = v10 - v9;
        At<f32>(loc4, 0x14) = t1;
        At<f32>(loc4, 0x28) = t2;
        At<f32>(loc4, 0x1C) = t2;
        u64 r0 = Fn_CanNormalizeVec((loc4 + 0x14));
        u32 m3;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m3 = 0x0;
        } else {
            Fn_NormalizedSafe((loc4 + 0x8), (loc4 + 0x14));
            f32 r2 = Fn_AngleBetween((loc4 + 0x20), a3);
            u64 v11 = self->mUnk30;
            f32 v12 = G_71013BED94;
            f32 v13 = At<f32>((void*)v11, 0x144);
            f32 t3 = v13 * v12;
            f32 v14 = G_71013BE478;
            [[gnu::nodebug]] f32 t4 = t3 * v14;
            u32 m0;
            if (!(r2 <= t4)) {
                m0 = 0x0;
            } else {
                f32 v15 = At<f32>(loc4, 0x8);
                f32 v16 = At<f32>(loc4, 0xC);
                f32 v17 = At<f32>(a4, 0x0);
                f32 v18 = At<f32>(a4, 0x4);
                u32 v19 = self->mUnk18;
                [[gnu::nodebug]] f32 t5 = v16 * v18;
                f32 v20 = At<f32>(loc4, 0x10);
                f32 t6 = __builtin_elementwise_fma(v15, v17, t5);
                f32 v21 = At<f32>(a4, 0x8);
                f32 t7 = __builtin_elementwise_fma(v20, v21, t6);
                f32 t8 = 1.0f - t7;
                f32 t9 = t8 * 0.5f;
                f32 v22 = At<f32>((void*)v11, 0x140);
                u32 v23 = At<u32>((void*)v11, 0xB8);
                At<u32>(loc4, 0x0) = v19;
                At<u32>(loc4, 0x4) = v23;
                f32 t10 = v22 * t9;
                Fn_7100461E94((loc4 + 0x0), a2, t10);
                m0 = 0x1;
            }
            m3 = m0;
        }
        return m3;
    }
}
