// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
Floats4f Fn_7100152420(void*, void*, void*) __asm__("Fn_7100152420");
u64 Fn_71001B71E0(u64, void*) __asm__("Fn_71001B71E0");
u64 Fn_710041AF54(u64, void*, void*) __asm__("Fn_710041AF54");
u64 Fn_71005F4A6C(u64) __asm__("Fn_71005F4A6C");
Result Fn_Init1153B4(void*) __asm__("_Z10Init1153B4P9Obj1153B4");
Result Fn_Init5E319C(void*, void*, u64) __asm__("_Z10Init5E319CP9Obj5E319CPhj");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_RotateTowardLimited(void*, void*, void*) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
void Fn_SetAttachTransform216650(u64, void*, void*, u64, u64, u64) __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
f64 Fn_acos(f64) __asm__("acos");
f32 Fn_acosf(f32) __asm__("acosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f64 Fn_sin(f64) __asm__("sin");

struct Obj5BFD60 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x50];
 u32 mUnk88;  // 0x88
 u8 mPad8C[0x4];
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u8 mPad98[0x674];
 u32 mUnk70C;  // 0x70C
 u32 mUnk710;  // 0x710
 u8 mPad714[0x4];
 u8 mUnk718;  // 0x718
 u8 mPad719[0x6B];
 f32 mUnk784;  // 0x784
 f32 mUnk788;  // 0x788
 f32 mUnk78C;  // 0x78C
 f32 mUnk790;  // 0x790
 f32 mUnk794;  // 0x794
 f32 mUnk798;  // 0x798
 f32 mUnk79C;  // 0x79C
 u8 mUnk7A0;  // 0x7A0
 u8 mUnk7A1;  // 0x7A1
 u8 mPad7A2[0x5E];
 u8 mUnk800;  // 0x800
 u8 mUnk801;  // 0x801
};

void Fn_71005BFD60(Obj5BFD60* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71005BFD60");

// 0x71005BFD60
void Fn_71005BFD60(Obj5BFD60* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 loc0[0x64];
    alignas(4) u8 loc64[0x9C];
    switch ((u32)a2) {
        case 1: {
            u32 v13 = (u32)self->mUnk7A0;
            if (v13 != 0) {
                u32 v14 = (u32)self->mUnk7A1;
                f32 m42;
                f32 m41;
                f32 m40;
                f32 m52;
                f32 m51;
                f32 m50;
                f32 m43;
                f32 m48;
                f32 m53;
                f32 m55;
                f32 m49;
                f32 m54;
                if (!(v14 != 0)) {
                    goto tail0;
                }
                {
                    u32 v15 = self->mUnk70C;
                    if ((s32)v15 <= (s32)0x1u) {
                        goto tail0;
                    }
                    goto tail5;
                }
                tail0:;
                {
                    f32 v16 = self->mUnk790;
                    f32 v17 = self->mUnk784;
                    if (!(v16 == 3.4028234663852886e+38f)) {
                        f32 v18 = self->mUnk798;
                        f32 m39;
                        if (!(v18 > 0.0f)) {
                            m39 = v18;
                        } else {
                            f32 t10 = v18 - f0;
                            self->mUnk798 = t10;
                            m39 = t10;
                        }
                        m42 = m39;
                        m41 = v16;
                        m40 = v17;
                        goto tail1;
                    }
                    m43 = v17;
                    goto tail2;
                }
                tail1:;
                {
                    f32 t11 = m42 / m41;
                    f32 t12 = 0.0f - t11;
                    f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
                    f32 t14 = t13 + -1.0f;
                    f32 t15 = (t14 >= 0.0f) ? 1.0f : t13;
                    f32 t16 = m40 * t15;
                    m43 = t16;
                    goto tail2;
                }
                tail2:;
                {
                    f32 v19 = self->mUnk794;
                    f32 v20 = self->mUnk788;
                    f32 v21 = self->mUnk78C;
                    if (!(v19 == 3.4028234663852886e+38f)) {
                        f32 v22 = self->mUnk79C;
                        f32 m47;
                        if (!(v22 > 0.0f)) {
                            m47 = v22;
                        } else {
                            f32 t17 = v22 - f0;
                            self->mUnk79C = t17;
                            m47 = t17;
                        }
                        m52 = m47;
                        m51 = v19;
                        m50 = v20;
                        m48 = m43;
                        m49 = v21;
                        goto tail3;
                    }
                    m53 = m43;
                    m55 = v20;
                    m54 = v21;
                    goto tail4;
                }
                tail3:;
                {
                    f32 t18 = m52 / m51;
                    f32 t19 = 0.0f - t18;
                    f32 t20 = (t19 >= 0.0f) ? 0.0f : t18;
                    f32 t21 = t20 + -1.0f;
                    f32 t22 = (t21 >= 0.0f) ? 1.0f : t20;
                    f32 t23 = m50 * t22;
                    m53 = m48;
                    m55 = t23;
                    m54 = m49;
                    goto tail4;
                }
                tail4:;
                {
                    f32 t24 = m53 * f0;
                    f32 t25 = m55 * f0;
                    f32 t26 = m54 * f0;
                    At<f32>(loc64, 0x0) = t24;
                    At<f32>(loc64, 0x4) = t25;
                    At<f32>(loc64, 0x8) = t26;
                    new ((loc64 + 0x3C)) Result(Fn_Init1153B4((loc64 + 0x0)));
                    new ((loc64 + 0x6C)) Result(Fn_Mtx34Mul5712F8((loc64 + 0x3C), (u8*)self + 0x7A4));
                    Fn_memcpy((u8*)self + 0x7A4, (u64)(u64)(loc64 + 0x6C), 0x30);
                    u64 v23 = self->mUnk20;
                    u64 v24 = At<u64>((void*)v23, 0x38);
                    Fn_memcpy((loc64 + 0x6C), v24, 0x30);
                    new ((loc64 + 0x3C)) Result(Fn_Init5E319C(self, a1, 0x1));
                    f32 v25 = At<f32>(loc64, 0x48);
                    f32 v26 = At<f32>(loc64, 0x58);
                    At<f32>(loc64, 0x30) = v25;
                    At<f32>(loc64, 0x34) = v26;
                    f32 v27 = At<f32>(loc64, 0x68);
                    At<f32>(loc64, 0x38) = v27;
                    new ((loc64 + 0x3C)) Result(Fn_TranslationMatrix((loc64 + 0x30)));
                    new ((loc64 + 0x0)) Result(Fn_Mtx34Mul5712F8((u8*)self + 0x7A4, (loc64 + 0x3C)));
                    Fn_memcpy((loc64 + 0x3C), (u64)(u64)(loc64 + 0x0), 0x30);
                    f32 v28 = At<f32>(loc64, 0x48);
                    f32 v29 = At<f32>(loc64, 0x30);
                    f32 v30 = At<f32>(loc64, 0x34);
                    f32 v31 = At<f32>(loc64, 0x58);
                    f32 t27 = v29 - v28;
                    f32 v32 = At<f32>(loc64, 0x68);
                    f32 v33 = At<f32>(loc64, 0x38);
                    f32 t28 = v30 - v31;
                    At<f32>(loc64, 0x48) = t27;
                    f32 t29 = v33 - v32;
                    At<f32>(loc64, 0x58) = t28;
                    At<f32>(loc64, 0x68) = t29;
                    new ((loc64 + 0x0)) Result(Fn_Mtx34Mul5712F8((loc64 + 0x6C), (loc64 + 0x3C)));
                    u32 v34 = self->mUnk88;
                    u64 t30 = (u32)v34 & 0x1FFFFu;
                    u64 t31 = (u64)&((u8 (*)[16])(a1))[t30];
                    u64 t32 = (u64)((u8*)t31) + 0x570160ull;
                    u64 v35 = At<u64>((void*)t32, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x10);
                    Floats4f r11 = ((Floats4f (*)(u64))v37)(v35);
                    u64 r12 = Fn_71005F4A6C(v35);
                    Fn_71001B71E0(r12, (loc64 + 0x0));
                    goto tail5;
                }
                tail5:;
            }
            u32 v38 = (u32)self->mUnk801;
            if (v38 != 0) {
            } else {
                u32 v39 = (u32)self->mUnk800;
                if (v39 != 0) {
                    f32 v40 = At<f32>(self, 0x654);
                    f32 m95;
                    u64 m210;
                    f32 m195;
                    f32 m196;
                    f32 m201;
                    f32 m202;
                    f32 m203;
                    f32 m204;
                    f32 m205;
                    v4f m225;
                    f32 m224;
                    f32 m226;
                    u64 m222;
                    u64 m236;
                    f32 m239;
                    f32 m242;
                    u64 m250;
                    f32 m240;
                    f32 m238;
                    f32 m241;
                    f32 m245;
                    f32 m215;
                    f32 m229;
                    f32 m246;
                    u64 m270;
                    f32 m261;
                    f32 m260;
                    f32 m263;
                    f32 m354;
                    f32 m370;
                    f32 m371;
                    if (!(v40 == 0.0f)) {
                        m95 = v40;
                        goto tail6;
                    }
                    {
                        f32 v41 = At<f32>(self, 0x658);
                        if (!(v41 == 0.0f)) {
                            m95 = v41;
                            goto tail6;
                        }
                        f32 v42 = At<f32>(self, 0x65C);
                        if (!(v42 == 0.0f)) {
                            m95 = v42;
                            goto tail6;
                        }
                        goto tail15;
                    }
                    tail6:;
                    {
                        u32 v43 = self->mUnk94;
                        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v43, 0x21C57D2Bu);
                        if (ent0) {
                            u64 v44 = (u64)ent0;
                            u64 t37 = (u64)(a1) + 0x6F02B8ull;
                            u64 v49 = At<u64>((void*)t37, 0x0);
                            if (!(v49 == 0)) {
                                u32 v50 = At<u32>((void*)v44, 0x140);
                                u32* rec0 = FindRecord((RecordTable*)v49, v50);
                                if (rec0) {
                                    u64 v51 = (u64)rec0;
                                    f32 v53 = At<f32>(G_71013BE478, 0);
                                    u64 v54 = self->mUnk30;
                                    f32 t40 = f0 * v53;
                                    u32 v55 = (u32)At<u8>((void*)v54, 0x1E4);
                                    At<f32>(loc64, 0x30) = t40;
                                    if (v55 != 0) {
                                        u32 v56 = At<u32>(self, 0x654);
                                        if ((u32)(0x7F800000u & (u32)~v56) == 0) {
                                            m222 = v51;
                                            m215 = t40;
                                            goto tail8;
                                        }
                                        u32 v57 = At<u32>(self, 0x658);
                                        if ((u32)(0x7F800000u & (u32)~v57) == 0) {
                                            m222 = v51;
                                            m215 = t40;
                                            goto tail8;
                                        }
                                        u32 v58 = At<u32>(self, 0x65C);
                                        if ((u32)(0x7F800000u & (u32)~v58) == 0) {
                                            m222 = v51;
                                            m215 = t40;
                                            goto tail8;
                                        }
                                        f32 t41 = __builtin_bit_cast(f32, v56);
                                        f32 t42 = __builtin_bit_cast(f32, v57);
                                        f32 t43 = t42 * t42;
                                        f32 t44 = __builtin_bit_cast(f32, v58);
                                        f32 t45 = __builtin_elementwise_fma(t41, t41, t43);
                                        f32 v59 = At<f32>(G_71013BE960, 0);
                                        f32 t46 = __builtin_elementwise_fma(t44, t44, t45);
                                        v4f m97;
                                        f32 m96;
                                        f32 m98;
                                        if (!(t46 >= v59)) {
                                            m97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m96 = 0.0f;
                                            m98 = 0.0f;
                                        } else {
                                            f64 v60 = At<f64>(self, 0x654);
                                            v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            f64 t48 = __builtin_bit_cast(f64, (u64)v58);
                                            v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0))), 1));
                                            v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t47)), vdup_n_f32(0));
                                            v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                            v4f t53 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t52)), vdup_n_f32(0));
                                            v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                                            v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t52, t54)), vdup_n_f32(0));
                                            v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
                                            v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t56)), vdup_n_f32(0));
                                            v4f t58 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t52, t57)), vdup_n_f32(0));
                                            v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t58)), vdup_n_f32(0));
                                            v4f t60 = vmulxq_laneq_f32(t49, t59, 0);
                                            f32 t61 = vgetq_lane_f32(t60, 2);
                                            f32 t62 = vgetq_lane_f32(t60, 1);
                                            m97 = t60;
                                            m96 = t62;
                                            m98 = t61;
                                        }
                                        m225 = m97;
                                        m224 = m96;
                                        m226 = m98;
                                        m236 = v51;
                                        m229 = t40;
                                        goto tail9;
                                    } else {
                                        u32 v61 = At<u32>(self, 0x654);
                                        if ((u32)(0x7F800000u & (u32)~v61) == 0) {
                                            goto tail13;
                                        } else {
                                            u32 v62 = At<u32>(self, 0x658);
                                            if ((u32)(0x7F800000u & (u32)~v62) == 0) {
                                                goto tail13;
                                            } else {
                                                u32 v63 = At<u32>(self, 0x65C);
                                                if ((u32)(0x7F800000u & (u32)~v63) == 0) {
                                                    goto tail13;
                                                } else {
                                                    f32 t63 = __builtin_bit_cast(f32, v61);
                                                    f32 t64 = __builtin_bit_cast(f32, v62);
                                                    f32 t65 = t64 * t64;
                                                    f32 t66 = __builtin_bit_cast(f32, v63);
                                                    f32 t67 = __builtin_elementwise_fma(t63, t63, t65);
                                                    f32 v64 = At<f32>(G_71013BE960, 0);
                                                    f32 t68 = __builtin_elementwise_fma(t66, t66, t67);
                                                    if (!(t68 >= v64)) {
                                                        goto tail13;
                                                    } else {
                                                        f32 v65 = At<f32>((void*)v51, 0x40);
                                                        f32 v66 = At<f32>((void*)v51, 0x44);
                                                        f32 v67 = At<f32>((void*)v51, 0x48);
                                                        f32 v68 = At<f32>((void*)v51, 0x4C);
                                                        f32 t69 = v66 + v66;
                                                        f32 t70 = v67 + v67;
                                                        f32 t71 = v66 * t69;
                                                        f32 t72 = t69 * v68;
                                                        f32 t73 = v65 * t70;
                                                        f32 t74 = v65 * t69;
                                                        f32 t75 = v67 * t70;
                                                        f32 t76 = t70 * v68;
                                                        f32 t77 = 1.0f - t71;
                                                        f32 t78 = t72 + t73;
                                                        f32 t79 = t76 - t74;
                                                        f64 t80 = __builtin_bit_cast(f64, (u64)v63);
                                                        f32 t81 = t77 - t75;
                                                        f64 v69 = At<f64>(self, 0x654);
                                                        v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 1);
                                                        v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t82, t84)), vdup_n_f32(0));
                                                        v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t85)), vdup_n_f32(0));
                                                        v4f t89 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0))), 1));
                                                        v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t87)), vdup_n_f32(0));
                                                        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t83, 1);
                                                        v4f t92 = vcombine_f32(vget_low_f32(vaddq_f32(t90, t88)), vdup_n_f32(0));
                                                        v4f t93 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                                                        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t91, 2);
                                                        v4f t95 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t93)), vdup_n_f32(0));
                                                        v4f t96 = vcombine_f32(vpadd_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                                                        v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t95)), vdup_n_f32(0));
                                                        v4f t98 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t96)), vdup_n_f32(0));
                                                        v4f t99 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t93, t97)), vdup_n_f32(0));
                                                        v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t99)), vdup_n_f32(0));
                                                        v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t98, t98)), vdup_n_f32(0));
                                                        v4f t102 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t101)), vdup_n_f32(0));
                                                        v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
                                                        v4f t104 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t93, t103)), vdup_n_f32(0));
                                                        v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t98, t102)), vdup_n_f32(0));
                                                        v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t105, t105)), vdup_n_f32(0));
                                                        v4f t107 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t104)), vdup_n_f32(0));
                                                        v4f t108 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t106)), vdup_n_f32(0));
                                                        v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t105, t108)), vdup_n_f32(0));
                                                        v4f t110 = vmulxq_laneq_f32(t89, t107, 0);
                                                        At<f64>(loc64, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);
                                                        At<f32>(loc64, 0x8) = vgetq_lane_f32(t110, 2);
                                                        v4f t111 = vmulxq_laneq_f32(t94, t109, 0);
                                                        At<f64>(loc64, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t111), 0);
                                                        At<f32>(loc64, 0x44) = vgetq_lane_f32(t111, 2);
                                                        Floats4f r15 = Fn_RotateTowardLimited((loc64 + 0x3C), (loc64 + 0x0), (loc64 + 0x30));
                                                        f32 v70 = At<f32>((void*)v51, 0x40);
                                                        f32 v71 = At<f32>((void*)v51, 0x44);
                                                        f32 v72 = At<f32>((void*)v51, 0x48);
                                                        f32 v73 = At<f32>((void*)v51, 0x4C);
                                                        f32 t112 = v71 + v71;
                                                        f32 t113 = v73 + v73;
                                                        f32 t114 = v72 + v72;
                                                        f32 t115 = v71 * t112;
                                                        f32 t116 = v70 * t112;
                                                        f32 t117 = v70 * t113;
                                                        f32 t118 = t112 * v72;
                                                        f32 t119 = t114 * v73;
                                                        f32 t120 = v73 * t113;
                                                        f32 t121 = 1.0f - t115;
                                                        f32 t122 = t118 - t117;
                                                        f32 t123 = t116 + t119;
                                                        f32 t124 = t121 - t120;
                                                        f32 t125 = r15.f3 * t122;
                                                        f32 t126 = r15.f2 * t123;
                                                        f32 t127 = __builtin_elementwise_fma(r15.f0, t122, t126);
                                                        f32 t128 = r15.f2 * t124;
                                                        f32 t129 = __builtin_elementwise_fma(r15.f1, t122, t128);
                                                        f32 t130 = __builtin_elementwise_fma(-(t124), r15.f3, t127);
                                                        f32 t131 = __builtin_elementwise_fma(r15.f0, t124, t125);
                                                        f32 t132 = r15.f1 * t124;
                                                        f32 t133 = __builtin_elementwise_fma(r15.f0, t123, t132);
                                                        f32 t134 = __builtin_elementwise_fma(r15.f3, t123, t129);
                                                        f32 t135 = __builtin_elementwise_fma(-(t123), r15.f1, t131);
                                                        f32 t136 = __builtin_elementwise_fma(-(t122), r15.f2, t133);
                                                        f32 t137 = r15.f1 * t134;
                                                        f32 t138 = __builtin_elementwise_fma(t130, r15.f0, t137);
                                                        f32 t139 = r15.f2 * t134;
                                                        f32 t140 = __builtin_elementwise_fma(t135, r15.f0, t139);
                                                        f32 t141 = r15.f3 * t134;
                                                        f32 t142 = __builtin_elementwise_fma(-(t135), r15.f3, t138);
                                                        f32 t143 = __builtin_elementwise_fma(-(t136), r15.f1, t140);
                                                        f32 t144 = __builtin_elementwise_fma(r15.f2, t136, t142);
                                                        f32 t145 = __builtin_elementwise_fma(t136, r15.f0, t141);
                                                        f32 t146 = __builtin_elementwise_fma(r15.f3, t130, t143);
                                                        f32 t147 = __builtin_elementwise_fma(-(t130), r15.f2, t145);
                                                        f32 t148 = __builtin_elementwise_fma(r15.f1, t135, t147);
                                                        v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 1);
                                                        v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));
                                                        v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t153 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), t149, 1);
                                                        v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), t153, 2);
                                                        v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t152, t152)), vdup_n_f32(0));
                                                        v4f t156 = vcombine_f32(vget_low_f32(vaddq_f32(t155, t151)), vdup_n_f32(0));
                                                        v4f t157 = vcombine_f32(vpadd_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
                                                        v4f t158 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t157)), vdup_n_f32(0));
                                                        v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t158)), vdup_n_f32(0));
                                                        v4f t160 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t157, t159)), vdup_n_f32(0));
                                                        v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t160)), vdup_n_f32(0));
                                                        v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t161)), vdup_n_f32(0));
                                                        v4f t163 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t157, t162)), vdup_n_f32(0));
                                                        v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t163)), vdup_n_f32(0));
                                                        v4f t165 = vmulxq_laneq_f32(t154, t164, 0);
                                                        At<f64>(loc64, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t165), 0);
                                                        At<f32>(loc64, 0x44) = vgetq_lane_f32(t165, 2);
                                                        Floats4f r16 = Fn_RotateTowardLimited((loc64 + 0x3C), G_71013BFA88, (loc64 + 0x30));
                                                        JUNK_X(0);
                                                        f32 t166 = r16.f2 * r15.f2;
                                                        f32 t167 = __builtin_elementwise_fma(r16.f1, r15.f1, t166);
                                                        f32 t168 = r16.f1 * r15.f0;
                                                        f32 t169 = __builtin_elementwise_fma(r16.f0, r15.f1, t168);
                                                        f32 t170 = r16.f2 * r15.f0;
                                                        f32 t171 = __builtin_elementwise_fma(r16.f0, r15.f2, t170);
                                                        f32 t172 = __builtin_elementwise_fma(r16.f3, r15.f3, t167);
                                                        f32 t173 = __builtin_elementwise_fma(r16.f2, r15.f3, t169);
                                                        f32 t174 = __builtin_elementwise_fma(r16.f3, r15.f1, t171);
                                                        f32 t175 = __builtin_elementwise_fma(r16.f0, r15.f0, -(t172));
                                                        f32 t176 = __builtin_elementwise_fma(-(r15.f2), r16.f3, t173);
                                                        f32 t177 = r16.f3 * r15.f0;
                                                        f32 t178 = __builtin_elementwise_fma(r16.f0, r15.f3, t177);
                                                        f32 t179 = __builtin_elementwise_fma(-(r15.f3), r16.f1, t174);
                                                        f32 t180 = __builtin_elementwise_fma(r16.f1, r15.f2, t178);
                                                        f32 t181 = __builtin_elementwise_fma(-(r15.f1), r16.f2, t180);
                                                        At<f32>(loc64, 0x6C) = t175;
                                                        At<f32>(loc64, 0x70) = t176;
                                                        At<f32>(loc64, 0x74) = t179;
                                                        At<f32>(loc64, 0x78) = t181;
                                                        if (!(t176 == 0.0f)) {
                                                            m210 = v44;
                                                            m195 = t181;
                                                            m196 = r16.f1;
                                                            m201 = r16.f2;
                                                            m202 = r16.f3;
                                                            m203 = t175;
                                                            m204 = t179;
                                                            m205 = t176;
                                                            goto tail7;
                                                        } else {
                                                            if (!(t179 == 0.0f)) {
                                                                m210 = v44;
                                                                m195 = t181;
                                                                m196 = r16.f1;
                                                                m201 = r16.f2;
                                                                m202 = r16.f3;
                                                                m203 = t175;
                                                                m204 = t179;
                                                                m205 = t176;
                                                                goto tail7;
                                                            } else {
                                                                if (!(t181 == 0.0f)) {
                                                                    m210 = v44;
                                                                    m195 = t181;
                                                                    m196 = r16.f1;
                                                                    m201 = r16.f2;
                                                                    m202 = r16.f3;
                                                                    m203 = t175;
                                                                    m204 = t179;
                                                                    m205 = t176;
                                                                    goto tail7;
                                                                } else {
                                                                    if (t175 == 1.0f) {
                                                                        goto tail13;
                                                                    } else {
                                                                        m210 = v44;
                                                                        m195 = t181;
                                                                        m196 = r16.f1;
                                                                        m201 = r16.f2;
                                                                        m202 = r16.f3;
                                                                        m203 = t175;
                                                                        m204 = t179;
                                                                        m205 = t176;
                                                                        goto tail7;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        goto tail15;
                    }
                    tail7:;
                    {
                        Fn_710041AF54(m210, a1, (loc64 + 0x6C));
                        goto tail15;
                    }
                    tail8:;
                    {
                        m225 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m224 = 0.0f;
                        m226 = 0.0f;
                        m236 = m222;
                        m229 = m215;
                        goto tail9;
                    }
                    tail9:;
                    {
                        At<f32>(loc64, 0x6C) = vgetq_lane_f32(m225, 0);
                        At<f32>(loc64, 0x70) = m224;
                        At<f32>(loc64, 0x74) = m226;
                        At<u32>(loc64, 0x3C) = 0x40C90FDB;
                        Floats4f r18 = Fn_7100152420(G_71013BFD50, (loc64 + 0x6C), (loc64 + 0x3C));
                        JUNK_X(0);
                        f32 v74 = At<f32>((void*)m236, 0x44);
                        f32 v75 = At<f32>((void*)m236, 0x48);
                        f32 v76 = At<f32>(G_71013BEF18, 0);
                        f32 t182 = __builtin_fabsf(v74 - r18.f1);
                        if (!(t182 < v76)) {
                            m239 = r18.f1;
                            m242 = v74;
                            m250 = m236;
                            m240 = r18.f2;
                            m238 = r18.f0;
                            m241 = r18.f3;
                            m245 = v75;
                            m246 = m229;
                            goto tail10;
                        } else {
                            f32 t183 = __builtin_fabsf(v75 - r18.f2);
                            if (!(t183 < v76)) {
                                m239 = r18.f1;
                                m242 = v74;
                                m250 = m236;
                                m240 = r18.f2;
                                m238 = r18.f0;
                                m241 = r18.f3;
                                m245 = v75;
                                m246 = m229;
                                goto tail10;
                            } else {
                                f32 v77 = At<f32>((void*)m236, 0x4C);
                                f32 t184 = __builtin_fabsf(v77 - r18.f3);
                                if (!(t184 < v76)) {
                                    m239 = r18.f1;
                                    m242 = v74;
                                    m250 = m236;
                                    m240 = r18.f2;
                                    m238 = r18.f0;
                                    m241 = r18.f3;
                                    m245 = v75;
                                    m246 = m229;
                                    goto tail10;
                                } else {
                                    f32 v78 = At<f32>((void*)m236, 0x40);
                                    f32 t185 = __builtin_fabsf(v78 - r18.f0);
                                    if (t185 < v76) {
                                        goto tail13;
                                    } else {
                                        m239 = r18.f1;
                                        m242 = v74;
                                        m250 = m236;
                                        m240 = r18.f2;
                                        m238 = r18.f0;
                                        m241 = r18.f3;
                                        m245 = v75;
                                        m246 = m229;
                                        goto tail10;
                                    }
                                }
                            }
                        }
                    }
                    tail10:;
                    {
                        f32 t186 = m239 * m242;
                        f32 v79 = At<f32>((void*)m250, 0x4C);
                        At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, m240);
                        At<u64>(loc0, 0x48) = 0x0;
                        At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, m238);
                        At<u64>(loc0, 0x58) = 0x0;
                        v4f t187 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m239, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m238, vdupq_n_f32(0), 0), 1);
                        At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, m241);
                        At<u64>(loc0, 0x38) = 0x0;
                        v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m240, vdupq_n_f32(0), 0), 0), t187, 2);
                        v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m241, vdupq_n_f32(0), 0), 0), t188, 3);
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t189), 0);
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t189), 1);
                        At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, m239);
                        At<u64>(loc0, 0x28) = 0x0;
                        f32 v80 = At<f32>((void*)m250, 0x40);
                        f32 t190 = __builtin_elementwise_fma(v80, m238, t186);
                        f32 t191 = __builtin_elementwise_fma(m245, m240, t190);
                        f32 t192 = __builtin_elementwise_fma(v79, m241, t191);
                        f32 t193 = t192 + 1.0f;
                        f32 t194 = (t193 >= 0.0f) ? t192 : -1.0f;
                        f32 t195 = t194 + -1.0f;
                        f32 t196 = (t195 >= 0.0f) ? 1.0f : t194;
                        f32 t197 = -1.0f - t196;
                        f32 t198 = (t197 >= 0.0f) ? -1.0f : t196;
                        f32 t199 = t198 + -1.0f;
                        f32 t200 = (t199 >= 0.0f) ? 1.0f : t198;
                        f32 r19 = Fn_acosf(t200);
                        f32 t201 = m246 / r19;
                        u64 v81 = At<u64>(loc0, 0x20);
                        u64 v82 = At<u64>(loc0, 0x28);
                        f32 t202 = 0.0f - t201;
                        f32 v83 = At<f32>((void*)m250, 0x48);
                        f32 v84 = At<f32>((void*)m250, 0x4C);
                        f32 t203 = (t202 >= 0.0f) ? 0.0f : t201;
                        f32 t204 = t203 + -1.0f;
                        f32 t205 = (t204 >= 0.0f) ? 1.0f : t203;
                        f32 v85 = At<f32>((void*)m250, 0x40);
                        f32 v86 = At<f32>((void*)m250, 0x44);
                        [[gnu::nodebug]] f32 t206 = __builtin_bit_cast(f32, (u32)v81) * v86;
                        u64 v87 = At<u64>(loc0, 0x40);
                        u64 v88 = At<u64>(loc0, 0x48);
                        u64 v89 = At<u64>(loc0, 0x50);
                        u64 v90 = At<u64>(loc0, 0x58);
                        f32 t207 = __builtin_elementwise_fma(v85, __builtin_bit_cast(f32, (u32)v89), t206);
                        f32 t208 = __builtin_elementwise_fma(v83, __builtin_bit_cast(f32, (u32)v87), t207);
                        u64 v91 = At<u64>(loc0, 0x30);
                        u64 v92 = At<u64>(loc0, 0x38);
                        f32 t209 = 1.0f - t205;
                        f32 t210 = __builtin_elementwise_fma(v84, __builtin_bit_cast(f32, (u32)v91), t208);
                        f32 t211 = __builtin_fabsf(t210);
                        f32 m251;
                        f32 m253;
                        if (t211 < 0.9921875f) {
                            f64 t212 = (f64)t211;
                            At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t209);
                            At<u64>(loc0, 0x8) = 0x0;
                            f64 t213 = -1.0 - t212;
                            f64 t214 = (t213 >= 0.0) ? -1.0 : t212;
                            f64 t215 = t214 + -1.0;
                            f64 t216 = (t215 >= 0.0) ? 1.0 : t214;
                            f64 r20 = Fn_acos(t216);
                            f64 r21 = Fn_sin(r20);
                            f64 t217 = (f64)t205;
                            f64 t218 = r20 * t217;
                            f64 r22 = Fn_sin(t218);
                            f32 t219 = (f32)r22;
                            u64 v93 = At<u64>(loc0, 0x0);
                            u64 v94 = At<u64>(loc0, 0x8);
                            f64 t220 = (f64)__builtin_bit_cast(f32, (u32)v93);
                            f64 t221 = r20 * t220;
                            f64 r23 = Fn_sin(t221);
                            f64 t222 = 1.0 / r21;
                            f32 t223 = (f32)r23;
                            f64 t224 = (f64)t223;
                            f64 t225 = t222 * t224;
                            f32 t226 = (f32)t225;
                            f64 t227 = (f64)t219;
                            f64 t228 = t222 * t227;
                            f32 t229 = (f32)t228;
                            m251 = t229;
                            m253 = t226;
                        } else {
                            m251 = t205;
                            m253 = t209;
                        }
                        m270 = m250;
                        m261 = m251;
                        m260 = t210;
                        m263 = m253;
                        goto tail11;
                    }
                    tail11:;
                    {
                        u64 v95 = At<u64>((void*)m270, 0x40);
                        u64 v96 = At<u64>((void*)m270, 0x48);
                        f32 t230 = -(m261);
                        f64 v97 = At<f64>((void*)m270, 0x120);
                        f64 v98 = At<f64>((void*)m270, 0x128);
                        f32 t231 = (m260 >= 0.0f) ? m261 : t230;
                        f64 v99 = At<f64>((void*)m270, 0x38);
                        f64 v100 = At<f64>((void*)m270, 0x130);
                        u32 v101 = self->mUnk90;
                        v4f t232 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vsetq_lane_f32(m263, vdupq_n_f32(0), 0), 0);
                        u64 v102 = At<u64>(loc0, 0x10);
                        u64 v103 = At<u64>(loc0, 0x18);
                        v4f t233 = vfmaq_laneq_f32(t232, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vsetq_lane_f32(t231, vdupq_n_f32(0), 0), 0);
                        v4f t234 = vmulq_f32(t233, t233);
                        v4f t235 = vextq_f32(t234, t234, 2);
                        v4f t236 = vcombine_f32(vget_low_f32(vaddq_f32(t235, t234)), vdup_n_f32(0));
                        v4f t237 = vcombine_f32(vpadd_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
                        v4f t238 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t237)), vdup_n_f32(0));
                        v4f t239 = vcombine_f32(vget_low_f32(vmulq_f32(t238, t238)), vdup_n_f32(0));
                        v4f t240 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t237, t239)), vdup_n_f32(0));
                        v4f t241 = vcombine_f32(vget_low_f32(vmulq_f32(t238, t240)), vdup_n_f32(0));
                        v4f t242 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t241)), vdup_n_f32(0));
                        v4f t243 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t237, t242)), vdup_n_f32(0));
                        v4f t244 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t243)), vdup_n_f32(0));
                        f64 v104 = At<f64>((void*)m270, 0x28);
                        f64 v105 = At<f64>((void*)m270, 0x30);
                        f64 t245 = v105 - v98;
                        v4f t246 = vmulxq_laneq_f32(t233, t244, 0);
                        f64 t247 = v104 - v97;
                        f64 t248 = v99 - v100;
                        f32 t249 = (f32)t245;
                        f32 t250 = (f32)t247;
                        f32 t251 = vgetq_lane_f32(t246, 1);
                        f32 t252 = t251 + t251;
                        f32 t253 = vgetq_lane_f32(t246, 2);
                        f32 t254 = t253 + t253;
                        f32 t255 = vgetq_lane_f32(t246, 3);
                        f32 t256 = t255 + t255;
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t246), 0);
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t246), 1);
                        f32 t257 = t252 * vgetq_lane_f32(t246, 1);
                        f32 t258 = t254 * vgetq_lane_f32(t246, 2);
                        f32 t259 = t252 * vgetq_lane_f32(t246, 0);
                        f32 t260 = t254 * vgetq_lane_f32(t246, 0);
                        f32 t261 = t252 * vgetq_lane_f32(t246, 2);
                        f32 t262 = t252 * vgetq_lane_f32(t246, 3);
                        f32 t263 = t254 * vgetq_lane_f32(t246, 3);
                        f32 t264 = t256 * vgetq_lane_f32(t246, 0);
                        f32 t265 = t256 * vgetq_lane_f32(t246, 3);
                        f32 t266 = t262 + t260;
                        f32 t267 = t263 - t259;
                        f32 t268 = t262 - t260;
                        f32 t269 = t259 + t263;
                        f32 t270 = 1.0f - t258;
                        At<f32>(loc64, 0x8C) = t268;
                        At<f32>(loc64, 0x90) = t269;
                        f32 t271 = 1.0f - t257;
                        At<f32>(loc64, 0x74) = t266;
                        At<f32>(loc64, 0x78) = t250;
                        At<f32>(loc64, 0x84) = t267;
                        At<f32>(loc64, 0x88) = t249;
                        f32 t272 = (f32)t248;
                        f32 t273 = t261 - t264;
                        f32 t274 = t261 + t264;
                        f32 t275 = t270 - t265;
                        f32 t276 = t271 - t265;
                        f32 t277 = t271 - t258;
                        At<f32>(loc64, 0x6C) = t275;
                        At<f32>(loc64, 0x70) = t273;
                        At<f32>(loc64, 0x7C) = t274;
                        At<f32>(loc64, 0x80) = t276;
                        At<f32>(loc64, 0x94) = t277;
                        At<f32>(loc64, 0x98) = t272;
                        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v101, 0xA60A6693u);
                        if (ent1) {
                            u64 v106 = (u64)ent1;
                            Fn_SetAttachTransform216650(v106, a1, (loc64 + 0x6C), 0x1, 0x0, 0x0);
                        }
                        m354 = t251;
                        m370 = t253;
                        m371 = t255;
                        goto tail12;
                    }
                    tail12:;
                    {
                        u64 v111 = At<u64>(loc0, 0x10);
                        u64 v112 = At<u64>(loc0, 0x18);
                        u64 v113 = At<u64>(loc0, 0x20);
                        u64 v114 = At<u64>(loc0, 0x28);
                        f32 t282 = __builtin_bit_cast(f32, (u32)v113) * m354;
                        u64 v115 = At<u64>(loc0, 0x50);
                        u64 v116 = At<u64>(loc0, 0x58);
                        f32 t283 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v111), __builtin_bit_cast(f32, (u32)v115), t282);
                        u64 v117 = At<u64>(loc0, 0x40);
                        u64 v118 = At<u64>(loc0, 0x48);
                        f32 t284 = __builtin_elementwise_fma(m370, __builtin_bit_cast(f32, (u32)v117), t283);
                        u64 v119 = At<u64>(loc0, 0x30);
                        u64 v120 = At<u64>(loc0, 0x38);
                        f32 t285 = __builtin_elementwise_fma(m371, __builtin_bit_cast(f32, (u32)v119), t284);
                        f32 t286 = t285 + 1.0f;
                        f32 t287 = (t286 >= 0.0f) ? t285 : -1.0f;
                        f32 t288 = t287 + -1.0f;
                        f32 t289 = (t288 >= 0.0f) ? 1.0f : t287;
                        f32 t290 = -1.0f - t289;
                        f32 t291 = (t290 >= 0.0f) ? -1.0f : t289;
                        f32 t292 = t291 + -1.0f;
                        f32 t293 = (t292 >= 0.0f) ? 1.0f : t291;
                        f32 r26 = Fn_acosf(t293);
                        JUNK_X(0);
                        f32 t294 = __builtin_fabsf(r26);
                        f32 v121 = At<f32>(G_71013BEEAC, 0);
                        if (!(!(t294 < v121))) {
                            goto tail13;
                        }
                        goto tail15;
                    }
                    tail13:;
                    {
                        self->mUnk800 = 0x0;
                        goto tail15;
                    }
                    tail15:;
                }
            }
            return;
        }
        case 0: {
            self->mUnk718 = 0x2;
            u32 v6 = self->mUnk70C;
            self->mUnk710 = v6;
            u32 v7 = self->mUnk88;
            u64 t4 = (u32)v7 & 0x1FFFFu;
            u64 t5 = (u64)&((u8 (*)[16])(a1))[t4];
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            ((u64 (*)(u64))v10)(v8);
            u32 v11 = (u32)At<u8>((void*)v8, 0x344);
            u32 t7 = (u32)(v11 | (v11 >> 2));
            u32 t8 = (u32)(t7 & 0x3u);
            At<u32>(self, 0x7FC) = t8;
            u32 v12 = (u32)At<u8>((void*)v8, 0x344);
            u32 t9 = (u32)(v12 | 0x3u);
            At<u8>((void*)v8, 0x344) = (u8)t9;
            return;
        }
        case 2: {  // cold
            self->mUnk718 = 0xFF;  // cold
            u32 v0 = self->mUnk88;  // cold
            u64 t0 = (u32)v0 & 0x1FFFFu;  // cold
            u64 t1 = (u64)&((u8 (*)[16])(a1))[t0];  // cold
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
            u64 v1 = At<u64>((void*)t2, 0x0);  // cold
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x10);  // cold
            ((u64 (*)(u64))v3)(v1);  // cold
            u32 v4 = (u32)At<u8>(self, 0x7FC);  // cold
            u32 v5 = (u32)At<u8>((void*)v1, 0x344);  // cold
            u32 t3 = (u32)((v5 & ~(u32)0x3) | ((v4 >> 0) & 0x3));  // cold
            At<u8>((void*)v1, 0x344) = (u8)t3;  // cold
            return;  // cold
        }  // cold
        default:
            return;
    }
}
