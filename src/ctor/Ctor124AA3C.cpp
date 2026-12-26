// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF418 __asm__("g_71013BF418");
extern u8 Vtable_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
void InitFloatValue(void*) __asm__("Fn_71007C6730");
u64 SendStateArgs(void*, u64, u64,
                  void*) __asm__("_Z13SendStateArgsP16CEntityComponent7StateIdP12StateContextP14ConnectionArgs");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj124AA3C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x73];
    f32 mUnk90;  // 0x90
};

void Fn_710124AA3C(Obj124AA3C* self, u64 a1) __asm__("Fn_710124AA3C");

// 0x710124AA3C
void Fn_710124AA3C(Obj124AA3C* self, u64 a1) {
    alignas(8) u8 loc10[0xC];
    alignas(8) u8 loc0[0x10];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        f32 v1 = self->mUnk90;
        f32 m1;
        if (!(v1 <= 0.0f)) {
            m1 = 0.0f;
        } else {
            f64 v2 = G_71013BF418;
            v4f t1 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            m1 = v1 * vgetq_lane_f32(t1, 0);
        }
        InitFloatValue((loc10 + 0));
        At<f32>(loc10, 0x8) = m1;
        u64 r1 = AllocTagged(0x20, kAllocTag, 0);
        At<void*>((void*)r1, 0) = Vtable_71017BE2D8;
        At<u32>((void*)r1, 0x8) = 1;
        f32 v3 = At<f32>(loc10, 0x8);
        At<void*>((void*)r1, 0x10) = gEventVtE_CF;
        At<void*>(loc0, 0) = (u8*)r1 + 0x10;
        At<u64>(loc0, 0x8) = r1;
        At<f32>((void*)r1, 0x18) = v3;
        ADD_REF_COUNT(kEmptyOwner);
        ReleaseRefWarm1(kEmptyOwner);
        SendStateArgs(self, 0x3E95A315, a1, (loc0 + 0));
        ReleaseRefAtWarm1((u8*)loc0 + 0x8);
    }
}
