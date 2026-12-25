// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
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

extern u8 G_7101852310[] __asm__("g_7101852310");
Result Fn_7100091AD8(void*) __asm__("Fn_7100091AD8") NOCAPTURE;
void Fn_71000C90C0(void*, void*, u64, u64) __asm__("Fn_71000C90C0");
Result Fn_Init9E6310(u64, void*, u64) __asm__("_Z10Init9E6310P9Obj9E6310mm") NOCAPTURE;

struct ObjC8624 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x170];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0xB0];
    u64 mUnk258;  // 0x258
};

void Fn_71000C8624(ObjC8624* self, u8* a1, u64 a2) __asm__("Fn_71000C8624");

// 0x71000C8624
void Fn_71000C8624(ObjC8624* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk2C;
    u32 v1 = (u32)At<u8>(a1, 0x60);
    if (!((v0 == 0x0u) ? v1 == 0x0u : 1)) {
        u64 v2 = self->mUnk1A0;
        u64 v3 = At<u64>((void*)v2, 0x4D0);
        new ((frame + 0x0)) Result(Fn_7100091AD8(self));
        u32 v4 = At<u32>((void*)v3, 0x18);
        u32 v5 = At<u32>((void*)v3, 0x24);
        u64 t0 = (u64)((u64)v4 | 0x3F80000000000000ull);
        u64 t1 = (u64)((u64)v5 | 0x3F80000000000000ull);
        f64 v6 = At<f64>((void*)v3, 0x10);
        f64 v7 = At<f64>((void*)v3, 0x1C);
        u64 v8 = At<u64>(frame, 0x20);
        u64 v9 = At<u64>(frame, 0x28);
        f64 t2 = __builtin_bit_cast(f64, t0);
        f64 t3 = __builtin_bit_cast(f64, t1);
        u64 v10 = At<u64>(G_7101852310, 0);
        v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
        v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
        u64 v11 = At<u64>((void*)v10, 0x18);
        u64 v12 = At<u64>(frame, 0x0);
        u64 v13 = At<u64>(frame, 0x8);
        u64 v14 = At<u64>(frame, 0x10);
        u64 v15 = At<u64>(frame, 0x18);
        v4f t6 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t4);
        v4f t7 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t5);
        v4f t8 = vmulq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        v4f t9 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        v4f t10 = vmulq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t11 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t12 = vminq_f32(t6, t7);
        v4f t13 = vmaxq_f32(t6, t7);
        v4f t14 = vminq_f32(t8, t9);
        v4f t15 = vmaxq_f32(t8, t9);
        v4f t16 = vminq_f32(t10, t11);
        v4f t17 = vmaxq_f32(t10, t11);
        v4f t18 = vextq_f32(t12, t12, 2);
        v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t12)), vdup_n_f32(0));
        v4f t20 = vextq_f32(t13, t13, 2);
        v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t13)), vdup_n_f32(0));
        v4f t22 = vextq_f32(t14, t14, 2);
        v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t14)), vdup_n_f32(0));
        v4f t25 = vextq_f32(t15, t15, 2);
        v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t15)), vdup_n_f32(0));
        v4f t28 = vextq_f32(t16, t16, 2);
        v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t16)), vdup_n_f32(0));
        v4f t31 = vextq_f32(t17, t17, 2);
        v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t17)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vzip1_f32(vget_low_f32(t23), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vzip1_f32(vget_low_f32(t26), vget_low_f32(t32)), vdup_n_f32(0));
        At<f64>(frame, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t34), 0);
        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
        At<f32>(frame, 0x40) = vgetq_lane_f32(t35, 0);
        At<f64>(frame, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
        At<f32>(frame, 0x4C) = vgetq_lane_f32(t37, 0);
        new ((frame + 0x0)) Result(Fn_Init9E6310(a2, (frame + 0x38), v11));
        u64 v16 = At<u64>(frame, 0x0);
        u64 v17 = self->mUnk258;
        if (v17 != v16) {
            self->mUnk258 = v16;
            if (!(v17 == 0)) {
                HeapFree((void*)v17);
            }
        }
    }
    u64 v24 = self->mUnk258;
    Fn_71000C90C0(self, a1, a2, v24);
}
