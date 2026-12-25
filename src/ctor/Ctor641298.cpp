// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_7100BCF68C[] __asm__("g_7100BCF68C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_71000EF0B8(void*, void*) __asm__("Fn_71000EF0B8");
void Fn_7100293274(u64, void*) __asm__("Fn_7100293274");
Floats4f Fn_7100641AD0(u64, f32, f32, f32, f32) __asm__("Fn_7100641AD0");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
void Fn_Init641898(u64, u32, f32, f32, f32, f32) __asm__("_Z10Init641898P9Obj641898jmmmmmmffffffff");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn__ZnwmPKcPv(u32, void*, u32, f32, f32, f32, f32) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj641298 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mPad59[0x3];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0x14];
    u32 mUnk78;  // 0x78
};

u64 Init641298(Obj641298* self, u8* a1, u8* a2, u8* a3);

// 0x7100641298
u64 Init641298(Obj641298* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc34[0x2C];
    alignas(4) u8 loc4[0x30];
    u64 v0 = self->mUnk20;
    u64 m127;
    if (v0 == 0) {
        m127 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u64 v2 = At<u64>((void*)v1, 0x20);
        if (v2 != 0) {
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        }
        u32 v3 = At<u32>((void*)v1, 0x28);
        u32 m5;
        if ((s32)v3 < (s32)0x1u) {
            m5 = 0x811C9DC5;
        } else {
            u64 v4 = At<u64>((void*)v1, 0x18);
            u32 m2;
            u64 l0 = 0x811C9DC5;
            u64 l1 = v4;
            u64 l2 = (u64)v3;
            for (;;) {
                u32 v5 = (u32)At<u8>((void*)l1, 0x0);
                u32 t4 = (u32)((u32)l2 - 0x1u);
                u32 t5 = (u32)((u32)l0 ^ v5);
                u32 t6 = (u32)(t5 * 0x1000193u);
                if ((u32)l2 != 0x1u) {
                    u64 nl0 = (u64)t6;
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m2 = t6;
                    break;
                }
            }
            m5 = m2;
        }
        u64 v6 = At<u64>((void*)v0, 0x8);
        u64 r0 = Fn_FindIdInSlot(v6, (u64)m5);
        u64 m27;
        if (v2 != 0) {
            u32 m10;
            u32 t7 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m10 = (u32)(t7 != 0x1u);
            u64 m21;
            if (m10 != 0) {
                m21 = r0;
            } else {
                u64 v7 = At<u64>(G_710182C348, 0x10);
                u64 v8 = At<u64>(G_710182C348, 0);
                u64 t11 = (u64)(v2 - v8);
                u64 t12 = (u64)(t11 >> 17);
                u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                u64 t14 = (u64)((u8*)v7) + t13;
                u64 v9 = At<u64>((void*)t14, 0x0);
                u64 v10 = At<u64>(G_710182C348, 0x20);
                u64 t15 = (u64)((v9 == 0x0ull) ? v10 : v9);
                u64 m15;
                if (t15 == 0) {
                    m15 = t15;
                } else {
                    u64 v11 = At<u64>((void*)t15, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    u64 r1 = ((u64 (*)(u64, u64))v12)(t15, v2);
                    m15 = r1;
                }
                m21 = m15;
            }
            m27 = m21;
        } else {
            m27 = r0;
        }
        u64 m121;
        if ((u64)(r0 & 0xFF00000000ull) == 0) {
            m121 = m27;
        } else {
            u64 v13 = self->mUnk18;
            Fn_memcpy(v13, G_71013C0168, 0x30);
            u64 v14 = self->mUnk18;
            u32 v15 = At<u32>(G_71013CB16C, 0x8);
            At<u32>((void*)v14, 0x38) = v15;
            u64 v16 = At<u64>(G_71013CB16C, 0);
            At<u64>((void*)v14, 0x30) = v16;
            u64 v17 = self->mUnk10;
            u32 v18 = (u32)At<u8>((void*)v17, 0x31);
            void* m29;
            void* m30;
            void* m31;
            if (v18 == 0) {
                u64 v19 = At<u64>(a2, 0x90);  // cold
                m29 = (u8*)v19 + 0x48;  // cold
                m30 = a2;  // cold
                m31 = a3;  // cold
            } else {
                m29 = (u8*)a3 + 0x48;
                m30 = a2;
                m31 = a3;
            }
            Floats4f r3 = Fn_memcpy((u64)((u64)self + 0x28), m29, 0x30);
            u64 v20 = self->mUnk20;
            Floats4f r4 = Fn_7100641AD0(v20, r3.f0, r3.f1, r3.f2, r3.f3);
            u64 v21 = self->mUnk20;
            u32 v22 = self->mUnk5C;
            Fn_Init641898(v21, (u64)v22, r4.f0, r4.f1, r4.f2, r4.f3);
            At<u64>(loc34, 0xC) = 0x0;
            At<u64>(loc34, 0x14) = 0x0;
            u64 v23 = self->mUnk20;
            At<u64>(loc34, 0x4) = 0x3F8000003F800000;
            At<u32>(loc34, 0x0) = (u32)r0;
            At<u64>(loc34, 0x1C) = 0x0;
            At<u64>(loc34, 0x24) = 0xFFFFFFFF00000000;
            At<u8>(loc34, 0x14) = 0x1;
            u64 v24 = self->mUnk10;
            u32 v25 = (u32)At<u8>((void*)v24, 0x32);
            At<u8>(loc34, 0x15) = (u8)v25;
            u32 v26 = (u32)At<u8>((void*)m30, 0x1F9);
            At<u8>(loc34, 0x18) = (u8)v26;
            Fn_7100293274(v23, (loc34 + 0x0));
            u64 v27 = self->mUnk20;
            Fn_71000A79A0(v27);
            u32 v28 = At<u32>((void*)m30, 0x18);
            if (!((u32)(v28 + 0x1u) == 0)) {
                u64 t16 = (u64)((u64)v28 & 0x1FFFFull);
                u64 t17 = (u64)((u64)a1 + (t16 << 4));
                u64 t18 = (u64)((u8*)t17) + 0x570160ull;
                u64 v29 = At<u64>((void*)t18, 0x0);
                if (!(v29 == 0)) {
                    u32 v30 = At<u32>((void*)v29, 0x18);
                    if (!(v30 != v28)) {
                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                        u32 t19 = (u32)(v31 & 0x6u);
                        if (!(t19 != 0x2u)) {
                            u64 v32 = At<u64>((void*)v29, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x70);
                            u64 r8 = ((u64 (*)(u64))v33)(v29);
                            if (!((u32)r8 != 0x1u)) {
                                u32 v34 = self->mUnk78;
                                if (!((u32)(v34 + 0x1u) == 0)) {
                                    u64 v35 = self->mUnk20;
                                    u32 v36 = (u32)At<u16>((void*)v35, 0x16);
                                    u64 t20 = (u64)(v35 + (u64)v36);
                                    u64 t21 = (u64)(((u64)v34 >> 21) & 0x7);
                                    u64 t22 = (u64)&((u64*)(t20))[t21];
                                    u64 v37 = At<u64>((void*)t22, 0x30);
                                    u32 m34;
                                    if (v37 == 0) {
                                        m34 = 0x0;  // cold
                                    } else {
                                        u64 t23 = (u64)((u64)v34 & 0x3Full);
                                        u64 t24 = (u64)(((u64)v34 >> 6) & 0x3FFFFFF);
                                        u32 t25 = (u32)((v34 >> 11) & 0x1F);
                                        u64 t26 = (u64)&((u64*)(v37))[t23];
                                        u64 v38 = At<u64>((void*)t26, 0x0);
                                        u64 t27 = (u64)&((f32*)(v38))[(u64)(u32)t25];
                                        u32 v39 = At<u32>((void*)t27, 0x4);
                                        u32 t28 = (u32)(v39 >> ((u32)t24 & 31));
                                        u32 t29 = (u32)(t28 & 0x1u);
                                        m34 = t29;
                                    }
                                    At<u8>((void*)v29, 0x6EF) = (u8)m34;
                                }
                            }
                        }
                    }
                }
            }
            u64 v40 = self->mUnk20;
            u32 v41 = self->mUnk60;
            new ((loc4 + 0x0)) Result(Fn_NodeMatrixA7714(v40, (u64)v41));
            u64 v42 = self->mUnk18;
            Fn_memcpy(v42, (loc4 + 0x0), 0x30);
            u64 v43 = self->mUnk18;
            f32 v44 = At<f32>((void*)v43, 0x0);
            f32 v45 = At<f32>((void*)v43, 0x10);
            f32 v46 = At<f32>((void*)v43, 0x20);
            f32 v47 = At<f32>((void*)v43, 0x28);
            f32 t30 = -(v44);
            f32 t31 = -(v45);
            f32 t32 = -(v46);
            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 1);
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t33, 1);
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
            f32 v48 = At<f32>((void*)v43, 0x18);
            v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t35)), vdup_n_f32(0));
            f32 t40 = -(v48);
            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t37, 2);
            v4f t42 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vmulxq_laneq_f32(t41, t49, 0);
            f32 v49 = At<f32>((void*)v43, 0x8);
            f32 t51 = t40 * vgetq_lane_f32(t50, 2);
            f32 t52 = __builtin_elementwise_fma(v47, vgetq_lane_f32(t50, 1), t51);
            f32 t53 = -(v47);
            f32 t54 = vgetq_lane_f32(t50, 1);
            f32 t55 = vgetq_lane_f32(t50, 2);
            f32 t56 = t53 * vgetq_lane_f32(t50, 0);
            f32 t57 = __builtin_elementwise_fma(v49, vgetq_lane_f32(t50, 2), t56);
            f32 t58 = -(v49);
            f32 t59 = t58 * vgetq_lane_f32(t50, 1);
            f32 t60 = __builtin_elementwise_fma(v48, vgetq_lane_f32(t50, 0), t59);
            v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 1);
            v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t61, 1);
            v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t63, 2);
            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t67)), vdup_n_f32(0));
            v4f t69 = vcombine_f32(vpadd_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
            v4f t70 = vcombine_f32(vrsqrte_f32(vget_low_f32(t69)), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
            v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t74)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
            f32 t77 = -(t54);
            At<f32>((void*)v43, 0x10) = t77;
            v4f t78 = vmulxq_laneq_f32(t65, t76, 0);
            f32 t79 = t77 * vgetq_lane_f32(t78, 2);
            f32 t80 = __builtin_elementwise_fma(t55, vgetq_lane_f32(t78, 1), t79);
            f32 t81 = -(t55);
            At<f32>((void*)v43, 0x4) = vgetq_lane_f32(t78, 0);
            At<f32>((void*)v43, 0x14) = vgetq_lane_f32(t78, 1);
            f32 t82 = t81 * vgetq_lane_f32(t78, 0);
            At<f32>((void*)v43, 0x20) = t81;
            f32 t83 = __builtin_elementwise_fma(vgetq_lane_f32(t50, 0), vgetq_lane_f32(t78, 2), t82);
            f32 t84 = -(vgetq_lane_f32(t50, 0));
            At<f32>((void*)v43, 0x8) = t80;
            f32 t85 = t84 * vgetq_lane_f32(t78, 1);
            f32 t86 = __builtin_elementwise_fma(t54, vgetq_lane_f32(t78, 0), t85);
            At<f32>((void*)v43, 0x0) = t84;
            At<f32>((void*)v43, 0x18) = t83;
            At<f32>((void*)v43, 0x28) = t86;
            At<f32>((void*)v43, 0x24) = vgetq_lane_f32(t78, 2);
            u64 v50 = self->mUnk20;
            u32 v51 = self->mUnk60;
            Fn_Init641898(v50, (u64)v51, t84, t81, t54, 0.0f);
            u64 v52 = self->mUnk28;
            u64 v53 = self->mUnk30;
            u64 v54 = self->mUnk38;
            u64 v55 = self->mUnk40;
            u64 v56 = self->mUnk18;
            u64 v57 = self->mUnk48;
            u64 v58 = self->mUnk50;
            v4f t87 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 3);
            u64 v59 = At<u64>((void*)v56, 0x20);
            u64 v60 = At<u64>((void*)v56, 0x28);
            u64 v61 = At<u64>((void*)v56, 0x0);
            u64 v62 = At<u64>((void*)v56, 0x8);
            u64 v63 = At<u64>((void*)v56, 0x10);
            u64 v64 = At<u64>((void*)v56, 0x18);
            v4f t88 = vsetq_lane_f32(vgetq_lane_f32(t87, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t89 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 3);
            v4f t90 = vsetq_lane_f32(vgetq_lane_f32(t89, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t91 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 3);
            v4f t92 = vsetq_lane_f32(vgetq_lane_f32(t91, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t93 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
            v4f t94 = vfmaq_laneq_f32(t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 1);
            v4f t95 = vfmaq_laneq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 2);
            v4f t96 = vaddq_f32(t88, t95);
            v4f t97 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
            v4f t98 = vfmaq_laneq_f32(t97, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 1);
            v4f t99 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 0);
            v4f t100 = vfmaq_laneq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 1);
            v4f t101 = vfmaq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 2);
            v4f t102 = vfmaq_laneq_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 2);
            At<u64>((void*)m31, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t96), 0);
            At<u64>((void*)m31, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t96), 1);
            v4f t103 = vaddq_f32(t90, t101);
            v4f t104 = vaddq_f32(t92, t102);
            At<u64>((void*)m31, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
            At<u64>((void*)m31, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
            At<u64>((void*)m31, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
            At<u64>((void*)m31, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
            u64 r12 = Fn_71000EF0B8(self, m31);
            u32 v65 = At<u32>((void*)m30, 0x1C0);
            u64 m116;
            if ((u32)(v65 + 0x1u) == 0) {
                m116 = r12;
            } else {
                u64 t105 = (u64)((u64)v65 & 0x1FFFFull);
                u64 t107 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t105];
                u64 v66 = At<u64>((void*)t107, 0x0);
                u64 m112;
                if (v66 == 0) {
                    m112 = r12;
                } else {
                    u32 v67 = At<u32>((void*)v66, 0x18);
                    u64 m108;
                    if (v67 != v65) {
                        m108 = r12;
                    } else {
                        u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
                        u32 t108 = (u32)(v68 & 0x6u);
                        u64 m104;
                        if (t108 != 0x2u) {
                            m104 = r12;
                        } else {
                            u64 v69 = At<u64>((void*)v66, 0x20);
                            u64 m100;
                            if (v69 == 0) {
                                m100 = r12;
                            } else {
                                u64 v70 = At<u64>((void*)v69, 0xF0);
                                u64 v71 = (u64)(s32)At<u32>((void*)v69, 0xE8);
                                u64 m58;
                                if ((u32)v71 == 0) {
                                    u64 t109 = (u64)(v70 + (v71 << 2));
                                    u64 m47;
                                    if (v70 == t109) {
                                        m47 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v72 = At<u64>((void*)v69, 0xB0);
                                        u64 t110 = (u64)(v70 - v70);
                                        u64 t111 = (u64)(v72 + t110);
                                        m47 = t111;
                                    }
                                    m58 = m47;
                                } else {
                                    u64 t112 = (u64)(v71 << 2);
                                    u64 m51;
                                    u8* l3 = (u8*)(v70);
                                    u8* e4 = (u8*)((u64)(l3 + (t112)));
                                    for (;;) {
                                        u32 v73 = At<u32>(l3, 0x0);
                                        if (v73 == 0xC3CCC605u) {
                                            u64 t113 = (u64)(v70 + (v71 << 2));
                                            if ((u64)l3 == t113) {
                                                m51 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v74 = At<u64>((void*)v69, 0xB0);
                                                u64 t114 = (u64)((u64)l3 - v70);
                                                u64 t115 = (u64)(v74 + t114);
                                                m51 = t115;
                                                break;
                                            }
                                        } else {
                                            u8* nl3 = l3 + 0x4;
                                            if (nl3 != e4) {
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                m51 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m58 = m51;
                                }
                                u32 v75 = At<u32>((void*)m58, 0x0);
                                u64 m96;
                                if ((u32)(v75 + 0x1u) == 0) {
                                    m96 = r12;
                                } else {
                                    u64 t117 = (u64)((u64)v75 & 0x1FFFFull);
                                    u64 t119 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t117];
                                    u64 v76 = At<u64>((void*)t119, 0x0);
                                    u64 m92;
                                    if (v76 == 0) {
                                        m92 = r12;
                                    } else {
                                        u32 v77 = At<u32>((void*)v76, 0x18);
                                        u64 m88;
                                        if (v77 != v75) {
                                            m88 = r12;
                                        } else {
                                            u32 v78 = (u32)At<u8>((void*)v76, 0x1C);
                                            u32 t120 = (u32)(v78 & 0x6u);
                                            u64 m84;
                                            if (t120 != 0x2u) {
                                                m84 = r12;
                                            } else {
                                                u64 v79 = At<u64>((void*)v76, 0x0);
                                                u64 v80 = At<u64>((void*)v79, 0x10);
                                                u64 r13 = ((u64 (*)(u64))v80)(v76);
                                                u64 m80;
                                                if ((u32)r13 != 0xC3CCC605u) {
                                                    m80 = r13;
                                                } else {
                                                    u64 v81 = self->mUnk20;
                                                    u32 v82 = (u32)At<u16>((void*)v81, 0x18);
                                                    u64 m76;
                                                    if (v82 == 0) {
                                                        m76 = r13;
                                                    } else {
                                                        u64 t121 = (u64)(v81 + (u64)v82);
                                                        u64 v83 = At<u64>((void*)t121, 0x38);
                                                        u64 m73;
                                                        if (v83 == 0) {
                                                            u64 t122 = (u64)(v81 + (u64)(u32)v82);
                                                            u64 v84 = At<u64>((void*)t122, 0x68);
                                                            u64 m61;
                                                            if (v84 != 0) {
                                                                m61 = v84;
                                                            } else {
                                                                u64 r14 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                At<u64>((void*)r14, 0x0) = 0x0;
                                                                At<u64>((void*)r14, 0x8) = 0x0;
                                                                At<u32>((void*)r14, 0x10) = 0x0;
                                                                At<u64>((void*)t122, 0x68) = r14;
                                                                m61 = r14;
                                                            }
                                                            At<void*>((void*)m61, 0x8) = a1;
                                                            m73 = m61;
                                                        } else {
                                                            u32 v85 = (u32)At<u16>((void*)v83, 0xC);
                                                            u64 m70;
                                                            if (((v85 >> 3) & 1) == 0) {
                                                                u64 t123 = (u64)(v81 + (u64)(u32)v82);
                                                                u64 v86 = At<u64>((void*)t123, 0x68);
                                                                u64 m63;
                                                                if (v86 != 0) {
                                                                    m63 = v86;
                                                                } else {
                                                                    u64 r15 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                    At<u64>((void*)r15, 0x0) = 0x0;
                                                                    At<u64>((void*)r15, 0x8) = 0x0;
                                                                    At<u32>((void*)r15, 0x10) = 0x0;
                                                                    At<u64>((void*)t123, 0x68) = r15;
                                                                    m63 = r15;
                                                                }
                                                                At<void*>((void*)m63, 0x8) = a1;
                                                                m70 = m63;
                                                            } else {
                                                                u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                At<u64>((void*)r16, 0x10) = 0x0;
                                                                At<void*>((void*)r16, 0x0) = G_7100BCF68C;
                                                                At<u64>((void*)r16, 0x8) = v76;
                                                                u64 v87 = At<u64>((void*)t121, 0x60);
                                                                At<u64>((void*)r16, 0x10) = v87;
                                                                At<u64>((void*)t121, 0x60) = r16;
                                                                u64 v88 = self->mUnk20;
                                                                u32 v89 = (u32)At<u16>((void*)v88, 0x18);
                                                                u64 m67;
                                                                if (v89 == 0) {
                                                                    m67 = r16;
                                                                } else {
                                                                    u64 t124 = (u64)(v88 + (u64)(u32)v89);
                                                                    u64 v90 = At<u64>((void*)t124, 0x68);
                                                                    u64 m65;
                                                                    if (v90 != 0) {
                                                                        m65 = v90;
                                                                    } else {
                                                                        u64 r17 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                                                        At<u64>((void*)r17, 0x0) = 0x0;
                                                                        At<u64>((void*)r17, 0x8) = 0x0;
                                                                        At<u32>((void*)r17, 0x10) = 0x0;
                                                                        At<u64>((void*)t124, 0x68) = r17;
                                                                        m65 = r17;
                                                                    }
                                                                    At<void*>((void*)m65, 0x8) = a1;
                                                                    m67 = m65;
                                                                }
                                                                m70 = m67;
                                                            }
                                                            m73 = m70;
                                                        }
                                                        m76 = m73;
                                                    }
                                                    m80 = m76;
                                                }
                                                m84 = m80;
                                            }
                                            m88 = m84;
                                        }
                                        m92 = m88;
                                    }
                                    m96 = m92;
                                }
                                m100 = m96;
                            }
                            m104 = m100;
                        }
                        m108 = m104;
                    }
                    m112 = m108;
                }
                m116 = m112;
            }
            self->mUnk58 = 0x1;
            m121 = m116;
        }
        m127 = m121;
    }
    return m127;
}
