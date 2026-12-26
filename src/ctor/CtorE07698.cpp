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

Result Fn_71000C89FC(u64) __asm__("Fn_71000C89FC");
void Fn_7100E07134(void*, void*) __asm__("Fn_7100E07134");
f32 Fn_7100E082BC(u64) __asm__("Fn_7100E082BC");
Result TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");

struct ObjE07698 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

void* InitE07698(ObjE07698* self, u8* a1);

// 0x7100E07698
void* InitE07698(ObjE07698* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = At<u64>(a1, 0x8);
    self->mUnk20 = 0;
    if (At<u32>(v0, 0x1F0) == 0) {
        u8* v2 = At<u8*>(v0, 0x18);
        u64 v3 = At<u64>(v0, 0x38);
        u32 v4 = At<u32>(v2, 0xB8);
        u32 v5 = At<u32>(v2, 0xA8);
        u64 t0 = (u64)v4 & 0x7FFull;
        u64 t1 = (u64)v5 & 0x7FFull;
        u8* t2 = (u8*)((u64)&((f32*)(v3))[t0]);
        u8* t3 = (u8*)((u64)&((f32*)(v3))[t1]);
        f32 v6 = At<f32>(t2, 0);
        f32 v7 = At<f32>(t2, 0x4);
        f32 v8 = At<f32>(t3, 0);
        f32 t4 = v7 + At<f32>(t3, 0x4);
        f32 v10 = At<f32>(t3, 0x8);
        f32 t5 = v6 + v8;
        f32 v11 = At<f32>(t2, 0x8);
        At<f32>(loc8, 0x18) = t5;
        At<f32>(loc8, 0x1C) = t4;
        At<f32>(loc8, 0x20) = v11 + v10;
        Fn_7100E07134((u8*)self + 0x20, loc8 + 0x18);
    } else {
        u64 v12 = (u64)(s32)At<u32>(v0, 0x1F4);
        u8* t7 = (u8*)((u64)(At<u64>(v0, 0x1B0) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x70u));
        f32 v14 = At<f32>(t7, 0xC);
        f32 v15 = At<f32>(t7, 0x10);
        f32 v16 = At<f32>(t7, 0x24);
        f32 t8 = v15 + At<f32>(t7, 0x28);
        f32 v18 = At<f32>(t7, 0x2C);
        f32 t9 = v14 + v16;
        f32 v19 = At<f32>(t7, 0x14);
        At<f32>(loc8, 0x18) = t9;
        At<f32>(loc8, 0x1C) = t8;
        At<f32>(loc8, 0x20) = v19 + v18;
        Fn_7100E07134((u8*)self + 0x20, loc8 + 0x18);
        f32 r2 = Fn_7100E082BC(v0);
        u64 v20 = (u64)(s32)At<u32>(v0, 0x1B8);
        if ((u32)v20 != 0) {
            u8* v21 = At<u8*>(v0, 0x1B0);
            u64 t12 = (v20 << 7) - (v20 << 4);
            u8 (*l1)[0x70] = (u8 (*)[0x70])((u64)v21 + 0x2C);
            u8 (*e1)[0x70] = (u8 (*)[0x70])((u8*)l1 + (t12));
            for (; l1 != e1; ++l1) {
                if (At<u8>(l1, -0x2C) != 0) {
                    f32 v23 = At<f32>(l1, -0x20);
                    f32 v24 = At<f32>(l1, -0x1C);
                    f32 v25 = At<f32>(l1, -8);
                    f32 t13 = v24 + At<f32>(l1, -4);
                    f32 v27 = At<f32>(l1, -0x18);
                    f32 v28 = At<f32>(l1, 0);
                    u32 v29 = self->mUnk3C;
                    f32 t14 = v23 + v25;
                    f64 t15 = __builtin_bit_cast(f64, (u64)v29);
                    f32 t16 = v27 + v28;
                    v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 1);
                    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t17, 1);
                    f64 v30 = At<f64>(self, 0x34);
                    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)), t18)), vdup_n_f32(0));
                    u64 v31 = self->mUnk28;
                    u64 v32 = self->mUnk30;
                    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0))), 1));
                    At<f64>(self, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
                    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t19, 2);
                    v4f t23 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t22);
                    At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
                    v4f t24 = vmaxq_f32(t21, t22);
                    At<f32>(self, 0x30) = vgetq_lane_f32(t23, 2);
                    At<f32>(self, 0x3C) = vgetq_lane_f32(t24, 2);
                }
            }
        }
        new (loc8 + 0x18) Result(Fn_71000C89FC(v0));
        f32 v33 = At<f32>(self, 0x28);
        f32 v34 = At<f32>(self, 0x2C);
        f32 v35 = At<f32>(self, 0x30);
        f32 v36 = At<f32>(self, 0x34);
        f32 v37 = self->mUnk38;
        f32 v38 = At<f32>(self, 0x3C);
        f32 t26 = v34 - r2;
        f32 t27 = r2 + v36;
        f32 t28 = v33 - r2;
        f32 t29 = v35 - r2;
        f32 t30 = r2 + v37;
        At<f32>(loc8, 0) = t28;
        At<f32>(loc8, 0x4) = t26;
        f32 t31 = r2 + v38;
        At<f32>(loc8, 0x8) = t29;
        At<f32>(loc8, 0xC) = t27;
        At<f32>(loc8, 0x10) = t30;
        At<f32>(loc8, 0x14) = t31;
        new ((u8*)self + 0x28) Result(TransformAabb(loc8, loc8 + 0x18));
        At<void*>(self, 0x20) = (u8*)self + 0x28;
    }
    return (u8*)self + 0x20;
}
