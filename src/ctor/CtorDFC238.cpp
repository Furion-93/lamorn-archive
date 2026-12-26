// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct ObjDFC238 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

u32 InitDFC238(ObjDFC238* self, u8* a1, u64 a2, u8* a3);

// 0x7100DFC238
u32 InitDFC238(ObjDFC238* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk18;
    At<u32>(loc4, 0x8) = 0;
    u64 r0 = ((u64 (*)(u64, void*, u64, void*))VtableEntry(v0, 0x20))(v0, a1, a2, loc4 + 0x8);
    u64 m37;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m37 = 0;
    } else {
        u64 v3 = self->mUnk20;
        At<u32>(loc4, 0x4) = 0;
        u64 v5 = At<u64>(At<u64>(v3, 0), 0x20);
        u64 r1 = ((u64 (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, loc4 + 0x4);
        u64 m29;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m29 = 0;
        } else {
            u32 v6 = At<u32>(loc4, 0x4);
            u64 m21;
            if (v6 == 0) {
                At<u32>(a3, 0) = 0;
                m21 = 1;
            } else {
                u64 v7 = self->mUnk28;
                At<u32>(loc4, 0) = 0;
                u64 v9 = At<u64>(At<u64>(v7, 0), 0x20);
                u64 r2 = ((u64 (*)(u64, void*, u64, void*))v9)(v7, a1, (u64)(u32)a2, loc4);
                if (!((((u32)r2 >> 0) & 1) == 0)) {
                    u32 v10 = At<u32>(loc4, 0);
                    u32 v11 = At<u32>(loc4, 0x8);
                    u32 m10;
                    if (v10 == 0) {
                        m10 = v11;
                    } else {
                        f32 t0 = (f32)(s32)(u32)a2;
                        v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 t2 = At<f32>(a1, 0x58) + t0;
                        u32 v13 = At<u32>(loc4, 0x4);
                        f32 t3 = (f32)(s32)v13;
                        f32 t4 = t2 * t3;
                        f32 t5 = (f32)(s32)v10;
                        u32 v14 = self->mUnk30;
                        f32 t6 = (f32)(s32)v11;
                        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t1, 0);
                        v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
                        v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
                        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
                        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
                        f32 t13 = __builtin_elementwise_fma(t4, vgetq_lane_f32(t12, 0), t6);
                        u32 t14 = t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13;
                        u32 m3;
                        if (v14 == 0) {
                            u32 t16 = (u32)(((s32)v13 > (s32)t14) ? t14 : (v13 - 1));
                            m3 = t16;
                        } else {
                            u32 t17 = (u32)(t14 & ~ (u32)((s32)t14 >> 31));
                            u32 m1;
                            if ((s32)t17 < (s32)v13) {
                                m1 = t17;
                            } else {
                                u32 t18 = (u32)(v13 == 0 ? 0 : ((s32)t17 == (u32)1 << 31 && (s32)v13 == -1) ? (s32)t17 : (s32)t17 / (s32)v13);
                                m1 = t17 - t18 * v13;
                            }
                            m3 = m1;
                        }
                        m10 = m3;
                    }
                    At<u32>(a3, 0) = m10;
                }
                m21 = r2;
            }
            m29 = m21;
        }
        m37 = m29;
    }
    return (u32)m37 & 1;
}
