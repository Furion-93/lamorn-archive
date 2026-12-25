// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71002F89A4(void*, void*) __asm__("Fn_71002F89A4");
f32 Fn_71003581A0(void*, void*) __asm__("Fn_71003581A0");
Floats3f Fn_710035834C(void*, void*, void*, u64, u64, f32, f32, f32) __asm__("Fn_710035834C");
u64 Fn_710035873C(void*, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_7100359558(void*, void*, u64, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_7100359558");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjCC0A80 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x270];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0xCC8];
    f32 mUnkF78;  // 0xF78
};

void InitCC0A80(ObjCC0A80* self, u8* a1, u64 a2, f32 f0);

// 0x7100CC0A80
void InitCC0A80(ObjCC0A80* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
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
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v14 = At<u64>((void*)t12, 0x0);
        if (v14 == 0) {
        } else {
            u32 v15 = At<u32>((void*)v7, 0x140);
            u32* rec0 = FindRecord((RecordTable*)v14, v15);
            if (rec0) {
                u64 v16 = (u64)rec0;
                u64 v18 = self->mUnk20;
                u64 v19 = self->mUnk2A8;
                void* m17;
                u64 l2 = v19;
                for (;;) {
                    if (l2 == 0) {
                        m17 = (u8*)self + 0xF38;
                        break;
                    } else {
                        u64 v20 = At<u64>((void*)l2, 0x18);
                        u64 v21 = At<u64>((void*)l2, 0x20);
                        u64 v22 = At<u64>((void*)l2, 0x28);
                        u64 t15 = (u64)(v20 + (u64)((s64)v22 >> 1));
                        u64 m15;
                        if ((((u32)v22 >> 0) & 1) == 0) {
                            m15 = v21;
                        } else {
                            u64 v23 = At<u64>((void*)t15, 0x0);
                            u64 t16 = (u64)((u8*)v23) + v21;
                            u64 v24 = At<u64>((void*)t16, 0x0);
                            m15 = v24;
                        }
                        u64 v25 = At<u64>((void*)l2, 0x10);
                        u64 r2 = ((u64 (*)(u64, void*))m15)(t15, a1);
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            l2 = v25;
                            continue;
                        } else {
                            m17 = G_71013BFA7C;
                            break;
                        }
                    }
                }
                f32 r3 = Fn_71002F89A4(self, a1);
                f32 r4 = Fn_71003581A0(self, a1);
                u64 t17 = (u64)(self) + 0x14C0ull;
                u32 v26 = (u32)At<u8>((void*)t17, 0x0);
                u32 t18 = (u32)((v26 == 0x0u) ? 1 : 0);
                Floats3f r5 = Fn_710035834C(self, a1, m17, v16, (u64)t18, f0, r3, r4);
                u64 v27 = self->mUnk30;
                At<f32>(frame, 0x44) = r5.f0;
                At<f32>(frame, 0x48) = r5.f1;
                At<f32>(frame, 0x4C) = r5.f2;
                f32 v28 = self->mUnkF78;
                u64 v29 = At<u64>((void*)v18, 0x38);
                f32 v30 = At<f32>((void*)v27, 0xB8);
                f32 v31 = At<f32>((void*)v27, 0xC0);
                At<u8>(frame, 0x40) = 0x0;
                Floats3f r6 = Fn_7100359558(self, a1, v29, v16, (frame + 0x44), (frame + 0x34), v28, v30, v31, f0, JUNK_S(4));
                f32 t19 = r5.f0 * r5.f0;
                u64 v32 = self->mUnk30;
                f32 t20 = __builtin_elementwise_fma(r5.f2, r5.f2, t19);
                v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v33 = At<f32>((void*)v32, 0xDA8);
                f32 m19;
                if (!(t20 > 0.0f)) {
                    m19 = 0.0f;
                } else {
                    f64 v34 = At<f64>(G_71013BF2E0, 0);
                    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t21, 0);
                    v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    f32 t31 = t20 * vgetq_lane_f32(t30, 0);
                    m19 = t31;
                }
                f32 t32 = m19 / v33;
                f32 v35 = At<f32>((void*)v16, 0x90);
                f32 v36 = At<f32>((void*)v16, 0x94);
                f32 v37 = At<f32>((void*)v16, 0x98);
                f32 t33 = v35 * v35;
                f32 t34 = r6.f1 * t32;
                f32 t35 = __builtin_elementwise_fma(v36, v36, t33);
                f32 t36 = r6.f0 * t32;
                f32 t37 = r6.f2 * t32;
                f32 t38 = __builtin_elementwise_fma(v37, v37, t35);
                At<f32>(frame, 0x1C) = t36;
                At<f32>(frame, 0x20) = t34;
                At<f32>(frame, 0x24) = t37;
                f32 m20;
                if (!(t38 > 0.0f)) {
                    m20 = 0.0f;
                } else {
                    f64 v38 = At<f64>(G_71013BF2E0, 0);
                    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t21, 0);
                    v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                    f32 t48 = t38 * vgetq_lane_f32(t47, 0);
                    m20 = t48;
                }
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
                f32 r7 = Fn_EvaluateCurveRaw((u8*)v32 + 0x1A8, 0x0, m20, t38, JUNK_S(2));
                u32 v39 = (u32)(s8)At<u8>((void*)v32, 0x1D2);
                f32 m39;
                if (v39 == 0x1u) {
                    f32 v40 = At<f32>((void*)v32, 0x1C8);
                    f32 t49 = v40 - r7;
                    f32 v41 = At<f32>((void*)v32, 0x1CC);
                    f32 t50 = (t49 >= 0.0f) ? v40 : r7;
                    f32 t51 = t50 - v41;
                    f32 t52 = (t51 >= 0.0f) ? v41 : t50;
                    m39 = t52;
                } else {
                    f32 m34;
                    if (v39 == 0x2u) {
                        f32 v42 = At<f32>((void*)v32, 0x1CC);
                        f32 v43 = At<f32>((void*)v32, 0x1C8);
                        f32 t53 = v42 - v43;
                        f32 m30;
                        if (!(t53 > 0.0f)) {
                            m30 = v43;
                        } else {
                            f32 t54 = v42 + 1.1920928955078125e-07f;
                            f32 m26;
                            if (r7 > t54) {
                                f32 t55 = r7 - v42;
                                f32 t56 = t55 / t53;
                                u32 t57 = (u32)(t56 != t56 ? 0 : t56 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t56 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t56);
                                u32 t58 = (u32)(t57 + 0x1u);
                                f32 t59 = (f32)(s32)t58;
                                f32 t60 = __builtin_elementwise_fma(-(t53), t59, r7);
                                m26 = t60;
                            } else {
                                f32 t61 = v43 + -1.1920928955078125e-07f;
                                f32 m23;
                                if (!(r7 < t61)) {
                                    m23 = r7;
                                } else {
                                    f32 t62 = r7 - v43;
                                    f32 t63 = t62 / t53;
                                    u32 t64 = (u32)(t63 != t63 ? 0 : t63 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t63 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t63);
                                    u32 t65 = (u32)(((s32)(t64 - 0x0u) < 0) ? -t64 : t64);
                                    u32 t66 = (u32)(t65 + 0x1u);
                                    f32 t67 = (f32)(s32)t66;
                                    f32 t68 = __builtin_elementwise_fma(t53, t67, r7);
                                    m23 = t68;
                                }
                                m26 = m23;
                            }
                            m30 = m26;
                        }
                        m34 = m30;
                    } else {
                        m34 = r7;
                    }
                    m39 = m34;
                }
                f32 m45;
                f32 m46;
                f32 m44;
                if (!(m39 < 1.0f)) {
                    f32 v44 = At<f32>((void*)v16, 0x90);
                    f32 v45 = At<f32>((void*)v16, 0x94);
                    f32 v46 = At<f32>((void*)v16, 0x98);
                    m45 = v44;
                    m46 = v45;
                    m44 = v46;
                } else {
                    f32 t69 = f0 * 60.0f;
                    f32 r8 = Fn_powf(m39, t69);
                    f32 v47 = At<f32>((void*)v16, 0x90);
                    f32 v48 = At<f32>((void*)v16, 0x94);
                    f32 t70 = r8 * v48;
                    f32 v49 = At<f32>((void*)v16, 0x98);
                    f32 t71 = r8 * v47;
                    f32 t72 = r8 * v49;
                    m45 = t71;
                    m46 = t70;
                    m44 = t72;
                }
                f32 t73 = t36 * t36;
                f32 t74 = __builtin_elementwise_fma(t34, t34, t73);
                u64 v50 = At<u64>(frame, 0x0);
                u64 v51 = At<u64>(frame, 0x8);
                At<f32>(frame, 0x10) = m45;
                At<f32>(frame, 0x14) = m46;
                At<f32>(frame, 0x18) = m44;
                f32 t75 = __builtin_elementwise_fma(t37, t37, t74);
                f32 m50;
                if (!(t75 > 0.0f)) {
                    m50 = 0.0f;
                } else {
                    f64 v52 = At<f64>(G_71013BF2E0, 0);
                    v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
                    v4f t77 = vcombine_f32(vget_low_f32(vmaxq_f32(t76, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vrsqrte_f32(vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                    f32 t85 = t75 * vgetq_lane_f32(t84, 0);
                    m50 = t85;
                }
                f32 t86 = m45 * m45;
                f32 t87 = __builtin_elementwise_fma(m46, m46, t86);
                f32 t88 = __builtin_elementwise_fma(m44, m44, t87);
                f32 m53;
                if (!(t88 > 0.0f)) {
                    m53 = 0.0f;
                } else {
                    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
                    f64 v53 = At<f64>(G_71013BF2E0, 0);
                    v4f t90 = vcombine_f32(vget_low_f32(vmaxq_f32(t89, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vrsqrte_f32(vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t95)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                    f32 t98 = t88 * vgetq_lane_f32(t97, 0);
                    m53 = t98;
                }
                u64 t99 = (u64)((m50 > m53) ? (u64)(u64)((frame + 0x1C)) : (u64)(u64)((frame + 0x10)));
                u64 v54 = At<u64>((void*)t99, 0x0);
                u32 v55 = At<u32>((void*)t99, 0x8);
                At<u64>(frame, 0x28) = v54;
                At<u32>(frame, 0x30) = v55;
                Fn_710035873C(self, a1, a2, (frame + 0x44), (frame + 0x28), v16, 0x2, f0, r3);
                f32 v56 = self->mUnkF78;
                f32 t100 = __builtin_fabsf(v56);
                f32 v57 = At<f32>(G_71013BEEAC, 0);
                if (!(t100 < v57)) {
                    u64 v58 = self->mUnk30;
                    f32 v59 = At<f32>((void*)v58, 0xD0);
                    f32 m54;
                    if (!(v59 > 0.0f)) {
                        m54 = 0.0f;
                    } else {
                        u64 v60 = self->mUnk20;
                        f32 v61 = At<f32>((void*)v16, 0xCC);
                        f32 v62 = At<f32>((void*)v16, 0xD0);
                        f32 v63 = At<f32>((void*)v16, 0xD4);
                        u64 v64 = At<u64>((void*)v60, 0x38);
                        f32 v65 = At<f32>((void*)v64, 0x10);
                        f32 v66 = At<f32>((void*)v64, 0x0);
                        f32 t101 = v62 * v65;
                        f32 v67 = At<f32>((void*)v64, 0x20);
                        f32 t102 = __builtin_elementwise_fma(v66, v61, t101);
                        f32 t103 = __builtin_elementwise_fma(v67, v63, t102);
                        f32 v68 = At<f32>((void*)v16, 0x24);
                        f32 v69 = At<f32>(G_71013BEF24, 0);
                        f32 t104 = t103 / v68;
                        f32 v70 = At<f32>((void*)v58, 0xC8);
                        f32 t105 = v70 * v69;
                        f32 t106 = t104 * t105;
                        f32 t107 = -(v70 * v69);
                        f32 t108 = t106 / v59;
                        f32 t109 = t107 - t108;
                        f32 t110 = (t109 >= 0.0f) ? t107 : t108;
                        f32 t111 = t110 - t105;
                        f32 t112 = (t111 >= 0.0f) ? t105 : t110;
                        m54 = t112;
                    }
                    f32 t113 = m54 - v56;
                    f32 v71 = At<f32>(G_71013BEE04, 0);
                    f32 t114 = t113 * v71;
                    f32 t115 = __builtin_bit_cast(f32, (u32)(t114 != t114 ? 0 : t114 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t114 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t114));
                    f32 t116 = (f32)__builtin_bit_cast(s32, t115);
                    f32 v72 = At<f32>(G_71013BEC34, 0);
                    f32 t117 = __builtin_elementwise_fma(t116, v72, t113);
                    f32 v73 = At<f32>(G_71013BED30, 0);
                    f32 m59;
                    if (t117 > v73) {
                        f32 t118 = t117 + v72;
                        m59 = t118;
                    } else {
                        f32 v74 = At<f32>(G_71013BEB2C, 0);
                        f32 m57;
                        if (t117 < v74) {
                            f32 v75 = At<f32>(G_71013BE478, 0);
                            f32 t119 = t117 + v75;
                            m57 = t119;
                        } else {
                            m57 = t117;
                        }
                        m59 = m57;
                    }
                    f32 v76 = At<f32>((void*)v58, 0xCC);
                    f32 v77 = At<f32>(G_71013BEF24, 0);
                    [[gnu::nodebug]] f32 t120 = v76 * v77;
                    f32 t121 = t120 * f0;
                    f32 m62;
                    if (m59 > t121) {
                        f32 t122 = v56 + t121;
                        m62 = t122;
                    } else {
                        f32 t123 = -(t121);
                        f32 m61;
                        if (m59 < t123) {
                            f32 t124 = v56 - t121;
                            m61 = t124;
                        } else {
                            m61 = m54;
                        }
                        m62 = m61;
                    }
                    self->mUnkF78 = m62;
                }
            }
        }
    }
}
