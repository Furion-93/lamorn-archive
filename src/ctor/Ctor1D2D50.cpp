// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern const u64 G_71013BE258 __asm__("g_71013BE258");
extern u8 G_71013BE66C[] __asm__("g_71013BE66C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000E4AF0(void*, void*, void*, u64, void*) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
f32 Fn_CallTopHandler(u64, void*) __asm__("_Z14CallTopHandlerPK8ParamSetP11ObjectTable");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj1D2D50 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    f32 mUnk70;  // 0x70
};

void Init1D2D50(Obj1D2D50* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71001D2D50
void Init1D2D50(Obj1D2D50* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x2F0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v14 = At<u64>(a1, 0x6F02B8);
        if (v14 == 0) {
        } else {
            u32 v15 = At<u32>((void*)v7, 0x140);
            u32* rec0 = FindRecord((RecordTable*)v14, v15);
            if (rec0) {
                u64 v16 = (u64)rec0;
                f64 v18 = At<f64>((void*)v16, 0x28);
                f64 v19 = At<f64>((void*)v16, 0x30);
                f64 v20 = At<f64>((void*)v16, 0x120);
                f64 v21 = At<f64>((void*)v16, 0x128);
                f64 t14 = v19 - v21;
                f64 v22 = At<f64>((void*)v16, 0x38);
                u64 v23 = self->mUnk20;
                f64 t15 = v18 - v20;
                f64 v24 = At<f64>((void*)v16, 0x130);
                f64 t16 = v22 - v24;
                f32 t17 = (f32)t15;
                f32 t18 = (f32)t16;
                f32 r2 = Fn_CallTopHandler(v23, a1);
                f32 v25 = self->mUnk68;
                f32 t19 = v25 - t17;
                u32 t20 = __builtin_bit_cast(u32, t19);
                v4f m25;
                f32 m23;
                f32 m26;
                if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                    m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
                    m23 = 0.0f;  // warm 2
                    m26 = 0.0f;  // warm 2
                } else {
                    f32 v26 = self->mUnk70;
                    f32 t21 = v26 - t18;
                    u32 t22 = __builtin_bit_cast(u32, t21);
                    v4f m21;
                    f32 m19;
                    f32 m22;
                    if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                        m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m19 = 0.0f;
                        m22 = 0.0f;
                    } else {
                        f32 t23 = __builtin_elementwise_fma(t19, t19, 0.0f);
                        f32 v27 = At<f32>(G_71013BE960, 0);
                        f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                        v4f m17;
                        f32 m15;
                        f32 m18;
                        if (!(t24 >= v27)) {
                            m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m15 = 0.0f;
                            m18 = 0.0f;
                        } else {
                            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t26 = __builtin_bit_cast(f64, (u64)t22);
                            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                            v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t25), 1));
                            v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t27)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t37)), vdup_n_f32(0));
                            v4f t39 = vmulxq_laneq_f32(t28, t38, 0);
                            f32 t40 = vgetq_lane_f32(t39, 2);
                            f32 t41 = vgetq_lane_f32(t39, 1);
                            m17 = t39;
                            m15 = t41;
                            m18 = t40;
                        }
                        m21 = m17;
                        m19 = m15;
                        m22 = m18;
                    }
                    m25 = m21;
                    m23 = m19;
                    m26 = m22;
                }
                f32 t42 = r2 * vgetq_lane_f32(m25, 0);
                f32 t43 = r2 * m23;
                f32 t44 = (f32)t14;
                f32 t45 = r2 * m26;
                f32 t46 = __builtin_fabsf(t42);
                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 1);
                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t45);
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t47), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t47), 1);
                f32 v28 = At<f32>(G_71013BEE0C, 0);
                if (!(!(t46 < v28))) {
                    f32 t48 = __builtin_fabsf(t43);
                    if (!(!(t48 < v28))) {
                        f32 t49 = __builtin_fabsf(t45);
                        if (t49 < v28) {
                            new ((frame + 0x6C)) Result(Fn_Pose1B7C1C_GetMatrix(v16));  // warm 3
                            f32 v29 = At<f32>(frame, 0x74);  // warm 3
                            At<u32>(frame, 0x3C) = 0x0;  // warm 3
                            f32 v30 = At<f32>(frame, 0x94);  // warm 3
                            At<f32>(frame, 0x38) = v29;  // warm 3
                            At<f32>(frame, 0x40) = v30;  // warm 3
                            Floats3f r4 = Fn_SafeNormalized((frame + 0x38));  // warm 3
                            f32 t50 = r2 * r4.f0;  // warm 3
                            f32 t51 = r2 * r4.f1;  // warm 3
                            f32 t52 = r2 * r4.f2;  // warm 3
                            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 1);  // warm 3
                            At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t52);  // warm 3
                            At<u64>(frame, 0x18) = 0x0;  // warm 3
                            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t53), 0);  // warm 3
                            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t53), 1);  // warm 3
                        }
                    }
                }
                f32 v31 = At<f32>(G_71013BEF24, 0);
                f32 t54 = f0 * v31;
                f64 r5 = Fn_sinf(t54);
                At<f64>(frame, 0x0) = r5;
                f32 r6 = Fn_cosf(t54);
                u64 v32 = At<u64>(frame, 0x0);
                u64 v33 = At<u64>(frame, 0x8);
                f32 t55 = -(__builtin_bit_cast(f32, (u32)v32));
                v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t58 = vzip1q_f32(t56, t57);
                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r6, vdupq_n_f32(0), 0), 0), t57, 2);
                u64 v34 = At<u64>(G_71013BE250, 0);
                u64 v35 = G_71013BE258;
                v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0), t56, 2);
                u64 v36 = At<u64>(frame, 0x20);
                u64 v37 = At<u64>(frame, 0x28);
                v4f t61 = vzip2q_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))));
                v4f t62 = vzip2q_f32(t60, t59);
                v4f t63 = vzip1q_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t64 = vzip1q_f32(t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t65 = vmulq_laneq_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
                v4f t66 = vfmaq_laneq_f32(t65, t61, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 1);
                u64 v38 = At<u64>(frame, 0x10);
                u64 v39 = At<u64>(frame, 0x18);
                f32 t67 = r2 + r2;
                f32 v40 = At<f32>(G_71013BE66C, 0);
                f32 t68 = t67 * v40;
                v4f t69 = vfmaq_laneq_f32(t66, t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 0);
                f32 v41 = At<f32>(G_71013BEA10, 0);
                f32 t70 = v41 - t68;
                v4f t71 = vaddq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f32 t72 = (t70 >= 0.0f) ? v41 : t68;
                f32 t73 = vgetq_lane_f32(t71, 2);
                f32 t74 = vgetq_lane_f32(t71, 1);
                f32 t75 = vgetq_lane_f32(t71, 0) + t17;
                f32 t76 = t72 * 0.0f;
                f32 t77 = t74 + t44;
                f32 t78 = t73 + t18;
                f32 t79 = t76 + t75;
                At<f32>(frame, 0x38) = t75;
                At<f32>(frame, 0x3C) = t77;
                f32 t80 = t79 - t75;
                f32 t81 = t77 - t72;
                f32 t82 = t76 + t78;
                At<f32>(frame, 0x40) = t78;
                At<f32>(frame, 0x44) = t79;
                u32 t83 = __builtin_bit_cast(u32, t80);
                At<f32>(frame, 0x48) = t81;
                At<f32>(frame, 0x4C) = t82;
                f32 t84 = t81 - t77;
                f32 t85 = t82 - t78;
                At<f32>(frame, 0x50) = t80;
                At<f32>(frame, 0x54) = t84;
                At<f32>(frame, 0x58) = t85;
                f32 m54;
                v4f m56;
                f32 m55;
                f32 m57;
                if ((u32)(0x7F800000u & (u32)~t83) == 0) {
                    m54 = t84;  // warm 4
                    m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 4
                    m55 = 0.0f;  // warm 4
                    m57 = 0.0f;  // warm 4
                } else {
                    u32 t86 = __builtin_bit_cast(u32, t84);
                    u32 t87 = (u32)(0x7F800000u & ~ t86);
                    u32 t88 = __builtin_bit_cast(u32, t85);
                    u32 t89 = (u32)(t88 & 0x7F800000u);
                    f32 m50;
                    v4f m52;
                    f32 m51;
                    f32 m53;
                    if ((t87 != 0x0u) ? t89 == 0x7F800000u : 1) {
                        m50 = t84;  // warm 5
                        m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 5
                        m51 = 0.0f;  // warm 5
                        m53 = 0.0f;  // warm 5
                    } else {
                        f32 t90 = t84 * t84;
                        f32 t91 = __builtin_elementwise_fma(t80, t80, t90);
                        f32 v42 = At<f32>(G_71013BE960, 0);
                        f32 t92 = __builtin_elementwise_fma(t85, t85, t91);
                        f32 m46;
                        v4f m48;
                        f32 m47;
                        f32 m49;
                        if (!(t92 >= v42)) {
                            m46 = t84;
                            m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m47 = 0.0f;
                            m49 = 0.0f;
                        } else {
                            f64 v43 = At<f64>(frame, 0x50);
                            v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t94 = __builtin_bit_cast(f64, (u64)t88);
                            f32 t95 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)), 1);
                            v4f t96 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), 1));
                            v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t98 = vcombine_f32(vget_low_f32(vaddq_f32(t97, t93)), vdup_n_f32(0));
                            v4f t99 = vcombine_f32(vpadd_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                            v4f t100 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t99)), vdup_n_f32(0));
                            v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
                            v4f t102 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t99, t101)), vdup_n_f32(0));
                            v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t102)), vdup_n_f32(0));
                            v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t103)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t99, t104)), vdup_n_f32(0));
                            v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t105)), vdup_n_f32(0));
                            v4f t107 = vmulxq_laneq_f32(t96, t106, 0);
                            f32 t108 = vgetq_lane_f32(t107, 2);
                            f32 t109 = vgetq_lane_f32(t107, 1);
                            m46 = t95;
                            m48 = t107;
                            m47 = t109;
                            m49 = t108;
                        }
                        m50 = m46;
                        m52 = m48;
                        m51 = m47;
                        m53 = m49;
                    }
                    m54 = m50;
                    m56 = m52;
                    m55 = m51;
                    m57 = m53;
                }
                f32 t110 = t80 * t80;
                f32 t111 = __builtin_elementwise_fma(m54, m54, t110);
                At<f32>(frame, 0x5C) = vgetq_lane_f32(m56, 0);
                At<f32>(frame, 0x60) = m55;
                At<f32>(frame, 0x64) = m57;
                f32 t112 = __builtin_elementwise_fma(t85, t85, t111);
                f32 m59;
                if (!(t112 > 0.0f)) {
                    m59 = 0.0f;
                } else {
                    v4f t113 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v44 = At<f64>(G_71013BF2E0, 0);
                    v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), t113, 0);
                    v4f t115 = vcombine_f32(vget_low_f32(vmaxq_f32(t114, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t116 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t115)), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t116)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t115, t117)), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t115, t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t121)), vdup_n_f32(0));
                    f32 t123 = t112 * vgetq_lane_f32(t122, 0);
                    m59 = t123;
                }
                At<f32>(frame, 0x68) = m59;
                u64 v45 = At<u64>(a1, 0x6F02B8);
                u32 v46 = At<u32>((void*)v16, 0x0);
                u64 m69;
                if (v45 == 0) {
                    Fn_710017316C(a1);  // warm 6
                    u64 v47 = At<u64>(a1, 0x6F02B8);  // warm 6
                    m69 = v47;  // warm 6
                } else {
                    m69 = v45;
                }
                u64 v48 = At<u64>((void*)v16, 0x1A8);
                u64 v49 = At<u64>((void*)v16, 0x198);
                At<u32>(frame, 0x6C) = 0x0;
                At<u32>(frame, 0x27C) = v46;
                Fn_71000E4AF0((u8*)m69 + 0x1E190, (frame + 0x38), (frame + 0x27C), v48, (frame + 0x6C));
                Fn_7100122EA0(m69, (frame + 0x6C), (frame + 0x38), v49, 0x1, a2);
                f32 v50 = At<f32>(a2, 0xC);
                f32 v51 = At<f32>(frame, 0x60);
                f32 v52 = At<f32>(frame, 0x64);
                f32 t124 = v50 * v51;
                f32 v53 = At<f32>(frame, 0x5C);
                f32 t125 = v50 * v53;
                f32 v54 = At<f32>(frame, 0x3C);
                f32 v55 = At<f32>(frame, 0x40);
                f32 t126 = v50 * v52;
                f32 v56 = At<f32>(frame, 0x38);
                f32 t127 = t125 + v56;
                f32 t128 = t124 + v54;
                f32 t129 = t126 + v55;
                At<f32>(a3, 0x0) = t127;
                At<f32>(a3, 0x4) = t128;
                At<f32>(a3, 0x8) = t129;
            }
        }
    }
}
