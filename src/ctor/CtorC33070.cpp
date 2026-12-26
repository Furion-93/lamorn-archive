// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void Fn_71007224AC(void*, u64, u32, u32, u64, u64, u64, u64, u64, u64, void*) __asm__("Fn_71007224AC");
void InitFlaggedBuffer(void*, void*, u64) __asm__("Fn_71008E6218");
void PushBuffer(void*, void*) __asm__("Fn_71008E6234");
void ReserveBuffers(void*, u64) __asm__("Fn_71008E63BC");
f32 EvaluateCurveAt(void*, f32, u64) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");
Result MakeDesc72247C(s32, u32, u32) __asm__("_Z14MakeDesc72247Cijj");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC33070;

struct RetC33070 {
    u8 mPad0[0x18];
};

RetC33070 InitC33070(ObjC33070* self, u64 a1, u64 a2);

// 0x7100C33070
RetC33070 InitC33070(ObjC33070* self, u64 a1, u64 a2) {
    alignas(8) u8 loc18[0x118];
    RetC33070 ret;
    u32 t0 = (u32)(((u32)a1 > 1) ? (u32)a1 : 0 + 1);
    f32 r0 = Fn_710046DB10(self);
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t3 = (f32)(u32)(t0 - 1);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t2, 0);
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
    f32 t10 = r0 * vgetq_lane_f32(vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0)), 0);
    u64 r1 = AllocArrayTagged((u64)t0, kAllocTag, 0);
    At<u64>(loc18, 0xA0) = r1;
    At<u8>(loc18, 0x98) = (u8)(r1 != 0);
    u64 l0 = 0;
    for (;;) {
        f32 t12 = (f32)(u32)l0;
        f32 r2 = EvaluateCurveAt(self, t10 * t12, 0);
        f32 t15 = ((0.0f - r2) >= 0.0f) ? 0.0f : r2;
        f32 t18 = ((t15 + -1.0f) >= 0.0f) ? 255.0f : (t15 * 255.0f);
        u32 t19 = t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18;
        u8* t20 = (u8*)((u64)((u8*)r1) + l0);
        At<u8>(t20, 0) = (u8)t19;
        if ((u64)t0 != (u64)((u8*)l0 + 0x1)) {
            l0 = (u64)l0 + 0x1;
            continue;
        }
        break;
    }
    u32 t21 = (u32)(((u32)a2 & 1) << 1);
    new (loc18) Result(MakeDesc72247C(1, 0, 0xFFFFFFFF));
    Fn_71007224AC(loc18 + 0x30, 1, 0, 0, (u64)t0, 1, 1, 0xFF, 1, (u64)t21, loc18);
    ReserveBuffers(loc18 + 0x40, 1);
    InitFlaggedBuffer(loc18, loc18 + 0x98, (u64)t0);
    PushBuffer(loc18 + 0x40, loc18);
    if (At<u8>(loc18, 0) != 0) {
        u64 v1 = At<u64>(loc18, 0x8);
        if (v1 != 0) {
            u8* v2 = At<u8*>(G_710182C348, 0x10);
            u8* t25 = (u8*)((u64)(v2) + (((v1 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v4 = At<u64>(t25, 0);
            u64 t26 = (v4 == 0) ? G_710182C368 : v4;
            if (t26 != 0) {
                ((void (*)(u64, u64))VtableEntry(t26, 0x30))(t26, v1);
            }
        }
    }
    new (&ret) Result(Fn_7100630E0C(loc18 + 0x30));
    u64 r10 = FlaggedBufferArray8E62B4_Free(loc18 + 0x30);
    u32 v8 = At<u8>(loc18, 0x98);
    if (v8 != 0) {
        u64 v9 = At<u64>(loc18, 0xA0);
        if (v9 != 0) {
            u8* v10 = At<u8*>(G_710182C348, 0x10);
            u8* t30 = (u8*)((u64)(v10) + (((v9 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v12 = At<u64>(t30, 0);
            u64 t31 = (v12 == 0) ? G_710182C368 : v12;
            if (t31 != 0) {
                u64 r11 = ((u64 (*)(u64, u64))VtableEntry(t31, 0x30))(t31, v9);
            }
        }
    }
    return ret;
}
