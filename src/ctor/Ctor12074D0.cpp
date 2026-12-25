// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern const f32 G_71013BE4C4 __asm__("g_71013BE4C4");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE73C __asm__("g_71013BE73C");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED34 __asm__("g_71013BED34");
extern const f32 G_71013BEE08 __asm__("g_71013BEE08");
extern const f32 G_71013BEF80 __asm__("g_71013BEF80");
extern const f64 G_71013BF2C8 __asm__("g_71013BF2C8");
extern const f64 G_71013BF490 __asm__("g_71013BF490");
extern const f64 G_71013BF590 __asm__("g_71013BF590");
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
void Fn_71003B48DC(u64, void*, void*) __asm__("Fn_71003B48DC");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj12074D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x314];
    u32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
    u8 mPad341[0xF];
    u64 mUnk350;  // 0x350
    u8 mPad358[0x4];
    u32 mUnk35C;  // 0x35C
};

void Fn_71012074D0(Obj12074D0* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71012074D0");

// 0x71012074D0
void Fn_71012074D0(Obj12074D0* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x90];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk350;
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = self->mUnk20;
    self->mUnk35C = 0x0;
    u64 v5 = At<u64>((void*)v4, 0x38);
    f32 v6 = At<f32>((void*)v5, 0x3C);
    f32 t0 = v6 + 0.0f;
    f32 t1 = f0 - t0;
    u32 t2 = __builtin_bit_cast(u32, t1);
    v4f m22;
    f32 m21;
    f32 m24;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m21 = 0.0f;
        m24 = 0.0f;
    } else {
        f32 v7 = At<f32>((void*)v5, 0x40);
        f32 t3 = v7 + 2.5f;
        f32 t4 = f1 - t3;
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m15;
        f32 m14;
        f32 m17;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m14 = 0.0f;
            m17 = 0.0f;
        } else {
            f32 v8 = At<f32>((void*)v5, 0x44);
            f32 t6 = v8 + 0.0f;
            f32 t7 = f2 - t6;
            u32 t8 = __builtin_bit_cast(u32, t7);
            v4f m9;
            f32 m8;
            f32 m11;
            if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m8 = 0.0f;
                m11 = 0.0f;
            } else {
                f32 t9 = t4 * t4;
                f32 t10 = __builtin_elementwise_fma(t1, t1, t9);
                f32 v9 = G_71013BE960;
                f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                v4f m3;
                f32 m2;
                f32 m5;
                if (!(t11 >= v9)) {
                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                    m5 = 0.0f;
                } else {
                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
                    f64 t13 = __builtin_bit_cast(f64, (u64)t8);
                    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
                    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t12), 1));
                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
                    v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
                    f32 t27 = vgetq_lane_f32(t26, 2);
                    f32 t28 = vgetq_lane_f32(t26, 1);
                    m3 = t26;
                    m2 = t28;
                    m5 = t27;
                }
                m9 = m3;
                m8 = m2;
                m11 = m5;
            }
            m15 = m9;
            m14 = m8;
            m17 = m11;
        }
        m22 = m15;
        m21 = m14;
        m24 = m17;
    }
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m22), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m22), 1);
    u32 r1 = Fn_71000591E0(a1);
    u32 m34;
    void* m33;
    if ((u32)((u32)r1 & 0xFFu) == 0) {
        At<u32>(self, 0x358) = 0x0;
        m34 = 0x0;
        m33 = a1;
    } else {
        f32 t29 = -(m21);
        f32 t30 = m21 + -1.0f;
        f32 t31 = (t30 >= 0.0f) ? -1.0f : t29;
        f32 t32 = t31 + -1.0f;
        f32 t33 = (t32 >= 0.0f) ? 1.0f : t31;
        f32 m29;
        if ((!(t33 < -1.0f)) ? t33 > 1.0f : 1) {
            m29 = __builtin_bit_cast(f32, 0x7FC00000u);
        } else {
            f32 t34 = __builtin_fabsf(t33);
            f32 v10 = G_71013BE73C;
            f32 m27;
            if (!(t34 <= v10)) {
                f64 t35 = (f64)t34;
                f64 v11 = G_71013BF490;
                f64 t36 = t35 + v11;
                f64 v12 = G_71013BF2C8;
                f64 t37 = t36 / v12;
                f64 v13 = G_71013BF590;
                f64 t38 = t37 * v13;
                u32 t39 = (u32)(__builtin_floor(t38) != __builtin_floor(t38) ? 0 : __builtin_floor(t38) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t38) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t38));
                f64 t40 = __builtin_floor(t38);
                f64 t41 = __builtin_elementwise_fma(t37, v13, -(t40));
                u64 t42 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t39 << 3));
                f64 v14 = At<f64>((void*)t42, 0x0);
                f64 v15 = At<f64>((void*)t42, 0x8);
                f64 t43 = v15 - v14;
                f64 t44 = __builtin_elementwise_fma(t43, t41, v14);
                f32 t45 = (f32)t44;
                m27 = t45;
            } else {
                f32 t46 = t33 * t33;
                f32 v16 = G_71013BE9B0;
                f32 v17 = G_71013BED34;
                f32 t47 = __builtin_elementwise_fma(t34, v17, v16);
                f32 t48 = t46 * t34;
                f32 v18 = G_71013BEE08;
                f32 t49 = __builtin_elementwise_fma(t48, v18, t47);
                f32 t50 = t46 * t48;
                f32 v19 = G_71013BE4C4;
                f32 t51 = __builtin_elementwise_fma(t50, v19, t49);
                f32 t52 = t46 * t50;
                f32 v20 = G_71013BEF80;
                f32 t53 = __builtin_elementwise_fma(t52, v20, t51);
                m27 = t53;
            }
            f32 v21 = G_71013BED30;
            f32 t54 = v21 - m27;
            f32 t55 = (t33 < 0.0f) ? t54 : m27;
            m29 = t55;
        }
        f32 v22 = G_71013BE4D4;
        f32 t56 = __builtin_elementwise_fma(m29, v22, -90.0f);
        At<f32>(self, 0x358) = t56;
        u64 t57 = (u64)(a1) + 0x6F0924ull;
        u32 v23 = At<u32>((void*)t57, 0x0);
        self->mUnk33C = v23;
        m34 = 0x1;
        m33 = a1;
    }
    self->mUnk340 = (u8)m34;
    u64 v24 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((loc10 + 0x30), v24, 0x30);
    u64 v25 = At<u64>(loc0, 0x0);
    u64 v26 = At<u64>(loc0, 0x8);
    u32 t58 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v25));
    v4f m51;
    f32 m52;
    f32 m48;
    if ((u32)(0x7F800000u & (u32)~t58) == 0) {
        m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m52 = 0.0f;
        m48 = 0.0f;
    } else {
        u32 t59 = __builtin_bit_cast(u32, m24);
        v4f m45;
        f32 m46;
        f32 m42;
        if ((u32)(0x7F800000u & (u32)~t59) == 0) {
            m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m46 = 0.0f;
            m42 = 0.0f;
        } else {
            f32 t60 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v25), __builtin_bit_cast(f32, (u32)v25), 0.0f);
            f32 v27 = G_71013BE960;
            f32 t61 = __builtin_elementwise_fma(m24, m24, t60);
            v4f m39;
            f32 m40;
            f32 m36;
            if (!(t61 >= v27)) {
                m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m40 = 0.0f;
                m36 = 0.0f;
            } else {
                f64 t62 = __builtin_bit_cast(f64, (u64)t59);
                v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                v4f t65 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t63), 1));
                v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t67 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t64)), vdup_n_f32(0));
                v4f t68 = vcombine_f32(vpadd_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t68)), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                v4f t76 = vmulxq_laneq_f32(t65, t75, 0);
                f32 t77 = vgetq_lane_f32(t76, 2);
                f32 t78 = vgetq_lane_f32(t76, 1);
                m39 = t76;
                m40 = t78;
                m36 = t77;
            }
            m45 = m39;
            m46 = m40;
            m42 = m36;
        }
        m51 = m45;
        m52 = m46;
        m48 = m42;
    }
    u32 t79 = __builtin_bit_cast(u32, vgetq_lane_f32(m51, 0));
    v4f m174;
    f32 m171;
    f32 m175;
    if ((u32)(0x7F800000u & (u32)~t79) == 0) {
        f32 v28 = At<f32>((void*)v24, 0x8);
        u32 t80 = __builtin_bit_cast(u32, v28);
        v4f m73;
        f32 m70;
        f32 m74;
        if ((u32)(0x7F800000u & (u32)~t80) == 0) {
            m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m70 = 0.0f;
            m74 = 0.0f;
        } else {
            f32 v29 = At<f32>((void*)v24, 0x28);
            u32 t81 = __builtin_bit_cast(u32, v29);
            v4f m66;
            f32 m63;
            f32 m67;
            if ((u32)(0x7F800000u & (u32)~t81) == 0) {
                m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m63 = 0.0f;
                m67 = 0.0f;
            } else {
                f32 t82 = __builtin_elementwise_fma(v28, v28, 0.0f);
                f32 v30 = G_71013BE960;
                f32 t83 = __builtin_elementwise_fma(v29, v29, t82);
                v4f m59;
                f32 m56;
                f32 m60;
                if (!(t83 >= v30)) {
                    m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m56 = 0.0f;
                    m60 = 0.0f;
                } else {
                    v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t85 = __builtin_bit_cast(f64, (u64)t81);
                    v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
                    v4f t87 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t85, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t84), 1));
                    v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t85, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t85, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vget_low_f32(vaddq_f32(t88, t86)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t93)), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t94)), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t95)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t96)), vdup_n_f32(0));
                    v4f t98 = vmulxq_laneq_f32(t87, t97, 0);
                    f32 t99 = vgetq_lane_f32(t98, 2);
                    f32 t100 = vgetq_lane_f32(t98, 1);
                    m59 = t98;
                    m56 = t99;
                    m60 = t100;
                }
                m66 = m59;
                m63 = m56;
                m67 = m60;
            }
            m73 = m66;
            m70 = m63;
            m74 = m67;
        }
        m174 = m73;
        m171 = m70;
        m175 = m74;
    } else {
        u32 t101 = __builtin_bit_cast(u32, m52);
        v4f m165;
        f32 m162;
        f32 m166;
        if ((u32)(0x7F800000u & (u32)~t101) == 0) {
            f32 v31 = At<f32>((void*)v24, 0x8);
            u32 t102 = __builtin_bit_cast(u32, v31);
            v4f m95;
            f32 m92;
            f32 m96;
            if ((u32)(0x7F800000u & (u32)~t102) == 0) {
                m95 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m92 = 0.0f;
                m96 = 0.0f;
            } else {
                f32 v32 = At<f32>((void*)v24, 0x28);
                u32 t103 = __builtin_bit_cast(u32, v32);
                v4f m88;
                f32 m85;
                f32 m89;
                if ((u32)(0x7F800000u & (u32)~t103) == 0) {
                    m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m85 = 0.0f;
                    m89 = 0.0f;
                } else {
                    f32 t104 = __builtin_elementwise_fma(v31, v31, 0.0f);
                    f32 v33 = G_71013BE960;
                    f32 t105 = __builtin_elementwise_fma(v32, v32, t104);
                    v4f m81;
                    f32 m78;
                    f32 m82;
                    if (!(t105 >= v33)) {
                        m81 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m78 = 0.0f;
                        m82 = 0.0f;
                    } else {
                        v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t107 = __builtin_bit_cast(f64, (u64)t103);
                        v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t106)), vdup_n_f32(0));
                        v4f t109 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t106), 1));
                        v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t111 = vcombine_f32(vget_low_f32(vaddq_f32(t110, t108)), vdup_n_f32(0));
                        v4f t112 = vcombine_f32(vpadd_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
                        v4f t113 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t112)), vdup_n_f32(0));
                        v4f t114 = vcombine_f32(vget_low_f32(vmulq_f32(t113, t113)), vdup_n_f32(0));
                        v4f t115 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t112, t114)), vdup_n_f32(0));
                        v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t113, t115)), vdup_n_f32(0));
                        v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t116)), vdup_n_f32(0));
                        v4f t118 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t112, t117)), vdup_n_f32(0));
                        v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t118)), vdup_n_f32(0));
                        v4f t120 = vmulxq_laneq_f32(t109, t119, 0);
                        f32 t121 = vgetq_lane_f32(t120, 2);
                        f32 t122 = vgetq_lane_f32(t120, 1);
                        m81 = t120;
                        m78 = t121;
                        m82 = t122;
                    }
                    m88 = m81;
                    m85 = m78;
                    m89 = m82;
                }
                m95 = m88;
                m92 = m85;
                m96 = m89;
            }
            m165 = m95;
            m162 = m92;
            m166 = m96;
        } else {
            u32 t123 = __builtin_bit_cast(u32, m48);
            v4f m156;
            f32 m153;
            f32 m157;
            if ((u32)(0x7F800000u & (u32)~t123) == 0) {
                f32 v34 = At<f32>((void*)v24, 0x8);
                u32 t124 = __builtin_bit_cast(u32, v34);
                v4f m117;
                f32 m114;
                f32 m118;
                if ((u32)(0x7F800000u & (u32)~t124) == 0) {
                    m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m114 = 0.0f;
                    m118 = 0.0f;
                } else {
                    f32 v35 = At<f32>((void*)v24, 0x28);
                    u32 t125 = __builtin_bit_cast(u32, v35);
                    v4f m110;
                    f32 m107;
                    f32 m111;
                    if ((u32)(0x7F800000u & (u32)~t125) == 0) {
                        m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m107 = 0.0f;
                        m111 = 0.0f;
                    } else {
                        f32 t126 = __builtin_elementwise_fma(v34, v34, 0.0f);
                        f32 v36 = G_71013BE960;
                        f32 t127 = __builtin_elementwise_fma(v35, v35, t126);
                        v4f m103;
                        f32 m100;
                        f32 m104;
                        if (!(t127 >= v36)) {
                            m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m100 = 0.0f;
                            m104 = 0.0f;
                        } else {
                            v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t129 = __builtin_bit_cast(f64, (u64)t125);
                            v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t128, t128)), vdup_n_f32(0));
                            v4f t131 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t128), 1));
                            v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vget_low_f32(vaddq_f32(t132, t130)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vpadd_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t134)), vdup_n_f32(0));
                            v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t135)), vdup_n_f32(0));
                            v4f t137 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t134, t136)), vdup_n_f32(0));
                            v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t137)), vdup_n_f32(0));
                            v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t138)), vdup_n_f32(0));
                            v4f t140 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t134, t139)), vdup_n_f32(0));
                            v4f t141 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t140)), vdup_n_f32(0));
                            v4f t142 = vmulxq_laneq_f32(t131, t141, 0);
                            f32 t143 = vgetq_lane_f32(t142, 2);
                            f32 t144 = vgetq_lane_f32(t142, 1);
                            m103 = t142;
                            m100 = t143;
                            m104 = t144;
                        }
                        m110 = m103;
                        m107 = m100;
                        m111 = m104;
                    }
                    m117 = m110;
                    m114 = m107;
                    m118 = m111;
                }
                m156 = m117;
                m153 = m114;
                m157 = m118;
            } else {
                f32 t145 = m52 * m52;
                f32 t146 = __builtin_elementwise_fma(vgetq_lane_f32(m51, 0), vgetq_lane_f32(m51, 0), t145);
                f32 v37 = G_71013BE960;
                f32 t147 = __builtin_elementwise_fma(m48, m48, t146);
                v4f m147;
                f32 m144;
                f32 m148;
                if (!(t147 >= v37)) {
                    f32 v38 = At<f32>((void*)v24, 0x8);
                    u32 t148 = __builtin_bit_cast(u32, v38);
                    v4f m139;
                    f32 m136;
                    f32 m140;
                    if ((u32)(0x7F800000u & (u32)~t148) == 0) {
                        m139 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m136 = 0.0f;
                        m140 = 0.0f;
                    } else {
                        f32 v39 = At<f32>((void*)v24, 0x28);
                        u32 t149 = __builtin_bit_cast(u32, v39);
                        v4f m132;
                        f32 m129;
                        f32 m133;
                        if ((u32)(0x7F800000u & (u32)~t149) == 0) {
                            m132 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m129 = 0.0f;
                            m133 = 0.0f;
                        } else {
                            f32 t150 = __builtin_elementwise_fma(v38, v38, 0.0f);
                            f32 v40 = G_71013BE960;
                            f32 t151 = __builtin_elementwise_fma(v39, v39, t150);
                            v4f m125;
                            f32 m122;
                            f32 m126;
                            if (!(t151 >= v40)) {
                                m125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m122 = 0.0f;
                                m126 = 0.0f;
                            } else {
                                v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f64 t153 = __builtin_bit_cast(f64, (u64)t149);
                                v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(t152, t152)), vdup_n_f32(0));
                                v4f t155 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t152), 1));
                                v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t157 = vcombine_f32(vget_low_f32(vaddq_f32(t156, t154)), vdup_n_f32(0));
                                v4f t158 = vcombine_f32(vpadd_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
                                v4f t159 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t158)), vdup_n_f32(0));
                                v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t159)), vdup_n_f32(0));
                                v4f t161 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t158, t160)), vdup_n_f32(0));
                                v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t161)), vdup_n_f32(0));
                                v4f t163 = vcombine_f32(vget_low_f32(vmulq_f32(t162, t162)), vdup_n_f32(0));
                                v4f t164 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t158, t163)), vdup_n_f32(0));
                                v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t162, t164)), vdup_n_f32(0));
                                v4f t166 = vmulxq_laneq_f32(t155, t165, 0);
                                f32 t167 = vgetq_lane_f32(t166, 2);
                                f32 t168 = vgetq_lane_f32(t166, 1);
                                m125 = t166;
                                m122 = t167;
                                m126 = t168;
                            }
                            m132 = m125;
                            m129 = m122;
                            m133 = m126;
                        }
                        m139 = m132;
                        m136 = m129;
                        m140 = m133;
                    }
                    m147 = m139;
                    m144 = m136;
                    m148 = m140;
                } else {
                    m147 = m51;
                    m144 = m48;
                    m148 = m52;
                }
                m156 = m147;
                m153 = m144;
                m157 = m148;
            }
            m165 = m156;
            m162 = m153;
            m166 = m157;
        }
        m174 = m165;
        m171 = m162;
        m175 = m166;
    }
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m174), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m174), 1);
    Fn_memcpy((loc10 + 0x60), (u64)(u64)G_71013C0168, 0x30);
    u32 v41 = At<u64>(loc0, 0x0);
    u32 v42 = At<u64>(loc0, 0x8);
    At<u32>(loc10, 0x74) = 0x3F800000;
    At<f32>(loc10, 0x88) = m171;
    At<u32>(loc10, 0x64) = 0x0;
    f32 t169 = m175 * -0.0f;
    f32 t170 = m171 * -0.0f;
    At<u32>(loc10, 0x84) = 0x0;
    At<f32>(loc10, 0x78) = m175;
    f32 t171 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v41), 0.0f, t170);
    f32 t172 = __builtin_elementwise_fma(m175, 0.0f, -(__builtin_bit_cast(f32, (u32)v41)));
    At<u32>(loc10, 0x68) = (u32)v41;
    f32 t173 = m171 + t169;
    At<f32>(loc10, 0x60) = t173;
    At<f32>(loc10, 0x70) = t171;
    At<f32>(loc10, 0x80) = t172;
    new ((loc10 + 0x0)) Result(Fn_71003C6BA0((loc10 + 0x60)));
    u64 v43 = At<u64>(loc10, 0x0);
    At<u64>(loc10, 0x30) = v43;
    u64 v44 = At<u64>(loc10, 0x10);
    u64 v45 = At<u64>(loc10, 0x20);
    u64 v46 = self->mUnk20;
    f32 v47 = At<f32>(loc10, 0x8);
    At<u64>(loc10, 0x40) = v44;
    At<u64>(loc10, 0x50) = v45;
    At<f32>(loc10, 0x38) = v47;
    f32 v48 = At<f32>(loc10, 0x18);
    At<f32>(loc10, 0x48) = v48;
    f32 v49 = At<f32>(loc10, 0x28);
    At<f32>(loc10, 0x58) = v49;
    u64 v50 = At<u64>((void*)v46, 0xF0);
    u64 v51 = (u64)(s32)At<u32>((void*)v46, 0xE8);
    u64 m189;
    if ((u32)v51 == 0) {
        u64 t174 = (u64)&((f32*)(v50))[v51];
        u64 m178;
        if (v50 == t174) {
            m178 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v52 = At<u64>((void*)v46, 0xB0);
            u64 t175 = (u64)(v50 - v50);
            u64 t176 = (u64)(v52 + t175);
            m178 = t176;
        }
        m189 = m178;
    } else {
        u64 t177 = (u64)(v51 << 2);
        u64 m182;
        u64 l0 = v50;
        u64 l1 = t177;
        for (;;) {
            u32 v53 = At<u32>((void*)l0, 0x0);
            if (v53 == 0x97EE0FEAu) {
                u64 t178 = (u64)(v50 + (v51 << 2));
                if (l0 == t178) {
                    m182 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v54 = At<u64>((void*)v46, 0xB0);
                    u64 t179 = (u64)(l0 - v50);
                    u64 t180 = (u64)(v54 + t179);
                    m182 = t180;
                    break;
                }
            } else {
                u64 t181 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t181;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m182 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m189 = m182;
    }
    u32 v55 = At<u32>((void*)m189, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)m33, v55, 0x97EE0FEAu);
    if (ent0) {
        u64 v56 = (u64)ent0;
        Fn_71003B48DC(v56, m33, (loc10 + 0x30));
    }
}
