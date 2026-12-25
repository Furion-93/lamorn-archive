// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");

struct ObjE165DC {
    u8 mData[1];
};

u32 InitE165DC(ObjE165DC* self, u8* a1, u64 a2, u8* a3);

// 0x7100E165DC
u32 InitE165DC(ObjE165DC* self, u8* a1, u64 a2, u8* a3) {
    u64 v0 = At<u64>(a1, 0x40);
    f32 v1 = At<f32>((void*)v0, 0x20);
    f32 v2 = At<f32>((void*)v0, 0x24);
    f32 v3 = At<f32>((void*)v0, 0x28);
    f32 t0 = v2 * v2;
    f32 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f32 t2 = __builtin_elementwise_fma(v3, v3, t1);
    f32 m0;
    f32 m1;
    f32 m2;
    v4f m3;
    if (!(t2 > 1.4210854715202004e-14f)) {
        At<Copy4<12>>(a3, 0x0) = At<Copy4<12>>(G_71013BFA88, 0x0);
        m0 = v3;
        m1 = v2;
        m2 = v1;
        m3 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vrsqrte_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        f32 t9 = v1 * vgetq_lane_f32(t8, 0);
        f32 t10 = v2 * vgetq_lane_f32(t8, 0);
        f32 t11 = v3 * vgetq_lane_f32(t8, 0);
        At<f32>(a3, 0x0) = t9;
        At<f32>(a3, 0x4) = t10;
        At<f32>(a3, 0x8) = t11;
        m0 = t11;
        m1 = t10;
        m2 = t9;
        m3 = t8;
    }
    return 0x1;
}
