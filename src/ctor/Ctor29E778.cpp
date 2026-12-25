// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71018C8F6C[] __asm__("g_71018C8F6C") __attribute__((aligned(4)));
u64 Fn_71001E3D30(void*, u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001E3D30");

struct Obj29E778 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x128];
    u64 mUnk150;  // 0x150
    f64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mUnk164;  // 0x164
};

struct Ret29E778 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret29E778 Fn_710029E778(Obj29E778* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710029E778");

// 0x710029E778
Ret29E778 Fn_710029E778(Obj29E778* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x18];
    Ret29E778 ret;
    u32 v0 = (u32)self->mUnk164;
    u64 m15;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;  // cold
        u64 v2 = At<u64>((void*)v1, 0x38);  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v2, 0x8);  // cold
        u64 v5 = At<u64>((void*)v2, 0x10);  // cold
        u64 v6 = At<u64>((void*)v2, 0x18);  // cold
        u64 v7 = At<u64>((void*)v2, 0x20);  // cold
        u64 v8 = At<u64>((void*)v2, 0x28);  // cold
        u32 v9 = self->mUnk160;  // cold
        v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
        v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
        v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));  // cold
        v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));  // cold
        f64 v10 = self->mUnk158;  // cold
        v4f t4 = vzip1q_f32(t2, t0);  // cold
        v4f t5 = vzip2q_f32(t2, t0);  // cold
        v4f t6 = vzip1q_f32(t3, t1);  // cold
        v4f t7 = vzip2q_f32(t3, t1);  // cold
        v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 0);  // cold
        v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 1);  // cold
        f64 t10 = __builtin_bit_cast(f64, (u64)v9);  // cold
        ret.mUnk0C = 0x1;  // cold
        v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);  // cold
        v4f t12 = vaddq_f32(t7, t11);  // cold
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);  // cold
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t12, 2);  // cold
        m15 = (u64)(u64)self;  // cold
    } else {
        u32 v11 = At<u32>(G_71018C8F6C, 0);
        At<void*>(loc18, 0x0) = G_71017BDB50;
        u64 r0 = Fn_71001E3D30(self, a1, (u64)v11, (loc18 + 0x0), (loc18 + 0x0), f0, f1, f2, f3, f4, f5, f6, f7);
        u64 m3;
        u64 m4;
        u64 m7;
        if ((u32)((u32)r0 + 0x1u) == 0) {
            goto tail0;  // cold
        }
        {
            u32 t13 = (u32)((u32)r0 & 0x1FFFFu);
            u64 t14 = (u64)((u64)a1 + ((u64)(u32)t13 << 4));
            u64 t15 = (u64)((u8*)t14) + 0x570160ull;
            u64 v12 = At<u64>((void*)t15, 0x0);
            if (v12 == 0) {
                goto tail0;  // cold
            }
            u32 v13 = At<u32>((void*)v12, 0x18);
            if (v13 != (u32)r0) {
                goto tail0;  // cold
            }
            u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
            u32 t16 = (u32)(v14 & 0x6u);
            if (t16 != 0x2u) {
                goto tail0;  // cold
            }
            u64 v15 = At<u64>((void*)v12, 0x20);
            if (v15 == 0) {
                goto tail0;  // cold
            }
            u64 v16 = self->mUnk150;
            if (!(v16 == 0)) {
                m3 = v16;
                m4 = v15;
                goto tail1;
            }
            u64 v17 = At<u64>((void*)v15, 0x38);
            ret.mUnk0C = 0x1;
            u64 v18 = At<u64>((void*)v17, 0x3C);
            u32 v19 = At<u32>((void*)v17, 0x44);
            At<u32>(&ret, 0x8) = v19;
            At<u64>(&ret, 0x0) = v18;
            m7 = v16;
            goto tail6;
        }
        tail0:;
        {
            u64 v20 = self->mUnk150;
            if (v20 != 0) {
                u64 v21 = self->mUnk20;
                m3 = v20;
                m4 = v21;
                goto tail1;
            }
            ret.mUnk0C = 0x0;
            m7 = v20;
            goto tail6;
        }
        tail1:;
        {
            u64 v22 = At<u64>((void*)m3, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x18);
            new (&ret) Result(((Result (*)(u64, u64, u64, u64, u64))v23)(m3, a1, m4, 0xFFFFFFFF, 0x0));
            m7 = JUNK_X(0);
            goto tail6;
        }
        tail6:;
        m15 = m7;
    }
    return ret;
}
