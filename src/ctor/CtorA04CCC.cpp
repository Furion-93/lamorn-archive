// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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

extern const f32 G_71013BE918 __asm__("g_71013BE918");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u32 G_71019FA108 __asm__("g_71019FA108");
extern u32 G_71019FA118 __asm__("g_71019FA118");
bool Fn_71000EDDA0(void*, void*) __asm__("Fn_71000EDDA0");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_71001B7398(u64, void*, void*, u64) __asm__("Fn_71001B7398");
Result Fn_710020DE40(void*, u64, void*) __asm__("Fn_710020DE40");
Floats3f Fn_7100359558(void*, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100359558");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
bool Fn_710056D6E0(void*, void*, f32) __asm__("Fn_710056D6E0");
void Fn_71007E61B8(u64) __asm__("Fn_71007E61B8");
Floats3f Fn_71007E61C0(void*, u64) __asm__("Fn_71007E61C0");
f32 Fn_71007E6394(void*, void*) __asm__("Fn_71007E6394");
void Fn_71007E65F4(void*) __asm__("Fn_71007E65F4");
void Fn_7100A053B0(void*, void*, u64) __asm__("Fn_7100A053B0");
void Fn_7100A053EC(u64, void*, void*) __asm__("Fn_7100A053EC");
void Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity611384(u64, void*) __asm__("_Z16FindEntity611384RK8ParamSetP11EntityWorld");
bool Fn_Frame4D173C_HasLengthXZ(void*) __asm__("_ZNK11Frame4D173C11HasLengthXZEv");
Floats3f Fn_Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
Result Fn_Init123427C(void*) __asm__("_Z11Init123427CP10Obj123427C");
void Fn_Invoke69D91C(void*, void*) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
bool Fn_IsKind498CC0(u32) __asm__("_Z12IsKind498CC0j");
u64 Fn_MapKind727390(u32) __asm__("_Z13MapKind727390i");
void Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
void Fn_Mover7E6210_AddOffset(void*, void*) __asm__("_ZN11Mover7E62109AddOffsetEPKf");
void Fn_Obj7E6280_SetPos(void*, void*) __asm__("_ZN9Obj7E62806SetPosERK11Vec3_7E6280");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct ObjA04CCC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC0];
    u32 mUnkEF8;  // 0xEF8
    u8 mPadEFC[0x54];
    u32 mUnkF50;  // 0xF50
    u8 mPadF54[0x24];
    f32 mUnkF78;  // 0xF78
    u32 mUnkF7C;  // 0xF7C
    f32 mUnkF80;  // 0xF80
    u8 mPadF84[0x4];
    u8 mUnkF88;  // 0xF88
    u8 mPadF89[0x4F];
    u32 mUnkFD8;  // 0xFD8
    u8 mPadFDC[0x84];
    f32 mUnk1060;  // 0x1060
    f32 mUnk1064;  // 0x1064
    f32 mUnk1068;  // 0x1068
    u8 mPad106C[0x2A4];
    u64 mUnk1310;  // 0x1310
    u8 mPad1318[0x20];
    u64 mUnk1338;  // 0x1338
    u8 mPad1340[0xB4];
    f32 mUnk13F4;  // 0x13F4
    u8 mPad13F8[0x127C];
    u32 mUnk2674;  // 0x2674
};

void Fn_7100A04CCC(ObjA04CCC* self, u8* a1, u8* a2) __asm__("Fn_7100A04CCC");

// 0x7100A04CCC
void Fn_7100A04CCC(ObjA04CCC* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc40[0x100];
    alignas(16) u8 loc10[0x30];
    u64 t0 = (u64)((u64)(u64)self + 0x266Cull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    if (v0 != 0) {
        goto tail0;
    }
    {
        bool r0 = Fn_71000EDDA0(self, a1);
        if (!r0) {
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        u32 v1 = self->mUnkF50;
        if (!(v1 != 0x2u)) {
            u32 v2 = (u32)At<u8>((void*)t0, 0x4);
            if (!(v2 != 0)) {
                u32 v3 = self->mUnkFD8;
                if (!((u32)(v3 + 0x1u) != 0)) {
                    u32 v4 = self->mUnk2674;
                    if (!((s32)v4 > (s32)0x1u)) {
                        u64 v5 = self->mUnk20;
                        u64 r1 = Fn_FindEntity611384(v5, a1);
                        if (!(r1 == 0)) {
                            Fn_71007E61B8(r1);
                        }
                        u64 v6 = self->mUnk30;
                        u64 v7 = At<u64>((void*)v5, 0x38);
                        f32 v8 = At<f32>(a2, 0xC);
                        f32 v9 = At<f32>(a2, 0x1C);
                        f32 v10 = At<f32>(a2, 0x2C);
                        f32 v11 = At<f32>((void*)v6, 0xDA8);
                        f32 v12 = At<f32>((void*)v7, 0x3C);
                        f32 v13 = At<f32>((void*)v7, 0x40);
                        f32 t1 = v12 + 0.0f;
                        f32 v14 = At<f32>((void*)v7, 0x44);
                        f32 t2 = v11 + v13;
                        f32 t3 = v14 + 0.0f;
                        f32 t4 = -(v11);
                        f32 t5 = t1 - v8;
                        f32 t6 = t2 - v9;
                        f32 t7 = t3 - v10;
                        f32 v15 = At<f32>((void*)v6, 0xDB4);
                        f32 t8 = t6 * t6;
                        f32 t9 = __builtin_elementwise_fma(t5, t5, t8);
                        f32 t10 = v15 * v15;
                        f32 t11 = __builtin_elementwise_fma(t7, t7, t9);
                        f32 t12 = __builtin_elementwise_fma(t5, 0.0f, t6);
                        f32 t13 = __builtin_elementwise_fma(t7, 0.0f, t12);
                        if (!((t11 < t10) ? !(t13 >= t4) : 1)) {
                            u64 r3 = Fn_FindEntity53E2F0(v5, a1);
                            if (!(r3 == 0)) {
                                u64 v16 = At<u64>(a1, 0x6F02B8);
                                if (!(v16 == 0)) {
                                    u32 v17 = At<u32>((void*)r3, 0x140);
                                    if (!((u32)(v17 + 0x1u) == 0)) {
                                        u64 t14 = (u64)((u64)v17 & 0x7FFull);
                                        u64 t15 = (u64)&((u64*)(v16))[t14];
                                        u64 v18 = At<u64>((void*)t15, 0x10);
                                        if (!(v18 == 0)) {
                                            u32 v19 = At<u32>((void*)v18, 0x0);
                                            if (!(v19 != v17)) {
                                                f32 r4 = Fn_71007E6394(self, a1);
                                                Floats3f r5 = Fn_71007E61C0(a1, v5);
                                                u32 v20 = self->mUnkEF8;
                                                At<u32>(loc40, 0x54) = 0x0;
                                                At<f32>(loc40, 0x58) = r4;
                                                At<u32>(loc40, 0x5C) = 0x0;
                                                f32 m6;
                                                f32 m10;
                                                f32 m7;
                                                if (v20 > 0x6u) {
                                                    goto tail2;
                                                }
                                                {
                                                    u32 t16 = (u32)(0x1u << (v20 & 31));
                                                    if (!((u32)(t16 & 0x5Au) != 0)) {
                                                        goto tail2;
                                                    }
                                                    u32 v21 = (u32)self->mUnkF88;
                                                    u64 v22 = self->mUnk30;
                                                    self->mUnkF7C = 0x0;
                                                    f32 t17 = r5.f0 + 0.0f;
                                                    f32 t18 = r4 + 0.0f;
                                                    f32 t19 = r5.f2 + 0.0f;
                                                    u64 t20 = (u64)((v21 == 0x0u) ? (u64)((u64)v22 + 0xDAC) : (u64)((u64)self + 0xF84));
                                                    f32 v23 = At<f32>((void*)t20, 0x0);
                                                    At<f32>(loc40, 0x54) = t17;
                                                    At<f32>(loc40, 0x58) = t18;
                                                    At<f32>(loc40, 0x5C) = t19;
                                                    self->mUnkF80 = v23;
                                                    m6 = t17;
                                                    m10 = t18;
                                                    m7 = t19;
                                                    goto tail3;
                                                }
                                                tail2:;
                                                {
                                                    Fn_71007E65F4(self);
                                                    m6 = 0.0f;
                                                    m10 = r4;
                                                    m7 = 0.0f;
                                                }
                                                tail3:;
                                                u32 v24 = self->mUnk2674;
                                                At<f32>(locC, 0x0) = m6;
                                                f32 t21 = m6 - r5.f0;
                                                f32 t22 = m10 - r5.f1;
                                                f32 t23 = m7 - r5.f2;
                                                u32 t24 = (u32)(v24 + 0x1u);
                                                self->mUnk2674 = t24;
                                                f32 v25 = At<f32>((void*)v18, 0x24);
                                                f32 t25 = t21 * v25;
                                                f32 t26 = t22 * v25;
                                                At<f32>(loc40, 0x0) = t25;
                                                At<f32>(loc40, 0x4) = t26;
                                                f32 t27 = t23 * v25;
                                                At<f32>(loc40, 0x8) = t27;
                                                Fn_Obj7E6280_SetPos((u8*)v18 + 0x10, (loc40 + 0x0));
                                                At<u8>((void*)t0, 0xD) = 0x0;
                                                At<u8>((void*)t0, 0x4) = 0x1;
                                                u64 r8 = Fn_FindEntity4EA1F0(v5, a1);
                                                if (!(r8 == 0)) {
                                                    At<u32>(loc40, 0x8) = 0x0;
                                                    u64 t28 = (u64)((u64)(u64)self + 0x1060ull);
                                                    At<u64>(loc40, 0x0) = 0x0;
                                                    Fn_71001B7398(r8, a1, (loc40 + 0x0), t28);
                                                    f32 v26 = At<f32>((void*)v18, 0x24);
                                                    f32 v27 = self->mUnk1060;
                                                    f32 t29 = v26 * v27;
                                                    f32 v28 = self->mUnk1064;
                                                    f32 v29 = self->mUnk1068;
                                                    f32 t30 = v26 * v28;
                                                    f32 t31 = v26 * v29;
                                                    At<f32>(loc10, 0x0) = t29;
                                                    At<f32>(loc10, 0x4) = t30;
                                                    At<f32>(loc10, 0x8) = t31;
                                                    Fn_Mover7273B8_AddOffset((u8*)v18 + 0x10, (loc10 + 0x0));
                                                }
                                                f32 t32 = t5 * t5;
                                                f32 t33 = __builtin_elementwise_fma(t6, t6, t32);
                                                f32 t34 = __builtin_elementwise_fma(t7, t7, t33);
                                                v4f t35 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f32 m15;
                                                if (!(t34 > 0.0f)) {
                                                    m15 = 0.0f;
                                                } else {
                                                    f64 v30 = G_71013BF2E0;
                                                    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t35, 0);
                                                    v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t38 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t37)), vdup_n_f32(0));
                                                    v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));
                                                    v4f t40 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t39)), vdup_n_f32(0));
                                                    v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t40)), vdup_n_f32(0));
                                                    v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
                                                    v4f t43 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t42)), vdup_n_f32(0));
                                                    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t43)), vdup_n_f32(0));
                                                    f32 t45 = t34 * vgetq_lane_f32(t44, 0);
                                                    m15 = t45;
                                                }
                                                f32 t46 = 0.0f - m15;
                                                f32 v31 = At<f32>(locC, 0x0);
                                                u64 v32 = self->mUnk30;
                                                f32 t47 = v31 * v31;
                                                f32 t48 = __builtin_elementwise_fma(m10, m10, t47);
                                                f32 t49 = (t46 >= 0.0f) ? 0.0f : m15;
                                                f32 t50 = __builtin_elementwise_fma(m7, m7, t48);
                                                f32 t51 = t49 + -1.0f;
                                                f32 v33 = G_71013BE918;
                                                f32 t52 = (t51 >= 0.0f) ? 1.0f : t49;
                                                f32 t53 = __builtin_elementwise_fma(t52, v33, v33);
                                                f32 v34 = At<f32>((void*)v32, 0xDA8);
                                                f32 m17;
                                                if (!(t50 > 0.0f)) {
                                                    m17 = 0.0f;
                                                } else {
                                                    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t35, 0);
                                                    f64 v35 = G_71013BF2E0;
                                                    v4f t55 = vcombine_f32(vget_low_f32(vmaxq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t56 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t55)), vdup_n_f32(0));
                                                    v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t56)), vdup_n_f32(0));
                                                    v4f t58 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t57)), vdup_n_f32(0));
                                                    v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t58)), vdup_n_f32(0));
                                                    v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t59)), vdup_n_f32(0));
                                                    v4f t61 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t60)), vdup_n_f32(0));
                                                    v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t61)), vdup_n_f32(0));
                                                    f32 t63 = t50 * vgetq_lane_f32(t62, 0);
                                                    m17 = t63;
                                                }
                                                f32 t64 = m17 / v34;
                                                At<u32>(loc40, 0x4) = 0x0;
                                                f32 t65 = t53 * t64;
                                                f32 t66 = t6 * 0.0f;
                                                f32 t67 = __builtin_elementwise_fma(t6, 0.0f, -(t5));
                                                f32 t68 = t7 - t66;
                                                At<f32>(loc40, 0x8) = t67;
                                                At<f32>(loc40, 0x0) = t68;
                                                Floats3f r11 = Fn_SafeNormalized((loc40 + 0x0));
                                                f32 m30;
                                                f32 m31;
                                                f32 m32;
                                                if (!(r11.f0 == 0.0f)) {
                                                    m30 = r11.f0;
                                                    m31 = r11.f1;
                                                    m32 = r11.f2;
                                                } else {
                                                    f32 m24;
                                                    f32 m25;
                                                    f32 m26;
                                                    if (!(r11.f1 == 0.0f)) {
                                                        m24 = r11.f0;
                                                        m25 = r11.f1;
                                                        m26 = r11.f2;
                                                    } else {
                                                        f32 m18;
                                                        f32 m19;
                                                        f32 m20;
                                                        if (!(r11.f2 == 0.0f)) {
                                                            m18 = r11.f0;
                                                            m19 = r11.f1;
                                                            m20 = r11.f2;
                                                        } else {
                                                            u64 v36 = At<u64>(a1, 0x6F02E0);
                                                            f32 v37 = self->mUnkF78;
                                                            f32 v38 = At<f32>((void*)v32, 0xB8);
                                                            At<u8>(loc40, 0x50) = 0x0;
                                                            f32 v39 = At<f32>((void*)v32, 0xC0);
                                                            u64 v40 = At<u64>((void*)v5, 0x38);
                                                            f32 v41 = At<f32>((void*)v36, 0x4);
                                                            Floats3f r12 = Fn_7100359558(self, a1, v40, v18, (loc40 + 0x54), (loc40 + 0x44), v37, v38, v39, v41);
                                                            m18 = r12.f0;
                                                            m19 = r12.f1;
                                                            m20 = r12.f2;
                                                        }
                                                        m24 = m18;
                                                        m25 = m19;
                                                        m26 = m20;
                                                    }
                                                    m30 = m24;
                                                    m31 = m25;
                                                    m32 = m26;
                                                }
                                                f32 t69 = t65 * m30;
                                                f32 t70 = t65 * m31;
                                                f32 v42 = At<f32>((void*)v18, 0x98);
                                                f32 v43 = At<f32>((void*)v18, 0x90);
                                                f32 v44 = At<f32>((void*)v18, 0x94);
                                                f32 t71 = t65 * m32;
                                                f32 t72 = t69 - v43;
                                                f32 t73 = t70 - v44;
                                                At<f32>(loc10, 0x0) = t72;
                                                At<f32>(loc10, 0x4) = t73;
                                                f32 t74 = t71 - v42;
                                                At<f32>(loc10, 0x8) = t74;
                                                Floats3f r13 = Fn_Get316F70(v18, (loc10 + 0x0));
                                                At<f32>(loc40, 0x0) = r13.f0;
                                                At<f32>(loc40, 0x4) = r13.f1;
                                                At<f32>(loc40, 0x8) = r13.f2;
                                                Fn_Mover7E6210_AddOffset((u8*)v18 + 0x10, (loc40 + 0x0));
                                                u32 v45 = self->mUnkEF8;
                                                bool r15 = Fn_IsKind498CC0((u64)v45);
                                                if (!(!r15)) {
                                                    u32 v46 = self->mUnkEF8;
                                                    u64 r16 = Fn_MapKind727390((u64)v46);
                                                    self->mUnkEF8 = (u32)r16;
                                                }
                                                Fn_7100A053B0(self, a1, v18);
                                                if (!(r8 == 0)) {
                                                    Fn_7100A053EC(r8, a1, (u8*)v18 + 0xE4);
                                                }
                                                Fn_Invoke69D91C((u8*)self + 0x188, a1);
                                                u32 v47 = G_71019FA118;
                                                Fn_CEntityComponent_SendState(self, (u64)v47, a1);
                                                f32 v48 = At<f32>(self, 0xF90);
                                                if (v48 <= 1.0f) {
                                                    f32 v49 = G_71013BEC88;
                                                    bool r21 = Fn_710056D6E0(self, a1, v49);
                                                    if (!(r21)) {
                                                        u32 v50 = G_71019FA108;
                                                        Fn_CEntityComponent_SendState(self, (u64)v50, a1);
                                                        u64 v51 = self->mUnk1310;
                                                        if (v51 != 0) {
                                                            u64 v52 = At<u64>(a1, 0x6F0268);
                                                            u64 v53 = At<u64>((void*)v52, 0x820);
                                                            At<u64>(loc40, 0x38) = v53;
                                                            u64 m46;
                                                            if (v53 != 0) {
                                                                for (;;) {
                                                                    u32 t75 = __atomic_load_n((u32*)((u8*)v53 + 0x30), __ATOMIC_ACQUIRE);
                                                                    u32 t76 = (u32)(t75 + 0x1u);
                                                                    u32 t77 = t75;
                                                                    u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v53 + 0x30), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                    if (t78 != 0) {
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v54 = self->mUnk1310;
                                                                m46 = v54;
                                                            } else {
                                                                m46 = v51;
                                                            }
                                                            new ((loc10 + 0x0)) Result(Fn_Init123427C(self));
                                                            At<u8>(loc40, 0x30) = 0x1;
                                                            Fn_memcpy((loc40 + 0x0), (loc10 + 0x0), 0x30);
                                                            u64 v55 = At<u64>((void*)m46, 0x0);
                                                            u64 v56 = At<u64>((void*)v55, 0x28);
                                                            ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v56)(m46, v5, a1, 0x0, (loc40 + 0x38), 0x3, 0x0, (loc40 + 0x0));
                                                            u64 v57 = At<u64>(loc40, 0x38);
                                                            if (!(v57 == 0)) {
                                                                u32 m49;
                                                                for (;;) {
                                                                    u32 t79 = __atomic_load_n((u32*)((u8*)v57 + 0x30), __ATOMIC_ACQUIRE);
                                                                    u32 t80 = (u32)(t79 - 0x1u);
                                                                    u32 t81 = t79;
                                                                    u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x30), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                    if (t82 != 0) {
                                                                        continue;
                                                                    } else {
                                                                        m49 = t80;
                                                                        break;
                                                                    }
                                                                }
                                                                if (!((s32)m49 > (s32)0x0u)) {
                                                                    Fn_71000FBF14(v57);
                                                                }
                                                            }
                                                        }
                                                        u64 v58 = self->mUnk1338;
                                                        if (v58 != 0) {
                                                            bool r27 = Fn_Frame4D173C_HasLengthXZ(a2);
                                                            if (!r27) {
                                                                f32 v59 = At<f32>(a2, 0xC);
                                                                f32 v60 = At<f32>(a2, 0x1C);
                                                                f32 v61 = At<f32>(a2, 0x2C);
                                                                Fn_memcpy((loc10 + 0x0), G_71013C0168, 0x2C);
                                                                f32 t83 = v59 + 0.0f;
                                                                f32 t84 = v60 + 0.0f;
                                                                f32 t85 = v61 + 0.0f;
                                                                At<f32>(loc10, 0xC) = t83;
                                                                At<f32>(loc10, 0x1C) = t84;
                                                                At<f32>(loc10, 0x2C) = t85;
                                                            } else {
                                                                Fn_memcpy((loc10 + 0x0), a2, 0x30);
                                                                Fn_71004D18A0((loc10 + 0x0));
                                                            }
                                                            u64 v62 = At<u64>(a1, 0x6F0268);
                                                            u64 v63 = At<u64>((void*)v62, 0x820);
                                                            At<u64>(loc40, 0x38) = v63;
                                                            if (v63 != 0) {
                                                                for (;;) {
                                                                    u32 t86 = __atomic_load_n((u32*)((u8*)v63 + 0x30), __ATOMIC_ACQUIRE);
                                                                    u32 t87 = (u32)(t86 + 0x1u);
                                                                    u32 t88 = t86;
                                                                    u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v63 + 0x30), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                    if (t89 != 0) {
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v64 = self->mUnk1338;
                                                            At<u8>(loc40, 0x30) = 0x1;
                                                            Fn_memcpy((loc40 + 0x0), (loc10 + 0x0), 0x30);
                                                            u64 v65 = At<u64>((void*)v64, 0x0);
                                                            u64 v66 = At<u64>((void*)v65, 0x28);
                                                            ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v66)(v64, v5, a1, 0x0, (loc40 + 0x38), 0x3, 0x0, (loc40 + 0x0));
                                                            u64 v67 = At<u64>(loc40, 0x38);
                                                            if (!(v67 == 0)) {
                                                                u32 m82;
                                                                for (;;) {
                                                                    u32 t90 = __atomic_load_n((u32*)((u8*)v67 + 0x30), __ATOMIC_ACQUIRE);
                                                                    u32 t91 = (u32)(t90 - 0x1u);
                                                                    u32 t92 = t90;
                                                                    u32 t93 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v67 + 0x30), &t92, t91, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                    if (t93 != 0) {
                                                                        continue;
                                                                    } else {
                                                                        m82 = t91;
                                                                        break;
                                                                    }
                                                                }
                                                                if (!((s32)m82 > (s32)0x0u)) {
                                                                    Fn_71000FBF14(v67);
                                                                }
                                                            }
                                                        }
                                                        u64 t94 = (u64)((u64)(u64)self + 0x12B0ull);
                                                        u64 v68 = At<u64>((void*)v5, 0x38);
                                                        new ((loc40 + 0x0)) Result(Fn_710020DE40(self, t94, (u8*)v68 + 0x3C));
                                                        u64 v69 = self->mUnk30;
                                                        f32 v70 = At<f32>((void*)v69, 0xC44);
                                                        self->mUnk13F4 = v70;
                                                    }
                                                }
                                                At<u32>(self, 0xF90) = 0x0;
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
    tail1:;
}
