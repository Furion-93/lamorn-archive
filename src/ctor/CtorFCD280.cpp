// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100664BB0(void*) __asm__("Fn_7100664BB0");
void Fn_7100FCDABC(void*, u64, u64) __asm__("Fn_7100FCDABC");
void Fn_7100FCDBE8(void*, u64, void*, f32) __asm__("Fn_7100FCDBE8");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjFCD280 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
};

void InitFCD280(ObjFCD280* self, u64 a1, f32 f0);

// 0x7100FCD280
void InitFCD280(ObjFCD280* self, u64 a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk90;
    f32 m36;
    if (v0 == 0x1u) {
        u64 v1 = self->mUnk30;
        u64 r0 = Fn_7100664BB0((u8*)v1 + 0x18);
        u64 v2 = self->mUnk30;
        u64 m8;
        f32 m2;
        if ((u32)r0 == 0) {
            f32 v3 = At<f32>((void*)v2, 0xBC);
            f32 v4 = G_71013BEEAC;
            f32 t0 = __builtin_fabsf(v3);
            f32 m0;
            if (t0 < v4) {
                m0 = 0.0f;
            } else {
                f32 v5 = self->mUnk80;
                f32 t1 = v5 / v3;
                f32 t2 = t1 + -1.0f;
                f32 t3 = (t2 >= 0.0f) ? 1.0f : t1;
                m0 = t3;
            }
            m8 = v2;
            m2 = m0;
        } else {
            f32 v6 = self->mUnk80;
            f32 r1 = Fn_EvaluateCurveAt((u8*)v2 + 0x18, 0x0, v6, JUNK_S(1), JUNK_S(2));
            u64 v7 = self->mUnk30;
            m8 = v7;
            m2 = r1;
        }
        f32 v8 = self->mUnk80;
        f32 t4 = v8 + f0;
        self->mUnk80 = t4;
        f32 v9 = At<f32>((void*)m8, 0xBC);
        f32 m9;
        if (!(t4 >= v9)) {
            m9 = m2;
        } else {
            Fn_7100FCDABC(self, a1, 0x2);
            m9 = 1.0f;
        }
        m36 = m9;
    } else {
        f32 m30;
        if (v0 == 0x3u) {
            u64 v10 = self->mUnk30;
            u64 r3 = Fn_7100664BB0((u8*)v10 + 0x48);
            u64 v11 = self->mUnk30;
            u64 m23;
            f32 m17;
            if ((u32)r3 == 0) {
                f32 v12 = At<f32>((void*)v11, 0xC0);
                f32 v13 = G_71013BEEAC;
                f32 t5 = __builtin_fabsf(v12);
                f32 m15;
                if (t5 < v13) {
                    m15 = 0.0f;
                } else {
                    f32 v14 = self->mUnk80;
                    f32 t6 = v14 / v12;
                    f32 t7 = 1.0f - t6;
                    f32 t8 = (t7 >= 0.0f) ? t7 : 0.0f;
                    m15 = t8;
                }
                m23 = v11;
                m17 = m15;
            } else {
                f32 v15 = self->mUnk80;
                f32 r4 = Fn_EvaluateCurveAt((u8*)v11 + 0x48, 0x0, v15, JUNK_S(1), JUNK_S(2));
                u64 v16 = self->mUnk30;
                m23 = v16;
                m17 = r4;
            }
            f32 v17 = self->mUnk80;
            f32 t9 = v17 + f0;
            self->mUnk80 = t9;
            f32 v18 = At<f32>((void*)m23, 0xC0);
            f32 m24;
            if (!(t9 >= v18)) {
                m24 = m17;
            } else {
                Fn_7100FCDABC(self, a1, 0x0);
                m24 = 0.0f;
            }
            m30 = m24;
        } else {
            f32 t10 = 0.0f;
            if (!((v0 != 0x2u)))  // warm 100
                t10 = 1.0f;  // warm 100
            m30 = t10;
        }
        m36 = m30;
    }
    f32 v19 = self->mUnk84;
    f32 v20 = self->mUnk88;
    f32 v21 = self->mUnk8C;
    f32 t11 = m36 * v20;
    f32 t12 = m36 * v19;
    f32 t13 = m36 * v21;
    At<f32>(loc4, 0x8) = t13;
    At<f32>(loc4, 0x0) = t12;
    At<f32>(loc4, 0x4) = t11;
    Fn_7100FCDBE8(self, a1, (loc4 + 0x0), f0);
}
