// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF7760 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct RetF7760 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
};

RetF7760 Fn_71000F7760(ObjF7760* self, u64 a1) __asm__("Fn_71000F7760");

// 0x71000F7760
RetF7760 Fn_71000F7760(ObjF7760* self, u64 a1) {
    RetF7760 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xE7D5ED8Bu);
    if (!ent0) {
        u64 v9 = At<u64>((void*)v0, 0x38);  // cold
        Fn_memcpy(&ret, v9, 0x30);  // cold
        return ret;  // cold
    } else {
        u64 v8 = (u64)ent0;
        u64 v20 = At<u64>((void*)v8, 0x208);
        u64 v21 = self->mUnk30;
        u64 v22 = At<u64>((void*)v20, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        u32 v24 = At<u32>((void*)v21, 0x30);
        u32 m17;
        if ((s32)v24 < (s32)0x1u) {
            m17 = 0x811C9DC5;
        } else {
            u64 v25 = At<u64>((void*)v21, 0x20);
            u32 m14;
            u64 l2 = v25;
            u64 l3 = 0x811C9DC5;
            u64 l4 = (u64)v24;
            for (;;) {
                u32 v26 = (u32)At<u8>((void*)l2, 0x0);
                u32 t12 = (u32)((u32)l4 - 0x1u);
                u32 t13 = (u32)((u32)l3 ^ v26);
                u32 t14 = (u32)(t13 * 0x1000193u);
                if ((u32)l4 != 0x1u) {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)t14;
                    u64 nl4 = (u64)t12;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m14 = t14;
                    break;
                }
            }
            m17 = m14;
        }
        u64 v27 = At<u64>((void*)v23, 0x8);
        u64 v28 = At<u64>((void*)v27, 0x18);
        u64 v29 = At<u64>((void*)v28, 0x18);
        u64 v30 = At<u64>((void*)v29, 0x8);
        u32 v31 = (u32)At<u16>((void*)v30, 0x0);
        u32 m23;
        if ((u64)v31 == 0) {
            m23 = 0xFFFFFFFF;  // cold
        } else {
            u32 m19;
            u64 l5 = (u64)v31;
            u64 l6 = (u64)((u64)v29 + 0x10);
            u64 l7 = (u64)((u64)v30 + 0x8);
            for (;;) {
                u32 v32 = At<u32>((void*)l7, 0x0);
                if (v32 == m17) {
                    u32 v33 = At<u32>((void*)l6, 0x0);
                    m19 = v33;
                    break;
                } else {
                    u64 t15 = (u64)(l5 - 0x1ull);
                    if (l5 != 0x1ull) {
                        u64 nl5 = t15;
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m19 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m23 = m19;
        }
        new (&ret) Result(Fn_NodeMatrixA7714(v23, (u64)m23));
        f32 v34 = ret.mUnk00;
        f32 v35 = ret.mUnk10;
        f32 v36 = ret.mUnk20;
        f32 t16 = -(v34);
        f32 t17 = -(v35);
        f32 t18 = -(v36);
        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 1);
        v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t21, 1);
        f32 v37 = ret.mUnk28;
        v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t23)), vdup_n_f32(0));
        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t24, 2);
        f32 v38 = ret.mUnk18;
        v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t32)), vdup_n_f32(0));
        f32 t34 = -(v38);
        v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
        f32 v39 = ret.mUnk08;
        f32 t36 = -(v39);
        v4f t37 = vmulxq_laneq_f32(t26, t35, 0);
        f32 t38 = -(v37);
        f32 t39 = t38 * vgetq_lane_f32(t37, 0);
        f32 t40 = t34 * vgetq_lane_f32(t37, 2);
        f32 t41 = __builtin_elementwise_fma(v37, vgetq_lane_f32(t37, 1), t40);
        f32 t42 = t36 * vgetq_lane_f32(t37, 1);
        f32 t43 = __builtin_elementwise_fma(v38, vgetq_lane_f32(t37, 0), t42);
        f32 t44 = __builtin_elementwise_fma(v39, vgetq_lane_f32(t37, 2), t39);
        v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 1);
        v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t47, 1);
        v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t49)), vdup_n_f32(0));
        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), t50, 2);
        v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
        f32 t54 = vgetq_lane_f32(t37, 2);
        v4f t55 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t53)), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t53, t56)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t53, t59)), vdup_n_f32(0));
        f32 t61 = -(vgetq_lane_f32(t37, 0));
        f32 t62 = vgetq_lane_f32(t37, 1);
        ret.mUnk00 = t61;
        f32 t63 = -(t62);
        v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t60)), vdup_n_f32(0));
        ret.mUnk10 = t63;
        v4f t65 = vmulxq_laneq_f32(t52, t64, 0);
        f32 t66 = -(t54);
        ret.mUnk20 = t66;
        f32 t67 = t66 * vgetq_lane_f32(t65, 0);
        f32 t68 = t63 * vgetq_lane_f32(t65, 2);
        f32 t69 = __builtin_elementwise_fma(t54, vgetq_lane_f32(t65, 1), t68);
        f32 t70 = t61 * vgetq_lane_f32(t65, 1);
        f32 t71 = __builtin_elementwise_fma(t62, vgetq_lane_f32(t65, 0), t70);
        ret.mUnk04 = vgetq_lane_f32(t65, 0);
        ret.mUnk14 = vgetq_lane_f32(t65, 1);
        ret.mUnk24 = vgetq_lane_f32(t65, 2);
        f32 t72 = __builtin_elementwise_fma(vgetq_lane_f32(t37, 0), vgetq_lane_f32(t65, 2), t67);
        ret.mUnk08 = t69;
        ret.mUnk28 = t71;
        ret.mUnk18 = t72;
        return ret;
    }
}
