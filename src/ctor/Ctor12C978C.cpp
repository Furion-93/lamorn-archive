// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100503840(u64, u64, f32) __asm__("Fn_7100503840");
void Fn_71005C2134(u64, u64, void*) __asm__("Fn_71005C2134");
f32 Fn_71005F4A80(f32, f32, f32) __asm__("Fn_71005F4A80");
u64 Fn_7100A702EC(u64) __asm__("Fn_7100A702EC");
u64 Fn_71012C6B38(void*, u64) __asm__("Fn_71012C6B38");
u64 Fn_71012C6B60(void*, u64) __asm__("Fn_71012C6B60");
u64 Fn_71012C84B4(void*, u64) __asm__("Fn_71012C84B4");
u64 Fn_71012CB42C(void*, u64) __asm__("Fn_71012CB42C");
f32 Fn_71012CB49C(void*, u64) __asm__("Fn_71012CB49C");
f32 Fn_71012CB5E0(void*, u64) __asm__("Fn_71012CB5E0");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(void*) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12C978C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Init12C978C(Obj12C978C* self, u64 a1, f32 f0);

// 0x71012C978C
void Init12C978C(Obj12C978C* self, u64 a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 r0 = Fn_71012C6B60(self, a1);
    u64 r1 = Fn_7100A702EC(r0);
    u64 r2 = Fn_71012CB42C(self, a1);
    u64 t0 = (u64)(r2 >> 32);
    void* m20;
    f32 m17;
    u64 m18;
    if (t0 != 0) {
        u64 r3 = Fn_71012C84B4(self, a1);
        u64 v0 = At<u64>((void*)r3, 0xA8);
        u32 v1 = At<u32>((void*)v0, 0x18);
        void* m15;
        f32 m12;
        u64 m13;
        if ((s32)v1 >= (s32)0x2u) {
            f32 t1 = __builtin_bit_cast(f32, (u32)r2);
            Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)v0 + 0x78);
            u64 r5 = Fn_71012C6B38(self, a1);
            u64 v2 = At<u64>((void*)r5, 0x38);
            f32 v3 = At<f32>((void*)v2, 0x44);
            f32 v4 = At<f32>((void*)v2, 0x3C);
            f32 v5 = At<f32>((void*)v2, 0x40);
            f32 t2 = r4.f1 - v5;
            f32 t3 = r4.f0 - v4;
            At<f32>(loc4, 0x0) = t3;
            At<f32>(loc4, 0x4) = t2;
            f32 t4 = r4.f2 - v3;
            At<f32>(loc4, 0x8) = t4;
            f32 r6 = Fn_Vec3Length((loc4 + 0x0));
            u64 v6 = self->mUnk08;
            f32 t5 = r6 - t1;
            f32 v7 = At<f32>((void*)v6, 0xF0);
            f32 m10;
            if (!(t5 < v7)) {
                m10 = 1.0f;
            } else {
                f32 m6;
                if (v7 < 0.0f) {
                    m6 = 0.0f;
                } else {
                    f32 t6 = __builtin_fabsf(v7);
                    f32 v8 = G_71013BEEAC;
                    f32 m2;
                    if (t6 < v8) {
                        m2 = 0.0f;
                    } else {
                        f32 t7 = t5 / v7;
                        f32 t8 = 0.0f - t7;
                        f32 t9 = (t8 >= 0.0f) ? 0.0f : t7;
                        f32 t10 = t9 + -1.0f;
                        f32 t11 = (t10 >= 0.0f) ? 1.0f : t9;
                        m2 = t11;
                    }
                    m6 = m2;
                }
                m10 = m6;
            }
            m15 = self;
            m12 = m10;
            m13 = 0x0;
        } else {
            m15 = self;
            m12 = 0.0f;
            m13 = r3;
        }
        m20 = m15;
        m17 = m12;
        m18 = m13;
    } else {
        m20 = self;
        m17 = 1.0f;
        m18 = r2;
    }
    u32 v9 = At<u32>((void*)m20, 0xBD4);
    u64 m25;
    if ((u32)(v9 + 0x1u) == 0) {
        m25 = m18;
    } else {
        At<u32>(loc4, 0x0) = 0x0;
        Fn_71005C2134(r1, (u64)v9, (loc4 + 0x0));
        f32 r8 = Fn_71012CB49C(m20, a1);
        f32 t12 = m17 * r8;
        f32 v10 = At<f32>(loc4, 0x0);
        f32 t13 = __builtin_fabsf(v10 - t12);
        f32 m22;
        if (t13 < 0.5f) {
            m22 = t12;
        } else {
            f32 t14 = f0 * 15.0f;
            f32 r9 = Fn_71005F4A80(v10, t12, t14);
            m22 = r9;
        }
        u32 v11 = At<u32>((void*)m20, 0xBD4);
        At<f32>(loc4, 0x0) = m22;
        u64 r10 = Fn_7100503840(r1, (u64)v11, m22);
        m25 = r10;
    }
    u32 v12 = At<u32>((void*)m20, 0xBD8);
    u64 m30;
    if ((u32)(v12 + 0x1u) == 0) {
        m30 = m25;
    } else {
        At<u32>(loc4, 0x0) = 0x0;
        Fn_71005C2134(r1, (u64)v12, (loc4 + 0x0));
        f32 r12 = Fn_71012CB5E0(m20, a1);
        f32 t15 = m17 * r12;
        f32 v13 = At<f32>(loc4, 0x0);
        f32 t16 = __builtin_fabsf(v13 - t15);
        f32 m27;
        if (t16 < 0.5f) {
            m27 = t15;
        } else {
            f32 t17 = f0 * 15.0f;
            f32 r13 = Fn_71005F4A80(v13, t15, t17);
            m27 = r13;
        }
        u32 v14 = At<u32>((void*)m20, 0xBD8);
        At<f32>(loc4, 0x0) = m27;
        u64 r14 = Fn_7100503840(r1, (u64)v14, m27);
        m30 = r14;
    }

}
