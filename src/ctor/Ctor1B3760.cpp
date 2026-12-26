// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 cosf(f32) __asm__("cosf");
f32 sinf(f32) __asm__("sinf");

struct Obj1B3760;

struct Arg1_1B3760 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x70];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Floats4f Fn_71001B3760(Obj1B3760* self, Arg1_1B3760* a1, f32 f0) __asm__("Fn_71001B3760");

// 0x71001B3760
Floats4f Fn_71001B3760(Obj1B3760* self, Arg1_1B3760* a1, f32 f0) {
    u8* v0 = (u8*)a1->mUnk38;
    u64 v1 = a1->mUnkF0;
    u64 v2 = (u64)(s32)a1->mUnkE8;
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);  // cold
        u64 m1;  // cold
        if (v1 == t0) {  // cold
            m1 = (u64)kNoParam;  // cold
        } else {  // cold
            u64 v3 = a1->mUnkB0;
            u64 t1 = v1 - v1;
            u64 t2 = v3 + t1;
            m1 = t2;
        }
        m10 = m1;  // cold
    } else {
        u64 t3 = v2 << 2;
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x5148C30Eu) {
                u64 t4 = v1 + (v2 << 2);
                if (l0 == t4) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                }
                u64 v5 = a1->mUnkB0;
                u64 t5 = l0 - v1;
                u64 t6 = v5 + t5;
                m4 = t6;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m10 = m4;
    }
    f32 v6 = At<f32>(v0, 0x8);
    f32 v7 = At<f32>(v0, 0x18);
    f32 v8 = At<f32>(v0, 0x28);
    u32 v9 = At<u32>(m10, 0);
    f32 m38;
    f32 m32;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v9, 0x5148C30Eu);
    if (!ent0) {
        m32 = 0.0f;
    } else {
        f32 m26;
        f32 m20;
        f32 m14;
        f32 m13;
        u8* v10 = (u8*)((u64)ent0);
        f32 v17 = At<f32>(v10, 0x35C);
        m13 = v17;
        m14 = m13;
        m20 = m14;
        m26 = m20;
        m32 = m26;
    }
    m38 = m32;
    f32 t12 = m38 * f0;
    f32 v18 = At<f32>(kDegToRadCF, 0);
    [[gnu::nodebug]] f32 t13 = t12 * v18;
    f32 t14 = t13 * 0.5f;
    f32 r2 = cosf(t14);
    f32 r3 = sinf(t14);
    f32 t15 = r3 * 0.0f;
    f32 t16 = v7 * r3;
    [[gnu::nodebug]] f32 t17 = v8 * r3;
    [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(r2, v6, t17);
    f32 t19 = __builtin_elementwise_fma(t15, v6, t16);
    f32 t20 = __builtin_elementwise_fma(-v7, t15, t18);
    f32 t21 = v6 * t15;
    f32 t22 = __builtin_elementwise_fma(r2, v7, t21);
    f32 t23 = v7 * t15;
    f32 t24 = __builtin_elementwise_fma(r2, v8, t23);
    f32 t25 = __builtin_elementwise_fma(t15, v8, t19);
    f32 t26 = __builtin_elementwise_fma(-v8, t15, t22);
    f32 t27 = __builtin_elementwise_fma(-v6, r3, t24);
    f32 t28 = t15 * t25;
    f32 t29 = __builtin_elementwise_fma(t20, r2, t28);
    f32 t30 = r3 * t25;
    f32 t31 = __builtin_elementwise_fma(t26, r2, t30);
    f32 t32 = __builtin_elementwise_fma(-t26, t15, t29);
    f32 t33 = __builtin_elementwise_fma(-t27, t15, t31);
    f32 t34 = __builtin_elementwise_fma(r3, t27, t32);
    f32 t35 = __builtin_elementwise_fma(t27, r2, t28);
    f32 t36 = __builtin_elementwise_fma(t15, t20, t33);
    f32 t37 = __builtin_elementwise_fma(-t20, r3, t35);
    f32 t38 = __builtin_elementwise_fma(t15, t26, t37);
    return {t34, t36, t38, t34};
}
