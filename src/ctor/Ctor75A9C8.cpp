// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

extern u8 G_7101AA01BC[] __asm__("g_7101AA01BC") __attribute__((aligned(4)));
extern u8 G_7101AA0248[] __asm__("g_7101AA0248") __attribute__((aligned(8)));
u64 SetSliderValue(u64, u64, u64, f32, f32, f32) __asm__("Fn_71008F98B8");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Pos8F98A4_SetPosition(u64, f32, f32, f32) __asm__("_ZN9Pos8F98A411SetPositionEfff");

struct Obj75A9C8 {
    u8 mPad00[0x1C];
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
    if ((self->mUnk1C & 0xF8) == 0xD8 && self->mUnk164 == 1) {
        f32 value = (f32)((s32)self->mUnk15C % 100);
        EntityBase* slider = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk14C, 0xAD2098FA);
        if (slider) {
            f32 v9 = At<f32>(G_7101AA0248, 0);
            SetSliderValue((u64)slider, a1, 1, value, v9, v9);
        }
        EntityBase* number = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk150, 0xAD2098FA);
        if (number) {
            CEntityComponent_SendState(self, (u64)At<u32>(G_7101AA01BC, 0), a1);
            f32 v17 = At<f32>(G_7101AA0248, 0);
            At<f32>(number, 0x9C) = v17;
            At<f32>(number, 0xA0) = v17;
            At<f32>(number, 0xA4) = v17;
            f32 m30;
            if (!(v17 > 0.0f)) {
                m30 = 0.0f;
            } else {
                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), t15, 0);
                v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                m30 = v17 * vgetq_lane_f32(t21, 0);
            }
            At<f32>(number, 0xA8) = m30;
            if (At<f32>(number, 0xB0) != m30) {
                At<f32>(number, 0xB0) = m30;  // warm 1
            }
            Pos8F98A4_SetPosition((u64)number, value, v17, v17);
        }
        self->mUnk164 = 0;
    }
}
