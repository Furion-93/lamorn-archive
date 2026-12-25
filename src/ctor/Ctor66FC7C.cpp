// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_710063E680(void*, void*, void*) __asm__("Fn_710063E680");
f32 Fn_710066FF8C(void*, u64, void*) __asm__("Fn_710066FF8C");

struct Obj66FC7C {
    u8 mData[1];
};

Floats4f Fn_710066FC7C(Obj66FC7C* self, u8* a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_710066FC7C");

// 0x710066FC7C
Floats4f Fn_710066FC7C(Obj66FC7C* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 loc10[0x70];
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)At<u8>(a3, 0x34);
    f32 m38;
    f32 m35;
    f32 m36;
    if (v0 != 0) {
        f32 v1 = At<f32>(a3, 0x28);  // cold
        f32 v2 = At<f32>(a3, 0x2C);  // cold
        f32 v3 = At<f32>(a3, 0x30);  // cold
        m38 = v1;  // cold
        m35 = v2;  // cold
        m36 = v3;  // cold
    } else {
        u32 v4 = At<u32>(a3, 0x0);
        f32 m31;
        f32 m28;
        f32 m29;
        f32 m24;
        f32 m21;
        f32 m22;
        EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v4, 0x7AA90231u);
        if (!ent0) {
            m24 = 0.0f;  // cold
            m21 = 0.0f;  // cold
            m22 = 0.0f;  // cold
        } else {
            f32 m17;
            f32 m14;
            f32 m15;
            f32 m10;
            f32 m7;
            f32 m8;
            f32 m3;
            f32 m0;
            f32 m1;
            u64 v5 = (u64)ent0;
            u64 v10 = At<u64>((void*)v5, 0x0);
            u64 v11 = At<u64>((void*)v10, 0xA8);
            u64 r1 = ((u64 (*)(u64, void*, f32, f32))v11)(v5, a1, 0.0f, 0.0f);
            f32 v12 = At<f32>((void*)r1, 0xC);
            f32 v13 = At<f32>((void*)r1, 0x1C);
            f32 t4 = v12 + 0.0f;
            f32 v14 = At<f32>((void*)r1, 0x2C);
            f32 v15 = At<f32>(G_71013BECC4, 0);
            f32 t5 = v13 + v15;
            f32 t6 = v14 + 0.0f;
            m3 = t4;
            m0 = t5;
            m1 = t6;
            m10 = m3;
            m7 = m0;
            m8 = m1;
            m17 = m10;
            m14 = m7;
            m15 = m8;
            m24 = m17;
            m21 = m14;
            m22 = m15;
        }
        m31 = m24;
        m28 = m21;
        m29 = m22;
        m38 = m31;
        m35 = m28;
        m36 = m29;
    }
    At<f32>(loc4, 0x0) = m38;
    At<f32>(loc4, 0x4) = m35;
    At<f32>(loc4, 0x8) = m36;
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    Fn_710063E680(a2, a1, (loc10 + 0x0));
    u64 v16 = At<u64>(loc10, 0x8);
    u64 v17 = (u64)(s32)At<u32>(loc10, 0x0);
    u64 m59;
    f32 m56;
    f32 m57;
    f32 m53;
    if ((u32)v17 == 0) {
        m59 = v16;  // cold
        m56 = 0.0f;  // cold
        m57 = 0.0f;  // cold
        m53 = 0.0f;  // cold
    } else {
        u64 t7 = (u64)(v17 << 3);
        u64 m50;
        f32 m47;
        f32 m48;
        f32 m44;
        u64 l0 = 0x0;
        for (;;) {
            u64 t8 = (u64)((u8*)v16) + l0;
            u64 v18 = At<u64>((void*)t8, 0x0);
            if (v18 == 0) {
                if (t7 != (u64)((u64)l0 + 0x8)) {  // cold
                    l0 = (u64)((u64)l0 + 0x8);  // cold
                    continue;
                } else {
                    m50 = v16;  // cold
                    m47 = 0.0f;  // cold
                    m48 = 0.0f;  // cold
                    m44 = 0.0f;  // cold
                    break;
                }
            } else {
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0xA8);
                u64 r3 = ((u64 (*)(u64, void*))v20)(v18, a1);
                f32 v21 = At<f32>((void*)r3, 0xC);
                f32 v22 = At<f32>((void*)r3, 0x1C);
                f32 v23 = At<f32>((void*)r3, 0x2C);
                u64 v24 = At<u64>(loc10, 0x8);
                m50 = v24;
                m47 = v21;
                m48 = v22;
                m44 = v23;
                break;
            }
        }
        m59 = m50;
        m56 = m47;
        m57 = m48;
        m53 = m44;
    }
    if (m59 != 0) {
        u64 v25 = At<u64>(G_710182C348, 0x10);  // warm 10
        u64 v26 = At<u64>(G_710182C348, 0);  // warm 10
        u64 t9 = (u64)(m59 - v26);  // warm 10
        u64 t10 = (u64)(t9 >> 17);  // warm 10
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // warm 10
        u64 t12 = (u64)((u8*)v25) + t11;  // warm 10
        u64 v27 = At<u64>((void*)t12, 0x0);  // warm 10
        u64 v28 = At<u64>(G_710182C368, 0);  // warm 10
        u64 t13 = (u64)((v27 == 0x0ull) ? v28 : v27);  // warm 10
        if (!(t13 == 0)) {  // warm 10
            u64 v29 = At<u64>((void*)t13, 0x0);  // warm 1
            u64 v30 = At<u64>((void*)v29, 0x30);  // warm 1
            ((void (*)(u64, u64))v30)(t13, m59);  // warm 1
        }
    }
    At<f32>(loc10, 0x0) = m56;
    At<f32>(loc10, 0x4) = m57;
    At<f32>(loc10, 0x8) = m53;
    f32 r5 = Fn_710066FF8C(self, a4, (loc4 + 0x0));
    f32 v31 = At<f32>(G_71013BE4D4, 0);
    f32 v32 = At<f32>(G_71013BEF24, 0);
    f32 t14 = r5 * v31;
    f32 t15 = -90.0f - t14;
    f32 t16 = (t15 >= 0.0f) ? -90.0f : t14;
    f32 t17 = t16 * v32;
    f32 t18 = t16 + -90.0f;
    f32 t19 = t17 * v31;
    f32 r6 = Fn_710066FF8C(self, a4, (loc10 + 0x0));
    f32 t20 = r6 * v31;
    f32 t21 = -90.0f - t20;
    f32 t22 = (t21 >= 0.0f) ? -90.0f : t20;
    f32 t23 = t22 + -90.0f;
    f32 t24 = t22 * v32;
    f32 t25 = t24 * v31;
    f32 t26 = (t23 >= 0.0f) ? 90.0f : t25;
    u64 t27 = (u64)(a1) + 0x6F0298ull;
    u64 v33 = At<u64>((void*)t27, 0x0);
    u64 v34 = At<u64>((void*)v33, 0x8);
    f32 v35 = At<f32>(a2, 0x394);
    f32 t28 = (t18 >= 0.0f) ? 90.0f : t19;
    f32 v36 = At<f32>((void*)v34, 0x178);
    f32 t29 = t26 - t28;
    f32 t30 = v35 + v36;
    f32 v37 = At<f32>(G_71013BEE04, 0);
    f32 v38 = At<f32>(G_71013BE478, 0);
    f32 t31 = t30 * v37;
    f32 t32 = __builtin_bit_cast(f32, (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31));
    f32 t33 = (f32)__builtin_bit_cast(s32, t32);
    f32 t34 = __builtin_elementwise_fma(-(t33), v38, t30);
    f32 t35 = t34 + v38;
    f32 t36 = (t34 < 0.0f) ? t35 : t34;
    f32 t37 = t36 * v31;
    f32 t38 = t37 * 0.25f;
    f32 t39 = -(t37 * 0.25f);
    f32 t40 = t39 - t29;
    f32 t41 = (t40 >= 0.0f) ? t39 : t29;
    f32 t42 = t41 - t38;
    f32 t43 = (t42 >= 0.0f) ? t38 : t41;
    f32 t44 = t28 + t43;
    f32 t45 = __builtin_elementwise_fma(t37, -0.5f, 90.0f);
    f32 t46 = __builtin_elementwise_fma(-(t37), -0.5f, -(90.0f));
    f32 t47 = t44 * v32;
    f32 t48 = t47 * v31;
    f32 t49 = t46 - t48;
    f32 t50 = (t49 >= 0.0f) ? t46 : t48;
    f32 t51 = t50 - t45;
    f32 t52 = (t51 >= 0.0f) ? t45 : t50;
    f32 t53 = t52 * v32;
    return {t53, t51, t49, t37};
}
