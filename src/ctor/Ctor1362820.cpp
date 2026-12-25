// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");
u64 Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
u64 Fn_71003B45F4(u64, void*, void*, u64) __asm__("Fn_71003B45F4");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1362820 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Get1362820(Obj1362820* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x7101362820
u64 Get1362820(Obj1362820* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(4) u8 locC[0x54];
    u64 v0 = At<u64>(a3, 0x20);
    u32 v1 = (u32)At<u16>((void*)v0, 0x8C);
    u64 m250;
    if (((v1 >> 7) & 1) == 0) {
        m250 = (u64)(u64)self;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x387CD84Eu) {
                    m3 = l0;
                    goto tail0;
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
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if (m3 == t2) {
                m6 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v0, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            }
            m10 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m10, 0x0);
        f32 m23;
        u64 m224;
        if ((u32)(v6 + 0x1u) == 0) {
            m23 = f6;
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                m23 = f6;
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                m23 = f6;
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                m23 = f6;
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u32 r0 = ((u32 (*)(u64))v11)(v7);
            if ((u32)r0 != 0x387CD84Eu) {
                m23 = 0.0f;
                goto tail2;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u64 r1 = ((u64 (*)(u64))v13)(v7);
            if ((u32)r1 != 0x387CD84Eu) {
                m23 = 0.0f;
                goto tail2;
            }
            u32 v14 = (u32)At<u8>((void*)v7, 0x1B4);
            if (v14 == 0) {
                u32 v15 = At<u32>((void*)v7, 0x1B0);
                if (!((u32)(v15 & 0xFFFFFFFDu) == 0)) {
                    m23 = 0.0f;
                    goto tail2;
                }
            }
            m224 = r1;
            goto tail8;
        }
        tail2:;
        {
            u64 v16 = At<u64>(a3, 0x20);
            u64 v17 = At<u64>((void*)v16, 0xF0);
            u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
            u64 m44;
            u64 m51;
            if ((u32)v18 == 0) {
                m44 = v17;
                goto tail9;
            }
            {
                u64 t9 = (u64)(v18 << 2);
                u64 l2 = v17;
                u64 l3 = t9;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0x0);
                    if (v19 == 0x9007569Fu) {
                        m44 = l2;
                        goto tail9;
                    } else {
                        u64 t10 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t10;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m51 = (u64)(u64)G_71013CE3C0;
                goto tail10;
            }
            tail9:;
            {
                u64 t11 = (u64)&((f32*)(v17))[v18];
                u64 m47;
                if ((u8*)m44 == (u8*)t11) {
                    m47 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v20 = At<u64>((void*)v16, 0xB0);
                    u64 t12 = (u64)(m44 - v17);
                    u64 t13 = (u64)(v20 + t12);
                    m47 = t13;
                }
                m51 = m47;
            }
            tail10:;
            u32 v21 = At<u32>((void*)m51, 0x0);
            f32 m70;
            u64 m203;
            if ((u32)(v21 + 0x1u) == 0) {
                m70 = m23;
                goto tail11;
            }
            {
                u64 t14 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
                u64 t16 = (u64)((u8*)t15) + 0x570160ull;
                u64 v22 = At<u64>((void*)t16, 0x0);
                if (v22 == 0) {
                    m70 = m23;
                    goto tail11;
                }
                u32 v23 = At<u32>((void*)v22, 0x18);
                if (v23 != v21) {
                    m70 = m23;
                    goto tail11;
                }
                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t17 = (u32)(v24 & 0x6u);
                if (t17 != 0x2u) {
                    m70 = m23;
                    goto tail11;
                }
                u64 v25 = At<u64>((void*)v22, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x10);
                u32 r2 = ((u32 (*)(u64))v26)(v22);
                if ((u32)r2 != 0x9007569Fu) {
                    m70 = 0.0f;
                    goto tail11;
                }
                u64 v27 = At<u64>((void*)v22, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x10);
                u64 r3 = ((u64 (*)(u64))v28)(v22);
                if ((u32)r3 != 0x9007569Fu) {
                    m70 = 0.0f;
                    goto tail11;
                }
                u64 t18 = (u64)((u8*)v22) + 0x266Cull;
                u32 v29 = (u32)At<u8>((void*)t18, 0x0);
                u64 m61;
                if (v29 != 0) {
                    m61 = r3;
                } else {
                    u64 r4 = Fn_71000EDDA0(v22, a1);
                    if (!((((u32)r4 >> 0) & 1) == 0)) {
                        m70 = 0.0f;
                        goto tail11;
                    }
                    m61 = r4;
                }
                m203 = m61;
                goto tail17;
            }
            tail11:;
            {
                u64 v30 = At<u64>(a3, 0x20);
                u64 v31 = self->mUnk20;
                u64 v32 = At<u64>((void*)v31, 0x38);
                u64 v33 = At<u64>((void*)v30, 0x38);
                f32 v34 = At<f32>((void*)v32, 0xC);
                f32 v35 = At<f32>((void*)v33, 0x3C);
                f32 t19 = v35 - v34;
                f32 v36 = At<f32>((void*)v33, 0x44);
                u32 t20 = __builtin_bit_cast(u32, t19);
                f32 m101;
                f32 m102;
                f32 m100;
                v4f m99;
                f32 m103;
                if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                    m101 = 0.0f;
                    m102 = 0.0f;
                    m100 = 0.0f;
                    m99 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);
                    m103 = m70;
                } else {
                    f32 v37 = At<f32>((void*)v32, 0x2C);
                    f32 t21 = v36 - v37;
                    u32 t22 = __builtin_bit_cast(u32, t21);
                    f32 m95;
                    f32 m96;
                    f32 m94;
                    v4f m93;
                    if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                        m95 = 0.0f;
                        m96 = 0.0f;
                        m94 = 0.0f;
                        m93 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);
                    } else {
                        f32 t23 = __builtin_elementwise_fma(t19, t19, 0.0f);
                        f32 v38 = G_71013BE960;
                        f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                        f32 m90;
                        f32 m91;
                        f32 m89;
                        v4f m88;
                        if (!(t24 >= v38)) {
                            m90 = 0.0f;
                            m91 = 0.0f;
                            m89 = 0.0f;
                            m88 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);
                        } else {
                            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t26 = __builtin_bit_cast(f64, (u64)t22);
                            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t25), 1));
                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t27)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                            v4f t39 = vmulxq_laneq_f32(t28, t38, 0);
                            f32 t40 = 200.0f * vgetq_lane_f32(t39, 0);
                            f32 t41 = 200.0f * vgetq_lane_f32(t39, 1);
                            f32 t42 = 200.0f * vgetq_lane_f32(t39, 2);
                            m90 = t40;
                            m91 = t42;
                            m89 = t41;
                            m88 = t39;
                        }
                        m95 = m90;
                        m96 = m91;
                        m94 = m89;
                        m93 = m88;
                    }
                    m101 = m95;
                    m102 = m96;
                    m100 = m94;
                    m99 = m93;
                    m103 = t21;
                }
                f32 t43 = v35 + m101;
                f32 v39 = At<f32>((void*)v33, 0x40);
                u64 v40 = At<u64>(a2, 0x0);
                f32 t44 = v36 + m102;
                u64 v41 = At<u64>((void*)v40, 0x70);
                f32 t45 = m100 + v39;
                new ((locC + 0x3C)) Result(((Result (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32))v41)(a2, a1, v36, v39, vgetq_lane_f32(m99, 0), m100, m101, m102, m103));
                f32 v42 = At<f32>(locC, 0x3C);
                f32 v43 = At<f32>(locC, 0x40);
                u64 t46 = (u64)(a1) + 0x6F02B0ull;
                u64 v44 = At<u64>((void*)t46, 0x0);
                f32 t47 = v42 - t43;
                f32 v45 = At<f32>(locC, 0x44);
                f32 v46 = At<f32>(locC, 0x48);
                f32 t48 = (t47 >= 0.0f) ? v42 : t43;
                f32 t49 = t48 - v46;
                f32 t50 = v43 - t45;
                f32 t51 = (t49 >= 0.0f) ? v46 : t48;
                f32 t52 = (t50 >= 0.0f) ? v43 : t45;
                f32 v47 = At<f32>(locC, 0x4C);
                f32 v48 = At<f32>(locC, 0x50);
                f32 t53 = t52 - v47;
                f32 t54 = (t53 >= 0.0f) ? v47 : t52;
                f32 t55 = v45 - t44;
                At<f32>(locC, 0x30) = t51;
                At<f32>(locC, 0x34) = t54;
                f32 t56 = (t55 >= 0.0f) ? v45 : t44;
                f32 t57 = t56 - v48;
                f32 t58 = (t57 >= 0.0f) ? v48 : t56;
                At<f32>(locC, 0x38) = t58;
                u64 r6 = Fn_71002DB3E0(v44, (locC + 0x30));
                u64 v49 = At<u64>((void*)v30, 0xF0);
                u64 v50 = (u64)(s32)At<u32>((void*)v30, 0xE8);
                u64 m109;
                u64 m115;
                if ((u32)v50 == 0) {
                    m109 = v49;
                    goto tail18;
                }
                {
                    u64 t59 = (u64)(v50 << 2);
                    u64 l4 = v49;
                    u64 l5 = t59;
                    for (;;) {
                        u32 v51 = At<u32>((void*)l4, 0x0);
                        if (v51 == 0x664F43DFu) {
                            m109 = l4;
                            goto tail18;
                        } else {
                            u64 t60 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t60;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m115 = (u64)(u64)G_71013CE3C0;
                    goto tail19;
                }
                tail18:;
                {
                    u64 t61 = (u64)&((f32*)(v49))[v50];
                    u64 m112;
                    if (m109 == t61) {
                        m112 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v52 = At<u64>((void*)v30, 0xB0);
                        u64 t62 = (u64)(m109 - v49);
                        u64 t63 = (u64)(v52 + t62);
                        m112 = t63;
                    }
                    m115 = m112;
                }
                tail19:;
                u32 v53 = At<u32>((void*)m115, 0x0);
                u64 m186;
                u64 m170;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v53);
                if (!ent0) {
                    m170 = r6;
                } else {
                    u64 m154;
                    u64 m138;
                    u64 v54 = (u64)ent0;
                    u64 v57 = At<u64>((void*)v54, 0x0);
                    f32 v58 = At<f32>(locC, 0x38);
                    f32 v59 = At<f32>(locC, 0x30);
                    f32 v60 = At<f32>(locC, 0x34);
                    u64 v61 = At<u64>((void*)v57, 0x10);
                    u64 r7 = ((u64 (*)(u64))v61)(v54);
                    u64 m128;
                    if ((u32)r7 != 0x664F43DFu) {
                        m128 = r7;
                    } else {
                        u64 v62 = At<u64>((void*)v30, 0x38);
                        f32 t68 = v59 + 0.0f;
                        f32 t69 = v58 + 0.0f;
                        f32 t70 = v60 + 1.0f;
                        Fn_memcpy((locC + 0x0), v62, 0x2C);
                        At<f32>(locC, 0xC) = t68;
                        At<f32>(locC, 0x1C) = t70;
                        At<f32>(locC, 0x2C) = t69;
                        u64 r9 = Fn_71003B45F4(v54, a1, (locC + 0x0), 0x4);
                        m128 = r9;
                    }
                    m138 = m128;
                    m154 = m138;
                    m170 = m154;
                }
                m186 = m170;
                m203 = m186;
            }
            tail17:;
            m224 = m203;
        }
        tail8:;
        m250 = m224;
    }
    return m250;
}
