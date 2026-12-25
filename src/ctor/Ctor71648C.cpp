// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats3f Fn_Get7169D0(void*, u64, void*, f32) __asm__("_Z9Get7169D0P9Obj7169D0PhS1_f");

struct Obj71648C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x4];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x8];
    u32 mUnkCC;  // 0xCC
};

u32 Fn_710071648C(Obj71648C* self, u8* a1, u8* a2) __asm__("Fn_710071648C");

// 0x710071648C
u32 Fn_710071648C(Obj71648C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnkB4;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x228A335Du);
    if (!ent0) {
        m23 = 0x0;  // warm 1
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v6 = self->mUnkCC;
    void* m34;
    u64 m33;
    u32 m35;
    if (((v6 >> 31) & 1) == 0) {
        u64 v7 = self->mUnkA8;  // cold
        u64 t4 = (u64)(v7 + ((u64)v6 << 4));  // cold
        u64 v8 = At<u64>((void*)t4, 0x0);  // cold
        u64 v9 = At<u64>((void*)t4, 0x8);  // cold
        u32 t5 = (u32)((v8 == 0x0ull) ? 1 : 0);  // cold
        m34 = (u8*)v9 + 0x8;  // cold
        m33 = v9;  // cold
        m35 = t5;  // cold
    } else {
        u64 v10 = (u64)Got_7101822E08;
        m34 = (u8*)v10 + 0x8;
        m33 = v10;
        m35 = 0x1;
    }
    __atomic_add_fetch((u32*)((u8*)m34), 0x1u, __ATOMIC_ACQ_REL);
    u32 t10 = (u32)((m31 != 0x0ull) ? m35 : 0x0u + 1);
    ReleaseRefWarm1((void*)m33);
    u32 m188;
    if (((t10 >> 0) & 1) != 0) {
        m188 = 0x0;  // warm 7
    } else {
        u32 v13 = self->mUnkCC;
        u64 v14 = self->mUnkA8;
        u64 t15 = (u64)(v14 + ((u64)v13 << 4));
        u64 v15 = At<u64>((void*)t15, 0x0);
        u64 v16 = At<u64>((void*)t15, 0x8);
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v17 = At<u64>((void*)v15, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x88);
        u64 r2 = ((u64 (*)(u64))v18)(v15);
        ReleaseRefWarm1((void*)v16);
        u32 m178;
        if (r2 == 0) {
            m178 = 0x0;  // warm 9
        } else {
            f32 v21 = At<f32>((void*)r2, 0xC);
            f32 t24 = v21 + -180.0f;
            f32 v22 = G_71013BEEAC;
            f32 t25 = __builtin_fabsf(t24);
            u32 m167;
            if (t25 < v22) {
                m167 = 0x0;  // warm 10
            } else {
                u32 v23 = self->mUnkC0;
                u64 t26 = (u64)((u64)v23 & 0x1FFFFull);
                u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                u64 v24 = At<u64>((void*)t28, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x10);
                ((void (*)(u64, f32, f32))v26)(v24, t25, -180.0f);
                u32 v27 = At<u32>((void*)v24, 0x120);
                u32 m157;
                if ((u32)(v27 + 0x1u) == 0) {
                    m157 = 0x0;  // warm 11
                } else {
                    u64 t29 = (u64)((u64)v27 & 0x1FFFFull);
                    u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                    u64 v28 = At<u64>((void*)t31, 0x0);
                    u32 m147;
                    if (v28 == 0) {
                        m147 = 0x0;  // warm 12
                    } else {
                        u32 v29 = At<u32>((void*)v28, 0x18);
                        u32 m137;
                        if (v29 != v27) {
                            m137 = 0x0;  // warm 13
                        } else {
                            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                            u32 t32 = (u32)(v30 & 0x6u);
                            u32 m127;
                            if (t32 != 0x2u) {
                                m127 = 0x0;  // warm 14
                            } else {
                                u64 v31 = At<u64>((void*)v28, 0x20);
                                u32 m118;
                                if (v31 == 0) {
                                    m118 = 0x0;  // warm 15
                                } else {
                                    u32 v32 = (u32)At<u8>((void*)v31, 0x1C);
                                    u32 t33 = (u32)(v32 & 0xF8u);
                                    u32 m109;
                                    if (t33 != 0xD8u) {
                                        m109 = 0x0;  // warm 16
                                    } else {
                                        u64 v33 = self->mUnk20;
                                        f32 v34 = At<f32>(a2, 0x0);
                                        u64 v35 = At<u64>((void*)v33, 0x38);
                                        f32 v36 = At<f32>((void*)v35, 0x3C);
                                        f32 t34 = v34 - v36;
                                        f32 v37 = At<f32>(a2, 0x8);
                                        f32 v38 = At<f32>((void*)v35, 0x44);
                                        f32 t35 = v37 - v38;
                                        f32 t36 = t34 * t34;
                                        v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f32 t38 = __builtin_elementwise_fma(t35, t35, t36);
                                        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0);
                                        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 1);
                                        v4f m56;
                                        f32 m57;
                                        if (!(t38 > 0.0f)) {
                                            m56 = t37;  // warm 17
                                            m57 = 0.0f;  // warm 17
                                        } else {
                                            v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t37, 0);
                                            f64 v39 = G_71013BF2E0;
                                            v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                            v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                                            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                            f32 t48 = t38 * vgetq_lane_f32(t47, 0);
                                            m56 = t47;
                                            m57 = t48;
                                        }
                                        u32 t49 = __builtin_bit_cast(u32, t34);
                                        f32 m74;
                                        v4f m75;
                                        f32 m77;
                                        f32 m76;
                                        if ((u32)(0x7F800000u & (u32)~t49) == 0) {
                                            f32 v40 = At<f32>((void*)v35, 0x8);  // warm 18
                                            f32 v41 = At<f32>((void*)v35, 0x28);  // warm 18
                                            m74 = t38;  // warm 18
                                            m75 = m56;  // warm 18
                                            m77 = v41;  // warm 18
                                            m76 = v40;  // warm 18
                                        } else {
                                            f32 v42 = At<f32>(a2, 0x4);
                                            f32 v43 = At<f32>((void*)v35, 0x40);
                                            f32 t50 = v42 - v43;
                                            u32 t51 = __builtin_bit_cast(u32, t50);
                                            f32 m68;
                                            f32 m69;
                                            f32 m71;
                                            f32 m70;
                                            if ((u32)(0x7F800000u & (u32)~t51) == 0) {
                                                f32 v44 = At<f32>((void*)v35, 0x8);  // warm 19
                                                f32 v45 = At<f32>((void*)v35, 0x28);  // warm 19
                                                m68 = t50;  // warm 19
                                                m69 = v43;  // warm 19
                                                m71 = v45;  // warm 19
                                                m70 = v44;  // warm 19
                                            } else {
                                                u32 t52 = __builtin_bit_cast(u32, t35);
                                                f32 m63;
                                                f32 m64;
                                                f32 m66;
                                                f32 m65;
                                                if ((u32)(0x7F800000u & (u32)~t52) == 0) {
                                                    f32 v46 = At<f32>((void*)v35, 0x8);  // warm 20
                                                    f32 v47 = At<f32>((void*)v35, 0x28);  // warm 20
                                                    m63 = t50;  // warm 20
                                                    m64 = v43;  // warm 20
                                                    m66 = v47;  // warm 20
                                                    m65 = v46;  // warm 20
                                                } else {
                                                    f32 t53 = t50 * t50;
                                                    f32 t54 = __builtin_elementwise_fma(t34, t34, t53);
                                                    f32 v48 = G_71013BE960;
                                                    f32 t55 = __builtin_elementwise_fma(t35, t35, t54);
                                                    f32 m62;
                                                    f32 m61;
                                                    if (!(t55 >= v48)) {
                                                        f32 v49 = At<f32>((void*)v35, 0x8);  // warm 21
                                                        f32 v50 = At<f32>((void*)v35, 0x28);  // warm 21
                                                        m62 = v50;  // warm 21
                                                        m61 = v49;  // warm 21
                                                    } else {
                                                        m62 = t35;
                                                        m61 = t34;
                                                    }
                                                    m63 = t55;
                                                    m64 = v48;
                                                    m66 = m62;
                                                    m65 = m61;
                                                }
                                                m68 = m63;
                                                m69 = m64;
                                                m71 = m66;
                                                m70 = m65;
                                            }
                                            m74 = m68;
                                            m75 = vsetq_lane_f32(m69, vdupq_n_f32(0), 0);
                                            m77 = m71;
                                            m76 = m70;
                                        }
                                        u64 v51 = (u64)(s32)At<u32>((void*)m31, 0x100);
                                        u64 v52 = At<u64>((void*)m31, 0xF8);
                                        u64 t57 = (u64)&((Elem10*)((u8*)v52))[v51];
                                        u64 v53 = At<u64>((void*)t57, 0x0);
                                        u64 v54 = At<u64>((void*)v53, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x188);
                                        u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32))v55)(v53, m74, vgetq_lane_f32(m75, 0), JUNK_S(2), JUNK_S(3));
                                        u64 v56 = (u64)(s32)At<u32>((void*)m31, 0x100);
                                        u64 v57 = At<u64>((void*)m31, 0xF8);
                                        f32 v58 = At<f32>((void*)r5, 0x54);
                                        u64 t59 = (u64)&((Elem10*)((u8*)v57))[v56];
                                        u64 v59 = At<u64>((void*)t59, 0x0);
                                        u64 v60 = At<u64>((void*)v59, 0x0);
                                        u64 v61 = At<u64>((void*)v60, 0x60);
                                        f32 r6 = ((f32 (*)(u64, void*))v61)(v59, a1);
                                        f32 t60 = __builtin_fabsf(r6);
                                        f32 m87;
                                        if (t60 < v22) {
                                            m87 = 0.0f;  // warm 22
                                        } else {
                                            u64 v62 = (u64)(s32)At<u32>((void*)m31, 0x100);
                                            u64 v63 = At<u64>((void*)m31, 0xF8);
                                            u64 t62 = (u64)&((Elem10*)((u8*)v63))[v62];
                                            u64 v64 = At<u64>((void*)t62, 0x0);
                                            u64 v65 = At<u64>((void*)v64, 0x0);
                                            u64 v66 = At<u64>((void*)v65, 0x60);
                                            Floats3f r7 = ((Floats3f (*)(u64, void*, f32))v66)(v64, a1, t60);
                                            f32 v67 = At<f32>((void*)m31, 0x444);
                                            f32 t63 = r7.f0 - v67;
                                            f32 t64 = t63 / v58;
                                            f32 t65 = v58 * 0.5f;
                                            f32 t66 = t64 * t64;
                                            f32 t67 = t65 * t66;
                                            f32 t68 = __builtin_elementwise_fma(v67, t64, t67);
                                            f32 m80;
                                            if (t68 >= m57) {
                                                f32 t69 = v58 + v58;  // warm 23
                                                f32 t70 = v67 * v67;  // warm 23
                                                u64 v68 = At<u64>(frame, 0x0);  // warm 23
                                                u64 v69 = At<u64>(frame, 0x8);  // warm 23
                                                f32 t71 = __builtin_elementwise_fma(t69, m57, t70);  // warm 23
                                                v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 0);  // warm 23
                                                v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));  // warm 23
                                                v4f t74 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t72, vdupq_n_f32(0)))), vdup_n_f32(0));  // warm 23
                                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));  // warm 23
                                                v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t75)), vdup_n_f32(0));  // warm 23
                                                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t76)), vdup_n_f32(0));  // warm 23
                                                v4f t78 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t77), vreinterpretq_u32_f32(t74)))), vdup_n_f32(0));  // warm 23
                                                [[gnu::nodebug]] f32 t79 = t71 * vgetq_lane_f32(t78, 0);  // warm 23
                                                f32 t80 = t79 - v67;  // warm 23
                                                f32 t81 = t80 / v58;  // warm 23
                                                m80 = t81;  // warm 23
                                            } else {
                                                u64 v70 = (u64)(s32)At<u32>((void*)m31, 0x100);
                                                f32 t82 = m57 - t68;
                                                u64 v71 = At<u64>((void*)m31, 0xF8);
                                                u64 t84 = (u64)&((Elem10*)((u8*)v71))[v70];
                                                u64 v72 = At<u64>((void*)t84, 0x0);
                                                u64 v73 = At<u64>((void*)v72, 0x0);
                                                u64 v74 = At<u64>((void*)v73, 0x60);
                                                f32 r8 = ((f32 (*)(u64, void*, f32, f32, f32, f32, f32, f32))v74)(v72, a1, t68, v67, r7.f2, t65, JUNK_S(4), t66);
                                                f32 t85 = t82 / r8;
                                                f32 t86 = t64 + t85;
                                                m80 = t86;
                                            }
                                            m87 = m80;
                                        }
                                        Floats3f r9 = Fn_Get7169D0(a1, v31, a2, m87);
                                        f32 v75 = At<f32>((void*)r2, 0xC);
                                        f32 v76 = G_71013BEF24;
                                        f32 t87 = v75 * v76;
                                        f32 v77 = G_71013BED30;
                                        u32 m103;
                                        if (t87 > v77) {
                                            m103 = 0x0;  // warm 24
                                        } else {
                                            f32 t88 = m77 * r9.f2;
                                            f32 t89 = __builtin_elementwise_fma(m76, r9.f0, t88);
                                            f32 t90 = __builtin_fabsf(t87);
                                            f32 m95;
                                            if (t90 <= v77) {
                                                m95 = t87;
                                            } else {
                                                f32 v78 = G_71013BEE04;
                                                f32 v79 = G_71013BEC34;
                                                f32 t91 = t87 * v78;
                                                f32 t92 = __builtin_bit_cast(f32, (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91));
                                                f32 t93 = (f32)__builtin_bit_cast(s32, t92);
                                                f32 t94 = __builtin_elementwise_fma(t93, v79, t87);
                                                f32 t95 = t94 + v79;
                                                f32 v80 = G_71013BE478;
                                                f32 v81 = G_71013BEB2C;
                                                f32 t96 = t94 + v80;
                                                f32 t97 = t94 + v81;
                                                f32 t98 = v81 - t94;
                                                f32 t99 = (t98 >= 0.0f) ? t96 : t94;
                                                f32 t100 = (t97 >= 0.0f) ? t95 : t99;
                                                m95 = t100;
                                            }
                                            f32 t101 = m95 * m95;
                                            f32 v82 = G_71013BE5A4;
                                            f32 v83 = G_71013BE69C;
                                            f32 t102 = r9.f2 * r9.f2;
                                            f32 t103 = __builtin_elementwise_fma(r9.f0, r9.f0, t102);
                                            f32 t104 = __builtin_elementwise_fma(t101, v82, 1.0f);
                                            f32 t105 = t101 * t101;
                                            f32 t106 = __builtin_elementwise_fma(t105, v83, t104);
                                            f32 t107 = t101 * t105;
                                            f32 v84 = G_71013BE6E4;
                                            f32 t108 = __builtin_elementwise_fma(t107, v84, t106);
                                            f32 t109 = t101 * t107;
                                            f32 v85 = G_71013BEF78;
                                            f32 t110 = -(t89 * t89);
                                            f32 t111 = __builtin_elementwise_fma(t109, v85, t108);
                                            f32 t112 = t89 * t89;
                                            f32 t113 = (t89 >= 0.0f) ? t112 : t110;
                                            f32 t114 = t111 * t111;
                                            f32 t115 = -(t111 * t111);
                                            f32 t116 = (t111 >= 0.0f) ? t114 : t115;
                                            f32 t117 = m77 * m77;
                                            f32 t118 = __builtin_elementwise_fma(m76, m76, t117);
                                            f32 t119 = t118 * t116;
                                            f32 t120 = t103 * t119;
                                            u32 t121 = (u32)((!(t113 > t120)) ? 1 : 0);
                                            m103 = t121;
                                        }
                                        m109 = m103;
                                    }
                                    m118 = m109;
                                }
                                m127 = m118;
                            }
                            m137 = m127;
                        }
                        m147 = m137;
                    }
                    m157 = m147;
                }
                m167 = m157;
            }
            m178 = m167;
        }
        m188 = m178;
    }
    return m188;
}
