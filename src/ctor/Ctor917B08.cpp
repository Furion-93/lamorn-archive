// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
Floats4f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Floats4f Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 Fn_7100650880(u64, u64) __asm__("Fn_7100650880");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
f32 Fn_7100917CC0(void*, void*, f32, f32, f32) __asm__("Fn_7100917CC0");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj917B08 {
    u8 mPad0[0x930];
    u32 mUnk930;  // 0x930
};

Floats2f Init917B08(Obj917B08* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0);

// 0x7100917B08
Floats2f Init917B08(Obj917B08* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0) {
    alignas(16) u8 loc30[0x70];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u32 v0 = self->mUnk930;
    u32 v1 = At<u32>(a2, 0x0);
    u32 v2 = At<u32>(a4, 0x0);
    At<u32>(loc30, 0x18) = v0;
    At<u32>(loc30, 0x1C) = v1;
    u64 r0 = Fn_7100650880(a1, (u64)v2);
    f32 t0 = __builtin_bit_cast(f32, v0);
    f32 m16;
    if (r0 == 0) {
        m16 = t0;
    } else {
        u32 v3 = At<u32>((void*)r0, 0x5F4);
        f32 m12;
        if ((s32)v3 > (s32)0x0u) {
            u64 v4 = At<u64>(a3, 0x0);
            At<u64>(loc30, 0x0) = v4;
            u32 v5 = At<u32>(a3, 0x8);
            At<u32>(loc30, 0x8) = v5;
            Floats4f r1 = Fn_71001A0F24((u8*)r0 + 0x608, (loc30 + 0x0), 0x3F800000BF800000, 0x3F800000, 0.0f);
            Floats4f r2 = Fn_710009BEF8((u8*)r0 + 0x608, r1.f0, r1.f1, r1.f2, r1.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            f32 v6 = At<f32>((void*)r0, 0x600);
            f32 m0;
            if (v6 < 0.0f) {
                f32 v7 = G_71013BEA10;  // cold
                f32 t1 = v6 + v7;  // cold
                f32 v8 = G_71013BE640;  // cold
                f32 t2 = (t1 >= 0.0f) ? v8 : v6;  // cold
                m0 = t2;  // cold
            } else {
                f32 v9 = G_71013BE640;
                f32 t3 = v6 + v9;
                f32 v10 = G_71013BEA10;
                f32 t4 = (t3 >= 0.0f) ? v6 : v10;
                m0 = t4;
            }
            f32 t5 = r1.f0 + m0;
            f32 v11 = At<f32>((void*)r0, 0x6B0);
            f32 m3;
            if (t5 < 0.0f) {
                f32 t6 = t5 + v11;  // cold
                m3 = t6;  // cold
            } else {
                f32 m2;
                if (t5 > v11) {
                    f32 t7 = t5 - v11;  // cold
                    m2 = t7;  // cold
                } else {
                    m2 = t5;
                }
                m3 = m2;
            }
            Floats3f r3 = ((Floats3f (*)(void*, f32))Fn_710009BEF8)((u8*)r0 + 0x608, m3);
            f32 t8 = r3.f0 - r2.f0;
            f32 t9 = r3.f1 - r2.f1;
            At<f32>(locC, 0x0) = t8;
            At<f32>(locC, 0x4) = t9;
            f32 t10 = r3.f2 - r2.f2;
            At<f32>(locC, 0x8) = t10;
            Floats3f r4 = Fn_Normalized((locC + 0x0));
            At<f32>(loc18, 0x0) = r4.f0;
            At<f32>(loc18, 0x4) = r4.f1;
            At<f32>(loc18, 0x8) = r4.f2;
            Fn_NormalizedSafe((loc24 + 0x0), (loc18 + 0x0));
            f32 r6 = Fn_710069F440((loc24 + 0x0));
            At<f32>(loc30, 0x18) = r6;
            m12 = r6;
        } else {
            u32 v12 = At<u32>((void*)r0, 0x5F8);
            f32 m8;
            if ((s32)v12 < (s32)0x1u) {
                m8 = t0;
            } else {
                u64 v13 = At<u64>(a3, 0x0);
                At<u64>(loc30, 0x0) = v13;
                u32 v14 = At<u32>(a3, 0x8);
                At<u32>(loc30, 0x8) = v14;
                Floats4f r7 = Fn_71001A0F24((u8*)r0 + 0x608, (loc30 + 0x0), 0x3F800000BF800000, 0x3F800000, 0.0f);
                Floats4f r8 = Fn_710009BEF8((u8*)r0 + 0x608, r7.f0, r7.f1, r7.f2, r7.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                f32 v15 = At<f32>((void*)r0, 0x600);
                f32 m4;
                if (v15 < 0.0f) {
                    f32 v16 = G_71013BEA10;  // cold
                    f32 t11 = v15 + v16;  // cold
                    f32 v17 = G_71013BE640;  // cold
                    f32 t12 = (t11 >= 0.0f) ? v17 : v15;  // cold
                    m4 = t12;  // cold
                } else {
                    f32 v18 = G_71013BE640;
                    f32 t13 = v15 + v18;
                    f32 v19 = G_71013BEA10;
                    f32 t14 = (t13 >= 0.0f) ? v15 : v19;
                    m4 = t14;
                }
                f32 t15 = r7.f0 + m4;
                f32 v20 = At<f32>((void*)r0, 0x6B0);
                f32 m7;
                if (t15 < 0.0f) {
                    f32 t16 = t15 + v20;  // cold
                    m7 = t16;  // cold
                } else {
                    f32 m6;
                    if (t15 > v20) {
                        f32 t17 = t15 - v20;  // cold
                        m6 = t17;  // cold
                    } else {
                        m6 = t15;
                    }
                    m7 = m6;
                }
                Floats3f r9 = ((Floats3f (*)(void*, f32))Fn_710009BEF8)((u8*)r0 + 0x608, m7);
                f32 t18 = r9.f0 - r8.f0;
                f32 t19 = r9.f1 - r8.f1;
                At<f32>(locC, 0x0) = t18;
                At<f32>(locC, 0x4) = t19;
                f32 t20 = r9.f2 - r8.f2;
                At<f32>(locC, 0x8) = t20;
                Floats3f r10 = Fn_Normalized((locC + 0x0));
                At<f32>(loc18, 0x0) = r10.f0;
                At<f32>(loc18, 0x4) = r10.f1;
                At<f32>(loc18, 0x8) = r10.f2;
                Fn_NormalizedSafe((loc24 + 0x0), (loc18 + 0x0));
                f32 r12 = Fn_710069F440((loc24 + 0x0));
                At<f32>(loc30, 0x18) = r12;
                m8 = r12;
            }
            m12 = m8;
        }
        m16 = m12;
    }
    f32 v21 = G_71013BECC4;
    f32 v22 = G_71013BEA00;
    f32 r13 = Fn_7100917CC0(a2, (loc30 + 0x18), f0, v21, v22);
    return {m16, r13};
}
