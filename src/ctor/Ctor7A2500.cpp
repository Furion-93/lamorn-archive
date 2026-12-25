// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED48[] __asm__("g_71013BED48") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100091E70(u64, void*, void*, u64, u64, u64, void*, void*, u64) __asm__("Fn_7100091E70");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj7A2500 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
};

Floats3f Fn_71007A2500(Obj7A2500* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) __asm__("Fn_71007A2500");

// 0x71007A2500
Floats3f Fn_71007A2500(Obj7A2500* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0xC40];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 v4 = At<f32>(a2, 0x8);
    f32 t0 = v3 - v1;
    f32 v5 = At<f32>(a3, 0x8);
    f32 t1 = v2 - v0;
    f32 t2 = v5 - v4;
    [[gnu::nodebug]] f32 t3 = t0 * t0;
    f32 v6 = At<f32>(G_71013BEEAC, 0);
    f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 t6 = __builtin_fabsf(t5);
    f32 m84;
    f32 m76;
    f32 m77;
    u64 m85;
    if (t6 < v6) {
        m84 = v0;
        m76 = v1;
        m77 = v4;
        m85 = (u64)(u64)self;
    } else {
        f32 v7 = At<f32>(a4, 0x78);
        f32 v8 = At<f32>(a4, 0x7C);
        f32 t7 = v7 * 0.5f;
        f32 r0 = Fn_tanf(t7);
        u64 v9 = At<u64>(a1, 0x6F0298);
        f32 t8 = v8 * r0;
        u64 v10 = At<u64>((void*)v9, 0x10);
        f32 v11 = At<f32>((void*)v10, 0x98);
        f32 t9 = t8 * v11;
        f32 t10 = t9 * t9;
        f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
        f32 t12 = __builtin_elementwise_fma(v8, v8, t11);
        f32 m0;
        if (!(t12 > 0.0f)) {
            m0 = 0.0f;  // cold
        } else {
            v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v12 = At<f64>(G_71013BF2E0, 0);
            v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t13, 0);
            v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            f32 t23 = t12 * vgetq_lane_f32(t22, 0);
            m0 = t23;
        }
        f32 v13 = At<f32>(a2, 0x0);
        f32 v14 = At<f32>(a2, 0x4);
        f32 v15 = At<f32>(G_71013BED48, 0);
        u64 v16 = At<u64>(a1, 0x6F02B8);
        At<u32>(loc20, 0x10) = 0x0;
        At<u8>(loc20, 0x14) = 0x0;
        At<u32>(loc20, 0x18) = 0x0;
        At<u32>(loc20, 0x58) = 0x0;
        At<u64>(loc20, 0x40) = 0x0;
        At<u64>(loc20, 0x48) = 0x0;
        f32 t24 = m0 + v15;
        At<u8>(loc20, 0x5C) = 0x0;
        f32 v17 = At<f32>(G_71013BECC4, 0);
        u64 v18 = At<u64>(a2, 0x0);
        At<u32>(loc20, 0x60) = 0x0;
        At<u64>(loc20, 0x968) = 0x0;
        At<u64>(loc20, 0x970) = 0x0;
        At<u8>(loc20, 0x984) = 0x0;
        At<u32>(loc20, 0x988) = 0x0;
        f32 t25 = (t24 >= 0.0f) ? m0 : v17;
        f32 v19 = At<f32>(a3, 0x0);
        f32 v20 = At<f32>(a3, 0x4);
        At<u64>(loc20, 0xBF0) = v18;
        u32 v21 = At<u32>(a2, 0x8);
        At<u64>(loc20, 0xBD0) = 0x0;
        At<u64>(loc20, 0xBD8) = 0x0;
        At<u32>(loc20, 0xBF8) = v21;
        f32 t26 = v20 - v14;
        f32 v22 = At<f32>(a2, 0x8);
        f32 t27 = v19 - v13;
        f32 v23 = At<f32>(a3, 0x8);
        At<void*>(loc20, 0x50) = (loc20 + 0x1C);
        At<void*>(loc20, 0x978) = (loc20 + 0x64);
        At<u32>(loc20, 0x980) = 0x0;
        At<void*>(loc20, 0xBE0) = (loc20 + 0x98C);
        At<u32>(loc20, 0xBE8) = 0xFFFFFFFF;
        f32 t28 = v23 - v22;
        v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 1);
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t29, 1);
        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t31)), vdup_n_f32(0));
        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t33, 2);
        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t44)), vdup_n_f32(0));
        v4f t46 = vmulxq_laneq_f32(t36, t44, 0);
        At<f32>(loc20, 0xC) = vgetq_lane_f32(t45, 0);
        f32 t47 = vgetq_lane_f32(t46, 2);
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 1);
        v4f m7;
        u64 m9;
        if (v16 == 0) {
            Fn_710017316C(a1);  // warm 1
            u64 v24 = At<u64>(loc0, 0x10);  // warm 1
            u64 v25 = At<u64>(loc0, 0x18);  // warm 1
            u64 v26 = At<u64>(a1, 0x6F02B8);  // warm 1
            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25)));  // warm 1
            m9 = v26;  // warm 1
        } else {
            m7 = t46;
            m9 = v16;
        }
        At<u64>(loc20, 0xC1C) = 0xFFFFFFFFFFFFFFFF;
        At<void*>(loc20, 0xC00) = G_710179FBD0;
        At<u64>(loc20, 0xC08) = 0xFFFFFFFFFFFFFFFF;
        u64 v27 = At<u64>(loc20, 0xBF0);
        u64 v28 = self->mUnk58;
        u64 v29 = self->mUnk48;
        u32 v30 = At<u32>(G_71013CB294, 0);
        At<u64>(loc20, 0xC24) = v27;
        u32 v31 = At<u32>(loc20, 0xBF8);
        At<f64>(loc20, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(m7), 0);
        At<f32>(loc20, 0x8) = t47;
        At<u32>(loc20, 0xC10) = v30;
        At<u32>(loc20, 0xC14) = v30;
        At<u32>(loc20, 0xC18) = v30;
        At<f32>(loc20, 0xC30) = t25;
        At<u32>(loc20, 0xC34) = 0x0;
        At<u8>(loc20, 0xC38) = 0x0;
        At<void*>(loc0, 0x0) = (loc20 + 0x10);
        At<u32>(loc20, 0xC2C) = v31;
        u64 r2 = Fn_7100091E70(m9, (loc20 + 0xC00), G_71013C0168, v28, v29, 0xFFFFFFFF, (loc20 + 0x0), (loc20 + 0xC), (u64)At<void*>(loc0, 0x0));
        f32 m12;
        f32 m13;
        f32 m16;
        f32 m17;
        f32 m18;
        f32 m19;
        f32 m14;
        f32 m15;
        if ((u32)r2 != 0) {
            f32 v32 = At<f32>(loc20, 0xC);  // warm 2
            f32 t48 = v32 - f0;  // warm 2
            u64 v33 = At<u64>(loc0, 0x10);  // warm 2
            u64 v34 = At<u64>(loc0, 0x18);  // warm 2
            f32 v35 = At<f32>(a2, 0x0);  // warm 2
            f32 v36 = At<f32>(a2, 0x4);  // warm 2
            f32 t49 = (t48 >= 0.0f) ? t48 : 0.0f;  // warm 2
            f32 t50 = t49 * __builtin_bit_cast(f32, (u32)v33);  // warm 2
            f32 t51 = t49 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);  // warm 2
            f32 t52 = t47 * t49;  // warm 2
            f32 t53 = v35 + t50;  // warm 2
            f32 v37 = At<f32>(a2, 0x8);  // warm 2
            f32 t54 = v36 + t51;  // warm 2
            f32 t55 = v37 + t52;  // warm 2
            m12 = t52;  // warm 2
            m13 = v37;  // warm 2
            m16 = t51;  // warm 2
            m17 = v35;  // warm 2
            m18 = v36;  // warm 2
            m19 = t53;  // warm 2
            m14 = t54;  // warm 2
            m15 = t55;  // warm 2
        } else {
            f32 v38 = At<f32>(a3, 0x0);
            f32 v39 = At<f32>(a3, 0x4);
            f32 v40 = At<f32>(a3, 0x8);
            m12 = JUNK_S(0);
            m13 = JUNK_S(1);
            m16 = JUNK_S(2);
            m17 = JUNK_S(3);
            m18 = JUNK_S(4);
            m19 = v38;
            m14 = v39;
            m15 = v40;
        }
        u64 v41 = At<u64>(loc20, 0xBD8);
        f32 m33;
        u64 m34;
        if (v41 != 0) {
            u64 v42 = At<u64>(G_710182C348, 0x10);  // warm 3
            u64 v43 = At<u64>(G_710182C348, 0);  // warm 3
            u64 t56 = (u64)(v41 - v43);  // warm 3
            u64 t57 = (u64)(t56 >> 17);  // warm 3
            u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);  // warm 3
            u64 t59 = (u64)((u8*)v42) + t58;  // warm 3
            u64 v44 = At<u64>((void*)t59, 0x0);  // warm 3
            u64 v45 = At<u64>(G_710182C368, 0);  // warm 3
            u64 t60 = (u64)((v44 == 0x0ull) ? v45 : v44);  // warm 3
            f32 m24;  // warm 3
            u64 m25;  // warm 3
            if (t60 == 0) {  // warm 3
                m24 = m18;  // warm 3
                m25 = t60;  // warm 3
            } else {
                u64 v46 = At<u64>((void*)t60, 0x0);  // warm 4
                u64 v47 = At<u64>((void*)v46, 0x30);  // warm 4
                u64 r3 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v47)(t60, v41, m12, m13, m16, m17, m18);  // warm 4
                m24 = JUNK_S(4);  // warm 4
                m25 = r3;  // warm 4
            }
            m33 = m24;  // warm 5
            m34 = m25;  // warm 5
        } else {
            m33 = m18;
            m34 = r2;
        }
        u64 v48 = At<u64>(loc20, 0x970);
        f32 m51;
        u64 m52;
        if (v48 != 0) {
            u64 v49 = At<u64>(G_710182C348, 0x10);  // warm 6
            u64 v50 = At<u64>(G_710182C348, 0);  // warm 6
            u64 t61 = (u64)(v48 - v50);  // warm 6
            u64 t62 = (u64)(t61 >> 17);  // warm 6
            u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);  // warm 6
            u64 t64 = (u64)((u8*)v49) + t63;  // warm 6
            u64 v51 = At<u64>((void*)t64, 0x0);  // warm 6
            u64 v52 = At<u64>(G_710182C368, 0);  // warm 6
            u64 t65 = (u64)((v51 == 0x0ull) ? v52 : v51);  // warm 6
            f32 m42;  // warm 6
            u64 m43;  // warm 6
            if (t65 == 0) {  // warm 6
                m42 = m33;  // warm 6
                m43 = t65;  // warm 6
            } else {
                u64 v53 = At<u64>((void*)t65, 0x0);  // warm 7
                u64 v54 = At<u64>((void*)v53, 0x30);  // warm 7
                u64 r4 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v54)(t65, v48, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m33);  // warm 7
                m42 = JUNK_S(4);  // warm 7
                m43 = r4;  // warm 7
            }
            m51 = m42;  // warm 8
            m52 = m43;  // warm 8
        } else {
            m51 = m33;
            m52 = m34;
        }
        u64 v55 = At<u64>(loc20, 0x48);
        u64 m70;
        if (v55 != 0) {
            u64 v56 = At<u64>(G_710182C348, 0x10);  // warm 9
            u64 v57 = At<u64>(G_710182C348, 0);  // warm 9
            u64 t66 = (u64)(v55 - v57);  // warm 9
            u64 t67 = (u64)(t66 >> 17);  // warm 9
            u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);  // warm 9
            u64 t69 = (u64)((u8*)v56) + t68;  // warm 9
            u64 v58 = At<u64>((void*)t69, 0x0);  // warm 9
            u64 v59 = At<u64>(G_710182C368, 0);  // warm 9
            u64 t70 = (u64)((v58 == 0x0ull) ? v59 : v58);  // warm 9
            u64 m61;  // warm 9
            if (t70 == 0) {  // warm 9
                m61 = t70;  // warm 9
            } else {
                u64 v60 = At<u64>((void*)t70, 0x0);  // warm 10
                u64 v61 = At<u64>((void*)v60, 0x30);  // warm 10
                u64 r5 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v61)(t70, v55, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m51);  // warm 10
                m61 = r5;  // warm 10
            }
            m70 = m61;  // warm 11
        } else {
            m70 = m52;
        }
        m84 = m19;
        m76 = m14;
        m77 = m15;
        m85 = m70;
    }
    return {m84, m76, m77};
}
