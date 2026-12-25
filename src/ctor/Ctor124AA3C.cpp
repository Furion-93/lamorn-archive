// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF418 __asm__("g_71013BF418");
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71007C6730(void*) __asm__("Fn_71007C6730");
u64 Fn_SendStateArgs(void*, u64, u64, void*) __asm__("_Z13SendStateArgsP16CEntityComponent7StateIdP12StateContextP14ConnectionArgs");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj124AA3C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x73];
    f32 mUnk90;  // 0x90
};

void Fn_710124AA3C(Obj124AA3C* self, u64 a1) __asm__("Fn_710124AA3C");

// 0x710124AA3C
void Fn_710124AA3C(Obj124AA3C* self, u64 a1) {
    alignas(8) u8 loc10[0xC];
    alignas(8) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        f32 v1 = self->mUnk90;
        f32 m1;
        if (!(v1 <= 0.0f)) {
            m1 = 0.0f;
        } else {
            f64 v2 = G_71013BF418;
            v4f t1 = vcombine_f32(vget_low_f32(vrecpeq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f32 t2 = v1 * vgetq_lane_f32(t1, 0);
            m1 = t2;
        }
        Fn_71007C6730((loc10 + 0x0));
        At<f32>(loc10, 0x8) = m1;
        u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<void*>((void*)r1, 0x0) = G_71017BE2D8;
        At<u32>((void*)r1, 0x8) = 0x1;
        f32 v3 = At<f32>(loc10, 0x8);
        At<void*>((void*)r1, 0x10) = G_71017E05A8;
        At<void*>(loc0, 0x0) = (u8*)r1 + 0x10;
        At<u64>(loc0, 0x8) = r1;
        At<f32>((void*)r1, 0x18) = v3;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ReleaseRefWarm1(G_7101825338);
        Fn_SendStateArgs(self, 0x3E95A315, a1, (loc0 + 0x0));
        ReleaseRefAtWarm1((u8*)loc0 + 0x8);
    }
}
