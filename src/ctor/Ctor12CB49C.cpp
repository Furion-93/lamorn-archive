// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012C84B4(void*, void*) __asm__("Fn_71012C84B4");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(void*) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj12CB49C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

f32 Fn_71012CB49C(Obj12CB49C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71012CB49C");

// 0x71012CB49C
f32 Fn_71012CB49C(Obj12CB49C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u64 v1 = self->mUnk08;
    f32 v2 = At<f32>((void*)r1, 0x444);
    f32 v3 = At<f32>((void*)v1, 0x11C);
    f32 m41;
    u64 m43;
    if (v2 < v3) {
        m41 = 0.0f;
        m43 = r1;
    } else {
        u64 r2 = Fn_71012C84B4(self, a1);
        u64 v4 = At<u64>((void*)r2, 0xA8);
        u32 v5 = At<u32>((void*)v4, 0x18);
        f32 m27;
        u64 m29;
        if ((s32)v5 < (s32)0x3u) {
            m27 = 0.0f;
            m29 = r2;
        } else {
            Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)v4 + 0x20);
            Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)v4 + 0x78);
            Floats3f r5 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)v4 + 0xD0);
            f32 t0 = r4.f0 - r3.f0;
            f32 t1 = r4.f1 - r3.f1;
            f32 t2 = r4.f2 - r3.f2;
            f32 t3 = r5.f0 - r4.f0;
            At<f32>(loc14, 0x0) = t0;
            At<f32>(loc14, 0x4) = t1;
            f32 t4 = r5.f1 - r4.f1;
            f32 t5 = r5.f2 - r4.f2;
            At<f32>(loc14, 0x8) = t2;
            At<f32>(loc8, 0x0) = t3;
            At<f32>(loc8, 0x4) = t4;
            At<f32>(loc8, 0x8) = t5;
            u64 r6 = Fn_CanNormalizeVec((loc14 + 0x0));
            f32 m14;
            u64 m15;
            if ((((u32)r6 >> 0) & 1) == 0) {
                m14 = 0.0f;
                m15 = r6;
            } else {
                u64 r7 = Fn_CanNormalizeVec((loc8 + 0x0));
                f32 m5;
                u64 m6;
                if ((((u32)r7 >> 0) & 1) == 0) {
                    m5 = 0.0f;
                    m6 = r7;
                } else {
                    f32 v6 = At<f32>(loc14, 0x4);
                    f32 v7 = At<f32>(loc14, 0x8);
                    f32 v8 = At<f32>(loc8, 0x0);
                    f32 v9 = At<f32>(loc8, 0x4);
                    f32 t6 = v6 * v9;
                    f32 v10 = At<f32>(loc8, 0x8);
                    f32 v11 = At<f32>(loc14, 0x0);
                    f32 t7 = __builtin_elementwise_fma(v7, v8, t6);
                    f32 t8 = __builtin_elementwise_fma(-(v11), v10, t7);
                    f32 r8 = Fn_AngleBetween((loc14 + 0x0), (loc8 + 0x0));
                    u64 xj8_0 = JUNK_X(0);
                    f32 v12 = At<f32>(G_71013BEE04, 0);
                    f32 t9 = r8 * v12;
                    [[gnu::nodebug]] f32 t10 = t9 * 360.0f;
                    [[gnu::nodebug]] f32 t11 = -(t9 * 360.0f);
                    f32 t12 = (t8 >= 0.0f) ? t10 : t11;
                    m5 = t12;
                    m6 = xj8_0;
                }
                m14 = m5;
                m15 = m6;
            }
            m27 = m14;
            m29 = m15;
        }
        m41 = m27;
        m43 = m29;
    }
    return m41;
}

