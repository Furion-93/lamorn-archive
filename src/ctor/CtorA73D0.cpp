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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA73D0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x260];
    u32 mUnk298;  // 0x298
};

struct RetA73D0 {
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

RetA73D0 InitA73D0(ObjA73D0* self, u8* a1, u32 a2);

// 0x71000A73D0
RetA73D0 InitA73D0(ObjA73D0* self, u8* a1, u32 a2) {
    alignas(8) u8 loc8[0x8];
    RetA73D0 ret;
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk298;
    u32 v2 = At<u32>((void*)v0, 0x60);
    u64 m7;
    void* m9;
    if ((u32)(v1 + 0x1u) != 0) {
        u32 t0 = (u32)(0x1u << (v2 & 31));  // cold
        u32 t1 = (u32)(v2 & 0xFFFFFFFEu);  // cold
        u32 t2 = (u32)(t0 & 0x46u);  // cold
        u64 m0;  // cold
        void* m2;  // cold
        if (((v2 <= 0x6u) ? t2 == 0x0u : 1) ? t1 != 0x4u : 1) {  // cold
            u64 r0 = Fn_ResolveParamObject062890((u64)v1, a1);  // cold
            m0 = r0;  // cold
            m2 = a1;  // cold
        } else {
            u64 t3 = (u64)(a1) + 0x6F0268ull;  // warm 1
            u64 v3 = At<u64>((void*)t3, 0x0);  // warm 1
            u64 v4 = At<u64>((void*)v3, 0x20);  // warm 1
            m0 = v4;  // warm 1
            m2 = a1;  // warm 1
        }
        m7 = m0;  // warm 1
        m9 = m2;  // warm 1
    } else {
        u32 t4 = (u32)(v2 & 0xFFFFFFFEu);
        u64 m5;
        if (t4 == 0x4u) {
            u64 t5 = (u64)(a1) + 0x6F0268ull;  // warm 1
            u64 v5 = At<u64>((void*)t5, 0x0);  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x20);  // warm 1
            m5 = v6;  // warm 1
        } else {
            At<void*>(loc8, 0x0) = G_71017BDB50;
            u64 r1 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (loc8 + 0x0));
            u64 m3;
            if ((u32)((u32)r1 + 0x1u) != 0) {
                m3 = r1;
            } else {
                u64 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
                m3 = r2;
            }
            u64 r3 = Fn_ResolveParamObject062890((u64)(u32)m3, a1);
            m5 = r3;
        }
        m7 = m5;
        m9 = a1;
    }
    if (m7 == 0) {
        Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
    } else {
        u32 v7 = At<u32>((void*)m7, 0xF8);
        if (v7 == 0) {
            u64 v8 = At<u64>((void*)m7, 0xD0);  // warm 1
            u64 v9 = (u64)(s32)At<u32>((void*)m7, 0xC8);  // warm 1
            u64 m19;  // warm 1
            if ((u32)v9 == 0) {  // warm 1
                u64 t6 = (u64)(v8 + (v9 << 2));  // warm 1
                u64 m10;  // warm 1
                if (v8 != t6) {  // warm 1
                    u64 v10 = At<u64>((void*)m7, 0xB0);  // warm 1
                    u64 t7 = (u64)(v8 - v8);  // warm 1
                    u64 t8 = (u64)(v10 + t7);  // warm 1
                    m10 = t8;  // warm 1
                } else {
                    m10 = (u64)(u64)G_71013CE3C0;  // warm 1
                }
                m19 = m10;  // warm 1
            } else {
                u64 t9 = (u64)(v9 << 2);  // warm 1
                u64 m13;  // warm 1
                u64 l0 = v8;  // warm 1
                u64 l1 = t9;  // warm 1
                for (;;) {  // warm 1
                    u32 v11 = At<u32>((void*)l0, 0x0);  // warm 1
                    if (v11 == 0xDF31EC16u) {  // warm 1
                        u64 t10 = (u64)(v8 + (v9 << 2));  // warm 1
                        if (l0 != t10) {  // warm 1
                            u64 v12 = At<u64>((void*)m7, 0xB0);  // warm 1
                            u64 t11 = (u64)(l0 - v8);  // warm 1
                            u64 t12 = (u64)(v12 + t11);  // warm 1
                            m13 = t12;  // warm 1
                            break;
                        } else {
                            m13 = (u64)(u64)G_71013CE3C0;  // warm 1
                            break;
                        }
                    } else {
                        u64 t13 = (u64)(l1 - 0x4ull);  // warm 1
                        if (l1 != 0x4ull) {  // warm 1
                            u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 1
                            u64 nl1 = t13;  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            continue;
                        } else {
                            m13 = (u64)(u64)G_71013CE3C0;  // warm 1
                            break;
                        }
                    }
                }
                m19 = m13;  // warm 1
            }
            u32 v13 = At<u32>((void*)m19, 0x0);  // warm 1
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)m9, v13, 0xDF31EC16u);
            if (!ent0) {
                Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
            } else {
                u64 v14 = (u64)ent0;
                u64 v19 = At<u64>((void*)v14, 0x148);  // warm 1
                if (v19 != 0) {  // warm 1
                    u64 v20 = At<u64>((void*)v19, 0x0);  // warm 1
                    u64 v21 = At<u64>((void*)v20, 0x90);  // warm 1
                    u64 r10 = ((u64 (*)(u64))v21)(v19);  // warm 1
                    if (r10 == 0) {  // warm 1
                        Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
                    } else {
                        Fn_71000A79A0(r10);  // warm 1
                        new (&ret) Result(Fn_NodeMatrixA7714(r10, (u64)(u32)a2));  // warm 1
                        f32 v22 = ret.mUnk00;  // warm 1
                        f32 v23 = ret.mUnk10;  // warm 1
                        f32 v24 = ret.mUnk20;  // warm 1
                        f32 t18 = -(v22);  // warm 1
                        f32 t19 = -(v23);  // warm 1
                        f32 t20 = -(v24);  // warm 1
                        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                        v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));  // warm 1
                        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 1);  // warm 1
                        v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));  // warm 1
                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t23, 1);  // warm 1
                        f32 v25 = ret.mUnk28;  // warm 1
                        v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t25)), vdup_n_f32(0));  // warm 1
                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t26, 2);  // warm 1
                        f32 v26 = ret.mUnk18;  // warm 1
                        v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));  // warm 1
                        v4f t30 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t29)), vdup_n_f32(0));  // warm 1
                        v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));  // warm 1
                        v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t31)), vdup_n_f32(0));  // warm 1
                        v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));  // warm 1
                        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));  // warm 1
                        v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t34)), vdup_n_f32(0));  // warm 1
                        f32 t36 = -(v26);  // warm 1
                        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));  // warm 1
                        f32 v27 = ret.mUnk08;  // warm 1
                        f32 t38 = -(v27);  // warm 1
                        v4f t39 = vmulxq_laneq_f32(t28, t37, 0);  // warm 1
                        f32 t40 = -(v25);  // warm 1
                        f32 t41 = t40 * vgetq_lane_f32(t39, 0);  // warm 1
                        f32 t42 = t36 * vgetq_lane_f32(t39, 2);  // warm 1
                        f32 t43 = __builtin_elementwise_fma(v25, vgetq_lane_f32(t39, 1), t42);  // warm 1
                        f32 t44 = t38 * vgetq_lane_f32(t39, 1);  // warm 1
                        f32 t45 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t39, 0), t44);  // warm 1
                        f32 t46 = __builtin_elementwise_fma(v27, vgetq_lane_f32(t39, 2), t41);  // warm 1
                        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));  // warm 1
                        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 1);  // warm 1
                        v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));  // warm 1
                        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t49, 1);  // warm 1
                        v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t51)), vdup_n_f32(0));  // warm 1
                        v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t52, 2);  // warm 1
                        v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));  // warm 1
                        f32 t56 = vgetq_lane_f32(t39, 2);  // warm 1
                        v4f t57 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t55)), vdup_n_f32(0));  // warm 1
                        v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));  // warm 1
                        v4f t59 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t58)), vdup_n_f32(0));  // warm 1
                        v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t59)), vdup_n_f32(0));  // warm 1
                        v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));  // warm 1
                        v4f t62 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t61)), vdup_n_f32(0));  // warm 1
                        f32 t63 = -(vgetq_lane_f32(t39, 0));  // warm 1
                        f32 t64 = vgetq_lane_f32(t39, 1);  // warm 1
                        f32 t65 = -(t64);  // warm 1
                        v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t62)), vdup_n_f32(0));  // warm 1
                        ret.mUnk10 = t65;  // warm 1
                        v4f t67 = vmulxq_laneq_f32(t54, t66, 0);  // warm 1
                        f32 t68 = -(t56);  // warm 1
                        ret.mUnk20 = t68;  // warm 1
                        f32 t69 = t68 * vgetq_lane_f32(t67, 0);  // warm 1
                        f32 t70 = t65 * vgetq_lane_f32(t67, 2);  // warm 1
                        f32 t71 = __builtin_elementwise_fma(t56, vgetq_lane_f32(t67, 1), t70);  // warm 1
                        f32 t72 = t63 * vgetq_lane_f32(t67, 1);  // warm 1
                        f32 t73 = __builtin_elementwise_fma(t64, vgetq_lane_f32(t67, 0), t72);  // warm 1
                        ret.mUnk14 = vgetq_lane_f32(t67, 1);  // warm 1
                        ret.mUnk00 = t63;  // warm 1
                        ret.mUnk04 = vgetq_lane_f32(t67, 0);  // warm 1
                        ret.mUnk24 = vgetq_lane_f32(t67, 2);  // warm 1
                        f32 t74 = __builtin_elementwise_fma(vgetq_lane_f32(t39, 0), vgetq_lane_f32(t67, 2), t69);  // warm 1
                        ret.mUnk08 = t71;  // warm 1
                        ret.mUnk28 = t73;  // warm 1
                        ret.mUnk18 = t74;  // warm 1
                    }
                } else {
                    Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
                }
            }
        } else {
            u64 v28 = At<u64>((void*)m7, 0x120);
            u64 v29 = At<u64>((void*)v28, 0x0);
            if (v29 == 0) {
                u64 v30 = At<u64>((void*)m7, 0xD0);  // warm 1
                u64 v31 = (u64)(s32)At<u32>((void*)m7, 0xC8);  // warm 1
                u64 m67;  // warm 1
                if ((u32)v31 == 0) {  // warm 1
                    u64 t75 = (u64)(v30 + (v31 << 2));  // warm 1
                    u64 m58;  // warm 1
                    if (v30 != t75) {  // warm 1
                        u64 v32 = At<u64>((void*)m7, 0xB0);  // warm 1
                        u64 t76 = (u64)(v30 - v30);  // warm 1
                        u64 t77 = (u64)(v32 + t76);  // warm 1
                        m58 = t77;  // warm 1
                    } else {
                        m58 = (u64)(u64)G_71013CE3C0;  // warm 1
                    }
                    m67 = m58;  // warm 1
                } else {
                    u64 t78 = (u64)(v31 << 2);  // warm 1
                    u64 m61;  // warm 1
                    u64 l2 = v30;  // warm 1
                    u64 l3 = t78;  // warm 1
                    for (;;) {  // warm 1
                        u32 v33 = At<u32>((void*)l2, 0x0);  // warm 1
                        if (v33 == 0xDF31EC16u) {  // warm 1
                            u64 t79 = (u64)(v30 + (v31 << 2));  // warm 1
                            if (l2 != t79) {  // warm 1
                                u64 v34 = At<u64>((void*)m7, 0xB0);  // warm 1
                                u64 t80 = (u64)(l2 - v30);  // warm 1
                                u64 t81 = (u64)(v34 + t80);  // warm 1
                                m61 = t81;  // warm 1
                                break;
                            } else {
                                m61 = (u64)(u64)G_71013CE3C0;  // warm 1
                                break;
                            }
                        } else {
                            u64 t82 = (u64)(l3 - 0x4ull);  // warm 1
                            if (l3 != 0x4ull) {  // warm 1
                                u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 1
                                u64 nl3 = t82;  // warm 1
                                l2 = nl2;  // warm 1
                                l3 = nl3;  // warm 1
                                continue;
                            } else {
                                m61 = (u64)(u64)G_71013CE3C0;  // warm 1
                                break;
                            }
                        }
                    }
                    m67 = m61;  // warm 1
                }
                u32 v35 = At<u32>((void*)m67, 0x0);  // warm 1
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)m9, v35, 0xDF31EC16u);
                if (!ent1) {
                    Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
                } else {
                    u64 v36 = (u64)ent1;
                    u64 v41 = At<u64>((void*)v36, 0x148);  // warm 1
                    if (v41 != 0) {  // warm 1
                        u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
                        u64 v43 = At<u64>((void*)v42, 0x90);  // warm 1
                        u64 r21 = ((u64 (*)(u64))v43)(v41);  // warm 1
                        if (r21 == 0) {  // warm 1
                            Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
                        } else {
                            Fn_71000A79A0(r21);  // warm 1
                            new (&ret) Result(Fn_NodeMatrixA7714(r21, (u64)(u32)a2));  // warm 1
                            f32 v44 = ret.mUnk00;  // warm 1
                            f32 v45 = ret.mUnk10;  // warm 1
                            f32 v46 = ret.mUnk20;  // warm 1
                            f32 t87 = -(v44);  // warm 1
                            f32 t88 = -(v45);  // warm 1
                            f32 t89 = -(v46);  // warm 1
                            v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                            v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));  // warm 1
                            v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                            v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 1);  // warm 1
                            v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));  // warm 1
                            v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t92, 1);  // warm 1
                            f32 v47 = ret.mUnk28;  // warm 1
                            v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t94)), vdup_n_f32(0));  // warm 1
                            v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t95, 2);  // warm 1
                            f32 v48 = ret.mUnk18;  // warm 1
                            v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));  // warm 1
                            v4f t99 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t98)), vdup_n_f32(0));  // warm 1
                            v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));  // warm 1
                            v4f t101 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t98, t100)), vdup_n_f32(0));  // warm 1
                            v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t101)), vdup_n_f32(0));  // warm 1
                            v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));  // warm 1
                            v4f t104 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t98, t103)), vdup_n_f32(0));  // warm 1
                            f32 t105 = -(v48);  // warm 1
                            v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t104)), vdup_n_f32(0));  // warm 1
                            f32 v49 = ret.mUnk08;  // warm 1
                            f32 t107 = -(v49);  // warm 1
                            v4f t108 = vmulxq_laneq_f32(t97, t106, 0);  // warm 1
                            f32 t109 = -(v47);  // warm 1
                            f32 t110 = t109 * vgetq_lane_f32(t108, 0);  // warm 1
                            f32 t111 = t105 * vgetq_lane_f32(t108, 2);  // warm 1
                            f32 t112 = __builtin_elementwise_fma(v47, vgetq_lane_f32(t108, 1), t111);  // warm 1
                            f32 t113 = t107 * vgetq_lane_f32(t108, 1);  // warm 1
                            f32 t114 = __builtin_elementwise_fma(v48, vgetq_lane_f32(t108, 0), t113);  // warm 1
                            f32 t115 = __builtin_elementwise_fma(v49, vgetq_lane_f32(t108, 2), t110);  // warm 1
                            v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                            v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t116)), vdup_n_f32(0));  // warm 1
                            v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                            v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 1);  // warm 1
                            v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t119)), vdup_n_f32(0));  // warm 1
                            v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t118, 1);  // warm 1
                            v4f t122 = vcombine_f32(vget_low_f32(vaddq_f32(t117, t120)), vdup_n_f32(0));  // warm 1
                            v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), t121, 2);  // warm 1
                            v4f t124 = vcombine_f32(vpadd_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));  // warm 1
                            f32 t125 = vgetq_lane_f32(t108, 2);  // warm 1
                            v4f t126 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t124)), vdup_n_f32(0));  // warm 1
                            v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t126, t126)), vdup_n_f32(0));  // warm 1
                            v4f t128 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t124, t127)), vdup_n_f32(0));  // warm 1
                            v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(t126, t128)), vdup_n_f32(0));  // warm 1
                            v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t129)), vdup_n_f32(0));  // warm 1
                            v4f t131 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t124, t130)), vdup_n_f32(0));  // warm 1
                            f32 t132 = -(vgetq_lane_f32(t108, 0));  // warm 1
                            f32 t133 = vgetq_lane_f32(t108, 1);  // warm 1
                            f32 t134 = -(t133);  // warm 1
                            v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t131)), vdup_n_f32(0));  // warm 1
                            ret.mUnk10 = t134;  // warm 1
                            v4f t136 = vmulxq_laneq_f32(t123, t135, 0);  // warm 1
                            f32 t137 = -(t125);  // warm 1
                            ret.mUnk20 = t137;  // warm 1
                            f32 t138 = t137 * vgetq_lane_f32(t136, 0);  // warm 1
                            f32 t139 = t134 * vgetq_lane_f32(t136, 2);  // warm 1
                            f32 t140 = __builtin_elementwise_fma(t125, vgetq_lane_f32(t136, 1), t139);  // warm 1
                            f32 t141 = t132 * vgetq_lane_f32(t136, 1);  // warm 1
                            f32 t142 = __builtin_elementwise_fma(t133, vgetq_lane_f32(t136, 0), t141);  // warm 1
                            ret.mUnk14 = vgetq_lane_f32(t136, 1);  // warm 1
                            ret.mUnk00 = t132;  // warm 1
                            ret.mUnk04 = vgetq_lane_f32(t136, 0);  // warm 1
                            ret.mUnk24 = vgetq_lane_f32(t136, 2);  // warm 1
                            f32 t143 = __builtin_elementwise_fma(vgetq_lane_f32(t108, 0), vgetq_lane_f32(t136, 2), t138);  // warm 1
                            ret.mUnk08 = t140;  // warm 1
                            ret.mUnk28 = t142;  // warm 1
                            ret.mUnk18 = t143;  // warm 1
                        }
                    } else {
                        Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
                    }
                }
            } else {
                u64 v50 = At<u64>((void*)v29, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x90);
                u64 r27 = ((u64 (*)(u64))v51)(v29);
                if (r27 == 0) {
                    Fn_memcpy(&ret, G_71013C0168, 0x30);  // warm 1
                } else {
                    Fn_71000A79A0(r27);
                    new (&ret) Result(Fn_NodeMatrixA7714(r27, (u64)(u32)a2));
                    f32 v52 = ret.mUnk00;
                    f32 v53 = ret.mUnk10;
                    f32 v54 = ret.mUnk20;
                    f32 t144 = -(v52);
                    f32 t145 = -(v53);
                    f32 t146 = -(v54);
                    v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t148 = vcombine_f32(vget_low_f32(vmulq_f32(t147, t147)), vdup_n_f32(0));
                    v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 1);
                    v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));
                    v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), t149, 1);
                    f32 v55 = ret.mUnk28;
                    v4f t153 = vcombine_f32(vget_low_f32(vaddq_f32(t148, t151)), vdup_n_f32(0));
                    v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), t152, 2);
                    f32 v56 = ret.mUnk18;
                    v4f t155 = vcombine_f32(vpadd_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
                    v4f t156 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t155)), vdup_n_f32(0));
                    v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t156)), vdup_n_f32(0));
                    v4f t158 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t157)), vdup_n_f32(0));
                    v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t158)), vdup_n_f32(0));
                    v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t159)), vdup_n_f32(0));
                    v4f t161 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t160)), vdup_n_f32(0));
                    f32 t162 = -(v56);
                    v4f t163 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t161)), vdup_n_f32(0));
                    f32 v57 = ret.mUnk08;
                    f32 t164 = -(v57);
                    v4f t165 = vmulxq_laneq_f32(t154, t163, 0);
                    f32 t166 = -(v55);
                    f32 t167 = t166 * vgetq_lane_f32(t165, 0);
                    f32 t168 = t162 * vgetq_lane_f32(t165, 2);
                    f32 t169 = __builtin_elementwise_fma(v55, vgetq_lane_f32(t165, 1), t168);
                    f32 t170 = t164 * vgetq_lane_f32(t165, 1);
                    f32 t171 = __builtin_elementwise_fma(v56, vgetq_lane_f32(t165, 0), t170);
                    f32 t172 = __builtin_elementwise_fma(v57, vgetq_lane_f32(t165, 2), t167);
                    v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t174 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t173)), vdup_n_f32(0));
                    v4f t175 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t169, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t176 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t169, vdupq_n_f32(0), 0), 1);
                    v4f t177 = vcombine_f32(vget_low_f32(vmulq_f32(t176, t176)), vdup_n_f32(0));
                    v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0), t175, 1);
                    v4f t179 = vcombine_f32(vget_low_f32(vaddq_f32(t174, t177)), vdup_n_f32(0));
                    v4f t180 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), t178, 2);
                    v4f t181 = vcombine_f32(vpadd_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
                    f32 t182 = vgetq_lane_f32(t165, 2);
                    v4f t183 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t181)), vdup_n_f32(0));
                    v4f t184 = vcombine_f32(vget_low_f32(vmulq_f32(t183, t183)), vdup_n_f32(0));
                    v4f t185 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t184)), vdup_n_f32(0));
                    v4f t186 = vcombine_f32(vget_low_f32(vmulq_f32(t183, t185)), vdup_n_f32(0));
                    v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t186, t186)), vdup_n_f32(0));
                    v4f t188 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t187)), vdup_n_f32(0));
                    f32 t189 = -(vgetq_lane_f32(t165, 0));
                    f32 t190 = vgetq_lane_f32(t165, 1);
                    f32 t191 = -(t190);
                    v4f t192 = vcombine_f32(vget_low_f32(vmulq_f32(t186, t188)), vdup_n_f32(0));
                    ret.mUnk10 = t191;
                    v4f t193 = vmulxq_laneq_f32(t180, t192, 0);
                    f32 t194 = -(t182);
                    ret.mUnk20 = t194;
                    f32 t195 = t194 * vgetq_lane_f32(t193, 0);
                    f32 t196 = t191 * vgetq_lane_f32(t193, 2);
                    f32 t197 = __builtin_elementwise_fma(t182, vgetq_lane_f32(t193, 1), t196);
                    f32 t198 = t189 * vgetq_lane_f32(t193, 1);
                    f32 t199 = __builtin_elementwise_fma(t190, vgetq_lane_f32(t193, 0), t198);
                    ret.mUnk14 = vgetq_lane_f32(t193, 1);
                    ret.mUnk00 = t189;
                    ret.mUnk04 = vgetq_lane_f32(t193, 0);
                    ret.mUnk24 = vgetq_lane_f32(t193, 2);
                    f32 t200 = __builtin_elementwise_fma(vgetq_lane_f32(t165, 0), vgetq_lane_f32(t193, 2), t195);
                    ret.mUnk08 = t197;
                    ret.mUnk28 = t199;
                    ret.mUnk18 = t200;
                }
            }
        }
    }
    return ret;
}
