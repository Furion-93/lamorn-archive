// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Generated (TAILS=2 NODUP SPPHI IRRED JTSCAN JUNK UNDEF UNDEFJ). Status M: equiv EQUAL, 100 % / 99 %.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

Pair2 Fn_71008BABCC(void*, u64) __asm__("Fn_71008BABCC");
void Fn_71008BAF48(void*, u64, f32) __asm__("Fn_71008BAF48");
Pair2 Fn_71008BDD24(void*, u64) __asm__("Fn_71008BDD24");
void Fn_Init8BDD78(void*, u64, f32) __asm__("_Z10Init8BDD78P9Obj8BDD78Phf");
void Fn_Init8BE670(void*, u64, f32) __asm__("_Z10Init8BE670P9Obj8BE670Phf");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj8BA6AC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xC];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x1C];
    u8 mUnk7C;  // 0x7C
    u8 mUnk7D;  // 0x7D
    u8 mUnk7E;  // 0x7E
    u8 mPad7F[0x1];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x1];
    u8 mUnk82;  // 0x82
};

void Init8BA6AC(Obj8BA6AC* self, u64 a1, f32 f0);

// 0x71008BA6AC
void Init8BA6AC(Obj8BA6AC* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk40;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((u64)a1 + (t0 << 4));
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x260);
    u32 v5 = (u32)self->mUnk80;
    u64 v6 = At<u64>((void*)v4, 0xF8);
    u32 v7 = (u32)self->mUnk7C;
    u32 m2;
    u32 m1;
    u32 m3;
    if (v5 != 0) {
        u32 m0;
        if (v7 == 0) {
            m0 = v7;
        } else {
            self->mUnk7C = 0x3;
            m0 = 0x3;
        }
        m2 = 0x0;
        m1 = m0;
        goto tail0;
    }
    {
        if (!(v7 > 0x3u)) {
            u32 t3 = (u32)(v7 << 3);
            u32 t4 = (u32)(0x100u >> (t3 & 31));
            m2 = t4;
            m1 = v7;
            goto tail0;
        }
        m3 = v7;
        goto tail1;
    }
    tail0:;
    {
        self->mUnk7E = (u8)m2;
        m3 = m1;
    }
    tail1:;
    if (!(m3 == 0)) {
        u64 v8 = self->mUnk30;
        u32 v9 = (u32)At<u8>((void*)v8, 0x158);
        if (!(v9 == 0)) {
            Fn_71008BAF48(self, a1, f0);
        }
    }
    Pair2 p2 = Fn_71008BABCC(self, a1);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u32 v10 = (u32)self->mUnk80;
    if (v10 != 0) {
        u64 v11 = self->mUnk58;
        At<u8>((void*)v11, 0x1A4) = 0x1;
    }
    u32 v12 = (u32)self->mUnk7E;
    u32 v13 = (u32)(s8)self->mUnk7D;
    u32 m18;
    u32 m25;
    u64 m23;
    u64 m24;
    if (v12 != 0) {
        goto tail2;
    } else {
        if ((s32)v13 > (s32)0x1u) {
            m18 = 0x1;
            goto tail3;
        } else {
            goto tail2;
        }
    }
    tail2:;
    {
        if (!(v12 == 0)) {
            if ((s32)v13 <= (s32)0x1u) {
                m18 = 0x2;
                goto tail3;
            }
        }
        m25 = v13;
        m23 = r2;
        m24 = y2;
        goto tail5;
    }
    tail3:;
    {
        Pair2 p3 = Fn_71008BDD24(self, (u64)m18);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u32 v14 = (u32)self->mUnk7D;
        m25 = v14;
        m23 = r3;
        m24 = y3;
        goto tail5;
    }
    tail5:;
    u32 t5 = (u32)(m25 & 0xFFu);
    self->mUnk7E = 0x0;
    if (!(t5 > 0x3u)) {
        u64 t6 = (u64)((u64)m25 & 0xFFull);
        switch ((u32)t6) {
        case 0:
            {
                u32 v15 = (u32)At<u16>((void*)v6, 0x16);
                u64 t7 = (u64)(v6 + (u64)v15);
                u64 v16 = (u64)(s16)At<u16>((void*)t7, 0x28);
                u64 t8 = (u64)(t7 + v16);
                u64 v17 = At<u64>((void*)t8, 0x20);
                if (!(v17 == 0)) {
                    u64 l0 = v17;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l0, 0x20);
                        if (v18 == 0xC47B4B55u) {
                            __atomic_add_fetch((u32*)((u8*)l0 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v19 = At<u64>((void*)l0, 0x48);
                            u32 v20 = At<u32>((void*)v19, 0x30);
                            u32 t13 = (u32)(v20 + 0x1Fu);
                            if (!((s32)t13 < (s32)0x20u)) {
                                u32 t14 = (u32)(t13 >> 5);
                                u64 t15 = (u64)(((u64)t14 & 0xFFFFFFFF) << 2);
                                u64 l1 = 0x0;
                                for (;;) {
                                    u64 v21 = At<u64>((void*)l0, 0x60);
                                    u64 t16 = (u64)((u8*)v21) + l1;
                                    At<u32>((void*)t16, 0x0) = 0x0;
                                    if (t15 != (u64)((u64)l1 + 0x4)) {
                                        l1 = (u64)((u64)l1 + 0x4);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            At<u16>((void*)l0, 0x70) = 0x0;
                            At<u8>((void*)l0, 0x72) = 0x0;
                            u32 v22 = (u32)self->mUnk7C;
                            if (v22 == 0) {
                                u64 v23 = self->mUnk38;
                                if (!(v23 == 0)) {
                                    self->mUnk38 = 0x0;
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x8);
                                    ((void (*)(u64))v25)(v23);
                                }
                            }
                            u32 m45;
                            u32 t17 = __atomic_fetch_sub((u32*)((u8*)l0 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                            m45 = (u32)(t17 == 0x1u);
                            if (m45 != 0) {
                                u64 v26 = At<u64>((void*)l0, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x8);
                                ((void (*)(u64))v27)(l0);
                                break;
                            } else {
                                break;
                            }
                        } else {
                            u64 v28 = At<u64>((void*)l0, 0x38);
                            if (v28 != 0) {
                                l0 = v28;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            break;
        case 2:
            {
                u32 v29 = (u32)At<u16>((void*)v6, 0x16);
                u64 t21 = (u64)(v6 + (u64)v29);
                u64 v30 = (u64)(s16)At<u16>((void*)t21, 0x28);
                u64 t22 = (u64)(t21 + v30);
                u64 v31 = At<u64>((void*)t22, 0x20);
                if (!(v31 == 0)) {
                    u64 l2 = v31;
                    for (;;) {
                        u32 v32 = At<u32>((void*)l2, 0x20);
                        if (v32 == 0xC47B4B55u) {
                            __atomic_add_fetch((u32*)((u8*)l2 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v33 = self->mUnk50;
                            if (!((s32)v33 < (s32)0x1u)) {
                                u64 l3 = m23;
                                u64 l4 = m24;
                                u64 l5 = 0x0;
                                for (;;) {
                                    if (l5 == 0) {
                                        goto tail6;
                                    } else {
                                        u64 v34 = self->mUnk30;
                                        u32 v35 = (u32)At<u8>((void*)v34, 0x158);
                                        if (v35 == 0) {
                                            break;
                                        } else {
                                            goto tail6;
                                        }
                                    }
                                    tail6:;
                                    {
                                        u64 v36 = self->mUnk58;
                                        u64 t27 = (u64)(v36 + l5 * 0x1A8ull);
                                        u32 v37 = At<u32>((void*)t27, 0x4);
                                        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v6, (u64)v37));
                                        f32 v38 = At<f32>((void*)t27, 0x168);
                                        f32 v39 = At<f32>((void*)t27, 0x16C);
                                        f32 t28 = -(v39);
                                        f32 v40 = At<f32>((void*)t27, 0x170);
                                        f32 v41 = At<f32>((void*)t27, 0x178);
                                        f32 v42 = At<f32>((void*)t27, 0x17C);
                                        f32 t29 = -(v39 * v42);
                                        f32 t30 = -(v38 * v41);
                                        f32 t31 = __builtin_elementwise_fma(-(v41), v40, -(t29));
                                        f32 v43 = At<f32>((void*)t27, 0x174);
                                        f32 t32 = -(v40 * v43);
                                        f32 t33 = __builtin_elementwise_fma(-(v42), v38, -(t32));
                                        f32 t34 = __builtin_elementwise_fma(-(v43), v39, -(t30));
                                        u32 v44 = (u32)At<u8>((void*)l2, 0x71);
                                        u32 v45 = (u32)At<u8>((void*)l2, 0x70);
                                        u32 t35 = (u32)(v44 | v45);
                                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
                                        v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
                                        v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t36, 1);
                                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t40, 2);
                                        v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t38)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                                        v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                                        v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
                                        v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                                        f32 t52 = -(v40);
                                        v4f t53 = vmulxq_laneq_f32(t41, t51, 0);
                                        f32 t54 = -(v38);
                                        f32 t55 = t28 * vgetq_lane_f32(t53, 2);
                                        f32 t56 = __builtin_elementwise_fma(v40, vgetq_lane_f32(t53, 1), t55);
                                        f32 t57 = t52 * vgetq_lane_f32(t53, 0);
                                        f32 t58 = __builtin_elementwise_fma(v38, vgetq_lane_f32(t53, 2), t57);
                                        f32 t59 = t54 * vgetq_lane_f32(t53, 1);
                                        f32 t60 = __builtin_elementwise_fma(v39, vgetq_lane_f32(t53, 0), t59);
                                        f32 t61 = vgetq_lane_f32(t53, 1);
                                        f32 t62 = vgetq_lane_f32(t53, 2);
                                        v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 1);
                                        v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t63, 1);
                                        v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));
                                        v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t66, 2);
                                        v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
                                        v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t67)), vdup_n_f32(0));
                                        v4f t71 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                                        v4f t72 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t71)), vdup_n_f32(0));
                                        v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                                        v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t71, t73)), vdup_n_f32(0));
                                        v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                                        v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
                                        v4f t77 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t71, t76)), vdup_n_f32(0));
                                        v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t77)), vdup_n_f32(0));
                                        f32 t79 = -(t61);
                                        v4f t80 = vmulxq_laneq_f32(t68, t78, 0);
                                        f32 v46 = At<f32>((void*)t27, 0x184);
                                        At<f32>(frame, 0x10) = t79;
                                        f32 t81 = t79 * vgetq_lane_f32(t80, 2);
                                        f32 t82 = __builtin_elementwise_fma(t62, vgetq_lane_f32(t80, 1), t81);
                                        f32 t83 = -(t62);
                                        At<f32>(frame, 0x14) = vgetq_lane_f32(t80, 1);
                                        At<f32>(frame, 0x24) = vgetq_lane_f32(t80, 2);
                                        f32 t84 = t83 * vgetq_lane_f32(t80, 0);
                                        At<f32>(frame, 0x20) = t83;
                                        f32 t85 = __builtin_elementwise_fma(vgetq_lane_f32(t53, 0), vgetq_lane_f32(t80, 2), t84);
                                        f32 t86 = -(vgetq_lane_f32(t53, 0));
                                        At<f32>(frame, 0x8) = t82;
                                        f32 t87 = t86 * vgetq_lane_f32(t80, 1);
                                        f32 t88 = __builtin_elementwise_fma(t61, vgetq_lane_f32(t80, 0), t87);
                                        At<f32>(frame, 0x0) = t86;
                                        At<f32>(frame, 0x4) = vgetq_lane_f32(t80, 0);
                                        At<f32>(frame, 0x18) = t85;
                                        At<f32>(frame, 0x1C) = v46;
                                        At<f32>(frame, 0x28) = t88;
                                        u32 v47 = At<u32>((void*)t27, 0x0);
                                        At<u8>((void*)l2, 0x72) = 0x1;
                                        if (!(t35 != 0)) {
                                            u64 v48 = At<u64>((void*)l2, 0x48);
                                            u32 v49 = At<u32>((void*)v48, 0x30);
                                            if (!((s32)v49 < (s32)0x1u)) {
                                                u64 v50 = At<u64>((void*)v48, 0x38);
                                                u64 v51 = At<u64>((void*)v48, 0x28);
                                                u64 l6 = 0x0;
                                                for (;;) {
                                                    u64 t89 = (u64)((u8*)v50) + (l6 << 2);
                                                    u64 v52 = (u64)(s32)At<u32>((void*)t89, 0x0);
                                                    u64 t90 = (u64)(v51 + (v52 << 5));
                                                    u32 v53 = At<u32>((void*)t90, 0x10);
                                                    if (v53 == v47) {
                                                        u64 v54 = At<u64>((void*)l2, 0x68);
                                                        u64 t91 = (u64)(v54 + l6 * 0x30ull);
                                                        Fn_memcpy(t91, (frame + 0x0), 0x30);
                                                        u64 v55 = At<u64>((void*)l2, 0x60);
                                                        u64 t92 = (u64)((l6 >> 5) & 0x7FFFFFF);
                                                        u32 t93 = (u32)(0x1u << ((u32)l6 & 31));
                                                        u64 t94 = (u64)((u8*)v55) + (t92 << 2);
                                                        u32 v56 = At<u32>((void*)t94, 0x0);
                                                        u32 t95 = (u32)(v56 | t93);
                                                        u64 t96 = (u64)((u8*)v55) + (t92 << 2);
                                                        At<u32>((void*)t96, 0x0) = t95;
                                                        u32 v57 = (u32)At<u8>((void*)l2, 0x88);
                                                        if (v57 != 0) {
                                                            break;
                                                        } else {
                                                            u64 v58 = At<u64>((void*)l2, 0x40);
                                                            u32 v59 = (u32)At<u16>((void*)v58, 0x16);
                                                            u64 t97 = (u64)(v58 + (u64)v59);
                                                            u32 v60 = At<u32>((void*)t97, 0x4);
                                                            u32 v61 = At<u32>((void*)t97, 0x8);
                                                            u32 t98 = (u32)(v61 & 0x100u);
                                                            u32 t99 = (u32)(v60 | t98);
                                                            At<u32>((void*)t97, 0x4) = t99;
                                                            break;
                                                        }
                                                    } else {
                                                        if ((u64)((u64)l6 + 0x1) != (u64)v49) {
                                                            l6 = (u64)((u64)l6 + 0x1);
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        goto tail7;
                                    }
                                    tail7:;
                                    {
                                        u64 v62 = (u64)(s32)self->mUnk50;
                                        if ((s64)(u64)((u64)l5 + 0x1) < (s64)v62) {
                                            l5 = (u64)((u64)l5 + 0x1);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            u32 m103;
                            u32 t100 = __atomic_fetch_sub((u32*)((u8*)l2 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                            m103 = (u32)(t100 != 0x1u);
                            if (m103 != 0) {
                                break;
                            } else {
                                u64 v63 = At<u64>((void*)l2, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x8);
                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v64)(l2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                break;
                            }
                        } else {
                            u64 v65 = At<u64>((void*)l2, 0x38);
                            if (v65 != 0) {
                                l2 = v65;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            break;
        case 1:
            {
                Fn_Init8BDD78(self, v6, f0);
            }
            break;
        case 3:
            {
                Fn_Init8BE670(self, v6, f0);
            }
            break;
        }
    }
    self->mUnk82 = 0x0;
}

