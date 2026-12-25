// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
u64 Fn_71000E57E0(void*, void*, void*, void*) __asm__("Fn_71000E57E0");

struct ObjBD1CCC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x38];
    u32 mUnk5C;  // 0x5C
};

u64 InitBD1CCC(ObjBD1CCC* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7);

// 0x7100BD1CCC
u64 InitBD1CCC(ObjBD1CCC* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7) {
    alignas(16) u8 loc0[0x40];
    alignas(16) u8 loc40[0x60];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    bool r0 = ((bool (*)(void*, void*, void*))v1)(a3, self, (u8*)self + 0x10);
    u64 m8;
    if (!r0) {
        m8 = 0x0;
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 v4 = At<u64>(a1, 0x10);
        u64 v5 = At<u64>(a1, 0x18);
        u64 v6 = At<u64>(a1, 0x20);
        u64 v7 = At<u64>(a1, 0x28);
        u64 v8 = At<u64>(self, 0x24);
        u64 v9 = At<u64>(self, 0x2C);
        u64 v10 = At<u64>(self, 0x34);
        u64 v11 = At<u64>(self, 0x3C);
        f32 v12 = At<f32>(a2, 0x30);
        At<f32>(loc40, 0x2C) = v12;
        v4f t0 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 3);
        v4f t1 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0);
        v4f t2 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 1);
        u64 v13 = G_71013BFA88;
        u32 v14 = G_71013BFA90;
        At<u32>(loc40, 0x8) = v14;
        u64 v15 = At<u64>(self, 0x54);
        At<u64>(loc40, 0x0) = v13;
        At<u64>(loc0, 0x30) = v15;
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(t0, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t4 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 3);
        u32 v16 = self->mUnk5C;
        At<u32>(loc0, 0x38) = v16;
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(t4, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 3);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t8 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 0);
        v4f t9 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
        v4f t10 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
        v4f t11 = vfmaq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
        u64 v17 = At<u64>(self, 0x44);
        u64 v18 = At<u64>(self, 0x4C);
        v4f t12 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 2);
        v4f t13 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
        v4f t14 = vfmaq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2);
        v4f t15 = vaddq_f32(t3, t12);
        v4f t16 = vaddq_f32(t5, t13);
        v4f t17 = vaddq_f32(t7, t14);
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 1);
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 1);
        At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
        At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
        u64 r1 = Fn_71000E57E0(a2, (loc0 + 0x0), (loc40 + 0x0), (loc40 + 0x2C));
        if (!((u32)r1 == 0)) {
            f32 v19 = At<f32>(loc40, 0x2C);
            At<f32>(a5, 0x0) = v19;
            u64 v20 = At<u64>(loc40, 0x0);
            u32 v21 = self->mUnk20;
            u64 v22 = self->mUnk10;
            u64 v23 = self->mUnk18;
            At<u64>(a7, 0x0) = v22;
            At<u64>(a7, 0x8) = v23;
            At<u32>(a7, 0x10) = v21;
            At<u64>(a6, 0x0) = v20;
            u32 v24 = At<u32>(loc40, 0x8);
            At<u32>(a6, 0x8) = v24;
        }
        m8 = r1;
    }
    return m8;
}
