// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA50[] __asm__("g_71013BFA50");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_710194C09C __asm__("g_710194C09C");
f32 Fn_71000F0E7C(u64, void*, u64, u64) __asm__("Fn_71000F0E7C") NOCAPTURE;
void Fn_7100386194(void*, void*, void*, f32) __asm__("Fn_7100386194") NOCAPTURE;
void Fn_7100A5DC2C(void*) __asm__("Fn_7100A5DC2C") NOCAPTURE;
Result Fn_71011270BC(void*, void*, u64, void*, f32, f32) __asm__("Fn_71011270BC") NOCAPTURE;
u32 Fn_FindLinkedTarget0A6F8C(u64, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj1126B7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret1126B7C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x30];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
};

Ret1126B7C Init1126B7C(Obj1126B7C* self, u8* a1, u64 a2);

// 0x7101126B7C
Ret1126B7C Init1126B7C(Obj1126B7C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    Ret1126B7C ret;
    ret.mUnk34 = 0x0;
    ret.mUnk00 = 0xFFFFFFFF;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m201;
    if (v1 == 0) {
        m201 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>(G_71013BFD50, 0);
        u32 v3 = At<u32>(G_71013BFD50, 0x8);
        At<u32>(frame, 0x98) = v3;
        At<u64>(frame, 0x90) = v2;
        At<u64>(frame, 0x9C) = 0xFFFFFFFF7F7FFFFF;
        u64 v4 = At<u64>((void*)v1, 0x38);
        u32 v5 = At<u32>((void*)v4, 0x44);
        At<u32>(frame, 0x80) = v5;
        u64 v6 = At<u64>((void*)v4, 0x3C);
        f32 v7 = At<f32>((void*)v4, 0x8);
        At<u64>(frame, 0x78) = v6;
        u32 t1 = __builtin_bit_cast(u32, v7);
        v4f m11;
        f32 m8;
        f32 m10;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m8 = 0.0f;  // cold
            m10 = 0.0f;  // cold
        } else {
            f32 v8 = At<f32>((void*)v4, 0x28);
            u32 t2 = __builtin_bit_cast(u32, v8);
            v4f m7;
            f32 m4;
            f32 m6;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m4 = 0.0f;  // cold
                m6 = 0.0f;  // cold
            } else {
                f32 t3 = __builtin_elementwise_fma(v7, v7, 0.0f);
                f32 v9 = G_71013BE960;
                f32 t4 = __builtin_elementwise_fma(v8, v8, t3);
                v4f m3;
                f32 m0;
                f32 m2;
                if (!(t4 >= v9)) {
                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m2 = 0.0f;
                } else {
                    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t6 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t5)), vdup_n_f32(0));
                    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t5), 1));
                    v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t9, t7)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t11, t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t11, t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                    v4f t19 = vmulxq_laneq_f32(t8, t18, 0);
                    f32 t20 = vgetq_lane_f32(t19, 2);
                    f32 t21 = vgetq_lane_f32(t19, 1);
                    m3 = t19;
                    m0 = t21;
                    m2 = t20;
                }
                m7 = m3;
                m4 = m0;
                m6 = m2;
            }
            m11 = m7;
            m8 = m4;
            m10 = m6;
        }
        At<f32>(frame, 0x84) = vgetq_lane_f32(m11, 0);
        At<f32>(frame, 0x88) = m8;
        u32 v10 = G_710194C09C;
        At<f32>(frame, 0x8C) = m10;
        u32 r0 = Fn_FindLinkedTarget0A6F8C(a2, (u8*)a1 + 0x38, (u64)v10);
        u64 r1 = Fn_ResolveParamObject062890((u64)(u32)r0, a1);
        f32 m28;
        f32 m29;
        f32 m30;
        if (r1 == 0) {
            m28 = 0.0f;
            m29 = 0.0f;
            m30 = 0.0f;
        } else {
            u64 v11 = At<u64>((void*)r1, 0x38);
            u32 v12 = At<u32>((void*)v11, 0x44);
            At<u32>(frame, 0x80) = v12;
            u64 v13 = At<u64>((void*)v11, 0x3C);
            f32 v14 = At<f32>((void*)v11, 0x8);
            At<u64>(frame, 0x78) = v13;
            u32 t22 = __builtin_bit_cast(u32, v14);
            v4f m24;
            f32 m22;
            f32 m25;
            f32 m26;
            if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m22 = 0.0f;  // cold
                m25 = 0.0f;  // cold
                m26 = 0.0f;  // cold
            } else {
                f32 v15 = At<f32>((void*)v11, 0x28);
                u32 t23 = __builtin_bit_cast(u32, v15);
                v4f m20;
                f32 m18;
                f32 m21;
                if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m18 = 0.0f;
                    m21 = 0.0f;
                } else {
                    f32 t24 = __builtin_elementwise_fma(v14, v14, 0.0f);
                    f32 v16 = G_71013BE960;
                    f32 t25 = __builtin_elementwise_fma(v15, v15, t24);
                    v4f m16;
                    f32 m14;
                    f32 m17;
                    if (!(t25 >= v16)) {
                        m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m14 = 0.0f;
                        m17 = 0.0f;
                    } else {
                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t27 = __builtin_bit_cast(f64, (u64)t23);
                        v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                        v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t26), 1));
                        v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t28)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t37)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
                        v4f t40 = vmulxq_laneq_f32(t29, t39, 0);
                        f32 t41 = vgetq_lane_f32(t40, 2);
                        f32 t42 = vgetq_lane_f32(t40, 1);
                        m16 = t40;
                        m14 = t42;
                        m17 = t41;
                    }
                    m20 = m16;
                    m18 = m14;
                    m21 = m17;
                }
                m24 = m20;
                m22 = m18;
                m25 = m21;
                m26 = v15;
            }
            At<f32>(frame, 0x84) = vgetq_lane_f32(m24, 0);
            At<f32>(frame, 0x88) = m22;
            At<f32>(frame, 0x8C) = m25;
            m28 = m22;
            m29 = m25;
            m30 = m26;
        }
        u64 v17 = At<u64>((void*)v1, 0xF0);
        u64 v18 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m37;
        u64 m43;
        if ((u32)v18 == 0) {
            m37 = v17;
            goto tail0;
        }
        {
            u64 t43 = (u64)(v18 << 2);
            u64 l0 = v17;
            u64 l1 = t43;
            for (;;) {
                u32 v19 = At<u32>((void*)l0, 0x0);
                if (v19 == 0xCDF88CA0u) {
                    m37 = l0;
                    goto tail0;
                } else {
                    u64 t44 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t44;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m43 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t45 = (u64)&((f32*)(v17))[v18];
            u64 m40;
            if ((u8*)m37 == (u8*)t45) {
                m40 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v20 = At<u64>((void*)v1, 0xB0);
                u64 t46 = (u64)(m37 - v17);
                u64 t47 = (u64)(v20 + t46);
                m40 = t47;
            }
            m43 = m40;
        }
        tail1:;
        u32 v21 = At<u32>((void*)m43, 0x0);
        void* m173;
        void* m157;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v21, 0xCDF88CA0u);
        if (!ent0) {
            m157 = self;
        } else {
            void* m141;
            void* m125;
            void* m109;
            void* m96;
            u64 v22 = (u64)ent0;
            At<u32>(frame, 0x2C) = 0xFFFFFFFF;
            At<u8>(frame, 0x30) = 0x0;
            Fn_7100A5DC2C((frame + 0x34));
            Fn_memcpy((frame + 0x3C), G_71013BFA50, 0x24);
            u64 v29 = self->mUnk08;
            At<u32>(frame, 0x70) = 0x0;
            At<u64>(frame, 0x60) = 0x0;
            At<u64>(frame, 0x68) = 0x0;
            At<u8>(frame, 0x74) = 0x1;
            u64 v30 = At<u64>((void*)v29, 0xC);
            u64 v31 = At<u64>((void*)v29, 0x14);
            u32 v32 = At<u32>((void*)v29, 0x1C);
            At<u64>(frame, 0xA8) = 0x0;
            At<u32>(frame, 0x28) = v32;
            u32 v33 = At<u32>((void*)v29, 0x30);
            At<u64>(frame, 0x18) = v30;
            At<u64>(frame, 0x20) = v31;
            At<u32>(frame, 0x10) = v33;
            u64 v34 = At<u64>((void*)v29, 0x20);
            u64 v35 = At<u64>((void*)v29, 0x28);
            At<u64>(frame, 0x0) = v34;
            At<u64>(frame, 0x8) = v35;
            u32 v36 = (u32)At<u8>((void*)v22, 0x386);
            if (!(v36 == 0)) {
                u32 v37 = (u64)(s32)At<u32>((void*)v22, 0xA0);
                u64 t52 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x168u);
                u64 t53 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x488u);
                u64 t54 = (u64)(t52 + (0x6F0ull << 12));
                u64 t55 = (u64)(t53 + (0x6F0ull << 12));
                u64 t56 = (u64)(t54 + 0x310ull);
                u64 t57 = (u64)(t55 + 0x480ull);
                f32 r6 = Fn_71000F0E7C(t56, (frame + 0x18), t57, 0x0);
                f32 r7 = Fn_71000F0E7C(t56, (frame + 0x0), t57, 0x0);
                At<f32>(frame, 0xA8) = r6;
                At<f32>(frame, 0xAC) = r7;
            }
            Fn_7100386194((frame + 0x2C), a1, (frame + 0xA8), 0.0f);
            f32 v38 = At<f32>(frame, 0x68);
            u32 t58 = __builtin_bit_cast(u32, v38);
            v4f m72;
            f32 m76;
            f32 m73;
            if ((u32)(0x7F800000u & (u32)~t58) == 0) {
                m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m76 = 0.0f;  // cold
                m73 = 0.0f;  // cold
            } else {
                f32 v39 = At<f32>(frame, 0x70);
                u32 t59 = __builtin_bit_cast(u32, v39);
                v4f m67;
                f32 m71;
                f32 m68;
                if ((u32)(0x7F800000u & (u32)~t59) == 0) {
                    m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m71 = 0.0f;
                    m68 = 0.0f;
                } else {
                    f32 t60 = __builtin_elementwise_fma(v38, v38, 0.0f);
                    f32 v40 = G_71013BE960;
                    f32 t61 = __builtin_elementwise_fma(v39, v39, t60);
                    v4f m62;
                    f32 m66;
                    f32 m63;
                    if (!(t61 >= v40)) {
                        m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m66 = 0.0f;
                        m63 = 0.0f;
                    } else {
                        f64 t62 = __builtin_bit_cast(f64, (u64)t59);
                        v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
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
                        m62 = t76;
                        m66 = t78;
                        m63 = t77;
                    }
                    m67 = m62;
                    m71 = m66;
                    m68 = m63;
                }
                m72 = m67;
                m76 = m71;
                m73 = m68;
            }
            u32 t79 = __builtin_bit_cast(u32, vgetq_lane_f32(m72, 0));
            At<f32>(frame, 0x90) = vgetq_lane_f32(m72, 0);
            At<f32>(frame, 0x94) = m76;
            At<f32>(frame, 0x98) = m73;
            if ((u32)(0x7F800000u & (u32)~t79) == 0) {
                goto tail2;
            }
            {
                u32 t80 = __builtin_bit_cast(u32, m76);
                if ((u32)(0x7F800000u & (u32)~t80) == 0) {
                    goto tail2;
                }
                u32 t81 = __builtin_bit_cast(u32, m73);
                u32 t82 = (u32)(t81 & 0x7F800000u);
                if (t82 == 0x7F800000u) {
                    goto tail2;
                }
                [[gnu::nodebug]] f32 t83 = m76 * m76;
                f32 t84 = __builtin_elementwise_fma(vgetq_lane_f32(m72, 0), vgetq_lane_f32(m72, 0), t83);
                f32 t85 = __builtin_elementwise_fma(m73, m73, t84);
                f32 v41 = G_71013BE960;
                if (!(t85 >= v41)) {
                    goto tail2;
                }
                goto tail5;
            }
            tail2:;
            {
                u64 v42 = At<u64>(frame, 0x84);
                u32 v43 = At<u32>(frame, 0x8C);
                At<u64>(frame, 0x90) = v42;
                At<u32>(frame, 0x98) = v43;
            }
            tail5:;
            m96 = self;
            m109 = m96;
            m125 = m109;
            m141 = m125;
            m157 = m141;
        }
        m173 = m157;
        new ((frame + 0x2C)) Result(Fn_71011270BC(m173, a1, a2, (frame + 0x78), JUNK_S(0), JUNK_S(1)));
        u32 v44 = At<u32>(frame, 0x2C);
        ret.mUnk00 = v44;
        u64 m189;
        if ((u64)(u64)((frame + 0x2C)) == (u64)(u64)(&ret)) {
            m189 = (u64)(u64)(u8*)&ret + 0x4;
        } else {
            u32 v45 = (u32)At<u8>(frame, 0x60);
            u32 m184;
            u64 m182;
            if (v45 != 0) {
                u32 r10 = Fn_memcpy((u8*)&ret + 0x4, (frame + 0x30), 0x30);  // cold
                m184 = 0x1;  // cold
                m182 = r10;  // cold
            } else {
                m184 = v45;
                m182 = (u64)(u64)(u8*)&ret + 0x4;
            }
            ret.mUnk34 = (u8)m184;
            m189 = m182;
        }
        m201 = m189;
    }
    return ret;
}
