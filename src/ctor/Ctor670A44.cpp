// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE8C0 __asm__("g_71013BE8C0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEB6C __asm__("g_71013BEB6C");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570") NOCAPTURE;
u64 Fn_710063E680(u64, void*, void*) __asm__("Fn_710063E680") NOCAPTURE;
f32 Fn_Init670370(u64, void*, void*) __asm__("_Z10Init670370P9Obj670370PhS1_") NOCAPTURE;
f32 Fn_atanf(f32) __asm__("atanf");
f32 Fn_tanf(u64, u64, f32) __asm__("tanf");

struct Obj670A44 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
};

f32 Fn_7100670A44(Obj670A44* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_7100670A44");

// 0x7100670A44
f32 Fn_7100670A44(Obj670A44* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x60];
    alignas(8) u8 loc68[0xD8];
    u32 v0 = (u32)At<u8>(a3, 0x34);
    f32 m38;
    f32 m35;
    f32 m37;
    if (v0 != 0) {
        f32 v1 = At<f32>(a3, 0x28);  // cold
        f32 v2 = At<f32>(a3, 0x2C);  // cold
        f32 v3 = At<f32>(a3, 0x30);  // cold
        m38 = v1;  // cold
        m35 = v2;  // cold
        m37 = v3;  // cold
    } else {
        u32 v4 = At<u32>(a3, 0x0);
        f32 m16;
        f32 m13;
        f32 m15;
        if ((u32)(v4 + 0x1u) == 0) {
            goto tail0;  // warm 1
        }
        {
            u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v5 = At<u64>((void*)t2, 0x0);
            if (v5 == 0) {
                goto tail0;  // warm 1
            }
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                goto tail0;  // warm 1
            }
            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
            u32 t3 = (u32)(v7 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;  // warm 1
            }
            u64 v8 = At<u64>((void*)v5, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x18);
            u64 r0 = ((u64 (*)(u64))v9)(v5);
            f32 m3;
            f32 m0;
            f32 m2;
            if ((u32)r0 != 0x7AA90231u) {
                m3 = 0.0f;
                m0 = 0.0f;
                m2 = 0.0f;
            } else {
                u64 v10 = At<u64>((void*)v5, 0x0);
                u64 v11 = At<u64>((void*)v10, 0xA8);
                u64 r1 = ((u64 (*)(u64, void*, f32))v11)(v5, a1, 0.0f);
                f32 v12 = At<f32>((void*)r1, 0xC);
                f32 v13 = At<f32>((void*)r1, 0x1C);
                f32 t4 = v12 + 0.0f;
                f32 v14 = At<f32>((void*)r1, 0x2C);
                f32 v15 = G_71013BECC4;
                f32 t5 = v14 + 0.0f;
                f32 t6 = v13 + v15;
                m3 = t4;
                m0 = t6;
                m2 = t5;
            }
            m16 = m3;
            m13 = m0;
            m15 = m2;
            goto tail3;
        }
        tail0:;
        {
            m16 = 0.0f;
            m13 = 0.0f;
            m15 = 0.0f;
        }
        tail3:;
        m38 = m16;
        m35 = m13;
        m37 = m15;
    }
    At<f32>(loc68, 0xC) = m38;
    At<f32>(loc68, 0x10) = m35;
    At<f32>(loc8, 0x44) = m35;
    At<f32>(loc68, 0x14) = m37;
    At<u64>(loc68, 0x18) = 0x0;
    At<u64>(loc68, 0x20) = 0x0;
    u64 r2 = Fn_710063E680(a2, a1, (loc68 + 0x18));
    u64 v16 = At<u64>(loc68, 0x20);
    u64 v17 = (u64)(s32)At<u32>(loc68, 0x18);
    f32 m66;
    u64 m71;
    u64 m63;
    u64 m70;
    if ((u32)v17 == 0) {
        m63 = r2;  // warm 1
        goto tail4;  // warm 1
    }
    {
        u64 t7 = (u64)(v17 << 3);
        f32 m57;
        u64 m62;
        u64 m61;
        u64 l0 = 0x0;
        for (;;) {
            u64 t8 = (u64)((u8*)v16) + l0;
            u64 v18 = At<u64>((void*)t8, 0x0);
            if (v18 == 0) {
                if (t7 != (u64)((u64)l0 + 0x8)) {  // warm 1
                    l0 = (u64)((u64)l0 + 0x8);  // warm 1
                    continue;
                } else {
                    m63 = v18;  // warm 1
                    goto tail4;  // warm 1
                }
            } else {
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0xA8);
                u64 r3 = ((u64 (*)(u64, void*))v20)(v18, a1);
                f32 v21 = At<f32>((void*)r3, 0xC);
                f32 v22 = At<f32>((void*)r3, 0x1C);
                At<f32>(loc8, 0x30) = v22;
                At<f32>(loc8, 0x34) = v21;
                f32 v23 = At<f32>((void*)r3, 0x2C);
                u64 v24 = At<u64>(loc68, 0x20);
                m57 = v23;
                m62 = v24;
                m61 = r3;
                break;
            }
        }
        m66 = m57;
        m71 = m62;
        m70 = m61;
        goto tail5;
    }
    tail4:;
    {
        At<u32>(loc8, 0x30) = 0x0;
        At<u32>(loc8, 0x34) = 0x0;
        m66 = 0.0f;
        m71 = v16;
        m70 = m63;
    }
    tail5:;
    At<f32>(loc8, 0x2C) = m66;
    u64 m86;
    u64 m87;
    if (m71 != 0) {
        u64 v25 = G_710182C358;  // warm 1
        u64 v26 = G_710182C348;  // warm 1
        u64 t9 = (u64)(m71 - v26);  // warm 1
        u64 t10 = (u64)(t9 >> 17);  // warm 1
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t12 = (u64)((u8*)v25) + t11;  // warm 1
        u64 v27 = At<u64>((void*)t12, 0x0);  // warm 1
        u64 v28 = G_710182C368;  // warm 1
        u64 t13 = (u64)((v27 == 0x0ull) ? v28 : v27);  // warm 1
        u64 m78;  // warm 1
        u64 m79;  // warm 1
        if (t13 == 0) {  // warm 1
            m78 = t13;  // warm 1
            m79 = m71;  // warm 1
        } else {
            u64 v29 = At<u64>((void*)t13, 0x0);  // warm 1
            u64 v30 = At<u64>((void*)v29, 0x30);  // warm 1
            Pair2 p4 = ((Pair2 (*)(u64, u64, f32, f32))v30)(t13, m71, m66, JUNK_S(1));  // warm 1
            u64 r4 = p4.x;  // warm 1
            u64 y4 = p4.y;  // warm 1
            m78 = r4;  // warm 1
            m79 = y4;  // warm 1
        }
        m86 = m78;  // warm 1
        m87 = m79;  // warm 1
    } else {
        m86 = m70;
        m87 = m71;
    }
    u64 v31 = self->mUnk10;
    f32 v32 = At<f32>((void*)v31, 0x8C);
    f32 v33 = At<f32>((void*)v31, 0x90);
    f32 v34 = G_71013BEF24;
    f32 v35 = G_71013BEE04;
    f32 v36 = G_71013BE478;
    u64 t14 = (u64)(a1) + 0x6F0298ull;
    u64 v37 = At<u64>((void*)t14, 0x0);
    f32 t15 = v32 - v33;
    u64 v38 = At<u64>((void*)v37, 0x10);
    f32 v39 = At<f32>((void*)v38, 0x98);
    f32 t16 = (t15 >= 0.0f) ? v33 : v32;
    f32 t17 = (t15 >= 0.0f) ? v32 : v33;
    f32 t18 = t16 * v34;
    f32 t19 = t17 * v34;
    f32 t20 = t18 * v35;
    f32 t21 = t19 * v35;
    f32 t22 = __builtin_bit_cast(f32, (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20));
    f32 t23 = __builtin_bit_cast(f32, (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21));
    f32 t24 = (f32)__builtin_bit_cast(s32, t22);
    f32 t25 = __builtin_elementwise_fma(-(t24), v36, t18);
    f32 t26 = (f32)__builtin_bit_cast(s32, t23);
    f32 t27 = __builtin_elementwise_fma(-(t26), v36, t19);
    f32 t28 = t25 + v36;
    f32 t29 = t27 + v36;
    f32 t30 = (t25 < 0.0f) ? t28 : t25;
    f32 t31 = (t27 < 0.0f) ? t29 : t27;
    f32 t32 = t30 * 0.5f;
    f32 r5 = Fn_tanf(m86, m87, t32);
    f32 t33 = v39 * r5;
    f32 r6 = Fn_atanf(t33);
    f32 t34 = r6 + r6;
    f32 t35 = t34 * v35;
    f32 t36 = __builtin_bit_cast(f32, (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35));
    f32 t37 = (f32)__builtin_bit_cast(s32, t36);
    f32 t38 = __builtin_elementwise_fma(-(t37), v36, t34);
    f32 t39 = t38 + v36;
    f32 t40 = (t38 < 0.0f) ? t39 : t38;
    At<f32>(loc68, 0xB4) = t40;
    f32 t41 = t31 * 0.5f;
    f32 r7 = Fn_tanf(0x0, 0x0, t41);
    f32 t42 = v39 * r7;
    f32 r8 = Fn_atanf(t42);
    f32 t43 = r8 + r8;
    u64 v40 = self->mUnk10;
    u32 v41 = self->mUnk38;
    At<f32>(loc8, 0x38) = v36;
    At<u32>(loc68, 0x54) = 0x0;
    f32 v42 = At<f32>((void*)v40, 0x88);
    At<u32>(loc68, 0x4C) = 0x0;
    At<u32>(loc68, 0x50) = v41;
    f32 t44 = t43 * v35;
    f32 t45 = __builtin_bit_cast(f32, (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44));
    f32 t46 = (f32)__builtin_bit_cast(s32, t45);
    f32 t47 = __builtin_elementwise_fma(-(t46), v36, t43);
    f32 t48 = t47 + v36;
    f32 t49 = (t47 < 0.0f) ? t48 : t47;
    new ((loc68 + 0x18)) Result(Fn_71001F3570((loc68 + 0x4C), G_71013BFA7C));
    f32 v43 = At<f32>(loc68, 0x20);
    f32 v44 = At<f32>(loc68, 0x30);
    f32 t50 = v42 * v43;
    f32 v45 = At<f32>(loc68, 0x40);
    f32 t51 = v42 * v44;
    f32 t52 = v42 * v45;
    f32 v46 = self->mUnk50;
    f32 v47 = self->mUnk48;
    f32 v48 = self->mUnk4C;
    u32 v49 = self->mUnk38;
    f32 t53 = t50 + v47;
    f32 t54 = t51 + v48;
    f32 t55 = t52 + v46;
    At<f32>(loc8, 0x5C) = t53;
    At<f32>(loc68, 0x0) = t53;
    At<f32>(loc8, 0x58) = t54;
    At<f32>(loc68, 0x4) = t54;
    At<f32>(loc68, 0x8) = t55;
    At<f32>(loc68, 0xB0) = t55;
    f32 r10 = Fn_Init670370((u64)v49, (loc68 + 0x0), (loc68 + 0xC));
    u32 v50 = self->mUnk38;
    At<f32>(loc8, 0x28) = r10;
    At<u32>(loc68, 0x54) = 0x0;
    At<u32>(loc68, 0x4C) = 0x0;
    At<u32>(loc68, 0x50) = v50;
    new ((loc68 + 0x18)) Result(Fn_71001F3570((loc68 + 0x4C), G_71013BFA7C));
    f32 v51 = At<f32>(loc68, 0x30);
    f32 v52 = At<f32>(loc68, 0x40);
    f32 t56 = v51 * 0.0f;
    f32 t57 = t56 - v52;
    u32 t58 = __builtin_bit_cast(u32, t57);
    v4f m105;
    f32 m107;
    f32 m108;
    if ((u32)(0x7F800000u & (u32)~t58) == 0) {
        m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m107 = 0.0f;
        m108 = 0.0f;
    } else {
        f32 v53 = At<f32>(loc68, 0x20);
        f32 t59 = v52 * 0.0f;
        f32 t60 = __builtin_elementwise_fma(-(v53), 0.0f, t59);
        u32 t61 = __builtin_bit_cast(u32, t60);
        v4f m98;
        f32 m100;
        f32 m101;
        if ((u32)(0x7F800000u & (u32)~t61) == 0) {
            m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m100 = 0.0f;
            m101 = 0.0f;
        } else {
            f32 t62 = __builtin_elementwise_fma(-(v51), 0.0f, v53);
            u32 t63 = __builtin_bit_cast(u32, t62);
            v4f m94;
            f32 m96;
            f32 m97;
            if ((u32)(0x7F800000u & (u32)~t63) == 0) {
                m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m96 = 0.0f;
                m97 = 0.0f;
            } else {
                f32 t64 = t60 * t60;
                f32 t65 = __builtin_elementwise_fma(t57, t57, t64);
                f32 v54 = G_71013BE960;
                f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
                v4f m90;
                f32 m92;
                f32 m93;
                if (!(t66 >= v54)) {
                    m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m92 = 0.0f;
                    m93 = 0.0f;
                } else {
                    v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 1);
                    f64 t68 = __builtin_bit_cast(f64, (u64)t63);
                    v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                    v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t67), 1));
                    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t69)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vpadd_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vmulxq_laneq_f32(t70, t80, 0);
                    f32 t82 = vgetq_lane_f32(t81, 2);
                    f32 t83 = vgetq_lane_f32(t81, 1);
                    m90 = t81;
                    m92 = t83;
                    m93 = t82;
                }
                m94 = m90;
                m96 = m92;
                m97 = m93;
            }
            m98 = m94;
            m100 = m96;
            m101 = m97;
        }
        m105 = m98;
        m107 = m100;
        m108 = m101;
    }
    u32 t84 = __builtin_bit_cast(u32, vgetq_lane_f32(m105, 0));
    At<f32>(loc8, 0x3C) = v39;
    At<f32>(loc8, 0x40) = v34;
    v4f m123;
    f32 m124;
    f32 m125;
    if ((u32)(0x7F800000u & (u32)~t84) == 0) {
        goto tail6;  // warm 1
    }
    {
        u32 t85 = __builtin_bit_cast(u32, m107);
        if ((u32)(0x7F800000u & (u32)~t85) == 0) {
            goto tail6;  // warm 1
        }
        u32 t86 = __builtin_bit_cast(u32, m108);
        if ((u32)(0x7F800000u & (u32)~t86) == 0) {
            goto tail6;  // warm 1
        }
        f32 t87 = m107 * m107;
        f32 t88 = __builtin_elementwise_fma(vgetq_lane_f32(m105, 0), vgetq_lane_f32(m105, 0), t87);
        f32 t89 = __builtin_elementwise_fma(m108, m108, t88);
        f32 v55 = G_71013BE960;
        v4f m115;
        f32 m116;
        f32 m117;
        if (!(t89 >= v55)) {
            m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m116 = 0.0f;
            m117 = 0.0f;
        } else {
            v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m107, vdupq_n_f32(0), 0), 0), m105, 1);
            f64 t91 = __builtin_bit_cast(f64, (u64)t86);
            v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
            v4f t93 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t90), 1));
            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t94, t92)), vdup_n_f32(0));
            v4f t96 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
            v4f t97 = vcombine_f32(vrsqrte_f32(vget_low_f32(t96)), vdup_n_f32(0));
            v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
            v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
            v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
            v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t101)), vdup_n_f32(0));
            v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
            v4f t104 = vmulxq_laneq_f32(t93, t103, 0);
            f32 t105 = vgetq_lane_f32(t104, 2);
            f32 t106 = vgetq_lane_f32(t104, 1);
            m115 = t104;
            m116 = t106;
            m117 = t105;
        }
        m123 = m115;
        m124 = m116;
        m125 = m117;
        goto tail8;
    }
    tail6:;
    {
        m123 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m124 = 0.0f;
        m125 = 0.0f;
    }
    tail8:;
    u32 v56 = self->mUnk38;
    At<u32>(loc68, 0x54) = 0x0;
    At<u32>(loc68, 0x4C) = 0x0;
    At<u32>(loc68, 0x50) = v56;
    At<u64>(loc8, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m123), 0);
    At<u64>(loc8, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(m123), 1);
    new ((loc68 + 0x18)) Result(Fn_71001F3570((loc68 + 0x4C), G_71013BFA7C));
    f32 v57 = At<f32>(loc8, 0x58);
    f32 v58 = At<f32>(loc8, 0x5C);
    f32 v59 = At<f32>(loc8, 0x44);
    u64 v60 = At<u64>(loc8, 0x48);
    u64 v61 = At<u64>(loc8, 0x50);
    At<f32>(loc8, 0x44) = t49;
    f32 t107 = m38 - v58;
    f32 v62 = At<f32>(loc68, 0x20);
    f32 v63 = At<f32>(loc68, 0x30);
    f32 t108 = v59 - v57;
    f32 v64 = At<f32>(loc68, 0xB0);
    f32 t109 = -(v62);
    f32 t110 = -(v63);
    f32 t111 = m37 - v64;
    f32 t112 = t108 * m124;
    f32 t113 = __builtin_elementwise_fma(t107, __builtin_bit_cast(f32, (u32)v60), t112);
    f32 v65 = At<f32>(loc68, 0x40);
    f32 t114 = -(v65);
    f32 t115 = __builtin_elementwise_fma(t111, m125, t113);
    f32 t116 = __builtin_bit_cast(f32, (u32)v60) * t115;
    f32 t117 = m124 * t115;
    f32 t118 = m125 * t115;
    f32 t119 = t107 - t116;
    f32 t120 = t108 - t117;
    f32 t121 = t111 - t118;
    v4f t122 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t123 = -(v63 * t120);
    f32 t124 = __builtin_elementwise_fma(-(v62), t119, t123);
    f32 t125 = __builtin_elementwise_fma(-(v65), t121, t124);
    v4f m146;
    f32 m150;
    f32 m147;
    f32 m148;
    v4f m154;
    f32 m144;
    f32 m143;
    if (!(t125 > 0.0f)) {
        m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));
        m150 = t110;
        m147 = t109;
        m148 = t114;
        m154 = t122;
        m144 = 1.0f;
        m143 = t49;
    } else {
        f32 t126 = t119 * t119;
        f32 t127 = __builtin_elementwise_fma(t120, t120, t126);
        u64 v66 = self->mUnk10;
        At<f32>(loc8, 0x24) = t109;
        At<f32>(loc8, 0x0) = t110;
        At<f32>(loc8, 0x4) = t114;
        At<u64>(loc8, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t122), 0);
        At<u64>(loc8, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t122), 1);
        f32 t128 = __builtin_elementwise_fma(t121, t121, t127);
        f32 m132;
        if (!(t128 > 0.0f)) {
            m132 = 0.0f;  // warm 1
        } else {
            f64 v67 = G_71013BF2E0;
            v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), t122, 0);
            v4f t130 = vcombine_f32(vget_low_f32(vmaxq_f32(t129, vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
            v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
            v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
            v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
            v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
            f32 t138 = t128 * vgetq_lane_f32(t137, 0);
            f32 t139 = t138 + t138;
            m132 = t139;
        }
        f32 v68 = At<f32>(loc68, 0xB4);
        f32 t140 = v68 * 0.5f;
        f32 v69 = At<f32>((void*)v66, 0x94);
        f32 r13 = Fn_tanf(0x0, 0x0, t140);
        f32 v70 = At<f32>(loc8, 0x44);
        f32 t141 = m132 * r13;
        f32 t142 = v70 * 0.5f;
        f32 r14 = Fn_tanf(0x0, 0x0, t142);
        f32 t143 = m132 * r14;
        f32 v71 = G_71013BEEAC;
        u64 v72 = At<u64>(loc8, 0x48);
        u64 v73 = At<u64>(loc8, 0x50);
        f32 t144 = t141 - t143;
        f32 v74 = At<f32>(loc8, 0x24);
        u64 v75 = At<u64>(loc8, 0x8);
        u64 v76 = At<u64>(loc8, 0x10);
        f32 v77 = At<f32>(loc8, 0x0);
        f32 v78 = At<f32>(loc8, 0x4);
        f32 t145 = (t144 >= 0.0f) ? t143 : t141;
        f32 t146 = (t144 >= 0.0f) ? t141 : t143;
        f32 t147 = __builtin_fabsf(t146 - t145);
        f32 m137;
        if (t147 < v71) {
            m137 = 1.0f;
        } else {
            f32 t148 = t145 - v69;
            f32 t149 = t146 - t145;
            f32 t150 = (t148 >= 0.0f) ? t145 : v69;
            f32 t151 = t150 - t146;
            f32 t152 = (t151 >= 0.0f) ? t146 : t150;
            f32 t153 = t152 - t145;
            f32 t154 = t153 / t149;
            m137 = t154;
        }
        m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73)));
        m150 = v77;
        m147 = v74;
        m148 = v78;
        m154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76)));
        m144 = m137;
        m143 = v70;
    }
    f32 v79 = At<f32>(loc8, 0x34);
    f32 v80 = At<f32>(loc8, 0x58);
    f32 v81 = At<f32>(loc8, 0x5C);
    f32 t155 = v79 - v81;
    f32 v82 = At<f32>(loc8, 0x30);
    f32 v83 = At<f32>(loc68, 0xB0);
    f32 t156 = v82 - v80;
    f32 v84 = At<f32>(loc8, 0x2C);
    f32 t157 = v84 - v83;
    f32 t158 = t156 * m124;
    f32 t159 = __builtin_elementwise_fma(t155, vgetq_lane_f32(m146, 0), t158);
    f32 t160 = __builtin_elementwise_fma(t157, m125, t159);
    f32 t161 = vgetq_lane_f32(m146, 0) * t160;
    f32 t162 = m124 * t160;
    f32 t163 = m125 * t160;
    f32 t164 = t155 - t161;
    f32 t165 = t156 - t162;
    f32 t166 = t157 - t163;
    f32 t167 = t165 * m150;
    f32 t168 = __builtin_elementwise_fma(m147, t164, t167);
    [[gnu::nodebug]] f32 t169 = __builtin_elementwise_fma(m148, t166, t168);
    f32 m170;
    f32 m168;
    if (!(t169 > 0.0f)) {
        m170 = 1.0f;
        m168 = m143;
    } else {
        f32 t170 = t164 * t164;
        f32 t171 = __builtin_elementwise_fma(t165, t165, t170);
        u64 v85 = self->mUnk10;
        f32 t172 = __builtin_elementwise_fma(t166, t166, t171);
        f32 v86 = At<f32>((void*)v85, 0x94);
        f32 m165;
        if (!(t172 > 0.0f)) {
            m165 = 0.0f;  // warm 1
        } else {
            v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0), m154, 0);
            f64 v87 = G_71013BF2E0;
            v4f t174 = vcombine_f32(vget_low_f32(vmaxq_f32(t173, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t175 = vcombine_f32(vrsqrte_f32(vget_low_f32(t174)), vdup_n_f32(0));
            v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
            v4f t177 = vcombine_f32(vrsqrts_f32(vget_low_f32(t174), vget_low_f32(t176)), vdup_n_f32(0));
            v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));
            v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
            v4f t180 = vcombine_f32(vrsqrts_f32(vget_low_f32(t174), vget_low_f32(t179)), vdup_n_f32(0));
            v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
            f32 t182 = t172 * vgetq_lane_f32(t181, 0);
            f32 t183 = t182 + t182;
            m165 = t183;
        }
        f32 v88 = At<f32>(loc68, 0xB4);
        f32 t184 = v88 * 0.5f;
        f32 r15 = Fn_tanf(0x0, 0x0, t184);
        f32 v89 = At<f32>(loc8, 0x44);
        f32 t185 = m165 * r15;
        f32 t186 = v89 * 0.5f;
        f32 r16 = Fn_tanf(0x0, 0x0, t186);
        f32 t187 = m165 * r16;
        f32 v90 = G_71013BEEAC;
        f32 t188 = t185 - t187;
        f32 t189 = (t188 >= 0.0f) ? t187 : t185;
        f32 t190 = (t188 >= 0.0f) ? t185 : t187;
        f32 t191 = t189 - v86;
        f32 t192 = t190 - t189;
        f32 t193 = __builtin_fabsf(t190 - t189);
        f32 t194 = (t191 >= 0.0f) ? t189 : v86;
        f32 t195 = t194 - t190;
        f32 t196 = (t195 >= 0.0f) ? t190 : t194;
        f32 t197 = t196 - t189;
        f32 t198 = t197 / t192;
        f32 t199 = (t193 < v90) ? 1.0f : t198;
        m170 = t199;
        m168 = v89;
    }
    f32 m187;
    if (!(m170 > m144)) {
        m187 = m144;
    } else {
        f32 t200 = m170 - m144;
        f32 v91 = G_71013BE8C0;
        f32 t201 = t200 + v91;
        f32 v92 = G_71013BE964;
        f32 t202 = (t201 >= 0.0f) ? v92 : t200;
        f32 t203 = m144 + t202;
        m187 = t203;
    }
    f32 v93 = At<f32>(loc68, 0xB4);
    f32 v94 = G_71013BEEAC;
    f32 v95 = G_71013BE4D4;
    f32 t204 = v93 * v95;
    f32 v96 = G_71013BEB6C;
    f32 t205 = m168 * v95;
    f32 v97 = At<f32>(loc8, 0x38);
    f32 v98 = At<f32>(loc8, 0x3C);
    f32 v99 = At<f32>(loc8, 0x40);
    f32 t206 = t204 * v96;
    f32 t207 = t205 * v96;
    f32 t208 = t206 - t207;
    f32 t209 = (t208 >= 0.0f) ? t207 : t206;
    f32 t210 = (t208 >= 0.0f) ? t206 : t207;
    f32 t211 = __builtin_fabsf(t210 - t209);
    f32 m189;
    if (t211 < v94) {
        m189 = 1.0f;  // warm 1
    } else {
        f32 v100 = At<f32>(loc8, 0x28);
        f32 t212 = t210 - t209;
        f32 t213 = v100 * v95;
        f32 t214 = __builtin_fabsf(t213);
        f32 t215 = t209 - t214;
        f32 t216 = (t215 >= 0.0f) ? t209 : t214;
        f32 t217 = t216 - t210;
        f32 t218 = (t217 >= 0.0f) ? t210 : t216;
        f32 t219 = t218 - t209;
        f32 t220 = t219 / t212;
        m189 = t220;
    }
    f32 t221 = m189 - m187;
    f32 t222 = t205 - t204;
    f32 t223 = (t221 >= 0.0f) ? m189 : m187;
    f32 t224 = __builtin_elementwise_fma(t222, t223, t204);
    f32 t225 = t224 * v99;
    f32 t226 = t225 * v35;
    f32 t227 = __builtin_bit_cast(f32, (u32)(t226 != t226 ? 0 : t226 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t226 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t226));
    f32 t228 = (f32)__builtin_bit_cast(s32, t227);
    f32 t229 = __builtin_elementwise_fma(-(t228), v97, t225);
    f32 t230 = t229 + v97;
    f32 t231 = (t229 < 0.0f) ? t230 : t229;
    f32 t232 = t231 * 0.5f;
    f32 r17 = Fn_tanf(0x0, 0x0, t232);
    f32 t233 = r17 / v98;
    f32 r18 = Fn_atanf(t233);
    f32 t234 = r18 + r18;
    f32 t235 = t234 * v35;
    f32 t236 = __builtin_bit_cast(f32, (u32)(t235 != t235 ? 0 : t235 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t235 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t235));
    f32 t237 = (f32)__builtin_bit_cast(s32, t236);
    f32 t238 = __builtin_elementwise_fma(-(t237), v97, t234);
    f32 t239 = t238 + v97;
    f32 t240 = (t238 < 0.0f) ? t239 : t238;
    return t240;
}
