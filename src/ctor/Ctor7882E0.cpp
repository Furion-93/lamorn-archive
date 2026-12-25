// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 5 to Fn_710078A110; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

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
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE328[] __asm__("g_71013BE328");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710078A110(void*, u64, u64, u64, u64, void*, void*, void*, f32, f32, f32, u64, u64, u64, u64, u64) __asm__("Fn_710078A110") NOCAPTURE;
Result Fn_7100811C20(void*, void*, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100811C20") NOCAPTURE;
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get788BC0(void*, u64) __asm__("_Z9Get788BC0P9Obj788BC0Ph");
Floats3f Fn_Get788EB0(u64, void*) __asm__("_Z9Get788EB0P9Obj788EB0Ph");
void Fn_Init452F3C(void*, void*, void*, void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init452F3CP9Obj452F3CPhmmmS1_f") NOCAPTURE;
Floats4f Fn_Init788CEC(void*, f32, f32) __asm__("_Z10Init788CECP9Obj788CECff");
Floats4f Fn_Init789148(void*, void*, void*, void*, void*, void*, u64, f32) __asm__("_Z10Init789148P9Obj789148PhS1_S1_mS1_mf") NOCAPTURE;
void Fn_Init7894A4(void*, void*, void*, void*, u64, void*, void*, void*, u64, u64, void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init7894A4P9Obj7894A4mPhS1_S1_S1_S1_S1_hhS1_S1_S1_ff") NOCAPTURE;
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj7882E0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x44];
    u8 mUnk94;  // 0x94
    u8 mPad95[0xB];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x1B];
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0x8];
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    f32 mUnkD8;  // 0xD8
    u8 mPadDC[0x24C];
    f32 mUnk328;  // 0x328
    u8 mPad32C[0x4];
    u8 mUnk330;  // 0x330
    u8 mPad331[0x1B3];
    f32 mUnk4E4;  // 0x4E4
    f32 mUnk4E8;  // 0x4E8
    u8 mPad4EC[0x1C];
    f32 mUnk508;  // 0x508
    u8 mPad50C[0x20];
    f32 mUnk52C;  // 0x52C
    u8 mPad530[0x14];
    u32 mUnk544;  // 0x544
};

Floats4f Init7882E0(Obj7882E0* self, f32 f0, u8* a1, u64 a2, u8* a3);

// M: equiv with generated inputs EQUAL, 100 % / 99 % covered; break tests caught (weakly: callees run natively).
// 0x71007882E0
Floats4f Init7882E0(Obj7882E0* self, f32 f0, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x40];
    alignas(8) u8 loc40[0xC];
    alignas(4) u8 loc4C[0x174];
    u32 v0 = (u32)At<u8>(a3, 0x44);
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)((u64)self + 0x53C) : (u64)((u64)a3 + 0x38));
    u64 v1 = At<u64>((void*)t0, 0x0);
    u32 v2 = At<u32>((void*)t0, 0x8);
    self->mUnk544 = v2;
    At<u64>(self, 0x53C) = v1;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u32 v4 = At<u32>((void*)t0, 0x8);
    At<u64>(loc4C, 0xC4) = v3;
    At<u32>(loc4C, 0xCC) = v4;
    Fn_memcpy((loc4C + 0x94), (u64)(u64)G_71013C0168, 0x30);
    u32 v5 = At<u32>(a3, 0x0);
    At<u32>(loc4C, 0x8C) = 0x0;
    At<u64>(loc4C, 0x84) = 0x0;
    At<u32>(loc4C, 0x7C) = 0x0;
    At<u64>(loc4C, 0x74) = 0x0;
    void* m60;
    void* m71;
    u64 m74;
    u64 m72;
    u64 m73;
    if ((u32)(v5 + 0x1u) == 0) {
        m60 = a1;
        goto tail0;
    }
    {
        u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t2 = (u64)(t1 << 4);
        u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;
        u64 v6 = At<u64>((void*)t3, 0x0);
        u64 m50;
        u64 m48;
        u64 m49;
        if (v6 == 0) {
            goto tail1;
        }
        {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (v7 != v5) {
                m60 = a1;
                goto tail0;
            }
            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
            u32 t4 = (u32)(v8 & 0x6u);
            if (t4 != 0x2u) {
                m60 = a1;
                goto tail0;
            }
            u64 v9 = At<u64>((void*)v6, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x18);
            u64 r1 = ((u64 (*)(u64))v10)(v6);
            if ((u32)r1 != 0x7AA90231u) {
                m60 = a1;
                goto tail0;
            }
            u64 v11 = At<u64>((void*)v6, 0x0);
            u64 v12 = At<u64>((void*)v11, 0xA8);
            u64 r2 = ((u64 (*)(u64, void*))v12)(v6, a1);
            Fn_memcpy((loc4C + 0x94), r2, 0x30);
            u64 v13 = At<u64>((void*)v6, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x88);
            Floats3f r4 = ((Floats3f (*)(u64, void*, u64))v14)(v6, a1, a2);
            At<f32>(loc4C, 0x84) = r4.f0;
            At<f32>(loc4C, 0x88) = r4.f1;
            At<f32>(loc4C, 0x8C) = r4.f2;
            u64 v15 = At<u64>((void*)v6, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x10);
            u64 r5 = ((u64 (*)(u64))v16)(v6);
            u64 m4;
            u64 m3;
            if ((u32)r5 != 0x3FFFCCB4u) {
                u64 v17 = At<u64>((void*)v6, 0x20);  // cold
                u64 v18 = At<u64>((void*)v17, 0x38);  // cold
                u64 v19 = At<u64>((void*)v18, 0x3C);  // cold
                u32 v20 = At<u32>((void*)v18, 0x44);  // cold
                At<u64>(loc4C, 0x74) = v19;  // cold
                At<u32>(loc4C, 0x7C) = v20;  // cold
                m4 = v17;  // cold
                m3 = 0x0;  // cold
            } else {
                Floats3f r6 = Fn_Get788EB0(v6, a1);
                u64 v21 = At<u64>((void*)v6, 0x20);
                At<f32>(loc4C, 0x74) = r6.f0;
                At<f32>(loc4C, 0x78) = r6.f1;
                At<f32>(loc4C, 0x7C) = r6.f2;
                m4 = v21;
                m3 = v6;
            }
            u64 v22 = At<u64>((void*)m4, 0xF0);
            u64 v23 = (u64)(s32)At<u32>((void*)m4, 0xE8);
            u64 m9;
            u64 m16;
            if ((u32)v23 == 0) {
                m9 = v22;
                goto tail4;
            }
            {
                u64 t5 = (u64)(v23 << 2);
                u64 l0 = v22;
                u64 l1 = t5;
                for (;;) {
                    u32 v24 = At<u32>((void*)l0, 0x0);
                    if (v24 == 0x4B348F82u) {
                        m9 = l0;
                        goto tail4;
                    } else {
                        u64 t6 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m16 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t7 = (u64)&((f32*)(v22))[v23];
                u64 m12;
                if (m9 == t7) {
                    m12 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v25 = At<u64>((void*)m4, 0xB0);
                    u64 t8 = (u64)(m9 - v22);
                    u64 t9 = (u64)(v25 + t8);
                    m12 = t9;
                }
                m16 = m12;
            }
            tail5:;
            u32 v26 = At<u32>((void*)m16, 0x0);
            u64 m39;
            if ((u32)(v26 + 0x1u) == 0) {
                goto tail6;  // cold
            }
            {
                u64 t10 = (u64)((u64)v26 & 0x1FFFFull);
                u64 t11 = (u64)(t10 << 4);
                u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                u64 v27 = At<u64>((void*)t12, 0x0);
                if (v27 == 0) {
                    goto tail6;  // cold
                }
                u32 v28 = At<u32>((void*)v27, 0x18);
                if (v28 != v26) {
                    goto tail6;  // cold
                }
                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                u32 t13 = (u32)(v29 & 0x6u);
                if (t13 != 0x2u) {
                    goto tail6;  // cold
                }
                u64 v30 = At<u64>((void*)v27, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                u64 r7 = ((u64 (*)(u64))v31)(v27);
                if ((u32)r7 != 0x4B348F82u) {
                    goto tail6;  // cold
                }
                u64 v32 = At<u64>((void*)v27, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x10);
                u64 r8 = ((u64 (*)(u64))v33)(v27);
                if ((u32)r8 != 0x4B348F82u) {
                    goto tail6;  // cold
                }
                m39 = v27;
                goto tail8;
            }
            tail6:;
            {
                m39 = 0x0;
            }
            tail8:;
            u64 v34 = At<u64>((void*)v6, 0x20);
            u64 r9 = Fn_Get788BC0(a1, v34);
            m50 = m39;
            m48 = m3;
            m49 = (u64)(u32)r9;
            goto tail9;
        }
        tail1:;
        {
            m50 = 0x0;
            m48 = 0x0;
            m49 = v6;
        }
        tail9:;
        m71 = a1;
        m74 = m50;
        m72 = m48;
        m73 = m49;
        goto tail10;
    }
    tail0:;
    {
        m71 = m60;
        m74 = 0x0;
        m72 = 0x0;
        m73 = 0x0;
    }
    tail10:;
    u64 v35 = self->mUnk10;
    u32 v36 = At<u32>((void*)v35, 0x288);
    f32 m78;
    if (v36 == 0) {
        m78 = 0.0f;
    } else {
        u64 v37 = At<u64>((void*)v35, 0x290);
        f32 v38 = At<f32>((void*)v37, 0x0);
        m78 = v38;
    }
    u32 v39 = At<u32>((void*)v35, 0x228);
    f32 m80;
    if (v39 == 0) {
        m80 = 0.0f;
    } else {
        u64 v40 = At<u64>((void*)v35, 0x230);
        f32 v41 = At<f32>((void*)v40, 0x0);
        m80 = v41;
    }
    f32 t14 = m78 - m80;
    u32 v42 = At<u32>((void*)v35, 0x258);
    f32 t15 = (t14 >= 0.0f) ? m80 : m78;
    f32 m82;
    if (v42 == 0) {
        m82 = 0.0f;
    } else {
        u64 v43 = At<u64>((void*)v35, 0x260);
        f32 v44 = At<f32>((void*)v43, 0x0);
        m82 = v44;
    }
    f32 t16 = t15 - m82;
    f32 v45 = At<f32>(G_71013BEF24, 0);
    f32 t17 = (t16 >= 0.0f) ? m82 : t15;
    f32 t18 = t17 * v45;
    At<f32>(loc4C, 0x130) = t18;
    f32 m84;
    if (v36 == 0) {
        m84 = 0.0f;
    } else {
        u32 t19 = (u32)(v36 - 0x1u);
        u64 v46 = At<u64>((void*)v35, 0x290);
        u64 t20 = (u64)((u64)(s64)(s32)t19 * (u64)(s64)(s32)0x1Cu);
        u64 t21 = (u64)((u8*)v46) + t20;
        f32 v47 = At<f32>((void*)t21, 0x0);
        m84 = v47;
    }
    f32 m88;
    if (v39 == 0) {
        m88 = 0.0f;
    } else {
        u32 t22 = (u32)(v39 - 0x1u);
        u64 v48 = At<u64>((void*)v35, 0x230);
        u64 t23 = (u64)((u64)(s64)(s32)t22 * (u64)(s64)(s32)0x1Cu);
        u64 t24 = (u64)((u8*)v48) + t23;
        f32 v49 = At<f32>((void*)t24, 0x0);
        m88 = v49;
    }
    f32 t25 = m84 - m88;
    f32 t26 = (t25 >= 0.0f) ? m84 : m88;
    f32 m92;
    if (v42 == 0) {
        m92 = 0.0f;
    } else {
        u32 t27 = (u32)(v42 - 0x1u);
        u64 v50 = At<u64>((void*)v35, 0x260);
        u64 t28 = (u64)((u64)(s64)(s32)t27 * (u64)(s64)(s32)0x1Cu);
        u64 t29 = (u64)((u8*)v50) + t28;
        f32 v51 = At<f32>((void*)t29, 0x0);
        m92 = v51;
    }
    f32 t30 = t26 - m92;
    At<u8>(loc4C, 0x34) = 0x0;
    f32 t31 = (t30 >= 0.0f) ? t26 : m92;
    f32 v52 = At<f32>((void*)v35, 0x1DC);
    f32 t32 = t31 * v45;
    At<f32>(loc4C, 0x12C) = t32;
    Fn_Init7894A4((u8*)self + 0x2F8, m71, (u8*)self + 0xC8, (u8*)self + 0x8C, m74, (loc4C + 0x84), (loc4C + 0xC4), (u8*)self + 0xBC, 0x1, 0x1, (loc4C + 0x130), (loc4C + 0x12C), (loc4C + 0x30), f0, v52, t30, t25);
    f32 v53 = self->mUnkD0;
    self->mUnk328 = v53;
    f64 v54 = At<f64>(G_71013BF300, 0);
    v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
    u64 v55 = At<u64>(G_71013BE320, 0);
    u64 v56 = At<u64>(G_71013BE328, 0);
    v4f t41 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), t40, 0);
    At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
    At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
    f32 t42 = v53 * 0.5f;
    f32 r11 = Fn_cosf(t42);
    f32 r12 = Fn_sinf(t42);
    u64 v57 = At<u64>(loc0, 0x30);
    u64 v58 = At<u64>(loc0, 0x38);
    u32 v59 = (u32)self->mUnk330;
    f32 t43 = r12 * __builtin_bit_cast(f32, (u32)v57);
    f32 t44 = r12 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 1);
    f32 t45 = r12 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 2);
    u64 t46 = (u64)((v59 == 0x0u) ? (u64)((u64)self + 0x300) : (u64)((u64)self + 0x32C));
    f32 t47 = t43 * 0.0f;
    f32 t48 = t44 * 0.0f;
    f32 t49 = __builtin_elementwise_fma(t43, 0.0f, t48);
    f32 t50 = t45 * 0.0f;
    f32 t51 = __builtin_elementwise_fma(r11, 0.0f, t50);
    f32 t52 = __builtin_elementwise_fma(r11, 0.0f, t44);
    f32 t53 = __builtin_elementwise_fma(t45, -0.0f, t52);
    f32 t54 = r11 + t47;
    f32 t55 = t45 + t49;
    f32 t56 = t51 - t43;
    f32 t57 = __builtin_elementwise_fma(t44, -0.0f, t54);
    f32 t58 = t43 * t55;
    f32 t59 = __builtin_elementwise_fma(t53, r11, t58);
    f32 t60 = t44 * t55;
    f32 t61 = __builtin_elementwise_fma(t56, r11, t60);
    f32 t62 = t45 * t55;
    v4f t63 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t64 = __builtin_elementwise_fma(-(t56), t45, t59);
    f32 t65 = __builtin_elementwise_fma(t57, r11, t62);
    f32 t66 = __builtin_elementwise_fma(-(t57), t43, t61);
    f32 t67 = __builtin_elementwise_fma(-(t53), t44, t65);
    f32 t68 = __builtin_elementwise_fma(t44, t57, t64);
    f32 t69 = __builtin_elementwise_fma(t45, t53, t66);
    f32 t70 = __builtin_elementwise_fma(t43, t56, t67);
    At<f32>(loc4C, 0x68) = t68;
    At<f32>(loc4C, 0x6C) = t69;
    f32 v60 = self->mUnkD8;
    At<f32>(loc4C, 0x70) = t70;
    f32 v61 = At<f32>((void*)t46, 0x0);
    f32 t71 = v61 + v60;
    At<f32>(loc4C, 0x64) = t71;
    f32 m100;
    if (!(f0 > 0.0f)) {
        m100 = 0.0f;
    } else {
        f32 v62 = At<f32>(loc4C, 0x84);
        f32 v63 = At<f32>(loc4C, 0x88);
        f32 v64 = At<f32>(self, 0xB0);
        f32 v65 = At<f32>(self, 0xB4);
        f32 t72 = v63 - v65;
        f32 v66 = At<f32>(self, 0xB8);
        f32 t73 = v62 - v64;
        f32 v67 = At<f32>(loc4C, 0x8C);
        f32 t74 = v67 - v66;
        f32 t75 = t73 * t73;
        f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
        f32 t77 = __builtin_elementwise_fma(t74, t74, t76);
        f32 m96;
        if (!(t77 > 0.0f)) {
            m96 = 0.0f;  // cold
        } else {
            f64 v68 = At<f64>(G_71013BF2E0, 0);
            v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t63, 0);
            v4f t79 = vcombine_f32(vget_low_f32(vmaxq_f32(t78, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t80 = vcombine_f32(vrsqrte_f32(vget_low_f32(t79)), vdup_n_f32(0));
            v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
            v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
            v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
            v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t84)), vdup_n_f32(0));
            v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
            f32 t87 = t77 * vgetq_lane_f32(t86, 0);
            m96 = t87;
        }
        f32 t88 = m96 / f0;
        m100 = t88;
    }
    u64 v69 = self->mUnk10;
    At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
    At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
    Floats4f r13 = Fn_Init789148((u8*)self + 0x400, (u8*)v69 + 0x218, (u8*)v69 + 0x248, (u8*)v69 + 0x1E8, (u8*)v69 + 0x1A8, (loc4C + 0x64), m72, m100);
    Fn_Init452F3C((u8*)self + 0x400, m71, (loc4C + 0x94), (loc4C + 0x68), (loc4C + 0x64), a3, f0, r13.f1, r13.f2, r13.f3);
    f32 v70 = self->mUnk508;
    u64 v71 = self->mUnk10;
    f32 v72 = self->mUnk4E8;
    f32 t89 = v70 * 10.0f;
    f32 v73 = At<f32>((void*)v71, 0x2B8);
    f32 t90 = t89 * v45;
    f32 t91 = t90 + t71;
    At<f32>(loc4C, 0x60) = t91;
    f32 v74 = self->mUnk4E4;
    f32 t92 = v73 - v74;
    f32 t93 = __builtin_elementwise_fma(t92, 0.0f, v74);
    new ((loc4C + 0x30)) Result(Fn_7100811C20((u8*)self + 0x400, m71, (loc4C + 0x94), (loc4C + 0x68), (loc4C + 0x84), (loc4C + 0x60), 0.0f, t93, v72));
    f32 v75 = At<f32>(loc4C, 0x9C);
    u32 t94 = (u32)((u32)m73 & 0x1u);
    f32 v76 = At<f32>(loc4C, 0xAC);
    u64 v77 = self->mUnk10;
    u64 v78 = self->mUnk18;
    f32 v79 = At<f32>(loc4C, 0xBC);
    At<f32>(loc40, 0x0) = v75;
    At<f32>(loc40, 0x4) = v76;
    f32 v80 = At<f32>((void*)v77, 0x1DC);
    u64 v81 = self->mUnk28;
    At<f32>(loc40, 0x8) = v79;
    u64 v82 = self->mUnk38;
    u64 v83 = self->mUnk48;
    At<u8>(loc0, 0x20) = (u8)t94;
    At<u8>(loc0, 0x18) = 0x0;
    At<void*>(loc0, 0x0) = (loc4C + 0x30);
    At<void*>(loc0, 0x8) = (u8*)self + 0x58;
    At<void*>(loc0, 0x10) = a3;
    new ((loc4C + 0x0)) Result(Fn_710078A110(m71, v78, v81, v82, v83, (loc4C + 0x74), (loc4C + 0x84), (loc40 + 0x0), v80, f0, v79, (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8), (u64)At<void*>(loc0, 0x10), (u64)At<u8>(loc0, 0x18), (u64)At<u8>(loc0, 0x20)));
    Fn_memcpy((loc4C + 0x30), (u64)(u64)(loc4C + 0x0), 0x30);
    f32 m112;
    if (!(f0 > 0.0f)) {
        m112 = 0.0f;
    } else {
        f32 v84 = At<f32>(loc4C, 0x84);
        f32 v85 = At<f32>(loc4C, 0x88);
        f32 v86 = At<f32>(self, 0xB0);
        f32 v87 = At<f32>(self, 0xB4);
        f32 t95 = v85 - v87;
        f32 v88 = At<f32>(self, 0xB8);
        f32 t96 = v84 - v86;
        f32 v89 = At<f32>(loc4C, 0x8C);
        f32 t97 = v89 - v88;
        f32 t98 = t96 * t96;
        f32 t99 = __builtin_elementwise_fma(t95, t95, t98);
        f32 t100 = __builtin_elementwise_fma(t97, t97, t99);
        u64 v90 = At<u64>(loc0, 0x30);
        u64 v91 = At<u64>(loc0, 0x38);
        f32 m104;
        if (!(t100 > 0.0f)) {
            m104 = 0.0f;  // cold
        } else {
            v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 0);
            f64 v92 = At<f64>(G_71013BF2E0, 0);
            v4f t102 = vcombine_f32(vget_low_f32(vmaxq_f32(t101, vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t103 = vcombine_f32(vrsqrte_f32(vget_low_f32(t102)), vdup_n_f32(0));
            v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
            v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
            v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
            v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
            v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t107)), vdup_n_f32(0));
            v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
            f32 t110 = t100 * vgetq_lane_f32(t109, 0);
            m104 = t110;
        }
        f32 t111 = m104 / f0;
        m112 = t111;
    }
    Floats4f r18 = Fn_Init788CEC((u8*)self + 0x510, f0, m112);
    f32 m114;
    f32 m115;
    if (m72 == 0) {
        m114 = r18.f1;  // cold
        m115 = 0.0f;  // cold
    } else {
        f32 v93 = At<f32>((void*)m72, 0x4F0);
        f32 t112 = v93 * 15.0f;
        f32 v94 = At<f32>(G_71013BE4D4, 0);
        f32 t113 = t112 * v45;
        f32 t114 = t113 * v94;
        m114 = v94;
        m115 = t114;
    }
    f32 v95 = At<f32>(loc4C, 0x60);
    f32 v96 = At<f32>(G_71013BE4D4, 0);
    f32 t115 = v95 * v96;
    u64 v97 = self->mUnk10;
    f32 v98 = self->mUnk52C;
    f32 r19 = Fn_EvaluateCurveRaw((u8*)v97 + 0x278, 0x0, t115);
    u32 v99 = (u32)(s8)At<u8>((void*)v97, 0x2A2);
    f32 m138;
    if (v99 == 0x1u) {
        f32 v100 = At<f32>((void*)v97, 0x298);  // cold
        f32 t116 = v100 - r19;  // cold
        f32 v101 = At<f32>((void*)v97, 0x29C);  // cold
        f32 t117 = (t116 >= 0.0f) ? v100 : r19;  // cold
        f32 t118 = t117 - v101;  // cold
        f32 t119 = (t118 >= 0.0f) ? v101 : t117;  // cold
        m138 = t119;  // cold
    } else {
        f32 m132;
        if (v99 == 0x2u) {
            f32 v102 = At<f32>((void*)v97, 0x29C);  // cold
            f32 v103 = At<f32>((void*)v97, 0x298);  // cold
            f32 t120 = v102 - v103;  // cold
            f32 m126;  // cold
            if (!(t120 > 0.0f)) {  // cold
                m126 = v103;  // cold
            } else {
                f32 t121 = v102 + 1.1920928955078125e-07f;  // cold
                f32 m121;  // cold
                if (r19 > t121) {  // cold
                    f32 t122 = r19 - v102;  // cold
                    f32 t123 = t122 / t120;  // cold
                    u32 t124 = (u32)(t123 != t123 ? 0 : t123 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t123 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t123);  // cold
                    u32 t125 = (u32)(t124 + 0x1u);  // cold
                    f32 t126 = (f32)(s32)t125;  // cold
                    f32 t127 = __builtin_elementwise_fma(-(t120), t126, r19);  // cold
                    m121 = t127;  // cold
                } else {
                    f32 t128 = v103 + -1.1920928955078125e-07f;  // cold
                    f32 m117;  // cold
                    if (!(r19 < t128)) {  // cold
                        m117 = r19;  // cold
                    } else {
                        f32 t129 = r19 - v103;  // cold
                        f32 t130 = t129 / t120;  // cold
                        u32 t131 = (u32)(t130 != t130 ? 0 : t130 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t130 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t130);  // cold
                        u32 t132 = (u32)(((s32)(t131 - 0x0u) < 0) ? -t131 : t131);  // cold
                        u32 t133 = (u32)(t132 + 0x1u);  // cold
                        f32 t134 = (f32)(s32)t133;  // cold
                        f32 t135 = __builtin_elementwise_fma(t120, t134, r19);  // cold
                        m117 = t135;  // cold
                    }
                    m121 = m117;  // cold
                }
                m126 = m121;  // cold
            }
            m132 = m126;  // cold
        } else {
            m132 = r19;
        }
        m138 = m132;
    }
    u64 v104 = At<u64>(loc4C, 0x84);
    f32 v105 = At<f32>(loc4C, 0x38);
    At<u64>(self, 0xB0) = v104;
    f32 v106 = At<f32>(loc4C, 0x48);
    f32 v107 = At<f32>(loc4C, 0x58);
    u32 v108 = At<u32>(loc4C, 0x8C);
    self->mUnkBC = v105;
    self->mUnkC0 = v106;
    self->mUnkC4 = v107;
    At<u32>(self, 0xB8) = v108;
    Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(loc4C + 0x30), 0x30);
    f32 v109 = At<f32>(loc4C, 0x3C);
    f32 v110 = At<f32>(loc4C, 0x4C);
    At<f32>(a3, 0x18) = v109;
    At<f32>(a3, 0x1C) = v110;
    f32 v111 = At<f32>(loc4C, 0x5C);
    u32 v112 = (u32)At<u8>(a3, 0x24);
    At<f32>(a3, 0x20) = v111;
    if (!(v112 != 0)) {
        At<u8>(a3, 0x24) = 0x1;
    }
    f32 v113 = self->mUnk4E4;
    f32 t136 = v105 * v113;
    f32 t137 = v106 * v113;
    f32 t138 = v107 * v113;
    u32 v114 = (u32)At<u8>(a3, 0x34);
    f32 t139 = v109 + t136;
    f32 t140 = v110 + t137;
    f32 t141 = v111 + t138;
    At<f32>(a3, 0x28) = t139;
    At<f32>(a3, 0x2C) = t140;
    At<f32>(a3, 0x30) = t141;
    if (!(v114 != 0)) {
        At<u8>(a3, 0x34) = 0x1;
    }
    f32 t142 = v98 * v45;
    f32 t143 = t142 * v96;
    f32 t144 = t143 + m115;
    f32 v115 = At<f32>(G_71013BEE04, 0);
    f32 v116 = At<f32>(G_71013BE478, 0);
    f32 t145 = t144 + m138;
    f32 t146 = t145 * v45;
    f32 t147 = t146 * v115;
    f32 t148 = __builtin_bit_cast(f32, (u32)(t147 != t147 ? 0 : t147 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t147 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t147));
    f32 t149 = (f32)__builtin_bit_cast(s32, t148);
    f32 t150 = __builtin_elementwise_fma(-(t149), v116, t146);
    f32 t151 = t150 + v116;
    f32 t152 = (t150 < 0.0f) ? t151 : t150;
    At<f32>(a3, 0x78) = t152;
    self->mUnk94 = 0x0;
    self->mUnkA0 = 0x0;
    return {t152, t151, v116, t138};
}
