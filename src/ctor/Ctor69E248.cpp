// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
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
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100091E70(u64, void*, void*, void*, void*, u32, void*, void*, u64) __asm__("Fn_7100091E70");
f32 Fn_710009D860(void*, u64, u64, u64, void*, f32) __asm__("Fn_710009D860");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
f32 Fn_71001A11A0(void*, u64, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
Floats4f Fn_710069F440(void*) __asm__("Fn_710069F440");
f32 Fn_710069F5B0(void*, f32, f32) __asm__("Fn_710069F5B0");
f32 Fn_710069F630(void*, u64) __asm__("Fn_710069F630");
Result Fn_Init69F740(void*, void*) __asm__("_Z10Init69F740P9Obj69F740Ph");
u64 Fn_Init69FAEC(void*, void*, void*, u32, f32) __asm__("_Z10Init69FAECP9Obj69FAECPhS1_jf");
Result Fn_Init69FE24(void*, void*, void*) __asm__("_Z10Init69FE24P9Obj69FE24PhS1_ffffffff");
Floats4f Fn_InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");
Result Fn_MatrixAngles1F3140(u64) __asm__("_Z18MatrixAngles1F3140PK8Matrix34");
Floats4f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats4f Fn_PitchOf(void*) __asm__("_Z7PitchOfPK9Dir650BD0");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_ScaleFov(void*, f32) __asm__("_Z8ScaleFovPKff");
void Fn_b5_Dtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj69E248 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u8 mPad18[0x28];
u32 mUnk40;  // 0x40
u32 mUnk44;  // 0x44
f32 mUnk48;  // 0x48
f32 mUnk4C;  // 0x4C
u8 mPad50[0x3C];
f32 mUnk8C;  // 0x8C
u8 mPad90[0xC];
f32 mUnk9C;  // 0x9C
u8 mPadA0[0xC];
f32 mUnkAC;  // 0xAC
u8 mPadB0[0xC];
f32 mUnkBC;  // 0xBC
u8 mPadC0[0x10];
f32 mUnkD0;  // 0xD0
f32 mUnkD4;  // 0xD4
f32 mUnkD8;  // 0xD8
f32 mUnkDC;  // 0xDC
u8 mPadE0[0x8];
f32 mUnkE8;  // 0xE8
u8 mUnkEC;  // 0xEC
u8 mPadED[0x2B];
f32 mUnk118;  // 0x118
f32 mUnk11C;  // 0x11C
f32 mUnk120;  // 0x120
f32 mUnk124;  // 0x124
f32 mUnk128;  // 0x128
f32 mUnk12C;  // 0x12C
u8 mUnk130;  // 0x130
u8 mPad131[0xF];
f64 mUnk140;  // 0x140
f32 mUnk148;  // 0x148
f32 mUnk14C;  // 0x14C
u8 mPad150[0x8];
u32 mUnk158;  // 0x158
u8 mPad15C[0x3C];
u64 mUnk198;  // 0x198
u64 mUnk1A0;  // 0x1A0
};

u64 Init69E248(Obj69E248* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710069E248
u64 Init69E248(Obj69E248* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 locC0[0xC40];
    alignas(4) u8 loc84[0x3C];
    alignas(16) u8 loc50[0x34];
    At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, f0);
    At<u64>(loc0, 0x48) = 0x0;
    u64 m546;
    if (f0 == 0.0f) {
        m546 = (u64)(u64)self;
    } else {
        u64 v0 = At<u64>(a2, 0x0);
        u32 v1 = (u32)self->mUnkEC;
        u64 v2 = At<u64>((void*)v0, 0x68);
        u64 r0 = ((u64 (*)(void*))v2)(a2);
        u64 m515;
        if ((u32)((u32)r0 + 0x1u) == 0) {
            m515 = r0;
        } else {
            u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
            u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
            u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
            u64 v3 = At<u64>((void*)t2, 0x0);
            u64 m488;
            if (v3 == 0) {
                m488 = r0;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x18);
                u64 m461;
                if (v4 != (u32)r0) {
                    m461 = r0;
                } else {
                    u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t3 = (u32)(v5 & 0x6u);
                    u64 m434;
                    if (t3 != 0x2u) {
                        m434 = r0;
                    } else {
                        u64 v6 = At<u64>(loc0, 0x40);
                        u64 v7 = At<u64>(loc0, 0x48);
                        u64 v8 = At<u64>((void*)v3, 0x38);
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        At<u32>(loc0, 0x18) = v1;
                        f32 v9 = At<f32>((void*)v8, 0x3C);
                        f32 v10 = At<f32>((void*)v8, 0x40);
                        f32 v11 = At<f32>((void*)v8, 0x44);
                        f32 t5 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v6));
                        f32 v12 = At<f32>(G_71013BEEAC, 0);
                        At<f32>(loc0, 0x3C) = t5;
                        f32 m47;
                        if (t5 < v12) {
                            m47 = JUNK_S(6);
                        } else {
                            u32 v13 = (u32)self->mUnk130;
                            f32 m37;
                            if (v13 == 0) {
                                m37 = JUNK_S(6);
                            } else {
                                u64 v14 = At<u64>(loc0, 0x40);
                                u64 v15 = At<u64>(loc0, 0x48);
                                f32 v16 = self->mUnk11C;
                                f32 t6 = v10 - v16;
                                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0), t4, 0);
                                f32 v17 = self->mUnk120;
                                f32 t8 = v11 - v17;
                                u64 v18 = self->mUnk198;
                                u32 v19 = self->mUnk158;
                                u64 t9 = (u64)((v18 == (u64)((u64)self + 0x15C)) ? (u64)((u64)self + 0x198) : v18);
                                u64 t10 = (u64)(t9 - 0xCull);
                                self->mUnk198 = t10;
                                v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
                                v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t7)), vdup_n_f32(0));
                                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
                                f32 v20 = self->mUnk118;
                                v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t7)), vdup_n_f32(0));
                                f32 t15 = v9 - v20;
                                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
                                f32 t17 = t15 * vgetq_lane_f32(t16, 0);
                                f32 t18 = t6 * vgetq_lane_f32(t16, 0);
                                f32 t19 = t8 * vgetq_lane_f32(t16, 0);
                                At<f32>((void*)t9, -0xC) = t17;
                                At<f32>((void*)t9, -0x8) = t18;
                                At<f32>((void*)t9, -0x4) = t19;
                                u32 m1;
                                u64 m0;
                                if (v19 != 0x5u) {
                                    u32 v21 = self->mUnk158;
                                    u32 t20 = (u32)(v21 + 0x1u);
                                    u64 v22 = self->mUnk198;
                                    self->mUnk158 = t20;
                                    m1 = t20;
                                    m0 = v22;
                                } else {
                                    u64 v23 = self->mUnk198;
                                    self->mUnk1A0 = v23;
                                    u32 v24 = self->mUnk158;
                                    m1 = v24;
                                    m0 = v23;
                                }
                                f32 m24;
                                f32 m25;
                                f32 m26;
                                f32 m29;
                                f32 m16;
                                f32 m17;
                                f32 m18;
                                f32 m21;
                                if ((m1 == 0) || (m0 == 0)) {
                                    m24 = 0.0f;
                                    m25 = 0.0f;
                                    m26 = 0.0f;
                                    m29 = JUNK_S(6);
                                } else {
                                    u64 v25 = self->mUnk1A0;
                                    f32 m5;
                                    f32 m2;
                                    f32 m3;
                                    f32 m4;
                                    f32 m8;
                                    f32 l0 = 0.0f;
                                    f32 l1 = 0.0f;
                                    f32 l2 = 0.0f;
                                    f32 l3 = 0.0f;
                                    u64 l4 = m0;
                                    for (;;) {
                                        f32 v26 = At<f32>((void*)l4, 0x0);
                                        f32 v27 = At<f32>((void*)l4, 0x4);
                                        f32 t21 = l3 + 1.0f;
                                        f32 v28 = At<f32>((void*)l4, 0x8);
                                        u64 t22 = (u64)(((u64)((u64)l4 + 0xC) == (u64)((u64)self + 0x198)) ? (u64)((u64)self + 0x15C) : (u64)((u64)l4 + 0xC));
                                        f32 t23 = l1 + v27;
                                        f32 t24 = l0 + v26;
                                        f32 t25 = l2 + v28;
                                        if (t22 != v25) {
                                            f32 nl0 = t24;
                                            f32 nl1 = t23;
                                            f32 nl2 = t25;
                                            f32 nl3 = t21;
                                            u64 nl4 = t22;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m5 = t21;
                                            m2 = t24;
                                            m3 = t23;
                                            m4 = t25;
                                            m8 = v28;
                                            break;
                                        }
                                    }
                                    f32 m10;
                                    f32 m11;
                                    f32 m12;
                                    if (!(m5 > 0.0f)) {
                                        m10 = m2;
                                        m11 = m3;
                                        m12 = m4;
                                    } else {
                                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), t4, 0);
                                        v4f t27 = vcombine_f32(vrecpe_f32(vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t28)), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t30)), vdup_n_f32(0));
                                        f32 t32 = m2 * vgetq_lane_f32(t31, 0);
                                        f32 t33 = m3 * vgetq_lane_f32(t31, 0);
                                        f32 t34 = m4 * vgetq_lane_f32(t31, 0);
                                        m10 = t32;
                                        m11 = t33;
                                        m12 = t34;
                                    }
                                    m16 = m10;
                                    m17 = m11;
                                    m18 = m12;
                                    m21 = m8;
                                    m24 = m16;
                                    m25 = m17;
                                    m26 = m18;
                                    m29 = m21;
                                }
                                u32 v29 = (u32)self->mUnk130;
                                self->mUnk124 = m24;
                                self->mUnk128 = m25;
                                self->mUnk12C = m26;
                                if (!(v29 != 0)) {
                                    self->mUnk130 = 0x1;
                                }
                                m37 = m29;
                            }
                            m47 = m37;
                        }
                        u32 v30 = self->mUnk40;
                        u32 v31 = self->mUnk44;
                        u64 v32 = self->mUnk10;
                        f32 v33 = self->mUnk9C;
                        At<f32>(loc0, 0x38) = v11;
                        At<f32>(loc0, 0x1C) = v10;
                        f32 v34 = self->mUnkAC;
                        f32 v35 = self->mUnkBC;
                        u64 t35 = (u64)((((u32)(v30 + 0x1u) != 0) ? v31 != 0xFFFFFFFFu : 1) ? 0x10ull : 0x14ull);
                        At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
                        At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
                        u64 t36 = (u64)((u8*)v32) + t35;
                        f32 v36 = At<f32>((void*)t36, 0x0);
                        At<f32>(loc84, 0x0) = v33;
                        At<f32>(loc84, 0x4) = v34;
                        At<f32>(loc84, 0x8) = v35;
                        f32 v37 = At<f32>(G_71013BE640, 0);
                        At<void*>(loc0, 0x10) = (u8*)self + 0x124;
                        u32 v38 = At<u32>(a3, 0x0);
                        f32 t37 = 1.0f / v36;
                        f32 t38 = v36 + v37;
                        f32 t39 = (t38 >= 0.0f) ? t37 : 100.0f;
                        f32 m274;
                        u32 m290;
                        f32 m218;
                        f32 m279;
                        f32 m280;
                        f32 m219;
                        f32 m281;
                        f32 m282;
                        f32 m283;
                        f32 m272;
                        f32 m273;
                        if ((u32)(v38 + 0x1u) == 0) {
                            m218 = v35;
                            m219 = m47;
                            goto tail0;
                        }
                        {
                            u64 t40 = (u64)((u64)v38 & 0x1FFFFull);
                            u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
                            u64 v39 = At<u64>((void*)t42, 0x0);
                            if (v39 == 0) {
                                m218 = v35;
                                m219 = m47;
                                goto tail0;
                            }
                            u32 v40 = At<u32>((void*)v39, 0x18);
                            if (v40 != v38) {
                                m218 = v35;
                                m219 = m47;
                                goto tail0;
                            }
                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                            u32 t43 = (u32)(v41 & 0x6u);
                            if (t43 != 0x2u) {
                                m218 = v35;
                                m219 = m47;
                                goto tail0;
                            }
                            u64 v42 = At<u64>((void*)v39, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x18);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v43)(v39, t38, t37, 100.0f, v34, v35, JUNK_S(5), m47, vgetq_lane_f32(t4, 0));
                            f32 m197;
                            u32 m210;
                            f32 m201;
                            f32 m202;
                            f32 m203;
                            f32 m204;
                            f32 m205;
                            f32 m153;
                            f32 m195;
                            f32 m154;
                            f32 m196;
                            if ((u32)r1 != 0x7AA90231u) {
                                m218 = JUNK_S(4);
                                m219 = JUNK_S(6);
                                goto tail0;
                            }
                            {
                                u32 v44 = self->mUnk40;
                                u32 v45 = self->mUnk44;
                                u32 t44 = (u32)(((u32)(v45 + 0x1u) == 0) ? v44 : v45);
                                if ((u32)(t44 + 0x1u) == 0) {
                                    m153 = 0.0f;
                                    m154 = 0.0f;
                                    goto tail4;
                                }
                                u32 t45 = (u32)(t44 & 0x1FFFFu);
                                u64 t46 = (u64)(((u64)t45 & 0xFFFFFFFF) << 4);
                                u64 t47 = (u64)((u8*)a1 + 0x570160) + t46;
                                u64 v46 = At<u64>((void*)t47, 0x0);
                                if (v46 == 0) {
                                    m153 = 0.0f;
                                    m154 = 0.0f;
                                    goto tail4;
                                }
                                u32 v47 = At<u32>((void*)v46, 0x18);
                                if (v47 != t44) {
                                    m153 = 0.0f;
                                    m154 = 0.0f;
                                    goto tail4;
                                }
                                u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                                u32 t48 = (u32)(v48 & 0x6u);
                                if (t48 != 0x2u) {
                                    m153 = 0.0f;
                                    m154 = 0.0f;
                                    goto tail4;
                                }
                                u64 v49 = At<u64>((void*)v46, 0x0);
                                u64 v50 = At<u64>((void*)v49, 0x10);
                                u64 r2 = ((u64 (*)(u64))v50)(v46);
                                if ((u32)r2 != 0xF0240D23u) {
                                    m153 = 0.0f;
                                    m154 = 0.0f;
                                    goto tail4;
                                }
                                u64 v51 = At<u64>((void*)v39, 0x0);
                                f32 v52 = At<f32>((void*)v46, 0x168);
                                u64 v53 = At<u64>((void*)v51, 0xC8);
                                u64 r3 = ((u64 (*)(u64))v53)(v39);
                                u32 v54 = At<u32>((void*)v46, 0x100);
                                At<u64>(locC0, 0x10) = 0x3F800000BF800000;
                                At<u64>(locC0, 0x18) = 0x3F800000;
                                u32 v55 = At<u32>((void*)v46, 0x170);
                                u32 t49 = (u32)(v54 - 0x1u);
                                f32 m53;
                                if (v55 == 0x3u) {
                                    f32 r4 = Fn_71001A11A0((u8*)v46 + 0xC0, (u64)((u64)r3 + 0xC), 0x0, (u64)t49, (locC0 + 0x10), 0.0f);
                                    m53 = r4;
                                } else {
                                    f32 r5 = Fn_710009D860((u8*)v46 + 0xC0, (u64)((u64)r3 + 0xC), 0x0, (u64)t49, (locC0 + 0x10), 0.0f);
                                    m53 = r5;
                                }
                                u64 v56 = At<u64>((void*)v39, 0x0);
                                u64 v57 = At<u64>((void*)v56, 0xC8);
                                u64 r6 = ((u64 (*)(u64))v57)(v39);
                                u32 v58 = At<u32>((void*)v46, 0x100);
                                At<u64>(locC0, 0x10) = 0x3F800000BF800000;
                                At<u64>(locC0, 0x18) = 0x3F800000;
                                u32 v59 = At<u32>((void*)v46, 0x170);
                                u32 t50 = (u32)(v58 - 0x1u);
                                f32 m59;
                                f32 m61;
                                f32 m62;
                                if (v59 == 0x3u) {
                                    Floats4f r7 = ((Floats4f (*)(void*, u64, u32, u32, void*, f32))Fn_71001A11A0)((u8*)v46 + 0xC0, r6, 0x0, (u64)t50, (locC0 + 0x10), m53);
                                    m59 = r7.f0;
                                    m61 = r7.f2;
                                    m62 = r7.f3;
                                } else {
                                    Floats4f r8 = ((Floats4f (*)(void*, u64, u32, u32, void*, f32))Fn_710009D860)((u8*)v46 + 0xC0, r6, 0x0, (u64)t50, (locC0 + 0x10), m53);
                                    m59 = r8.f0;
                                    m61 = r8.f2;
                                    m62 = r8.f3;
                                }
                                f32 v60 = At<f32>(loc0, 0x3C);
                                f32 v61 = self->mUnk8C;
                                f32 m65;
                                f32 m67;
                                if (v60 < v12) {
                                    m65 = v61;
                                    m67 = m61;
                                } else {
                                    f32 t51 = __builtin_fabsf(m59 - m53);
                                    u64 v62 = At<u64>(loc0, 0x40);
                                    u64 v63 = At<u64>(loc0, 0x48);
                                    f32 t52 = t51 / __builtin_bit_cast(f32, (u32)v62);
                                    f32 t53 = v61 - t52;
                                    f32 t54 = (t53 >= 0.0f) ? v61 : t52;
                                    m65 = t54;
                                    m67 = t53;
                                }
                                u32 v64 = At<u32>(loc0, 0x18);
                                self->mUnk8C = m65;
                                if (v64 != 0) {
                                    m153 = m59;
                                    m154 = m53;
                                    goto tail4;
                                }
                                u32 v65 = self->mUnk44;
                                if ((u32)(v65 + 0x1u) == 0) {
                                    m153 = m59;
                                    m154 = m53;
                                    goto tail4;
                                }
                                f32 v66 = self->mUnk48;
                                f32 v67 = self->mUnk4C;
                                f32 t55 = __builtin_fabsf(m59 - v67);
                                f32 t56 = __builtin_fabsf(m59 - v66);
                                u32 t57 = (u32)((!(t56 < t55)) ? 1 : 0);
                                f32 r9 = Fn_710069F630(a1, v39);
                                u64 v68 = At<u64>((void*)v39, 0x0);
                                u64 v69 = At<u64>((void*)v68, 0xC8);
                                u64 r10 = ((u64 (*)(u64))v69)(v39);
                                f32 v70 = At<f32>((void*)r10, 0xC);
                                f32 v71 = At<f32>((void*)r10, 0x10);
                                f32 v72 = At<f32>((void*)r10, 0x14);
                                [[gnu::nodebug]] f32 t58 = r9 * 0.0f;
                                f32 t59 = r9 + v71;
                                f32 t60 = t58 + v70;
                                f32 t61 = t58 + v72;
                                At<f32>(locC0, 0x10) = t60;
                                At<f32>(locC0, 0x14) = t59;
                                At<f32>(locC0, 0x18) = t61;
                                u64 v73 = At<u64>((void*)v39, 0x0);
                                u64 v74 = At<u64>((void*)v73, 0xC8);
                                u64 r11 = ((u64 (*)(u64, f32, f32, f32))v74)(v39, t60, t59, t61);
                                f32 v75 = At<f32>((void*)r11, 0x0);
                                f32 v76 = At<f32>((void*)r11, 0x4);
                                f32 v77 = At<f32>((void*)r11, 0x8);
                                f32 t62 = r9 + v76;
                                f32 t63 = t58 + v75;
                                At<f32>(locC0, 0xBF8) = t63;
                                At<f32>(locC0, 0xBFC) = t62;
                                f32 t64 = t58 + v77;
                                At<f32>(locC0, 0xC00) = t64;
                                u64 v78 = At<u64>(loc0, 0x40);
                                u64 v79 = At<u64>(loc0, 0x48);
                                u64 r12 = Fn_Init69FAEC(self, (locC0 + 0x10), (locC0 + 0xBF8), (u64)t57, __builtin_bit_cast(f32, (u32)v78));
                                u64 t65 = (u64)(r12 >> 32);
                                f32 m68;
                                f32 m69;
                                f32 m71;
                                f32 m70;
                                if (t65 == 0) {
                                    f32 v80 = self->mUnkDC;  // cold
                                    f32 v81 = At<f32>(self, 0xE0);  // cold
                                    f32 t66 = v80 - v81;  // cold
                                    m68 = v80;  // cold
                                    m69 = v81;  // cold
                                    m71 = JUNK_S(2);  // cold
                                    m70 = t66;  // cold
                                } else {
                                    f32 t67 = __builtin_bit_cast(f32, (u32)r12);
                                    f32 r13 = Fn_710069F5B0(self, m59, v52);
                                    f32 v82 = self->mUnk8C;
                                    f32 t68 = r13 / v82;
                                    f32 t69 = __builtin_fabsf(v82);
                                    f32 t70 = (t69 < v12) ? 0.0f : t68;
                                    f32 t71 = t70 * t67;
                                    f32 t72 = t71 + -2.0f;
                                    f32 t73 = (t72 >= 0.0f) ? 2.0f : t71;
                                    m68 = t71;
                                    m69 = 2.0f;
                                    m71 = t69;
                                    m70 = t73;
                                }
                                u64 v83 = At<u64>((void*)v39, 0x0);
                                u64 v84 = At<u64>((void*)v83, 0xC8);
                                u64 r14 = ((u64 (*)(u64, f32, f32, f32))v84)(v39, m68, m69, m71);
                                f32 v85 = At<f32>(a3, 0x54);
                                f32 v86 = At<f32>(a3, 0x64);
                                f32 v87 = At<f32>(a3, 0x74);
                                f32 v88 = At<f32>((void*)r14, 0x0);
                                f32 v89 = At<f32>((void*)r14, 0x4);
                                f32 t74 = v88 - v85;
                                f32 v90 = At<f32>((void*)r14, 0x8);
                                f32 t75 = v89 - v86;
                                At<f32>(locC0, 0xBF8) = t74;
                                At<f32>(locC0, 0xBFC) = t75;
                                f32 t76 = v90 - v87;
                                At<f32>(locC0, 0xC00) = t76;
                                Floats3f r15 = Fn_SafeNormalized((locC0 + 0xBF8));
                                u32 t77 = __builtin_bit_cast(u32, r15.f0);
                                f32 v91 = At<f32>(loc0, 0x1C);
                                At<f32>(locC0, 0x10) = r15.f0;
                                At<f32>(locC0, 0x14) = r15.f1;
                                At<f32>(locC0, 0x18) = r15.f2;
                                f32 m86;
                                f32 m87;
                                f32 m80;
                                f32 m90;
                                f32 m91;
                                if ((u32)(0x7F800000u & (u32)~t77) == 0) {
                                    m80 = v89;  // warm 1
                                    goto tail11;  // warm 1
                                }
                                {
                                    u32 t78 = __builtin_bit_cast(u32, r15.f1);
                                    if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                                        m80 = v89;  // warm 2
                                        goto tail11;  // warm 2
                                    }
                                    u32 t79 = __builtin_bit_cast(u32, r15.f2);
                                    u32 t80 = (u32)(t79 & 0x7F800000u);
                                    if (t80 == 0x7F800000u) {
                                        m80 = v89;  // warm 3
                                        goto tail11;  // warm 3
                                    }
                                    [[gnu::nodebug]] f32 t81 = r15.f1 * r15.f1;
                                    f32 t82 = __builtin_elementwise_fma(r15.f0, r15.f0, t81);
                                    f32 v92 = At<f32>(G_71013BE960, 0);
                                    f32 t83 = __builtin_elementwise_fma(r15.f2, r15.f2, t82);
                                    if (!(t83 >= v92)) {
                                        m80 = t81;  // warm 4
                                        goto tail11;  // warm 4
                                    }
                                    Floats4f r16 = Fn_NormalizedSafe((locC0 + 0xBF8), (locC0 + 0x10));
                                    Floats4f r17 = Fn_PitchOf((locC0 + 0xBF8));
                                    Floats4f r18 = Fn_710069F440((locC0 + 0xBF8));
                                    new ((loc50 + 0x0)) Result(Fn_MatrixAngles1F3140((u64)((u64)a3 + 0x48)));
                                    u64 v93 = At<u64>(a1, 0x6F0298);
                                    f32 v94 = At<f32>(loc50, 0x0);
                                    f32 t84 = __builtin_fabsf(v94 - r17.f0);
                                    u64 v95 = At<u64>((void*)v93, 0x10);
                                    f32 v96 = self->mUnkD8;
                                    [[gnu::nodebug]] f32 t85 = v96 * 0.5f;
                                    f32 v97 = At<f32>((void*)v95, 0x98);
                                    f32 r20 = Fn_ScaleFov((u8*)self + 0xD8, v97);
                                    f32 v98 = At<f32>(loc50, 0x4);
                                    f32 t86 = __builtin_fabsf(v98 - r18.f0);
                                    f32 v99 = At<f32>(G_71013BED30, 0);
                                    f32 t87 = (v98 < r18.f0) ? -1.0f : 1.0f;
                                    f32 m75;
                                    f32 m76;
                                    if (t86 > v99) {
                                        f32 v100 = At<f32>(G_71013BE478, 0);  // warm 5
                                        f32 t88 = -(t87);  // warm 5
                                        f32 t89 = v100 - t86;  // warm 5
                                        m75 = t88;  // warm 5
                                        m76 = t89;  // warm 5
                                    } else {
                                        m75 = t87;
                                        m76 = t86;
                                    }
                                    [[gnu::nodebug]] f32 t90 = m75 * m76;
                                    f32 t91 = r20 * 0.5f;
                                    f32 t92 = __builtin_fabsf(t90);
                                    f32 t93 = m70 + -0.5f;
                                    f32 v101 = At<f32>(loc0, 0x1C);
                                    f32 t94 = (((!(t92 > t91)) ? t84 > t85 : 1) ? t93 >= 0.0f : 0) ? 0.5f : m70;
                                    m86 = t94;
                                    m87 = v101;
                                    m90 = JUNK_S(4);
                                    m91 = JUNK_S(5);
                                    goto tail13;
                                }
                                tail11:;
                                {
                                    m86 = m70;
                                    m87 = v91;
                                    m90 = m80;
                                    m91 = v90;
                                }
                                tail13:;
                                f32 v102 = self->mUnkDC;
                                f32 m96;
                                f32 m97;
                                f32 m98;
                                if (v102 < 0.0f) {
                                    At<u32>(self, 0xE0) = 0x0;  // warm 6
                                    f32 t95 = (t65 == 0x0ull) ? 2.0f : m86;  // warm 6
                                    self->mUnkDC = t95;  // warm 6
                                    m96 = t95;  // warm 6
                                    m97 = 0.0f;  // warm 6
                                    m98 = t95;  // warm 6
                                } else {
                                    f32 v103 = At<f32>(self, 0xE0);
                                    m96 = v102;
                                    m97 = v103;
                                    m98 = m86;
                                }
                                f32 t96 = m96 - m97;
                                f32 m144;
                                f32 m145;
                                f32 m146;
                                f32 m140;
                                f32 m141;
                                if (!(m98 < t96)) {
                                    goto tail14;
                                }
                                {
                                    f32 t97 = m97 / m96;
                                    f32 t98 = __builtin_fabsf(t97);
                                    f32 m105;
                                    f32 m104;
                                    f32 m112;
                                    f32 m108;
                                    f32 m109;
                                    if (t98 < v12) {
                                        m105 = m98;  // warm 7
                                        m104 = 0.0f;  // warm 7
                                        goto tail15;  // warm 7
                                    }
                                    {
                                        f32 t99 = 1.0f - t97;
                                        f32 t100 = __builtin_fabsf(t99);
                                        f32 m101;
                                        f32 m99;
                                        f32 m100;
                                        if (t100 < v12) {
                                            At<f32>(self, 0xE0) = m96;  // warm 8
                                            goto tail16;  // warm 8
                                        } else {
                                            f32 t101 = m98 * t97;
                                            f32 t102 = t101 / t99;
                                            f32 t103 = m98 + t102;
                                            m105 = t103;
                                            m104 = t102;
                                            goto tail15;
                                        }
                                        tail16:;
                                        {
                                            At<u32>(self, 0xE4) = 0x3F800000;
                                            u64 v104 = At<u64>((void*)v3, 0x38);
                                            u64 v105 = At<u64>((void*)v104, 0x0);
                                            f32 v106 = At<f32>((void*)v104, 0xC);
                                            f32 v107 = At<f32>((void*)v104, 0x1C);
                                            f32 v108 = At<f32>((void*)v104, 0x2C);
                                            At<u64>(loc84, 0x2C) = v105;
                                            u32 v109 = At<u32>((void*)v104, 0x8);
                                            At<u32>(loc84, 0x34) = v109;
                                            u64 v110 = At<u64>((void*)v104, 0x10);
                                            At<u64>(loc84, 0x1C) = v110;
                                            u32 v111 = At<u32>((void*)v104, 0x18);
                                            At<u32>(loc84, 0x24) = v111;
                                            u64 v112 = At<u64>((void*)v104, 0x20);
                                            u32 v113 = At<u32>((void*)v104, 0x28);
                                            At<u32>(loc84, 0x14) = v113;
                                            u32 v114 = (u32)At<u8>(a3, 0x84);
                                            At<u64>(loc84, 0xC) = v112;
                                            u32 t104 = (u32)(v114 | 0x8u);
                                            At<u8>(a3, 0x84) = (u8)t104;
                                            m101 = v106;
                                            m99 = v107;
                                            m100 = v108;
                                        }
                                        m112 = m101;
                                        m108 = m99;
                                        m109 = m100;
                                        goto tail18;
                                    }
                                    tail15:;
                                    {
                                        self->mUnkDC = m105;
                                        At<f32>(self, 0xE0) = m104;
                                        goto tail14;
                                    }
                                    tail18:;
                                    m144 = m90;
                                    m145 = m91;
                                    m146 = m112;
                                    m140 = m108;
                                    m141 = m109;
                                    goto tail19;
                                }
                                tail14:;
                                {
                                    f32 m131;
                                    f32 m132;
                                    f32 m133;
                                    f32 m127;
                                    f32 m128;
                                    if (m98 <= 0.0f) {
                                        At<u32>(self, 0xE4) = 0x3F800000;  // warm 9
                                        u64 v115 = At<u64>((void*)v3, 0x38);  // warm 9
                                        u64 v116 = At<u64>((void*)v115, 0x0);  // warm 9
                                        f32 v117 = At<f32>((void*)v115, 0xC);  // warm 9
                                        f32 v118 = At<f32>((void*)v115, 0x1C);  // warm 9
                                        f32 v119 = At<f32>((void*)v115, 0x2C);  // warm 9
                                        At<u64>(loc84, 0x2C) = v116;  // warm 9
                                        u32 v120 = At<u32>((void*)v115, 0x8);  // warm 9
                                        At<u32>(loc84, 0x34) = v120;  // warm 9
                                        u64 v121 = At<u64>((void*)v115, 0x10);  // warm 9
                                        At<u64>(loc84, 0x1C) = v121;  // warm 9
                                        u32 v122 = At<u32>((void*)v115, 0x18);  // warm 9
                                        At<u32>(loc84, 0x24) = v122;  // warm 9
                                        u64 v123 = At<u64>((void*)v115, 0x20);  // warm 9
                                        u32 v124 = At<u32>((void*)v115, 0x28);  // warm 9
                                        At<u32>(loc84, 0x14) = v124;  // warm 9
                                        u32 v125 = (u32)At<u8>(a3, 0x84);  // warm 9
                                        At<u64>(loc84, 0xC) = v123;  // warm 9
                                        u32 t105 = (u32)(v125 | 0x8u);  // warm 9
                                        At<u8>(a3, 0x84) = (u8)t105;  // warm 9
                                        m131 = m90;  // warm 9
                                        m132 = m91;  // warm 9
                                        m133 = v117;  // warm 9
                                        m127 = v118;  // warm 9
                                        m128 = v119;  // warm 9
                                    } else {
                                        u64 v126 = At<u64>((void*)v3, 0x38);
                                        Fn_memcpy((locC0 + 0xBF8), v126, 0x30);
                                        new ((locC0 + 0x10)) Result(Fn_Init69F740(self, (locC0 + 0xBF8)));
                                        u64 v127 = At<u64>(loc0, 0x40);
                                        u64 v128 = At<u64>(loc0, 0x48);
                                        f32 v129 = self->mUnkDC;
                                        f32 v130 = At<f32>(self, 0xE0);
                                        f32 t106 = v130 + __builtin_bit_cast(f32, (u32)v127);
                                        f32 t107 = t106 - v129;
                                        f32 t108 = (t107 >= 0.0f) ? v129 : t106;
                                        At<f32>(self, 0xE0) = t108;
                                        f32 m119;
                                        f32 m120;
                                        f32 m121;
                                        f32 m122;
                                        if (!(v129 >= 0.0f)) {
                                            m119 = 0.0f;  // warm 10
                                            m120 = t108;  // warm 10
                                            m121 = t107;  // warm 10
                                            m122 = JUNK_S(3);  // warm 10
                                        } else {
                                            f32 t109 = t108 / v129;
                                            f32 t110 = (v129 > 0.0f) ? t109 : 1.0f;
                                            Floats4f r23 = Fn_InverseLerpClamped60A850(0.0f, t110, 1.0f);
                                            m119 = r23.f0;
                                            m120 = r23.f1;
                                            m121 = r23.f2;
                                            m122 = r23.f3;
                                        }
                                        At<f32>(self, 0xE4) = m119;
                                        new ((loc50 + 0x0)) Result(Fn_Init69FE24(self, (locC0 + 0xBF8), (locC0 + 0x10)));
                                        u64 v131 = At<u64>(loc50, 0x0);
                                        At<u64>(loc84, 0x2C) = v131;
                                        u32 v132 = At<u32>(loc50, 0x8);
                                        f32 v133 = At<f32>(locC0, 0xB8);
                                        f32 v134 = At<f32>(loc50, 0xC);
                                        f32 v135 = At<f32>(loc50, 0x1C);
                                        self->mUnkE8 = v133;
                                        f32 v136 = At<f32>(loc50, 0x2C);
                                        At<u32>(loc84, 0x34) = v132;
                                        u64 v137 = At<u64>(loc50, 0x10);
                                        At<u64>(loc84, 0x1C) = v137;
                                        u32 v138 = At<u32>(loc50, 0x18);
                                        At<u32>(loc84, 0x24) = v138;
                                        u64 v139 = At<u64>(loc50, 0x20);
                                        At<u64>(loc84, 0xC) = v139;
                                        u32 v140 = At<u32>(loc50, 0x28);
                                        At<u32>(loc84, 0x14) = v140;
                                        Fn_b5_Dtor3E51B0((locC0 + 0x10));
                                        m131 = JUNK_S(4);
                                        m132 = JUNK_S(5);
                                        m133 = v134;
                                        m127 = v135;
                                        m128 = v136;
                                    }
                                    m144 = m131;
                                    m145 = m132;
                                    m146 = m133;
                                    m140 = m127;
                                    m141 = m128;
                                }
                                tail19:;
                                m197 = m87;
                                m210 = 0x0;
                                m201 = m144;
                                m202 = m145;
                                m203 = JUNK_S(6);
                                m204 = JUNK_S(7);
                                m205 = m146;
                                m195 = m140;
                                m196 = m141;
                                goto tail20;
                            }
                            tail4:;
                            {
                                u32 v141 = (u32)self->mUnk130;
                                u64 m163;
                                if (v141 != 0) {
                                    u64 v142 = At<u64>(loc0, 0x10);  // warm 11
                                    m163 = v142;  // warm 11
                                } else {
                                    m163 = (u64)((u64)self + 0x134);
                                }
                                f64 v143 = self->mUnk140;
                                f32 v144 = At<f32>((void*)m163, 0x4);
                                f32 v145 = At<f32>((void*)m163, 0x8);
                                f32 v146 = At<f32>((void*)m163, 0x0);
                                u32 t111 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v143)));
                                v4f m179;
                                f32 m181;
                                v4f m178;
                                f32 m177;
                                if ((u32)(0x7F800000u & (u32)~t111) == 0) {
                                    f32 v147 = At<f32>(loc0, 0x38);  // warm 12
                                    m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 12
                                    m181 = 0.0f;  // warm 12
                                    m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 12
                                    m177 = v147;  // warm 12
                                } else {
                                    f32 t112 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v143, vdupq_n_f64(0), 0)), 1);
                                    f32 v148 = At<f32>(loc0, 0x38);
                                    u32 t113 = __builtin_bit_cast(u32, t112);
                                    v4f m172;
                                    f32 m174;
                                    v4f m171;
                                    if ((u32)(0x7F800000u & (u32)~t113) == 0) {
                                        goto tail21;  // warm 13
                                    }
                                    {
                                        f32 v149 = self->mUnk148;
                                        u32 t114 = __builtin_bit_cast(u32, v149);
                                        if ((u32)(0x7F800000u & (u32)~t114) == 0) {
                                            goto tail21;  // warm 14
                                        }
                                        f32 t115 = t112 * t112;
                                        f32 t116 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v143)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v143)), t115);
                                        f32 t117 = __builtin_elementwise_fma(v149, v149, t116);
                                        f32 v150 = At<f32>(G_71013BE960, 0);
                                        v4f m165;
                                        f32 m167;
                                        v4f m164;
                                        if (!(t117 >= v150)) {
                                            m165 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m167 = 0.0f;
                                            m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        } else {
                                            f64 t118 = __builtin_bit_cast(f64, (u64)t114);
                                            v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v143, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v143, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t120 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t118, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v143, vdupq_n_f64(0), 0))), 1));
                                            v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t118, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t122 = vcombine_f32(vget_low_f32(vaddq_f32(t121, t119)), vdup_n_f32(0));
                                            v4f t123 = vcombine_f32(vpadd_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                                            v4f t124 = vcombine_f32(vrsqrte_f32(vget_low_f32(t123)), vdup_n_f32(0));
                                            v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
                                            v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                                            v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
                                            v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
                                            v4f t129 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t128)), vdup_n_f32(0));
                                            v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t129)), vdup_n_f32(0));
                                            v4f t131 = vmulxq_laneq_f32(t120, t130, 0);
                                            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t130)), vdup_n_f32(0));
                                            f32 t133 = vgetq_lane_f32(t131, 2);
                                            m165 = t131;
                                            m167 = t133;
                                            m164 = t132;
                                        }
                                        m172 = m165;
                                        m174 = m167;
                                        m171 = m164;
                                        goto tail22;
                                    }
                                    tail21:;
                                    {
                                        m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m174 = 0.0f;
                                        m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    }
                                    tail22:;
                                    m179 = m172;
                                    m181 = m174;
                                    m178 = m171;
                                    m177 = v148;
                                }
                                f32 t134 = v144 * vgetq_lane_f32(m179, 1);
                                f32 t135 = __builtin_elementwise_fma(v146, vgetq_lane_f32(m179, 0), t134);
                                f32 t136 = v146 * v146;
                                f32 t137 = __builtin_elementwise_fma(v144, v144, t136);
                                f32 t138 = __builtin_elementwise_fma(m181, v145, t135);
                                f32 t139 = __builtin_elementwise_fma(v145, v145, t137);
                                f32 t140 = __builtin_fabsf(t138);
                                f32 m184;
                                if (!(t139 > 0.0f)) {
                                    m184 = 0.0f;
                                } else {
                                    u64 v151 = At<u64>(loc0, 0x20);
                                    u64 v152 = At<u64>(loc0, 0x28);
                                    f64 v153 = At<f64>(G_71013BF2E0, 0);
                                    v4f t141 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 0);
                                    v4f t142 = vcombine_f32(vget_low_f32(vmaxq_f32(t141, vreinterpretq_f32_f64(vsetq_lane_f64(v153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t143 = vcombine_f32(vrsqrte_f32(vget_low_f32(t142)), vdup_n_f32(0));
                                    v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                                    v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
                                    v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                                    v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                                    v4f t148 = vcombine_f32(vrsqrts_f32(vget_low_f32(t142), vget_low_f32(t147)), vdup_n_f32(0));
                                    v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
                                    f32 t150 = t139 * vgetq_lane_f32(t149, 0);
                                    m184 = t150;
                                }
                                u32 v154 = self->mUnk40;
                                u32 v155 = self->mUnk44;
                                f32 t151 = m184 * 0.5f;
                                f32 t152 = t140 - t151;
                                f32 v156 = self->mUnk14C;
                                f32 t153 = (t152 >= 0.0f) ? t140 : t151;
                                f32 t154 = v156 - t153;
                                f32 t155 = (t154 >= 0.0f) ? v156 : t153;
                                u64 v157 = self->mUnk10;
                                u64 t156 = (u64)((((u32)(v154 + 0x1u) != 0) ? v155 != 0xFFFFFFFFu : 1) ? 0x10ull : 0x14ull);
                                self->mUnk14C = t155;
                                u64 t157 = (u64)((u8*)v157) + t156;
                                f32 v158 = At<f32>((void*)t157, 0x0);
                                f32 t158 = v158 + v37;
                                f32 v159 = At<f32>(G_71013BEA10, 0);
                                f32 t159 = (t158 >= 0.0f) ? v158 : v159;
                                f32 t160 = __builtin_fabsf(t159);
                                f32 m188;
                                if (t160 < v12) {
                                    u64 v160 = At<u64>(a1, 0x6F02E0);  // warm 15
                                    f32 v161 = At<f32>((void*)v160, 0x4);  // warm 15
                                    m188 = v161;  // warm 15
                                } else {
                                    m188 = t159;
                                }
                                f32 t161 = vgetq_lane_f32(m178, 0) / m188;
                                f32 t162 = __builtin_fabsf(t161);
                                f32 m192;
                                if ((!(t162 < v12)) ? !(t155 > t161) : 1) {
                                    m192 = 1.0f;
                                } else {
                                    f32 t163 = t155 / t161;
                                    f32 t164 = t163 + -4.0f;
                                    f32 t165 = (t164 >= 0.0f) ? 4.0f : t163;
                                    m192 = t165;
                                }
                                f32 v162 = At<f32>(self, 0xE4);
                                f32 t166 = t39 * m192;
                                u64 v163 = At<u64>(loc0, 0x40);
                                u64 v164 = At<u64>(loc0, 0x48);
                                f32 t167 = __builtin_elementwise_fma(t166, __builtin_bit_cast(f32, (u32)v163), v162);
                                f32 v165 = self->mUnkAC;
                                f32 v166 = self->mUnkBC;
                                f32 v167 = At<f32>(loc0, 0x1C);
                                f32 t168 = t167 + -1.0f;
                                f32 v168 = self->mUnk9C;
                                f32 t169 = (t168 >= 0.0f) ? 1.0f : t167;
                                f32 t170 = 1.0f - t169;
                                At<f32>(self, 0xE4) = t169;
                                f32 t171 = v9 * t169;
                                f32 t172 = v167 * t169;
                                f32 t173 = m177 * t169;
                                f32 t174 = __builtin_elementwise_fma(v168, t170, t171);
                                f32 t175 = __builtin_elementwise_fma(v165, t170, t172);
                                f32 t176 = __builtin_elementwise_fma(v166, t170, t173);
                                At<f32>(loc84, 0x0) = t174;
                                At<f32>(loc84, 0x4) = t175;
                                At<f32>(loc84, 0x8) = t176;
                                m197 = v167;
                                m210 = 0x1;
                                m201 = t170;
                                m202 = t171;
                                m203 = t172;
                                m204 = m181;
                                m205 = 1.0f;
                                m195 = m153;
                                m196 = m154;
                            }
                            tail20:;
                            m274 = m197;
                            m290 = m210;
                            m279 = m201;
                            m280 = m202;
                            m281 = m203;
                            m282 = m204;
                            m283 = m205;
                            m272 = m195;
                            m273 = m196;
                            goto tail23;
                        }
                        tail0:;
                        {
                            u32 v169 = At<u32>(loc0, 0x18);
                            f32 m260;
                            f32 m264;
                            f32 m265;
                            f32 m266;
                            f32 m267;
                            if (v169 != 0) {
                                u32 v170 = (u32)self->mUnk130;
                                u64 m228;
                                if (v170 != 0) {
                                    u64 v171 = At<u64>(loc0, 0x10);  // warm 16
                                    m228 = v171;  // warm 16
                                } else {
                                    m228 = (u64)((u64)self + 0x134);
                                }
                                f64 v172 = self->mUnk140;
                                f32 v173 = At<f32>((void*)m228, 0x4);
                                f32 v174 = At<f32>((void*)m228, 0x8);
                                f32 v175 = At<f32>((void*)m228, 0x0);
                                u32 t177 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v172)));
                                v4f m244;
                                f32 m246;
                                v4f m243;
                                f32 m242;
                                if ((u32)(0x7F800000u & (u32)~t177) == 0) {
                                    f32 v176 = At<f32>(loc0, 0x38);  // warm 17
                                    m244 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 17
                                    m246 = 0.0f;  // warm 17
                                    m243 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 17
                                    m242 = v176;  // warm 17
                                } else {
                                    f32 t178 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0)), 1);
                                    f32 v177 = At<f32>(loc0, 0x38);
                                    u32 t179 = __builtin_bit_cast(u32, t178);
                                    v4f m237;
                                    f32 m239;
                                    v4f m236;
                                    if ((u32)(0x7F800000u & (u32)~t179) == 0) {
                                        goto tail24;  // warm 18
                                    }
                                    {
                                        f32 v178 = self->mUnk148;
                                        u32 t180 = __builtin_bit_cast(u32, v178);
                                        if ((u32)(0x7F800000u & (u32)~t180) == 0) {
                                            goto tail24;  // warm 19
                                        }
                                        f32 t181 = t178 * t178;
                                        f32 t182 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v172)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v172)), t181);
                                        f32 t183 = __builtin_elementwise_fma(v178, v178, t182);
                                        f32 v179 = At<f32>(G_71013BE960, 0);
                                        v4f m230;
                                        f32 m232;
                                        v4f m229;
                                        if (!(t183 >= v179)) {
                                            m230 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m232 = 0.0f;
                                            m229 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        } else {
                                            f64 t184 = __builtin_bit_cast(f64, (u64)t180);
                                            v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t186 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t184, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0))), 1));
                                            v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t184, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t184, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t188 = vcombine_f32(vget_low_f32(vaddq_f32(t187, t185)), vdup_n_f32(0));
                                            v4f t189 = vcombine_f32(vpadd_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
                                            v4f t190 = vcombine_f32(vrsqrte_f32(vget_low_f32(t189)), vdup_n_f32(0));
                                            v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t190)), vdup_n_f32(0));
                                            v4f t192 = vcombine_f32(vrsqrts_f32(vget_low_f32(t189), vget_low_f32(t191)), vdup_n_f32(0));
                                            v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
                                            v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t193)), vdup_n_f32(0));
                                            v4f t195 = vcombine_f32(vrsqrts_f32(vget_low_f32(t189), vget_low_f32(t194)), vdup_n_f32(0));
                                            v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t195)), vdup_n_f32(0));
                                            v4f t197 = vmulxq_laneq_f32(t186, t196, 0);
                                            v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t196)), vdup_n_f32(0));
                                            f32 t199 = vgetq_lane_f32(t197, 2);
                                            m230 = t197;
                                            m232 = t199;
                                            m229 = t198;
                                        }
                                        m237 = m230;
                                        m239 = m232;
                                        m236 = m229;
                                        goto tail25;
                                    }
                                    tail24:;
                                    {
                                        m237 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m239 = 0.0f;
                                        m236 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    }
                                    tail25:;
                                    m244 = m237;
                                    m246 = m239;
                                    m243 = m236;
                                    m242 = v177;
                                }
                                f32 t200 = v173 * vgetq_lane_f32(m244, 1);
                                f32 t201 = __builtin_elementwise_fma(v175, vgetq_lane_f32(m244, 0), t200);
                                f32 t202 = v175 * v175;
                                f32 t203 = __builtin_elementwise_fma(v173, v173, t202);
                                f32 t204 = __builtin_elementwise_fma(m246, v174, t201);
                                f32 t205 = __builtin_elementwise_fma(v174, v174, t203);
                                f32 t206 = __builtin_fabsf(t204);
                                f32 m249;
                                if (!(t205 > 0.0f)) {
                                    m249 = 0.0f;
                                } else {
                                    u64 v180 = At<u64>(loc0, 0x20);
                                    u64 v181 = At<u64>(loc0, 0x28);
                                    f64 v182 = At<f64>(G_71013BF2E0, 0);
                                    v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181))), 0);
                                    v4f t208 = vcombine_f32(vget_low_f32(vmaxq_f32(t207, vreinterpretq_f32_f64(vsetq_lane_f64(v182, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t209 = vcombine_f32(vrsqrte_f32(vget_low_f32(t208)), vdup_n_f32(0));
                                    v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
                                    v4f t211 = vcombine_f32(vrsqrts_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
                                    v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t211)), vdup_n_f32(0));
                                    v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
                                    v4f t214 = vcombine_f32(vrsqrts_f32(vget_low_f32(t208), vget_low_f32(t213)), vdup_n_f32(0));
                                    v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t214)), vdup_n_f32(0));
                                    f32 t216 = t205 * vgetq_lane_f32(t215, 0);
                                    m249 = t216;
                                }
                                u32 v183 = self->mUnk40;
                                u32 v184 = self->mUnk44;
                                f32 t217 = m249 * 0.5f;
                                f32 t218 = t206 - t217;
                                f32 v185 = self->mUnk14C;
                                f32 t219 = (t218 >= 0.0f) ? t206 : t217;
                                f32 t220 = v185 - t219;
                                f32 t221 = (t220 >= 0.0f) ? v185 : t219;
                                u64 v186 = self->mUnk10;
                                u64 t222 = (u64)((((u32)(v183 + 0x1u) != 0) ? v184 != 0xFFFFFFFFu : 1) ? 0x10ull : 0x14ull);
                                self->mUnk14C = t221;
                                u64 t223 = (u64)((u8*)v186) + t222;
                                f32 v187 = At<f32>((void*)t223, 0x0);
                                f32 t224 = v187 + v37;
                                f32 v188 = At<f32>(G_71013BEA10, 0);
                                f32 t225 = (t224 >= 0.0f) ? v187 : v188;
                                f32 t226 = __builtin_fabsf(t225);
                                f32 m253;
                                if (t226 < v12) {
                                    u64 v189 = At<u64>(a1, 0x6F02E0);  // warm 20
                                    f32 v190 = At<f32>((void*)v189, 0x4);  // warm 20
                                    m253 = v190;  // warm 20
                                } else {
                                    m253 = t225;
                                }
                                f32 t227 = vgetq_lane_f32(m243, 0) / m253;
                                f32 t228 = __builtin_fabsf(t227);
                                f32 m257;
                                if ((!(t228 < v12)) ? !(t221 > t227) : 1) {
                                    m257 = 1.0f;
                                } else {
                                    f32 t229 = t221 / t227;
                                    f32 t230 = t229 + -4.0f;
                                    f32 t231 = (t230 >= 0.0f) ? 4.0f : t229;
                                    m257 = t231;
                                }
                                f32 v191 = At<f32>(self, 0xE4);
                                f32 t232 = t39 * m257;
                                u64 v192 = At<u64>(loc0, 0x40);
                                u64 v193 = At<u64>(loc0, 0x48);
                                f32 t233 = __builtin_elementwise_fma(t232, __builtin_bit_cast(f32, (u32)v192), v191);
                                f32 v194 = self->mUnkAC;
                                f32 v195 = self->mUnkBC;
                                f32 v196 = At<f32>(loc0, 0x1C);
                                f32 t234 = t233 + -1.0f;
                                f32 v197 = self->mUnk9C;
                                f32 t235 = (t234 >= 0.0f) ? 1.0f : t233;
                                f32 t236 = 1.0f - t235;
                                At<f32>(self, 0xE4) = t235;
                                f32 t237 = v9 * t235;
                                f32 t238 = v196 * t235;
                                f32 t239 = m242 * t235;
                                f32 t240 = __builtin_elementwise_fma(v197, t236, t237);
                                f32 t241 = __builtin_elementwise_fma(v194, t236, t238);
                                f32 t242 = __builtin_elementwise_fma(v195, t236, t239);
                                At<f32>(loc84, 0x0) = t240;
                                At<f32>(loc84, 0x4) = t241;
                                At<f32>(loc84, 0x8) = t242;
                                m260 = v196;
                                m264 = t236;
                                m265 = t237;
                                m266 = t238;
                                m267 = m246;
                            } else {
                                f32 v198 = At<f32>(loc0, 0x1C);
                                m260 = v198;
                                m264 = m218;
                                m265 = JUNK_S(5);
                                m266 = m219;
                                m267 = JUNK_S(7);
                            }
                            m274 = m260;
                            m290 = 0x1;
                            m279 = m264;
                            m280 = m265;
                            m281 = m266;
                            m282 = m267;
                            m283 = 1.0f;
                            m272 = 0.0f;
                            m273 = 0.0f;
                        }
                        tail23:;
                        f32 v199 = At<f32>(loc0, 0x3C);
                        if (!(v199 < v12)) {
                            u32 v200 = (u32)self->mUnk130;
                            if (v200 == 0) {
                                u64 v201 = At<u64>(loc0, 0x10);  // warm 21
                                At<u32>((void*)v201, 0x8) = 0x0;  // warm 21
                                At<u64>((void*)v201, 0x0) = 0x0;  // warm 21
                                self->mUnk130 = 0x1;  // warm 21
                            }
                        }
                        f32 v202 = At<f32>(loc0, 0x38);
                        self->mUnk118 = v9;
                        self->mUnk11C = m274;
                        self->mUnk120 = v202;
                        f32 v203 = At<f32>(self, 0xE4);
                        f32 t243 = 0.0f - v203;
                        f32 v204 = At<f32>(G_71013BE9B0, 0);
                        f32 t244 = (t243 >= 0.0f) ? 0.0f : v203;
                        f32 t245 = t244 + -1.0f;
                        f32 t246 = t244 * v204;
                        f32 t247 = (t245 >= 0.0f) ? v204 : t246;
                        f32 v205 = At<f32>(G_71013BED30, 0);
                        f32 t248 = __builtin_fabsf(t247);
                        f32 m294;
                        f32 m298;
                        if (t248 <= v205) {
                            m294 = t247;
                            m298 = m279;
                        } else {
                            f32 v206 = At<f32>(G_71013BEE04, 0);
                            [[gnu::nodebug]] f32 t249 = t247 * v206;
                            f32 v207 = At<f32>(G_71013BEC34, 0);
                            f32 v208 = At<f32>(G_71013BEB2C, 0);
                            f32 t250 = __builtin_bit_cast(f32, (u32)(t249 != t249 ? 0 : t249 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t249 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t249));
                            f32 t251 = (f32)__builtin_bit_cast(s32, t250);
                            f32 t252 = __builtin_elementwise_fma(t251, v207, t247);
                            f32 t253 = t252 + v207;
                            f32 v209 = At<f32>(G_71013BE478, 0);
                            f32 t254 = t252 + v208;
                            f32 t255 = v208 - t252;
                            f32 t256 = t252 + v209;
                            f32 t257 = (t255 >= 0.0f) ? t256 : t252;
                            f32 t258 = (t254 >= 0.0f) ? t253 : t257;
                            m294 = t258;
                            m298 = t254;
                        }
                        f32 t259 = m294 * m294;
                        f32 v210 = At<f32>(G_71013BEC3C, 0);
                        f32 v211 = At<f32>(G_71013BEF7C, 0);
                        f32 t260 = m294 * v210;
                        f32 t261 = m294 * t259;
                        f32 t262 = __builtin_elementwise_fma(t261, v211, t260);
                        f32 t263 = t259 * t261;
                        f32 v212 = At<f32>(G_71013BE8FC, 0);
                        f32 t264 = __builtin_elementwise_fma(t263, v212, t262);
                        f32 t265 = t259 * t263;
                        f32 v213 = At<f32>(G_71013BE9B4, 0);
                        [[gnu::nodebug]] f32 t266 = __builtin_elementwise_fma(t265, v213, t264);
                        f32 m311;
                        f32 m301;
                        f32 m302;
                        if (m290 == 0) {
                            m311 = m283;
                            m301 = m272;
                            m302 = m273;
                        } else {
                            new ((locC0 + 0xBF8)) Result(Fn_MatrixAngles1F3140((u64)((u64)self + 0x90)));
                            u64 v214 = At<u64>((void*)v3, 0x38);
                            new ((loc50 + 0x0)) Result(Fn_MatrixAngles1F3140(v214));
                            f32 v215 = At<f32>(loc50, 0x0);
                            f32 v216 = At<f32>(loc50, 0x4);
                            f32 v217 = At<f32>(locC0, 0xBF8);
                            f32 v218 = At<f32>(locC0, 0xBFC);
                            f32 v219 = At<f32>(G_71013BEE04, 0);
                            f32 t267 = v216 - v218;
                            f32 v220 = At<f32>(G_71013BE478, 0);
                            f32 v221 = At<f32>(locC0, 0xC00);
                            f32 t268 = v215 - v217;
                            f32 t269 = t267 * v219;
                            f32 t270 = t266 * t268;
                            f32 t271 = __builtin_bit_cast(f32, (u32)(t269 != t269 ? 0 : t269 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t269 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t269));
                            f32 t272 = v217 + t270;
                            f32 t273 = (f32)__builtin_bit_cast(s32, t271);
                            [[gnu::nodebug]] f32 t274 = __builtin_elementwise_fma(-(t273), v220, t267);
                            f32 t275 = t274 + v220;
                            f32 t276 = (t274 < 0.0f) ? t275 : t274;
                            [[gnu::nodebug]] f32 t277 = t276 * v219;
                            f32 t278 = __builtin_bit_cast(f32, (u32)(t277 != t277 ? 0 : t277 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t277 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t277));
                            f32 v222 = At<f32>(G_71013BE4D4, 0);
                            f32 t279 = (f32)__builtin_bit_cast(s32, t278);
                            [[gnu::nodebug]] f32 t280 = __builtin_elementwise_fma(-(t279), v220, t276);
                            f32 t281 = t280 + v220;
                            f32 t282 = (t280 < 0.0f) ? t281 : t280;
                            f32 v223 = At<f32>(loc50, 0x8);
                            [[gnu::nodebug]] f32 t283 = t282 * v222;
                            f32 t284 = v223 - v221;
                            f32 t285 = 360.0f - t283;
                            f32 t286 = t266 * t284;
                            f32 t287 = -(t285);
                            f32 t288 = (t283 > 180.0f) ? t287 : t283;
                            f32 v224 = At<f32>(G_71013BEF24, 0);
                            [[gnu::nodebug]] f32 t289 = t266 * t288;
                            [[gnu::nodebug]] f32 t290 = t289 * v224;
                            f32 t291 = t290 * v219;
                            f32 t292 = __builtin_bit_cast(f32, (u32)(t291 != t291 ? 0 : t291 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t291 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t291));
                            f32 t293 = (f32)__builtin_bit_cast(s32, t292);
                            [[gnu::nodebug]] f32 t294 = __builtin_elementwise_fma(-(t293), v220, t290);
                            f32 t295 = t294 + v220;
                            f32 t296 = (t294 < 0.0f) ? t295 : t294;
                            f32 t297 = v218 + t296;
                            [[gnu::nodebug]] f32 t298 = t297 * v219;
                            f32 t299 = __builtin_bit_cast(f32, (u32)(t298 != t298 ? 0 : t298 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t298 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t298));
                            f32 t300 = (f32)__builtin_bit_cast(s32, t299);
                            f32 t301 = __builtin_elementwise_fma(-(t300), v220, t297);
                            f32 t302 = t301 + v220;
                            f32 t303 = (t301 < 0.0f) ? t302 : t301;
                            At<f32>(locC0, 0x0) = t272;
                            At<f32>(locC0, 0x4) = t303;
                            f32 t304 = v221 + t286;
                            At<f32>(locC0, 0x8) = t304;
                            new ((locC0 + 0x10)) Result(Fn_71001F3570((locC0 + 0x0), (loc84 + 0x0)));
                            u64 v225 = At<u64>(locC0, 0x10);
                            At<u64>(loc84, 0x2C) = v225;
                            u64 v226 = At<u64>(locC0, 0x20);
                            f32 v227 = At<f32>(locC0, 0x1C);
                            f32 v228 = At<f32>(locC0, 0x2C);
                            f32 v229 = At<f32>(locC0, 0x3C);
                            At<u64>(loc84, 0x1C) = v226;
                            u64 v230 = At<u64>(locC0, 0x30);
                            u32 v231 = At<u32>(locC0, 0x18);
                            u32 v232 = At<u32>(locC0, 0x28);
                            At<u32>(loc84, 0x34) = v231;
                            At<u32>(loc84, 0x24) = v232;
                            At<u64>(loc84, 0xC) = v230;
                            u32 v233 = At<u32>(locC0, 0x38);
                            At<u32>(loc84, 0x14) = v233;
                            m311 = v227;
                            m301 = v228;
                            m302 = v229;
                        }
                        f32 v234 = At<f32>(a3, 0x78);
                        f32 v235 = At<f32>(a3, 0x7C);
                        u64 v236 = At<u64>(a2, 0x38);
                        f32 t305 = v234 * 0.5f;
                        f32 r29 = Fn_tanf(t305);
                        u64 xj29_0 = JUNK_X(0);
                        u64 v237 = At<u64>(a1, 0x6F0298);
                        f32 t306 = v235 * r29;
                        u64 v238 = At<u64>((void*)v237, 0x10);
                        f32 v239 = At<f32>((void*)v238, 0x98);
                        f32 t307 = t306 * v239;
                        f32 t308 = t307 * t307;
                        f32 t309 = __builtin_elementwise_fma(t306, t306, t308);
                        f32 t310 = __builtin_elementwise_fma(v235, v235, t309);
                        f32 m319;
                        if (!(t310 > 0.0f)) {
                            m319 = 0.0f;  // warm 22
                        } else {
                            u64 v240 = At<u64>(loc0, 0x20);
                            u64 v241 = At<u64>(loc0, 0x28);
                            f64 v242 = At<f64>(G_71013BF2E0, 0);
                            v4f t311 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t310, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v240), vcreate_u64(v241))), 0);
                            v4f t312 = vcombine_f32(vget_low_f32(vmaxq_f32(t311, vreinterpretq_f32_f64(vsetq_lane_f64(v242, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t313 = vcombine_f32(vrsqrte_f32(vget_low_f32(t312)), vdup_n_f32(0));
                            v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t313), vget_low_f32(t313)), vdup_n_f32(0));
                            v4f t315 = vcombine_f32(vrsqrts_f32(vget_low_f32(t312), vget_low_f32(t314)), vdup_n_f32(0));
                            v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t313), vget_low_f32(t315)), vdup_n_f32(0));
                            v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(t316), vget_low_f32(t316)), vdup_n_f32(0));
                            v4f t318 = vcombine_f32(vrsqrts_f32(vget_low_f32(t312), vget_low_f32(t317)), vdup_n_f32(0));
                            v4f t319 = vcombine_f32(vmul_f32(vget_low_f32(t316), vget_low_f32(t318)), vdup_n_f32(0));
                            f32 t320 = t310 * vgetq_lane_f32(t319, 0);
                            m319 = t320;
                        }
                        u64 v243 = At<u64>((void*)v236, 0x3C);
                        At<u32>(locC0, 0x10) = 0x0;
                        u32 v244 = At<u32>((void*)v236, 0x44);
                        At<u32>(locC0, 0x58) = 0x0;
                        At<void*>(locC0, 0x50) = (locC0 + 0x1C);
                        At<u32>(locC0, 0x980) = 0x0;
                        At<u64>(loc50, 0x0) = v243;
                        f32 v245 = At<f32>(G_71013BECC4, 0);
                        At<void*>(locC0, 0x978) = (locC0 + 0x64);
                        f32 t321 = v245 - m319;
                        At<u8>(locC0, 0x5C) = 0x0;
                        At<u32>(locC0, 0x60) = 0x0;
                        At<u64>(locC0, 0x968) = 0x0;
                        At<u64>(locC0, 0x970) = 0x0;
                        At<u8>(locC0, 0x984) = 0x0;
                        At<u32>(locC0, 0x988) = 0x0;
                        At<u64>(locC0, 0xBD0) = 0x0;
                        At<u64>(locC0, 0xBD8) = 0x0;
                        At<void*>(locC0, 0xBE0) = (locC0 + 0x98C);
                        At<u32>(locC0, 0xBE8) = 0xFFFFFFFF;
                        f32 t322 = (t321 >= 0.0f) ? v245 : m319;
                        At<u64>(locC0, 0x40) = 0x0;
                        At<u64>(locC0, 0x48) = 0x0;
                        f32 v246 = At<f32>((void*)v236, 0x3C);
                        At<u32>(loc50, 0x8) = v244;
                        f32 t323 = m311 - v246;
                        At<u8>(locC0, 0x14) = 0x0;
                        At<u32>(locC0, 0x18) = 0x0;
                        u32 t324 = __builtin_bit_cast(u32, t323);
                        f32 m354;
                        f32 m362;
                        u32 m367;
                        u64 m363;
                        if ((u32)(0x7F800000u & (u32)~t324) == 0) {
                            m354 = JUNK_S(4);  // warm 23
                            goto tail26;  // warm 23
                        }
                        {
                            f32 v247 = At<f32>((void*)v236, 0x40);
                            f32 t325 = m301 - v247;
                            u32 t326 = __builtin_bit_cast(u32, t325);
                            if ((u32)(0x7F800000u & (u32)~t326) == 0) {
                                m354 = JUNK_S(4);  // warm 24
                                goto tail26;  // warm 24
                            }
                            f32 v248 = At<f32>((void*)v236, 0x44);
                            f32 t327 = m302 - v248;
                            u32 t328 = __builtin_bit_cast(u32, t327);
                            if ((u32)(0x7F800000u & (u32)~t328) == 0) {
                                m354 = JUNK_S(4);  // warm 25
                                goto tail26;  // warm 25
                            }
                            [[gnu::nodebug]] f32 t329 = t325 * t325;
                            f32 t330 = __builtin_elementwise_fma(t323, t323, t329);
                            f32 v249 = At<f32>(G_71013BE960, 0);
                            f32 t331 = __builtin_elementwise_fma(t327, t327, t330);
                            if (!(t331 >= v249)) {
                                m354 = t330;  // warm 26
                                goto tail26;  // warm 26
                            }
                            v4f t332 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t325, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t323, vdupq_n_f32(0), 0), 1);
                            f64 t333 = __builtin_bit_cast(f64, (u64)t328);
                            v4f t334 = vcombine_f32(vmul_f32(vget_low_f32(t332), vget_low_f32(t332)), vdup_n_f32(0));
                            u64 v250 = At<u64>(a1, 0x6F02B8);
                            v4f t335 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t333, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t332), 1));
                            v4f t336 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t333, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t333, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t337 = vcombine_f32(vget_low_f32(vaddq_f32(t336, t334)), vdup_n_f32(0));
                            v4f t338 = vcombine_f32(vpadd_f32(vget_low_f32(t337), vget_low_f32(t337)), vdup_n_f32(0));
                            v4f t339 = vcombine_f32(vrsqrte_f32(vget_low_f32(t338)), vdup_n_f32(0));
                            v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
                            v4f t341 = vcombine_f32(vrsqrts_f32(vget_low_f32(t338), vget_low_f32(t340)), vdup_n_f32(0));
                            v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t341)), vdup_n_f32(0));
                            v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t342)), vdup_n_f32(0));
                            v4f t344 = vcombine_f32(vrsqrts_f32(vget_low_f32(t338), vget_low_f32(t343)), vdup_n_f32(0));
                            v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t344)), vdup_n_f32(0));
                            v4f t346 = vmulxq_laneq_f32(t335, t345, 0);
                            v4f t347 = vcombine_f32(vmul_f32(vget_low_f32(t338), vget_low_f32(t345)), vdup_n_f32(0));
                            f32 t348 = vgetq_lane_f32(t346, 2);
                            At<f32>(locC0, 0xC) = vgetq_lane_f32(t347, 0);
                            v4f m326;
                            u64 m329;
                            if (v250 == 0) {
                                At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t346), 0);  // warm 27
                                At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t346), 1);  // warm 27
                                Fn_710017316C(a1);  // warm 27
                                u64 v251 = At<u64>(loc0, 0x40);  // warm 27
                                u64 v252 = At<u64>(loc0, 0x48);  // warm 27
                                u64 v253 = At<u64>(a1, 0x6F02B8);  // warm 27
                                m326 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v251), vcreate_u64(v252)));  // warm 27
                                m329 = v253;  // warm 27
                            } else {
                                m326 = t346;
                                m329 = v250;
                            }
                            At<f64>(locC0, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(m326), 0);
                            At<void*>(locC0, 0xBF8) = G_710179FBD0;
                            At<u64>(locC0, 0xC00) = 0xFFFFFFFFFFFFFFFF;
                            u64 v254 = At<u64>(loc50, 0x0);
                            u32 v255 = At<u32>(G_71013CB294, 0);
                            At<u64>(locC0, 0xC1C) = v254;
                            u32 v256 = At<u32>(loc50, 0x8);
                            At<u32>(locC0, 0xC08) = v255;
                            At<u32>(locC0, 0xC0C) = v255;
                            At<u32>(locC0, 0xC10) = v255;
                            At<void*>(locC0, 0xBF0) = G_710179FB90;
                            At<f32>(locC0, 0x8) = t348;
                            At<u64>(locC0, 0xC14) = 0xFFFFFFFFFFFFFFFF;
                            At<u32>(locC0, 0xC24) = v256;
                            At<f32>(locC0, 0xC28) = t322;
                            At<u32>(locC0, 0xC2C) = 0x0;
                            At<u8>(locC0, 0xC30) = 0x0;
                            At<void*>(loc0, 0x0) = (locC0 + 0x10);
                            u64 r31 = Fn_7100091E70(m329, (locC0 + 0xBF8), G_71013C0168, (u8*)self + 0x18, (locC0 + 0xBF0), 0xFFFFFFFF, (locC0 + 0x0), (locC0 + 0xC), (u64)At<void*>(loc0, 0x0));
                            u64 v257 = At<u64>(locC0, 0xBD8);
                            u32 t349 = (u32)(((u32)r31 == 0x0u) ? 1 : 0);
                            u64 m347;
                            if (v257 != 0) {
                                u64 v258 = At<u64>(G_710182C348, 0x10);  // warm 28
                                u64 v259 = At<u64>(G_710182C348, 0);  // warm 28
                                u64 t350 = (u64)(v257 - v259);  // warm 28
                                u64 t351 = (u64)(t350 >> 17);  // warm 28
                                u64 t352 = (u64)(t351 & 0x7FFFFFFFFFF8ull);  // warm 28
                                u64 t353 = (u64)((u8*)v258) + t352;  // warm 28
                                u64 v260 = At<u64>((void*)t353, 0x0);  // warm 28
                                u64 v261 = At<u64>(G_710182C368, 0);  // warm 28
                                u64 t354 = (u64)((v260 == 0x0ull) ? v261 : v260);  // warm 28
                                u64 m339;  // warm 28
                                if (t354 == 0) {  // warm 28
                                    m339 = t354;  // warm 28
                                } else {
                                    u64 v262 = At<u64>((void*)t354, 0x0);  // warm 29
                                    u64 v263 = At<u64>((void*)v262, 0x30);  // warm 29
                                    u64 r32 = ((u64 (*)(u64, u64))v263)(t354, v257);  // warm 29
                                    m339 = r32;  // warm 29
                                }
                                m347 = m339;  // warm 30
                            } else {
                                m347 = r31;
                            }
                            m362 = JUNK_S(4);
                            m367 = t349;
                            m363 = m347;
                            goto tail28;
                        }
                        tail26:;
                        {
                            m362 = m354;
                            m367 = 0x1;
                            m363 = xj29_0;
                        }
                        tail28:;
                        u64 v264 = At<u64>(locC0, 0x970);
                        f32 m386;
                        u64 m387;
                        if (v264 != 0) {
                            u64 v265 = At<u64>(G_710182C348, 0x10);  // warm 31
                            u64 v266 = At<u64>(G_710182C348, 0);  // warm 31
                            u64 t355 = (u64)(v264 - v266);  // warm 31
                            u64 t356 = (u64)(t355 >> 17);  // warm 31
                            u64 t357 = (u64)(t356 & 0x7FFFFFFFFFF8ull);  // warm 31
                            u64 t358 = (u64)((u8*)v265) + t357;  // warm 31
                            u64 v267 = At<u64>((void*)t358, 0x0);  // warm 31
                            u64 v268 = At<u64>(G_710182C368, 0);  // warm 31
                            u64 t359 = (u64)((v267 == 0x0ull) ? v268 : v267);  // warm 31
                            f32 m375;  // warm 31
                            u64 m376;  // warm 31
                            if (t359 == 0) {  // warm 31
                                m375 = m362;  // warm 31
                                m376 = t359;  // warm 31
                            } else {
                                u64 v269 = At<u64>((void*)t359, 0x0);  // warm 32
                                u64 v270 = At<u64>((void*)v269, 0x30);  // warm 32
                                u64 r33 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v270)(t359, v264, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m362);  // warm 32
                                m375 = JUNK_S(4);  // warm 32
                                m376 = r33;  // warm 32
                            }
                            m386 = m375;  // warm 33
                            m387 = m376;  // warm 33
                        } else {
                            m386 = m362;
                            m387 = m363;
                        }
                        u64 v271 = At<u64>(locC0, 0x48);
                        u64 m409;
                        if (v271 != 0) {
                            u64 v272 = At<u64>(G_710182C348, 0x10);  // warm 34
                            u64 v273 = At<u64>(G_710182C348, 0);  // warm 34
                            u64 t360 = (u64)(v271 - v273);  // warm 34
                            u64 t361 = (u64)(t360 >> 17);  // warm 34
                            u64 t362 = (u64)(t361 & 0x7FFFFFFFFFF8ull);  // warm 34
                            u64 t363 = (u64)((u8*)v272) + t362;  // warm 34
                            u64 v274 = At<u64>((void*)t363, 0x0);  // warm 34
                            u64 v275 = At<u64>(G_710182C368, 0);  // warm 34
                            u64 t364 = (u64)((v274 == 0x0ull) ? v275 : v274);  // warm 34
                            u64 m398;  // warm 34
                            if (t364 == 0) {  // warm 34
                                m398 = t364;  // warm 34
                            } else {
                                u64 v276 = At<u64>((void*)t364, 0x0);  // warm 35
                                u64 v277 = At<u64>((void*)v276, 0x30);  // warm 35
                                u64 r34 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v277)(t364, v271, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m386);  // warm 35
                                m398 = r34;  // warm 35
                            }
                            m409 = m398;  // warm 36
                        } else {
                            m409 = m387;
                        }
                        f32 m417;
                        f32 m415;
                        f32 m416;
                        if (((m367 >> 0) & 1) == 0) {
                            At<u32>(self, 0xE4) = 0x3F800000;  // warm 37
                            u64 v278 = At<u64>((void*)v3, 0x38);  // warm 37
                            u64 v279 = At<u64>((void*)v278, 0x0);  // warm 37
                            f32 v280 = At<f32>((void*)v278, 0xC);  // warm 37
                            f32 v281 = At<f32>((void*)v278, 0x1C);  // warm 37
                            f32 v282 = At<f32>((void*)v278, 0x2C);  // warm 37
                            At<u64>(loc84, 0x2C) = v279;  // warm 37
                            u32 v283 = At<u32>((void*)v278, 0x8);  // warm 37
                            At<u32>(loc84, 0x34) = v283;  // warm 37
                            u64 v284 = At<u64>((void*)v278, 0x10);  // warm 37
                            At<u64>(loc84, 0x1C) = v284;  // warm 37
                            u32 v285 = At<u32>((void*)v278, 0x18);  // warm 37
                            At<u32>(loc84, 0x24) = v285;  // warm 37
                            u64 v286 = At<u64>((void*)v278, 0x20);  // warm 37
                            u32 v287 = At<u32>((void*)v278, 0x28);  // warm 37
                            At<u32>(loc84, 0x14) = v287;  // warm 37
                            u32 v288 = (u32)At<u8>(a3, 0x84);  // warm 37
                            At<u64>(loc84, 0xC) = v286;  // warm 37
                            u32 t365 = (u32)(v288 | 0x8u);  // warm 37
                            At<u8>(a3, 0x84) = (u8)t365;  // warm 37
                            m417 = v280;  // warm 37
                            m415 = v281;  // warm 37
                            m416 = v282;  // warm 37
                        } else {
                            m417 = m311;
                            m415 = m301;
                            m416 = m302;
                        }
                        u64 v289 = At<u64>(loc84, 0x2C);
                        At<f32>(a3, 0x54) = m417;
                        At<f32>(a3, 0x64) = m415;
                        f32 v290 = At<f32>(G_71013BE478, 0);
                        At<f32>(a3, 0x74) = m416;
                        At<u64>(a3, 0x48) = v289;
                        u32 v291 = At<u32>(loc84, 0x34);
                        At<u32>(a3, 0x50) = v291;
                        u64 v292 = At<u64>(loc84, 0x1C);
                        At<u64>(a3, 0x58) = v292;
                        u32 v293 = At<u32>(loc84, 0x24);
                        At<u32>(a3, 0x60) = v293;
                        u64 v294 = At<u64>(loc84, 0xC);
                        At<u64>(a3, 0x68) = v294;
                        u32 v295 = At<u32>(loc84, 0x14);
                        At<u32>(a3, 0x70) = v295;
                        f32 v296 = self->mUnkD0;
                        f32 v297 = At<f32>((void*)v3, 0x278);
                        f32 t366 = v297 - v296;
                        [[gnu::nodebug]] f32 t367 = __builtin_elementwise_fma(t366, t266, v296);
                        At<f32>(a3, 0x7C) = t367;
                        f32 v298 = self->mUnkD4;
                        f32 v299 = At<f32>((void*)v3, 0x394);
                        f32 t368 = v299 - v298;
                        [[gnu::nodebug]] f32 t369 = __builtin_elementwise_fma(t368, t266, v298);
                        f32 v300 = At<f32>(G_71013BEE04, 0);
                        [[gnu::nodebug]] f32 t370 = t369 * v300;
                        f32 t371 = __builtin_bit_cast(f32, (u32)(t370 != t370 ? 0 : t370 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t370 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t370));
                        f32 t372 = (f32)__builtin_bit_cast(s32, t371);
                        [[gnu::nodebug]] f32 t373 = __builtin_elementwise_fma(-(t372), v290, t369);
                        f32 t374 = t373 + v290;
                        f32 t375 = (t373 < 0.0f) ? t374 : t373;
                        At<f32>(a3, 0x78) = t375;
                        self->mUnkD8 = t375;
                        f32 v301 = At<f32>(self, 0xE4);
                        f32 t376 = v301 + -1.0f;
                        f32 t377 = __builtin_fabsf(t376);
                        if (t377 < v12) {
                            u32 v302 = (u32)At<u8>(a3, 0x84);  // warm 38
                            u32 t378 = (u32)(v302 | 0x8u);  // warm 38
                            At<u8>(a3, 0x84) = (u8)t378;  // warm 38
                        }
                        m434 = m409;
                    }
                    m461 = m434;
                }
                m488 = m461;
            }
            m515 = m488;
        }
        m546 = m515;
    }
    return m546;
}
