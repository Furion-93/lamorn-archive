// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
u64 Fn_memcpy(u64, u64, u64, u64, u64) __asm__("memcpy");

struct ObjEA69C {
    u8 mData[1];
};

u64 Fn_71000EA69C(ObjEA69C* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_71000EA69C");

// 0x71000EA69C
u64 Fn_71000EA69C(ObjEA69C* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x80];
    u64 t0 = (u64)((u64)a2 & 0xFFFFull);
    u64 t1 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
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
        m4 = (u64)(u64)a4;
        m3 = a5;
        m2 = a3;
    } else {
        u32 v3 = At<u32>(a3, 0x0);
        u64 m1;
        void* m0;
        if (v3 != 0) {
            At<void*>(frame, 0x8) = a4;
            Fn_memcpy((u64)(u64)(frame + 0x20), (u64)(u64)a4, 0x30, 0x0, 0x0);
            u64 v4 = At<u64>(a5, 0x0);
            At<u64>(frame, 0x5C) = 0x0;
            At<u32>(frame, 0x64) = 0x0;
            At<u64>(frame, 0x50) = v4;
            u32 v5 = At<u32>(a5, 0x8);
            At<u32>(frame, 0x58) = v5;
            new ((frame + 0x68)) Result(Fn_71001960E0(a3, (frame + 0x20)));
            u64 v6 = At<u64>(frame, 0x8);
            m1 = v6;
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
            m1 = (u64)(u64)a4;
            m0 = a5;
        }
        m4 = m1;
        m3 = m0;
        m2 = a3;
    }
    u64 r2 = Fn_memcpy((u64)(u64)(frame + 0x20), m4, 0x30, 0x0, m4);
    u64 v10 = At<u64>((void*)m3, 0x0);
    At<u64>(frame, 0x10) = v10;
    u32 v11 = At<u32>((void*)m3, 0x8);
    At<u32>(frame, 0x18) = v11;
    u32 v12 = At<u32>((void*)t1, 0x0);
    u64 m42;
    if (v12 == 0) {
        m42 = r2;
    } else {
        u64 t2 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
        u64 v13 = At<u64>((void*)t2, 0x28);
        u64 v14 = (u64)(s32)At<u32>((void*)t2, 0x20);
        u64 m31;
        if ((u32)v14 == 0) {
            u64 t3 = (u64)(v13 + (v14 << 2));
            u64 m9;
            if (v13 == t3) {
                m9 = r2;
            } else {
                u64 t4 = (u64)(v13 - v13);
                u64 v15 = At<u64>(frame, 0x78);
                u64 t5 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
                u64 t6 = (u64)((s64)t4 >> 2);
                u64 v16 = At<u64>((void*)t5, 0x38);
                u64 t7 = (u64)(v16 + t6 * 0x18ull);
                u64 v17 = At<u64>(frame, 0x68);
                u64 v18 = At<u64>(frame, 0x70);
                At<u64>((void*)t7, 0x8) = v18;
                At<u64>((void*)t7, 0x10) = v15;
                At<u64>((void*)t7, 0x0) = v17;
                u64 v19 = At<u64>((void*)t5, 0x48);
                u64 t8 = (u64)(v19 + t6 * 0x48ull);
                u64 t9 = (u64)(t8 + 0x8ull);
                At<void*>((void*)t8, 0x0) = m2;
                u64 r3 = Fn_memcpy(t9, (u64)(u64)(frame + 0x20), 0x30, 0x0, 0x0);
                u64 v20 = At<u64>(frame, 0x10);
                At<u64>((void*)t8, 0x38) = v20;
                u32 v21 = At<u32>(frame, 0x18);
                At<u32>((void*)t8, 0x40) = v21;
                u64 t10 = (u64)(t5 + 0x18ull);
                u32 v22 = At<u32>(frame, 0x70);
                f64 v23 = At<f64>((void*)t5, 0x10);
                f64 v24 = At<f64>(frame, 0x68);
                u64 v25 = At<u64>((void*)t5, 0x4);
                u64 v26 = At<u64>((void*)t5, 0xC);
                u32 v27 = At<u32>(frame, 0x7C);
                f64 t11 = __builtin_bit_cast(f64, (u64)v22);
                u32 v28 = At<u32>((void*)t5, 0x18);
                v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
                At<f64>((void*)t5, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
                v4f t14 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), t13);
                f64 t15 = __builtin_bit_cast(f64, (u64)v28);
                u64 t16 = (u64)(t5 + 0xCull);
                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                At<f64>((void*)t5, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
                f64 v29 = At<f64>(frame, 0x74);
                At<f32>((void*)t16, 0x0) = vgetq_lane_f32(t14, 2);
                f64 t18 = __builtin_bit_cast(f64, (u64)v27);
                v4f t19 = vsetq_lane_f32(0.0f, t17, 1);
                v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                u64 v30 = At<u64>((void*)t5, 0x4);
                u64 v31 = At<u64>((void*)t5, 0xC);
                At<f64>((void*)t5, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
                v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0), vreinterpretq_u64_f32(t12), 1));
                v4f t23 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t21);
                At<f64>((void*)t5, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
                At<f32>((void*)t16, 0x0) = vgetq_lane_f32(t23, 2);
                v4f t24 = vmaxq_f32(t22, t21);
                At<f32>((void*)t10, 0x0) = vgetq_lane_f32(t24, 2);
                m9 = r3;
            }
            m31 = m9;
        } else {
            u64 t25 = (u64)(v14 << 2);
            u64 m20;
            u64 l0 = v13;
            u64 l1 = t25;
            for (;;) {
                u32 v32 = At<u32>((void*)l0, 0x0);
                if (v32 == (u32)a1) {
                    u64 t26 = (u64)(v13 + (v14 << 2));
                    if ((u8*)l0 == (u8*)t26) {
                        m20 = r2;
                        break;
                    } else {
                        u64 t27 = (u64)(l0 - v13);
                        u64 v33 = At<u64>(frame, 0x78);
                        u64 t28 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
                        u64 t29 = (u64)((s64)t27 >> 2);
                        u64 v34 = At<u64>((void*)t28, 0x38);
                        u64 t30 = (u64)(v34 + t29 * 0x18ull);
                        u64 v35 = At<u64>(frame, 0x68);
                        u64 v36 = At<u64>(frame, 0x70);
                        At<u64>((void*)t30, 0x8) = v36;
                        At<u64>((void*)t30, 0x10) = v33;
                        At<u64>((void*)t30, 0x0) = v35;
                        u64 v37 = At<u64>((void*)t28, 0x48);
                        u64 t31 = (u64)(v37 + t29 * 0x48ull);
                        u64 t32 = (u64)(t31 + 0x8ull);
                        At<void*>((void*)t31, 0x0) = m2;
                        u64 r4 = Fn_memcpy(t32, (u64)(u64)(frame + 0x20), 0x30, 0x0, 0x0);
                        u64 v38 = At<u64>(frame, 0x10);
                        At<u64>((void*)t31, 0x38) = v38;
                        u32 v39 = At<u32>(frame, 0x18);
                        At<u32>((void*)t31, 0x40) = v39;
                        u64 t33 = (u64)(t28 + 0x18ull);
                        u32 v40 = At<u32>(frame, 0x70);
                        f64 v41 = At<f64>((void*)t28, 0x10);
                        f64 v42 = At<f64>(frame, 0x68);
                        u64 v43 = At<u64>((void*)t28, 0x4);
                        u64 v44 = At<u64>((void*)t28, 0xC);
                        u32 v45 = At<u32>(frame, 0x7C);
                        f64 t34 = __builtin_bit_cast(f64, (u64)v40);
                        u32 v46 = At<u32>((void*)t28, 0x18);
                        v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), 1));
                        At<f64>((void*)t28, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
                        v4f t37 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t36);
                        f64 t38 = __builtin_bit_cast(f64, (u64)v46);
                        u64 t39 = (u64)(t28 + 0xCull);
                        v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        At<f64>((void*)t28, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
                        f64 v47 = At<f64>(frame, 0x74);
                        At<f32>((void*)t39, 0x0) = vgetq_lane_f32(t37, 2);
                        f64 t41 = __builtin_bit_cast(f64, (u64)v45);
                        v4f t42 = vsetq_lane_f32(0.0f, t40, 1);
                        v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0))), 1));
                        u64 v48 = At<u64>((void*)t28, 0x4);
                        u64 v49 = At<u64>((void*)t28, 0xC);
                        At<f64>((void*)t28, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t43), 0);
                        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0), vreinterpretq_u64_f32(t35), 1));
                        v4f t46 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), t44);
                        At<f64>((void*)t28, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                        At<f32>((void*)t39, 0x0) = vgetq_lane_f32(t46, 2);
                        v4f t47 = vmaxq_f32(t45, t44);
                        At<f32>((void*)t33, 0x0) = vgetq_lane_f32(t47, 2);
                        m20 = r4;
                        break;
                    }
                } else {
                    u64 t48 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t48;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m20 = r2;
                        break;
                    }
                }
            }
            m31 = m20;
        }
        m42 = m31;
    }
    return m42;
}
