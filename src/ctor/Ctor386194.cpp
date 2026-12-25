// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_710194DE9C[] __asm__("g_710194DE9C");
f32 Fn_71002C51C4(void*, void*) __asm__("Fn_71002C51C4") NOCAPTURE;
Floats4f Fn_7100603AF0(void*, void*, f32) __asm__("Fn_7100603AF0") NOCAPTURE;
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C") NOCAPTURE;
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj386194 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mPadE[0x2];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u8 mUnk48;  // 0x48
};

u64 Fn_7100386194(Obj386194* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100386194");

// 0x7100386194
u64 Fn_7100386194(Obj386194* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 locC[0x44];
    u32 v0 = (u32)self->mUnk48;
    self->mUnk48 = 0x0;
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u32 v2 = (u32)self->mUnk04;
    u64 v3 = At<u64>((void*)v1, 0x8);
    u32 v4 = At<u32>((void*)v3, 0x8);
    u32 t1 = (u32)(((v0 == 0x0u) ? v2 == 0x0u : 1) ? 1 : 0);
    u64 t2 = (u64)((u64)v4 & 0x1FFFFull);
    u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
    u64 v5 = At<u64>((void*)t4, 0x0);
    u32 v6 = self->mUnk00;
    u32 m47;
    if (v4 == v6) {
        m47 = t1;
    } else {
        self->mUnk00 = v4;
        u32 v7 = At<u32>((void*)v5, 0x1C0);
        u32 m39;
        u32 m38;
        u32 m37;
        if ((u32)(v7 + 0x1u) == 0) {
            u32 v8 = (u32)self->mUnk0C;
            self->mUnk04 = 0x0;
            u32 v9 = (u32)self->mUnk0D;
            m39 = v8;
            m38 = 0x0;
            m37 = v9;
        } else {
            u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
            u64 v10 = At<u64>((void*)t7, 0x0);
            u32 m30;
            u32 m29;
            u32 m28;
            if (v10 == 0) {
                u32 v11 = (u32)self->mUnk0C;
                self->mUnk04 = 0x0;
                u32 v12 = (u32)self->mUnk0D;
                m30 = v11;
                m29 = 0x0;
                m28 = v12;
            } else {
                u32 v13 = At<u32>((void*)v10, 0x18);
                u32 m21;
                u32 m20;
                u32 m19;
                if (v13 != v7) {
                    u32 v14 = (u32)self->mUnk0C;
                    self->mUnk04 = 0x0;
                    u32 v15 = (u32)self->mUnk0D;
                    m21 = v14;
                    m20 = 0x0;
                    m19 = v15;
                } else {
                    u32 v16 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t8 = (u32)(v16 & 0x6u);
                    u32 m12;
                    u32 m11;
                    u32 m10;
                    if (t8 != 0x2u) {
                        u32 v17 = (u32)self->mUnk0C;
                        self->mUnk04 = 0x0;
                        u32 v18 = (u32)self->mUnk0D;
                        m12 = v17;
                        m11 = 0x0;
                        m10 = v18;
                    } else {
                        u64 v19 = At<u64>((void*)v10, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x10);
                        u64 r0 = ((u64 (*)(u64))v20)(v10);
                        u32 m3;
                        u32 m2;
                        u32 m1;
                        if ((u32)r0 != 0x4FE57689u) {
                            u32 v21 = (u32)self->mUnk0C;
                            self->mUnk04 = 0x0;
                            u32 v22 = (u32)self->mUnk0D;
                            m3 = v21;
                            m2 = 0x0;
                            m1 = v22;
                        } else {
                            self->mUnk04 = 0x1;
                            u64 v23 = At<u64>((void*)v10, 0x30);
                            f32 v24 = At<f32>((void*)v23, 0x338);
                            u32 v25 = (u32)At<u8>((void*)v23, 0x33C);
                            u32 v26 = (u32)At<u8>((void*)v23, 0x33D);
                            self->mUnk0C = (u8)v25;
                            self->mUnk0D = (u8)v26;
                            self->mUnk08 = v24;
                            m3 = v25;
                            m2 = 0x1;
                            m1 = v26;
                        }
                        m12 = m3;
                        m11 = m2;
                        m10 = m1;
                    }
                    m21 = m12;
                    m20 = m11;
                    m19 = m10;
                }
                m30 = m21;
                m29 = m20;
                m28 = m19;
            }
            m39 = m30;
            m38 = m29;
            m37 = m28;
        }
        u32 t9 = (u32)((m39 == 0x0u) ? 0x0u : m38);
        u32 t10 = (u32)((m37 == 0x0u) ? 0x0u : t9);
        u32 t11 = (u32)(t10 | t1);
        m47 = t11;
    }
    f32 v27 = At<f32>(a2, 0x0);
    f32 v28 = At<f32>(a2, 0x4);
    f32 v29 = G_71013BEE0C;
    f32 t12 = __builtin_fabsf(v27);
    f32 t13 = __builtin_fabsf(v28);
    u32 t14 = (u32)((t12 < v29) ? 1 : 0);
    u32 t15 = (u32)((!(t13 < v29)) ? 0x0u : t14);
    u32 t16 = (u32)(t15 | m47);
    u8 t17 = __atomic_load_n((u8*)(G_710194DE9C + 0x4), __ATOMIC_ACQUIRE);
    if ((((u32)t17 >> 0) & 1) == 0) {
        u64 r1 = Fn___cxa_guard_acquire(G_710194DE9C + 0x4);
        if (!((u32)r1 == 0)) {
            At<u32>(G_710194DE9C, 0) = 0x3EFFFFFF;
            Fn___cxa_guard_release(G_710194DE9C + 0x4);
        }
    }
    f32 v30 = At<f32>(self, 0x34);
    f32 v31 = At<f32>(self, 0x38);
    f32 v32 = At<f32>(a2, 0x0);
    f32 v33 = At<f32>(a2, 0x4);
    f32 t18 = v31 * v33;
    f32 v34 = At<f32>(G_710194DE9C, 0);
    f32 t19 = __builtin_elementwise_fma(v30, v32, t18);
    u32 m62;
    if (!(t19 <= v34)) {
        m62 = t16;
    } else {
        m62 = 0x1;
    }
    u64 v35 = At<u64>((void*)v5, 0x38);
    f32 v36 = At<f32>((void*)v35, 0x8);
    u64 v37 = At<u64>((void*)v35, 0x0);
    f32 v38 = At<f32>((void*)v35, 0x10);
    f32 v39 = At<f32>((void*)v35, 0x14);
    f32 v40 = At<f32>((void*)v35, 0x18);
    At<u64>(locC, 0x20) = v37;
    f32 v41 = At<f32>((void*)v35, 0x20);
    f32 v42 = At<f32>((void*)v35, 0x24);
    At<f32>(locC, 0x28) = v36;
    At<f32>(locC, 0x2C) = v38;
    f32 v43 = At<f32>((void*)v35, 0x28);
    u64 v44 = At<u64>((void*)v3, 0x188);
    At<f32>(locC, 0x30) = v39;
    At<f32>(locC, 0x34) = v40;
    At<f32>(locC, 0x38) = v41;
    At<f32>(locC, 0x3C) = v42;
    At<f32>(locC, 0x40) = v43;
    if (!(v44 == 0)) {
        u64 v45 = At<u64>((void*)v44, 0x38);
        f32 v46 = At<f32>((void*)v45, 0x0);
        f32 v47 = At<f32>((void*)v45, 0x4);
        f32 v48 = At<f32>((void*)v45, 0x18);
        f32 v49 = At<f32>((void*)v45, 0x20);
        f32 v50 = At<f32>((void*)v45, 0x24);
        At<f32>(locC, 0x20) = v46;
        At<f32>(locC, 0x24) = v47;
        f32 v51 = At<f32>((void*)v45, 0x8);
        f32 v52 = At<f32>((void*)v45, 0x10);
        f32 v53 = At<f32>((void*)v45, 0x14);
        At<f32>(locC, 0x38) = v49;
        At<f32>(locC, 0x3C) = v50;
        At<f32>(locC, 0x30) = v53;
        At<f32>(locC, 0x34) = v48;
        At<f32>(locC, 0x28) = v51;
        At<f32>(locC, 0x2C) = v52;
        f32 v54 = At<f32>((void*)v45, 0x28);
        At<f32>(locC, 0x40) = v54;
    }
    u32 v55 = (u32)self->mUnk04;
    u32 v56 = (u32)self->mUnk0C;
    u32 t20 = (u32)(((v55 != 0x0u) ? v56 != 0x0u : 0) ? m62 : 0x0u + 1);
    u64 m84;
    if (t20 != 0x1u) {
        Floats4f r3 = Fn_RotationToQuat113A7C((u8*)self + 0x10);
        At<f32>(locC, 0x10) = r3.f0;
        At<f32>(locC, 0x14) = r3.f1;
        At<f32>(locC, 0x18) = r3.f2;
        At<f32>(locC, 0x1C) = r3.f3;
        Floats4f r4 = Fn_RotationToQuat113A7C((locC + 0x20));
        f32 t21 = r3.f1 * r4.f1;
        f32 t22 = __builtin_elementwise_fma(r3.f0, r4.f0, t21);
        f32 t23 = __builtin_elementwise_fma(r3.f2, r4.f2, t22);
        f32 t24 = __builtin_elementwise_fma(r3.f3, r4.f3, t23);
        f32 m70;
        f32 m71;
        f32 m72;
        f32 m73;
        if (t24 >= 0.0f) {
            m70 = r4.f0;
            m71 = r4.f1;
            m72 = r4.f2;
            m73 = r4.f3;
        } else {
            f32 t25 = -(r4.f0);
            f32 t26 = -(r4.f1);
            f32 t27 = -(r4.f2);
            f32 t28 = -(r4.f3);
            m70 = t25;
            m71 = t26;
            m72 = t27;
            m73 = t28;
        }
        At<f32>(locC, 0x0) = m70;
        At<f32>(locC, 0x4) = m71;
        At<f32>(locC, 0x8) = m72;
        At<f32>(locC, 0xC) = m73;
        f32 r5 = Fn_71002C51C4((locC + 0x10), (locC + 0x0));
        f32 v57 = self->mUnk08;
        f32 t29 = v57 * f0;
        f32 v58 = G_71013BEF24;
        f32 t30 = t29 * v58;
        u64 m78;
        if (r5 <= t30) {
            u64 r6 = Fn_memcpy((u8*)self + 0x10, (locC + 0x20), 0x24);
            m78 = r6;
        } else {
            f32 t31 = __builtin_fabsf(r5);
            v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t32, 0);
            v4f t34 = vcombine_f32(vget_low_f32(vrecpeq_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vget_low_f32(vrecpsq_f32(t34, t33)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vget_low_f32(vrecpsq_f32(t36, t33)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t37)), vdup_n_f32(0));
            f32 t39 = t30 * vgetq_lane_f32(t38, 0);
            f32 t40 = 0.25f - t39;
            f32 t41 = (t40 >= 0.0f) ? 0.25f : t39;
            Floats4f r7 = Fn_7100603AF0((locC + 0x10), (locC + 0x0), t41);
            u64 xj7_0 = JUNK_X(0);
            f32 t42 = r7.f2 + r7.f2;
            f32 t43 = r7.f1 + r7.f1;
            f32 t44 = r7.f3 + r7.f3;
            f32 t45 = r7.f2 * t42;
            f32 t46 = r7.f1 * t43;
            f32 t47 = r7.f0 * t43;
            f32 t48 = r7.f0 * t42;
            f32 t49 = r7.f0 * t44;
            f32 t50 = r7.f2 * t43;
            f32 t51 = r7.f3 * t43;
            f32 t52 = r7.f3 * t42;
            f32 t53 = r7.f3 * t44;
            f32 t54 = 1.0f - t45;
            f32 t55 = t50 + t49;
            f32 t56 = 1.0f - t46;
            f32 t57 = t50 - t49;
            f32 t58 = t51 + t48;
            f32 t59 = t52 - t47;
            f32 t60 = t51 - t48;
            f32 t61 = t47 + t52;
            f32 t62 = t54 - t53;
            f32 t63 = t56 - t53;
            At<f32>(self, 0x18) = t58;
            At<f32>(self, 0x1C) = t55;
            self->mUnk28 = t60;
            self->mUnk2C = t61;
            self->mUnk10 = t62;
            self->mUnk14 = t57;
            f32 t64 = t56 - t45;
            self->mUnk20 = t63;
            self->mUnk24 = t59;
            self->mUnk30 = t64;
            m78 = xj7_0;
        }
        m84 = m78;
    } else {
        u64 r8 = Fn_memcpy((u8*)self + 0x10, (locC + 0x20), 0x24);
        m84 = r8;
    }
    f32 v59 = self->mUnk20;
    f32 v60 = self->mUnk24;
    f32 v61 = self->mUnk14;
    f32 t65 = __builtin_fabsf(v60);
    f64 v62 = At<f64>(self, 0x18);
    f32 t66 = __builtin_fabsf(v59);
    f32 v63 = self->mUnk2C;
    f32 v64 = self->mUnk30;
    f32 t67 = (v60 >= 0.0f) ? -1.0f : 1.0f;
    v4f t68 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcgtq_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0)))), vdup_n_f32(0));
    f32 t69 = v61 * t67;
    v4f t70 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(t68, 0)), vdup_n_f32(0));
    v4f t71 = vcombine_f32(vget_low_f32(vbslq_f32(vreinterpretq_u32_f32(t70), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f32 t72 = v63 * t67;
    u32 t73 = __builtin_bit_cast(u32, vgetq_lane_f32(t71, 0));
    f32 t74 = (t66 < t65) ? t72 : v64;
    v4f m96;
    f32 m95;
    if ((u32)(0x7F800000u & (u32)~t73) == 0) {
        m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m95 = 0.0f;
    } else {
        u32 t75 = __builtin_bit_cast(u32, t74);
        v4f m92;
        f32 m91;
        if ((u32)(0x7F800000u & (u32)~t75) == 0) {
            m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m91 = 0.0f;
        } else {
            f32 t76 = __builtin_elementwise_fma(vgetq_lane_f32(t71, 0), vgetq_lane_f32(t71, 0), 0.0f);
            f32 t77 = __builtin_elementwise_fma(t74, t74, t76);
            f32 v65 = G_71013BE960;
            v4f m88;
            f32 m87;
            if (!(t77 >= v65)) {
                m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m87 = 0.0f;
            } else {
                v4f t78 = vsetq_lane_f32(0.0f, t71, 1);
                f64 t79 = __builtin_bit_cast(f64, (u64)t75);
                v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t78)), vdup_n_f32(0));
                v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t78), 1));
                v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t82, t80)), vdup_n_f32(0));
                v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                v4f t85 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t84)), vdup_n_f32(0));
                v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t85)), vdup_n_f32(0));
                v4f t87 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t84, t86)), vdup_n_f32(0));
                v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t87)), vdup_n_f32(0));
                v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t88)), vdup_n_f32(0));
                v4f t90 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t84, t89)), vdup_n_f32(0));
                v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t90)), vdup_n_f32(0));
                v4f t92 = vmulxq_laneq_f32(t81, t91, 0);
                f32 t93 = vgetq_lane_f32(t92, 2);
                m88 = t92;
                m87 = t93;
            }
            m92 = m88;
            m91 = m87;
        }
        m96 = m92;
        m95 = m91;
    }
    f32 v66 = self->mUnk10;
    f32 t94 = -(v66);
    u32 t95 = __builtin_bit_cast(u32, t94);
    v4f m110;
    f32 m111;
    if ((u32)(0x7F800000u & (u32)~t95) == 0) {
        m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m111 = 0.0f;
    } else {
        f32 v67 = self->mUnk28;
        u32 t96 = __builtin_bit_cast(u32, v67);
        v4f m104;
        f32 m105;
        if ((u32)(0x7F800000u & (u32)~t96) == 0) {
            m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m105 = 0.0f;
        } else {
            f32 t97 = __builtin_elementwise_fma(v66, v66, 0.0f);
            f32 t98 = __builtin_elementwise_fma(v67, v67, t97);
            f32 v68 = G_71013BE960;
            v4f m99;
            f32 m100;
            if (!(t98 >= v68)) {
                m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m100 = 0.0f;
            } else {
                v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                u32 t100 = (u32)(t96 ^ 0x80000000u);
                f64 t101 = __builtin_bit_cast(f64, (u64)t100);
                v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));
                v4f t103 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t99), 1));
                v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t104, t102)), vdup_n_f32(0));
                v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                v4f t107 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t106)), vdup_n_f32(0));
                v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t107)), vdup_n_f32(0));
                v4f t109 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t106, t108)), vdup_n_f32(0));
                v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t109)), vdup_n_f32(0));
                v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(t110, t110)), vdup_n_f32(0));
                v4f t112 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t106, t111)), vdup_n_f32(0));
                v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t110, t112)), vdup_n_f32(0));
                v4f t114 = vmulxq_laneq_f32(t103, t113, 0);
                f32 t115 = vgetq_lane_f32(t114, 2);
                m99 = t114;
                m100 = t115;
            }
            m104 = m99;
            m105 = m100;
        }
        m110 = m104;
        m111 = m105;
    }
    f32 v69 = At<f32>(a2, 0x0);
    f32 v70 = At<f32>(a2, 0x4);
    f32 t116 = v70 * vgetq_lane_f32(m96, 0);
    f32 t117 = v70 * vgetq_lane_f32(m96, 1);
    f32 t118 = m95 * v70;
    f32 t119 = v69 * vgetq_lane_f32(m110, 0);
    f32 t120 = v69 * vgetq_lane_f32(m110, 1);
    f32 t121 = m111 * v69;
    f32 t122 = t116 + t119;
    f32 t123 = t117 + t120;
    f32 t124 = t118 + t121;
    self->mUnk3C = t122;
    self->mUnk40 = t123;
    self->mUnk44 = t124;
    u64 v71 = At<u64>(a2, 0x0);
    At<u64>(self, 0x34) = v71;
    return m84;
}
