// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_710040FE90(void*, u64, f32) __asm__("Fn_710040FE90");
u64 Fn_710083E8E8(void*, void*, f32, f32, f32, f32) __asm__("Fn_710083E8E8");
u64 Fn_710083E9D8(void*, void*, f32, f32, f32, f32) __asm__("Fn_710083E9D8");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj125F0E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x28];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0xAC];
    f32 mUnk14C;  // 0x14C
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    f32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u8 mPad168[0x5];
    u8 mUnk16D;  // 0x16D
    u8 mUnk16E;  // 0x16E
};

u64 Init125F0E8(Obj125F0E8* self, u8* a1, u8* a2, f64 f0);

// 0x710125F0E8
u64 Init125F0E8(Obj125F0E8* self, u8* a1, u8* a2, f64 f0) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = self->mUnk48;
    At<f64>(frame, 0x30) = f0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)(t0 << 4);
    u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x260);
    u64 v5 = At<u64>((void*)v4, 0xF8);
    u32 v6 = (u32)At<u16>((void*)v5, 0x14);
    u64 t3 = (u64)(v5 + (u64)v6);
    u32 v7 = (u32)At<u8>((void*)t3, 0x1D);
    u64 m280;
    if (v7 != 0) {
        m280 = r0;
    } else {
        u64 v8 = At<u64>(frame, 0x30);
        u64 v9 = At<u64>(frame, 0x38);
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 v10 = self->mUnk20;
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
        u32 v11 = (u32)self->mUnk16E;
        u64 v12 = At<u64>((void*)v10, 0x38);
        f32 v13 = At<f32>((void*)v12, 0x0);
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0), t4, 0);
        f32 v14 = At<f32>((void*)v12, 0x8);
        f32 v15 = At<f32>((void*)v12, 0x10);
        f32 v16 = At<f32>((void*)v12, 0x18);
        v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
        f32 v17 = At<f32>((void*)v12, 0x28);
        v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
        f32 v18 = At<f32>((void*)v12, 0x20);
        u32 v19 = self->mUnk64;
        At<f32>(frame, 0x9C) = v18;
        u64 m31;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v19, 0x228A335Du);
        if (!ent0) {
            m23 = 0x0;  // warm 1
        } else {
            u64 m15;
            u64 m7;
            u64 m0;
            u64 v20 = (u64)ent0;
            m0 = v20;
            m7 = m0;
            m15 = m7;
            m23 = m15;
        }
        m31 = m23;
        u64 v25 = (u64)(s32)At<u32>((void*)m31, 0x100);
        u64 t15 = (u64)(v25 << 4);
        u64 v26 = At<u64>((void*)m31, 0xF8);
        u64 t16 = (u64)((u8*)v26) + t15;
        u64 v27 = At<u64>((void*)t16, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x60);
        f32 r2 = ((f32 (*)(u64, void*, f32, f32, f32))v29)(v27, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        f32 v30 = At<f32>(a2, 0x0);
        f32 v31 = At<f32>(a2, 0x8);
        f32 t17 = v30 * 1.5f;
        f32 t18 = v31 * 1.5f;
        f32 t19 = r2 * r2;
        f32 t20 = __builtin_elementwise_fma(t17, t17, 0.0f);
        f32 t21 = __builtin_elementwise_fma(t18, t18, t20);
        v4f m43;
        v4f m44;
        f32 m42;
        f32 m40;
        if (!(t21 > t19)) {
            f32 v32 = At<f32>(G_71013BEEAC, 0);
            f32 t22 = __builtin_fabsf(r2);
            u64 v33 = At<u64>(frame, 0x30);
            u64 v34 = At<u64>(frame, 0x38);
            f32 m37;
            f32 m36;
            f32 m34;
            if (t22 < v32) {
                m37 = 0.0f;
                m36 = 0.0f;
                m34 = 0.0f;
            } else {
                f32 t23 = 1.0f / r2;
                f32 t24 = t23 * t17;
                f32 t25 = t23 * t18;
                f32 t26 = t23 * 0.0f;
                m37 = t24;
                m36 = t26;
                m34 = t25;
            }
            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34)));
            m44 = vsetq_lane_f32(m37, vdupq_n_f32(0), 0);
            m42 = m36;
            m40 = m34;
        } else {
            v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t30, 2);
            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
            v4f t42 = vmulxq_laneq_f32(t31, t41, 0);
            u64 v35 = At<u64>(frame, 0x30);
            u64 v36 = At<u64>(frame, 0x38);
            f32 t43 = vgetq_lane_f32(t42, 2);
            f32 t44 = vgetq_lane_f32(t42, 1);
            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)));
            m44 = t42;
            m42 = t44;
            m40 = t43;
        }
        u64 v37 = self->mUnk20;
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m44), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m44), 1);
        f32 t45 = v15 * m42;
        f32 t46 = v16 * m42;
        Floats3f r3 = Fn_710040FE90(a1, v37, vgetq_lane_f32(m43, 0));
        f32 v38 = At<f32>(a2, 0x0);
        f32 t47 = v38 - r3.f0;
        f32 v39 = At<f32>(a2, 0x8);
        f32 t48 = v39 - r3.f2;
        f32 v40 = At<f32>(frame, 0x9C);
        u32 v41 = At<u32>((void*)m31, 0x398);
        f32 t49 = v15 * 0.0f;
        f32 t50 = v16 * 0.0f;
        f32 t51 = __builtin_elementwise_fma(v13, t47, t49);
        f32 t52 = __builtin_elementwise_fma(v14, t47, t50);
        f32 t53 = __builtin_elementwise_fma(v40, t48, t51);
        f32 t54 = __builtin_elementwise_fma(v17, t48, t52);
        u64 v42 = At<u64>(frame, 0x20);
        u64 v43 = At<u64>(frame, 0x28);
        f32 t55 = __builtin_bit_cast(f32, (u32)v42) * t53;
        f32 t56 = __builtin_bit_cast(f32, (u32)v42) * t54;
        f32 m51;
        if (v41 != 0) {
            f32 m45;
            if (v41 != 0x1u) {
                m45 = 0.0f;
            } else {
                u64 v44 = (u64)(s32)At<u32>((void*)m31, 0x100);
                u64 t57 = (u64)(v44 << 4);
                u64 v45 = At<u64>((void*)m31, 0xF8);
                u64 t58 = (u64)((u8*)v45) + t57;
                u64 v46 = At<u64>((void*)t58, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x188);
                u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v48)(v46, 0.0f, t54, __builtin_bit_cast(f32, (u32)v42), t53, v40, t50);
                f32 v49 = At<f32>((void*)r4, 0x58);
                m45 = v49;
            }
            m51 = m45;
        } else {
            u64 v50 = (u64)(s32)At<u32>((void*)m31, 0x100);
            u64 t59 = (u64)(v50 << 4);
            u64 v51 = At<u64>((void*)m31, 0xF8);
            u64 t60 = (u64)((u8*)v51) + t59;
            u64 v52 = At<u64>((void*)t60, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x188);
            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v54)(v52, 0.0f, t54, __builtin_bit_cast(f32, (u32)v42), t53, v40, t50);
            f32 v55 = At<f32>((void*)r5, 0x54);
            m51 = v55;
        }
        u64 v56 = At<u64>(frame, 0x0);
        u64 v57 = At<u64>(frame, 0x8);
        f32 t61 = t56 * t56;
        f32 t62 = __builtin_elementwise_fma(t55, t55, t61);
        f32 t63 = m51 * m51;
        f32 t64 = __builtin_elementwise_fma(v13, __builtin_bit_cast(f32, (u32)v56), t45);
        f32 t65 = __builtin_elementwise_fma(v14, __builtin_bit_cast(f32, (u32)v56), t46);
        v4f m62;
        f32 m63;
        f32 m61;
        if (!(t62 > t63)) {
            f32 v58 = At<f32>(G_71013BEEAC, 0);
            f32 t66 = __builtin_fabsf(m51);
            u64 v59 = At<u64>(frame, 0x10);
            u64 v60 = At<u64>(frame, 0x18);
            f32 m58;
            f32 m57;
            if (t66 < v58) {
                m58 = 0.0f;
                m57 = 0.0f;
            } else {
                f32 t67 = 1.0f / m51;
                f32 t68 = t55 * t67;
                f32 t69 = t56 * t67;
                m58 = t69;
                m57 = t68;
            }
            m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60)));
            m63 = m58;
            m61 = m57;
        } else {
            f32 t70 = t55 * t55;
            f32 t71 = __builtin_elementwise_fma(t56, t56, t70);
            u64 v61 = At<u64>(frame, 0x10);
            u64 v62 = At<u64>(frame, 0x18);
            f32 m59;
            if (!(t71 > 0.0f)) {
                m59 = 0.0f;  // warm 5
            } else {
                f64 v63 = At<f64>(G_71013BF2E0, 0);
                v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), 0);
                v4f t73 = vcombine_f32(vget_low_f32(vmaxq_f32(t72, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
                v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                f32 t81 = t71 * vgetq_lane_f32(t80, 0);
                m59 = t81;
            }
            f32 t82 = 1.0f / m59;
            f32 t83 = t55 * t82;
            f32 t84 = t56 * t82;
            m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62)));
            m63 = t84;
            m61 = t83;
        }
        f32 v64 = At<f32>(frame, 0x9C);
        f32 t85 = __builtin_elementwise_fma(v17, m40, t65);
        f32 t86 = __builtin_elementwise_fma(v64, m40, t64);
        f32 v65 = self->mUnk14C;
        f32 v66 = self->mUnk150;
        f32 t87 = t56 - v66;
        u64 v67 = At<u64>(frame, 0x20);
        u64 v68 = At<u64>(frame, 0x28);
        f32 t88 = t55 - v65;
        f32 t89 = __builtin_bit_cast(f32, (u32)v67) * t88;
        f32 t90 = __builtin_bit_cast(f32, (u32)v67) * t87;
        f32 t91 = t56 * t90;
        f32 t92 = __builtin_elementwise_fma(t55, t89, t91);
        f32 t93 = (t92 >= 0.0f) ? 1.0f : -1.0f;
        f32 m76;
        f32 m78;
        v4f m77;
        if (!(t93 < 0.0f)) {
            u64 v69 = At<u64>(frame, 0x30);
            u64 v70 = At<u64>(frame, 0x38);
            m76 = 0.0f;
            m78 = 0.0f;
            m77 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70)));
        } else {
            f32 t94 = t90 * t90;
            f32 t95 = __builtin_elementwise_fma(t89, t89, t94);
            f32 m72;
            f32 m74;
            v4f m73;
            if (!(t95 > t63)) {
                f32 v71 = At<f32>(G_71013BEEAC, 0);  // warm 6
                f32 t96 = __builtin_fabsf(m51);  // warm 6
                u64 v72 = At<u64>(frame, 0x30);  // warm 6
                u64 v73 = At<u64>(frame, 0x38);  // warm 6
                f32 m65;  // warm 6
                f32 m66;  // warm 6
                if (t96 < v71) {  // warm 6
                    m65 = 0.0f;  // warm 6
                    m66 = 0.0f;  // warm 6
                } else {
                    f32 t97 = 1.0f / m51;  // warm 7
                    f32 t98 = t97 * t89;  // warm 7
                    f32 t99 = t97 * t90;  // warm 7
                    m65 = t98;  // warm 7
                    m66 = t99;  // warm 7
                }
                m72 = m65;  // warm 8
                m74 = m66;  // warm 8
                m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73)));  // warm 8
            } else {
                f32 t100 = t89 * t89;
                f32 t101 = __builtin_elementwise_fma(t90, t90, t100);
                f32 m67;
                if (!(t101 > 0.0f)) {
                    m67 = 0.0f;  // warm 9
                } else {
                    f64 v74 = At<f64>(G_71013BF2E0, 0);
                    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), m62, 0);
                    v4f t103 = vcombine_f32(vget_low_f32(vmaxq_f32(t102, vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vrsqrte_f32(vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                    f32 t111 = t101 * vgetq_lane_f32(t110, 0);
                    m67 = t111;
                }
                f32 t112 = 1.0f / m67;
                u64 v75 = At<u64>(frame, 0x30);
                u64 v76 = At<u64>(frame, 0x38);
                f32 t113 = t89 * t112;
                f32 t114 = t90 * t112;
                m72 = t113;
                m74 = t114;
                m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76)));
            }
            m76 = m72;
            m78 = m74;
            m77 = m73;
        }
        u64 v77 = self->mUnk30;
        f32 t115 = t86 * 0.5f;
        f32 t116 = t85 * 0.5f;
        f32 t117 = m63 * 0.3125f;
        f32 t118 = m61 * 0.3125f;
        f32 t119 = t116 + t117;
        f32 t120 = t115 + t118;
        f32 t121 = m76 * 0.1875f;
        f32 t122 = m78 * 0.1875f;
        f32 t123 = t120 + t121;
        f32 t124 = t119 + t122;
        f32 v78 = self->mUnk154;
        f32 v79 = self->mUnk158;
        f32 v80 = At<f32>((void*)v77, 0x254);
        f32 t125 = t123 - v78;
        f32 t126 = t124 - v79;
        f32 t127 = v80 * vgetq_lane_f32(m77, 0);
        f32 t128 = t126 * t126;
        f32 t129 = __builtin_elementwise_fma(t125, t125, t128);
        f32 t130 = t127 * t127;
        f32 m92;
        f32 m93;
        f32 m96;
        f32 m97;
        v4f m98;
        f32 m99;
        if (!(t129 > t130)) {
            m92 = t123;
            m93 = t127;
            m96 = t125;
            m97 = t129;
            m98 = vsetq_lane_f32(t130, vdupq_n_f32(0), 0);
            m99 = t124;
        } else {
            u32 t131 = __builtin_bit_cast(u32, t125);
            u32 t132 = (u32)(t131 & 0x7F800000u);
            f32 v81 = At<f32>(G_71013BE960, 0);
            u32 t133 = __builtin_bit_cast(u32, t126);
            u32 t134 = (u32)(t133 & 0x7F800000u);
            f32 m85;
            f32 m88;
            f32 m89;
            v4f m90;
            if (((t129 >= v81) ? t132 != 0x7F800000u : 0) ? t134 == 0x7F800000u : 1) {
                m85 = 0.0f;  // warm 10
                m88 = 0.0f;  // warm 10
                m89 = t129;  // warm 10
                m90 = vsetq_lane_f32(t130, vdupq_n_f32(0), 0);  // warm 10
            } else {
                f32 t135 = t125 * t125;
                f32 t136 = __builtin_elementwise_fma(t126, t126, t135);
                f32 m79;
                v4f m83;
                if (!(t136 > 0.0f)) {
                    m79 = 0.0f;  // warm 11
                    m83 = vsetq_lane_f32(t130, vdupq_n_f32(0), 0);  // warm 11
                } else {
                    v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), m62, 0);
                    f64 v82 = At<f64>(G_71013BF2E0, 0);
                    v4f t138 = vcombine_f32(vget_low_f32(vmaxq_f32(t137, vreinterpretq_f32_f64(vsetq_lane_f64(v82, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t139 = vcombine_f32(vrsqrte_f32(vget_low_f32(t138)), vdup_n_f32(0));
                    v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
                    v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
                    v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                    v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
                    v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t143)), vdup_n_f32(0));
                    v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
                    f32 t146 = t136 * vgetq_lane_f32(t145, 0);
                    m79 = t146;
                    m83 = t142;
                }
                f32 t147 = 1.0f / m79;
                f32 t148 = t125 * t147;
                f32 t149 = t126 * t147;
                m85 = t148;
                m88 = t149;
                m89 = t147;
                m90 = m83;
            }
            f32 t150 = t127 * m85;
            f32 t151 = t127 * m88;
            f32 t152 = v78 + t150;
            f32 t153 = v79 + t151;
            m92 = t152;
            m93 = t151;
            m96 = m88;
            m97 = m89;
            m98 = m90;
            m99 = t153;
        }
        u64 v83 = self->mUnk90;
        u64 v84 = At<u64>((void*)v83, 0x0);
        u64 v85 = At<u64>((void*)v84, 0x30);
        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v85)(v83, m92, m93, v78, v79, m96, t126, m97, vgetq_lane_f32(m98, 0));
        u64 v86 = self->mUnk98;
        u64 v87 = At<u64>((void*)v86, 0x0);
        u64 v88 = At<u64>((void*)v87, 0x30);
        ((void (*)(u64, f32))v88)(v86, m99);
        u64 v89 = self->mUnk90;
        u64 v90 = At<u64>(frame, 0x30);
        u64 v91 = At<u64>(frame, 0x38);
        u64 v92 = At<u64>((void*)v89, 0x0);
        u64 v93 = At<u64>((void*)v92, 0x20);
        f32 r8 = ((f32 (*)(u64, f32))v93)(v89, __builtin_bit_cast(f32, (u32)v90));
        u64 v94 = self->mUnk98;
        self->mUnk154 = r8;
        u64 v95 = At<u64>(frame, 0x30);
        u64 v96 = At<u64>(frame, 0x38);
        u64 v97 = At<u64>((void*)v94, 0x0);
        u64 v98 = At<u64>((void*)v97, 0x20);
        f32 r9 = ((f32 (*)(u64, f32))v98)(v94, __builtin_bit_cast(f32, (u32)v95));
        u32 v99 = self->mUnk48;
        self->mUnk158 = r9;
        u64 t154 = (u64)((u64)v99 & 0x1FFFFull);
        u64 t155 = (u64)(t154 << 4);
        u64 t156 = (u64)((u8*)a1 + 0x570160) + t155;
        u64 v100 = At<u64>((void*)t156, 0x0);
        u64 v101 = At<u64>((void*)v100, 0x0);
        u64 v102 = At<u64>((void*)v101, 0x10);
        u64 r10 = ((u64 (*)(u64))v102)(v100);
        u64 v103 = At<u64>((void*)v100, 0x2E8);
        u32 v104 = self->mUnk160;
        u64 v105 = At<u64>((void*)v103, 0x0);
        u64 v106 = At<u64>((void*)v105, 0x8);
        u64 m103;
        if ((u32)(v104 + 0x1u) == 0) {
            m103 = r10;
        } else {
            f32 v107 = self->mUnk154;
            u32 v108 = (u32)At<u16>((void*)v106, 0x16);
            u64 t157 = (u64)(v106 + (u64)v108);
            u64 m101;
            if (((v104 >> 31) & 1) != 0) {
                u32 t158 = __builtin_bit_cast(u32, v107);  // warm 12
                u64 r11 = Fn_RunOpsE56A68(t157, (u64)v104, (u64)t158);  // warm 12
                m101 = r11;  // warm 12
            } else {
                u64 t159 = (u64)(((u64)v104 >> 21) & 0x7);
                u64 t160 = (u64)((u64)v104 & 0x3Full);
                u64 t161 = (u64)&((u64*)(t157))[t159];
                u64 v109 = At<u64>((void*)t161, 0x30);
                u64 t162 = (u64)&((u64*)(v109))[t160];
                u64 v110 = At<u64>((void*)t162, 0x0);
                u32 t163 = (u32)((v104 >> 6) & 0x3FF);
                u64 t164 = (u64)&((f32*)(v110))[(u64)(u32)t163];
                At<f32>((void*)t164, 0x4) = v107;
                m101 = t157;
            }
            m103 = m101;
        }
        u32 v111 = self->mUnk164;
        u64 m108;
        u64 m107;
        if ((u32)(v111 + 0x1u) == 0) {
            m108 = (u64)v111;
            m107 = m103;
        } else {
            f32 v112 = self->mUnk158;
            u32 v113 = (u32)At<u16>((void*)v106, 0x16);
            u64 t165 = (u64)(v106 + (u64)v113);
            u64 m106;
            u64 m105;
            if (((v111 >> 31) & 1) != 0) {
                u32 t166 = __builtin_bit_cast(u32, v112);  // warm 13
                Pair2 p12 = ((Pair2 (*)(u64, u64, u64))Fn_RunOpsE56A68)(t165, (u64)v111, (u64)t166);  // warm 13
                u64 r12 = p12.x;  // warm 13
                u64 y12 = p12.y;  // warm 13
                m106 = y12;  // warm 13
                m105 = r12;  // warm 13
            } else {
                u64 t167 = (u64)(((u64)v111 >> 21) & 0x7);
                u64 t168 = (u64)((u64)v111 & 0x3Full);
                u64 t169 = (u64)&((u64*)(t165))[t167];
                u64 v114 = At<u64>((void*)t169, 0x30);
                u64 t170 = (u64)&((u64*)(v114))[t168];
                u64 v115 = At<u64>((void*)t170, 0x0);
                u32 t171 = (u32)((v111 >> 6) & 0x3FF);
                u64 t172 = (u64)&((f32*)(v115))[(u64)(u32)t171];
                At<f32>((void*)t172, 0x4) = v112;
                m106 = (u64)v111;
                m105 = t165;
            }
            m108 = m106;
            m107 = m105;
        }
        f32 v116 = self->mUnk154;
        f32 t173 = __builtin_fabsf(v116);
        f32 v117 = At<f32>(G_71013BEA10, 0);
        u64 m275;
        if (!(t173 < v117)) {
            self->mUnk16E = 0x1;
            u64 m127;
            if (v11 != 0) {
                m127 = m107;
            } else {
                u64 m122;
                if (0x1u == 0) {
                    m122 = m107;
                } else {
                    u32 v118 = (u32)self->mUnk16D;
                    u64 m117;
                    if (v118 != 0) {
                        m117 = m107;
                    } else {
                        u32 v119 = self->mUnk60;
                        u64 t174 = (u64)((u64)v119 & 0x1FFFFull);
                        u64 t175 = (u64)(t174 << 4);
                        u64 t176 = (u64)((u8*)a1 + 0x570160) + t175;
                        u64 v120 = At<u64>((void*)t176, 0x0);
                        u64 v121 = At<u64>((void*)v120, 0x0);
                        u64 v122 = At<u64>((void*)v121, 0x10);
                        Floats4f r13 = ((Floats4f (*)(u64, u64, f32, f32))v122)(v120, m108, v117, t173);
                        u64 xj13_0 = JUNK_X(0);
                        u32 v123 = At<u32>((void*)v120, 0xD8);
                        u64 m113;
                        if (v123 != 0x2u) {
                            m113 = xj13_0;
                        } else {
                            u64 r14 = Fn_710083E9D8(self, a1, r13.f0, r13.f1, r13.f2, r13.f3);
                            m113 = r14;
                        }
                        m117 = m113;
                    }
                    m122 = m117;
                }
                m127 = m122;
            }
            m275 = m127;
        } else {
            f32 v124 = self->mUnk158;
            f32 t177 = __builtin_fabsf(v124);
            u64 m269;
            if (!(t177 < v117)) {
                self->mUnk16E = 0x1;
                u64 m148;
                if (v11 != 0) {
                    m148 = m107;
                } else {
                    u64 m143;
                    if (0x1u == 0) {
                        m143 = m107;
                    } else {
                        u32 v125 = (u32)self->mUnk16D;
                        u64 m138;
                        if (v125 != 0) {
                            m138 = m107;
                        } else {
                            u32 v126 = self->mUnk60;
                            u64 t178 = (u64)((u64)v126 & 0x1FFFFull);
                            u64 t179 = (u64)(t178 << 4);
                            u64 t180 = (u64)((u8*)a1 + 0x570160) + t179;
                            u64 v127 = At<u64>((void*)t180, 0x0);
                            u64 v128 = At<u64>((void*)v127, 0x0);
                            u64 v129 = At<u64>((void*)v128, 0x10);
                            Floats4f r15 = ((Floats4f (*)(u64, u64, f32, f32))v129)(v127, m108, v117, t177);
                            u64 xj15_0 = JUNK_X(0);
                            u32 v130 = At<u32>((void*)v127, 0xD8);
                            u64 m134;
                            if (v130 != 0x2u) {
                                m134 = xj15_0;
                            } else {
                                u64 r16 = Fn_710083E9D8(self, a1, r15.f0, r15.f1, r15.f2, r15.f3);
                                m134 = r16;
                            }
                            m138 = m134;
                        }
                        m143 = m138;
                    }
                    m148 = m143;
                }
                m269 = m148;
            } else {
                u64 v131 = self->mUnk90;
                u64 v132 = At<u64>((void*)v131, 0x0);
                u64 v133 = At<u64>((void*)v132, 0x58);
                f32 r17 = ((f32 (*)(u64, u64, f32, f32))v133)(v131, m108, v117, t177);
                u64 xj17_0 = JUNK_X(0);
                f32 v134 = At<f32>(G_71013BEEAC, 0);
                f32 t181 = __builtin_fabsf(r17);
                u64 m263;
                if (!(t181 < v134)) {
                    self->mUnk16E = 0x1;
                    u64 m175;
                    if (v11 != 0) {
                        m175 = xj17_0;
                    } else {
                        u64 m168;
                        if (0x1u == 0) {
                            m168 = xj17_0;
                        } else {
                            u32 v135 = (u32)self->mUnk16D;
                            u64 m161;
                            if (v135 != 0) {
                                m161 = xj17_0;
                            } else {
                                u32 v136 = self->mUnk60;
                                u64 t182 = (u64)((u64)v136 & 0x1FFFFull);
                                u64 t183 = (u64)(t182 << 4);
                                u64 t184 = (u64)((u8*)a1 + 0x570160) + t183;
                                u64 v137 = At<u64>((void*)t184, 0x0);
                                u64 v138 = At<u64>((void*)v137, 0x0);
                                u64 v139 = At<u64>((void*)v138, 0x10);
                                Floats4f r18 = ((Floats4f (*)(u64, f32))v139)(v137, t181);
                                u64 xj18_0 = JUNK_X(0);
                                u32 v140 = At<u32>((void*)v137, 0xD8);
                                u64 m155;
                                if (v140 != 0x2u) {
                                    m155 = xj18_0;
                                } else {
                                    u64 r19 = Fn_710083E9D8(self, a1, r18.f0, r18.f1, r18.f2, r18.f3);
                                    m155 = r19;
                                }
                                m161 = m155;
                            }
                            m168 = m161;
                        }
                        m175 = m168;
                    }
                    m263 = m175;
                } else {
                    u64 v141 = self->mUnk98;
                    u64 v142 = At<u64>((void*)v141, 0x0);
                    u64 v143 = At<u64>((void*)v142, 0x58);
                    f32 r20 = ((f32 (*)(u64, f32))v143)(v141, t181);
                    u64 xj20_0 = JUNK_X(0);
                    f32 t185 = __builtin_fabsf(r20);
                    u32 t186 = (u32)((!(t185 < v134)) ? 1 : 0);
                    self->mUnk16E = (u8)t186;
                    u64 m256;
                    if (v11 == 0) {
                        u64 m202;
                        if (v11 != 0) {
                            m202 = xj20_0;
                        } else {
                            u64 m195;
                            if (t186 == 0) {
                                m195 = xj20_0;
                            } else {
                                u32 v144 = (u32)self->mUnk16D;
                                u64 m188;
                                if (v144 != 0) {
                                    m188 = xj20_0;
                                } else {
                                    u32 v145 = self->mUnk60;
                                    u64 t187 = (u64)((u64)v145 & 0x1FFFFull);
                                    u64 t188 = (u64)(t187 << 4);
                                    u64 t189 = (u64)((u8*)a1 + 0x570160) + t188;
                                    u64 v146 = At<u64>((void*)t189, 0x0);
                                    u64 v147 = At<u64>((void*)v146, 0x0);
                                    u64 v148 = At<u64>((void*)v147, 0x10);
                                    Floats4f r21 = ((Floats4f (*)(u64, f32))v148)(v146, t185);
                                    u64 xj21_0 = JUNK_X(0);
                                    u32 v149 = At<u32>((void*)v146, 0xD8);
                                    u64 m182;
                                    if (v149 != 0x2u) {
                                        m182 = xj21_0;
                                    } else {
                                        u64 r22 = Fn_710083E9D8(self, a1, r21.f0, r21.f1, r21.f2, r21.f3);
                                        m182 = r22;
                                    }
                                    m188 = m182;
                                }
                                m195 = m188;
                            }
                            m202 = m195;
                        }
                        m256 = m202;
                    } else {
                        u64 m249;
                        if (!(t185 < v134)) {
                            u64 m229;
                            if (v11 != 0) {
                                m229 = xj20_0;
                            } else {
                                u64 m222;
                                if (t186 == 0) {
                                    m222 = xj20_0;
                                } else {
                                    u32 v150 = (u32)self->mUnk16D;
                                    u64 m215;
                                    if (v150 != 0) {
                                        m215 = xj20_0;
                                    } else {
                                        u32 v151 = self->mUnk60;
                                        u64 t190 = (u64)((u64)v151 & 0x1FFFFull);
                                        u64 t191 = (u64)(t190 << 4);
                                        u64 t192 = (u64)((u8*)a1 + 0x570160) + t191;
                                        u64 v152 = At<u64>((void*)t192, 0x0);
                                        u64 v153 = At<u64>((void*)v152, 0x0);
                                        u64 v154 = At<u64>((void*)v153, 0x10);
                                        Floats4f r23 = ((Floats4f (*)(u64, f32))v154)(v152, t185);
                                        u64 xj23_0 = JUNK_X(0);
                                        u32 v155 = At<u32>((void*)v152, 0xD8);
                                        u64 m209;
                                        if (v155 != 0x2u) {
                                            m209 = xj23_0;
                                        } else {
                                            u64 r24 = Fn_710083E9D8(self, a1, r23.f0, r23.f1, r23.f2, r23.f3);
                                            m209 = r24;
                                        }
                                        m215 = m209;
                                    }
                                    m222 = m215;
                                }
                                m229 = m222;
                            }
                            m249 = m229;
                        } else {
                            u32 v156 = (u32)self->mUnk16D;
                            u64 m242;
                            if (v156 == 0) {
                                m242 = xj20_0;
                            } else {
                                u32 v157 = self->mUnk60;
                                u64 t193 = (u64)((u64)v157 & 0x1FFFFull);
                                u64 t194 = (u64)(t193 << 4);
                                u64 t195 = (u64)((u8*)a1 + 0x570160) + t194;
                                u64 v158 = At<u64>((void*)t195, 0x0);
                                u64 v159 = At<u64>((void*)v158, 0x0);
                                u64 v160 = At<u64>((void*)v159, 0x10);
                                Floats4f r25 = ((Floats4f (*)(u64, f32))v160)(v158, t185);
                                u64 xj25_0 = JUNK_X(0);
                                u32 v161 = At<u32>((void*)v158, 0xD8);
                                u64 m236;
                                if (v161 != 0x2u) {
                                    m236 = xj25_0;
                                } else {
                                    u64 r26 = Fn_710083E8E8(self, a1, r25.f0, r25.f1, r25.f2, r25.f3);
                                    m236 = r26;
                                }
                                m242 = m236;
                            }
                            m249 = m242;
                        }
                        m256 = m249;
                    }
                    m263 = m256;
                }
                m269 = m263;
            }
            m275 = m269;
        }
        self->mUnk14C = t55;
        self->mUnk150 = t56;
        m280 = m275;
    }
    return m280;
}
