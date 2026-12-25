// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF6218C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x7C];
    u8 mUnk160;  // 0x160
};

void Fn_7100F6218C(ObjF6218C* self, u64 a1, f32 f0) __asm__("Fn_7100F6218C");

// 0x7100F6218C
void Fn_7100F6218C(ObjF6218C* self, u64 a1, f32 f0) {
    u32 v0 = (u32)self->mUnk160;
    if (v0 == 0) {
        u64 v1 = self->mUnk20;  // cold
        u64 v2 = At<u64>((void*)v1, 0x38);  // cold
        u32 v3 = At<u32>((void*)v2, 0x44);  // cold
        u64 v4 = At<u64>((void*)v2, 0x3C);  // cold
        At<u64>(self, 0x154) = v4;  // cold
        At<u32>(self, 0x15C) = v3;  // cold
        self->mUnk160 = 0x1;  // cold
    } else {
        u32 v5 = self->mUnkE0;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0x228A335Du);
        if (!ent0) {
            u64 v16 = self->mUnk20;
            f32 v17 = At<f32>(self, 0x154);
            f32 v18 = At<f32>(self, 0x15C);
            u64 v19 = At<u64>((void*)v16, 0x38);
            f32 v20 = At<f32>((void*)v19, 0x3C);
            f32 v21 = At<f32>((void*)v19, 0x40);
            f32 t10 = v20 - v17;
            f32 v22 = At<f32>(self, 0x158);
            f32 t11 = v21 - v22;
            f32 v23 = At<f32>((void*)v19, 0x44);
            f32 t12 = v23 - v18;
            f32 t13 = t11 * t11;
            f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
            f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
            if (t15 >= 1.0f) {
                At<u32>(self, 0x150) = 0x0;
                self->mUnk160 = 0x0;
            } else {
                f32 v24 = At<f32>(self, 0x150);
                f32 t16 = v24 + f0;
                At<f32>(self, 0x150) = t16;
            }
        } else {
            u64 v15 = (u64)ent0;
            u32 v56 = (u32)At<u8>((void*)v15, 0x568);
            if (v56 != 0) {
                At<u32>(self, 0x150) = 0x0;
                self->mUnk160 = 0x0;
            } else {
                u64 v57 = self->mUnk20;
                f32 v58 = At<f32>(self, 0x154);
                f32 v59 = At<f32>(self, 0x15C);
                u64 v60 = At<u64>((void*)v57, 0x38);
                f32 v61 = At<f32>((void*)v60, 0x3C);
                f32 v62 = At<f32>((void*)v60, 0x40);
                f32 t39 = v61 - v58;
                f32 v63 = At<f32>(self, 0x158);
                f32 t40 = v62 - v63;
                f32 v64 = At<f32>((void*)v60, 0x44);
                f32 t41 = v64 - v59;
                f32 t42 = t40 * t40;
                f32 t43 = __builtin_elementwise_fma(t39, t39, t42);
                f32 t44 = __builtin_elementwise_fma(t41, t41, t43);
                if (t44 >= 1.0f) {
                    At<u32>(self, 0x150) = 0x0;
                    self->mUnk160 = 0x0;
                } else {
                    f32 v65 = At<f32>(self, 0x150);
                    f32 t45 = v65 + f0;
                    At<f32>(self, 0x150) = t45;
                }
            }
        }
    }
}
