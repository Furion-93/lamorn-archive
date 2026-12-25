// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

u64 Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_71005BAAD4(void*, void*, void*, u32) __asm__("Fn_71005BAAD4");
Result Fn_71005BAC60(void*, void*, void*) __asm__("Fn_71005BAC60");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj5BA7DC {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
};

u64 Init5BA7DC(Obj5BA7DC* self, u8* a1, u8* a2);

// 0x71005BA7DC
u64 Init5BA7DC(Obj5BA7DC* self, u8* a1, u8* a2) {
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc0[0x30];
    u64 v0 = self->mUnkB8;
    void* m29;
    u32 m28;
    if (v0 != 0) {
        u64 v1 = self->mUnkC0;
        u64 v2 = self->mUnkC8;
        u64 t0 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if ((((u32)v2 >> 0) & 1) == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 t1 = (u64)((u8*)v3) + v1;
            u64 v4 = At<u64>((void*)t1, 0x0);
            m0 = v4;
        }
        u32 r0 = ((u32 (*)(u64, void*))m0)(t0, a1);
        m29 = a2;
        m28 = r0;
    } else {
        u64 v5 = self->mUnkC0;
        u64 v6 = self->mUnkC8;
        u64 t2 = (u64)(v6 & 0x1ull);
        u64 t3 = (u64)(t2 | v5);
        u32 t4 = (u32)(((v6 != 0x0ull) ? t3 == 0x0ull : 1) ? 1 : 0);
        void* m21;
        u32 m20;
        if (v5 != 0) {
            u64 t5 = (u64)(v0 + (u64)((s64)v6 >> 1));
            u64 m2;
            if ((((u32)v6 >> 0) & 1) == 0) {
                m2 = v5;
            } else {
                u64 v7 = At<u64>((void*)t5, 0x0);
                u64 t6 = (u64)((u8*)v7) + v5;
                u64 v8 = At<u64>((void*)t6, 0x0);
                m2 = v8;
            }
            u32 r1 = ((u32 (*)(u64, void*))m2)(t5, a1);
            m21 = a2;
            m20 = r1;
        } else {
            u64 v9 = self->mUnkD0;
            void* m13;
            u32 m12;
            if ((t4 != 0x0u) ? v9 != 0x0ull : 1) {
                u64 t7 = (u64)(v0 + (u64)((s64)v6 >> 1));
                u64 m4;
                if ((((u32)v6 >> 0) & 1) == 0) {
                    m4 = v5;
                } else {
                    u64 v10 = At<u64>((void*)t7, 0x0);
                    u64 t8 = (u64)((u8*)v10) + v5;
                    u64 v11 = At<u64>((void*)t8, 0x0);
                    m4 = v11;
                }
                u32 r2 = ((u32 (*)(u64, void*))m4)(t7, a1);
                m13 = a2;
                m12 = r2;
            } else {
                u32 v12 = At<u32>(a2, 0xC);
                u32 t9 = (u32)(v12 + 0xFFFFB1CDu);
                m13 = a2;
                m12 = t9;
            }
            m21 = m13;
            m20 = m12;
        }
        m29 = m21;
        m28 = m20;
    }
    u32 v13 = At<u32>((void*)m29, 0x10);
    u64 v14 = self->mUnkA0;
    u64 m34;
    if (v14 == 0) {
        m34 = v14;
    } else {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u32 v16 = At<u32>((void*)m29, 0x14);
        u64 v17 = At<u64>((void*)v15, 0x38);
        u64 r3 = ((u64 (*)(u64, u32))v17)(v14, (u64)v16);
        m34 = r3;
    }
    u32 v18 = self->mUnk88;
    u64 m94;
    if ((u32)(v18 + 0x1u) == 0) {
        m94 = m34;
    } else {
        u64 t10 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
        u64 v19 = At<u64>((void*)t12, 0x0);
        u64 m58;
        if (v19 == 0) {
            m58 = m34;
        } else {
            u32 v20 = At<u32>((void*)v19, 0x18);
            u64 m52;
            if (v20 != v18) {
                m52 = m34;
            } else {
                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                u32 t13 = (u32)(v21 & 0x6u);
                u64 m46;
                if (t13 != 0x2u) {
                    m46 = m34;
                } else {
                    u64 v22 = At<u64>((void*)v19, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    u64 r4 = ((u64 (*)(u64))v23)(v19);
                    u64 m40;
                    if ((u32)r4 != 0xBCA078F7u) {
                        m40 = r4;
                    } else {
                        u64 v24 = At<u64>((void*)v19, 0x260);
                        u64 v25 = At<u64>((void*)v24, 0xF8);
                        u64 r5 = Fn_71000A79A0(v25);
                        m40 = r5;
                    }
                    m46 = m40;
                }
                m52 = m46;
            }
            m58 = m52;
        }
        u32 v26 = self->mUnk88;
        u64 m88;
        if ((u32)(v26 + 0x1u) == 0) {
            m88 = m58;
        } else {
            u64 t14 = (u64)((u64)v26 & 0x1FFFFull);
            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
            u64 v27 = At<u64>((void*)t16, 0x0);
            u64 m82;
            if (v27 == 0) {
                m82 = m58;
            } else {
                u32 v28 = At<u32>((void*)v27, 0x18);
                u64 m76;
                if (v28 != v26) {
                    m76 = m58;
                } else {
                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                    u32 t17 = (u32)(v29 & 0x6u);
                    u64 m70;
                    if (t17 != 0x2u) {
                        m70 = m58;
                    } else {
                        u64 v30 = At<u64>((void*)v27, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x10);
                        u64 r6 = ((u64 (*)(u64))v31)(v27);
                        u64 m64;
                        if ((u32)r6 != 0xBCA078F7u) {
                            m64 = r6;
                        } else {
                            u64 v32 = At<u64>((void*)v27, 0x2E8);
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x8);
                            new ((loc30 + 0x0)) Result(Fn_NodeMatrixA7714(v34, (u64)v13));
                            f32 v35 = At<f32>(loc30, 0x0);
                            f32 v36 = At<f32>(loc30, 0x10);
                            f32 v37 = At<f32>(loc30, 0x20);
                            f32 v38 = At<f32>(loc30, 0x28);
                            f32 v39 = At<f32>(loc30, 0x8);
                            f32 t18 = -(v35);
                            f32 t19 = -(v36);
                            f32 t20 = -(v37);
                            f32 v40 = At<f32>(loc30, 0x18);
                            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 1);
                            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                            v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t23, 1);
                            v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t25)), vdup_n_f32(0));
                            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t26, 2);
                            f32 t29 = -(v40);
                            v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t32)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t35)), vdup_n_f32(0));
                            f32 t37 = -(v39);
                            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
                            f32 t39 = -(v38);
                            v4f t40 = vmulxq_laneq_f32(t28, t38, 0);
                            f32 t41 = t39 * vgetq_lane_f32(t40, 0);
                            f32 t42 = t29 * vgetq_lane_f32(t40, 2);
                            f32 t43 = __builtin_elementwise_fma(v38, vgetq_lane_f32(t40, 1), t42);
                            f32 t44 = t37 * vgetq_lane_f32(t40, 1);
                            f32 t45 = __builtin_elementwise_fma(v40, vgetq_lane_f32(t40, 0), t44);
                            f32 t46 = __builtin_elementwise_fma(v39, vgetq_lane_f32(t40, 2), t41);
                            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));
                            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 1);
                            v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                            v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t49, 1);
                            v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t51)), vdup_n_f32(0));
                            v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t52, 2);
                            v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                            f32 t56 = vgetq_lane_f32(t40, 2);
                            v4f t57 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t55)), vdup_n_f32(0));
                            v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
                            v4f t59 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t58)), vdup_n_f32(0));
                            v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t59)), vdup_n_f32(0));
                            f32 t61 = -(vgetq_lane_f32(t40, 0));
                            v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
                            v4f t63 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t62)), vdup_n_f32(0));
                            f32 t64 = vgetq_lane_f32(t40, 1);
                            f32 t65 = -(t64);
                            v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t63)), vdup_n_f32(0));
                            At<f32>(loc30, 0x10) = t65;
                            v4f t67 = vmulxq_laneq_f32(t54, t66, 0);
                            f32 t68 = -(t56);
                            At<f32>(loc30, 0x20) = t68;
                            f32 t69 = t68 * vgetq_lane_f32(t67, 0);
                            f32 t70 = t65 * vgetq_lane_f32(t67, 2);
                            f32 t71 = __builtin_elementwise_fma(t56, vgetq_lane_f32(t67, 1), t70);
                            f32 t72 = t61 * vgetq_lane_f32(t67, 1);
                            f32 t73 = __builtin_elementwise_fma(t64, vgetq_lane_f32(t67, 0), t72);
                            At<f32>(loc30, 0x14) = vgetq_lane_f32(t67, 1);
                            At<f32>(loc30, 0x0) = t61;
                            At<f32>(loc30, 0x4) = vgetq_lane_f32(t67, 0);
                            At<f32>(loc30, 0x24) = vgetq_lane_f32(t67, 2);
                            f32 t74 = __builtin_elementwise_fma(vgetq_lane_f32(t40, 0), vgetq_lane_f32(t67, 2), t69);
                            At<f32>(loc30, 0x8) = t71;
                            At<f32>(loc30, 0x28) = t73;
                            At<f32>(loc30, 0x18) = t74;
                            new ((loc0 + 0x0)) Result(Fn_71005BAC60(self, a1, (loc30 + 0x0)));
                            u64 r9 = Fn_71005BAAD4(self, a1, (loc0 + 0x0), (u64)m28);
                            m64 = r9;
                        }
                        m70 = m64;
                    }
                    m76 = m70;
                }
                m82 = m76;
            }
            m88 = m82;
        }
        m94 = m88;
    }
    return m94;
}
