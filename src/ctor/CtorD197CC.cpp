// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4C4 __asm__("g_71013BE4C4");
extern const f32 G_71013BE73C __asm__("g_71013BE73C");
extern const f32 G_71013BE8F8 __asm__("g_71013BE8F8");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BE9F4 __asm__("g_71013BE9F4");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED34 __asm__("g_71013BED34");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE08 __asm__("g_71013BEE08");
extern const f32 G_71013BEF80 __asm__("g_71013BEF80");
extern const f64 G_71013BF2C8 __asm__("g_71013BF2C8");
extern const f64 G_71013BF490 __asm__("g_71013BF490");
extern const f64 G_71013BF590 __asm__("g_71013BF590");
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710029E778(u64, void*) __asm__("Fn_710029E778");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjD197CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
};

void InitD197CC(ObjD197CC* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100D197CC
void InitD197CC(ObjD197CC* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk48;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u32 r0 = ((u32 (*)(u64))v5)(v1);
                    if (!(r0 != 0xCEA32A41u)) {
                        u64 v6 = self->mUnk20;
                        u64 v7 = At<u64>((void*)v6, 0xF0);
                        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                        u64 m11;
                        if ((u32)v8 == 0) {
                            u64 t4 = (u64)(v7 + (v8 << 2));
                            u64 m0;
                            if (v7 == t4) {
                                m0 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v9 = At<u64>((void*)v6, 0xB0);
                                u64 t5 = (u64)(v7 - v7);
                                u64 t6 = (u64)(v9 + t5);
                                m0 = t6;
                            }
                            m11 = m0;
                        } else {
                            u64 t7 = (u64)(v8 << 2);
                            u64 m4;
                            u64 l0 = v7;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v10 = At<u32>((void*)l0, 0x0);
                                if (v10 == 0x5148C30Eu) {
                                    u64 t8 = (u64)&((f32*)(v7))[v8];
                                    if (l0 == t8) {
                                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v11 = At<u64>((void*)v6, 0xB0);
                                        u64 t9 = (u64)(l0 - v7);
                                        u64 t10 = (u64)(v11 + t9);
                                        m4 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m11 = m4;
                        }
                        u32 v12 = At<u32>((void*)m11, 0x0);
                        if (!((u32)(v12 + 0x1u) == 0)) {
                            u64 t12 = (u64)((u64)v12 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v13 = At<u64>((void*)t14, 0x0);
                            if (!(v13 == 0)) {
                                u32 v14 = At<u32>((void*)v13, 0x18);
                                if (!(v14 != v12)) {
                                    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                    u32 t15 = (u32)(v15 & 0x6u);
                                    if (!(t15 != 0x2u)) {
                                        u64 v16 = At<u64>((void*)v13, 0x0);
                                        u64 v17 = At<u64>((void*)v16, 0x10);
                                        u32 r1 = ((u32 (*)(u64))v17)(v13);
                                        if (!(r1 != 0x5148C30Eu)) {
                                            u64 v18 = At<u64>((void*)v13, 0x0);
                                            u64 v19 = At<u64>((void*)v18, 0x10);
                                            u32 r2 = ((u32 (*)(u64))v19)(v13);
                                            if (!(r2 != 0x5148C30Eu)) {
                                                u64 t16 = (u64)(a1) + 0x6F0298ull;
                                                u64 v20 = At<u64>((void*)t16, 0x0);
                                                u64 v21 = At<u64>((void*)v20, 0x8);
                                                u64 v22 = At<u64>((void*)v21, 0x188);
                                                u64 m15;
                                                if (v22 != 0) {
                                                    m15 = (u64)((u64)v22 + 0x18);  // cold
                                                } else {
                                                    u64 v23 = At<u64>((void*)v21, 0x190);
                                                    u64 t17 = (u64)((v23 == 0x0ull) ? (u64)((u64)v21 + 0x8) : (u64)((u64)v23 + 0x18));
                                                    m15 = t17;
                                                }
                                                u32 v24 = At<u32>((void*)m15, 0x0);
                                                u64 t18 = (u64)((u64)v24 & 0x1FFFFull);
                                                u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                                                u64 v25 = At<u64>((void*)t20, 0x0);
                                                u64 v26 = At<u64>((void*)v25, 0x38);
                                                new ((frame + 0x0)) Result(Fn_710029E778(v1, a1));
                                                u32 v27 = (u32)At<u8>(frame, 0xC);
                                                if (!(v27 == 0)) {
                                                    f32 v28 = At<f32>((void*)v26, 0xC);
                                                    f32 v29 = At<f32>((void*)v26, 0x1C);
                                                    f32 v30 = At<f32>(frame, 0x0);
                                                    f32 v31 = At<f32>(frame, 0x4);
                                                    f32 t21 = v30 - v28;
                                                    f32 v32 = At<f32>((void*)v26, 0x2C);
                                                    f32 v33 = At<f32>(frame, 0x8);
                                                    f32 t22 = v31 - v29;
                                                    f32 t23 = v33 - v32;
                                                    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 1);
                                                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                                    v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t24, 1);
                                                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                                                    v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t26)), vdup_n_f32(0));
                                                    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t28, 2);
                                                    v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                                                    v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
                                                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                                                    v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                                                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                                                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                                    v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
                                                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                                                    f32 v34 = At<f32>((void*)v13, 0x358);
                                                    v4f t40 = vmulxq_laneq_f32(t31, t39, 0);
                                                    f32 t41 = v34 + 0.0f;
                                                    f32 t42 = vgetq_lane_f32(t40, 1);
                                                    f32 m19;
                                                    if ((!(t42 < -1.0f)) ? t42 > 1.0f : 1) {
                                                        m19 = __builtin_bit_cast(f32, 0x7FC00000u);  // cold
                                                    } else {
                                                        f32 t43 = __builtin_fabsf(t42);
                                                        f32 v35 = G_71013BE73C;
                                                        f32 m17;
                                                        if (!(t43 <= v35)) {
                                                            f64 t44 = (f64)t43;  // warm 1
                                                            f64 v36 = G_71013BF490;  // warm 1
                                                            f64 t45 = t44 + v36;  // warm 1
                                                            f64 v37 = G_71013BF2C8;  // warm 1
                                                            f64 t46 = t45 / v37;  // warm 1
                                                            f64 v38 = G_71013BF590;  // warm 1
                                                            f64 t47 = t46 * v38;  // warm 1
                                                            u32 t48 = (u32)(__builtin_floor(t47) != __builtin_floor(t47) ? 0 : __builtin_floor(t47) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t47) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t47));  // warm 1
                                                            f64 t49 = __builtin_floor(t47);  // warm 1
                                                            f64 t50 = __builtin_elementwise_fma(t46, v38, -(t49));  // warm 1
                                                            u64 t51 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t48 << 3));  // warm 1
                                                            f64 v39 = At<f64>((void*)t51, 0x0);  // warm 1
                                                            f64 v40 = At<f64>((void*)t51, 0x8);  // warm 1
                                                            f64 t52 = v40 - v39;  // warm 1
                                                            f64 t53 = __builtin_elementwise_fma(t52, t50, v39);  // warm 1
                                                            f32 t54 = (f32)t53;  // warm 1
                                                            m17 = t54;  // warm 1
                                                        } else {
                                                            f32 t55 = t42 * t42;
                                                            f32 v41 = G_71013BE9B0;
                                                            f32 v42 = G_71013BED34;
                                                            f32 t56 = __builtin_elementwise_fma(t43, v42, v41);
                                                            f32 t57 = t55 * t43;
                                                            f32 v43 = G_71013BEE08;
                                                            f32 t58 = __builtin_elementwise_fma(t57, v43, t56);
                                                            f32 t59 = t55 * t57;
                                                            f32 v44 = G_71013BE4C4;
                                                            f32 t60 = __builtin_elementwise_fma(t59, v44, t58);
                                                            f32 t61 = t55 * t59;
                                                            f32 v45 = G_71013BEF80;
                                                            f32 t62 = __builtin_elementwise_fma(t61, v45, t60);
                                                            m17 = t62;
                                                        }
                                                        f32 v46 = G_71013BED30;
                                                        f32 t63 = v46 - m17;
                                                        f32 t64 = (t42 < 0.0f) ? t63 : m17;
                                                        f32 v47 = G_71013BEE04;
                                                        [[gnu::nodebug]] f32 t65 = t64 * v47;
                                                        f32 t66 = t65 * 360.0f;
                                                        m19 = t66;
                                                    }
                                                    f32 t67 = 90.0f - m19;
                                                    f32 v48 = G_71013BE9F4;
                                                    f32 t68 = f0 / v48;
                                                    f32 v49 = G_71013BE8F8;
                                                    f32 r4 = Fn_powf(v49, t68);
                                                    f32 t69 = 1.0f - r4;
                                                    f32 t70 = t67 - t41;
                                                    f32 t71 = __builtin_elementwise_fma(t70, t69, t41);
                                                    At<f32>(a3, 0x0) = t71;
                                                    At<f32>(a2, 0x0) = t71;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
