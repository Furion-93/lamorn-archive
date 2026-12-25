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

extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71019FA104[] __asm__("g_71019FA104") __attribute__((aligned(4)));
void Fn_71001B7398(u64, void*, void*, u64) __asm__("Fn_71001B7398");
Result Fn_710020DE40(void*, u64, void*) __asm__("Fn_710020DE40");
Floats3f Fn_7100359558(void*, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100359558");
void Fn_71007E61B8(u64) __asm__("Fn_71007E61B8");
Floats3f Fn_71007E61C0(void*, u64) __asm__("Fn_71007E61C0");
void Fn_71007E62EC(void*, void*) __asm__("Fn_71007E62EC");
f32 Fn_71007E6394(void*, void*) __asm__("Fn_71007E6394");
void Fn_71007E65F4(void*) __asm__("Fn_71007E65F4");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity611384(u64, void*) __asm__("_Z16FindEntity611384RK8ParamSetP11EntityWorld");
u64 Fn_FindParamEntity7BE030(u64, void*) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
Floats3f Fn_Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
void Fn_Invoke69D91C(void*, void*) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
u64 Fn_IsKind498CC0(u64) __asm__("_Z12IsKind498CC0j");
u64 Fn_MapKind727390(u64) __asm__("_Z13MapKind727390i");
void Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
void Fn_Mover7E6210_AddOffset(void*, void*) __asm__("_ZN11Mover7E62109AddOffsetEPKf");
void Fn_Obj7E6280_SetPos(void*, void*) __asm__("_ZN9Obj7E62806SetPosERK11Vec3_7E6280");

struct Obj7E5E68 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC0];
    u32 mUnkEF8;  // 0xEF8
    u8 mPadEFC[0x7C];
    f32 mUnkF78;  // 0xF78
    u32 mUnkF7C;  // 0xF7C
    f32 mUnkF80;  // 0xF80
    u8 mPadF84[0x4];
    u8 mUnkF88;  // 0xF88
    u8 mPadF89[0x7];
    u32 mUnkF90;  // 0xF90
    u8 mPadF94[0xCC];
    f32 mUnk1060;  // 0x1060
    f32 mUnk1064;  // 0x1064
    f32 mUnk1068;  // 0x1068
    u8 mPad106C[0x264];
    u32 mUnk12D0;  // 0x12D0
    u8 mPad12D4[0x13A0];
    u32 mUnk2674;  // 0x2674
};

void Fn_71007E5E68(Obj7E5E68* self, u8* a1, f32 f0) __asm__("Fn_71007E5E68");

// 0x71007E5E68
void Fn_71007E5E68(Obj7E5E68* self, u8* a1, f32 f0) {
    alignas(8) u8 loc28[0x18];
    alignas(4) u8 loc1C[0xC];
    alignas(4) u8 locC[0x10];
    u64 t0 = (u64)((u64)(u64)self + 0x2670ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk20;
        u64 r0 = Fn_FindEntity611384(v1, a1);
        if (!(r0 == 0)) {
            Fn_71007E61B8(r0);
        }
        u64 r2 = Fn_FindEntity53E2F0(v1, a1);
        if (!(r2 == 0)) {
            u64 t1 = (u64)(a1) + 0x6F02B8ull;
            u64 v2 = At<u64>((void*)t1, 0x0);
            if (!(v2 == 0)) {
                u32 v3 = At<u32>((void*)r2, 0x140);
                if (!((u32)(v3 + 0x1u) == 0)) {
                    u64 t2 = (u64)((u64)v3 & 0x7FFull);
                    u64 t3 = (u64)&((u64*)(v2))[t2];
                    u64 v4 = At<u64>((void*)t3, 0x10);
                    if (!(v4 == 0)) {
                        u32 v5 = At<u32>((void*)v4, 0x0);
                        if (!(v5 != v3)) {
                            f32 r3 = Fn_71007E6394(self, a1);
                            Floats3f r4 = Fn_71007E61C0(a1, v1);
                            u32 v6 = self->mUnkEF8;
                            f32 t4 = r4.f0 + 0.0f;
                            f32 t5 = r3 + 0.0f;
                            f32 t6 = r4.f2 + 0.0f;
                            At<f32>(loc28, 0xC) = t4;
                            At<f32>(loc28, 0x10) = t5;
                            At<f32>(loc28, 0x14) = t6;
                            if (v6 > 0x6u) {
                                Fn_71007E65F4(self);
                            } else {
                                u32 t7 = (u32)(0x1u << (v6 & 31));
                                if ((u32)(t7 & 0x5Au) != 0) {
                                    u32 v7 = (u32)self->mUnkF88;  // warm 1
                                    self->mUnkF7C = 0x0;  // warm 1
                                    u64 v8 = self->mUnk30;  // warm 1
                                    u64 t8 = (u64)((v7 == 0x0u) ? (u64)((u64)v8 + 0xDAC) : (u64)((u64)self + 0xF84));  // warm 1
                                    f32 v9 = At<f32>((void*)t8, 0x0);  // warm 1
                                    self->mUnkF80 = v9;  // warm 1
                                } else {
                                    Fn_71007E65F4(self);
                                }
                            }
                            f32 t9 = t4 - r4.f0;
                            f32 t10 = t5 - r4.f1;
                            f32 v10 = At<f32>((void*)v4, 0x24);
                            f32 t11 = t6 - r4.f2;
                            f32 t12 = t9 * v10;
                            f32 t13 = t10 * v10;
                            At<f32>(loc28, 0x0) = t12;
                            At<f32>(loc28, 0x4) = t13;
                            f32 t14 = t11 * v10;
                            At<f32>(loc28, 0x8) = t14;
                            Fn_Obj7E6280_SetPos((u8*)v4 + 0x10, (loc28 + 0x0));
                            At<u8>((void*)t0, 0x9) = 0x0;
                            At<u8>((void*)t0, 0x0) = 0x1;
                            u64 r8 = Fn_FindParamEntity7BE030(v1, a1);
                            if (!(r8 == 0)) {
                                At<u32>(loc28, 0x8) = 0x0;
                                u64 t15 = (u64)((u64)(u64)self + 0x1060ull);
                                At<u64>(loc28, 0x0) = 0x0;
                                Fn_71001B7398(r8, a1, (loc28 + 0x0), t15);
                                f32 v11 = At<f32>((void*)v4, 0x24);
                                f32 v12 = self->mUnk1060;
                                f32 t16 = v11 * v12;
                                f32 v13 = self->mUnk1064;
                                f32 v14 = self->mUnk1068;
                                f32 t17 = v11 * v13;
                                f32 t18 = v11 * v14;
                                At<f32>(loc1C, 0x0) = t16;
                                At<f32>(loc1C, 0x4) = t17;
                                At<f32>(loc1C, 0x8) = t18;
                                Fn_Mover7273B8_AddOffset((u8*)v4 + 0x10, (loc1C + 0x0));
                            }
                            f32 t19 = t4 * t4;
                            f32 t20 = __builtin_elementwise_fma(t5, t5, t19);
                            u64 v15 = self->mUnk30;
                            f32 t21 = __builtin_elementwise_fma(t6, t6, t20);
                            f32 v16 = At<f32>((void*)v15, 0xDA8);
                            f32 m16;
                            if (!(t21 > 0.0f)) {
                                m16 = 0.0f;  // cold
                            } else {
                                v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v17 = At<f64>(G_71013BF2E0, 0);
                                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);
                                v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                                f32 t32 = t21 * vgetq_lane_f32(t31, 0);
                                m16 = t32;
                            }
                            f32 t33 = m16 / v16;
                            f32 v18 = At<f32>((void*)v15, 0xC0);
                            f32 v19 = At<f32>(G_71013BE918, 0);
                            u64 v20 = At<u64>((void*)v1, 0x38);
                            At<u8>(locC, 0xC) = 0x0;
                            f32 t34 = t33 * v19;
                            f32 v21 = self->mUnkF78;
                            f32 v22 = At<f32>((void*)v15, 0xB8);
                            Floats3f r11 = Fn_7100359558(self, a1, v20, v4, (loc28 + 0xC), (locC + 0x0), v21, v22, v18, f0);
                            f32 v23 = At<f32>((void*)v4, 0x90);
                            f32 v24 = At<f32>((void*)v4, 0x94);
                            f32 t35 = t34 * r11.f0;
                            f32 t36 = t34 * r11.f1;
                            f32 v25 = At<f32>((void*)v4, 0x98);
                            f32 t37 = t34 * r11.f2;
                            f32 t38 = t35 - v23;
                            f32 t39 = t36 - v24;
                            At<f32>(loc1C, 0x0) = t38;
                            At<f32>(loc1C, 0x4) = t39;
                            f32 t40 = t37 - v25;
                            At<f32>(loc1C, 0x8) = t40;
                            Floats3f r12 = Fn_Get316F70(v4, (loc1C + 0x0));
                            At<f32>(loc28, 0x0) = r12.f0;
                            At<f32>(loc28, 0x4) = r12.f1;
                            At<f32>(loc28, 0x8) = r12.f2;
                            Fn_Mover7E6210_AddOffset((u8*)v4 + 0x10, (loc28 + 0x0));
                            u32 v26 = self->mUnkEF8;
                            u64 r14 = Fn_IsKind498CC0((u64)v26);
                            if (!((((u32)r14 >> 0) & 1) == 0)) {
                                u32 v27 = self->mUnkEF8;
                                u64 r15 = Fn_MapKind727390((u64)v27);
                                self->mUnkEF8 = (u32)r15;
                            }
                            Fn_Invoke69D91C((u8*)self + 0x188, a1);
                            u32 v28 = At<u32>(G_71019FA104, 0);
                            Fn_CEntityComponent_SendState(self, (u64)v28, a1);
                            u32 v29 = self->mUnk2674;
                            self->mUnkF90 = 0x0;
                            u32 t41 = (u32)(v29 + 0x1u);
                            self->mUnk2674 = t41;
                            Fn_71007E62EC(self, a1);
                            u64 t42 = (u64)((u64)(u64)self + 0x1290ull);
                            u64 v30 = self->mUnk20;
                            u64 v31 = At<u64>((void*)v30, 0x38);
                            new ((loc28 + 0x0)) Result(Fn_710020DE40(self, t42, (u8*)v31 + 0x3C));
                            u32 v32 = At<u32>(loc28, 0x0);
                            self->mUnk12D0 = v32;
                        }
                    }
                }
            }
        }
    }
}
