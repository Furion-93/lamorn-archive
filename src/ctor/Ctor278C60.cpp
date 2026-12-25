// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71018D3BF0 __asm__("g_71018D3BF0");
u64 Fn_71000AA230(void*, void*, u64, void*) __asm__("Fn_71000AA230");
u64 Fn_71000E4AF0(void*, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_7100279170(u64, void*, void*, u64) __asm__("Fn_7100279170");

struct Obj278C60 {
    u8 mPad0[0x68];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x50];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
};

u32 Fn_7100278C60(Obj278C60* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) __asm__("Fn_7100278C60");

// 0x7100278C60
u32 Fn_7100278C60(Obj278C60* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x3F0];
    u64 v0 = At<u64>(a2, 0x30);
    u32 v1 = (u32)At<u8>((void*)v0, 0x79);
    u32 m165;
    if (v1 == 0) {
        m165 = 0x1;  // cold
    } else {
        u64 v2 = self->mUnkC0;
        u32 m162;
        if (v2 == 0) {
            m162 = 0x1;  // warm 1
        } else {
            u64 v3 = self->mUnkD0;
            u32 m159;
            if (v3 == 0) {
                m159 = 0x1;  // warm 1
            } else {
                At<f32>(loc10, 0x2B4) = f2;
                At<f32>(loc10, 0x2B8) = f3;
                f32 t0 = f3 - f0;
                At<f32>(loc10, 0x2AC) = f0;
                At<f32>(loc10, 0x2B0) = f1;
                At<f32>(loc10, 0x2BC) = f4;
                At<f32>(loc10, 0x2C0) = f5;
                f32 t1 = f4 - f1;
                f32 t2 = f5 - f2;
                u32 t3 = __builtin_bit_cast(u32, t0);
                At<f32>(loc10, 0x2C4) = t0;
                At<f32>(loc10, 0x2C8) = t1;
                At<f32>(loc10, 0x2CC) = t2;
                v4f m20;
                f32 m18;
                f32 m19;
                f32 m21;
                if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    m18 = 0.0f;  // warm 1
                    m19 = t1;  // warm 1
                    m21 = 0.0f;  // warm 1
                } else {
                    u32 t4 = __builtin_bit_cast(u32, t1);
                    v4f m13;
                    f32 m11;
                    f32 m12;
                    f32 m14;
                    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                        m11 = 0.0f;  // warm 1
                        m12 = t1;  // warm 1
                        m14 = 0.0f;  // warm 1
                    } else {
                        u32 t5 = __builtin_bit_cast(u32, t2);
                        u32 t6 = (u32)(t5 & 0x7F800000u);
                        v4f m7;
                        f32 m5;
                        f32 m6;
                        f32 m8;
                        if (t6 == 0x7F800000u) {
                            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                            m5 = 0.0f;  // warm 1
                            m6 = t1;  // warm 1
                            m8 = 0.0f;  // warm 1
                        } else {
                            f32 t7 = t1 * t1;
                            f32 t8 = __builtin_elementwise_fma(t0, t0, t7);
                            f32 v4 = G_71013BE960;
                            f32 t9 = __builtin_elementwise_fma(t2, t2, t8);
                            v4f m2;
                            f32 m0;
                            f32 m1;
                            f32 m3;
                            if (!(t9 >= v4)) {
                                m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m0 = 0.0f;
                                m1 = t1;
                                m3 = 0.0f;
                            } else {
                                f64 v5 = At<f64>(loc10, 0x2C4);
                                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f64 t11 = __builtin_bit_cast(f64, (u64)t5);
                                f32 t12 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), 1);
                                v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
                                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t10)), vdup_n_f32(0));
                                v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                                v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
                                f32 t25 = vgetq_lane_f32(t24, 2);
                                f32 t26 = vgetq_lane_f32(t24, 1);
                                m2 = t24;
                                m0 = t26;
                                m1 = t12;
                                m3 = t25;
                            }
                            m7 = m2;
                            m5 = m0;
                            m6 = m1;
                            m8 = m3;
                        }
                        m13 = m7;
                        m11 = m5;
                        m12 = m6;
                        m14 = m8;
                    }
                    m20 = m13;
                    m18 = m11;
                    m19 = m12;
                    m21 = m14;
                }
                At<f32>(loc10, 0x2D0) = vgetq_lane_f32(m20, 0);
                At<f32>(loc10, 0x2D4) = m18;
                f32 t27 = t0 * t0;
                f32 t28 = __builtin_elementwise_fma(m19, m19, t27);
                At<f32>(loc10, 0x2D8) = m21;
                f32 t29 = __builtin_elementwise_fma(t2, t2, t28);
                f32 m25;
                if (!(t29 > 0.0f)) {
                    m25 = 0.0f;
                } else {
                    v4f t30 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v6 = G_71013BF2E0;
                    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t30, 0);
                    v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                    f32 t40 = t29 * vgetq_lane_f32(t39, 0);
                    m25 = t40;
                }
                At<f32>(loc10, 0x2DC) = m25;
                At<u32>(loc10, 0xA8) = 0x0;
                u64 v7 = At<u64>(a1, 0x6F02B8);
                u64 m36;
                u64 m35;
                if (v7 == 0) {
                    Fn_710017316C(a1);  // warm 1
                    u64 v8 = At<u64>(a1, 0x6F02B8);  // warm 1
                    u64 v9 = self->mUnkC0;  // warm 1
                    m36 = v8;  // warm 1
                    m35 = v9;  // warm 1
                } else {
                    m36 = v7;
                    m35 = v2;
                }
                At<u32>(loc10, 0x2E0) = (u32)a3;
                Fn_71000E4AF0((u8*)m36 + 0x1E190, (loc10 + 0x2AC), (loc10 + 0x2E0), m35, (loc10 + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                u64 v10 = self->mUnk68;
                At<u32>(loc10, 0x0) = 0x0;
                At<u8>(loc10, 0x4) = 0x0;
                At<u32>(loc10, 0x8) = 0x0;
                At<void*>(loc10, 0xA0) = (loc10 + 0xC);
                At<u64>(loc10, 0x90) = 0x0;
                At<u64>(loc10, 0x98) = 0x0;
                if (v10 != 0) {
                    u64 l0 = v10;  // warm 1
                    for (;;) {  // warm 1
                        u64 v11 = At<u64>((void*)l0, 0x18);  // warm 1
                        u64 v12 = At<u64>((void*)l0, 0x20);  // warm 1
                        u64 v13 = At<u64>((void*)l0, 0x28);  // warm 1
                        u64 t41 = (u64)(v11 + (u64)((s64)v13 >> 1));  // warm 1
                        u64 m37;  // warm 1
                        if ((((u32)v13 >> 0) & 1) == 0) {  // warm 1
                            m37 = v12;  // warm 1
                        } else {
                            u64 v14 = At<u64>((void*)t41, 0x0);  // warm 1
                            u64 t42 = (u64)((u8*)v14) + v12;  // warm 1
                            u64 v15 = At<u64>((void*)t42, 0x0);  // warm 1
                            m37 = v15;  // warm 1
                        }
                        u64 v16 = At<u64>((void*)l0, 0x10);  // warm 1
                        ((u64 (*)(u64, void*, void*, void*))m37)(t41, a1, a2, (loc10 + 0x0));  // warm 1
                        if (v16 == 0) {  // warm 1
                            break;
                        } else {
                            l0 = v16;  // warm 1
                            continue;
                        }
                    }
                }
                u32 v17 = At<u32>(loc10, 0xA8);
                u32 m151;
                if (v17 == 0) {
                    m151 = 0x1;  // warm 1
                } else {
                    At<void*>(loc8, 0x0) = self;
                    u64 m145;
                    u64 l2 = (u64)(u64)(loc10 + 0xA8);
                    u64 l3 = (u64)(u64)(loc10 + 0xAC);
                    for (;;) {
                        u32 v18 = At<u32>((void*)l3, 0x0);
                        u64 v19 = At<u64>(a1, 0x6F02B8);
                        u64 m55;
                        u64 m54;
                        if (v19 == 0) {
                            Fn_710017316C(a1);  // warm 1
                            u64 v20 = At<u64>(a1, 0x6F02B8);  // warm 1
                            m55 = v20;  // warm 1
                            m54 = (u64)(u64)(loc10 + 0xA8);  // warm 1
                        } else {
                            m55 = v19;
                            m54 = l2;
                        }
                        u64 m140;
                        u64 m139;
                        u64 m137;
                        if ((u32)(v18 + 0x1u) == 0) {
                            u32 v21 = At<u32>(loc10, 0xA8);
                            m140 = (u64)v21;
                            m139 = (u64)((u64)l3 + 0x4);
                            m137 = m54;
                        } else {
                            u64 t43 = (u64)((u64)v18 & 0x7FFull);
                            u64 t44 = (u64)&((u64*)(m55))[t43];
                            u64 v22 = At<u64>((void*)t44, 0x10);
                            u64 m134;
                            u64 m133;
                            u64 m131;
                            if (v22 == 0) {
                                u32 v23 = At<u32>(loc10, 0xA8);
                                m134 = (u64)v23;
                                m133 = (u64)((u64)l3 + 0x4);
                                m131 = m54;
                            } else {
                                u32 v24 = At<u32>((void*)v22, 0x0);
                                u64 m128;
                                u64 m127;
                                u64 m125;
                                if (v24 != v18) {
                                    u32 v25 = At<u32>(loc10, 0xA8);
                                    m128 = (u64)v25;
                                    m127 = (u64)((u64)l3 + 0x4);
                                    m125 = m54;
                                } else {
                                    u32 v26 = At<u32>((void*)v22, 0x4);
                                    u64 m122;
                                    u64 m121;
                                    u64 m119;
                                    u64 m116;
                                    u64 m115;
                                    u64 m113;
                                    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v26);
                                    if (!ent0) {
                                        u32 v29 = At<u32>(loc10, 0xA8);
                                        m116 = (u64)v29;
                                        m115 = (u64)((u64)l3 + 0x4);
                                        m113 = m54;
                                    } else {
                                        u64 m110;
                                        u64 m109;
                                        u64 m107;
                                        u64 m103;
                                        u64 m102;
                                        u64 m100;
                                        u64 v28 = (u64)ent0;
                                        u64 v34 = At<u64>((void*)v28, 0x20);
                                        u64 m96;
                                        u64 m95;
                                        u64 m93;
                                        if (v34 == 0) {
                                            u32 v35 = At<u32>(loc10, 0xA8);
                                            m96 = (u64)v35;
                                            m95 = (u64)((u64)l3 + 0x4);
                                            m93 = m54;
                                        } else {
                                            u64 v36 = At<u64>(a2, 0x20);
                                            void* m56;
                                            if (v36 != 0) {
                                                m56 = (u8*)v36 + 0x18;  // warm 1
                                            } else {
                                                m56 = G_71013CE3C0;
                                            }
                                            u32 v37 = At<u32>((void*)v34, 0x18);
                                            u32 v38 = At<u32>((void*)m56, 0x0);
                                            u32 m76;
                                            u64 m75;
                                            if (v38 == v37) {
                                                m76 = 0x1;
                                                m75 = m54;
                                            } else {
                                                At<u32>(loc10, 0x2E0) = 0x0;
                                                u32 v39 = G_71018D3BF0;
                                                At<u8>(loc10, 0x2E4) = 0x0;
                                                At<u32>(loc10, 0x2E8) = 0x0;
                                                At<void*>(loc10, 0x380) = (loc10 + 0x2EC);
                                                At<u64>(loc10, 0x370) = 0x0;
                                                At<u64>(loc10, 0x378) = 0x0;
                                                Fn_71000AA230(a2, a1, (u64)v39, (loc10 + 0x2E0));
                                                u64 v40 = At<u64>(loc10, 0x380);
                                                u64 v41 = (u64)(s32)At<u32>(loc10, 0x2E0);
                                                u64 t49 = (u64)&((f32*)(v40))[v41];
                                                u64 m61;
                                                u64 t50 = (u64)(v41 << 2);
                                                u8* e4 = (u8*)((u64)((u8*)v40 + (t50)));
                                                if ((u8*)v40 == e4) {
                                                    m61 = v40;
                                                } else {
                                                    u64 m59;
                                                    u8* l5 = (u8*)(v40);
                                                    for (;;) {
                                                        u32 v42 = At<u32>(l5, 0x0);
                                                        if (v42 == v37) {
                                                            m59 = (u64)l5;
                                                            break;
                                                        } else {
                                                            u8* nl5 = l5 + 0x4;
                                                            if (nl5 != e4) {
                                                                l5 = nl5;
                                                                continue;
                                                            } else {
                                                                m59 = t49;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m61 = m59;
                                                }
                                                u64 v43 = At<u64>(loc10, 0x378);
                                                u32 t52 = (u32)((m61 != t49) ? 1 : 0);
                                                if (v43 != 0) {
                                                    HeapFree((void*)v43);
                                                }
                                                m76 = t52;
                                                m75 = (u64)(u64)(loc10 + 0xA8);
                                            }
                                            u64 v50 = At<u64>(loc10, 0xA0);
                                            u64 v51 = (u64)(s32)At<u32>(loc10, 0x0);
                                            u64 t58 = (u64)&((f32*)(v50))[v51];
                                            u64 m81;
                                            if ((u32)v51 == 0) {
                                                m81 = v50;
                                            } else {
                                                u64 t59 = (u64)(v51 << 2);
                                                u64 m79;
                                                u64 l6 = t59;
                                                u64 l7 = v50;
                                                for (;;) {
                                                    u32 v52 = At<u32>((void*)l7, 0x0);
                                                    if (v52 == v37) {
                                                        m79 = l7;
                                                        break;
                                                    } else {
                                                        u64 t60 = (u64)(l6 - 0x4ull);
                                                        if (l6 != 0x4ull) {
                                                            u64 nl6 = t60;
                                                            u64 nl7 = (u64)((u64)l7 + 0x4);
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            m79 = t58;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m81 = m79;
                                            }
                                            u32 t61 = (u32)((m81 == t58) ? 1 : 0);
                                            u32 t62 = (u32)(t61 & ~ m76);
                                            u64 m89;
                                            u64 m88;
                                            if (((t62 >> 0) & 1) == 0) {
                                                u64 v53 = (u64)(s32)At<u32>(loc10, 0xA8);
                                                u64 t63 = (u64)(l3 - (u64)(u64)((loc10 + 0xAC)));
                                                u64 t64 = (u64)((s64)t63 >> 2);
                                                u64 t65 = (u64)((u64)(u64)((loc10 + 0xAC)) + (v53 << 2));
                                                u64 m85;
                                                if (t65 == (u64)((u64)l3 + 0x4)) {
                                                    m85 = t64;
                                                } else {
                                                    u64 l8 = t64;
                                                    u64 l9 = (u64)((u64)l3 + 0x4);
                                                    for (;;) {
                                                        u32 v54 = At<u32>((void*)l9, 0x0);
                                                        u64 t66 = (u64)&((f32*)(m75))[l8];
                                                        At<u32>((void*)t66, 0x4) = v54;
                                                        u64 v55 = (u64)(s32)At<u32>(loc10, 0xA8);
                                                        u64 t67 = (u64)((u64)(u64)((loc10 + 0xAC)) + (v55 << 2));
                                                        if ((u64)((u64)l9 + 0x4) != t67) {
                                                            u64 nl8 = (u64)((u64)l8 + 0x1);
                                                            u64 nl9 = (u64)((u64)l9 + 0x4);
                                                            l8 = nl8;
                                                            l9 = nl9;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m85 = (u64)((u64)l8 + 0x1);
                                                }
                                                At<u32>(loc10, 0xA8) = (u32)m85;
                                                m89 = m85;
                                                m88 = l3;
                                            } else {
                                                u32 v56 = At<u32>(loc10, 0xA8);
                                                m89 = (u64)v56;
                                                m88 = (u64)((u64)l3 + 0x4);
                                            }
                                            m96 = m89;
                                            m95 = m88;
                                            m93 = m75;
                                        }
                                        m103 = m96;
                                        m102 = m95;
                                        m100 = m93;
                                        m110 = m103;
                                        m109 = m102;
                                        m107 = m100;
                                        m116 = m110;
                                        m115 = m109;
                                        m113 = m107;
                                    }
                                    m122 = m116;
                                    m121 = m115;
                                    m119 = m113;
                                    m128 = m122;
                                    m127 = m121;
                                    m125 = m119;
                                }
                                m134 = m128;
                                m133 = m127;
                                m131 = m125;
                            }
                            m140 = m134;
                            m139 = m133;
                            m137 = m131;
                        }
                        u64 t68 = (u64)((u64)(u64)((loc10 + 0xAC)) + ((u64)(s32)(u32)m140 << 2));
                        if (m139 != t68) {
                            u64 nl2 = m137;
                            u64 nl3 = m139;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m145 = m140;
                            break;
                        }
                    }
                    u64 v57 = At<u64>(loc8, 0x0);
                    u32 m149;
                    if ((u32)m145 == 0) {
                        m149 = 0x1;  // warm 1
                    } else {
                        u64 v58 = At<u64>(a1, 0x6F02B8);
                        u64 m147;
                        if (v58 == 0) {
                            Fn_710017316C(a1);  // warm 1
                            u64 v59 = At<u64>(a1, 0x6F02B8);  // warm 1
                            m147 = v59;  // warm 1
                        } else {
                            m147 = v58;
                        }
                        u64 v60 = At<u64>((void*)v57, 0xD0);
                        u32 r7 = Fn_7100279170(m147, (loc10 + 0xA8), (loc10 + 0x2AC), v60);
                        u32 t69 = (u32)(((u32)r7 == 0x0u) ? 1 : 0);
                        m149 = t69;
                    }
                    m151 = m149;
                }
                u64 v61 = At<u64>(loc10, 0x98);
                if (v61 != 0) {
                    HeapFree((void*)v61);  // warm 1
                }
                m159 = m151;
            }
            m162 = m159;
        }
        m165 = m162;
    }
    return m165;
}
