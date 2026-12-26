// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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

extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
Floats4f GetPosition(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Floats4f Nearest(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 Fn_7100650880(u64, u64) __asm__("Fn_7100650880");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
f32 Fn_7100917CC0(void*, void*, f32, f32, f32) __asm__("Fn_7100917CC0");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj917B08 {
    u8 mPad00[0x930];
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
    u32 v1 = At<u32>(a2, 0);
    u32 v2 = At<u32>(a4, 0);
    At<u32>(loc30, 0x18) = v0;
    At<u32>(loc30, 0x1C) = v1;
    u8* r0 = (u8*)Fn_7100650880(a1, (u64)v2);
    f32 t0 = __builtin_bit_cast(f32, v0);
    f32 m16;
    if (r0 == 0) {
        m16 = t0;
    } else {
        u32 v3 = At<u32>(r0, 0x5F4);
        f32 m12;
        if ((s32)v3 > 0) {
            At<u64>(loc30, 0) = At<u64>(a3, 0);
            At<u32>(loc30, 0x8) = At<u32>(a3, 0x8);
            Floats4f r1 = Nearest(r0 + 0x608, loc30, 0x3F800000BF800000, 0x3F800000, 0.0f);
            Floats4f r2 = GetPosition(r0 + 0x608, r1.f0, r1.f1, r1.f2, r1.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            f32 v6 = At<f32>(r0, 0x600);
            f32 m0;
            if (v6 < 0.0f) {
                m0 = ((v6 + G_71013BEA10) >= 0.0f) ? G_71013BE640 : v6;  // cold
            } else {
                m0 = ((v6 + G_71013BE640) >= 0.0f) ? v6 : G_71013BEA10;
            }
            f32 t5 = r1.f0 + m0;
            f32 v11 = At<f32>(r0, 0x6B0);
            f32 m3;
            if (t5 < 0.0f) {
                m3 = t5 + v11;  // cold
            } else {
                f32 m2;
                if (t5 > v11) {
                    m2 = t5 - v11;  // cold
                } else {
                    m2 = t5;
                }
                m3 = m2;
            }
            Floats3f r3 = ((Floats3f (*)(void*, f32))GetPosition)(r0 + 0x608, m3);
            f32 t8 = r3.f0 - r2.f0;
            f32 t9 = r3.f1 - r2.f1;
            At<f32>(locC, 0) = t8;
            At<f32>(locC, 0x4) = t9;
            At<f32>(locC, 0x8) = r3.f2 - r2.f2;
            Floats3f r4 = Normalized(locC);
            At<f32>(loc18, 0) = r4.f0;
            At<f32>(loc18, 0x4) = r4.f1;
            At<f32>(loc18, 0x8) = r4.f2;
            NormalizedSafe(loc24, loc18);
            f32 r6 = Fn_710069F440(loc24);
            At<f32>(loc30, 0x18) = r6;
            m12 = r6;
        } else {
            u32 v12 = At<u32>(r0, 0x5F8);
            f32 m8;
            if ((s32)v12 < (s32)1) {
                m8 = t0;
            } else {
                At<u64>(loc30, 0) = At<u64>(a3, 0);
                At<u32>(loc30, 0x8) = At<u32>(a3, 0x8);
                Floats4f r7 = Nearest(r0 + 0x608, loc30, 0x3F800000BF800000, 0x3F800000, 0.0f);
                Floats4f r8 = GetPosition(r0 + 0x608, r7.f0, r7.f1, r7.f2, r7.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                f32 v15 = At<f32>(r0, 0x600);
                f32 m4;
                if (v15 < 0.0f) {
                    m4 = ((v15 + G_71013BEA10) >= 0.0f) ? G_71013BE640 : v15;  // cold
                } else {
                    m4 = ((v15 + G_71013BE640) >= 0.0f) ? v15 : G_71013BEA10;
                }
                f32 t15 = r7.f0 + m4;
                f32 v20 = At<f32>(r0, 0x6B0);
                f32 m7;
                if (t15 < 0.0f) {
                    m7 = t15 + v20;  // cold
                } else {
                    f32 m6;
                    if (t15 > v20) {
                        m6 = t15 - v20;  // cold
                    } else {
                        m6 = t15;
                    }
                    m7 = m6;
                }
                Floats3f r9 = ((Floats3f (*)(void*, f32))GetPosition)(r0 + 0x608, m7);
                f32 t18 = r9.f0 - r8.f0;
                f32 t19 = r9.f1 - r8.f1;
                At<f32>(locC, 0) = t18;
                At<f32>(locC, 0x4) = t19;
                At<f32>(locC, 0x8) = r9.f2 - r8.f2;
                Floats3f r10 = Normalized(locC);
                At<f32>(loc18, 0) = r10.f0;
                At<f32>(loc18, 0x4) = r10.f1;
                At<f32>(loc18, 0x8) = r10.f2;
                NormalizedSafe(loc24, loc18);
                f32 r12 = Fn_710069F440(loc24);
                At<f32>(loc30, 0x18) = r12;
                m8 = r12;
            }
            m12 = m8;
        }
        m16 = m12;
    }
    f32 r13 = Fn_7100917CC0(a2, loc30 + 0x18, f0, G_71013BECC4, G_71013BEA00);
    return {m16, r13};
}
