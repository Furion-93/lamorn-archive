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

Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
u64 RawMemcpy(u64, u64, u64, u64, u64) __asm__("memcpy");

struct ObjEA69C;

u64 Fn_71000EA69C(ObjEA69C* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_71000EA69C");

// 0x71000EA69C
u64 Fn_71000EA69C(ObjEA69C* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x80];
    u64 t0 = (u64)a2 & 0xFFFFull;
    u8* t1 = (u8*)((u64)((u64)self + (u64)(u32)t0 * (u64)(u32)0x50u));
    u64 m4;
    void* m3;
    void* m2;
    if ((u64)a3 == 0) {
        f32 v0 = At<f32>(a4, 0xC);
        f32 v1 = At<f32>(a4, 0x1C);
        At<f32>(frame, 0x68) = v0;
        At<f32>(frame, 0x6C) = v1;
        f32 v2 = At<f32>(a4, 0x2C);
        At<f32>(frame, 0x70) = v2;
        At<f32>(frame, 0x74) = v0;
        At<f32>(frame, 0x78) = v1;
        At<f32>(frame, 0x7C) = v2;
        m4 = (u64)a4;
        m3 = a5;
        m2 = a3;
    } else {
        u32 v3 = At<u32>(a3, 0);
        u64 m1;
        void* m0;
        if (v3 != 0) {
            At<void*>(frame, 0x8) = a4;
            RawMemcpy((u64)(frame + 0x20), (u64)a4, 0x30, 0, 0);
            u64 v4 = At<u64>(a5, 0);
            At<u64>(frame, 0x5C) = 0;
            At<u32>(frame, 0x64) = 0;
            At<u64>(frame, 0x50) = v4;
            At<u32>(frame, 0x58) = At<u32>(a5, 0x8);
            new (frame + 0x68) Result(Fn_71001960E0(a3, frame + 0x20));
            m1 = At<u64>(frame, 0x8);
            m0 = a5;
        } else {
            f32 v7 = At<f32>(a4, 0xC);
            f32 v8 = At<f32>(a4, 0x1C);
            At<f32>(frame, 0x68) = v7;
            At<f32>(frame, 0x6C) = v8;
            f32 v9 = At<f32>(a4, 0x2C);
            At<f32>(frame, 0x70) = v9;
            At<f32>(frame, 0x74) = v7;
            At<f32>(frame, 0x78) = v8;
            At<f32>(frame, 0x7C) = v9;
            m1 = (u64)a4;
            m0 = a5;
        }
        m4 = m1;
        m3 = m0;
        m2 = a3;
    }
    u64 r2 = RawMemcpy((u64)(frame + 0x20), m4, 0x30, 0, m4);
    At<u64>(frame, 0x10) = At<u64>(m3, 0);
    At<u32>(frame, 0x18) = At<u32>(m3, 0x8);
    u32 v12 = At<u32>(t1, 0);
    u64 m42;
    if (v12 == 0) {
        m42 = r2;
    } else {
        u8* t2 = (u8*)((u64)((u64)self + (u64)(u32)t0 * (u64)(u32)0x50u));
        u64 v13 = At<u64>(t2, 0x28);
        u64 v14 = (u64)(s32)At<u32>(t2, 0x20);
        u64 m31;
        if ((u32)v14 == 0) {
            u64 m9;
            if (v13 == (v13 + (v14 << 2))) {
                m9 = r2;
            } else {
                u64 v15 = At<u64>(frame, 0x78);
                u64 t5 = (u64)self + (u64)(u32)t0 * (u64)(u32)0x50u;
                u64 t6 = (s64)(v13 - v13) >> 2;
                u8* t7 = (u8*)(At<u64>(t5, 0x38) + t6 * 0x18ull);
                u64 v17 = At<u64>(frame, 0x68);
                At<u64>(t7, 0x8) = At<u64>(frame, 0x70);
                At<u64>(t7, 0x10) = v15;
                At<u64>(t7, 0) = v17;
                u64 t8 = At<u64>(t5, 0x48) + t6 * 0x48ull;
                At<void*>(t8, 0) = m2;
                u64 r3 = RawMemcpy(t8 + 8, (u64)(frame + 0x20), 0x30, 0, 0);
                At<u64>(t8, 0x38) = At<u64>(frame, 0x10);
                At<u32>(t8, 0x40) = At<u32>(frame, 0x18);
                f64 v23 = At<f64>(t5, 0x10);
                f64 v24 = At<f64>(frame, 0x68);
                u64 v25 = At<u64>(t5, 0x4);
                u64 v26 = At<u64>(t5, 0xC);
                u32 v27 = At<u32>(frame, 0x7C);
                f64 t11 = __builtin_bit_cast(f64, (u64)At<u32>(frame, 0x70));
                u32 v28 = At<u32>(t5, 0x18);
                v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
                At<f64>(t5, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
                v4f t14 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), t13);
                f64 t15 = __builtin_bit_cast(f64, (u64)v28);
                u8* t16 = (u8*)(t5 + 0xCull);
                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                At<f64>(t5, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
                f64 v29 = At<f64>(frame, 0x74);
                At<f32>(t16, 0) = vgetq_lane_f32(t14, 2);
                f64 t18 = __builtin_bit_cast(f64, (u64)v27);
                v4f t19 = vsetq_lane_f32(0.0f, t17, 1);
                v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                u64 v30 = At<u64>(t5, 0x4);
                u64 v31 = At<u64>(t5, 0xC);
                At<f64>(t5, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
                v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0), vreinterpretq_u64_f32(t12), 1));
                v4f t23 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t21);
                At<f64>(t5, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
                At<f32>(t16, 0) = vgetq_lane_f32(t23, 2);
                At<f32>((u8*)(t5 + 0x18ull), 0) = vgetq_lane_f32(vmaxq_f32(t22, t21), 2);
                m9 = r3;
            }
            m31 = m9;
        } else {
            u64 m20;
            u64 l0 = v13;
            u64 l1 = v14 << 2;
            for (;;) {
                if (At<u32>(l0, 0) == (u32)a1) {
                    u8* t26 = (u8*)((u64)(v13 + (v14 << 2)));
                    if ((u8*)l0 == t26) {
                        m20 = r2;
                        break;
                    } else {
                        u64 v33 = At<u64>(frame, 0x78);
                        u64 t28 = (u64)self + (u64)(u32)t0 * (u64)(u32)0x50u;
                        u64 t29 = (s64)(l0 - v13) >> 2;
                        u8* t30 = (u8*)(At<u64>(t28, 0x38) + t29 * 0x18ull);
                        u64 v35 = At<u64>(frame, 0x68);
                        At<u64>(t30, 0x8) = At<u64>(frame, 0x70);
                        At<u64>(t30, 0x10) = v33;
                        At<u64>(t30, 0) = v35;
                        u64 t31 = At<u64>(t28, 0x48) + t29 * 0x48ull;
                        At<void*>(t31, 0) = m2;
                        u64 r4 = RawMemcpy(t31 + 8, (u64)(frame + 0x20), 0x30, 0, 0);
                        At<u64>(t31, 0x38) = At<u64>(frame, 0x10);
                        At<u32>(t31, 0x40) = At<u32>(frame, 0x18);
                        u32 v40 = At<u32>(frame, 0x70);
                        f64 v41 = At<f64>(t28, 0x10);
                        f64 v42 = At<f64>(frame, 0x68);
                        u64 v43 = At<u64>(t28, 0x4);
                        u64 v44 = At<u64>(t28, 0xC);
                        u32 v45 = At<u32>(frame, 0x7C);
                        f64 t34 = __builtin_bit_cast(f64, (u64)v40);
                        u32 v46 = At<u32>(t28, 0x18);
                        v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), 1));
                        At<f64>(t28, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
                        v4f t37 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t36);
                        f64 t38 = __builtin_bit_cast(f64, (u64)v46);
                        u8* t39 = (u8*)(t28 + 0xCull);
                        v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        At<f64>(t28, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
                        f64 v47 = At<f64>(frame, 0x74);
                        At<f32>(t39, 0) = vgetq_lane_f32(t37, 2);
                        f64 t41 = __builtin_bit_cast(f64, (u64)v45);
                        v4f t42 = vsetq_lane_f32(0.0f, t40, 1);
                        v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0))), 1));
                        u64 v48 = At<u64>(t28, 0x4);
                        u64 v49 = At<u64>(t28, 0xC);
                        At<f64>(t28, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t43), 0);
                        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0), vreinterpretq_u64_f32(t35), 1));
                        v4f t46 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), t44);
                        At<f64>(t28, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                        At<f32>(t39, 0) = vgetq_lane_f32(t46, 2);
                        At<f32>((u8*)(t28 + 0x18ull), 0) = vgetq_lane_f32(vmaxq_f32(t45, t44), 2);
                        m20 = r4;
                        break;
                    }
                } else {
                    u64 t48 = l1 - 4;
                    if (l1 == 4) {
                        m20 = r2;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t48;
                }
            }
            m31 = m20;
        }
        m42 = m31;
    }
    return m42;
}
