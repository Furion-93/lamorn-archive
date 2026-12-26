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

void InsertKey(void*, u64, void*) __asm__("Fn_71004E6234");
u64 Fn_7100ABC9EC(void*, u64, void*, u64) __asm__("Fn_7100ABC9EC");
Result InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjABC800 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitABC800(ObjABC800* self, u8* a1, u8* a2);

// 0x7100ABC800
void InitABC800(ObjABC800* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m28;
    if (t0 != 0xD8u) {
        m28 = (u64)self;
    } else {
        u8* t1 = (u8*)((u64)(a1) + 0x6F0298ull);
        u8* v2 = (u8*)self->mUnk30;
        u8* v3 = At<u8*>(At<u8*>(t1, 0), 0x8);
        u64 v4 = At<u64>(v3, 0x188);
        u64 m1;
        if (v4 != 0) {
            m1 = (u64)((u64)v4 + 0x18);  // cold
        } else {
            u64 v5 = At<u64>(v3, 0x190);
            u64 t2 = (u64)((v5 == 0) ? (u64)((u64)v3 + 0x8) : (u64)((u64)v5 + 0x18));
            m1 = t2;
        }
        u8* t4 = (u8*)((u64)((u64)a1 + (((u64)At<u32>(m1, 0) & 0x1FFFFull) << 4)));
        u8* t5 = (u8*)((u64)(t4) + 0x570160ull);
        new (frame) Result(InvertMatrix34(At<u64>(At<u8*>(t5, 0), 0x38)));
        u64 v9 = At<u64>(frame, 0);
        u64 v10 = At<u64>(frame, 0x8);
        u64 v11 = At<u64>(frame, 0x10);
        u64 v12 = At<u64>(frame, 0x18);
        u64 v14 = At<u64>(frame, 0x20);
        u64 v15 = At<u64>(frame, 0x28);
        v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 3);
        u8* v16 = At<u8*>((u8*)self->mUnk20, 0x38);
        u64 v17 = At<u64>(a2, 0x4D8);
        u64 v18 = (u64)(s32)At<u32>(a2, 0x4D0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
        u64 v19 = At<u64>(v16, 0);
        u64 v20 = At<u64>(v16, 0x8);
        u64 v21 = At<u64>(v16, 0x10);
        u64 v22 = At<u64>(v16, 0x18);
        v4f t8 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 3);
        v4f t9 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 0);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(t8, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
        v4f t11 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 3);
        v4f t12 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 1);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(t11, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
        v4f t14 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0);
        v4f t15 = vfmaq_laneq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 1);
        v4f t16 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0);
        v4f t17 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
        u64 v23 = At<u64>(v16, 0x20);
        u64 v24 = At<u64>(v16, 0x28);
        u64 t18 = v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x14u;
        v4f t19 = vfmaq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 2);
        v4f t20 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 2);
        v4f t21 = vfmaq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2);
        v4f t22 = vaddq_f32(t7, t19);
        v4f t23 = vaddq_f32(t10, t20);
        v4f t24 = vaddq_f32(t13, t21);
        At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0);
        At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 1);
        At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
        At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
        At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
        At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
        u64 m8;
        if ((s32)(u32)v18 < (s32)1) {
            m8 = v17;  // cold
        } else {
            u64 t26 = (v18 + (v18 << 2)) << 2;
            u64 t27 = (u64)(((unsigned __int128)(u64)t26 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t28 = t27 >> 4;
            u32 v25 = At<u32>(v2, 0x8);
            u64 m2;
            u64 l0 = v17;
            u64 l1 = t28;
            for (;;) {
                u64 t29 = l1 >> 1;
                u8* t32 = (u8*)(l0 + t29 * 0x14ull);
                u32 v26 = At<u32>(t32, 0);
                u64 t33 = (v26 < v25) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t29;
                u64 t34 = (u64)((v26 < v25) ? (u64)((u64)t32 + 0x14) : l0);
                if ((s64)t33 > (s64)0) {
                    l0 = t34;
                    l1 = t33;
                    continue;
                }
                m2 = t34;
                break;
            }
            m8 = m2;
        }
        u64 v27 = At<u64>(a2, 0x4E8);
        u64 t36 = (s64)(m8 - v17) >> 2;
        u64 t37 = v27 + t36 * 0x6666666666666670ull;
        u64 m21;
        if (t18 == m8) {
            InsertKey((u8*)a2 + 0x4D0, m8, v2 + 0x8);  // cold
            u64 r2 = Fn_7100ABC9EC((u8*)a2 + 0x4E0, t37, frame + 0x30, 0);  // cold
            m21 = r2;  // cold
        } else {
            u32 v28 = At<u32>(v2, 0x8);
            u32 v29 = At<u32>(m8, 0);
            u64 m14;
            if (v28 < v29) {
                InsertKey((u8*)a2 + 0x4D0, m8, v2 + 0x8);  // cold
                u64 r4 = Fn_7100ABC9EC((u8*)a2 + 0x4E0, t37, frame + 0x30, 0);  // cold
                m14 = r4;  // cold
            } else {
                u64 r5 = RawMemcpy(t37, frame + 0x30, 0x30);
                m14 = r5;
            }
            m21 = m14;
        }
        m28 = m21;
    }

}
