// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101AA01BC[] __asm__("g_7101AA01BC") __attribute__((aligned(4)));
extern u8 G_7101AA0248[] __asm__("g_7101AA0248") __attribute__((aligned(8)));
u64 Fn_71008F98B8(u64, u64, u64, f32, f32, f32) __asm__("Fn_71008F98B8");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Pos8F98A4_SetPosition(u64, f32, f32, f32) __asm__("_ZN9Pos8F98A411SetPositionEfff");

struct Obj75A9C8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x12F];
    u32 mUnk14C;  // 0x14C
    u32 mUnk150;  // 0x150
    u8 mPad154[0x8];
    u32 mUnk15C;  // 0x15C
    u8 mPad160[0x4];
    u32 mUnk164;  // 0x164
};

void Fn_710075A9C8(Obj75A9C8* self, u64 a1) __asm__("Fn_710075A9C8");

// 0x710075A9C8
void Fn_710075A9C8(Obj75A9C8* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
    } else {
        u32 v1 = self->mUnk164;
        if (v1 != 0x1u) {
        } else {
            u64 v2 = (u64)(s32)self->mUnk15C;
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x51EB851Fu);
            u64 t2 = (u64)(t1 >> 63);
            u64 t3 = (u64)((s64)t1 >> 37);
            u32 t4 = (u32)((u32)t3 + (u32)t2);
            u32 t5 = (u32)((u32)v2 - t4 * 0x64u);
            f32 t6 = (f32)(s32)t5;
            u32 v3 = self->mUnk14C;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0xAD2098FAu);
            if (!ent0) {
            } else {
                u64 v4 = (u64)ent0;
                f32 v9 = At<f32>(G_7101AA0248, 0);
                Fn_71008F98B8(v4, a1, 0x1, t6, v9, v9);
            }
            u32 v10 = self->mUnk150;
            if ((u32)(v10 + 0x1u) == 0) {
            } else {
                u64 t11 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
                u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                u64 v11 = At<u64>((void*)t13, 0x0);
                if (v11 == 0) {
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    if (v12 != v10) {
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                        u32 t14 = (u32)(v13 & 0x6u);
                        if (t14 != 0x2u) {
                        } else {
                            u64 v14 = At<u64>((void*)v11, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u32 r2 = ((u32 (*)(u64))v15)(v11);
                            if ((u32)r2 != 0xAD2098FAu) {
                            } else {
                                u32 v16 = At<u32>(G_7101AA01BC, 0);
                                Fn_CEntityComponent_SendState(self, (u64)v16, a1);
                                f32 v17 = At<f32>(G_7101AA0248, 0);
                                At<f32>((void*)v11, 0x9C) = v17;
                                At<f32>((void*)v11, 0xA0) = v17;
                                At<f32>((void*)v11, 0xA4) = v17;
                                f32 m30;
                                if (!(v17 > 0.0f)) {
                                    m30 = 0.0f;  // cold
                                } else {
                                    v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), t15, 0);
                                    v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                                    f32 t22 = v17 * vgetq_lane_f32(t21, 0);
                                    m30 = t22;
                                }
                                f32 v18 = At<f32>((void*)v11, 0xB0);
                                At<f32>((void*)v11, 0xA8) = m30;
                                if (!(v18 == m30)) {
                                    At<f32>((void*)v11, 0xB0) = m30;  // warm 1
                                }
                                Fn_Pos8F98A4_SetPosition(v11, t6, v17, v17);
                            }
                        }
                    }
                }
            }
            self->mUnk164 = 0x0;
        }
    }
}
