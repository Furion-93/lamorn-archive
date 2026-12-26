// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern f32 G_7101AACFBC __asm__("g_7101AACFBC");
u64 Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1345BA8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C0];
    u64 mUnk5F8;  // 0x5F8
    u32 mUnk600;  // 0x600
    f32 mUnk604;  // 0x604
    f32 mUnk608;  // 0x608
    u32 mUnk60C;  // 0x60C
    u8 mPad610[0x30];
    u32 mUnk640;  // 0x640
};

void Init1345BA8(Obj1345BA8* self, u64 a1, u8* a2, u8* a3);

// 0x7101345BA8
void Init1345BA8(Obj1345BA8* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 locC[0xC];
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, self->mUnk640, 0x749749F1u);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v6 = self->mUnk30;
        f32 v7 = At<f32>(a3, 0x8);
        f32 v8 = At<f32>(a3, 0);
        f32 v9 = At<f32>(a3, 0x4);
        f32 v10 = At<f32>(v6, 0x298);
        f32 v11 = At<f32>(v6, 0x29C);
        f32 t4 = v8 + v10;
        f32 v12 = At<f32>(v6, 0x2A0);
        f32 t5 = v9 + v11;
        f32 t6 = v7 + v12;
        At<f32>(loc18, 0x10) = t5;
        At<f32>(loc18, 0x14) = t6;
        f32 v13 = At<f32>(a2, 0x8);
        f32 v14 = At<f32>(a2, 0xC);
        f32 t7 = t4 - v14;
        f32 v15 = At<f32>(a2, 0x18);
        f32 v16 = At<f32>(a2, 0x1C);
        f32 t8 = t5 - v16;
        f32 v17 = At<f32>(a2, 0x28);
        f32 v18 = At<f32>(a2, 0x2C);
        f32 t9 = t6 - v18;
        At<f32>(loc18, 0) = t7;
        At<f32>(loc18, 0x4) = t8;
        At<f32>(loc18, 0x8) = t9;
        At<f32>(loc18, 0xC) = t4;
        Floats3f r1 = SafeNormalized(loc18);
        [[gnu::nodebug]] f32 t10 = v15 * r1.f1;
        [[gnu::nodebug]] f32 t11 = __builtin_elementwise_fma(v13, r1.f0, t10);
        if (!(__builtin_elementwise_fma(v17, r1.f2, t11) < G_7101AACFBC)) {
            Mover675764_SetPosition(v1, loc18 + 0xC);
            u64 v20 = At<u64>(loc18, 0xC);
            self->mUnk5F8 = v20;
            u32 v21 = At<u32>(loc18, 0x14);
            self->mUnk600 = v21;
            At<u64>(self, 0x604) = v20;
            self->mUnk60C = v21;
        } else {
            f32 t13 = At<f32>(self, 0x5F8) - v14;
            f32 v23 = At<f32>(self, 0x5FC);
            f32 v24 = At<f32>(self, 0x600);
            f32 t14 = v23 - v16;
            f32 t15 = v24 - v18;
            f32 t16 = t5 - v23;
            At<f32>(locC, 0) = t13;
            At<f32>(locC, 0x4) = t14;
            At<f32>(locC, 0x8) = t15;
            Floats3f r3 = SafeNormalized(locC);
            f32 r4 = Vec3Length(loc18);
            f32 t17 = r4 * r3.f0;
            f32 t18 = r4 * r3.f1;
            f32 t19 = r4 * r3.f2;
            f32 t20 = v14 + t17;
            f32 t21 = v16 + t18;
            f32 t22 = v18 + t19;
            f32 t23 = t20 + 0.0f;
            f32 t24 = t16 + t21;
            f32 t25 = t22 + 0.0f;
            self->mUnk604 = t23;
            self->mUnk608 = t24;
            At<f32>(self, 0x60C) = t25;
            Mover675764_SetPosition(v1, (u8*)self + 0x604);
        }
    }
}
