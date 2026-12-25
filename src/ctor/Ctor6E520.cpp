// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101831DC0[] __asm__("g_7101831DC0");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
u64 Fn_7100157020(u64, u64, void*, void*) __asm__("Fn_7100157020");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
u64 Fn_7100185F34(u64, u64, void*) __asm__("Fn_7100185F34");
void Fn_710028A528(void*, u32, u32, u32, u32, u32, u64) __asm__("Fn_710028A528");
void Fn_7100D9E860() __asm__("Fn_7100D9E860");
u64 Fn_NodePool18638C_Add(void*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void Fn_NodePool186534_Add(u64, u32, void*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj6E520 {
    u8 mData[1];
};

struct Ret6E520 {
    u8 mPad0[0x18];
};

Ret6E520 Fn_710006E520(Obj6E520* self, u8* a1) __asm__("Fn_710006E520");

// 0x710006E520
Ret6E520 Fn_710006E520(Obj6E520* self, u8* a1) {
    alignas(8) u8 loc30[0x440];
    alignas(8) u8 loc10[0x20];
    alignas(8) u8 loc0[0x10];
    Ret6E520 ret;
    u64 v0 = At<u64>(a1, 0x10);
    f32 m3;
    f32 m4;
    if (v0 == 0) {
        m3 = 0.0f;  // cold
        m4 = 1.0f;  // cold
    } else {
        f32 v1 = At<f32>((void*)v0, 0x14);
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t1 = (f32)__builtin_bit_cast(u32, v1);
        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
        f32 t8 = 0.5f * vgetq_lane_f32(t7, 0);
        f32 t9 = 1.0f - vgetq_lane_f32(t7, 0);
        m3 = t8;
        m4 = t9;
    }
    Fn_7100185F04((loc30 + 0x0));
    u64 r1 = Fn_NodePool18638C_Add((loc30 + 0x0), 0x3E, 0x0);
    u64 r2 = Fn_7100185F34(r1, 0x18, self);
    Fn_710028A528((loc10 + 0x0), 0x0, 0x1, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    u64 r4 = Fn_7100157020(r2, 0x19, a1, (loc10 + 0x0));
    At<f32>(loc0, 0x0) = m3;
    At<f32>(loc0, 0x4) = m4;
    At<u64>(loc0, 0x8) = 0x0;
    Fn_NodePool186534_Add(r4, 0x2E, (loc0 + 0x0));
    Fn_7100D9E860();
    new (&ret) Result(Fn_71001392A0((loc30 + 0x0), G_7101831DC0, 0x0, 0x0));
    Fn_NodePool_Clear((loc30 + 0x0));
    return ret;
}
