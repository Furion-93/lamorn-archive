// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjF6218C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x6C];
    u32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    f32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u8 mUnk160;  // 0x160
};

void Fn_7100F6218C(ObjF6218C* self, u64 a1, f32 f0) __asm__("Fn_7100F6218C");

// 0x7100F6218C
void Fn_7100F6218C(ObjF6218C* self, u64 a1, f32 f0) {
    if (self->mUnk160 == 0) {
        u64 v2 = At<u64>(self->mUnk20, 0x38);  // cold
        u32 v3 = At<u32>(v2, 0x44);  // cold
        At<u64>(self, 0x154) = At<u64>(v2, 0x3C);  // cold
        self->mUnk15C = v3;  // cold
        self->mUnk160 = 1;  // cold
    } else {
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, self->mUnkE0, 0x228A335Du);
        if (!ent0) {
            u64 v16 = self->mUnk20;
            f32 v17 = self->mUnk154;
            f32 v18 = At<f32>(self, 0x15C);
            u64 v19 = At<u64>(v16, 0x38);
            f32 v20 = At<f32>(v19, 0x3C);
            f32 v21 = At<f32>(v19, 0x40);
            f32 t10 = v20 - v17;
            f32 t11 = v21 - self->mUnk158;
            f32 t12 = At<f32>(v19, 0x44) - v18;
            if (__builtin_elementwise_fma(t12, t12, __builtin_elementwise_fma(t10, t10, t11 * t11)) >= 1.0f) {
                self->mUnk150 = 0;
                self->mUnk160 = 0;
            } else {
                At<f32>(self, 0x150) = At<f32>(self, 0x150) + f0;
            }
        } else {
            if (At<u8>((u64)ent0, 0x568) != 0) {
                self->mUnk150 = 0;
                self->mUnk160 = 0;
            } else {
                u64 v57 = self->mUnk20;
                f32 v58 = self->mUnk154;
                f32 v59 = At<f32>(self, 0x15C);
                u64 v60 = At<u64>(v57, 0x38);
                f32 v61 = At<f32>(v60, 0x3C);
                f32 v62 = At<f32>(v60, 0x40);
                f32 t39 = v61 - v58;
                f32 t40 = v62 - self->mUnk158;
                f32 t41 = At<f32>(v60, 0x44) - v59;
                f32 t44 = __builtin_elementwise_fma(t41, t41, __builtin_elementwise_fma(t39, t39, t40 * t40));
                if (t44 >= 1.0f) {
                    self->mUnk150 = 0;
                    self->mUnk160 = 0;
                } else {
                    At<f32>(self, 0x150) = At<f32>(self, 0x150) + f0;
                }
            }
        }
    }
}
