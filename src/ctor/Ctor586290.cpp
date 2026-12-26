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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Result StartAudioStream(u64, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj586290 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x50];
    u64 mUnk90;  // 0x90
};

struct Ret586290 {
    u8 mPad0[0x18];
};

Ret586290 Init586290(Obj586290* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x7100586290
Ret586290 Init586290(Obj586290* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0xB0];
    Ret586290 ret;
    At<u16>(frame, 0x1E) = 0;
    At<u64>(frame, 0x2C) = FloatBits(1.0f);
    At<u8>(frame, 0x24) = 0;
    At<u64>(frame, 0x3C) = FloatPair(1.0f, -1.0f);
    At<u64>(frame, 0x44) = FloatPair(0.0f, 1.0f);
    At<u32>(frame, 0x4C) = FloatBits(-1.0f);
    At<u32>(frame, 0x5C) = FloatBits(-1.0f);
    At<u64>(frame, 0x90) = FloatPair(1.0f, 1.0f);
    At<u64>(frame, 0x98) = FloatPair(1.0f, 1.0f);
    At<u8>(frame, 0x1C) = 3;
    At<u64>(frame, 0x34) = 0;
    At<u64>(frame, 0x54) = FloatPair(-1.0f, -1.0f);
    At<u64>(frame, 0x14) = 0xBF800000FF000107;
    u64 v0 = self->mUnk90;
    At<u64>(frame, 0xA0) = 0;
    At<u64>(frame, 0xA8) = 0;
    u64 v1 = At<u64>(v0, 0x10);
    u64 v2 = At<u64>(v0, 0x18);
    At<f32>(frame, 0x28) = f0;
    At<u8>(frame, 0x1D) = (u8)(u32)a3;
    At<u64>(frame, 0) = v1;
    At<u64>(frame, 0x8) = v2;
    At<u32>(frame, 0x10) = self->mUnk18;
    RawMemcpy(frame + 0x60, a1, 0x30);
    u64 v4 = self->mUnk38;
    f32 v5 = At<f32>(v4, 0x30);
    f32 v6 = At<f32>(v4, 0x34);
    f32 t1 = __builtin_elementwise_fma(v6, v6, v5 * v5);
    f32 v7 = At<f32>(v4, 0x38);
    f32 t2 = __builtin_elementwise_fma(v7, v7, t1);
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v8 = At<f64>(kRsqrtMin, 0);
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
    }
    At<f32>(frame, 0x50) = m0;
    new (&ret) Result(StartAudioStream(a2, frame, m0));
    u64 v9 = At<u64>(frame, 0xA8);
    if (v9 != 0) {
        u8* v10 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t14 = v9 - At<u64>(G_710182C348, 0);  // cold
        u64 v12 = At<u64>(v10 + (u64)((t14 >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 v13 = At<u64>(G_710182C368, 0);  // cold
        u64 t18 = (v12 == 0) ? v13 : v12;  // cold
        if (t18 != 0) {  // cold
            u64 v14 = At<u64>(t18, 0);  // cold
            ((void (*)(u64, u64))At<u64>(v14, 0x30))(t18, v9);  // cold
        }
    }
    return ret;
}
