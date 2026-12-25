// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");

struct ObjEAAF88 {
    u8 mPad0[0x58];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0xD8];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x1C];
    f32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
    f32 mUnk160;  // 0x160
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
    u8 mPad170[0x1020];
    u32 mUnk1190;  // 0x1190
};

Floats4f InitEAAF88(ObjEAAF88* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100EAAF88
Floats4f InitEAAF88(ObjEAAF88* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = self->mUnk58;
    f32 m9;
    f32 m10;
    f32 m11;
    f32 m12;
    if (!(v0 > 0.0f)) {
        u64 v1 = At<u64>(G_71013C2E70, 0);
        u64 v2 = At<u64>(G_71013C2E70, 0x8);
        u64 v3 = At<u64>(G_71013C2E70, 0x10);
        At<u64>(self, 0xFE0) = v1;
        At<u64>(self, 0xFE8) = v2;
        At<u64>(self, 0xFF0) = v3;
        m9 = v0;
        m10 = f1;
        m11 = f2;
        m12 = f3;
    } else {
        f32 v4 = self->mUnk5C;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        if (v4 > 0.0f) {
            f32 v5 = self->mUnk158;
            f32 t0 = v0 * 0.5f;
            f32 v6 = self->mUnk164;
            f32 v7 = self->mUnk15C;
            f32 v8 = self->mUnk168;
            f32 t1 = v4 * 0.5f;
            f32 t2 = v6 - v5;
            f32 t3 = v8 - v7;
            f32 t4 = v5 + v6;
            f32 t5 = v7 + v8;
            f32 v9 = self->mUnk160;
            f32 v10 = self->mUnk16C;
            f32 t6 = v10 - v9;
            f32 t7 = v9 + v10;
            f32 t8 = t2 * 0.5f;
            f32 t9 = t3 * 0.5f;
            f32 t10 = t4 * 0.5f;
            f32 t11 = t5 * 0.5f;
            u32 v11 = self->mUnk138;
            f32 t12 = t0 - t8;
            f32 t13 = t1 - t9;
            f32 t14 = t10 - t12;
            f32 t15 = t10 + t12;
            f32 t16 = ((u32)(v11 & 0x10u) == 0) ? t10 : t14;
            f32 t17 = t11 + t13;
            f32 t18 = t11 - t13;
            f32 t19 = ((u32)(v11 & 0x4u) == 0) ? t16 : t15;
            f32 t20 = t6 * 0.5f;
            f32 t21 = t7 * 0.5f;
            f32 t22 = ((u32)(v11 & 0x100u) == 0) ? t11 : t17;
            f32 t23 = ((u32)(v11 & 0x40u) == 0) ? t22 : t18;
            f32 t24 = ((u32)(v11 & 0x20000000u) == 0) ? t0 : t8;
            f32 t25 = t21 - t20;
            f32 t26 = ((u32)(v11 & 0x20000000u) == 0) ? t1 : t9;
            f32 t27 = t23 - t26;
            f32 t28 = t26 + t23;
            At<f32>(self, 0xFE8) = t25;
            f32 t29 = t19 - t24;
            f32 t30 = t24 + t19;
            At<f32>(self, 0xFE4) = t27;
            At<f32>(self, 0xFF0) = t28;
            At<f32>(self, 0xFEC) = t30;
            f32 t31 = t20 + t21;
            At<f32>(self, 0xFE0) = t29;
            At<f32>(self, 0xFF4) = t31;
            m0 = t31;
            m1 = t28;
            m2 = t19;
            m3 = t29;
        } else {
            u64 v12 = At<u64>(G_71013C2E70, 0);
            u64 v13 = At<u64>(G_71013C2E70, 0x8);
            u64 v14 = At<u64>(G_71013C2E70, 0x10);
            At<u64>(self, 0xFE0) = v12;
            At<u64>(self, 0xFE8) = v13;
            At<u64>(self, 0xFF0) = v14;
            m0 = v0;
            m1 = v4;
            m2 = f2;
            m3 = f3;
        }
        m9 = m0;
        m10 = m1;
        m11 = m2;
        m12 = m3;
    }
    self->mUnk1190 = 0x3;
    u64 t32 = (u64)(self) + 0x1194ull;
    u32 v15 = (u32)At<u8>((void*)t32, 0x0);
    u32 t33 = (u32)(v15 | 0x7u);
    u64 t34 = (u64)(self) + 0x1194ull;
    At<u8>((void*)t34, 0x0) = (u8)t33;
    return {m9, m10, m11, m12};
}
