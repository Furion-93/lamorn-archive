// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71004E9BD4(u64, void*, u64) __asm__("Fn_71004E9BD4");
u64 Fn_7100ABDE28(u64) __asm__("Fn_7100ABDE28");
void Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjABDABC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10C];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x8];
    u32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
};

u64 Fn_7100ABDABC(ObjABDABC* self, u8* a1, u64 a2) __asm__("Fn_7100ABDABC");

// 0x7100ABDABC
u64 Fn_7100ABDABC(ObjABDABC* self, u8* a1, u64 a2) {
    alignas(16) u8 loc20[0x30];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 m264;
    if ((u32)a2 != 0x1u) {
        u64 m22;  // cold
        if ((u32)a2 != 0) {  // cold
            m22 = (u64)(u64)self;  // cold
        } else {
            u32 v0 = self->mUnk154;  // warm 1
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // warm 1
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];  // warm 1
            u64 v1 = At<u64>((void*)t2, 0x0);  // warm 1
            u64 v2 = At<u64>((void*)v1, 0x0);  // warm 1
            u64 v3 = At<u64>((void*)v2, 0x10);  // warm 1
            ((void (*)(u64))v3)(v1);  // warm 1
            u64 r1 = Fn_FindEntityRecord556F30(v1, a1);  // warm 1
            u64 m10;  // warm 1
            if (r1 == 0) {  // warm 1
                m10 = r1;  // warm 1
            } else {
                u32 v4 = self->mUnk150;  // warm 1
                u64 m3;  // warm 1
                if ((u32)(v4 + 0x1u) == 0) {  // warm 1
                    goto tail0;  // warm 1
                }
                {
                    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);  // warm 1
                    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];  // warm 1
                    u64 v5 = At<u64>((void*)t5, 0x0);  // warm 1
                    if (v5 == 0) {  // warm 1
                        goto tail0;  // warm 1
                    }
                    u32 v6 = At<u32>((void*)v5, 0x18);  // warm 1
                    if (v6 != v4) {  // warm 1
                        goto tail0;  // warm 1
                    }
                    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);  // warm 1
                    u32 t6 = (u32)(v7 & 0x6u);  // warm 1
                    if (t6 != 0x2u) {  // warm 1
                        goto tail0;  // warm 1
                    }
                    m3 = v5;  // warm 1
                    goto tail2;  // warm 1
                }
                tail0:;
                {
                    m3 = 0x0;  // warm 1
                }
                tail2:;
                u64 r2 = Fn_7100ABDE28(m3);  // warm 1
                f32 v8 = At<f32>((void*)r2, 0x5D8);  // warm 1
                At<u32>(loc20, 0x4) = 0x0;  // warm 1
                At<f32>(loc20, 0x0) = v8;  // warm 1
                f32 v9 = At<f32>((void*)r2, 0x5E0);  // warm 1
                At<f32>(loc20, 0x8) = v9;  // warm 1
                Floats3f r3 = Fn_SafeNormalized((loc20 + 0x0));  // warm 1
                u64 v10 = self->mUnk30;  // warm 1
                f32 v11 = At<f32>((void*)v10, 0x68);  // warm 1
                f32 t7 = r3.f0 * v11;  // warm 1
                f32 t8 = r3.f1 * v11;  // warm 1
                f32 t9 = r3.f2 * v11;  // warm 1
                f32 v12 = At<f32>((void*)r1, 0x84);  // warm 1
                f32 v13 = At<f32>((void*)r1, 0x88);  // warm 1
                f32 t10 = v12 + t7;  // warm 1
                f32 t11 = t8 + v13;  // warm 1
                f32 v14 = At<f32>((void*)r1, 0x8C);  // warm 1
                At<f32>(loc20, 0x0) = t10;  // warm 1
                At<f32>(loc20, 0x4) = t11;  // warm 1
                f32 t12 = t9 + v14;  // warm 1
                At<f32>(loc20, 0x8) = t12;  // warm 1
                Fn_DirtyVecHolder53E3D4_SetVec((u8*)r1 + 0x10, (loc20 + 0x0));  // warm 1
                u32 v15 = self->mUnk144;  // warm 1
                u64 t13 = (u64)((u64)v15 & 0x1FFFFull);  // warm 1
                u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];  // warm 1
                u64 v16 = At<u64>((void*)t15, 0x0);  // warm 1
                u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
                u64 v18 = At<u64>((void*)v17, 0x10);  // warm 1
                ((void (*)(u64))v18)(v16);  // warm 1
                u64 r6 = Fn_71004E9BD4(v16, a1, 0x1);  // warm 1
                m10 = r6;  // warm 1
            }
            m22 = m10;  // warm 1
        }
        m264 = m22;  // warm 1
    } else {
        u32 v19 = self->mUnk154;
        u64 m66;
        u64 m42;
        u64 m62;
        if ((u32)(v19 + 0x1u) == 0) {
            m42 = (u64)(u64)self;  // warm 1
            goto tail3;  // warm 1
        }
        {
            u64 t16 = (u64)((u64)v19 & 0x1FFFFull);
            u64 t17 = (u64)((u64)(u64)a1 + (t16 << 4));
            u64 t18 = (u64)((u8*)t17) + 0x570160ull;
            u64 v20 = At<u64>((void*)t18, 0x0);
            if (v20 == 0) {
                m42 = (u64)(u64)self;  // warm 1
                goto tail3;  // warm 1
            }
            u32 v21 = At<u32>((void*)v20, 0x18);
            if (v21 != v19) {
                m42 = (u64)(u64)self;  // warm 1
                goto tail3;  // warm 1
            }
            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
            u32 t19 = (u32)(v22 & 0x6u);
            if (t19 != 0x2u) {
                m42 = (u64)(u64)self;  // warm 1
                goto tail3;  // warm 1
            }
            u64 v23 = At<u64>((void*)v20, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            u64 r7 = ((u64 (*)(u64))v24)(v20);
            if ((u32)r7 != 0x21C57D2Bu) {
                m42 = r7;  // warm 1
                goto tail3;  // warm 1
            }
            m66 = v20;
            m62 = r7;
            goto tail5;
        }
        tail3:;
        {
            m66 = 0x0;
            m62 = m42;
        }
        tail5:;
        u64 t20 = (u64)(a1) + 0x6F02B8ull;
        u64 v25 = At<u64>((void*)t20, 0x0);
        u64 m243;
        if (v25 == 0) {
            m243 = m62;
        } else {
            u32 v26 = At<u32>((void*)m66, 0x140);
            u64 m222;
            if ((u32)(v26 + 0x1u) == 0) {
                m222 = m62;
            } else {
                u64 t21 = (u64)((u64)v26 & 0x7FFull);
                u64 t22 = (u64)&((u64*)(v25))[t21];
                u64 v27 = At<u64>((void*)t22, 0x10);
                u64 m201;
                if (v27 == 0) {
                    m201 = m62;
                } else {
                    u32 v28 = At<u32>((void*)v27, 0x0);
                    u64 m180;
                    if (v28 != v26) {
                        m180 = m62;
                    } else {
                        f32 v29 = At<f32>((void*)v27, 0x84);
                        u32 t23 = __builtin_bit_cast(u32, v29);
                        v4f m84;
                        f32 m82;
                        f32 m83;
                        if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                            m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                            m82 = 0.0f;  // warm 1
                            m83 = 0.0f;  // warm 1
                        } else {
                            f32 v30 = At<f32>((void*)v27, 0x8C);
                            u32 t24 = __builtin_bit_cast(u32, v30);
                            v4f m80;
                            f32 m78;
                            f32 m79;
                            if ((u32)(0x7F800000u & (u32)~t24) == 0) {
                                m80 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m78 = 0.0f;
                                m79 = 0.0f;
                            } else {
                                f32 t25 = __builtin_elementwise_fma(v29, v29, 0.0f);
                                f32 v31 = G_71013BE960;
                                f32 t26 = __builtin_elementwise_fma(v30, v30, t25);
                                v4f m76;
                                f32 m74;
                                f32 m75;
                                if (!(t26 >= v31)) {
                                    m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m74 = 0.0f;
                                    m75 = 0.0f;
                                } else {
                                    f64 t27 = __builtin_bit_cast(f64, (u64)t24);
                                    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v29, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                                    v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t28), 1));
                                    v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t29)), vdup_n_f32(0));
                                    v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                                    v4f t34 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t33)), vdup_n_f32(0));
                                    v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
                                    v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t35)), vdup_n_f32(0));
                                    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
                                    v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
                                    v4f t39 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t38)), vdup_n_f32(0));
                                    v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t39)), vdup_n_f32(0));
                                    v4f t41 = vmulxq_laneq_f32(t30, t40, 0);
                                    f32 t42 = vgetq_lane_f32(t41, 2);
                                    f32 t43 = vgetq_lane_f32(t41, 1);
                                    m76 = t41;
                                    m74 = t43;
                                    m75 = t42;
                                }
                                m80 = m76;
                                m78 = m74;
                                m79 = m75;
                            }
                            m84 = m80;
                            m82 = m78;
                            m83 = m79;
                        }
                        u32 t44 = __builtin_bit_cast(u32, vgetq_lane_f32(m84, 0));
                        u64 m159;
                        if ((u32)(0x7F800000u & (u32)~t44) == 0) {
                            m159 = m62;
                        } else {
                            u32 t45 = __builtin_bit_cast(u32, m82);
                            u64 m138;
                            if ((u32)(0x7F800000u & (u32)~t45) == 0) {
                                m138 = m62;
                            } else {
                                u32 t46 = __builtin_bit_cast(u32, m83);
                                u64 m117;
                                if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                                    m117 = m62;
                                } else {
                                    f32 t47 = m82 * m82;
                                    f32 t48 = __builtin_elementwise_fma(vgetq_lane_f32(m84, 0), vgetq_lane_f32(m84, 0), t47);
                                    f32 v32 = G_71013BE960;
                                    f32 t49 = __builtin_elementwise_fma(m83, m83, t48);
                                    u64 m96;
                                    if (!(t49 >= v32)) {
                                        m96 = m62;
                                    } else {
                                        f64 v33 = At<f64>((void*)v27, 0x28);
                                        f64 v34 = At<f64>((void*)v27, 0x30);
                                        f64 v35 = At<f64>((void*)v27, 0x120);
                                        f64 v36 = At<f64>((void*)v27, 0x128);
                                        f64 t50 = v34 - v36;
                                        f64 v37 = At<f64>((void*)v27, 0x130);
                                        f64 t51 = v33 - v35;
                                        f64 v38 = At<f64>((void*)v27, 0x38);
                                        f32 t52 = (f32)t50;
                                        f64 t53 = v38 - v37;
                                        f32 t54 = (f32)t51;
                                        f32 t55 = m82 + t52;
                                        f32 t56 = (f32)t53;
                                        f32 t57 = vgetq_lane_f32(m84, 0) + t54;
                                        At<f32>(loc14, 0x0) = t54;
                                        At<f32>(loc14, 0x4) = t52;
                                        At<f32>(loc8, 0x0) = t57;
                                        At<f32>(loc8, 0x4) = t55;
                                        f32 t58 = m83 + t56;
                                        At<f32>(loc14, 0x8) = t56;
                                        At<f32>(loc8, 0x8) = t58;
                                        new ((loc20 + 0x0)) Result(Fn_LookAt12CDEC((loc14 + 0x0), (loc8 + 0x0), G_71013BFA88, 1.9073486328125e-06f));
                                        u32 v39 = self->mUnk144;
                                        u64 t59 = (u64)((u64)v39 & 0x1FFFFull);
                                        u64 t60 = (u64)((u64)(u64)a1 + (t59 << 4));
                                        u64 t61 = (u64)((u8*)t60) + 0x570160ull;
                                        u64 v40 = At<u64>((void*)t61, 0x0);
                                        u64 v41 = At<u64>((void*)v40, 0x0);
                                        u64 v42 = At<u64>((void*)v41, 0x10);
                                        ((void (*)(u64))v42)(v40);
                                        u64 r10 = Fn_7100216650(v40, a1, (loc20 + 0x0), 0x1, 0x0, 0x0);
                                        m96 = r10;
                                    }
                                    m117 = m96;
                                }
                                m138 = m117;
                            }
                            m159 = m138;
                        }
                        m180 = m159;
                    }
                    m201 = m180;
                }
                m222 = m201;
            }
            m243 = m222;
        }
        m264 = m243;
    }
    return m264;
}
