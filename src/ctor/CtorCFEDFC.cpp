// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_710022B66C(u64, void*, void*, void*, u64, void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_710022B66C") NOCAPTURE;
u64 Fn_71002A2FEC(void*, u64, void*) __asm__("Fn_71002A2FEC");

struct ObjCFEDFC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x30];
    u8 mUnk50;  // 0x50
    u8 mPad51[0xF];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x13];
    u8 mUnk74;  // 0x74
    u8 mPad75[0x23];
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x27];
    u32 mUnkCC;  // 0xCC
};

u32 InitCFEDFC(ObjCFEDFC* self, u64 a1);

// 0x7100CFEDFC
u32 InitCFEDFC(ObjCFEDFC* self, u64 a1) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = (u32)self->mUnkA4;
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u32 v1 = (u32)self->mUnk50;
        f32 v2 = self->mUnk98;
        f32 v3 = self->mUnk9C;
        u64 t0 = (u64)((v1 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)((u64)self + 0x3C));
        u64 t1 = (u64)((v1 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)((u64)self + 0x2C));
        u64 t2 = (u64)((v1 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)((u64)self + 0x4C));
        f32 v4 = At<f32>((void*)t1, 0x0);
        f32 v5 = At<f32>((void*)t2, 0x0);
        f32 t3 = v4 - v2;
        f32 v6 = At<f32>((void*)t0, 0x0);
        u64 v7 = self->mUnk08;
        f32 t4 = v6 - v3;
        f32 v8 = self->mUnkA0;
        f32 t5 = v5 - v8;
        f32 t6 = t4 * t4;
        f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
        f32 v9 = At<f32>((void*)v7, 0x68);
        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
        f32 t9 = v9 * v9;
        u32 m109;
        if (!(t9 <= t8)) {
            m109 = 0x0;  // warm 1
        } else {
            f32 v10 = At<f32>((void*)v7, 0x64);
            f32 t10 = v10 * 1.5f;
            [[gnu::nodebug]] f32 t11 = t10 * t10;
            u32 m107;
            if (!(t8 <= t11)) {
                m107 = 0x0;  // warm 1
            } else {
                u32 v11 = self->mUnkCC;
                u64 m28;
                u64 m21;
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v11, 0xD0368513u);
                if (!ent0) {
                    m21 = 0x0;  // warm 1
                } else {
                    u64 m14;
                    u64 m7;
                    u64 m0;
                    u64 v12 = (u64)ent0;
                    m0 = v12;
                    m7 = m0;
                    m14 = m7;
                    m21 = m14;
                }
                m28 = m21;
                u32 v17 = (u32)At<u8>((void*)m28, 0x164);
                u32 m103;
                if (v17 != 0) {
                    u64 r1 = Fn_71002A2FEC((u8*)m28 + 0xB0, m28, (u8*)self + 0x98);  // warm 1
                    u32 m64;  // warm 1
                    if ((((u32)r1 >> 0) & 1) == 0) {  // warm 1
                        u32 v18 = (u32)self->mUnk60;  // warm 1
                        void* m32;  // warm 1
                        void* m33;  // warm 1
                        void* m34;  // warm 1
                        if (v18 != 0) {  // warm 1
                            m32 = (u8*)self + 0x54;  // warm 1
                            m33 = (u8*)self + 0x58;  // warm 1
                            m34 = (u8*)self + 0x5C;  // warm 1
                        } else {
                            u32 v19 = (u32)self->mUnk50;  // warm 1
                            void* m29;  // warm 1
                            void* m30;  // warm 1
                            void* m31;  // warm 1
                            if (v19 != 0) {  // warm 1
                                m29 = (u8*)self + 0x2C;  // warm 1
                                m30 = (u8*)self + 0x3C;  // warm 1
                                m31 = (u8*)self + 0x4C;  // warm 1
                            } else {
                                m29 = G_71013BFA7C;  // warm 1
                                m30 = (G_71013BFA7C + 0x4);  // warm 1
                                m31 = (G_71013BFA7C + 0x8);  // warm 1
                            }
                            m32 = m29;  // warm 1
                            m33 = m30;  // warm 1
                            m34 = m31;  // warm 1
                        }
                        f32 v20 = At<f32>((void*)m32, 0x0);  // warm 1
                        f32 v21 = At<f32>((void*)m33, 0x0);  // warm 1
                        f32 v22 = self->mUnk98;  // warm 1
                        f32 v23 = self->mUnk9C;  // warm 1
                        f32 t16 = v20 - v22;  // warm 1
                        f32 v24 = At<f32>((void*)m34, 0x0);  // warm 1
                        f32 v25 = self->mUnkA0;  // warm 1
                        f32 t17 = v21 - v23;  // warm 1
                        f32 t18 = v24 - v25;  // warm 1
                        f32 t19 = t16 * t16;  // warm 1
                        f32 t20 = __builtin_elementwise_fma(t17, t17, t19);  // warm 1
                        f32 t21 = __builtin_elementwise_fma(t18, t18, t20);  // warm 1
                        f32 m35;  // warm 1
                        if (!(t21 > 0.0f)) {  // warm 1
                            m35 = 0.0f;  // warm 1
                        } else {
                            v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                            f64 v26 = At<f64>(G_71013BF2E0, 0);  // warm 1
                            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);  // warm 1
                            v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                            v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));  // warm 1
                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));  // warm 1
                            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));  // warm 1
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));  // warm 1
                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));  // warm 1
                            v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));  // warm 1
                            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));  // warm 1
                            f32 t32 = t21 * vgetq_lane_f32(t31, 0);  // warm 1
                            m35 = t32;  // warm 1
                        }
                        f32 t33 = 1.0f / m35;  // warm 1
                        f32 t34 = t16 * t33;  // warm 1
                        u32 t35 = __builtin_bit_cast(u32, t34);  // warm 1
                        v4f m59;  // warm 1
                        f32 m55;  // warm 1
                        f32 m56;  // warm 1
                        v4f m57;  // warm 1
                        v4f m58;  // warm 1
                        if ((u32)(0x7F800000u & (u32)~t35) == 0) {  // warm 1
                            m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                            m55 = 0.0f;  // warm 1
                            m56 = 0.0f;  // warm 1
                            m57 = vsetq_lane_f32(t17, vdupq_n_f32(0), 0);  // warm 1
                            m58 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);  // warm 1
                        } else {
                            f32 t36 = t17 * t33;  // warm 1
                            u32 t37 = __builtin_bit_cast(u32, t36);  // warm 1
                            v4f m52;  // warm 1
                            f32 m48;  // warm 1
                            f32 m49;  // warm 1
                            v4f m50;  // warm 1
                            v4f m51;  // warm 1
                            if ((u32)(0x7F800000u & (u32)~t37) == 0) {  // warm 1
                                m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                m48 = 0.0f;  // warm 1
                                m49 = 0.0f;  // warm 1
                                m50 = vsetq_lane_f32(t36, vdupq_n_f32(0), 0);  // warm 1
                                m51 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);  // warm 1
                            } else {
                                f32 t38 = t18 * t33;  // warm 1
                                u32 t39 = __builtin_bit_cast(u32, t38);  // warm 1
                                v4f m46;  // warm 1
                                f32 m42;  // warm 1
                                f32 m43;  // warm 1
                                v4f m44;  // warm 1
                                v4f m45;  // warm 1
                                if ((u32)(0x7F800000u & (u32)~t39) == 0) {  // warm 1
                                    m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                    m42 = 0.0f;  // warm 1
                                    m43 = 0.0f;  // warm 1
                                    m44 = vsetq_lane_f32(t36, vdupq_n_f32(0), 0);  // warm 1
                                    m45 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);  // warm 1
                                } else {
                                    [[gnu::nodebug]] f32 t40 = t36 * t36;  // warm 1
                                    [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(t34, t34, t40);  // warm 1
                                    f32 v27 = At<f32>(G_71013BE960, 0);  // warm 1
                                    f32 t42 = __builtin_elementwise_fma(t38, t38, t41);  // warm 1
                                    v4f m41;  // warm 1
                                    f32 m37;  // warm 1
                                    f32 m38;  // warm 1
                                    v4f m39;  // warm 1
                                    v4f m40;  // warm 1
                                    if (!(t42 >= v27)) {  // warm 1
                                        m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                        m37 = 0.0f;  // warm 1
                                        m38 = 0.0f;  // warm 1
                                        m39 = vsetq_lane_f32(t36, vdupq_n_f32(0), 0);  // warm 1
                                        m40 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);  // warm 1
                                    } else {
                                        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 1);  // warm 1
                                        f64 t44 = __builtin_bit_cast(f64, (u64)t39);  // warm 1
                                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));  // warm 1
                                        v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));  // warm 1
                                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                        v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));  // warm 1
                                        v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));  // warm 1
                                        v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));  // warm 1
                                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));  // warm 1
                                        v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));  // warm 1
                                        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));  // warm 1
                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));  // warm 1
                                        v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));  // warm 1
                                        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));  // warm 1
                                        v4f t57 = vmulxq_laneq_f32(t46, t56, 0);  // warm 1
                                        f32 t58 = vgetq_lane_f32(t57, 2);  // warm 1
                                        f32 t59 = vgetq_lane_f32(t57, 1);  // warm 1
                                        m41 = t57;  // warm 1
                                        m37 = t59;  // warm 1
                                        m38 = t58;  // warm 1
                                        m39 = t53;  // warm 1
                                        m40 = t54;  // warm 1
                                    }
                                    m46 = m41;  // warm 1
                                    m42 = m37;  // warm 1
                                    m43 = m38;  // warm 1
                                    m44 = m39;  // warm 1
                                    m45 = m40;  // warm 1
                                }
                                m52 = m46;  // warm 1
                                m48 = m42;  // warm 1
                                m49 = m43;  // warm 1
                                m50 = m44;  // warm 1
                                m51 = m45;  // warm 1
                            }
                            m59 = m52;  // warm 1
                            m55 = m48;  // warm 1
                            m56 = m49;  // warm 1
                            m57 = m50;  // warm 1
                            m58 = m51;  // warm 1
                        }
                        u32 v28 = self->mUnkCC;  // warm 1
                        At<f32>(loc8, 0x2C) = vgetq_lane_f32(m59, 0);  // warm 1
                        At<f32>(loc8, 0x30) = m55;  // warm 1
                        At<f32>(loc8, 0x34) = m56;  // warm 1
                        u64 t60 = (u64)((u64)v28 & 0x1FFFFull);  // warm 1
                        u64 t61 = (u64)((Stride<16>*)(u64)a1 + t60);  // warm 1
                        u64 t62 = (u64)((u8*)t61) + 0x570160ull;  // warm 1
                        u64 v29 = At<u64>((void*)t62, 0x0);  // warm 1
                        u64 v30 = At<u64>((void*)v29, 0x0);  // warm 1
                        u64 v31 = At<u64>((void*)v30, 0x10);  // warm 1
                        Floats4f r2 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v31)(v29, m55, m56, vgetq_lane_f32(m57, 0), vgetq_lane_f32(m58, 0), vgetq_lane_f32(m59, 0), 0.0f, 0.0f, 0.0f);  // warm 1
                        u64 v32 = At<u64>((void*)v29, 0xA8);  // warm 1
                        u32 v33 = At<u32>((void*)v32, 0x10);  // warm 1
                        u32 v34 = (u32)At<u8>((void*)v32, 0xD11);  // warm 1
                        if (!(v34 == 0)) {  // warm 1
                            u32 v35 = (u32)self->mUnk74;  // warm 1
                            if (!(v35 != 0)) {  // warm 1
                                u32 v36 = self->mUnk1C;  // warm 1
                                At<u32>((void*)v32, 0x10) = v36;  // warm 1
                                u64 v37 = At<u64>((void*)v32, 0x8);  // warm 1
                                if (v37 != 0) {  // warm 1
                                    At<u32>((void*)v37, 0x8) = v36;  // warm 1
                                }
                            }
                        }
                        f32 v38 = At<f32>((void*)v32, 0xBDC);  // warm 1
                        u64 v39 = At<u64>((void*)v32, 0xBF4);  // warm 1
                        u32 v40 = self->mUnk18;  // warm 1
                        u32 v41 = At<u32>((void*)v32, 0xBE0);  // warm 1
                        At<u64>(loc8, 0x20) = 0x0;  // warm 1
                        At<u64>(loc8, 0x40) = v39;  // warm 1
                        At<u32>(loc8, 0x44) = v40;  // warm 1
                        new ((loc8 + 0x0)) Result(Fn_710022B66C(v32, (loc8 + 0x20), (u8*)self + 0x98, (loc8 + 0x2C), (u64)v41, (u8*)v32 + 0xBF0, (loc8 + 0x40), m35, v38, r2.f2, r2.f3, 0.0f, 0.0f));  // warm 1
                        u64 v42 = At<u64>((void*)v32, 0x8);  // warm 1
                        At<u32>((void*)v32, 0x10) = v33;  // warm 1
                        if (v42 != 0) {  // warm 1
                            At<u32>((void*)v42, 0x8) = v33;  // warm 1
                        }
                        u32 v43 = (u32)At<u8>(loc8, 0x1C);  // warm 1
                        u32 v44 = (u32)At<u8>(loc8, 0x18);  // warm 1
                        u32 t63 = (u32)(((v43 != 0x0u) ? v44 == 0x0u : 0) ? 1 : 0);  // warm 1
                        m64 = t63;  // warm 1
                    } else {
                        m64 = 0x0;  // warm 1
                    }
                    m103 = m64;  // warm 1
                } else {
                    u32 v45 = (u32)self->mUnk60;
                    void* m71;
                    void* m72;
                    void* m73;
                    if (v45 != 0) {
                        m71 = (u8*)self + 0x54;  // warm 1
                        m72 = (u8*)self + 0x58;  // warm 1
                        m73 = (u8*)self + 0x5C;  // warm 1
                    } else {
                        u32 v46 = (u32)self->mUnk50;
                        void* m68;
                        void* m69;
                        void* m70;
                        if (v46 != 0) {
                            m68 = (u8*)self + 0x2C;  // warm 1
                            m69 = (u8*)self + 0x3C;  // warm 1
                            m70 = (u8*)self + 0x4C;  // warm 1
                        } else {
                            m68 = G_71013BFA7C;
                            m69 = (G_71013BFA7C + 0x4);
                            m70 = (G_71013BFA7C + 0x8);
                        }
                        m71 = m68;
                        m72 = m69;
                        m73 = m70;
                    }
                    f32 v47 = At<f32>((void*)m71, 0x0);
                    f32 v48 = At<f32>((void*)m72, 0x0);
                    f32 v49 = self->mUnk98;
                    f32 v50 = self->mUnk9C;
                    f32 t64 = v47 - v49;
                    f32 v51 = At<f32>((void*)m73, 0x0);
                    f32 v52 = self->mUnkA0;
                    f32 t65 = v48 - v50;
                    f32 t66 = v51 - v52;
                    f32 t67 = t64 * t64;
                    f32 t68 = __builtin_elementwise_fma(t65, t65, t67);
                    f32 t69 = __builtin_elementwise_fma(t66, t66, t68);
                    f32 m74;
                    if (!(t69 > 0.0f)) {
                        m74 = 0.0f;
                    } else {
                        v4f t70 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v53 = At<f64>(G_71013BF2E0, 0);
                        v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t70, 0);
                        v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
                        v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                        v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                        v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                        f32 t80 = t69 * vgetq_lane_f32(t79, 0);
                        m74 = t80;
                    }
                    f32 t81 = 1.0f / m74;
                    f32 t82 = t64 * t81;
                    u32 t83 = __builtin_bit_cast(u32, t82);
                    v4f m98;
                    f32 m94;
                    f32 m95;
                    v4f m96;
                    v4f m97;
                    if ((u32)(0x7F800000u & (u32)~t83) == 0) {
                        m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                        m94 = 0.0f;  // warm 1
                        m95 = 0.0f;  // warm 1
                        m96 = vsetq_lane_f32(t65, vdupq_n_f32(0), 0);  // warm 1
                        m97 = vsetq_lane_f32(t82, vdupq_n_f32(0), 0);  // warm 1
                    } else {
                        f32 t84 = t65 * t81;
                        u32 t85 = __builtin_bit_cast(u32, t84);
                        v4f m91;
                        f32 m87;
                        f32 m88;
                        v4f m89;
                        v4f m90;
                        if ((u32)(0x7F800000u & (u32)~t85) == 0) {
                            m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                            m87 = 0.0f;  // warm 1
                            m88 = 0.0f;  // warm 1
                            m89 = vsetq_lane_f32(t84, vdupq_n_f32(0), 0);  // warm 1
                            m90 = vsetq_lane_f32(t82, vdupq_n_f32(0), 0);  // warm 1
                        } else {
                            f32 t86 = t66 * t81;
                            u32 t87 = __builtin_bit_cast(u32, t86);
                            v4f m85;
                            f32 m81;
                            f32 m82;
                            v4f m83;
                            v4f m84;
                            if ((u32)(0x7F800000u & (u32)~t87) == 0) {
                                m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                m81 = 0.0f;  // warm 1
                                m82 = 0.0f;  // warm 1
                                m83 = vsetq_lane_f32(t84, vdupq_n_f32(0), 0);  // warm 1
                                m84 = vsetq_lane_f32(t82, vdupq_n_f32(0), 0);  // warm 1
                            } else {
                                [[gnu::nodebug]] f32 t88 = t84 * t84;
                                [[gnu::nodebug]] f32 t89 = __builtin_elementwise_fma(t82, t82, t88);
                                f32 v54 = At<f32>(G_71013BE960, 0);
                                f32 t90 = __builtin_elementwise_fma(t86, t86, t89);
                                v4f m80;
                                f32 m76;
                                f32 m77;
                                v4f m78;
                                v4f m79;
                                if (!(t90 >= v54)) {
                                    m80 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m76 = 0.0f;
                                    m77 = 0.0f;
                                    m78 = vsetq_lane_f32(t84, vdupq_n_f32(0), 0);
                                    m79 = vsetq_lane_f32(t82, vdupq_n_f32(0), 0);
                                } else {
                                    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 1);
                                    f64 t92 = __builtin_bit_cast(f64, (u64)t87);
                                    v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                                    v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t91), 1));
                                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t93)), vdup_n_f32(0));
                                    v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                                    v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
                                    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                                    v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                                    v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
                                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                                    v4f t105 = vmulxq_laneq_f32(t94, t104, 0);
                                    f32 t106 = vgetq_lane_f32(t105, 2);
                                    f32 t107 = vgetq_lane_f32(t105, 1);
                                    m80 = t105;
                                    m76 = t107;
                                    m77 = t106;
                                    m78 = t101;
                                    m79 = t102;
                                }
                                m85 = m80;
                                m81 = m76;
                                m82 = m77;
                                m83 = m78;
                                m84 = m79;
                            }
                            m91 = m85;
                            m87 = m81;
                            m88 = m82;
                            m89 = m83;
                            m90 = m84;
                        }
                        m98 = m91;
                        m94 = m87;
                        m95 = m88;
                        m96 = m89;
                        m97 = m90;
                    }
                    u32 v55 = self->mUnkCC;
                    At<f32>(loc8, 0x2C) = vgetq_lane_f32(m98, 0);
                    At<f32>(loc8, 0x30) = m94;
                    At<f32>(loc8, 0x34) = m95;
                    u64 t108 = (u64)((u64)v55 & 0x1FFFFull);
                    u64 t109 = (u64)((Stride<16>*)(u64)a1 + t108);
                    u64 t110 = (u64)((u8*)t109) + 0x570160ull;
                    u64 v56 = At<u64>((void*)t110, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    Floats4f r4 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v58)(v56, m94, m95, vgetq_lane_f32(m96, 0), vgetq_lane_f32(m97, 0), vgetq_lane_f32(m98, 0), 0.0f, 0.0f, 0.0f);
                    u64 v59 = At<u64>((void*)v56, 0xA8);
                    u32 v60 = At<u32>((void*)v59, 0x10);
                    u32 v61 = (u32)At<u8>((void*)v59, 0xD11);
                    if (!(v61 == 0)) {
                        u32 v62 = (u32)self->mUnk74;
                        if (!(v62 != 0)) {
                            u32 v63 = self->mUnk1C;
                            At<u32>((void*)v59, 0x10) = v63;
                            u64 v64 = At<u64>((void*)v59, 0x8);
                            if (v64 != 0) {
                                At<u32>((void*)v64, 0x8) = v63;  // warm 1
                            }
                        }
                    }
                    f32 v65 = At<f32>((void*)v59, 0xBDC);
                    u64 v66 = At<u64>((void*)v59, 0xBF4);
                    u32 v67 = self->mUnk18;
                    u32 v68 = At<u32>((void*)v59, 0xBE0);
                    At<u64>(loc8, 0x20) = 0x0;
                    At<u64>(loc8, 0x40) = v66;
                    At<u32>(loc8, 0x44) = v67;
                    new ((loc8 + 0x0)) Result(Fn_710022B66C(v59, (loc8 + 0x20), (u8*)self + 0x98, (loc8 + 0x2C), (u64)v68, (u8*)v59 + 0xBF0, (loc8 + 0x40), m74, v65, r4.f2, r4.f3, 0.0f, 0.0f));
                    u64 v69 = At<u64>((void*)v59, 0x8);
                    At<u32>((void*)v59, 0x10) = v60;
                    if (v69 != 0) {
                        At<u32>((void*)v69, 0x8) = v60;  // warm 1
                    }
                    u32 v70 = (u32)At<u8>(loc8, 0x1C);
                    u32 v71 = (u32)At<u8>(loc8, 0x18);
                    u32 t111 = (u32)(((v70 != 0x0u) ? v71 == 0x0u : 0) ? 1 : 0);
                    m103 = t111;
                }
                m107 = m103;
            }
            m109 = m107;
        }
        return m109;
    }
}
