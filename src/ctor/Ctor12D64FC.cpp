// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u32 G_7101A79D8C __asm__("g_7101A79D8C");
Floats3f Fn_7100D0095C(void*, void*, u64) __asm__("Fn_7100D0095C");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj12D64FC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x18];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x15];
    u8 mUnk81;  // 0x81
};

void Get12D64FC(Obj12D64FC* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71012D64FC
void Get12D64FC(Obj12D64FC* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = (u32)self->mUnk81;
    u32 v1 = At<u32>(a4, 0x24);
    if ((v0 == 0x0u) ? v1 == 0x1u : 1) {
    } else {
        u64 v2 = (u64)(s32)At<u32>(a3, 0xA0);
        u32 v3 = G_7101A79D8C;
        u64 v4 = At<u64>(a3, 0x140);
        u64 t0 = (u64)(v4 + (v2 << 2));
        u64 m6;
        if ((s32)(u32)v2 < (s32)0x1u) {
            m6 = v4;
        } else {
            u64 t1 = (u64)(v2 & 0x3FFFFFFFFFFFFFFFull);
            u64 m0;
            u64 l0 = v4;
            u64 l1 = t1;
            for (;;) {
                u64 t2 = (u64)(l1 >> 1);
                u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t4 = (u64)(l1 + t3);
                u64 t5 = (u64)&((f32*)(l0))[t2];
                u32 v5 = At<u32>((void*)t5, 0x0);
                u64 t6 = (u64)((v5 < v3) ? t4 : t2);
                u64 t7 = (u64)((v5 < v3) ? (u64)((u64)t5 + 0x4) : l0);
                if ((s64)t6 > (s64)0x0ull) {
                    u64 nl0 = t7;
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t7;
                    break;
                }
            }
            m6 = m0;
        }
        if (t0 == m6) {
            goto tail0;
        }
        {
            u32 v6 = At<u32>((void*)m6, 0x0);  // cold
            if (!(v6 <= v3)) {  // cold
                goto tail0;
            }
            u64 v7 = At<u64>(a3, 0x188);  // cold
            if (v7 == 0) {  // cold
                goto tail0;
            }
            u64 t8 = (u64)(m6 - v4);  // cold
            u64 t9 = (u64)((s64)t8 >> 2);  // cold
            u64 t10 = (u64)((u8*)v7) + t9;  // cold
            u32 v8 = (u32)At<u8>((void*)t10, 0x0);  // cold
            if (!(v8 != 0)) {  // cold
                goto tail0;
            }
            goto tail3;  // cold
        }
        tail0:;
        {
            u32 v9 = At<u32>(a4, 0x1C);
            u32 t11 = (u32)(v9 - 0x1u);
            u32 t12 = (u32)((t11 < 0x2u) ? 1 : 0);
            self->mUnk81 = (u8)t12;
            u32 v10 = self->mUnk24;
            u64 t13 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
            u64 v11 = At<u64>((void*)t15, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            ((u64 (*)(u64))v13)(v11);
            u32 v14 = At<u32>((void*)v11, 0xE0);
            u64 m24;
            if ((u32)(v14 + 0x1u) == 0) {
                goto tail4;
            }
            {
                u64 t16 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                u64 v15 = At<u64>((void*)t18, 0x0);
                if (v15 == 0) {
                    goto tail4;
                }
                u32 v16 = At<u32>((void*)v15, 0x18);
                if (v16 != v14) {
                    goto tail4;
                }
                u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                u32 t19 = (u32)(v17 & 0x6u);
                if (t19 != 0x2u) {
                    goto tail4;
                }
                u64 v18 = At<u64>((void*)v15, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                u64 r1 = ((u64 (*)(u64))v19)(v15);
                if ((u32)r1 != 0x21C57D2Bu) {
                    goto tail4;
                }
                m24 = v15;
                goto tail6;
            }
            tail4:;
            {
                m24 = 0x0;
            }
            tail6:;
            u64 t20 = (u64)(a1) + 0x6F02B8ull;
            u64 v20 = At<u64>((void*)t20, 0x0);
            if (v20 == 0) {
            } else {
                u32 v21 = At<u32>((void*)m24, 0x140);
                u32* rec0 = FindRecord((RecordTable*)v20, v21);
                if (rec0) {
                    u64 v22 = (u64)rec0;
                    u64 v24 = self->mUnk08;
                    u32 v25 = At<u32>(a2, 0x0);
                    f32 v26 = At<f32>((void*)v24, 0x1A0);
                    f32 v27 = At<f32>((void*)v24, 0x1A8);
                    Floats3f r2 = Fn_7100D0095C(self, a1, (u64)v25);
                    JUNK_X(0);
                    self->mUnk60 = r2.f0;
                    self->mUnk64 = r2.f1;
                    self->mUnk68 = r2.f2;
                    f32 m66;
                    f32 m69;
                    f32 m70;
                    if (!(v27 > 0.0f)) {
                        m66 = r2.f0;
                        m69 = r2.f2;
                        m70 = r2.f1;
                    } else {
                        f32 t23 = __builtin_elementwise_fma(r2.f1, 0.0f, -(r2.f2));
                        u32 t24 = __builtin_bit_cast(u32, t23);
                        f32 m57;
                        f32 m60;
                        f32 m61;
                        if ((u32)(0x7F800000u & (u32)~t24) == 0) {
                            m57 = r2.f0;
                            m60 = r2.f2;
                            m61 = r2.f1;
                        } else {
                            [[gnu::nodebug]] f32 t25 = r2.f0 * -0.0f;
                            f32 t26 = __builtin_elementwise_fma(r2.f2, 0.0f, t25);
                            u32 t27 = __builtin_bit_cast(u32, t26);
                            f32 m48;
                            f32 m51;
                            f32 m52;
                            if ((u32)(0x7F800000u & (u32)~t27) == 0) {
                                m48 = r2.f0;
                                m51 = r2.f2;
                                m52 = r2.f1;
                            } else {
                                f32 t28 = r2.f1 * -0.0f;
                                f32 t29 = r2.f0 + t28;
                                u32 t30 = __builtin_bit_cast(u32, t29);
                                f32 m38;
                                f32 m42;
                                f32 m43;
                                if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                                    m38 = r2.f0;
                                    m42 = r2.f2;
                                    m43 = r2.f1;
                                } else {
                                    f32 t31 = t26 * t26;
                                    f32 t32 = __builtin_elementwise_fma(t23, t23, t31);
                                    f32 v28 = G_71013BE960;
                                    f32 t33 = __builtin_elementwise_fma(t29, t29, t32);
                                    f32 m28;
                                    f32 m32;
                                    f32 m33;
                                    if (!(t33 >= v28)) {
                                        m28 = r2.f0;
                                        m32 = r2.f2;
                                        m33 = r2.f1;
                                    } else {
                                        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 1);
                                        f32 v29 = G_71013BEF24;
                                        f32 t35 = v27 * v29;
                                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                        v4f t38 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0), vreinterpretq_u64_f32(t34), 1));
                                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                        v4f t40 = vcombine_f32(vget_low_f32(vaddq_f32(t39, t37)), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                                        f32 t49 = -(r2.f2);
                                        v4f t50 = vmulxq_laneq_f32(t38, t48, 0);
                                        f32 t51 = -(r2.f1);
                                        f32 t52 = t49 * vgetq_lane_f32(t50, 0);
                                        f32 t53 = -(r2.f0);
                                        f32 t54 = t51 * vgetq_lane_f32(t50, 2);
                                        f32 t55 = __builtin_elementwise_fma(r2.f2, vgetq_lane_f32(t50, 1), t54);
                                        f32 t56 = t53 * vgetq_lane_f32(t50, 1);
                                        f32 t57 = __builtin_elementwise_fma(r2.f1, vgetq_lane_f32(t50, 0), t56);
                                        f32 t58 = __builtin_elementwise_fma(r2.f0, vgetq_lane_f32(t50, 2), t52);
                                        f32 r3 = Fn_cosf(t35);
                                        f32 t59 = r2.f0 * r3;
                                        f32 t60 = r2.f1 * r3;
                                        f32 t61 = r2.f2 * r3;
                                        f32 r4 = Fn_sinf(t35);
                                        JUNK_X(0);
                                        f32 t62 = r4 * t55;
                                        f32 t63 = r4 * t58;
                                        f32 t64 = r4 * t57;
                                        f32 t65 = t59 + t62;
                                        f32 t66 = t60 + t63;
                                        f32 t67 = t61 + t64;
                                        m28 = t65;
                                        m32 = t67;
                                        m33 = t66;
                                    }
                                    m38 = m28;
                                    m42 = m32;
                                    m43 = m33;
                                }
                                m48 = m38;
                                m51 = m42;
                                m52 = m43;
                            }
                            m57 = m48;
                            m60 = m51;
                            m61 = m52;
                        }
                        m66 = m57;
                        m69 = m60;
                        m70 = m61;
                    }
                    u64 v30 = self->mUnk08;
                    f32 t68 = v26 * m66;
                    f32 t69 = v26 * m69;
                    f32 v31 = self->mUnk40;
                    f32 v32 = self->mUnk44;
                    f32 t70 = v26 * m70;
                    f32 v33 = self->mUnk48;
                    f32 v34 = At<f32>((void*)v30, 0x1A4);
                    f32 t71 = v34 * v31;
                    f32 t72 = v34 * v32;
                    f32 t73 = v34 * v33;
                    f32 t74 = t68 + t71;
                    f32 t75 = t69 + t73;
                    f32 v35 = At<f32>((void*)v22, 0x24);
                    f32 t76 = t70 + t72;
                    f32 t77 = t74 * v35;
                    f32 t78 = t76 * v35;
                    f32 t79 = v35 * t75;
                    f32 v36 = G_71013BEE0C;
                    f32 t80 = __builtin_fabsf(t77);
                    if (!(t80 < v36)) {
                        goto tail7;
                    }
                    {
                        f32 t81 = __builtin_fabsf(t78);
                        if (!(t81 < v36)) {
                            goto tail7;
                        }
                        f32 t82 = __builtin_fabsf(t79);
                        if (!(t82 < v36)) {
                            goto tail7;
                        }
                        goto tail9;
                    }
                    tail7:;
                    {
                        f32 v37 = At<f32>((void*)v22, 0x9C);
                        f32 v38 = At<f32>((void*)v22, 0xA0);
                        f32 t83 = t78 + v38;
                        f32 v39 = At<f32>((void*)v22, 0xA4);
                        u64 v40 = At<u64>((void*)v22, 0x18);
                        u64 t84 = (u64)(v40 | 0x100ull);
                        f32 t85 = t77 + v37;
                        f32 t86 = t79 + v39;
                        At<u64>((void*)v22, 0x18) = t84;
                        At<f32>((void*)v22, 0x9C) = t85;
                        At<f32>((void*)v22, 0xA0) = t83;
                        At<f32>((void*)v22, 0xA4) = t86;
                    }
                    tail9:;
                }
            }
        }
        tail3:;
    }
}
