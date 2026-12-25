// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101A51000[] __asm__("g_7101A51000");
extern u8 G_7101A51DA8[] __asm__("g_7101A51DA8");
extern u8 G_7101A51E4C[] __asm__("g_7101A51E4C") __attribute__((aligned(4)));
u64 Fn_7100065570(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100065570");
u64 Fn_71002C6010(u64, void*, void*) __asm__("Fn_71002C6010");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
f32 Fn_Init320130(void*, u64, void*, f32, f32, f32, f32) __asm__("_Z10Init320130P9Obj320130PhS1_");

struct Obj1298400 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init1298400(Obj1298400* self, u8* a1);

// Status M: equiv no difference at 93 % / 92 % (notes only on s0 / s6 left over at the allocator free
// call).
// 0x7101298400
u64 Init1298400(Obj1298400* self, u8* a1) {
    alignas(16) u8 frame[0x280];
    u64 v0 = self->mUnk30;
    At<u32>(self, 0x88) = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x8);
    f32 m422;
    u64 m423;
    if (!(v1 > 0.0f)) {
        m422 = 0.0f;
        m423 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0xD0);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xC8);
        u64 m3;
        u64 m10;
        if ((u32)v4 == 0) {
            m3 = v3;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v4 << 2);
            u64 l0 = v3;
            u64 l1 = t0;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x3F069BE4u) {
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
            u64 t2 = (u64)&((f32*)(v3))[v4];
            u64 m6;
            if ((u8*)m3 != (u8*)t2) {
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
        f32 m388;
        u64 m389;
        if ((u32)(v7 + 0x1u) == 0) {
            m388 = 0.0f;
            m389 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t6 = (u64)(t5 << 4);
            u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
            u64 v8 = At<u64>((void*)t7, 0x0);
            f32 m355;
            u64 m356;
            if (v8 == 0) {
                m355 = 0.0f;
                m356 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                f32 m322;
                u64 m323;
                if (v9 != v7) {
                    m322 = 0.0f;
                    m323 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t8 = (u32)(v10 & 0x6u);
                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v1);
                    At<u64>(frame, 0x8) = 0x0;
                    f32 m289;
                    u64 m290;
                    if (t8 != 0x2u) {
                        m289 = 0.0f;
                        m290 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x18);
                        u64 r0 = ((u64 (*)(u64, f32))v12)(v8, v1);
                        f32 m263;
                        u64 m264;
                        if ((u32)r0 != 0x3F069BE4u) {
                            m263 = 0.0f;
                            m264 = r0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x18);
                            u64 r1 = ((u64 (*)(u64))v14)(v8);
                            f32 m239;
                            u64 m240;
                            if ((u32)r1 != 0x3F069BE4u) {
                                m239 = 0.0f;
                                m240 = r1;
                            } else {
                                u64 v15 = At<u64>((void*)v8, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x70);
                                new ((frame + 0x250)) Result(((Result (*)(u64, void*))v16)(v8, a1));
                                f32 v17 = At<f32>(frame, 0x250);
                                f32 v18 = At<f32>(frame, 0x254);
                                u64 v19 = At<u64>(frame, 0x0);
                                u64 v20 = At<u64>(frame, 0x8);
                                At<u32>(frame, 0x10) = 0x0;
                                f32 v21 = At<f32>(frame, 0x258);
                                f32 v22 = At<f32>(frame, 0x25C);
                                At<u8>(frame, 0x14) = 0x0;
                                f32 v23 = At<f32>(frame, 0x260);
                                f32 v24 = At<f32>(frame, 0x264);
                                At<u32>(frame, 0x18) = 0x0;
                                u64 v25 = At<u64>(G_7101A51DA8, 0);
                                u64 v26 = At<u64>(G_7101A51DA8, 0x8);
                                At<u64>(frame, 0x220) = 0x0;
                                f32 t9 = v17 - __builtin_bit_cast(f32, (u32)v19);
                                f32 t10 = v18 - __builtin_bit_cast(f32, (u32)v19);
                                f32 t11 = v21 - __builtin_bit_cast(f32, (u32)v19);
                                f32 t12 = __builtin_bit_cast(f32, (u32)v19) + v22;
                                f32 t13 = __builtin_bit_cast(f32, (u32)v19) + v23;
                                u64 t14 = (u64)(v25 | v26);
                                At<u64>(frame, 0x228) = 0x0;
                                At<void*>(frame, 0x230) = (frame + 0x1C);
                                At<f32>(frame, 0x238) = t9;
                                At<f32>(frame, 0x23C) = t10;
                                f32 t15 = __builtin_bit_cast(f32, (u32)v19) + v24;
                                At<f32>(frame, 0x240) = t11;
                                At<f32>(frame, 0x244) = t12;
                                At<f32>(frame, 0x248) = t13;
                                At<f32>(frame, 0x24C) = t15;
                                f32 m185;
                                v4f m172;
                                v4f m184;
                                f32 m170;
                                f32 m182;
                                f32 m171;
                                f32 m183;
                                u64 m173;
                                u64 m186;
                                if (t14 == 0) {
                                    m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20)));
                                    m170 = t13;
                                    m171 = v24;
                                    m173 = 0x0;
                                    goto tail2;
                                }
                                {
                                    u64 t16 = (u64)(a1) + 0x6F0268ull;
                                    u64 v27 = At<u64>((void*)t16, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x7B0);
                                    new ((frame + 0x268)) Result(Fn_GuidSharedMap_Find(v28, G_7101A51DA8));
                                    u64 v29 = At<u64>(frame, 0x268);
                                    u64 m20;
                                    if (v29 == 0) {
                                        m20 = v29;
                                    } else {
                                        u64 r4 = Fn_71002C6010(v29, (frame + 0x238), (frame + 0x10));
                                        m20 = r4;
                                    }
                                    u64 v30 = At<u64>(frame, 0x270);
                                    u32 m23;
                                    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m23 = t18;
                                    u64 v31 = At<u64>(frame, 0x0);
                                    u64 v32 = At<u64>(frame, 0x8);
                                    v4f m28;
                                    u64 m29;
                                    if ((s32)m23 <= (s32)0x0u) {
                                        u64 v33 = At<u64>(frame, 0x270);  // cold
                                        u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                                        u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                                        u64 r5 = ((u64 (*)(u64))v35)(v33);  // cold
                                        u64 v36 = At<u64>(frame, 0x0);  // cold
                                        u64 v37 = At<u64>(frame, 0x8);  // cold
                                        m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));  // cold
                                        m29 = r5;  // cold
                                    } else {
                                        m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32)));
                                        m29 = m20;
                                    }
                                    u64 v38 = (u64)(s32)At<u32>(frame, 0x10);
                                    if (!((u32)v38 != 0)) {
                                        m172 = m28;
                                        m170 = 0.0f;
                                        m171 = 0.0f;
                                        m173 = m29;
                                        goto tail2;
                                    }
                                    u64 v39 = At<u64>(frame, 0x230);
                                    u64 t21 = (u64)(v39 + (v38 << 2));
                                    f32 m155;
                                    v4f m154;
                                    u64 m156;
                                    v4f l2 = m28;
                                    f32 l3 = 3.4028234663852886e+38f;
                                    u64 l4 = m29;
                                    u64 l5 = v39;
                                    for (;;) {
                                        u32 v40 = At<u32>((void*)l5, 0x0);
                                        v4f m138;
                                        f32 m139;
                                        u64 m140;
                                        if ((u32)(v40 + 0x1u) == 0) {
                                            m138 = l2;
                                            m139 = l3;
                                            m140 = l4;
                                        } else {
                                            u64 t22 = (u64)((u64)v40 & 0x1FFFFull);
                                            u64 t23 = (u64)(t22 << 4);
                                            u64 t24 = (u64)((u8*)a1 + 0x570160) + t23;
                                            u64 v41 = At<u64>((void*)t24, 0x0);
                                            v4f m122;
                                            f32 m123;
                                            u64 m124;
                                            if (v41 == 0) {
                                                m122 = l2;
                                                m123 = l3;
                                                m124 = l4;
                                            } else {
                                                u32 v42 = At<u32>((void*)v41, 0x18);
                                                v4f m106;
                                                f32 m107;
                                                u64 m108;
                                                if (v42 != v40) {
                                                    m106 = l2;
                                                    m107 = l3;
                                                    m108 = l4;
                                                } else {
                                                    u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                                    u32 t25 = (u32)(v43 & 0x6u);
                                                    v4f m90;
                                                    f32 m91;
                                                    u64 m82;
                                                    u64 m92;
                                                    if (t25 != 0x2u) {
                                                        m82 = l4;
                                                        goto tail3;
                                                    }
                                                    {
                                                        u64 v44 = At<u64>((void*)v41, 0x0);
                                                        u64 v45 = At<u64>((void*)v44, 0x10);
                                                        u64 r6 = ((u64 (*)(u64))v45)(v41);
                                                        if ((u32)r6 != 0x7053A604u) {
                                                            m82 = r6;
                                                            goto tail3;
                                                        }
                                                        u32 v46 = At<u32>(G_7101A51E4C, 0);
                                                        u64 v47 = self->mUnk20;
                                                        u64 r7 = Fn_7100065570(v41, (u8*)a1 + 0x38, (u64)v46, 0x3F069BE4, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                        f32 m69;
                                                        u64 m65;
                                                        u64 m73;
                                                        if ((u32)((u32)r7 + 0x1u) == 0) {
                                                            m65 = r7;
                                                            goto tail4;
                                                        }
                                                        {
                                                            u32 t26 = (u32)((u32)r7 & 0x1FFFFu);
                                                            u64 t27 = (u64)(((u64)t26 & 0xFFFFFFFF) << 4);
                                                            u64 t28 = (u64)((u8*)a1 + 0x570160) + t27;
                                                            u64 v48 = At<u64>((void*)t28, 0x0);
                                                            if (v48 == 0) {
                                                                m65 = r7;
                                                                goto tail4;
                                                            }
                                                            u32 v49 = At<u32>((void*)v48, 0x18);
                                                            if (v49 != (u32)r7) {
                                                                m65 = r7;
                                                                goto tail4;
                                                            }
                                                            u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                                                            u32 t29 = (u32)(v50 & 0x6u);
                                                            if (t29 != 0x2u) {
                                                                m65 = r7;
                                                                goto tail4;
                                                            }
                                                            u64 v51 = At<u64>((void*)v48, 0x0);
                                                            u64 v52 = At<u64>((void*)v51, 0x10);
                                                            u64 r8 = ((u64 (*)(u64))v52)(v48);
                                                            if ((u32)r8 != 0x97E65DDDu) {
                                                                m65 = r8;
                                                                goto tail4;
                                                            }
                                                            u64 v53 = At<u64>((void*)v48, 0x148);
                                                            u64 v54 = (u64)(s32)At<u32>((void*)v48, 0x140);
                                                            u64 m40;
                                                            f32 m53;
                                                            u64 m57;
                                                            if (!((u32)v54 != 0)) {
                                                                m40 = v53;
                                                                goto tail7;
                                                            }
                                                            {
                                                                u32 v55 = At<u32>((void*)v47, 0x18);
                                                                u64 t30 = (u64)(v54 + (v54 << 2));
                                                                u64 t31 = (u64)(t30 << 2);
                                                                f32 m34;
                                                                u64 m38;
                                                                u64 l6 = v53;
                                                                u64 l7 = t31;
                                                                for (;;) {
                                                                    u32 v56 = At<u32>((void*)l6, 0x8);
                                                                    if (v56 == v55) {
                                                                        m40 = l6;
                                                                        goto tail7;
                                                                    } else {
                                                                        u64 t32 = (u64)(l7 - 0x14ull);
                                                                        if (l7 == 0x14ull) {
                                                                            f32 r9 = Fn_Init320130((frame + 0x250), v48, G_71013BFA7C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                            u64 xj9_0 = JUNK_X(0);
                                                                            m34 = r9;
                                                                            m38 = xj9_0;
                                                                            break;
                                                                        } else {
                                                                            u64 nl6 = (u64)((u64)l6 + 0x14);
                                                                            u64 nl7 = t32;
                                                                            l6 = nl6;
                                                                            l7 = nl7;
                                                                            continue;
                                                                        }
                                                                    }
                                                                }
                                                                m53 = m34;
                                                                m57 = m38;
                                                                goto tail8;
                                                            }
                                                            tail7:;
                                                            {
                                                                u64 t33 = (u64)(v53 + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x14u);
                                                                f32 m44;
                                                                u64 m45;
                                                                if ((u8*)m40 != (u8*)t33) {
                                                                    m44 = 0.0f;
                                                                    m45 = r8;
                                                                } else {
                                                                    f32 r10 = Fn_Init320130((frame + 0x250), v48, G_71013BFA7C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                    u64 xj10_0 = JUNK_X(0);
                                                                    m44 = r10;
                                                                    m45 = xj10_0;
                                                                }
                                                                m53 = m44;
                                                                m57 = m45;
                                                            }
                                                            tail8:;
                                                            m69 = m53;
                                                            m73 = m57;
                                                            goto tail9;
                                                        }
                                                        tail4:;
                                                        {
                                                            m69 = 3.4028234663852886e+38f;
                                                            m73 = m65;
                                                        }
                                                        tail9:;
                                                        u64 v57 = At<u64>(frame, 0x0);
                                                        u64 v58 = At<u64>(frame, 0x8);
                                                        f32 t34 = (m69 < l3) ? m69 : l3;
                                                        m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58)));
                                                        m91 = t34;
                                                        m92 = m73;
                                                        goto tail10;
                                                    }
                                                    tail3:;
                                                    {
                                                        u64 v59 = At<u64>(frame, 0x0);
                                                        u64 v60 = At<u64>(frame, 0x8);
                                                        m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60)));
                                                        m91 = l3;
                                                        m92 = m82;
                                                    }
                                                    tail10:;
                                                    m106 = m90;
                                                    m107 = m91;
                                                    m108 = m92;
                                                }
                                                m122 = m106;
                                                m123 = m107;
                                                m124 = m108;
                                            }
                                            m138 = m122;
                                            m139 = m123;
                                            m140 = m124;
                                        }
                                        if ((u8*)((u64)l5 + 0x4) == (u8*)t21) {
                                            m155 = m139;
                                            m154 = m138;
                                            m156 = m140;
                                            break;
                                        } else {
                                            v4f nl2 = m138;
                                            f32 nl3 = m139;
                                            u64 nl4 = m140;
                                            u64 nl5 = (u64)((u64)l5 + 0x4);
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                    m185 = m155;
                                    m184 = m154;
                                    m182 = 0.0f;
                                    m183 = 0.0f;
                                    m186 = m156;
                                    goto tail11;
                                }
                                tail2:;
                                {
                                    m185 = 3.4028234663852886e+38f;
                                    m184 = m172;
                                    m182 = m170;
                                    m183 = m171;
                                    m186 = m173;
                                }
                                tail11:;
                                f32 m203;
                                if (m185 <= vgetq_lane_f32(m184, 0)) {
                                    v4f t35 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
                                    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(m184, 0), t35, 0);  // cold
                                    v4f t37 = vcombine_f32(vget_low_f32(vrecpeq_f32(t36)), vdup_n_f32(0));  // cold
                                    f32 t38 = __builtin_elementwise_fma(-m185, vgetq_lane_f32(t37, 0), 1.0f);  // cold
                                    m203 = t38;  // cold
                                } else {
                                    m203 = 0.0f;
                                }
                                u64 v61 = At<u64>(frame, 0x228);
                                u64 m224;
                                if (v61 != 0) {
                                    u64 v62 = At<u64>(G_710182C348, 0x10);  // cold
                                    u64 v63 = At<u64>(G_710182C348, 0);  // cold
                                    u64 t39 = (u64)(v61 - v63);  // cold
                                    u64 t40 = (u64)(t39 >> 17);  // cold
                                    u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);  // cold
                                    u64 t42 = (u64)((u8*)v62) + t41;  // cold
                                    u64 v64 = At<u64>((void*)t42, 0x0);  // cold
                                    u64 v65 = At<u64>(G_710182C368, 0);  // cold
                                    u64 t43 = (u64)((v64 == 0x0ull) ? v65 : v64);  // cold
                                    u64 m210;  // cold
                                    if (t43 == 0) {  // cold
                                        m210 = t43;  // cold
                                    } else {
                                        u64 v66 = At<u64>((void*)t43, 0x0);  // cold
                                        u64 v67 = At<u64>((void*)v66, 0x30);  // cold
                                        u64 r11 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v67)(t43, v61, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m182, m183);  // cold
                                        m210 = r11;  // cold
                                    }
                                    m224 = m210;  // cold
                                } else {
                                    m224 = m186;
                                }
                                m239 = m203;
                                m240 = m224;
                            }
                            m263 = m239;
                            m264 = m240;
                        }
                        m289 = m263;
                        m290 = m264;
                    }
                    m322 = m289;
                    m323 = m290;
                }
                m355 = m322;
                m356 = m323;
            }
            m388 = m355;
            m389 = m356;
        }
        m422 = m388;
        m423 = m389;
    }
    At<f32>(self, 0x88) = m422;
    return m423;
}
