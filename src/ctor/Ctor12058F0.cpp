// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F610[] __asm__("g_710179F610");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_7101827638[] __asm__("g_7101827638") __attribute__((aligned(8)));
extern u8 G_71019E26A8[] __asm__("g_71019E26A8") __attribute__((aligned(8)));
extern u8 G_71019E26B8[] __asm__("g_71019E26B8") __attribute__((aligned(8)));
u64 Fn_71000920B0(void*, void*, void*, void*, u64, void*) __asm__("Fn_71000920B0");
void Fn_710017316C(void*, f32) __asm__("Fn_710017316C");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj12058F0 {
    u8 mPad0[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x48];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Fn_71012058F0(Obj12058F0* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_71012058F0");

// 0x71012058F0
u32 Fn_71012058F0(Obj12058F0* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x310];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);  // cold
                    u64 t5 = (u64)(l0 - v0);  // cold
                    u64 t6 = (u64)(v4 + t5);  // cold
                    m3 = t6;  // cold
                    break;  // cold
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
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m124;
    u32 m120;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x21C57D2Bu);
    if (!ent0) {
        m120 = 0x0;
    } else {
        u32 m116;
        u32 m112;
        u32 m108;
        u32 m104;
        u64 v6 = (u64)ent0;
        u64 v13 = self->mUnk6F02B8;
        u64 m17;
        if (v13 == 0) {
            m17 = 0x0;  // cold
        } else {
            u32 v14 = At<u32>((void*)v6, 0x140);
            u64 m16;
            u64 m14;
            u32* rec0 = FindRecord((RecordTable*)v13, v14);
            if (!rec0) {
                m14 = 0x0;  // cold
            } else {
                u64 m13;
                u64 v15 = (u64)rec0;
                m13 = v15;
                m14 = m13;
            }
            m16 = m14;
            m17 = m16;
        }
        u64 v17 = self->mUnk6F0268;
        u64 v18 = At<u64>((void*)v17, 0x20);
        if (!(v18 == 0)) {
            u64 v19 = At<u64>((void*)v18, 0x38);
            Fn_memcpy((frame + 0x14), v19, 0x30);
        }
        Fn_memcpy((frame + 0x224), (u64)(u64)(frame + 0x14), 0x30);
        f32 v20 = At<f32>(frame, 0x230);
        f32 v21 = At<f32>(a3, 0x0);
        f32 v22 = At<f32>(a3, 0x4);
        f32 v23 = At<f32>(frame, 0x240);
        f32 t14 = v21 - v20;
        f32 v24 = At<f32>(frame, 0x250);
        f32 t15 = v22 - v23;
        f32 v25 = At<f32>(a3, 0x8);
        u32 t16 = __builtin_bit_cast(u32, t14);
        f32 t17 = v25 - v24;
        v4f m41;
        f32 m43;
        f32 m40;
        if ((u32)(0x7F800000u & (u32)~t16) == 0) {
            m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m43 = 0.0f;
            m40 = 0.0f;
        } else {
            u32 t18 = __builtin_bit_cast(u32, t15);
            v4f m35;
            f32 m37;
            f32 m34;
            if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m37 = 0.0f;
                m34 = 0.0f;
            } else {
                u32 t19 = __builtin_bit_cast(u32, t17);
                v4f m30;
                f32 m32;
                f32 m29;
                if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                    m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m32 = 0.0f;
                    m29 = 0.0f;
                } else {
                    f32 t20 = t15 * t15;
                    f32 t21 = __builtin_elementwise_fma(t14, t14, t20);
                    f32 v26 = At<f32>(G_71013BE960, 0);
                    f32 t22 = __builtin_elementwise_fma(t17, t17, t21);
                    v4f m26;
                    f32 m28;
                    f32 m25;
                    if (!(t22 >= v26)) {
                        m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m28 = 0.0f;
                        m25 = 0.0f;
                    } else {
                        f64 t23 = __builtin_bit_cast(f64, (u64)t19);
                        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 1);
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t24), 1));
                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t25)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vmulxq_laneq_f32(t26, t36, 0);
                        f32 t38 = vgetq_lane_f32(t37, 2);
                        f32 t39 = vgetq_lane_f32(t37, 1);
                        m26 = t37;
                        m28 = t39;
                        m25 = t38;
                    }
                    m30 = m26;
                    m32 = m28;
                    m29 = m25;
                }
                m35 = m30;
                m37 = m32;
                m34 = m29;
            }
            m41 = m35;
            m43 = m37;
            m40 = m34;
        }
        f32 t40 = t14 * t14;
        f32 t41 = __builtin_elementwise_fma(t15, t15, t40);
        At<f32>(frame, 0x218) = vgetq_lane_f32(m41, 0);
        At<f32>(frame, 0x21C) = m43;
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m41), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m41), 1);
        f32 t42 = __builtin_elementwise_fma(t17, t17, t41);
        At<f32>(frame, 0x220) = m40;
        f32 m49;
        if (!(t42 > 0.0f)) {
            m49 = 0.0f;
        } else {
            v4f t43 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v27 = At<f64>(G_71013BF2E0, 0);
            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t43, 0);
            v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
            f32 t53 = t42 * vgetq_lane_f32(t52, 0);
            m49 = t53;
        }
        u64 m57;
        if (v13 == 0) {
            Fn_710017316C(self, t42);  // cold
            u64 v28 = self->mUnk6F02B8;  // cold
            m57 = v28;  // cold
        } else {
            m57 = v13;
        }
        u64 v29 = At<u64>((void*)m17, 0x168);
        At<u32>(frame, 0x14) = 0x0;
        At<u32>(frame, 0x29C) = 0xFFFFFFFF;
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x10);
        new ((frame + 0x260)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32))v31)(v29, (frame + 0x224), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6)));
        u64 v32 = At<u64>(frame, 0x0);
        u64 v33 = At<u64>(frame, 0x8);
        f32 t54 = m49 * m43;
        f32 t55 = m49 * m40;
        f32 t56 = m49 * __builtin_bit_cast(f32, (u32)v32);
        At<f32>(frame, 0x25C) = t55;
        At<f32>(frame, 0x254) = t56;
        At<f32>(frame, 0x258) = t54;
        u64 r6 = Fn_71000920B0((u8*)m57 + 0x1E190, (frame + 0x260), (frame + 0x254), (frame + 0x29C), a2, (frame + 0x14));
        u32 v34 = At<u32>(frame, 0x14);
        u32 m99;
        if (v34 == 0) {
            m99 = 0x0;
        } else {
            At<f32>(frame, 0x298) = m49;
            u8 t57 = __atomic_load_n((u8*)(G_71019E26B8), __ATOMIC_ACQUIRE);
            u64 m68;
            if ((((u32)t57 >> 0) & 1) == 0) {
                u64 r7 = Fn___cxa_guard_acquire(G_71019E26B8);  // cold
                u64 m62;  // cold
                if ((u32)r7 == 0) {  // cold
                    m62 = r7;  // cold
                } else {
                    u32 v35 = At<u32>(G_7101827638, 0);  // cold
                    At<void*>(G_71019E26A8, 0) = G_710179FA20;  // cold
                    At<u32>(G_71019E26A8, 0x8) = 0x0;  // cold
                    At<u32>(G_71019E26A8, 0xC) = v35;  // cold
                    u64 r8 = Fn___cxa_guard_release(G_71019E26B8);  // cold
                    m62 = r8;  // cold
                }
                m68 = m62;  // cold
            } else {
                m68 = r6;
            }
            u32 v36 = At<u32>(frame, 0x14);
            u32 m94;
            if (v36 == 0) {
                m94 = 0x0;
            } else {
                u64 m90;
                u64 l2 = m68;
                u64 l3 = 0x0;
                u64 l4 = (u64)(u64)(frame + 0x18);
                u64 l5 = (u64)v36;
                for (;;) {
                    u32 v37 = At<u32>((void*)l4, 0x0);
                    u64 m88;
                    u64 m86;
                    u64 m87;
                    u64 m85;
                    u64 m82;
                    u64 m84;
                    u32* rec1 = FindRecord((RecordTable*)m57, v37);
                    if (!rec1) {
                        m85 = l5;
                        m82 = l2;
                        m84 = l3;
                    } else {
                        u64 m81;
                        u64 m78;
                        u64 m80;
                        u64 v38 = (u64)rec1;
                        new ((frame + 0x260)) Result(Fn_Pose78F038_GetMatrix((u8*)v38 + 0x10));
                        u64 v40 = At<u64>((void*)v38, 0x168);
                        u64 v41 = At<u64>((void*)v40, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x28);
                        u32 r10 = ((u32 (*)(u64))v42)(v40);
                        u64 v43 = At<u64>((void*)v29, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x28);
                        u64 r11 = ((u64 (*)(u64))v44)(v29);
                        u32 t60 = (u32)(r10 + ((u32)r11 << 2));
                        u64 t61 = (u64)((u64)t60 & 0xFFFFFFFCull);
                        u64 m75;
                        u64 m77;
                        if (t61 != 0xCull) {
                            m75 = r11;
                            m77 = l3;
                        } else {
                            u64 t62 = (u64)(G_710179F610) + ((u64)t60 << 3);
                            u64 v45 = At<u64>((void*)t62, 0x0);
                            u64 r12 = ((u64 (*)(u64, void*, u64, void*, void*, void*, void*))v45)(v29, (frame + 0x224), v40, (frame + 0x260), G_71019E26A8, (frame + 0x218), (frame + 0x298));
                            u64 m70;
                            if ((u32)r12 != 0) {
                                m70 = (u64)(u32)r12;
                            } else {
                                m70 = l3;
                            }
                            m75 = r12;
                            m77 = m70;
                        }
                        u32 v46 = At<u32>(frame, 0x14);
                        m81 = (u64)v46;
                        m78 = m75;
                        m80 = m77;
                        m85 = m81;
                        m82 = m78;
                        m84 = m80;
                    }
                    m88 = m85;
                    m86 = m82;
                    m87 = m84;
                    u64 t63 = (u64)((u64)(u64)((frame + 0x18)) + ((u64)(s32)(u32)m88 << 2));
                    if ((u64)((u64)l4 + 0x4) != t63) {
                        u64 nl2 = m86;
                        u64 nl3 = m87;
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = m88;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m90 = m87;
                        break;
                    }
                }
                u32 m93;
                if ((u32)m90 == 0) {
                    m93 = 0x0;
                } else {
                    f32 v47 = At<f32>(frame, 0x298);
                    f32 t64 = m49 - v47;
                    u32 t65 = (u32)((!(t64 < 0.5f)) ? 1 : 0);
                    m93 = t65;
                }
                m94 = m93;
            }
            m99 = m94;
        }
        m104 = m99;
        m108 = m104;
        m112 = m108;
        m116 = m112;
        m120 = m116;
    }
    m124 = m120;
    return m124;
}
