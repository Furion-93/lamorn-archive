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

extern u8 G_7101831DC0[] __asm__("g_7101831DC0");
Result BuildBlock(void*, void*, u64, u64) __asm__("Fn_71001392A0");
u64 AddAsset(u64, u64, void*, void*) __asm__("Fn_7100157020");
void InitNodePool(void*) __asm__("Fn_7100185F04");
u64 AddShared(u64, u64, void*) __asm__("Fn_7100185F34");
void Fn_710028A528(void*, u32, u32, u32, u32, u32, u64) __asm__("Fn_710028A528");
void Fn_7100D9E860() __asm__("Fn_7100D9E860");
u64 NodePool18638C_Add(void*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void NodePool186534_Add(u64, u32, void*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534");
void NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj6E520;

struct Ret6E520 {
    u8 mPad0[0x18];
};

struct Arg1_6E520 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

Ret6E520 Fn_710006E520(Obj6E520* self, Arg1_6E520* a1) __asm__("Fn_710006E520");

// 0x710006E520
Ret6E520 Fn_710006E520(Obj6E520* self, Arg1_6E520* a1) {
    alignas(8) u8 loc30[0x440];
    alignas(8) u8 loc10[0x20];
    alignas(8) u8 loc0[0x10];
    Ret6E520 ret;
    u64 v0 = a1->mUnk10;
    f32 m3;
    f32 m4;
    if (v0 == 0) {
        m3 = 0.0f;  // cold
        m4 = 1.0f;  // cold
    } else {
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t1 = (f32)__builtin_bit_cast(u32, At<f32>(v0, 0x14));
        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
        m3 = 0.5f * vgetq_lane_f32(t7, 0);
        m4 = 1.0f - vgetq_lane_f32(t7, 0);
    }
    InitNodePool(loc30);
    u64 r1 = NodePool18638C_Add(loc30, 0x3E, 0);
    u64 r2 = AddShared(r1, 0x18, self);
    Fn_710028A528(loc10, 0, 1, 0, 0, 0, 0xFFFFFFFF);
    u64 r4 = AddAsset(r2, 0x19, a1, loc10);
    At<f32>(loc0, 0) = m3;
    At<f32>(loc0, 0x4) = m4;
    At<u64>(loc0, 0x8) = 0;
    NodePool186534_Add(r4, 0x2E, loc0);
    Fn_7100D9E860();
    new (&ret) Result(BuildBlock(loc30, G_7101831DC0, 0, 0));
    NodePool_Clear(loc30);
    return ret;
}
