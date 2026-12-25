// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_7100031880(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100031880");
void Fn_7100803DBC(void*, void*, void*) __asm__("Fn_7100803DBC");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Result Fn_Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_ToOrientedBox91D7D4(void*, void*) __asm__("_Z19ToOrientedBox91D7D4RK10Aabb91D7D4RK5Mtx34");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj10226B0 {
    u8 mPad0[0x10C];
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
};

f32 Fn_71010226B0(Obj10226B0* self, u8* a1) __asm__("Fn_71010226B0");

// 0x71010226B0
f32 Fn_71010226B0(Obj10226B0* self, u8* a1) {
    alignas(16) u8 loc0[0x18];
    alignas(16) u8 loc60[0x90];
    alignas(8) u8 loc18[0x48];
    u32 v0 = self->mUnk110;
    f32 m202;
    u64 m204;
    if (v0 == 0) {
        m202 = 1.0f;
        m204 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk10C;
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
        f32 m177;
        u64 m179;
        if (r0 == 0) {
            m177 = 1.0f;
            m179 = r0;
        } else {
            u64 v2 = At<u64>((void*)r0, 0x20);
            f32 m152;
            u64 m154;
            if (v2 == 0) {
                m152 = 1.0f;
                m154 = r0;
            } else {
                u64 v3 = At<u64>((void*)v2, 0xD0);
                u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xC8);
                u64 m3;
                u64 m10;
                if ((u32)v4 == 0) {
                    m3 = v3;  // cold
                    goto tail0;  // cold
                }
                {
                    u64 t0 = (u64)(v4 << 2);
                    u64 l0 = v3;
                    u64 l1 = t0;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l0, 0x0);
                        if (v5 == 0x3F069BE4u) {
                            m3 = l0;  // cold
                            goto tail0;  // cold
                        } else {
                            u64 t1 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m10 = (u64)(u64)G_71013CE3C0;
                    goto tail1;
                }
                tail0:;
                {
                    u64 t2 = (u64)&((f32*)(v3))[v4];
                    u64 m6;
                    if (m3 != t2) {
                        u64 v6 = At<u64>((void*)v2, 0xB0);
                        u64 t3 = (u64)(m3 - v3);
                        u64 t4 = (u64)(v6 + t3);
                        m6 = t4;
                    } else {
                        m6 = (u64)(u64)G_71013CE3C0;
                    }
                    m10 = m6;
                }
                tail1:;
                u32 v7 = At<u32>((void*)m10, 0x0);
                u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);
                f32 m127;
                u64 m129;
                if (r1 == 0) {
                    m127 = 1.0f;
                    m129 = r1;
                } else {
                    u64 v8 = At<u64>((void*)r1, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x18);
                    u64 r2 = ((u64 (*)(u64))v9)(r1);
                    f32 m102;
                    u64 m104;
                    if ((u32)r2 != 0x3F069BE4u) {
                        m102 = 1.0f;
                        m104 = r2;
                    } else {
                        u64 v10 = At<u64>((void*)r1, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x70);
                        new ((loc18 + 0x0)) Result(((Result (*)(u64, void*))v11)(r1, a1));
                        new ((loc60 + 0x54)) Result(Fn_ToOrientedBox91D7D4((loc18 + 0x0), G_71013C0168));
                        u64 v12 = At<u64>((void*)r1, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x80);
                        u64 r5 = ((u64 (*)(u64))v13)(r1);
                        u64 v14 = At<u64>((void*)r1, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0xE8);
                        u64 r6 = ((u64 (*)(u64))v15)(r1);
                        u64 v16 = At<u64>((void*)r1, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0xE0);
                        u64 r7 = ((u64 (*)(u64))v17)(r1);
                        u32 v18 = At<u32>((void*)r5, 0x0);
                        u64 m30;
                        if (v18 == 0) {
                            m30 = r7;
                        } else {
                            u64 v19 = At<u64>((void*)r5, 0x30);
                            u64 m20;
                            u64 l2 = v19;
                            for (;;) {
                                u64 v20 = At<u64>((void*)l2, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x10);
                                u64 r8 = ((u64 (*)(u64))v22)(v20);
                                if ((u32)r8 == 0xCEF3FCF1u) {
                                    u64 v23 = At<u64>((void*)l2, 0x0);
                                    Floats4f r9 = Fn_memcpy((loc18 + 0x0), r7, 0x30);
                                    u32 v24 = At<u32>((void*)r6, 0x8);
                                    u64 v25 = At<u64>((void*)r6, 0x0);
                                    At<u64>(loc18, 0x3C) = 0x0;
                                    At<u32>(loc18, 0x44) = 0x0;
                                    At<u32>(loc18, 0x38) = v24;
                                    At<u64>(loc18, 0x30) = v25;
                                    new ((loc60 + 0x0)) Result(Fn_7100031880(v23, (loc18 + 0x0), r9.f0, r9.f1, r9.f2, r9.f3));
                                    u64 r11 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((loc60 + 0x54), (u64)(u64)(loc60 + 0x0), 0x3C);
                                    m20 = r11;
                                    break;
                                } else {
                                    if ((u32)r8 == 0x80DA4F71u) {
                                        u64 v26 = At<u64>((void*)l2, 0x0);
                                        f32 v27 = At<f32>((void*)v26, 0x28);
                                        f32 v28 = At<f32>((void*)v26, 0x2C);
                                        f32 t5 = v27 * 0.5f;
                                        f32 v29 = At<f32>((void*)v26, 0x20);
                                        f32 v30 = At<f32>((void*)v26, 0x24);
                                        f32 t6 = v30 * 0.5f;
                                        f32 t7 = v28 * 0.5f;
                                        f32 v31 = At<f32>((void*)r6, 0x0);
                                        f32 v32 = At<f32>((void*)r6, 0x4);
                                        f32 t8 = t6 * v31;
                                        f32 v33 = At<f32>((void*)r6, 0x8);
                                        f32 t9 = t5 * v32;
                                        f32 t10 = t7 * v33;
                                        At<f32>(loc60, 0x48) = t8;
                                        At<f32>(loc60, 0x4C) = t9;
                                        At<f32>(loc60, 0x50) = t10;
                                        f32 v34 = At<f32>((void*)v26, 0x18);
                                        f32 v35 = At<f32>((void*)v26, 0x1C);
                                        f32 v36 = At<f32>((void*)r6, 0x0);
                                        f32 v37 = At<f32>((void*)r6, 0x4);
                                        f32 t11 = v35 * v37;
                                        f32 t12 = v34 * v36;
                                        f32 v38 = At<f32>((void*)r6, 0x8);
                                        At<f32>(loc60, 0x3C) = t12;
                                        At<f32>(loc60, 0x40) = t11;
                                        f32 t13 = v29 * v38;
                                        At<f32>(loc60, 0x44) = t13;
                                        new ((loc18 + 0x0)) Result(Fn_TranslationMatrix((loc60 + 0x3C)));
                                        new ((loc60 + 0x0)) Result(Fn_Mtx34Mul5712F8(r7, (loc18 + 0x0)));
                                        Fn_7100803DBC((loc18 + 0x0), (loc60 + 0x0), (loc60 + 0x48));
                                        u64 r15 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((loc60 + 0x54), (u64)(u64)(loc18 + 0x0), 0x3C);
                                        m20 = r15;
                                        break;
                                    } else {
                                        u64 v39 = At<u64>((void*)r5, 0x30);
                                        u64 v40 = (u64)(s32)At<u32>((void*)r5, 0x0);
                                        u64 t14 = (u64)&((Stride<16>*)(v39))[v40];
                                        if ((u64)((u64)l2 + 0x10) != t14) {
                                            l2 = (u64)((u64)l2 + 0x10);
                                            continue;
                                        } else {
                                            m20 = r8;
                                            break;
                                        }
                                    }
                                }
                            }
                            m30 = m20;
                        }
                        f32 v41 = At<f32>(loc60, 0x84);
                        f32 v42 = At<f32>(G_71013BEEAC, 0);
                        f32 t15 = __builtin_fabsf(v41);
                        f32 m79;
                        u64 m86;
                        if (t15 < v42) {
                            m79 = 0.0f;
                            m86 = m30;
                        } else {
                            u32 v43 = self->mUnk110;
                            f32 m61;
                            u64 m68;
                            if (v43 == 0) {
                                m61 = 0.0f;
                                m68 = m30;
                            } else {
                                f32 t16 = -(v41);
                                v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 v44 = At<f32>(loc60, 0x54);
                                f32 v45 = At<f32>(loc60, 0x80);
                                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);
                                f32 t19 = -(v44);
                                f32 v46 = At<f32>(loc60, 0x60);
                                f32 v47 = At<f32>(loc60, 0x64);
                                f32 t20 = -(v47);
                                f32 v48 = At<f32>(loc60, 0x70);
                                f32 v49 = At<f32>(loc60, 0x74);
                                v4f t21 = vcombine_f32(vrecpe_f32(vget_low_f32(t18)), vdup_n_f32(0));
                                f32 t22 = -(v49);
                                v4f t23 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t18)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t18)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t25)), vdup_n_f32(0));
                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
                                f32 m50;
                                u64 m53;
                                v4f l3 = t26;
                                f32 l4 = 0.0f;
                                u64 l5 = m30;
                                u64 l6 = (u64)((u64)self + 0x114);
                                for (;;) {
                                    u32 v50 = At<u32>((void*)l6, 0x0);
                                    u64 r16 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v50);
                                    v4f m44;
                                    f32 m45;
                                    if (r16 == 0) {
                                        m44 = l3;
                                        m45 = l4;
                                    } else {
                                        u64 v51 = At<u64>((void*)r16, 0x20);
                                        v4f m39;
                                        f32 m40;
                                        if (v51 == 0) {
                                            m39 = l3;
                                            m40 = l4;
                                        } else {
                                            u64 v52 = At<u64>((void*)v51, 0x38);
                                            f32 v53 = At<f32>((void*)v52, 0x3C);
                                            f32 v54 = At<f32>((void*)v52, 0x40);
                                            f32 v55 = At<f32>((void*)v52, 0x44);
                                            f32 t27 = v54 - v48;
                                            f32 t28 = v53 - v46;
                                            f32 t29 = v55 - v45;
                                            [[gnu::nodebug]] f32 t30 = t27 * t20;
                                            u64 v56 = At<u64>(loc0, 0x0);
                                            u64 v57 = At<u64>(loc0, 0x8);
                                            f32 t31 = __builtin_elementwise_fma(t19, t28, t30);
                                            f32 t32 = __builtin_elementwise_fma(t22, t29, t31);
                                            f32 t33 = __builtin_bit_cast(f32, (u32)v56) * t32;
                                            f32 t34 = l4 + t33;
                                            m39 = vsetq_lane_f32(t33, vdupq_n_f32(0), 0);
                                            m40 = t34;
                                        }
                                        m44 = m39;
                                        m45 = m40;
                                    }
                                    u64 v58 = (u64)(s32)self->mUnk110;
                                    u64 t35 = (u64)((u64)((u64)self + 0x114) + (v58 << 2));
                                    if ((u64)((u64)l6 + 0x4) != t35) {
                                        v4f nl3 = m44;
                                        f32 nl4 = m45;
                                        u64 nl5 = r16;
                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m50 = m45;
                                        m53 = r16;
                                        break;
                                    }
                                }
                                m61 = m50;
                                m68 = m53;
                            }
                            m79 = m61;
                            m86 = m68;
                        }
                        f32 t36 = __builtin_fabsf(m79);
                        f32 t37 = t36 + -1.0f;
                        f32 t38 = (t37 >= 0.0f) ? 1.0f : t36;
                        m102 = t38;
                        m104 = m86;
                    }
                    m127 = m102;
                    m129 = m104;
                }
                m152 = m127;
                m154 = m129;
            }
            m177 = m152;
            m179 = m154;
        }
        m202 = m177;
        m204 = m179;
    }
    return m202;
}
