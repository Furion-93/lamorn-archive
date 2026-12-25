// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101356A6C(void*, f32) __asm__("Fn_7101356A6C");
u64 Fn_7101356AC0(void*, u64, f32) __asm__("Fn_7101356AC0");
u64 Fn_7101356CE4(void*, u64) __asm__("Fn_7101356CE4");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");

struct Obj1355C7C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x490];
    f32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x30];
    u32 mUnk4FC;  // 0x4FC
    u32 mUnk500;  // 0x500
    f32 mUnk504;  // 0x504
    f32 mUnk508;  // 0x508
    f32 mUnk50C;  // 0x50C
};

u64 Init1355C7C(Obj1355C7C* self, u64 a1, f32 f0);

// 0x7101355C7C
u64 Init1355C7C(Obj1355C7C* self, u64 a1, f32 f0) {
    u64 r0 = Fn_7101356A6C((u8*)self + 0x4C8, f0);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u32 v0 = self->mUnk4FC;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
        if (!ent0) {
            m3 = 0x0;  // cold
        } else {
            u64 m1;
            u64 m0;
            u64 v1 = (u64)ent0;
            m0 = v1;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r1 = Fn_CastEntity6F9160(m6);
        if (!(r1 == 0)) {
            f32 v4 = self->mUnk4C8;
            At<f32>((void*)r1, 0x1E0) = v4;
        }
    }
    u64 r2 = Fn_7101356AC0(self, a1, f0);
    f32 v5 = self->mUnk504;
    u64 m28;
    if (!(v5 > 0.0f)) {
        m28 = r2;
    } else {
        u32 t4 = (u32)(v5 != v5 ? 0 : v5 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v5 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v5);
        f32 t5 = v5 - f0;
        f32 t6 = 0.0f - t5;
        f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
        u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
        self->mUnk504 = t7;
        f32 m15;
        u64 m18;
        if (t4 == t8) {
            m15 = t7;
            m18 = r2;
        } else {
            u64 r3 = Fn_CEntityComponent_SendState(self, 0x2C4C19, a1);
            f32 v6 = self->mUnk504;
            m15 = v6;
            m18 = r3;
        }
        u64 m23;
        if (!(m15 == 0.0f)) {
            m23 = m18;
        } else {
            u64 r4 = Fn_7101356CE4(self, a1);
            m23 = r4;
        }
        m28 = m23;
    }
    u32 v7 = self->mUnk500;
    u32 t9 = (u32)(v7 | 0x2u);
    u64 m38;
    if (t9 != 0x2u) {
        m38 = m28;
    } else {
        f32 v8 = self->mUnk508;
        f32 t10 = v8 - f0;
        f32 t11 = 0.0f - t10;
        f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
        self->mUnk508 = t12;
        u64 m33;
        if (!(t12 == 0.0f)) {
            m33 = m28;
        } else {
            self->mUnk500 = 0x1;
            u64 r5 = Fn_CEntityComponent_SendState(self, 0x8D8A87EA, a1);
            m33 = r5;
        }
        m38 = m33;
    }
    u64 v9 = self->mUnk30;
    f32 v10 = self->mUnk50C;
    f32 v11 = At<f32>((void*)v9, 0x5C);
    f32 m40;
    f32 m41;
    if (!(v10 < v11)) {
        m40 = v11;
        m41 = v10;
    } else {
        f32 t13 = v10 + f0;
        f32 t14 = t13 - v11;
        f32 t15 = (t14 >= 0.0f) ? v11 : t13;
        self->mUnk50C = t15;
        m40 = t15;
        m41 = t13;
    }
    return m38;
}
