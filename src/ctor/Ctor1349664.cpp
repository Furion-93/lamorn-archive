// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEE60[] __asm__("g_71013BEE60") __attribute__((aligned(8)));
u32 Fn_71000EDD68(u64, void*) __asm__("Fn_71000EDD68");
f32 Fn_7100B4E708(u64, void*) __asm__("Fn_7100B4E708");
u64 FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 FindEntity5C3900(u64, void*) __asm__("_Z16FindEntity5C3900RK8ParamSetP11EntityWorld");
u64 FindEntity65AA20(u64, void*) __asm__("_Z16FindEntity65AA20RK8ParamSetP11EntityWorld");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1349664 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6C];
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
};

u64 Fn_7101349664(Obj1349664* self, u8* a1, f32 f0) __asm__("Fn_7101349664");

// 0x7101349664
u64 Fn_7101349664(Obj1349664* self, u8* a1, f32 f0) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    u64 v1 = At<u64>(v0, 0x20);
    u64 m13;
    if (v1 == 0) {
        m13 = (u64)self;
    } else {
        u8* r0 = (u8*)FindEntity5C3900(v1, a1);
        f32 t1 = -f0;
        void* m1;
        f32 m0;
        if (r0 == 0) {
            m1 = self;  // cold
            m0 = 0.0f;  // cold
        } else {
            u8* v2 = (u8*)self->mUnk30;
            u32 v3 = At<u8>(r0, 0x3D7);
            f32 v4 = At<f32>(v2, 0x38);
            f32 v5 = self->mUnkA4;
            f32 t2 = (v3 == 0) ? t1 : f0;
            f32 t3 = __builtin_elementwise_fma(t2, v4, v5);
            f32 t4 = 0.0f - t3;
            f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
            f32 t6 = t5 + -1.0f;
            f32 v6 = At<f32>(G_71013BEE60, 0);
            f32 t7 = (t6 >= 0.0f) ? 1.0f : t5;
            f32 v7 = At<f32>(kPushStep, 0);
            self->mUnkA4 = t7;
            f32 t8 = ((t7 < v6) ? t7 > v7 : 0) ? 1.0f : 0.0f;
            f32 v8 = At<f32>(v2, 0x3C);
            f32 v9 = At<f32>(v2, 0x40);
            f32 t9 = v9 - v8;
            [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t9, t7, v8);
            self->mUnkA8 = t10;
            m1 = self;
            m0 = t8;
        }
        u64 r1 = FindEntity65AA20(v1, a1);
        if (r1 != 0) {
            f32 v10 = At<f32>(r1, 0x1D4);
            u8* v11 = At<u8*>(m1, 0x30);
            f32 t11 = v10 * 12.0f;
            f32 t12 = 0.0f - t11;
            f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
            f32 t14 = t13 + -1.0f;
            f32 t15 = 1.0f - t13;
            f32 t16 = (t14 >= 0.0f) ? 0.0f : t15;
            f32 v12 = At<f32>(v11, 0x78);
            f32 t17 = v12 * t16;
            f32 r2 = Fn_7100B4E708(r1, a1);
            u8* v13 = At<u8*>(m1, 0x30);
            f32 t18 = r2 + t17;
            f32 v14 = At<f32>(v13, 0x74);
            f32 t19 = v14 * t18;
            At<f32>(m1, 0x80) = t19;
        }
        u64 r3 = FindEntity557010(v1, a1);
        if (r3 != 0) {
            u32 r4 = Fn_71000EDD68(r3, a1);
            u8* v15 = At<u8*>(m1, 0x30);
            f32 t20 = ((u32)(r4 & 1) != 0) ? t1 : f0;
            f32 v16 = At<f32>(m1, 0x98);
            f32 v17 = At<f32>(v15, 0x48);
            f32 t21 = __builtin_elementwise_fma(t20, v17, v16);
            f32 t22 = 0.0f - t21;
            f32 t23 = (t22 >= 0.0f) ? 0.0f : t21;
            f32 t24 = t23 + -1.0f;
            f32 t25 = (t24 >= 0.0f) ? 1.0f : t23;
            At<f32>(m1, 0x98) = t25;
        }
        u64 r5 = FindEntity4EA1F0(v1, a1);
        u64 m11;
        if (r5 == 0) {
            m11 = r5;
        } else {
            u8* v18 = At<u8*>(m1, 0x20);
            u32 v19 = At<u32>(r5, 0x684);
            u64 v20 = At<u64>(r5, 0x67C);
            u8* v21 = At<u8*>(v18, 0x38);
            f32 v22 = At<f32>(v21, 0);
            At<u32>(loc10, 0x8) = v19;
            At<u64>(loc10, 0) = v20;
            f32 v23 = At<f32>(v21, 0x10);
            f32 v24 = At<f32>(v21, 0x20);
            At<u32>(loc4, 0x4) = 0;
            f32 v25 = At<f32>(loc10, 0);
            f32 v26 = At<f32>(loc10, 0x8);
            At<f32>(loc4, 0) = v25;
            At<f32>(loc4, 0x8) = v26;
            Floats3f r6 = SafeNormalized(loc10);
            [[gnu::nodebug]] f32 t26 = -(v23 * r6.f1);
            f32 t27 = __builtin_elementwise_fma(-(r6.f0), v22, t26);
            u8* v27 = At<u8*>(m1, 0x30);
            f32 t28 = __builtin_elementwise_fma(-(r6.f2), v24, t27);
            f32 v28 = At<f32>(loc10, 0x4);
            f32 v29 = At<f32>(v27, 0x7C);
            f32 v30 = At<f32>(v27, 0x80);
            f32 t29 = __builtin_fabsf(v28);
            f32 t30 = t29 * v30;
            f32 t31 = m0 + t30;
            f32 t32 = 0.0f - t31;
            f32 t33 = (t32 >= 0.0f) ? 0.0f : t31;
            f32 t34 = t33 - v29;
            f32 t35 = (t34 >= 0.0f) ? v29 : t33;
            f32 t36 = t35 + -1.0f;
            At<f32>(m1, 0x8C) = t36;
            f32 r7 = Vec3Length(loc4);
            u8* v31 = At<u8*>(m1, 0x30);
            f32 v32 = At<f32>(m1, 0x90);
            f32 v33 = At<f32>(v31, 0x44);
            f32 t37 = r7 * v33;
            f32 t38 = (t28 >= 0.0f) ? -1.0f : 1.0f;
            [[gnu::nodebug]] f32 t39 = t37 * f0;
            f32 t40 = __builtin_elementwise_fma(t39, t38, v32);
            At<f32>(m1, 0x90) = t40;
            f32 m7;
            if (t40 > 1.0f) {
                f32 t41 = t40 + -1.0f;
                At<f32>(m1, 0x90) = t41;
                m7 = t41;
            } else {
                f32 m6;
                if (!(t40 < 0.0f)) {
                    m6 = t40;
                } else {
                    f32 t42 = t40 + 1.0f;
                    At<f32>(m1, 0x90) = t42;
                    m6 = t42;
                }
                m7 = m6;
            }
            f32 v34 = At<f32>(v31, 0x54);
            f32 t43 = m7 * v34;
            u32 t44 = t43 != t43 ? 0 : t43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t43;
            At<u32>(m1, 0xB4) = t44;
            m11 = 0;
        }
        m13 = m11;
    }
    return m13;
}
