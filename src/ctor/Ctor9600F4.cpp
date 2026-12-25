// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_71001DE5D8(u64) __asm__("Fn_71001DE5D8");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71005EE530(void*, u64, u64, f32) __asm__("_Z16SetSliderSettingP12StateContextjjf");
void Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");

struct Obj9600F4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x78];
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x34];
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
};

u64 Fn_71009600F4(Obj9600F4* self, u8* a1, f32 f0) __asm__("Fn_71009600F4");

// 0x71009600F4
u64 Fn_71009600F4(Obj9600F4* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnkE8;
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(f0 - v0);
    u64 m6;
    if (!(t0 < v1)) {
        u32 v2 = self->mUnk94;
        u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v2);
        u64 r1 = Fn_71001DE5D8(r0);
        if (!(r1 == 0)) {
            f32 v3 = self->mUnkD0;  // warm 300
            f32 v4 = self->mUnkD4;  // warm 300
            f32 v5 = self->mUnkD8;  // warm 300
            f32 v6 = self->mUnkDC;  // warm 300
            u64 v7 = At<u64>((void*)r1, 0x20);  // warm 300
            f32 t1 = 1.0f - f0;  // warm 300
            [[gnu::nodebug]] f32 t2 = v6 * f0;  // warm 300
            f32 t3 = __builtin_elementwise_fma(v3, t1, t2);  // warm 300
            f32 v8 = self->mUnkE0;  // warm 300
            f32 v9 = self->mUnkE4;  // warm 300
            [[gnu::nodebug]] f32 t4 = v8 * f0;  // warm 300
            f32 t5 = __builtin_elementwise_fma(v4, t1, t4);  // warm 300
            [[gnu::nodebug]] f32 t6 = v9 * f0;  // warm 300
            f32 t7 = __builtin_elementwise_fma(v5, t1, t6);  // warm 300
            At<f32>(loc4, 0x0) = t3;  // warm 300
            At<f32>(loc4, 0x4) = t5;  // warm 300
            At<f32>(loc4, 0x8) = t7;  // warm 300
            Fn_Mover675764_SetPosition(v7, (loc4 + 0x0));  // warm 300
        }
        u32 v10 = self->mUnk98;
        u32 v11 = self->mUnk18;
        u64 r3 = Fn_71005EE530(a1, (u64)v10, (u64)v11, f0);
        self->mUnkE8 = f0;
        m6 = r3;
    } else {
        m6 = (u64)(u64)self;
    }
    return m6;
}
