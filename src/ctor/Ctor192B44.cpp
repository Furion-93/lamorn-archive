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

struct Obj192B44 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret192B44 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret192B44 Fn_7100192B44(Obj192B44* self, u64 a1) __asm__("Fn_7100192B44");

// 0x7100192B44
Ret192B44 Fn_7100192B44(Obj192B44* self, u64 a1) {
    Ret192B44 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    v4f m45;
    v4f m46;
    f32 m47;
    f32 m48;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xE7D5ED8Bu);
    if (!ent0) {
        u64 v13 = self->mUnk20;
        u64 v14 = At<u64>((void*)v13, 0x38);
        Fn_memcpy(&ret, v14, 0x30);
        f32 v15 = ret.mUnk0C;
        f32 v16 = ret.mUnk1C;
        f32 t14 = v15 + 0.0f;
        f32 t15 = v16 + 2.5f;
        ret.mUnk0C = t14;
        f32 v17 = ret.mUnk2C;
        ret.mUnk1C = t15;
        f32 t16 = v17 + 0.0f;
        ret.mUnk2C = t16;
        m45 = vsetq_lane_f32(t16, vdupq_n_f32(0), 0);
        m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m47 = t15;
        m48 = 2.5f;
    } else {
        v4f m41;
        v4f m42;
        f32 m43;
        f32 m44;
        v4f m37;
        v4f m38;
        f32 m39;
        f32 m40;
        v4f m33;
        v4f m34;
        f32 m35;
        f32 m36;
        v4f m29;
        v4f m30;
        f32 m31;
        f32 m32;
        u64 v12 = (u64)ent0;
        u64 v44 = At<u64>((void*)v12, 0x208);
        u64 v45 = self->mUnk30;
        u64 v46 = At<u64>((void*)v44, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x8);
        u32 v48 = At<u32>((void*)v45, 0x18);
        u32 m19;
        if ((s32)v48 < (s32)0x1u) {
            m19 = 0x811C9DC5;
        } else {
            u64 v49 = At<u64>((void*)v45, 0x8);
            u32 m16;
            u64 l2 = v49;
            u64 l3 = 0x811C9DC5;
            u64 l4 = (u64)v48;
            for (;;) {
                u32 v50 = (u32)At<u8>((void*)l2, 0x0);
                u32 t30 = (u32)((u32)l4 - 0x1u);
                u32 t31 = (u32)((u32)l3 ^ v50);
                u32 t32 = (u32)(t31 * 0x1000193u);
                if ((u32)l4 != 0x1u) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    u64 nl3 = (u64)t32;
                    u64 nl4 = (u64)t30;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = t32;
                    break;
                }
            }
            m19 = m16;
        }
        u64 v51 = At<u64>((void*)v47, 0x8);
        u64 v52 = At<u64>((void*)v51, 0x18);
        u64 v53 = At<u64>((void*)v52, 0x18);
        u64 v54 = At<u64>((void*)v53, 0x8);
        u32 v55 = (u32)At<u16>((void*)v54, 0x0);
        v4f m25;
        v4f m26;
        f32 m27;
        f32 m28;
        if ((u64)v55 == 0) {
            u64 v56 = self->mUnk20;
            u64 v57 = At<u64>((void*)v56, 0x38);
            Fn_memcpy(&ret, v57, 0x30);
            f32 v58 = ret.mUnk0C;
            f32 v59 = ret.mUnk1C;
            f32 t33 = v58 + 0.0f;
            f32 t34 = v59 + 2.5f;
            ret.mUnk0C = t33;
            f32 v60 = ret.mUnk2C;
            ret.mUnk1C = t34;
            f32 t35 = v60 + 0.0f;
            ret.mUnk2C = t35;
            m25 = vsetq_lane_f32(t35, vdupq_n_f32(0), 0);
            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m27 = t34;
            m28 = 2.5f;
        } else {
            v4f m21;
            v4f m22;
            f32 m23;
            f32 m24;
            u64 l5 = (u64)v55;
            u64 l6 = (u64)(u64)(u8*)v53 + 0x10;
            u64 l7 = (u64)(u64)(u8*)v54 + 0x8;
            for (;;) {
                u32 v61 = At<u32>((void*)l7, 0x0);
                if (v61 == m19) {
                    u32 v62 = At<u32>((void*)l6, 0x0);
                    if ((u32)(v62 + 0x1u) == 0) {
                        u64 v63 = self->mUnk20;
                        u64 v64 = At<u64>((void*)v63, 0x38);
                        Fn_memcpy(&ret, v64, 0x30);
                        f32 v65 = ret.mUnk0C;
                        f32 v66 = ret.mUnk1C;
                        f32 t36 = v65 + 0.0f;
                        f32 t37 = v66 + 2.5f;
                        ret.mUnk0C = t36;
                        f32 v67 = ret.mUnk2C;
                        ret.mUnk1C = t37;
                        f32 t38 = v67 + 0.0f;
                        ret.mUnk2C = t38;
                        m21 = vsetq_lane_f32(t38, vdupq_n_f32(0), 0);
                        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m23 = t37;
                        m24 = 2.5f;
                        break;
                    } else {
                        new (&ret) Result(Fn_NodeMatrixA7714(v47, (u64)v62));
                        f32 v68 = ret.mUnk00;
                        f32 v69 = ret.mUnk10;
                        f32 v70 = ret.mUnk20;
                        f32 t39 = -(v68);
                        f32 t40 = -(v69);
                        f32 t41 = -(v70);
                        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                        v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t44, 1);
                        f32 v71 = ret.mUnk28;
                        v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t46)), vdup_n_f32(0));
                        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t47, 2);
                        f32 v72 = ret.mUnk18;
                        v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                        v4f t56 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t55)), vdup_n_f32(0));
                        f32 t57 = -(v72);
                        v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t56)), vdup_n_f32(0));
                        f32 v73 = ret.mUnk08;
                        f32 t59 = -(v73);
                        v4f t60 = vmulxq_laneq_f32(t49, t58, 0);
                        f32 t61 = -(v71);
                        f32 t62 = t61 * vgetq_lane_f32(t60, 0);
                        f32 t63 = t57 * vgetq_lane_f32(t60, 2);
                        f32 t64 = __builtin_elementwise_fma(v71, vgetq_lane_f32(t60, 1), t63);
                        f32 t65 = t59 * vgetq_lane_f32(t60, 1);
                        f32 t66 = __builtin_elementwise_fma(v72, vgetq_lane_f32(t60, 0), t65);
                        f32 t67 = __builtin_elementwise_fma(v73, vgetq_lane_f32(t60, 2), t62);
                        v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
                        v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 1);
                        v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t71, t71)), vdup_n_f32(0));
                        v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t70, 1);
                        v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t72)), vdup_n_f32(0));
                        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t73, 2);
                        v4f t76 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                        f32 t77 = vgetq_lane_f32(t60, 2);
                        v4f t78 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t76)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t78)), vdup_n_f32(0));
                        v4f t80 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t76, t79)), vdup_n_f32(0));
                        v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t80)), vdup_n_f32(0));
                        v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t81)), vdup_n_f32(0));
                        v4f t83 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t76, t82)), vdup_n_f32(0));
                        f32 t84 = -(vgetq_lane_f32(t60, 0));
                        f32 t85 = vgetq_lane_f32(t60, 1);
                        f32 t86 = -(t85);
                        v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t83)), vdup_n_f32(0));
                        ret.mUnk10 = t86;
                        v4f t88 = vmulxq_laneq_f32(t75, t87, 0);
                        f32 t89 = -(t77);
                        ret.mUnk20 = t89;
                        f32 t90 = t89 * vgetq_lane_f32(t88, 0);
                        f32 t91 = t86 * vgetq_lane_f32(t88, 2);
                        f32 t92 = __builtin_elementwise_fma(t77, vgetq_lane_f32(t88, 1), t91);
                        f32 t93 = t84 * vgetq_lane_f32(t88, 1);
                        f32 t94 = __builtin_elementwise_fma(t85, vgetq_lane_f32(t88, 0), t93);
                        ret.mUnk14 = vgetq_lane_f32(t88, 1);
                        ret.mUnk00 = t84;
                        ret.mUnk04 = vgetq_lane_f32(t88, 0);
                        ret.mUnk24 = vgetq_lane_f32(t88, 2);
                        f32 t95 = __builtin_elementwise_fma(vgetq_lane_f32(t60, 0), vgetq_lane_f32(t88, 2), t90);
                        ret.mUnk08 = t92;
                        ret.mUnk28 = t94;
                        ret.mUnk18 = t95;
                        m21 = t88;
                        m22 = t60;
                        m23 = t92;
                        m24 = t85;
                        break;
                    }
                } else {
                    u64 t96 = (u64)(l5 - 0x1ull);
                    if (l5 != 0x1ull) {
                        u64 nl5 = t96;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        u64 v74 = self->mUnk20;
                        u64 v75 = At<u64>((void*)v74, 0x38);
                        Fn_memcpy(&ret, v75, 0x30);
                        f32 v76 = ret.mUnk0C;
                        f32 v77 = ret.mUnk1C;
                        f32 t97 = v76 + 0.0f;
                        f32 t98 = v77 + 2.5f;
                        ret.mUnk0C = t97;
                        f32 v78 = ret.mUnk2C;
                        ret.mUnk1C = t98;
                        f32 t99 = v78 + 0.0f;
                        ret.mUnk2C = t99;
                        m21 = vsetq_lane_f32(t99, vdupq_n_f32(0), 0);
                        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m23 = t98;
                        m24 = 2.5f;
                        break;
                    }
                }
            }
            m25 = m21;
            m26 = m22;
            m27 = m23;
            m28 = m24;
        }
        m29 = m25;
        m30 = m26;
        m31 = m27;
        m32 = m28;
        m33 = m29;
        m34 = m30;
        m35 = m31;
        m36 = m32;
        m37 = m33;
        m38 = m34;
        m39 = m35;
        m40 = m36;
        m41 = m37;
        m42 = m38;
        m43 = m39;
        m44 = m40;
        m45 = m41;
        m46 = m42;
        m47 = m43;
        m48 = m44;
    }
    return ret;
}
