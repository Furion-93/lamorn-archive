// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/CtorB077AC.py), 90 % / 72 % covered
// (growth of arrays that cannot overflow, duplicated code), 400 states, no notes; 12 of 14 executed mutants differ,
// the others change a box passed to a stub (+0x14C0, weak note) and a NaN check of a product that is zero on that path
// (+0x2988). Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=0x30=2:0 tools/equiv.py 0x7100B077AC --real
// --no-step-in --max-insns 40000 --max-calls 400
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE858[] __asm__("g_71013BE858") __attribute__((aligned(8)));
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEFB4[] __asm__("g_71013BEFB4") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
f32 Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
Floats4f Fn_71003425CC(void*, u64) __asm__("Fn_71003425CC");
void Fn_71003427AC(void*) __asm__("Fn_71003427AC");
u64 Fn_InitD2FD70(u64, void*, u64, void*, u64, f32) __asm__("_Z10InitD2FD70P9ObjD2FD70PhS1_mmf");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_acosf(f32) __asm__("acosf");
Floats4f Fn_fn_71003421CC(void*, u32) __asm__("fn_71003421CC");
Floats4f Fn_fn_7100342374(void*, u64) __asm__("fn_7100342374");
f32 Fn_tanf(f32) __asm__("tanf");

struct ObjB077AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x128];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x94];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0x10];
    u32 mUnk218;  // 0x218
};

u32 Fn_7100B077AC(ObjB077AC* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100B077AC");

// 0x7100B077AC
u32 Fn_7100B077AC(ObjB077AC* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 loc50[0x1C];
    alignas(4) u8 loc6C[0x244];
    u32 v0 = self->mUnk160;
    u64 v1 = At<u64>(a2, 0x38);
    u64 v2 = At<u64>((void*)v1, 0x3C);
    u32 v3 = At<u32>((void*)v1, 0x44);
    At<u64>(loc6C, 0x224) = v2;
    At<u32>(loc6C, 0x22C) = v3;
    f32 v4 = At<f32>(loc6C, 0x224);
    f32 m13;
    f32 m17;
    if ((s32)v0 <= (s32)0x0u) {
        f32 v5 = At<f32>(loc6C, 0x228);
        f32 v6 = At<f32>(loc6C, 0x22C);
        m13 = v5;
        m17 = v6;
    } else {
        u64 v7 = self->mUnk1F8;
        f32 v8 = At<f32>(loc6C, 0x228);
        f32 v9 = At<f32>(loc6C, 0x22C);
        f32 v10 = At<f32>(G_71013BEFB4, 0);
        u64 t0 = (u64)((u64)((u64)self + 0x1F4) - v7);
        u64 t1 = (u64)((s64)t0 >> 2);
        u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
        u64 l0 = 0x0;
        for (;;) {
            u64 t3 = (u64)(((s64)t2 > (s64)l0) ? l0 : (u64)((u64)l0 - 0xC));
            u64 t4 = (u64)(v7 + t3 * 0xCull);
            f32 v11 = At<f32>((void*)t4, 0x0);
            f32 v12 = At<f32>((void*)t4, 0x4);
            f32 v13 = At<f32>((void*)t4, 0x8);
            f32 t5 = v8 - v12;
            f32 t6 = v4 - v11;
            f32 t7 = v9 - v13;
            [[gnu::nodebug]] f32 t8 = t5 * t5;
            f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
            if (t10 > v10) {
                u64 t11 = (u64)((u64)v0 - l0);
                if ((s32)(u32)t11 < (s32)0x1u) {
                    break;
                } else {
                    u64 v14 = self->mUnk200;
                    u64 t12 = (u64)(t11 + 0x1ull);
                    u64 m1;
                    u64 l1 = t12;
                    u64 l2 = v14;
                    for (;;) {
                        u32 t13 = (u32)((u32)l1 - 0x1u);
                        u64 t14 = (u64)((l2 == (u64)((u64)self + 0x164)) ? (u64)((u64)self + 0x1F4) : l2);
                        u64 t15 = (u64)(t14 - 0xCull);
                        if (t13 > 0x1u) {
                            u64 nl1 = (u64)t13;
                            u64 nl2 = t15;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m1 = t15;
                            break;
                        }
                    }
                    self->mUnk200 = m1;
                    self->mUnk160 = (u32)l0;
                    break;
                }
            } else {
                if ((u64)v0 != (u64)((u64)l0 + 0x1)) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
        m13 = v8;
        m17 = v9;
    }
    f32 v15 = At<f32>(a3, 0x78);
    f32 v16 = At<f32>(a3, 0x7C);
    f32 t16 = v15 * 0.5f;
    f32 r0 = Fn_tanf(t16);
    u64 v17 = At<u64>(a1, 0x6F0298);
    f32 t17 = v16 * r0;
    v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v18 = At<u64>((void*)v17, 0x10);
    f32 v19 = At<f32>((void*)v18, 0x98);
    f32 t19 = t17 * v19;
    f32 t20 = t19 * t19;
    f32 t21 = __builtin_elementwise_fma(t17, t17, t20);
    f32 t22 = __builtin_elementwise_fma(v16, v16, t21);
    f32 m28;
    if (!(t22 > 0.0f)) {
        m28 = 0.0f;  // cold
    } else {
        f64 v20 = At<f64>(G_71013BF2E0, 0);
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t18, 0);
        v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
        [[gnu::nodebug]] f32 t32 = t22 * vgetq_lane_f32(t31, 0);
        m28 = t32;
    }
    f32 t33 = v4 - m28;
    f32 t34 = m13 + m28;
    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t36 = m13 - m28;
    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t35, 1);
    f32 t38 = m17 - m28;
    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t37, 2);
    u64 v21 = At<u64>(G_71013BE160, 0);
    u64 v22 = At<u64>(G_71013BE160, 0x8);
    u64 v23 = At<u64>(G_71013BE2E0, 0);
    u64 v24 = At<u64>(G_71013BE2E0, 0x8);
    u64 t40 = (u64)((u64)(u64)((loc6C + 0x204)) | 0x8ull);
    v4f t41 = vminq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))));
    At<f64>(loc6C, 0x204) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
    v4f t42 = vmaxq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))));
    f32 t43 = v4 + m28;
    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t45 = vextq_f32(t42, t42, 2);
    At<f32>((void*)t40, 0x0) = vgetq_lane_f32(t41, 2);
    f32 t46 = m17 + m28;
    At<f64>(loc6C, 0x210) = vgetq_lane_f64(vreinterpretq_f64_f32(t42), 0);
    v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 1);
    v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t42, t47)), vdup_n_f32(0));
    v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t44, 1);
    v4f t50 = vsetq_lane_f32(0.0f, t45, 1);
    v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t50), 0), vreinterpretq_u64_f32(t42), 1));
    v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t49, 2);
    u64 v25 = At<u64>(loc6C, 0x204);
    u64 v26 = At<u64>(loc6C, 0x20C);
    At<f64>(loc6C, 0x210) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
    v4f t53 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), t52);
    v4f t54 = vmaxq_f32(t51, t52);
    At<f32>((void*)t40, 0x0) = vgetq_lane_f32(t53, 2);
    u32 v27 = self->mUnk160;
    At<f64>(loc6C, 0x204) = vgetq_lane_f64(vreinterpretq_f64_f32(t53), 0);
    At<f32>(loc6C, 0x218) = vgetq_lane_f32(t54, 2);
    if (!((s32)v27 < (s32)0x1u)) {
        u64 v28 = self->mUnk1F8;
        f32 t55 = vgetq_lane_f32(t54, 2);
        u64 t56 = (u64)((u64)(u64)self - v28);
        u64 t57 = (u64)(t56 + 0x1F4ull);
        u64 t58 = (u64)((s64)t57 >> 2);
        u64 t59 = (u64)(t58 * 0xAAAAAAAAAAAAAAABull);
        v4f l3 = t48;
        f32 l4 = t55;
        u64 l5 = 0x0;
        for (;;) {
            u64 t60 = (u64)(((s64)t59 > (s64)l5) ? l5 : (u64)((u64)l5 - 0xC));
            u64 t61 = (u64)(v28 + t60 * 0xCull);
            u64 t62 = (u64)(((s64)t59 > (s64)l5) ? l5 : (u64)((u64)l5 - 0xC));
            v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            u64 t64 = (u64)(v28 + t62 * 0xCull);
            f32 v29 = At<f32>((void*)t61, 0x0);
            f32 v30 = At<f32>((void*)t61, 0x4);
            f32 t65 = v30 - m28;
            v4f t66 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0), vreinterpretq_u64_f32(l3), 1));
            f32 v31 = At<f32>((void*)t61, 0x8);
            u64 t67 = (u64)((u64)(u64)((loc6C + 0x204)) | 0x8ull);
            f32 t68 = v29 - m28;
            v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 1);
            v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(l3, t70)), vdup_n_f32(0));
            v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t69, 1);
            f32 t73 = v31 - m28;
            v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t72, 2);
            u64 v32 = At<u64>(loc6C, 0x204);
            u64 v33 = At<u64>(loc6C, 0x20C);
            At<f64>(loc6C, 0x210) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
            v4f t75 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), t74);
            At<f64>(loc6C, 0x204) = vgetq_lane_f64(vreinterpretq_f64_f32(t75), 0);
            v4f t76 = vmaxq_f32(t66, t74);
            At<f32>((void*)t67, 0x0) = vgetq_lane_f32(t75, 2);
            At<f32>(loc6C, 0x218) = vgetq_lane_f32(t76, 2);
            f32 t77 = vgetq_lane_f32(t76, 2);
            f32 v34 = At<f32>((void*)t64, 0x0);
            f32 v35 = At<f32>((void*)t64, 0x4);
            f32 t78 = m28 + v35;
            f32 t79 = m28 + v34;
            v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 1);
            v4f t83 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, t82)), vdup_n_f32(0));
            v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t80), 0), vreinterpretq_u64_f32(t71), 1));
            f32 v36 = At<f32>((void*)t64, 0x8);
            v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t81, 1);
            f32 t86 = m28 + v36;
            v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t85, 2);
            u64 v37 = At<u64>(loc6C, 0x204);
            u64 v38 = At<u64>(loc6C, 0x20C);
            At<f64>(loc6C, 0x210) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
            v4f t88 = vmaxq_f32(t84, t87);
            v4f t89 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), t87);
            At<f64>(loc6C, 0x204) = vgetq_lane_f64(vreinterpretq_f64_f32(t89), 0);
            f32 t90 = vgetq_lane_f32(t88, 2);
            At<f32>((void*)t67, 0x0) = vgetq_lane_f32(t89, 2);
            At<f32>(loc6C, 0x218) = vgetq_lane_f32(t88, 2);
            if ((u64)v27 != (u64)((u64)l5 + 0x1)) {
                v4f nl3 = t83;
                f32 nl4 = t90;
                u64 nl5 = (u64)((u64)l5 + 0x1);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v39 = At<u64>(a1, 0x6F02B8);
    At<u32>(loc6C, 0x0) = 0x0;
    At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
    At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
    u64 m65;
    f32 m51;
    if (v39 == 0) {
        f32 r1 = Fn_710017316C(a1);  // warm 1
        u64 v40 = At<u64>(a1, 0x6F02B8);  // warm 1
        m65 = v40;  // warm 1
        m51 = r1;  // warm 1
    } else {
        m65 = v39;
        m51 = 0.0f;
    }
    u64 v41 = self->mUnk20;
    At<u32>(loc50, 0x10) = 0xFFFFFFFF;
    Fn_71001E1E60((u8*)m65 + 0x1E190, (loc6C + 0x204), (loc50 + 0x10), v41, (loc6C + 0x0));
    u32 v42 = self->mUnk160;
    u32 m960;
    if ((s32)v42 < (s32)0x1u) {
        goto tail0;
    }
    {
        u32 m71;
        u64 m72;
        u64 m68;
        u64 l6 = 0x0;
        for (;;) {
            u64 v43 = self->mUnk1F8;
            u64 t91 = (u64)((u64)((u64)self + 0x1F4) - v43);
            u64 t92 = (u64)((s64)t91 >> 2);
            u64 t93 = (u64)(t92 * 0xAAAAAAAAAAAAAAABull);
            u64 m67;
            if ((s64)t93 <= (s64)l6) {
                m67 = (u64)((u64)l6 - 0xC);
            } else {
                m67 = l6;
            }
            u64 t94 = (u64)(v43 + m67 * 0xCull);
            u64 v44 = self->mUnk30;
            u64 r3 = Fn_InitD2FD70((u64)(u64)a1, (loc6C + 0x224), t94, (loc6C + 0x0), v44, m28);
            u64 v45 = (u64)(s32)self->mUnk160;
            if ((((u32)r3 >> 0) & 1) == 0) {
                m71 = (u32)l6;
                m72 = v45;
                m68 = r3;
                break;
            } else {
                if ((s64)(u64)((u64)l6 + 0x1) < (s64)v45) {
                    l6 = (u64)((u64)l6 + 0x1);
                    continue;
                } else {
                    m71 = v42;
                    m72 = v45;
                    m68 = r3;
                    break;
                }
            }
        }
        if ((s32)m71 >= (s32)(u32)m72) {
            goto tail0;
        }
        u32 t95 = (u32)(m71 & (u32)((s32)m71 >> 31));
        At<u64>(loc0, 0x28) = (u64)m71;
        u32 t96 = (u32)(m71 + 0x1u);
        u32 m78;
        u64 l7 = m68;
        u64 l8 = (u64)m71;
        u64 l9 = (u64)t96;
        for (;;) {
            if ((s32)(u32)l8 < (s32)0x1u) {
                m78 = t95;
                break;
            } else {
                u64 v46 = self->mUnk1F8;
                u64 t97 = (u64)((u64)((u64)self + 0x1F4) - v46);
                u64 t98 = (u64)((s64)t97 >> 2);
                u64 t99 = (u64)(t98 * 0xAAAAAAAAAAAAAAABull);
                u64 m73;
                if ((s64)t99 <= (s64)l8) {
                    m73 = (u64)((u64)l8 - 0xC);
                } else {
                    m73 = l8;
                }
                u64 t100 = (u64)(v46 + m73 * 0xCull);
                u64 v47 = At<u64>((void*)t100, 0x0);
                At<u64>(loc50, 0x10) = v47;
                u32 v48 = At<u32>((void*)t100, 0x8);
                At<u32>(loc50, 0x18) = v48;
                u32 t101 = (u32)((u32)l8 - 0x1u);
                u64 m74;
                if ((s64)t99 <= (s64)(u64)t101) {
                    u64 t102 = (u64)((u64)t101 - 0xCull);
                    m74 = t102;
                } else {
                    m74 = (u64)t101;
                }
                u64 t103 = (u64)(v46 + m74 * 0xCull);
                u64 v49 = self->mUnk30;
                u64 v50 = At<u64>((void*)t103, 0x0);
                u32 v51 = At<u32>((void*)t103, 0x8);
                At<u64>(loc50, 0x0) = v50;
                At<u32>(loc50, 0x8) = v51;
                u64 r4 = Fn_InitD2FD70((u64)(u64)a1, (loc50 + 0x10), (u64)(u64)(loc50 + 0x0), (loc6C + 0x0), v49, m28);
                u32 t104 = (u32)((u32)l9 - 0x1u);
                if ((((u32)r4 >> 0) & 1) == 0) {
                    u64 nl7 = r4;
                    u64 nl8 = (u64)((u64)l8 - 0x1);
                    u64 nl9 = (u64)t104;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m78 = t104;
                    break;
                }
            }
        }
        u32 v52 = self->mUnk160;
        u32 t105 = (u32)(v52 + 0x1u);
        u64 t106 = (u64)((u64)(s64)(s32)t105 * (u64)(s64)(s32)0xCu);
        u64 t107 = (u64)((((u32)(v52 + 0x1u) < v52)) ? 0x30ull : t106);
        u32 t108 = (u32)((((u32)(v52 + 0x1u) < v52)) ? 0x4u : t105);
        u64 r5 = Fn__ZnamPKcPv(t107, G_71013B3A56, 0x0);
        u64 v53 = At<u64>(loc0, 0x28);
        u32 t109 = (u32)((u32)v53 - m78);
        u64 v54 = At<u64>(loc6C, 0x224);
        u32 v55 = At<u32>(loc6C, 0x22C);
        At<u64>((void*)r5, 0x0) = v54;
        At<u32>((void*)r5, 0x8) = v55;
        At<u32>(loc0, 0xC) = t109;
        u32 m388;
        u64 m375;
        u64 m378;
        u64 m383;
        u64 m385;
        u64 m380;
        u64 m384;
        u64 m386;
        if ((s32)(u32)v53 >= (s32)m78) {
            At<void*>(loc0, 0x10) = a1;
            u64 v56 = At<u64>(loc0, 0x40);
            u64 v57 = At<u64>(loc0, 0x48);
            u64 t110 = (u64)(s32)(u32)v53;
            u64 t111 = (u64)(s32)m78;
            f64 v58 = At<f64>(G_71013BF2E0, 0);
            f32 v59 = At<f32>(G_71013BE4D4, 0);
            At<f32>(loc0, 0x30) = v59;
            u64 m274;
            u64 m273;
            f32 m267;
            f32 m261;
            f32 m260;
            f32 m250;
            f32 m251;
            f32 m257;
            f32 m262;
            f32 m263;
            f32 m264;
            f32 m265;
            f32 m266;
            u64 m275;
            u64 m268;
            u64 m271;
            u64 m276;
            u64 m277;
            f32 l10 = v59;
            f32 l11 = 0.0f;
            v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57)));
            v4f l13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
            f64 l14 = v58;
            f32 l15 = 0.0f;
            f32 l16 = 0.0f;
            f32 l17 = m17;
            u64 l18 = (u64)t109;
            u64 l19 = (u64)t108;
            u64 l20 = 0x1;
            u64 l21 = t110;
            u64 l22 = r5;
            u64 l23 = (u64)m78;
            u64 l24 = 0xAAAAAAAAAAAAAAAB;
            u64 l25 = 0x1;
            for (;;) {
                u64 v60 = self->mUnk1F8;
                u64 t112 = (u64)((u64)((u64)self + 0x1F4) - v60);
                u64 t113 = (u64)((s64)t112 >> 2);
                u64 t114 = (u64)(t113 * l24);
                u64 m79;
                if ((s64)t114 <= (s64)l21) {
                    m79 = (u64)((u64)l21 - 0xC);
                } else {
                    m79 = l21;
                }
                u64 t115 = (u64)(v60 + m79 * 0xCull);
                f32 v61 = At<f32>((void*)t115, 0x0);
                f32 v62 = At<f32>((void*)t115, 0x4);
                f32 v63 = At<f32>((void*)t115, 0x8);
                f32 m223;
                v4f m231;
                v4f m232;
                u64 m241;
                u64 m243;
                u64 m244;
                u64 m245;
                u64 m246;
                u64 m247;
                f32 m224;
                f32 m230;
                f32 m233;
                f32 m234;
                f32 m235;
                f32 m236;
                f32 m237;
                u64 m238;
                if ((((u32)l25 >> 0) & 1) != 0) {
                    m223 = l10;
                    m231 = l12;
                    m232 = l13;
                    m241 = l18;
                    m243 = l19;
                    m244 = l20;
                    m245 = l22;
                    m246 = l23;
                    m247 = l24;
                    m224 = 0.0f;
                    m230 = l11;
                    m233 = 0.0f;
                    m234 = 0.0f;
                    m235 = 0.0f;
                    m236 = 0.0f;
                    m237 = 0.0f;
                    m238 = 0x0;
                } else {
                    u64 t116 = (u64)(l22 + (u64)(s64)(s32)(u32)l20 * (u64)(s64)(s32)0xCu);
                    f32 v64 = At<f32>((void*)t116, -0xC);
                    f32 v65 = At<f32>((void*)t116, -0x8);
                    f32 t117 = l16 - v65;
                    f32 t118 = l17 - v64;
                    f32 v66 = At<f32>((void*)t116, -0x4);
                    f32 t119 = l15 - v66;
                    f32 t120 = t118 * t118;
                    f32 t121 = __builtin_elementwise_fma(t117, t117, t120);
                    f32 t122 = __builtin_elementwise_fma(t119, t119, t121);
                    f32 m80;
                    if (!(t122 > 0.0f)) {
                        m80 = 0.0f;
                    } else {
                        v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), l12, 0);
                        v4f t124 = vcombine_f32(vget_low_f32(vmaxq_f32(t123, vreinterpretq_f32_f64(vsetq_lane_f64(l14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t125 = vcombine_f32(vrsqrte_f32(vget_low_f32(t124)), vdup_n_f32(0));
                        v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                        v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
                        v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                        v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
                        v4f t130 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t129)), vdup_n_f32(0));
                        v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
                        f32 t132 = t122 * vgetq_lane_f32(t131, 0);
                        m80 = t132;
                    }
                    f32 t133 = v61 - l17;
                    f32 t134 = v62 - l16;
                    At<f32>(loc0, 0x38) = l15;
                    f32 t135 = v63 - l15;
                    f32 t136 = t133 * t133;
                    f32 t137 = __builtin_elementwise_fma(t134, t134, t136);
                    f32 t138 = __builtin_elementwise_fma(t135, t135, t137);
                    f32 m123;
                    f32 m130;
                    f32 m133;
                    f32 m134;
                    f32 m135;
                    f32 m136;
                    f32 m137;
                    v4f m131;
                    v4f m132;
                    u64 m141;
                    u64 m138;
                    if (!(t138 > 0.0f)) {
                        m123 = 0.0f;
                        m130 = t117;
                        m133 = t119;
                        m134 = m80;
                        m135 = t133;
                        m136 = t135;
                        m137 = t134;
                        m131 = l12;
                        m132 = l13;
                        m141 = l18;
                        m138 = 0x0;
                    } else {
                        f32 m102;
                        f32 m109;
                        f32 m112;
                        f32 m113;
                        f32 m114;
                        f32 m115;
                        f32 m116;
                        v4f m110;
                        v4f m111;
                        u64 m120;
                        u64 m117;
                        if (!(m80 > vgetq_lane_f32(l13, 0))) {
                            m102 = 0.0f;
                            m109 = t117;
                            m112 = t119;
                            m113 = m80;
                            m114 = t133;
                            m115 = t135;
                            m116 = t134;
                            m110 = l12;
                            m111 = l13;
                            m120 = l18;
                            m117 = 0x0;
                        } else {
                            v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), l12, 0);
                            v4f t140 = vcombine_f32(vget_low_f32(vmaxq_f32(t139, vreinterpretq_f32_f64(vsetq_lane_f64(l14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t141 = vcombine_f32(vrsqrte_f32(vget_low_f32(t140)), vdup_n_f32(0));
                            v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
                            v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
                            v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
                            v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                            v4f t146 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t145)), vdup_n_f32(0));
                            v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
                            f32 t148 = t138 * vgetq_lane_f32(t147, 0);
                            f32 m81;
                            f32 m88;
                            f32 m91;
                            f32 m92;
                            f32 m93;
                            f32 m94;
                            f32 m95;
                            v4f m89;
                            v4f m90;
                            u64 m99;
                            u64 m96;
                            if (!(t148 > vgetq_lane_f32(l13, 0))) {
                                m81 = 0.0f;
                                m88 = t117;
                                m91 = t119;
                                m92 = m80;
                                m93 = t133;
                                m94 = t135;
                                m95 = t134;
                                m89 = l12;
                                m90 = l13;
                                m99 = l18;
                                m96 = 0x0;
                            } else {
                                f32 t149 = t134 * t117;
                                f32 t150 = __builtin_elementwise_fma(t118, t133, t149);
                                f32 t151 = m80 * t148;
                                f32 t152 = __builtin_elementwise_fma(t119, t135, t150);
                                f32 t153 = t152 / t151;
                                f32 t154 = -1.0f - t153;
                                f32 t155 = (t154 >= 0.0f) ? -1.0f : t153;
                                f32 t156 = t155 + -1.0f;
                                f32 t157 = (t156 >= 0.0f) ? 1.0f : t155;
                                Floats4f r6 = Fn_acosf(t157);
                                u64 xj6_0 = JUNK_X(0);
                                u64 v67 = At<u64>(loc0, 0x40);
                                u64 v68 = At<u64>(loc0, 0x48);
                                m81 = r6.f0;
                                m88 = r6.f2;
                                m91 = r6.f3;
                                m92 = 0.0f;
                                m93 = 0.0f;
                                m94 = 0.0f;
                                m95 = 0.0f;
                                m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68)));
                                m90 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(l13), 0), vdupq_n_f64(0), 0));
                                m99 = 0x0;
                                m96 = xj6_0;
                            }
                            m102 = m81;
                            m109 = m88;
                            m112 = m91;
                            m113 = m92;
                            m114 = m93;
                            m115 = m94;
                            m116 = m95;
                            m110 = m89;
                            m111 = m90;
                            m120 = m99;
                            m117 = m96;
                        }
                        m123 = m102;
                        m130 = m109;
                        m133 = m112;
                        m134 = m113;
                        m135 = m114;
                        m136 = m115;
                        m137 = m116;
                        m131 = m110;
                        m132 = m111;
                        m141 = m120;
                        m138 = m117;
                    }
                    f32 v69 = At<f32>(loc0, 0x30);
                    f32 t158 = m123 * v69;
                    f32 m197;
                    v4f m204;
                    v4f m205;
                    u64 m214;
                    u64 m216;
                    u64 m217;
                    u64 m218;
                    u64 m219;
                    u64 m220;
                    f32 m198;
                    f32 m203;
                    f32 m206;
                    f32 m207;
                    f32 m208;
                    f32 m209;
                    f32 m210;
                    u64 m211;
                    if (!(t158 > 20.0f)) {
                        m197 = t158;
                        m204 = m131;
                        m205 = m132;
                        m214 = m141;
                        m216 = l19;
                        m217 = l20;
                        m218 = l22;
                        m219 = l23;
                        m220 = l24;
                        m198 = 20.0f;
                        m203 = m130;
                        m206 = m133;
                        m207 = m134;
                        m208 = m135;
                        m209 = m136;
                        m210 = m137;
                        m211 = m138;
                    } else {
                        u64 t159 = (u64)(s32)(u32)l20;
                        u64 m195;
                        v4f m180;
                        v4f m181;
                        u64 m190;
                        u64 m192;
                        u64 m193;
                        u64 m194;
                        f32 m175;
                        f32 m179;
                        f32 m182;
                        f32 m183;
                        f32 m184;
                        f32 m185;
                        f32 m186;
                        u64 m187;
                        if (!((s32)(u32)l20 >= (s32)(u32)l19)) {
                            goto tail1;
                        }
                        {
                            if ((s32)(u32)l19 < (s32)0x1u) {
                                goto tail1;
                            }
                            u32 t160 = (u32)((u32)l19 << 1);
                            u64 t161 = (u64)((u64)(s64)(s32)t160 * (u64)(s64)(s32)0xCu);
                            At<u64>(loc0, 0x0) = l23;
                            u64 r7 = Fn__ZnamPKcPv(t161, G_71013B3A56, 0x0);
                            u64 m148;
                            u64 m170;
                            f32 m164;
                            f32 m165;
                            f32 m166;
                            u64 m167;
                            if (!((u32)l20 != 0)) {
                                m148 = 0x0;
                                goto tail2;
                            }
                            {
                                u64 t162 = (u64)&((u16*)(t159))[t159];
                                u64 t163 = (u64)(t162 << 2);
                                u64 m145;
                                u64 l26 = 0x0;
                                for (;;) {
                                    u64 t164 = (u64)(l22 + l26);
                                    u64 t165 = (u64)(r7 + l26);
                                    u64 v70 = At<u64>((void*)t164, 0x0);
                                    u32 v71 = At<u32>((void*)t164, 0x8);
                                    At<u32>((void*)t165, 0x8) = v71;
                                    At<u64>((void*)t165, 0x0) = v70;
                                    if (t163 != (u64)((u64)l26 + 0xC)) {
                                        l26 = (u64)((u64)l26 + 0xC);
                                        continue;
                                    } else {
                                        m145 = v70;
                                        break;
                                    }
                                }
                                if (l22 != 0) {
                                    m148 = m145;
                                    goto tail2;
                                }
                                m170 = m145;
                                m164 = 0.0f;
                                m165 = 0.0f;
                                m166 = 0.0f;
                                m167 = r7;
                                goto tail3;
                            }
                            tail2:;
                            {
                                u64 v72 = At<u64>(G_710182C348, 0x10);
                                u64 v73 = At<u64>(G_710182C348, 0);
                                u64 t166 = (u64)(l22 - v73);
                                u64 t167 = (u64)(t166 >> 17);
                                u64 t168 = (u64)(t167 & 0x7FFFFFFFFFF8ull);
                                u64 t169 = (u64)((u8*)v72) + t168;
                                u64 v74 = At<u64>((void*)t169, 0x0);
                                u64 v75 = At<u64>(G_710182C368, 0);
                                u64 t170 = (u64)((v74 == 0x0ull) ? v75 : v74);
                                u64 m159;
                                f32 m153;
                                f32 m154;
                                f32 m155;
                                u64 m156;
                                if (t170 == 0) {
                                    m159 = m148;
                                    m153 = 0.0f;
                                    m154 = 0.0f;
                                    m155 = 0.0f;
                                    m156 = t170;
                                } else {
                                    u64 v76 = At<u64>((void*)t170, 0x0);
                                    u64 v77 = At<u64>((void*)v76, 0x30);
                                    Floats4f r8 = ((Floats4f (*)(u64, u64))v77)(t170, l22);
                                    u64 xj8_0 = JUNK_X(0);
                                    m159 = 0x0;
                                    m153 = r8.f1;
                                    m154 = r8.f2;
                                    m155 = r8.f3;
                                    m156 = xj8_0;
                                }
                                m170 = m159;
                                m164 = m153;
                                m165 = m154;
                                m166 = m155;
                                m167 = m156;
                            }
                            tail3:;
                            u64 v78 = At<u64>(loc0, 0x40);
                            u64 v79 = At<u64>(loc0, 0x48);
                            u64 t171 = (u64)(r7 + (u64)(s64)(s32)(u32)t159 * (u64)(s64)(s32)0xCu);
                            u64 v80 = At<u64>(loc0, 0x0);
                            m195 = t171;
                            m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79)));
                            m181 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
                            m190 = m170;
                            m192 = (u64)t160;
                            m193 = r7;
                            m194 = v80;
                            m175 = m164;
                            m179 = m165;
                            m182 = m166;
                            m183 = 0.0f;
                            m184 = 0.0f;
                            m185 = 0.0f;
                            m186 = 0.0f;
                            m187 = m167;
                            goto tail4;
                        }
                        tail1:;
                        {
                            u64 t172 = (u64)(l22 + (u64)(s64)(s32)(u32)t159 * (u64)(s64)(s32)0xCu);
                            m195 = t172;
                            m180 = m131;
                            m181 = m132;
                            m190 = m141;
                            m192 = l19;
                            m193 = l22;
                            m194 = l23;
                            m175 = 20.0f;
                            m179 = m130;
                            m182 = m133;
                            m183 = m134;
                            m184 = m135;
                            m185 = m136;
                            m186 = m137;
                            m187 = m138;
                        }
                        tail4:;
                        f32 v81 = At<f32>(loc0, 0x38);
                        u32 t173 = (u32)((u32)l20 + 0x1u);
                        At<f32>((void*)m195, 0x0) = l17;
                        At<f32>((void*)m195, 0x4) = l16;
                        At<f32>((void*)m195, 0x8) = v81;
                        m197 = v81;
                        m204 = m180;
                        m205 = m181;
                        m214 = m190;
                        m216 = m192;
                        m217 = (u64)t173;
                        m218 = m193;
                        m219 = m194;
                        m220 = 0xAAAAAAAAAAAAAAAB;
                        m198 = m175;
                        m203 = m179;
                        m206 = m182;
                        m207 = m183;
                        m208 = m184;
                        m209 = m185;
                        m210 = m186;
                        m211 = m187;
                    }
                    m223 = m197;
                    m231 = m204;
                    m232 = m205;
                    m241 = m214;
                    m243 = m216;
                    m244 = m217;
                    m245 = m218;
                    m246 = m219;
                    m247 = m220;
                    m224 = m198;
                    m230 = m203;
                    m233 = m206;
                    m234 = m207;
                    m235 = m208;
                    m236 = m209;
                    m237 = m210;
                    m238 = m211;
                }
                if ((s64)l21 > (s64)t111) {
                    f32 nl10 = m223;
                    v4f nl12 = m231;
                    v4f nl13 = m232;
                    f32 nl15 = v63;
                    f32 nl16 = v62;
                    f32 nl17 = v61;
                    u64 nl18 = m241;
                    u64 nl19 = m243;
                    u64 nl20 = m244;
                    u64 nl21 = (u64)((u64)l21 - 0x1);
                    u64 nl22 = m245;
                    u64 nl23 = m246;
                    u64 nl24 = m247;
                    u64 nl25 = 0x0;
                    l10 = nl10;
                    l12 = nl12;
                    l13 = nl13;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    m274 = m244;
                    m273 = m243;
                    m267 = v61;
                    m261 = v62;
                    m260 = v63;
                    m250 = m223;
                    m251 = m224;
                    m257 = m230;
                    m262 = m233;
                    m263 = m234;
                    m264 = m235;
                    m265 = m236;
                    m266 = m237;
                    m275 = m245;
                    m268 = m238;
                    m271 = m241;
                    m276 = m246;
                    m277 = m247;
                    break;
                }
            }
            u64 m351;
            f32 m344;
            f32 m338;
            f32 m337;
            u64 m345;
            u64 m348;
            u64 m352;
            u64 m350;
            u64 m353;
            if ((s32)(u32)m274 >= (s32)(u32)m273) {
                u64 m327;  // warm 2
                u64 m321;  // warm 2
                u64 m324;  // warm 2
                u64 m326;  // warm 2
                if ((s32)(u32)m273 >= (s32)0x1u) {  // warm 2
                    u32 t174 = (u32)((u32)m273 << 1);  // warm 2
                    u64 t175 = (u64)((u64)(s64)(s32)t174 * (u64)(s64)(s32)0xCu);  // warm 2
                    u64 r9 = Fn__ZnamPKcPv(t175, G_71013B3A56, 0x0);  // warm 2
                    u64 m283;  // warm 2
                    if ((u32)m274 == 0) {  // warm 2
                        m283 = 0x0;  // warm 2
                    } else {
                        u64 t176 = (u64)(s32)(u32)m274;  // warm 3
                        u64 t177 = (u64)(t176 + (t176 << 1));  // warm 3
                        u64 t178 = (u64)(t177 << 2);  // warm 3
                        u64 m279;  // warm 3
                        u64 l27 = m275;  // warm 3
                        u64 l28 = t178;  // warm 3
                        u64 l29 = r9;  // warm 3
                        for (;;) {  // warm 3
                            u64 v82 = At<u64>((void*)l27, 0x0);  // warm 3
                            u64 t179 = (u64)(l28 - 0xCull);  // warm 3
                            u32 v83 = At<u32>((void*)l27, 0x8);  // warm 3
                            At<u32>((void*)l29, 0x8) = v83;  // warm 3
                            At<u64>((void*)l29, 0x0) = v82;  // warm 3
                            if (l28 != 0xCull) {  // warm 3
                                u64 nl27 = (u64)((u64)l27 + 0xC);  // warm 3
                                u64 nl28 = t179;  // warm 3
                                u64 nl29 = (u64)((u64)l29 + 0xC);  // warm 3
                                l27 = nl27;  // warm 3
                                l28 = nl28;  // warm 3
                                l29 = nl29;  // warm 3
                                continue;
                            } else {
                                m279 = v82;  // warm 4
                                break;
                            }
                        }
                        m283 = m279;  // warm 5
                    }
                    u64 m302;  // warm 6
                    u64 m305;  // warm 6
                    if (m275 == 0) {  // warm 6
                        m302 = r9;  // warm 6
                        m305 = m283;  // warm 6
                    } else {
                        u64 v84 = At<u64>(G_710182C348, 0x10);  // warm 7
                        u64 v85 = At<u64>(G_710182C348, 0);  // warm 7
                        u64 t180 = (u64)(m275 - v85);  // warm 7
                        u64 t181 = (u64)(t180 >> 17);  // warm 7
                        u64 t182 = (u64)(t181 & 0x7FFFFFFFFFF8ull);  // warm 7
                        u64 t183 = (u64)((u8*)v84) + t182;  // warm 7
                        u64 v86 = At<u64>((void*)t183, 0x0);  // warm 7
                        u64 v87 = At<u64>(G_710182C368, 0);  // warm 7
                        u64 t184 = (u64)((v86 == 0x0ull) ? v87 : v86);  // warm 7
                        u64 m291;  // warm 7
                        u64 m294;  // warm 7
                        if (t184 == 0) {  // warm 7
                            m291 = t184;  // warm 7
                            m294 = m283;  // warm 7
                        } else {
                            u64 v88 = At<u64>((void*)t184, 0x0);  // warm 8
                            u64 v89 = At<u64>((void*)v88, 0x30);  // warm 8
                            u64 r10 = ((u64 (*)(u64, u64))v89)(t184, m275);  // warm 8
                            m291 = r10;  // warm 8
                            m294 = 0x0;  // warm 8
                        }
                        m302 = m291;  // warm 9
                        m305 = m294;  // warm 9
                    }
                    m327 = r9;  // warm 10
                    m321 = m302;  // warm 10
                    m324 = m305;  // warm 10
                    m326 = (u64)t174;  // warm 10
                } else {
                    m327 = m275;  // warm 11
                    m321 = m268;  // warm 11
                    m324 = m271;  // warm 11
                    m326 = m273;  // warm 11
                }
                u64 v90 = At<u64>(loc0, 0x10);  // warm 12
                m351 = m327;  // warm 12
                m344 = m267;  // warm 12
                m338 = m261;  // warm 12
                m337 = m260;  // warm 12
                m345 = m321;  // warm 12
                m348 = m324;  // warm 12
                m352 = v90;  // warm 12
                m350 = m326;  // warm 12
                m353 = 0xAAAAAAAAAAAAAAAB;  // warm 12
            } else {
                u64 v91 = At<u64>(loc0, 0x10);
                m351 = m275;
                m344 = m267;
                m338 = m261;
                m337 = m260;
                m345 = m268;
                m348 = m271;
                m352 = v91;
                m350 = m273;
                m353 = m277;
            }
            u32 t185 = (u32)((u32)m274 + 0x1u);
            u64 t186 = (u64)(m351 + (u64)(s64)(s32)(u32)m274 * (u64)(s64)(s32)0xCu);
            At<f32>((void*)t186, 0x0) = m344;
            At<f32>((void*)t186, 0x4) = m338;
            At<f32>((void*)t186, 0x8) = m337;
            m388 = t185;
            m375 = m345;
            m378 = m348;
            m383 = m351;
            m385 = m352;
            m380 = m350;
            m384 = m276;
            m386 = m353;
        } else {
            m388 = 0x1;
            m375 = r5;
            m378 = (u64)t109;
            m383 = r5;
            m385 = (u64)(u64)a1;
            m380 = (u64)t108;
            m384 = (u64)m78;
            m386 = 0xAAAAAAAAAAAAAAAB;
        }
        At<u64>(loc0, 0x38) = (u64)m388;
        u32 t187 = (u32)(((s32)m388 > (s32)0x1u) ? m388 : 0x0u + 1);
        u32 t188 = (u32)(t187 - 0x1u);
        u64 t189 = (u64)((u64)(u64)(u32)t188 * (u64)(u64)(u32)0xCu);
        u64 t190 = (u64)(t189 + 0xCull);
        u64 m498;
        u64 m504;
        u64 m502;
        v4f m489;
        u64 m490;
        u64 m503;
        u64 l30 = m375;
        u64 l31 = m378;
        u64 l32 = 0x0;
        for (;;) {
            if (t190 == (u64)((u64)l32 + 0xC)) {
                u64 v92 = At<u64>(loc0, 0x40);
                u64 v93 = At<u64>(loc0, 0x48);
                At<u64>(loc0, 0x30) = m383;
                u64 v94 = At<u64>(loc0, 0x28);
                m498 = v94;
                m504 = m386;
                m502 = m384;
                m489 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93)));
                m490 = l30;
                m503 = m385;
                break;
            } else {
                u64 t191 = (u64)(m383 + l32);
                u64 v95 = self->mUnk30;
                u64 v96 = At<u64>((void*)t191, 0x0);
                u32 v97 = At<u32>((void*)t191, 0x8);
                At<u32>(loc50, 0x18) = v97;
                At<u64>(loc50, 0x10) = v96;
                u64 v98 = At<u64>((void*)t191, 0xC);
                u32 v99 = At<u32>((void*)t191, 0x14);
                At<u32>(loc50, 0x8) = v99;
                At<u64>(loc50, 0x0) = v98;
                u64 r11 = Fn_InitD2FD70(m385, (loc50 + 0x10), (u64)(u64)(loc50 + 0x0), (loc6C + 0x0), v95, m28);
                if ((((u32)r11 >> 0) & 1) == 0) {
                    u64 nl30 = r11;
                    u64 nl32 = (u64)((u64)l32 + 0xC);
                    l30 = nl30;
                    l32 = nl32;
                    continue;
                } else {
                    u32 v100 = At<u32>(loc0, 0xC);
                    u32 t192 = (u32)(v100 + 0x2u);
                    u64 v101 = At<u64>(loc0, 0x28);
                    u64 m403;
                    u64 m401;
                    u64 m404;
                    if ((u32)m380 < t192) {
                        u64 t193 = (u64)((u64)(s64)(s32)t192 * (u64)(s64)(s32)0xCu);
                        u64 r12 = Fn__ZnamPKcPv(t193, G_71013B3A56, 0x0);
                        u64 v102 = At<u64>(G_710182C348, 0x10);
                        u64 v103 = At<u64>(G_710182C348, 0);
                        u64 t194 = (u64)(m383 - v103);
                        u64 t195 = (u64)(t194 >> 17);
                        u64 t196 = (u64)(t195 & 0x7FFFFFFFFFF8ull);
                        u64 t197 = (u64)((u8*)v102) + t196;
                        u64 v104 = At<u64>((void*)t197, 0x0);
                        u64 v105 = At<u64>(G_710182C368, 0);
                        u64 t198 = (u64)((v104 == 0x0ull) ? v105 : v104);
                        u64 m393;
                        if (t198 == 0) {
                            m393 = t198;
                        } else {
                            u64 v106 = At<u64>((void*)t198, 0x0);
                            u64 v107 = At<u64>((void*)v106, 0x30);
                            u64 r13 = ((u64 (*)(u64, u64))v107)(t198, m383);
                            m393 = r13;
                        }
                        m403 = r12;
                        m401 = m393;
                        m404 = (u64)t192;
                    } else {
                        m403 = m383;
                        m401 = r11;
                        m404 = m380;
                    }
                    u64 v108 = At<u64>(loc0, 0x40);
                    u64 v109 = At<u64>(loc0, 0x48);
                    u64 v110 = At<u64>(loc6C, 0x224);
                    u32 v111 = At<u32>(loc6C, 0x22C);
                    At<u32>((void*)m403, 0x8) = v111;
                    At<u64>((void*)m403, 0x0) = v110;
                    if ((s32)(u32)v101 >= (s32)(u32)m384) {
                        At<u64>(loc0, 0x10) = m385;
                        u64 t199 = (u64)(s32)(u32)v101;
                        At<u64>(loc0, 0x38) = (u64)t192;
                        u64 m476;
                        u64 m481;
                        v4f m471;
                        u64 m472;
                        v4f l33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109)));
                        u64 l34 = m401;
                        u64 l35 = (u64)t192;
                        u64 l36 = m403;
                        u64 l37 = 0xC;
                        u64 l38 = 0x4;
                        u64 l39 = m404;
                        u64 l40 = 0x1;
                        u64 l41 = 0xC;
                        u64 l42 = t199;
                        u64 l43 = m384;
                        u64 l44 = m386;
                        for (;;) {
                            u64 v112 = self->mUnk1F8;
                            u64 t200 = (u64)((u64)((u64)self + 0x1F4) - v112);
                            u64 t201 = (u64)((s64)t200 >> 2);
                            u64 t202 = (u64)(t201 * l44);
                            u64 m409;
                            if ((s64)t202 <= (s64)l42) {
                                m409 = (u64)((u64)l42 - 0xC);
                            } else {
                                m409 = l42;
                            }
                            u64 m460;
                            u32 m464;
                            u64 m459;
                            u64 m458;
                            v4f m454;
                            u64 m455;
                            u64 m461;
                            u64 m463;
                            if ((s64)l40 >= (s64)(u64)(s32)(u32)l39) {
                                u32 t203 = (u32)((u32)l39 << 1);
                                At<u64>(loc0, 0x30) = l36;
                                u32 t204 = (u32)(((u32)l39 == 0x0u) ? (u32)l38 : t203);
                                At<u64>(loc0, 0x0) = l43;
                                u32 m447;
                                u64 m442;
                                u64 m441;
                                v4f m437;
                                u64 m438;
                                u64 m446;
                                if ((u32)l39 < t204) {
                                    u64 t205 = (u64)((u64)(s64)(s32)t204 * (u64)(s64)(s32)0xCu);
                                    u64 r14 = Fn__ZnamPKcPv(t205, G_71013B3A56, 0x0);
                                    u64 l45 = 0x0;
                                    for (;;) {
                                        u64 v113 = At<u64>(loc0, 0x30);
                                        u64 t206 = (u64)(r14 + l45);
                                        u64 t207 = (u64)(v113 + l45);
                                        u64 v114 = At<u64>((void*)t207, 0x0);
                                        u32 v115 = At<u32>((void*)t207, 0x8);
                                        At<u32>((void*)t206, 0x8) = v115;
                                        At<u64>((void*)t206, 0x0) = v114;
                                        if (l41 != (u64)((u64)l45 + 0xC)) {
                                            l45 = (u64)((u64)l45 + 0xC);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v116 = At<u64>(loc0, 0x30);
                                    u64 m427;
                                    if (v116 != 0) {
                                        u64 v117 = At<u64>(loc0, 0x30);
                                        u64 v118 = At<u64>(G_710182C348, 0x10);
                                        u64 v119 = At<u64>(G_710182C348, 0);
                                        u64 t208 = (u64)(v117 - v119);
                                        u64 t209 = (u64)(t208 >> 17);
                                        u64 t210 = (u64)(t209 & 0x7FFFFFFFFFF8ull);
                                        u64 t211 = (u64)((u8*)v118) + t210;
                                        u64 v120 = At<u64>((void*)t211, 0x0);
                                        u64 v121 = At<u64>(G_710182C368, 0);
                                        u64 t212 = (u64)((v120 == 0x0ull) ? v121 : v120);
                                        u64 m417;
                                        if (t212 == 0) {
                                            m417 = t212;
                                        } else {
                                            u64 v122 = At<u64>((void*)t212, 0x0);
                                            u64 v123 = At<u64>(loc0, 0x30);
                                            u64 v124 = At<u64>((void*)v122, 0x30);
                                            u64 r15 = ((u64 (*)(u64, u64))v124)(t212, v123);
                                            m417 = r15;
                                        }
                                        m427 = m417;
                                    } else {
                                        m427 = r14;
                                    }
                                    u64 v125 = At<u64>(loc0, 0x40);
                                    u64 v126 = At<u64>(loc0, 0x48);
                                    u64 v127 = At<u64>(loc0, 0x0);
                                    u64 v128 = At<u64>(loc0, 0x38);
                                    m447 = t204;
                                    m442 = r14;
                                    m441 = v128;
                                    m437 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v125), vcreate_u64(v126)));
                                    m438 = m427;
                                    m446 = v127;
                                } else {
                                    u64 v129 = At<u64>(loc0, 0x40);
                                    u64 v130 = At<u64>(loc0, 0x48);
                                    u64 v131 = At<u64>(loc0, 0x0);
                                    u64 v132 = At<u64>(loc0, 0x30);
                                    u64 v133 = At<u64>(loc0, 0x38);
                                    m447 = (u32)l39;
                                    m442 = v132;
                                    m441 = v133;
                                    m437 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130)));
                                    m438 = l34;
                                    m446 = v131;
                                }
                                m460 = 0xC;
                                m464 = m447;
                                m459 = m442;
                                m458 = m441;
                                m454 = m437;
                                m455 = m438;
                                m461 = 0x4;
                                m463 = m446;
                            } else {
                                m460 = l37;
                                m464 = (u32)l39;
                                m459 = l36;
                                m458 = l35;
                                m454 = l33;
                                m455 = l34;
                                m461 = l38;
                                m463 = l43;
                            }
                            u64 t213 = (u64)(v112 + m409 * m460);
                            u64 t214 = (u64)(m459 + l40 * m460);
                            u64 v134 = At<u64>((void*)t213, 0x0);
                            u32 v135 = At<u32>((void*)t213, 0x8);
                            At<u32>((void*)t214, 0x8) = v135;
                            At<u64>((void*)t214, 0x0) = v134;
                            if ((u64)((u64)l40 + 0x1) != m458) {
                                v4f nl33 = m454;
                                u64 nl34 = m455;
                                u64 nl35 = m458;
                                u64 nl36 = m459;
                                u64 nl37 = m460;
                                u64 nl38 = m461;
                                u64 nl39 = (u64)m464;
                                u64 nl40 = (u64)((u64)l40 + 0x1);
                                u64 nl41 = (u64)((u64)l41 + 0xC);
                                u64 nl42 = (u64)((u64)l42 - 0x1);
                                u64 nl43 = m463;
                                u64 nl44 = 0xAAAAAAAAAAAAAAAB;
                                l33 = nl33;
                                l34 = nl34;
                                l35 = nl35;
                                l36 = nl36;
                                l37 = nl37;
                                l38 = nl38;
                                l39 = nl39;
                                l40 = nl40;
                                l41 = nl41;
                                l42 = nl42;
                                l43 = nl43;
                                l44 = nl44;
                                continue;
                            } else {
                                m476 = m459;
                                m481 = m463;
                                m471 = m454;
                                m472 = m455;
                                break;
                            }
                        }
                        u64 v136 = At<u64>(loc0, 0x10);
                        At<u64>(loc0, 0x30) = m476;
                        u64 v137 = At<u64>(loc0, 0x28);
                        m498 = v137;
                        m504 = 0xAAAAAAAAAAAAAAAB;
                        m502 = m481;
                        m489 = m471;
                        m490 = m472;
                        m503 = v136;
                        break;
                    } else {
                        At<u64>(loc0, 0x30) = m403;
                        At<u64>(loc0, 0x38) = 0x1;
                        m498 = v101;
                        m504 = m386;
                        m502 = m384;
                        m489 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109)));
                        m490 = m401;
                        m503 = m385;
                        break;
                    }
                }
            }
        }
        u64 v138 = self->mUnk1F8;
        u64 t215 = (u64)(s32)(u32)m498;
        u64 t216 = (u64)(t215 + 0x1ull);
        u64 v139 = (u64)(s32)self->mUnk160;
        u64 t217 = (u64)((u64)((u64)self + 0x1F4) - v138);
        f32 v140 = At<f32>(loc6C, 0x228);
        u64 t218 = (u64)((s64)t217 >> 2);
        u64 t219 = (u64)(t218 * m504);
        u64 m519;
        if ((s64)t216 >= (s64)v139) {
            m519 = (u64)(u32)m498;
        } else {
            f32 v141 = At<f32>(loc6C, 0x224);
            u32 t220 = (u32)((u32)v139 - 0x1u);
            f32 v142 = At<f32>(loc6C, 0x22C);
            u64 m510;
            f32 l46 = -1.0f;
            u64 l47 = (u64)(u32)m498;
            u64 l48 = t216;
            for (;;) {
                u64 t221 = (u64)(((s64)t219 > (s64)l48) ? l48 : (u64)((u64)l48 - 0xC));
                u64 t222 = (u64)(v138 + t221 * 0xCull);
                f32 v143 = At<f32>((void*)t222, 0x0);
                f32 v144 = At<f32>((void*)t222, 0x4);
                f32 v145 = At<f32>((void*)t222, 0x8);
                f32 t223 = v140 - v144;
                f32 t224 = v141 - v143;
                f32 t225 = v142 - v145;
                f32 t226 = t223 * t223;
                [[gnu::nodebug]] f32 t227 = __builtin_elementwise_fma(t224, t224, t226);
                [[gnu::nodebug]] f32 t228 = __builtin_elementwise_fma(t225, t225, t227);
                if (l46 < 0.0f) {
                    goto tail5;
                } else {
                    if (t228 > l46) {
                        m510 = l47;
                        break;
                    } else {
                        goto tail5;
                    }
                }
                tail5:;
                {
                    u32 t229 = (u32)((u32)l47 + 0x1u);
                    if (v139 != (u64)((u64)l48 + 0x1)) {
                        f32 nl46 = t228;
                        u64 nl47 = (u64)t229;
                        u64 nl48 = (u64)((u64)l48 + 0x1);
                        l46 = nl46;
                        l47 = nl47;
                        l48 = nl48;
                        continue;
                    } else {
                        m510 = (u64)t220;
                        break;
                    }
                }
            }
            m519 = m510;
        }
        u32 t230 = (u32)((u32)m519 - (u32)m502);
        u64 m877;
        f32 m858;
        f32 m859;
        f32 m864;
        f32 m865;
        if ((s32)t230 < (s32)0x2u) {
            goto tail7;
        }
        {
            u64 t231 = (u64)(s32)(u32)m519;
            u64 t232 = (u64)(t231 - 0xCull);
            u64 t233 = (u64)(((s64)t219 > (s64)(u64)(s32)(u32)m519) ? t231 : t232);
            u64 t234 = (u64)(v138 + t233 * 0xCull);
            f32 v146 = At<f32>((void*)t234, 0x0);
            f32 v147 = At<f32>((void*)t234, 0x4);
            f32 v148 = At<f32>((void*)t234, 0x8);
            u64 t235 = (u64)(s32)(u32)m502;
            u64 t236 = (u64)(t235 - 0xCull);
            u64 t237 = (u64)(((s64)t219 > (s64)(u64)(s32)(u32)m502) ? t235 : t236);
            u64 t238 = (u64)(v138 + t237 * 0xCull);
            f32 v149 = At<f32>((void*)t238, 0x8);
            f32 v150 = At<f32>((void*)t238, 0x0);
            f32 v151 = At<f32>((void*)t238, 0x4);
            f32 t239 = v150 - v146;
            u32 t240 = __builtin_bit_cast(u32, t239);
            v4f m534;
            f32 m536;
            v4f m535;
            if ((u32)(0x7F800000u & (u32)~t240) == 0) {
                goto tail8;  // warm 13
            }
            {
                f32 t241 = v151 - v147;
                u32 t242 = __builtin_bit_cast(u32, t241);
                if ((u32)(0x7F800000u & (u32)~t242) == 0) {
                    goto tail8;  // warm 14
                }
                f32 t243 = v149 - v148;
                u32 t244 = __builtin_bit_cast(u32, t243);
                if ((u32)(0x7F800000u & (u32)~t244) == 0) {
                    goto tail8;  // warm 15
                }
                [[gnu::nodebug]] f32 t245 = t241 * t241;
                [[gnu::nodebug]] f32 t246 = __builtin_elementwise_fma(t239, t239, t245);
                f32 v152 = At<f32>(G_71013BE960, 0);
                f32 t247 = __builtin_elementwise_fma(t243, t243, t246);
                v4f m525;
                f32 m527;
                v4f m526;
                if (!(t247 >= v152)) {
                    m525 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m527 = 0.0f;
                    m526 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t248 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t241, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t239, vdupq_n_f32(0), 0), 1);
                    f64 t249 = __builtin_bit_cast(f64, (u64)t244);
                    v4f t250 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
                    v4f t251 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t249, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t248), 1));
                    v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t249, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t249, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t253 = vcombine_f32(vget_low_f32(vaddq_f32(t252, t250)), vdup_n_f32(0));
                    v4f t254 = vcombine_f32(vpadd_f32(vget_low_f32(t253), vget_low_f32(t253)), vdup_n_f32(0));
                    v4f t255 = vcombine_f32(vrsqrte_f32(vget_low_f32(t254)), vdup_n_f32(0));
                    v4f t256 = vcombine_f32(vmul_f32(vget_low_f32(t255), vget_low_f32(t255)), vdup_n_f32(0));
                    v4f t257 = vcombine_f32(vrsqrts_f32(vget_low_f32(t254), vget_low_f32(t256)), vdup_n_f32(0));
                    v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t255), vget_low_f32(t257)), vdup_n_f32(0));
                    v4f t259 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));
                    v4f t260 = vcombine_f32(vrsqrts_f32(vget_low_f32(t254), vget_low_f32(t259)), vdup_n_f32(0));
                    v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t260)), vdup_n_f32(0));
                    v4f t262 = vmulxq_laneq_f32(t251, t261, 0);
                    v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t261)), vdup_n_f32(0));
                    f32 t264 = vgetq_lane_f32(t262, 2);
                    m525 = t262;
                    m527 = t264;
                    m526 = t263;
                }
                m534 = m525;
                m536 = m527;
                m535 = m526;
                goto tail10;
            }
            tail8:;
            {
                m534 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m536 = 0.0f;
                m535 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            }
            tail10:;
            u32 t265 = (u32)((u32)m519 - 0x1u);
            f32 m568;
            f32 m574;
            f32 m565;
            f32 m575;
            if ((s32)t265 <= (s32)(u32)m502) {
                m568 = 0.0f;
                m574 = 0.0f;
                m565 = 0.0f;
                m575 = 0.0f;
            } else {
                f32 t266 = vgetq_lane_f32(m534, 1);
                f64 v153 = At<f64>(G_71013BF2E0, 0);
                u64 t267 = (u64)(s32)t265;
                f32 t268 = t266 * vgetq_lane_f32(m534, 1);
                f32 t269 = __builtin_elementwise_fma(vgetq_lane_f32(m534, 0), vgetq_lane_f32(m534, 0), t268);
                f32 t270 = __builtin_elementwise_fma(m536, m536, t269);
                u32 t271 = __builtin_bit_cast(u32, t270);
                u32 t272 = (u32)(t271 & 0x7FFFFFFFu);
                f32 m554;
                f32 m561;
                f32 m553;
                f32 m562;
                f32 l49 = 0.0f;
                f32 l50 = 0.0f;
                f32 l51 = 0.0f;
                f32 l52 = 0.0f;
                u64 l53 = t267;
                for (;;) {
                    u64 t273 = (u64)(((s64)t219 > (s64)l53) ? l53 : (u64)((u64)l53 - 0xC));
                    u64 t274 = (u64)(v138 + t273 * 0xCull);
                    f32 v154 = At<f32>((void*)t274, 0x0);
                    f32 v155 = At<f32>((void*)t274, 0x4);
                    f32 v156 = At<f32>((void*)t274, 0x8);
                    f32 m542;
                    f32 m543;
                    f32 m544;
                    if (t272 == 0) {
                        m542 = 0.0f;
                        m543 = 0.0f;
                        m544 = 0.0f;
                    } else {
                        f32 t275 = v155 - v147;
                        f32 t276 = v154 - v146;
                        f32 t277 = v156 - v148;
                        [[gnu::nodebug]] f32 t278 = t266 * t275;
                        [[gnu::nodebug]] f32 t279 = __builtin_elementwise_fma(t276, vgetq_lane_f32(m534, 0), t278);
                        [[gnu::nodebug]] f32 t280 = __builtin_elementwise_fma(t277, m536, t279);
                        f32 t281 = t280 / t270;
                        [[gnu::nodebug]] f32 t282 = vgetq_lane_f32(m534, 0) * t281;
                        [[gnu::nodebug]] f32 t283 = t266 * t281;
                        [[gnu::nodebug]] f32 t284 = m536 * t281;
                        m542 = t282;
                        m543 = t283;
                        m544 = t284;
                    }
                    f32 t285 = v146 + m542;
                    f32 t286 = v147 + m543;
                    f32 t287 = v148 + m544;
                    f32 t288 = v154 - t285;
                    f32 t289 = v155 - t286;
                    f32 t290 = v156 - t287;
                    [[gnu::nodebug]] f32 t291 = t288 * t288;
                    [[gnu::nodebug]] f32 t292 = __builtin_elementwise_fma(t289, t289, t291);
                    [[gnu::nodebug]] f32 t293 = __builtin_elementwise_fma(t290, t290, t292);
                    f32 m545;
                    if (!(t293 > 0.0f)) {
                        m545 = 0.0f;
                    } else {
                        v4f t294 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t293, vdupq_n_f32(0), 0), 0), m489, 0);
                        v4f t295 = vcombine_f32(vget_low_f32(vmaxq_f32(t294, vreinterpretq_f32_f64(vsetq_lane_f64(v153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t296 = vcombine_f32(vrsqrte_f32(vget_low_f32(t295)), vdup_n_f32(0));
                        v4f t297 = vcombine_f32(vmul_f32(vget_low_f32(t296), vget_low_f32(t296)), vdup_n_f32(0));
                        v4f t298 = vcombine_f32(vrsqrts_f32(vget_low_f32(t295), vget_low_f32(t297)), vdup_n_f32(0));
                        v4f t299 = vcombine_f32(vmul_f32(vget_low_f32(t296), vget_low_f32(t298)), vdup_n_f32(0));
                        v4f t300 = vcombine_f32(vmul_f32(vget_low_f32(t299), vget_low_f32(t299)), vdup_n_f32(0));
                        v4f t301 = vcombine_f32(vrsqrts_f32(vget_low_f32(t295), vget_low_f32(t300)), vdup_n_f32(0));
                        v4f t302 = vcombine_f32(vmul_f32(vget_low_f32(t299), vget_low_f32(t301)), vdup_n_f32(0));
                        [[gnu::nodebug]] f32 t303 = t293 * vgetq_lane_f32(t302, 0);
                        m545 = t303;
                    }
                    f32 m548;
                    f32 m549;
                    f32 m550;
                    f32 m551;
                    if (!(m545 > l50)) {
                        m548 = l49;
                        m549 = l50;
                        m550 = l51;
                        m551 = l52;
                    } else {
                        m548 = v155;
                        m549 = m545;
                        m550 = v154;
                        m551 = v156;
                    }
                    if ((s64)(u64)((u64)l53 - 0x1) > (s64)t235) {
                        f32 nl49 = m548;
                        f32 nl50 = m549;
                        f32 nl51 = m550;
                        f32 nl52 = m551;
                        u64 nl53 = (u64)((u64)l53 - 0x1);
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        l52 = nl52;
                        l53 = nl53;
                        continue;
                    } else {
                        m554 = m549;
                        m561 = m550;
                        m553 = m548;
                        m562 = m551;
                        break;
                    }
                }
                m568 = m554;
                m574 = m561;
                m565 = m553;
                m575 = m562;
            }
            f32 t304 = m568 / vgetq_lane_f32(m535, 0);
            f32 t305 = (vgetq_lane_f32(m535, 0) > 0.0f) ? t304 : 0.0f;
            f32 v157 = At<f32>(G_71013BE918, 0);
            if (!(t305 >= v157)) {
                goto tail7;
            }
            f32 t306 = m574 - v146;
            u32 t307 = __builtin_bit_cast(u32, t306);
            f32 m592;
            f32 m588;
            v4f m591;
            if ((u32)(0x7F800000u & (u32)~t307) == 0) {
                goto tail12;  // warm 16
            }
            {
                f32 t308 = m565 - v147;
                u32 t309 = __builtin_bit_cast(u32, t308);
                if ((u32)(0x7F800000u & (u32)~t309) == 0) {
                    goto tail12;  // warm 17
                }
                f32 t310 = m575 - v148;
                u32 t311 = __builtin_bit_cast(u32, t310);
                if ((u32)(0x7F800000u & (u32)~t311) == 0) {
                    goto tail12;  // warm 18
                }
                [[gnu::nodebug]] f32 t312 = t308 * t308;
                [[gnu::nodebug]] f32 t313 = __builtin_elementwise_fma(t306, t306, t312);
                f32 v158 = At<f32>(G_71013BE960, 0);
                f32 t314 = __builtin_elementwise_fma(t310, t310, t313);
                f32 m582;
                f32 m580;
                v4f m581;
                if (!(t314 >= v158)) {
                    m582 = 0.0f;
                    m580 = 0.0f;
                    m581 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t315 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t308, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t306, vdupq_n_f32(0), 0), 1);
                    f64 t316 = __builtin_bit_cast(f64, (u64)t311);
                    v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(t315), vget_low_f32(t315)), vdup_n_f32(0));
                    v4f t318 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t316, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t315), 1));
                    v4f t319 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t316, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t316, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t320 = vcombine_f32(vget_low_f32(vaddq_f32(t319, t317)), vdup_n_f32(0));
                    v4f t321 = vcombine_f32(vpadd_f32(vget_low_f32(t320), vget_low_f32(t320)), vdup_n_f32(0));
                    v4f t322 = vcombine_f32(vrsqrte_f32(vget_low_f32(t321)), vdup_n_f32(0));
                    v4f t323 = vcombine_f32(vmul_f32(vget_low_f32(t322), vget_low_f32(t322)), vdup_n_f32(0));
                    v4f t324 = vcombine_f32(vrsqrts_f32(vget_low_f32(t321), vget_low_f32(t323)), vdup_n_f32(0));
                    v4f t325 = vcombine_f32(vmul_f32(vget_low_f32(t322), vget_low_f32(t324)), vdup_n_f32(0));
                    v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t325), vget_low_f32(t325)), vdup_n_f32(0));
                    v4f t327 = vcombine_f32(vrsqrts_f32(vget_low_f32(t321), vget_low_f32(t326)), vdup_n_f32(0));
                    v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t325), vget_low_f32(t327)), vdup_n_f32(0));
                    v4f t329 = vmulxq_laneq_f32(t318, t328, 0);
                    f32 t330 = vgetq_lane_f32(t329, 2);
                    f32 t331 = vgetq_lane_f32(t329, 1);
                    m582 = t330;
                    m580 = t331;
                    m581 = t329;
                }
                m592 = m582;
                m588 = m580;
                m591 = m581;
                goto tail14;
            }
            tail12:;
            {
                m592 = 0.0f;
                m588 = 0.0f;
                m591 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            }
            tail14:;
            f32 t332 = v150 - m574;
            u32 t333 = __builtin_bit_cast(u32, t332);
            f32 m620;
            f32 m618;
            v4f m617;
            if ((u32)(0x7F800000u & (u32)~t333) == 0) {
                m620 = 0.0f;
                m618 = 0.0f;
                m617 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t334 = v151 - m565;
                u32 t335 = __builtin_bit_cast(u32, t334);
                f32 m613;
                f32 m611;
                v4f m610;
                if ((u32)(0x7F800000u & (u32)~t335) == 0) {
                    m613 = 0.0f;
                    m611 = 0.0f;
                    m610 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f32 t336 = v149 - m575;
                    u32 t337 = __builtin_bit_cast(u32, t336);
                    f32 m607;
                    f32 m605;
                    v4f m604;
                    if ((u32)(0x7F800000u & (u32)~t337) == 0) {
                        m607 = 0.0f;
                        m605 = 0.0f;
                        m604 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        f32 t338 = t334 * t334;
                        f32 t339 = __builtin_elementwise_fma(t332, t332, t338);
                        f32 t340 = __builtin_elementwise_fma(t336, t336, t339);
                        f32 v159 = At<f32>(G_71013BE960, 0);
                        f32 m601;
                        f32 m599;
                        v4f m598;
                        if (!(t340 >= v159)) {
                            m601 = 0.0f;
                            m599 = 0.0f;
                            m598 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        } else {
                            v4f t341 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t334, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t332, vdupq_n_f32(0), 0), 1);
                            f64 t342 = __builtin_bit_cast(f64, (u64)t337);
                            v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(t341), vget_low_f32(t341)), vdup_n_f32(0));
                            v4f t344 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t342, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t341), 1));
                            v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t342, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t342, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t346 = vcombine_f32(vget_low_f32(vaddq_f32(t345, t343)), vdup_n_f32(0));
                            v4f t347 = vcombine_f32(vpadd_f32(vget_low_f32(t346), vget_low_f32(t346)), vdup_n_f32(0));
                            v4f t348 = vcombine_f32(vrsqrte_f32(vget_low_f32(t347)), vdup_n_f32(0));
                            v4f t349 = vcombine_f32(vmul_f32(vget_low_f32(t348), vget_low_f32(t348)), vdup_n_f32(0));
                            v4f t350 = vcombine_f32(vrsqrts_f32(vget_low_f32(t347), vget_low_f32(t349)), vdup_n_f32(0));
                            v4f t351 = vcombine_f32(vmul_f32(vget_low_f32(t348), vget_low_f32(t350)), vdup_n_f32(0));
                            v4f t352 = vcombine_f32(vmul_f32(vget_low_f32(t351), vget_low_f32(t351)), vdup_n_f32(0));
                            v4f t353 = vcombine_f32(vrsqrts_f32(vget_low_f32(t347), vget_low_f32(t352)), vdup_n_f32(0));
                            v4f t354 = vcombine_f32(vmul_f32(vget_low_f32(t351), vget_low_f32(t353)), vdup_n_f32(0));
                            v4f t355 = vmulxq_laneq_f32(t344, t354, 0);
                            f32 t356 = vgetq_lane_f32(t355, 2);
                            f32 t357 = vgetq_lane_f32(t355, 1);
                            m601 = t357;
                            m599 = t356;
                            m598 = t355;
                        }
                        m607 = m601;
                        m605 = m599;
                        m604 = m598;
                    }
                    m613 = m607;
                    m611 = m605;
                    m610 = m604;
                }
                m620 = m613;
                m618 = m611;
                m617 = m610;
            }
            f32 t358 = -(m620 * m592);
            f32 t359 = __builtin_elementwise_fma(m588, m618, t358);
            u32 t360 = __builtin_bit_cast(u32, t359);
            f32 m643;
            if ((u32)(0x7F800000u & (u32)~t360) == 0) {
                m643 = 0.0f;
            } else {
                f32 t361 = -(m618 * vgetq_lane_f32(m591, 0));
                f32 t362 = __builtin_elementwise_fma(m592, vgetq_lane_f32(m617, 0), t361);
                u32 t363 = __builtin_bit_cast(u32, t362);
                f32 m635;
                if ((u32)(0x7F800000u & (u32)~t363) == 0) {
                    m635 = 0.0f;
                } else {
                    [[gnu::nodebug]] f32 t364 = -(vgetq_lane_f32(m617, 0) * m588);
                    f32 t365 = __builtin_elementwise_fma(vgetq_lane_f32(m591, 0), m620, t364);
                    u32 t366 = __builtin_bit_cast(u32, t365);
                    f32 m629;
                    if ((u32)(0x7F800000u & (u32)~t366) == 0) {
                        m629 = 0.0f;
                    } else {
                        [[gnu::nodebug]] f32 t367 = t362 * t362;
                        [[gnu::nodebug]] f32 t368 = __builtin_elementwise_fma(t359, t359, t367);
                        f32 v160 = At<f32>(G_71013BE960, 0);
                        f32 t369 = __builtin_elementwise_fma(t365, t365, t368);
                        f32 m625;
                        if (!(t369 >= v160)) {
                            m625 = 0.0f;
                        } else {
                            v4f t370 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t362, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t359, vdupq_n_f32(0), 0), 1);
                            f64 t371 = __builtin_bit_cast(f64, (u64)t366);
                            v4f t372 = vcombine_f32(vmul_f32(vget_low_f32(t370), vget_low_f32(t370)), vdup_n_f32(0));
                            v4f t373 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t371, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t370), 1));
                            v4f t374 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t371, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t371, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t375 = vcombine_f32(vget_low_f32(vaddq_f32(t374, t372)), vdup_n_f32(0));
                            v4f t376 = vcombine_f32(vpadd_f32(vget_low_f32(t375), vget_low_f32(t375)), vdup_n_f32(0));
                            v4f t377 = vcombine_f32(vrsqrte_f32(vget_low_f32(t376)), vdup_n_f32(0));
                            v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t377)), vdup_n_f32(0));
                            v4f t379 = vcombine_f32(vrsqrts_f32(vget_low_f32(t376), vget_low_f32(t378)), vdup_n_f32(0));
                            v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t379)), vdup_n_f32(0));
                            v4f t381 = vcombine_f32(vmul_f32(vget_low_f32(t380), vget_low_f32(t380)), vdup_n_f32(0));
                            v4f t382 = vcombine_f32(vrsqrts_f32(vget_low_f32(t376), vget_low_f32(t381)), vdup_n_f32(0));
                            v4f t383 = vcombine_f32(vmul_f32(vget_low_f32(t380), vget_low_f32(t382)), vdup_n_f32(0));
                            v4f t384 = vmulxq_laneq_f32(t373, t383, 0);
                            f32 t385 = vgetq_lane_f32(t384, 1);
                            m625 = t385;
                        }
                        m629 = m625;
                    }
                    m635 = m629;
                }
                m643 = m635;
            }
            f32 t386 = __builtin_fabsf(m643);
            f32 v161 = At<f32>(G_71013BE858, 0);
            if (!(t386 >= v161)) {
                goto tail7;
            }
            u64 v162 = At<u64>(loc0, 0x38);
            u32 t387 = (u32)((u32)v162 - 0x1u);
            u64 t388 = (u64)(s32)t387;
            u32 t389 = (u32)(t387 & ~ (u32)((s32)t387 >> 31));
            u64 v163 = At<u64>(loc0, 0x30);
            f32 m651;
            f32 l54 = t386;
            u64 l55 = m490;
            u64 l56 = 0x0;
            u64 l57 = (u64)((u64)v163 + 0xC);
            for (;;) {
                if ((u64)t389 == l56) {
                    u64 v164 = At<u64>(loc0, 0x38);
                    if ((s32)(u32)v164 < (s32)0x2u) {
                        m651 = l54;
                        break;
                    } else {
                        u64 v165 = At<u64>(loc0, 0x30);
                        u64 v166 = At<u64>(loc0, 0x38);
                        u64 t390 = (u64)((u64)(u32)v166 - 0x1ull);
                        u64 l58 = t390;
                        u64 l59 = (u64)((u64)v165 + 0x10);
                        for (;;) {
                            u64 t391 = (u64)(l58 - 0x1ull);
                            At<f32>((void*)l59, 0x0) = v140;
                            if (l58 != 0x1ull) {
                                u64 nl58 = t391;
                                u64 nl59 = (u64)((u64)l59 + 0xC);
                                l58 = nl58;
                                l59 = nl59;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m651 = l54;
                        break;
                    }
                } else {
                    f32 v167 = At<f32>((void*)l57, -0xC);
                    f32 v168 = At<f32>((void*)l57, -0x4);
                    f32 v169 = At<f32>((void*)l57, 0x0);
                    f32 v170 = At<f32>((void*)l57, 0x8);
                    u64 v171 = self->mUnk30;
                    At<f32>(loc50, 0x0) = v169;
                    At<f32>(loc50, 0x4) = v140;
                    At<f32>(loc50, 0x10) = v167;
                    At<f32>(loc50, 0x14) = v140;
                    At<f32>(loc50, 0x18) = v168;
                    At<f32>(loc50, 0x8) = v170;
                    u64 r16 = Fn_InitD2FD70(m503, (loc50 + 0x10), (u64)(u64)(loc50 + 0x0), (loc6C + 0x0), v171, m28);
                    if ((((u32)r16 >> 0) & 1) == 0) {
                        u64 nl55 = r16;
                        u64 nl56 = (u64)((u64)l56 + 0x1);
                        u64 nl57 = (u64)((u64)l57 + 0xC);
                        l55 = nl55;
                        l56 = nl56;
                        l57 = nl57;
                        continue;
                    } else {
                        if ((s64)(u64)(u64)((u8*)l56) < (s64)t388) {
                            goto tail7;
                        } else {
                            u64 v172 = At<u64>(loc0, 0x38);
                            if ((s32)(u32)v172 < (s32)0x2u) {
                                m651 = 0.0f;
                                break;
                            } else {
                                u64 v173 = At<u64>(loc0, 0x30);
                                u64 v174 = At<u64>(loc0, 0x38);
                                u64 t392 = (u64)((u64)(u32)v174 - 0x1ull);
                                u64 l60 = t392;
                                u64 l61 = (u64)((u64)v173 + 0x10);
                                for (;;) {
                                    u64 t393 = (u64)(l60 - 0x1ull);
                                    At<f32>((void*)l61, 0x0) = v140;
                                    if (l60 != 0x1ull) {
                                        u64 nl60 = t393;
                                        u64 nl61 = (u64)((u64)l61 + 0xC);
                                        l60 = nl60;
                                        l61 = nl61;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m651 = 0.0f;
                                break;
                            }
                        }
                    }
                }
            }
            m877 = m502;
            m858 = m651;
            m859 = 0.0f;
            m864 = 0.0f;
            m865 = 0.0f;
            goto tail16;
        }
        tail7:;
        {
            u64 v175 = At<u64>(loc0, 0x30);
            u64 v176 = At<u64>(loc0, 0x38);
            u32 t394 = (u32)((u32)v176 - 0x1u);
            f32 v177 = At<f32>((void*)v175, 0x0);
            f32 v178 = At<f32>((void*)v175, 0x4);
            f32 v179 = At<f32>((void*)v175, 0x8);
            u64 t395 = (u64)(v175 + (u64)(s64)(s32)t394 * (u64)(s64)(s32)0xCu);
            f32 v180 = At<f32>((void*)t395, 0x4);
            f32 v181 = At<f32>((void*)t395, 0x8);
            f32 t396 = v181 - v179;
            f32 t397 = v180 - v178;
            f32 t398 = t397 * -0.0f;
            f32 t399 = t396 + t398;
            u32 t400 = __builtin_bit_cast(u32, t399);
            v4f m706;
            f32 m704;
            f32 m705;
            if ((u32)(0x7F800000u & (u32)~t400) == 0) {
                goto tail17;  // warm 19
            }
            {
                f32 v182 = At<f32>((void*)t395, 0x0);
                f32 t401 = t396 * -0.0f;
                f32 t402 = v182 - v177;
                f32 t403 = __builtin_elementwise_fma(t402, 0.0f, t401);
                u32 t404 = __builtin_bit_cast(u32, t403);
                if ((u32)(0x7F800000u & (u32)~t404) == 0) {
                    goto tail17;  // warm 20
                }
                f32 t405 = __builtin_elementwise_fma(t397, 0.0f, -(t402));
                u32 t406 = __builtin_bit_cast(u32, t405);
                if ((u32)(0x7F800000u & (u32)~t406) == 0) {
                    goto tail17;  // warm 21
                }
                [[gnu::nodebug]] f32 t407 = t403 * t403;
                [[gnu::nodebug]] f32 t408 = __builtin_elementwise_fma(t399, t399, t407);
                f32 v183 = At<f32>(G_71013BE960, 0);
                f32 t409 = __builtin_elementwise_fma(t405, t405, t408);
                v4f m696;
                f32 m694;
                f32 m695;
                if (!(t409 >= v183)) {
                    m696 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m694 = 0.0f;
                    m695 = 0.0f;
                } else {
                    v4f t410 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t403, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t399, vdupq_n_f32(0), 0), 1);
                    f64 t411 = __builtin_bit_cast(f64, (u64)t406);
                    v4f t412 = vcombine_f32(vmul_f32(vget_low_f32(t410), vget_low_f32(t410)), vdup_n_f32(0));
                    v4f t413 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t411, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t410), 1));
                    v4f t414 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t411, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t411, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t415 = vcombine_f32(vget_low_f32(vaddq_f32(t414, t412)), vdup_n_f32(0));
                    v4f t416 = vcombine_f32(vpadd_f32(vget_low_f32(t415), vget_low_f32(t415)), vdup_n_f32(0));
                    v4f t417 = vcombine_f32(vrsqrte_f32(vget_low_f32(t416)), vdup_n_f32(0));
                    v4f t418 = vcombine_f32(vmul_f32(vget_low_f32(t417), vget_low_f32(t417)), vdup_n_f32(0));
                    v4f t419 = vcombine_f32(vrsqrts_f32(vget_low_f32(t416), vget_low_f32(t418)), vdup_n_f32(0));
                    v4f t420 = vcombine_f32(vmul_f32(vget_low_f32(t417), vget_low_f32(t419)), vdup_n_f32(0));
                    v4f t421 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t420)), vdup_n_f32(0));
                    v4f t422 = vcombine_f32(vrsqrts_f32(vget_low_f32(t416), vget_low_f32(t421)), vdup_n_f32(0));
                    v4f t423 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t422)), vdup_n_f32(0));
                    v4f t424 = vmulxq_laneq_f32(t413, t423, 0);
                    f32 t425 = vgetq_lane_f32(t424, 2);
                    f32 t426 = vgetq_lane_f32(t424, 1);
                    m696 = t424;
                    m694 = t426;
                    m695 = t425;
                }
                m706 = m696;
                m704 = m694;
                m705 = m695;
                goto tail19;
            }
            tail17:;
            {
                m706 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m704 = 0.0f;
                m705 = 0.0f;
            }
            tail19:;
            At<f32>(loc0, 0x40) = v177;
            u64 m809;
            u64 m834;
            f32 m811;
            u64 m807;
            u64 m821;
            u32 m825;
            u64 m828;
            u64 m831;
            u64 m830;
            if (!((u32)v176 != 0)) {
                u64 r20 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                m809 = r20;
                m807 = r20;
                goto tail20;
            }
            {
                u64 v184 = At<u64>(loc0, 0x38);
                u64 t427 = (u64)((u64)(s64)(s32)(u32)v184 * (u64)(s64)(s32)0xCu);
                At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m706), 0);
                At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m706), 1);
                u64 r17 = Fn__ZnamPKcPv(t427, G_71013B3A56, 0x0);
                u64 v185 = At<u64>(loc0, 0x38);
                if ((s32)(u32)v185 <= (s32)0x0u) {
                    m809 = r17;
                    m807 = r17;
                    goto tail20;
                }
                f32 v186 = At<f32>(loc0, 0x40);
                At<f32>((void*)r17, 0x4) = v178;
                u64 v187 = At<u64>(loc0, 0x10);
                u64 v188 = At<u64>(loc0, 0x18);
                At<f32>((void*)r17, 0x8) = v179;
                At<f32>((void*)r17, 0x0) = v186;
                u64 m805;
                f32 m781;
                u64 m792;
                u32 m796;
                u64 m799;
                u64 m802;
                u64 m801;
                if ((u32)v185 != 0x1u) {
                    u64 v189 = At<u64>(loc0, 0x30);
                    f32 m762;
                    u64 m773;
                    u64 m777;
                    u64 m778;
                    f32 l62 = v186;
                    v4f l63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v187), vcreate_u64(v188)));
                    u64 l64 = v189;
                    u64 l65 = 0xC;
                    u64 l66 = r17;
                    u64 l67 = m502;
                    u64 l68 = (u64)(u32)v185;
                    u64 l69 = 0x1;
                    for (;;) {
                        u64 t428 = (u64)(l64 + l69 * 0xCull);
                        f32 v190 = At<f32>((void*)t428, 0x8);
                        f32 v191 = At<f32>((void*)t428, 0x0);
                        f32 v192 = At<f32>((void*)t428, 0x4);
                        f32 m751;
                        u64 m757;
                        v4f m752;
                        u64 m755;
                        u64 m758;
                        u64 m759;
                        u64 m753;
                        if ((s64)l69 >= (s64)(u64)(s32)(u32)l68) {
                            At<u64>(loc0, 0x0) = l67;
                            u64 m742;
                            u64 m744;
                            u64 m738;
                            if ((s32)(u32)l68 < (s32)0x1u) {
                                m742 = l66;
                                m744 = l68;
                                m738 = 0x0;
                            } else {
                                u32 t429 = (u32)((u32)l68 << 1);
                                u64 t430 = (u64)((u64)(s64)(s32)t429 * (u64)(s64)(s32)0xCu);
                                u64 r18 = Fn__ZnamPKcPv(t430, G_71013B3A56, 0x0);
                                u64 l70 = 0x0;
                                for (;;) {
                                    u64 t431 = (u64)(l66 + l70);
                                    u64 t432 = (u64)(r18 + l70);
                                    u64 v193 = At<u64>((void*)t431, 0x0);
                                    u32 v194 = At<u32>((void*)t431, 0x8);
                                    At<u32>((void*)t432, 0x8) = v194;
                                    At<u64>((void*)t432, 0x0) = v193;
                                    if (l65 != (u64)((u64)l70 + 0xC)) {
                                        l70 = (u64)((u64)l70 + 0xC);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 m727;
                                if (l66 != 0) {
                                    u64 v195 = At<u64>(G_710182C348, 0);
                                    u64 t433 = (u64)(l66 - v195);
                                    u64 v196 = At<u64>(G_710182C348, 0x10);
                                    u64 t434 = (u64)(t433 >> 17);
                                    u64 t435 = (u64)(t434 & 0x7FFFFFFFFFF8ull);
                                    u64 t436 = (u64)((u8*)v196) + t435;
                                    u64 v197 = At<u64>((void*)t436, 0x0);
                                    u64 v198 = At<u64>(G_710182C368, 0);
                                    u64 t437 = (u64)((v197 == 0x0ull) ? v198 : v197);
                                    u64 m717;
                                    if (t437 == 0) {
                                        m717 = t437;
                                    } else {
                                        u64 v199 = At<u64>((void*)t437, 0x0);
                                        u64 v200 = At<u64>((void*)v199, 0x30);
                                        u64 r19 = ((u64 (*)(u64, u64))v200)(t437, l66);
                                        m717 = r19;
                                    }
                                    m727 = m717;
                                } else {
                                    m727 = r18;
                                }
                                m742 = r18;
                                m744 = (u64)t429;
                                m738 = m727;
                            }
                            f32 v201 = At<f32>(loc0, 0x40);
                            u64 v202 = At<u64>(loc0, 0x10);
                            u64 v203 = At<u64>(loc0, 0x18);
                            u64 v204 = At<u64>(loc0, 0x0);
                            u64 v205 = At<u64>(loc0, 0x30);
                            m751 = v201;
                            m757 = m742;
                            m752 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v202), vcreate_u64(v203)));
                            m755 = v205;
                            m758 = v204;
                            m759 = m744;
                            m753 = m738;
                        } else {
                            m751 = l62;
                            m757 = l66;
                            m752 = l63;
                            m755 = l64;
                            m758 = l67;
                            m759 = l68;
                            m753 = 0x0;
                        }
                        f32 t438 = v191 - m751;
                        f32 t439 = v192 - v178;
                        u64 t440 = (u64)(m757 + l69 * 0xCull);
                        f32 t441 = v190 - v179;
                        f32 t442 = m704 * t439;
                        f32 t443 = __builtin_elementwise_fma(t438, vgetq_lane_f32(m752, 0), t442);
                        f32 t444 = __builtin_elementwise_fma(t441, m705, t443);
                        f32 t445 = vgetq_lane_f32(m752, 0) * t444;
                        f32 t446 = m704 * t444;
                        f32 t447 = m705 * t444;
                        f32 t448 = t438 - t445;
                        f32 t449 = t439 - t446;
                        f32 t450 = t441 - t447;
                        f32 t451 = m751 + t448;
                        f32 t452 = v178 + t449;
                        f32 t453 = v179 + t450;
                        At<f32>((void*)t440, 0x0) = t451;
                        At<f32>((void*)t440, 0x4) = t452;
                        At<f32>((void*)t440, 0x8) = t453;
                        if ((u64)((u64)l69 + 0x1) != (u64)(u32)v185) {
                            f32 nl62 = m751;
                            v4f nl63 = m752;
                            u64 nl64 = m755;
                            u64 nl65 = (u64)((u64)l65 + 0xC);
                            u64 nl66 = m757;
                            u64 nl67 = m758;
                            u64 nl68 = m759;
                            u64 nl69 = (u64)((u64)l69 + 0x1);
                            l62 = nl62;
                            l63 = nl63;
                            l64 = nl64;
                            l65 = nl65;
                            l66 = nl66;
                            l67 = nl67;
                            l68 = nl68;
                            l69 = nl69;
                            continue;
                        } else {
                            m762 = t451;
                            m773 = m753;
                            m777 = m757;
                            m778 = m758;
                            break;
                        }
                    }
                    u64 t454 = (u64)(l69 & 0xFFFFFFFFull);
                    m805 = t454;
                    m781 = m762;
                    m792 = m773;
                    m796 = 0x1;
                    m799 = m777;
                    m802 = m503;
                    m801 = m778;
                } else {
                    m805 = 0x0;
                    m781 = 0.0f;
                    m792 = r17;
                    m796 = 0x0;
                    m799 = r17;
                    m802 = m503;
                    m801 = m502;
                }
                m834 = m805;
                m811 = m781;
                m821 = m792;
                m825 = m796;
                m828 = m799;
                m831 = m802;
                m830 = m801;
                goto tail21;
            }
            tail20:;
            {
                f32 v206 = At<f32>(loc0, 0x40);
                At<f32>((void*)m809, 0x8) = v179;
                At<f32>((void*)m809, 0x0) = v206;
                At<f32>((void*)m809, 0x4) = v178;
                m834 = 0x0;
                m811 = v206;
                m821 = m807;
                m825 = 0x0;
                m828 = m809;
                m831 = m503;
                m830 = m502;
            }
            tail21:;
            u64 t455 = (u64)((u64)(u64)(u32)(u32)m834 * (u64)(u64)(u32)0xCu);
            u64 t456 = (u64)(t455 + 0xCull);
            f32 m839;
            f32 l71 = m811;
            u64 l72 = m821;
            u64 l73 = 0x0;
            for (;;) {
                if (t456 == (u64)((u64)l73 + 0xC)) {
                    if (m825 == 0) {
                        m839 = l71;
                        break;
                    } else {
                        u64 v207 = At<u64>(loc0, 0x30);
                        u64 v208 = At<u64>(loc0, 0x38);
                        u64 t457 = (u64)((u64)(u32)v208 - 0x1ull);
                        u64 l74 = (u64)((u64)m828 + 0xC);
                        u64 l75 = t457;
                        u64 l76 = (u64)((u64)v207 + 0xC);
                        for (;;) {
                            u64 v209 = At<u64>((void*)l74, 0x0);
                            u64 t458 = (u64)(l75 - 0x1ull);
                            u32 v210 = At<u32>((void*)l74, 0x8);
                            At<u32>((void*)l76, 0x8) = v210;
                            At<u64>((void*)l76, 0x0) = v209;
                            if (l75 != 0x1ull) {
                                u64 nl74 = (u64)((u64)l74 + 0xC);
                                u64 nl75 = t458;
                                u64 nl76 = (u64)((u64)l76 + 0xC);
                                l74 = nl74;
                                l75 = nl75;
                                l76 = nl76;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m839 = l71;
                        break;
                    }
                } else {
                    u64 t459 = (u64)(m828 + l73);
                    u64 v211 = self->mUnk30;
                    u64 v212 = At<u64>((void*)t459, 0x0);
                    u32 v213 = At<u32>((void*)t459, 0x8);
                    At<u32>(loc50, 0x18) = v213;
                    At<u64>(loc50, 0x10) = v212;
                    u64 v214 = At<u64>((void*)t459, 0xC);
                    u32 v215 = At<u32>((void*)t459, 0x14);
                    At<u32>(loc50, 0x8) = v215;
                    At<u64>(loc50, 0x0) = v214;
                    u64 r21 = Fn_InitD2FD70(m831, (loc50 + 0x10), (u64)(u64)(loc50 + 0x0), (loc6C + 0x0), v211, m28);
                    if ((((u32)r21 >> 0) & 1) == 0) {
                        u64 nl72 = r21;
                        u64 nl73 = (u64)((u64)l73 + 0xC);
                        l72 = nl72;
                        l73 = nl73;
                        continue;
                    } else {
                        m839 = 0.0f;
                        break;
                    }
                }
            }
            u64 v216 = At<u64>(G_710182C348, 0x10);
            u64 v217 = At<u64>(G_710182C348, 0);
            u64 t460 = (u64)(m828 - v217);
            u64 t461 = (u64)(t460 >> 17);
            u64 t462 = (u64)(t461 & 0x7FFFFFFFFFF8ull);
            u64 t463 = (u64)((u8*)v216) + t462;
            u64 v218 = At<u64>((void*)t463, 0x0);
            u64 v219 = At<u64>(G_710182C368, 0);
            u64 t464 = (u64)((v218 == 0x0ull) ? v219 : v218);
            f32 m847;
            f32 m848;
            f32 m849;
            f32 m850;
            if (t464 == 0) {
                m847 = m839;
                m848 = 0.0f;
                m849 = 0.0f;
                m850 = 0.0f;
            } else {
                u64 v220 = At<u64>((void*)t464, 0x0);
                u64 v221 = At<u64>((void*)v220, 0x30);
                Floats4f r22 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v221)(t464, m828, m839, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                m847 = r22.f0;
                m848 = r22.f1;
                m849 = r22.f2;
                m850 = r22.f3;
            }
            m877 = m830;
            m858 = m847;
            m859 = m848;
            m864 = m849;
            m865 = m850;
        }
        tail16:;
        u64 v222 = At<u64>(loc0, 0x28);
        u32 t465 = (u32)(((u32)v222 != (u32)m877) ? 1 : 0);
        if (!((u32)v222 == (u32)m877)) {
            u64 v223 = At<u64>(loc0, 0x38);
            self->mUnk218 = 0x0;
            At<u64>(self, 0x21C) = 0x0;
            Floats4f r23 = Fn_fn_7100342374((u8*)self + 0x60, (u64)(u32)v223);
            Floats4f r24 = Fn_fn_71003421CC((u8*)self + 0x60, (u64)(u32)v223);
            f32 m890;
            f32 m891;
            f32 m892;
            f32 m893;
            if ((u32)v223 == 0) {
                m890 = r24.f0;
                m891 = r24.f1;
                m892 = r24.f2;
                m893 = r24.f3;
            } else {
                u64 v224 = At<u64>(loc0, 0x30);
                u64 t466 = (u64)(s32)(u32)v223;
                u64 t467 = (u64)(t466 + (t466 << 1));
                u64 t468 = (u64)(t467 << 2);
                f32 m883;
                f32 m884;
                f32 m885;
                f32 m886;
                u64 l77 = v224;
                u64 l78 = t468;
                for (;;) {
                    Floats4f r25 = Fn_71003425CC((u8*)self + 0x60, l77);
                    u64 t469 = (u64)(l78 - 0xCull);
                    if (l78 != 0xCull) {
                        u64 nl77 = (u64)((u64)l77 + 0xC);
                        u64 nl78 = t469;
                        l77 = nl77;
                        l78 = nl78;
                        continue;
                    } else {
                        m883 = r25.f0;
                        m884 = r25.f1;
                        m885 = r25.f2;
                        m886 = r25.f3;
                        break;
                    }
                }
                m890 = m883;
                m891 = m884;
                m892 = m885;
                m893 = m886;
            }
            Fn_71003427AC((u8*)self + 0x60);
        }
        u64 v225 = At<u64>(loc0, 0x30);
        if (v225 != 0) {
            u64 v226 = At<u64>(G_710182C348, 0x10);  // warm 22
            u64 v227 = At<u64>(G_710182C348, 0);  // warm 22
            u64 t470 = (u64)(v225 - v227);  // warm 22
            u64 t471 = (u64)(t470 >> 17);  // warm 22
            u64 t472 = (u64)(t471 & 0x7FFFFFFFFFF8ull);  // warm 22
            u64 t473 = (u64)((u8*)v226) + t472;  // warm 22
            u64 v228 = At<u64>((void*)t473, 0x0);  // warm 22
            u64 v229 = At<u64>(G_710182C368, 0);  // warm 22
            u64 t474 = (u64)((v228 == 0x0ull) ? v229 : v228);  // warm 22
            if (!(t474 == 0)) {  // warm 22
                u64 v230 = At<u64>((void*)t474, 0x0);  // warm 22
                u64 v231 = At<u64>((void*)v230, 0x30);  // warm 22
                ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v231)(t474, v225, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm 22
            }
        }
        m960 = t465;
        goto tail22;
    }
    tail0:;
    {
        m960 = 0x0;
    }
    tail22:;
    return m960;
}
