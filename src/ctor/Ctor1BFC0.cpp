// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

Result Fn_71001960E0(u64, void*) __asm__("Fn_71001960E0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memmove(u64, void*, u64) __asm__("memmove");

struct Obj1BFC0 {
    u8 mData[1];
};

Floats4f Fn_710001BFC0(Obj1BFC0* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710001BFC0");

// 0x710001BFC0
Floats4f Fn_710001BFC0(Obj1BFC0* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a2 & 0xFFFFull);
    u64 t1 = (u64)((u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
    u64 t2 = (u64)(self) + t1;
    u32 v0 = At<u32>((void*)t2, 0x0);
    v4f m36;
    v4f m37;
    v4f m38;
    v4f m39;
    if (v0 == 0) {
        m36 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m37 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m38 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m39 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u64 t3 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
        u64 v1 = At<u64>((void*)t3, 0x28);
        u64 v2 = (u64)(s32)At<u32>((void*)t3, 0x20);
        v4f m26;
        v4f m27;
        v4f m28;
        v4f m29;
        if ((u32)v2 == 0) {
            u64 t4 = (u64)(v1 + (v2 << 2));
            v4f m2;
            v4f m3;
            v4f m4;
            v4f m5;
            if (v1 == t4) {
                m2 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                m3 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                m4 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                m5 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
            } else {
                u64 t5 = (u64)(v1 - v1);
                u64 t6 = (u64)((s64)t5 >> 2);
                u64 t7 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
                u64 v3 = At<u64>((void*)t7, 0x48);
                u64 t8 = (u64)(v3 + t6 * 0x48ull);
                u64 v4 = At<u64>(a4, 0x0);
                u64 v5 = At<u64>((void*)t8, 0x0);
                At<u64>(frame, 0x0) = v4;
                u32 v6 = At<u32>(a4, 0x8);
                u64 t9 = (u64)(t8 + 0x8ull);
                At<u32>(frame, 0x8) = v6;
                Fn_memmove(t9, a3, 0x30);
                u64 v7 = At<u64>(frame, 0x0);
                At<u64>((void*)t8, 0x38) = v7;
                u32 v8 = At<u32>(frame, 0x8);
                At<u32>((void*)t8, 0x40) = v8;
                if (v5 == 0) {
                    f32 v9 = At<f32>(a3, 0xC);
                    f32 v10 = At<f32>(a3, 0x1C);
                    At<f32>(frame, 0x48) = v9;
                    At<f32>(frame, 0x4C) = v10;
                    f32 v11 = At<f32>(a3, 0x2C);
                    At<f32>(frame, 0x50) = v11;
                    At<f32>(frame, 0x54) = v9;
                    At<f32>(frame, 0x58) = v10;
                    At<f32>(frame, 0x5C) = v11;
                } else {
                    u32 v12 = At<u32>((void*)v5, 0x0);
                    if (v12 != 0) {
                        Fn_memcpy((frame + 0x0), a3, 0x30);
                        u64 v13 = At<u64>(a4, 0x0);
                        At<u64>(frame, 0x3C) = 0x0;
                        At<u32>(frame, 0x44) = 0x0;
                        At<u64>(frame, 0x30) = v13;
                        u32 v14 = At<u32>(a4, 0x8);
                        At<u32>(frame, 0x38) = v14;
                        new ((frame + 0x48)) Result(Fn_71001960E0(v5, (frame + 0x0)));
                    } else {
                        f32 v15 = At<f32>(a3, 0xC);
                        f32 v16 = At<f32>(a3, 0x1C);
                        At<f32>(frame, 0x48) = v15;
                        At<f32>(frame, 0x4C) = v16;
                        f32 v17 = At<f32>(a3, 0x2C);
                        At<f32>(frame, 0x50) = v17;
                        At<f32>(frame, 0x54) = v15;
                        At<f32>(frame, 0x58) = v16;
                        At<f32>(frame, 0x5C) = v17;
                    }
                }
                u64 v18 = At<u64>(frame, 0x58);
                u64 t10 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
                u64 v19 = At<u64>((void*)t10, 0x38);
                u64 t11 = (u64)(v19 + t6 * 0x18ull);
                u64 v20 = At<u64>(frame, 0x48);
                u64 v21 = At<u64>(frame, 0x50);
                At<u64>((void*)t11, 0x0) = v20;
                At<u64>((void*)t11, 0x8) = v21;
                At<u64>((void*)t11, 0x10) = v18;
                u64 t12 = (u64)(t10 + 0x18ull);
                u32 v22 = At<u32>(frame, 0x50);
                f64 v23 = At<f64>((void*)t10, 0x10);
                f64 v24 = At<f64>(frame, 0x48);
                u64 v25 = At<u64>((void*)t10, 0x4);
                u64 v26 = At<u64>((void*)t10, 0xC);
                u32 v27 = At<u32>(frame, 0x5C);
                f64 t13 = __builtin_bit_cast(f64, (u64)v22);
                u32 v28 = At<u32>((void*)t10, 0x18);
                v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                At<f64>((void*)t10, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
                v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
                v4f t16 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), t15);
                f64 t17 = __builtin_bit_cast(f64, (u64)v28);
                u64 t18 = (u64)(t10 + 0xCull);
                v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                At<f64>((void*)t10, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
                f64 v29 = At<f64>(frame, 0x54);
                At<f32>((void*)t18, 0x0) = vgetq_lane_f32(t16, 2);
                f64 t20 = __builtin_bit_cast(f64, (u64)v27);
                v4f t21 = vsetq_lane_f32(0.0f, t19, 1);
                v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                u64 v30 = At<u64>((void*)t10, 0x4);
                u64 v31 = At<u64>((void*)t10, 0xC);
                At<f64>((void*)t10, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t22), 0);
                v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0), vreinterpretq_u64_f32(t14), 1));
                v4f t25 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t23);
                At<f64>((void*)t10, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
                At<f32>((void*)t18, 0x0) = vgetq_lane_f32(t25, 2);
                v4f t26 = vmaxq_f32(t24, t23);
                At<f32>((void*)t12, 0x0) = vgetq_lane_f32(t26, 2);
                m2 = t26;
                m3 = t24;
                m4 = t21;
                m5 = t23;
            }
            m26 = m2;
            m27 = m3;
            m28 = m4;
            m29 = m5;
        } else {
            u64 t27 = (u64)(v2 << 2);
            v4f m14;
            v4f m15;
            v4f m16;
            v4f m17;
            u64 l0 = v1;
            u64 l1 = t27;
            for (;;) {
                u32 v32 = At<u32>((void*)l0, 0x0);
                if (v32 == (u32)a1) {
                    u64 t28 = (u64)&((f32*)(v1))[v2];
                    if ((u8*)l0 == (u8*)t28) {
                        m14 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                        m15 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                        m16 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                        m17 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                        break;
                    } else {
                        u64 t29 = (u64)(l0 - v1);
                        u64 t30 = (u64)((s64)t29 >> 2);
                        u64 t31 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
                        u64 v33 = At<u64>((void*)t31, 0x48);
                        u64 t32 = (u64)(v33 + t30 * 0x48ull);
                        u64 v34 = At<u64>(a4, 0x0);
                        u64 v35 = At<u64>((void*)t32, 0x0);
                        At<u64>(frame, 0x0) = v34;
                        u32 v36 = At<u32>(a4, 0x8);
                        u64 t33 = (u64)(t32 + 0x8ull);
                        At<u32>(frame, 0x8) = v36;
                        Fn_memmove(t33, a3, 0x30);
                        u64 v37 = At<u64>(frame, 0x0);
                        At<u64>((void*)t32, 0x38) = v37;
                        u32 v38 = At<u32>(frame, 0x8);
                        At<u32>((void*)t32, 0x40) = v38;
                        if (v35 == 0) {
                            f32 v39 = At<f32>(a3, 0xC);
                            f32 v40 = At<f32>(a3, 0x1C);
                            At<f32>(frame, 0x48) = v39;
                            At<f32>(frame, 0x4C) = v40;
                            f32 v41 = At<f32>(a3, 0x2C);
                            At<f32>(frame, 0x50) = v41;
                            At<f32>(frame, 0x54) = v39;
                            At<f32>(frame, 0x58) = v40;
                            At<f32>(frame, 0x5C) = v41;
                        } else {
                            u32 v42 = At<u32>((void*)v35, 0x0);
                            if (v42 != 0) {
                                Fn_memcpy((frame + 0x0), a3, 0x30);
                                u64 v43 = At<u64>(a4, 0x0);
                                At<u64>(frame, 0x3C) = 0x0;
                                At<u32>(frame, 0x44) = 0x0;
                                At<u64>(frame, 0x30) = v43;
                                u32 v44 = At<u32>(a4, 0x8);
                                At<u32>(frame, 0x38) = v44;
                                new ((frame + 0x48)) Result(Fn_71001960E0(v35, (frame + 0x0)));
                            } else {
                                f32 v45 = At<f32>(a3, 0xC);
                                f32 v46 = At<f32>(a3, 0x1C);
                                At<f32>(frame, 0x48) = v45;
                                At<f32>(frame, 0x4C) = v46;
                                f32 v47 = At<f32>(a3, 0x2C);
                                At<f32>(frame, 0x50) = v47;
                                At<f32>(frame, 0x54) = v45;
                                At<f32>(frame, 0x58) = v46;
                                At<f32>(frame, 0x5C) = v47;
                            }
                        }
                        u64 v48 = At<u64>(frame, 0x58);
                        u64 t34 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
                        u64 v49 = At<u64>((void*)t34, 0x38);
                        u64 t35 = (u64)(v49 + t30 * 0x18ull);
                        u64 v50 = At<u64>(frame, 0x48);
                        u64 v51 = At<u64>(frame, 0x50);
                        At<u64>((void*)t35, 0x0) = v50;
                        At<u64>((void*)t35, 0x8) = v51;
                        At<u64>((void*)t35, 0x10) = v48;
                        u64 t36 = (u64)(t34 + 0x18ull);
                        u32 v52 = At<u32>(frame, 0x50);
                        f64 v53 = At<f64>((void*)t34, 0x10);
                        f64 v54 = At<f64>(frame, 0x48);
                        u64 v55 = At<u64>((void*)t34, 0x4);
                        u64 v56 = At<u64>((void*)t34, 0xC);
                        u32 v57 = At<u32>(frame, 0x5C);
                        f64 t37 = __builtin_bit_cast(f64, (u64)v52);
                        u32 v58 = At<u32>((void*)t34, 0x18);
                        v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        At<f64>((void*)t34, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
                        v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0))), 1));
                        v4f t40 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), t39);
                        f64 t41 = __builtin_bit_cast(f64, (u64)v58);
                        u64 t42 = (u64)(t34 + 0xCull);
                        v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        At<f64>((void*)t34, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
                        f64 v59 = At<f64>(frame, 0x54);
                        At<f32>((void*)t42, 0x0) = vgetq_lane_f32(t40, 2);
                        f64 t44 = __builtin_bit_cast(f64, (u64)v57);
                        v4f t45 = vsetq_lane_f32(0.0f, t43, 1);
                        v4f t46 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0))), 1));
                        u64 v60 = At<u64>((void*)t34, 0x4);
                        u64 v61 = At<u64>((void*)t34, 0xC);
                        At<f64>((void*)t34, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                        v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0), vreinterpretq_u64_f32(t38), 1));
                        v4f t49 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), t47);
                        At<f64>((void*)t34, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
                        At<f32>((void*)t42, 0x0) = vgetq_lane_f32(t49, 2);
                        v4f t50 = vmaxq_f32(t48, t47);
                        At<f32>((void*)t36, 0x0) = vgetq_lane_f32(t50, 2);
                        m14 = t50;
                        m15 = t48;
                        m16 = t45;
                        m17 = t47;
                        break;
                    }
                } else {
                    u64 t51 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t51;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m14 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                        m15 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                        m16 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                        m17 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                        break;
                    }
                }
            }
            m26 = m14;
            m27 = m15;
            m28 = m16;
            m29 = m17;
        }
        m36 = m26;
        m37 = m27;
        m38 = m28;
        m39 = m29;
    }
    return {vgetq_lane_f32(m36, 0), vgetq_lane_f32(m37, 0), vgetq_lane_f32(m38, 0), vgetq_lane_f32(m39, 0)};
}
