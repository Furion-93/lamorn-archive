// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv.py 93 % / 94 %, 0 different; only 'byte > 1' notes (bool inputs out of range).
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

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_7101A98000[] __asm__("g_7101A98000");
extern u8 G_7101A98498[] __asm__("g_7101A98498") __attribute__((aligned(8)));
extern u8 G_7101A984F8[] __asm__("g_7101A984F8") __attribute__((aligned(8)));
Pair2 Fn_7100065950(void*, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100065950");
Pair2 Fn___cxa_guard_acquire(void*, u64, u64) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_cosf(u64, u64, u64, f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjD121DC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x64];
    u32 mUnk9C;  // 0x9C
};

Floats4f Fn_7100D121DC(ObjD121DC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D121DC");

// 0x7100D121DC
Floats4f Fn_7100D121DC(ObjD121DC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x30];
    alignas(16) u8 loc30[0x120];
    u64 v0 = self->mUnk10;
    At<void*>(loc30, 0x10) = (loc30 + 0x68);
    u32 v1 = At<u32>(G_7101A98498, 0);
    At<void*>(loc30, 0x70) = self;
    At<void*>(loc30, 0x78) = (u8*)a1 + 0x38;
    u64 v2 = self->mUnk20;
    At<u64>(loc30, 0x88) = 0x0;
    At<u8>(loc30, 0x30) = 0x0;
    At<u32>(loc30, 0x80) = v1;
    u64 v3 = At<u64>((void*)v0, 0x58);
    u64 v4 = At<u64>((void*)v2, 0x38);
    u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u32>(loc30, 0x38) = 0xFFFFFFFF;
    At<u64>(loc30, 0x40) = 0x0;
    At<u64>(loc30, 0x48) = 0x0;
    u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x30u);
    At<void*>(loc30, 0x68) = (u8*)v0 + 0x40;
    At<u64>(loc30, 0x50) = 0x0;
    At<u64>(loc30, 0x58) = 0x0;
    At<u32>(loc30, 0x60) = 0xFFFFFFFF;
    At<u64>(loc30, 0x0) = v3;
    At<u64>(loc30, 0x8) = t0;
    void* m30;
    u64 m26;
    u64 m29;
    u64 m25;
    f32 m24;
    if ((u32)v5 == 0) {
        m30 = G_71013BFA7C;  // cold
        m26 = (u64)(u64)a1;  // cold
        m29 = t0;  // cold
        m25 = (u64)(u64)self;  // cold
        m24 = f7;  // cold
    } else {
        Pair2 p0 = Fn_7100065950((loc30 + 0x68), (loc30 + 0x0), t0, (loc30 + 0x18), f0, f1, f2, f3, f4, f5, f6, f7);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v6 = At<u64>(loc30, 0x0);
        u64 v7 = At<u64>(loc30, 0x8);
        void* m14;
        if (v6 == v7) {
            m14 = G_71013BFA7C;
        } else {
            u32 v8 = At<u32>(loc30, 0x60);
            void* m10;
            void* m7;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v8);
            if (!ent0) {
                m7 = G_71013BFA7C;
            } else {
                void* m4;
                void* m2;
                u64 v9 = (u64)ent0;
                u64 v12 = At<u64>((void*)v9, 0x20);
                void* m0;
                if (v12 == 0) {
                    m0 = G_71013BFA7C;
                } else {
                    u64 v13 = At<u64>((void*)v12, 0x38);
                    m0 = (u8*)v13 + 0x3C;
                }
                m2 = m0;
                m4 = m2;
                m7 = m4;
            }
            m10 = m7;
            m14 = m10;
        }
        m30 = m14;
        m26 = y0;
        m29 = 0x0;
        m25 = r0;
        m24 = 0.0f;
    }
    f32 v14 = At<f32>((void*)v4, 0x3C);
    f32 v15 = At<f32>((void*)m30, 0x0);
    f32 v16 = At<f32>((void*)m30, 0x8);
    f32 v17 = At<f32>((void*)v4, 0x18);
    f32 v18 = At<f32>((void*)v4, 0x28);
    f32 t5 = v14 - v15;
    f32 v19 = At<f32>((void*)v4, 0x44);
    f32 t6 = v19 - v16;
    u64 v20 = self->mUnk30;
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 2);
    v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t8)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
    v4f t22 = vmulxq_laneq_f32(t11, t21, 0);
    f32 t23 = -0.0f * vgetq_lane_f32(t22, 1);
    f32 t24 = vgetq_lane_f32(t22, 2);
    f32 t25 = -0.0f * vgetq_lane_f32(t22, 2);
    f32 t26 = -(vgetq_lane_f32(t22, 0));
    f32 t27 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t22, 0), t25);
    f32 t28 = vgetq_lane_f32(t22, 1);
    f32 t29 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t22, 1), t26);
    f32 v21 = At<f32>((void*)v4, 0x8);
    f32 t30 = t24 + t23;
    f32 t31 = v17 * t27;
    f32 t32 = __builtin_elementwise_fma(t30, v21, t31);
    f32 v22 = At<f32>((void*)v20, 0x648);
    f32 t33 = __builtin_elementwise_fma(t29, v18, t32);
    f32 v23 = At<f32>((void*)v20, 0x644);
    u8 t34 = __atomic_load_n((u8*)(G_7101A984F8 + 0x8), __ATOMIC_ACQUIRE);
    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0);
    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 1);
    f32 t35 = (t33 >= 0.0f) ? 1.0f : -1.0f;
    f32 t36 = t30 * t35;
    f32 t37 = t27 * t35;
    f32 t38 = t29 * t35;
    f32 m53;
    f32 m55;
    v4f m51;
    f32 m57;
    v4f m52;
    f32 m54;
    f32 m56;
    f32 m49;
    u64 m59;
    u64 m60;
    u64 m63;
    f32 m58;
    if ((((u32)t34 >> 0) & 1) == 0) {
        At<f32>(loc0, 0x1C) = t26;  // cold
        At<f32>(loc0, 0x10) = v23;  // cold
        At<f32>(loc30, 0xE8) = v22;  // cold
        At<f32>(loc0, 0x14) = t36;  // cold
        At<f32>(loc30, 0xEC) = t37;  // cold
        At<f32>(loc0, 0x18) = t38;  // cold
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);  // cold
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);  // cold
        Pair2 p1 = Fn___cxa_guard_acquire((G_7101A984F8 + 0x8), m26, m29);  // cold
        u64 r1 = p1.x;  // cold
        u64 y1 = p1.y;  // cold
        u64 v24 = At<u64>(loc0, 0x0);  // cold
        u64 v25 = At<u64>(loc0, 0x8);  // cold
        u64 v26 = At<u64>(loc0, 0x20);  // cold
        u64 v27 = At<u64>(loc0, 0x28);  // cold
        f32 v28 = At<f32>(loc0, 0x14);  // cold
        f32 v29 = At<f32>(loc0, 0x18);  // cold
        f32 v30 = At<f32>(loc0, 0x10);  // cold
        f32 v31 = At<f32>(loc30, 0xE8);  // cold
        f32 v32 = At<f32>(loc30, 0xEC);  // cold
        f32 v33 = At<f32>(loc0, 0x1C);  // cold
        f32 m42;  // cold
        f32 m44;  // cold
        v4f m40;  // cold
        f32 m46;  // cold
        v4f m41;  // cold
        f32 m43;  // cold
        f32 m45;  // cold
        f32 m38;  // cold
        u64 m47;  // cold
        u64 m48;  // cold
        if ((u32)r1 == 0) {  // cold
            m42 = v32;  // cold
            m44 = v29;  // cold
            m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));  // cold
            m46 = v28;  // cold
            m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25)));  // cold
            m43 = v30;  // cold
            m45 = v31;  // cold
            m38 = v33;  // cold
            m47 = r1;  // cold
            m48 = y1;  // cold
        } else {
            At<u32>(G_7101A984F8, 0) = 0x3FC90FDB;  // cold
            Pair2 p2 = Fn___cxa_guard_release(G_7101A984F8 + 0x8);  // cold
            u64 r2 = p2.x;  // cold
            u64 y2 = p2.y;  // cold
            u64 v34 = At<u64>(loc0, 0x0);  // cold
            u64 v35 = At<u64>(loc0, 0x8);  // cold
            u64 v36 = At<u64>(loc0, 0x20);  // cold
            u64 v37 = At<u64>(loc0, 0x28);  // cold
            f32 v38 = At<f32>(loc0, 0x14);  // cold
            f32 v39 = At<f32>(loc0, 0x18);  // cold
            f32 v40 = At<f32>(loc0, 0x10);  // cold
            f32 v41 = At<f32>(loc30, 0xE8);  // cold
            f32 v42 = At<f32>(loc30, 0xEC);  // cold
            f32 v43 = At<f32>(loc0, 0x1C);  // cold
            m42 = v42;  // cold
            m44 = v39;  // cold
            m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));  // cold
            m46 = v38;  // cold
            m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)));  // cold
            m43 = v40;  // cold
            m45 = v41;  // cold
            m38 = v43;  // cold
            m47 = r2;  // cold
            m48 = y2;  // cold
        }
        m53 = m42;  // cold
        m55 = m44;  // cold
        m51 = m40;  // cold
        m57 = m46;  // cold
        m52 = m41;  // cold
        m54 = m43;  // cold
        m56 = m45;  // cold
        m49 = m38;  // cold
        m59 = m47;  // cold
        m60 = m48;  // cold
        m63 = 0x0;  // cold
        m58 = 0.0f;  // cold
    } else {
        m53 = t37;
        m55 = t38;
        m51 = t22;
        m57 = t36;
        m52 = t21;
        m54 = v23;
        m56 = v22;
        m49 = t26;
        m59 = m25;
        m60 = m26;
        m63 = m29;
        m58 = m24;
    }
    f32 t39 = -(m53 * t24);
    f32 t40 = __builtin_elementwise_fma(t28, m55, t39);
    f32 t41 = -(m55 * vgetq_lane_f32(m51, 0));
    f32 t42 = __builtin_elementwise_fma(t24, m57, t41);
    u32 t43 = __builtin_bit_cast(u32, t40);
    f32 t44 = -(m57 * t28);
    f32 t45 = __builtin_elementwise_fma(vgetq_lane_f32(m51, 0), m53, t44);
    u32 t46 = (u32)(0x7F800000u & ~ t43);
    u32 t47 = __builtin_bit_cast(u32, t42);
    u32 t48 = (u32)(0x7F800000u & ~ t47);
    u32 t49 = __builtin_bit_cast(u32, t45);
    u32 t50 = (u32)(0x7F800000u & ~ t49);
    f32 m110;
    v4f m102;
    f32 m99;
    u64 m112;
    u64 m115;
    f32 m106;
    f32 m107;
    f32 m108;
    if (((t46 != 0x0u) ? t48 != 0x0u : 0) ? t50 == 0x0u : 1) {
        m110 = t28;
        m102 = m51;
        m99 = t24;
        m112 = m60;
        m115 = m63;
        m106 = m56;
        m107 = t44;
        m108 = m58;
    } else {
        f32 t51 = t42 * t42;
        f32 t52 = __builtin_elementwise_fma(t40, t40, t51);
        f32 v44 = At<f32>(G_71013BE960, 0);
        f32 t53 = __builtin_elementwise_fma(t45, t45, t52);
        f32 m84;
        v4f m76;
        f32 m73;
        u64 m86;
        u64 m89;
        f32 m80;
        f32 m81;
        f32 m82;
        if (!(t53 >= v44)) {
            m84 = t28;
            m76 = m51;
            m73 = t24;
            m86 = m60;
            m89 = m63;
            m80 = m56;
            m81 = t53;
            m82 = v44;
        } else {
            v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t14, m52)), vdup_n_f32(0));
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 1);
            v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t57 = vgetq_lane_f32(t54, 0) - m54;
            f32 t58 = m56 - m54;
            v4f t59 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
            v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t59, 0);
            v4f t62 = vcombine_f32(vget_low_f32(vrecpeq_f32(t61)), vdup_n_f32(0));
            v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t56), 0), vreinterpretq_u64_f32(t55), 1));
            v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t56)), vdup_n_f32(0));
            v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t64, t60)), vdup_n_f32(0));
            v4f t66 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vget_low_f32(vrecpsq_f32(t62, t61)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t66)), vdup_n_f32(0));
            v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t67)), vdup_n_f32(0));
            v4f t70 = vcombine_f32(vget_low_f32(vrecpsq_f32(t69, t61)), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t70)), vdup_n_f32(0));
            f32 v45 = At<f32>(G_7101A984F8, 0);
            f32 t72 = t57 * vgetq_lane_f32(t71, 0);
            v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t66, t73)), vdup_n_f32(0));
            f32 t75 = v45 * t72;
            v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t74)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t76)), vdup_n_f32(0));
            v4f t78 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t66, t77)), vdup_n_f32(0));
            v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t78)), vdup_n_f32(0));
            v4f t80 = vmulxq_laneq_f32(t63, t79, 0);
            f32 t81 = -(t28);
            f32 t82 = t81 * vgetq_lane_f32(t80, 2);
            f32 t83 = -(t24);
            f32 t84 = m49 * vgetq_lane_f32(t80, 1);
            f32 t85 = __builtin_elementwise_fma(t24, vgetq_lane_f32(t80, 1), t82);
            f32 t86 = __builtin_elementwise_fma(t28, vgetq_lane_f32(t80, 0), t84);
            f32 t87 = t83 * vgetq_lane_f32(t80, 0);
            f32 t88 = __builtin_elementwise_fma(vgetq_lane_f32(m51, 0), vgetq_lane_f32(t80, 2), t87);
            f32 r3 = Fn_cosf(m59, m60, m63, t75);
            u64 v46 = At<u64>(loc0, 0x20);
            u64 v47 = At<u64>(loc0, 0x28);
            f32 t89 = t28 * r3;
            f32 t90 = t24 * r3;
            f32 t91 = __builtin_bit_cast(f32, (u32)v46) * r3;
            f32 r4 = Fn_sinf(t75);
            u64 xj4_1 = JUNK_X(1);
            f32 t92 = r4 * t85;
            f32 t93 = r4 * t88;
            f32 t94 = r4 * t86;
            f32 t95 = t91 + t92;
            f32 t96 = t89 + t93;
            f32 t97 = t90 + t94;
            m84 = t96;
            m76 = vsetq_lane_f32(t95, vdupq_n_f32(0), 0);
            m73 = t97;
            m86 = xj4_1;
            m89 = 0x0;
            m80 = 0.0f;
            m81 = 0.0f;
            m82 = 0.0f;
        }
        m110 = m84;
        m102 = m76;
        m99 = m73;
        m112 = m86;
        m115 = m89;
        m106 = m80;
        m107 = m81;
        m108 = m82;
    }
    f32 v48 = At<f32>((void*)v4, 0x0);
    f32 v49 = At<f32>((void*)v4, 0x10);
    f32 t98 = m110 * v49;
    f32 v50 = At<f32>((void*)v4, 0x20);
    f32 t99 = __builtin_elementwise_fma(v48, vgetq_lane_f32(m102, 0), t98);
    f32 t100 = __builtin_elementwise_fma(v50, m99, t99);
    f32 t101 = (t100 >= 0.0f) ? 1.0f : -1.0f;
    v4f m124;
    f32 m123;
    f32 m125;
    if (!(t101 == t35)) {
        f32 v51 = At<f32>((void*)v4, 0x8);  // cold
        f32 v52 = At<f32>((void*)v4, 0x18);  // cold
        f32 v53 = At<f32>((void*)v4, 0x28);  // cold
        m124 = vsetq_lane_f32(v51, vdupq_n_f32(0), 0);  // cold
        m123 = v53;  // cold
        m125 = v52;  // cold
    } else {
        m124 = m102;
        m123 = m99;
        m125 = m110;
    }
    u32 v54 = self->mUnk9C;
    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m124), 0);
    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m124), 1);
    u64 m160;
    u64 m138;
    u64 m159;
    f32 m130;
    f32 m151;
    f32 m131;
    f32 m152;
    f32 m132;
    f32 m153;
    f32 m133;
    f32 m154;
    if ((u32)(v54 + 0x1u) == 0) {
        m138 = m115;  // cold
        m130 = t98;  // cold
        m131 = m106;  // cold
        m132 = m107;  // cold
        m133 = m108;  // cold
        goto tail0;  // cold
    }
    {
        u64 t102 = (u64)((u64)v54 & 0x1FFFFull);
        u64 t103 = (u64)((u64)(u64)a1 + (t102 << 4));
        u64 t104 = (u64)((u8*)t103) + 0x570160ull;
        u64 v55 = At<u64>((void*)t104, 0x0);
        if (v55 == 0) {
            m138 = m115;  // cold
            m130 = t98;  // cold
            m131 = m106;  // cold
            m132 = m107;  // cold
            m133 = m108;  // cold
            goto tail0;  // cold
        }
        u32 v56 = At<u32>((void*)v55, 0x18);
        if (v56 != v54) {
            m138 = m115;  // cold
            m130 = t98;  // cold
            m131 = m106;  // cold
            m132 = m107;  // cold
            m133 = m108;  // cold
            goto tail0;  // cold
        }
        u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
        u32 t105 = (u32)(v57 & 0x6u);
        if (t105 != 0x2u) {
            m138 = m115;  // cold
            m130 = t98;  // cold
            m131 = m106;  // cold
            m132 = m107;  // cold
            m133 = m108;  // cold
            goto tail0;  // cold
        }
        u64 v58 = At<u64>((void*)v55, 0x0);
        u64 v59 = At<u64>((void*)v58, 0x10);
        u64 r5 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v59)(v55, m112, m115, t101, v49, v50, JUNK_S(3), t98, m106, m107, m108);
        if ((u32)r5 != 0x228A335Du) {
            m138 = 0x0;  // cold
            m130 = 0.0f;  // cold
            m131 = 0.0f;  // cold
            m132 = 0.0f;  // cold
            m133 = 0.0f;  // cold
            goto tail0;  // cold
        }
        m160 = v55;
        m159 = 0x0;
        m151 = 0.0f;
        m152 = 0.0f;
        m153 = 0.0f;
        m154 = 0.0f;
        goto tail2;
    }
    tail0:;
    {
        m160 = 0x0;
        m159 = m138;
        m151 = m130;
        m152 = m131;
        m153 = m132;
        m154 = m133;
    }
    tail2:;
    u64 v60 = (u64)(s32)At<u32>((void*)m160, 0x100);
    u64 v61 = At<u64>((void*)m160, 0xF8);
    u64 t107 = (u64)&((Elem10*)((u8*)v61))[v60];
    u64 v62 = At<u64>((void*)t107, 0x0);
    u64 v63 = At<u64>((void*)v62, 0x0);
    u64 v64 = At<u64>((void*)v63, 0x60);
    f32 r6 = ((f32 (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v64)(v62, a1, m159, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m151, m152, m153, m154);
    u64 v65 = At<u64>(loc0, 0x20);
    u64 v66 = At<u64>(loc0, 0x28);
    f32 t108 = m123 * r6;
    f32 v67 = At<f32>((void*)v4, 0x3C);
    f32 t109 = __builtin_bit_cast(f32, (u32)v65) * r6;
    f32 t110 = t108 * 0.5f;
    f32 v68 = At<f32>((void*)m30, 0x0);
    u64 v69 = self->mUnk30;
    f32 t111 = t109 * 0.5f;
    f32 t112 = v67 + t111;
    f32 v70 = At<f32>((void*)v4, 0x44);
    f32 t113 = t110 + v70;
    f32 v71 = At<f32>((void*)m30, 0x8);
    f32 t114 = t112 - v68;
    f32 t115 = t113 - v71;
    f32 t116 = __builtin_elementwise_fma(t114, t114, 0.0f);
    f32 t117 = __builtin_elementwise_fma(t115, t115, t116);
    f32 v72 = At<f32>((void*)v69, 0x648);
    f32 t118 = v72 * v72;
    f32 m169;
    f32 m168;
    f32 m171;
    if (!(t117 > t118)) {
        f32 t119 = m125 * r6;  // warm 1
        f32 v73 = At<f32>((void*)v4, 0x40);  // warm 1
        f32 t120 = t119 * 0.5f;  // warm 1
        f32 t121 = t120 + v73;  // warm 1
        m169 = t112;  // warm 1
        m168 = t121;  // warm 1
        m171 = t113;  // warm 1
    } else {
        v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t122)), vdup_n_f32(0));
        v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t124, t124)), vdup_n_f32(0));
        v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t127 = vcombine_f32(vget_low_f32(vaddq_f32(t123, t125)), vdup_n_f32(0));
        v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t126, 2);
        v4f t129 = vcombine_f32(vpadd_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
        v4f t130 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t129)), vdup_n_f32(0));
        v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t130)), vdup_n_f32(0));
        v4f t132 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t129, t131)), vdup_n_f32(0));
        v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t132)), vdup_n_f32(0));
        v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t133)), vdup_n_f32(0));
        v4f t135 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t129, t134)), vdup_n_f32(0));
        v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t135)), vdup_n_f32(0));
        v4f t137 = vmulxq_laneq_f32(t128, t136, 0);
        f32 t138 = v72 * vgetq_lane_f32(t137, 0);
        f32 t139 = v72 * vgetq_lane_f32(t137, 1);
        f32 t140 = v72 * vgetq_lane_f32(t137, 2);
        f32 v74 = At<f32>((void*)m30, 0x4);
        f32 t141 = v68 + t138;
        f32 t142 = v74 + t139;
        f32 t143 = v71 + t140;
        m169 = t141;
        m168 = t142;
        m171 = t143;
    }
    u32 v75 = (u32)At<u8>((void*)m160, 0x3BC);
    At<f32>((void*)m160, 0x3B0) = m169;
    At<f32>((void*)m160, 0x3B4) = m168;
    At<f32>((void*)m160, 0x3B8) = m171;
    if (!(v75 != 0)) {
        At<u8>((void*)m160, 0x3BC) = 0x1;
    }
    f32 v76 = At<f32>((void*)m160, 0x218);
    f32 t144 = m169 - v76;
    f32 v77 = At<f32>((void*)m160, 0x21C);
    f32 t145 = m168 - v77;
    f32 v78 = At<f32>((void*)m160, 0x220);
    f32 t146 = m171 - v78;
    [[gnu::nodebug]] f32 t147 = t145 * t145;
    f32 t148 = __builtin_elementwise_fma(t144, t144, t147);
    f32 t149 = __builtin_elementwise_fma(t146, t146, t148);
    f32 v79 = At<f32>(G_71013BEBF0, 0);
    f32 m178;
    f32 m182;
    f32 m179;
    f32 m183;
    f32 m180;
    f32 m184;
    f32 m181;
    f32 m185;
    if (t149 > v79) {
        m178 = v78;
        m179 = v77;
        m180 = t149;
        m181 = v76;
        goto tail3;
    }
    {
        f32 t150 = __builtin_fabsf(v76);
        f32 v80 = At<f32>(G_71013BEE0C, 0);
        f32 m176;
        f32 m177;
        if (!(t150 < v80)) {
            m176 = v78;
            m177 = v77;
        } else {
            f32 t151 = __builtin_fabsf(v77);
            f32 m175;
            if (!(t151 < v80)) {
                m175 = v78;
            } else {
                f32 t152 = __builtin_fabsf(v78);
                if (!(!(t152 < v80))) {
                    m178 = t152;
                    m179 = t151;
                    m180 = v80;
                    m181 = t150;
                    goto tail3;
                }
                m175 = t152;
            }
            m176 = m175;
            m177 = t151;
        }
        m182 = m176;
        m183 = m177;
        m184 = v80;
        m185 = t150;
        goto tail4;
    }
    tail3:;
    {
        At<u8>((void*)m160, 0x555) = 0x0;
        m182 = m178;
        m183 = m179;
        m184 = m180;
        m185 = m181;
    }
    tail4:;
    At<u32>((void*)m160, 0x408) = 0xFFFFFFFF;
    At<u8>((void*)m160, 0x558) = 0x0;
    return {m182, m183, m184, m185};
}
