// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 CurveIsSet(void*) __asm__("Fn_7100664BB0");
void Fn_7100FCDABC(void*, u64, u64) __asm__("Fn_7100FCDABC");
void Fn_7100FCDBE8(void*, u64, void*, f32) __asm__("Fn_7100FCDBE8");
f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjFCD280 {
    u8 mPad00[0x30];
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
    if (v0 == 1) {
        u64 r0 = CurveIsSet(((u8*)self->mUnk30) + 0x18);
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
                f32 t1 = self->mUnk80 / v3;
                m0 = ((t1 + -1.0f) >= 0.0f) ? 1.0f : t1;
            }
            m8 = v2;
            m2 = m0;
        } else {
            f32 r1 = EvaluateCurveAt((u8*)v2 + 0x18, 0, self->mUnk80, JUNK_S(1), JUNK_S(2));
            m8 = self->mUnk30;
            m2 = r1;
        }
        f32 t4 = self->mUnk80 + f0;
        self->mUnk80 = t4;
        f32 v9 = At<f32>((void*)m8, 0xBC);
        f32 m9;
        if (!(t4 >= v9)) {
            m9 = m2;
        } else {
            Fn_7100FCDABC(self, a1, 2);
            m9 = 1.0f;
        }
        m36 = m9;
    } else {
        f32 m30;
        if (v0 == 3) {
            u64 r3 = CurveIsSet(((u8*)self->mUnk30) + 0x48);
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
                    f32 t7 = 1.0f - (self->mUnk80 / v12);
                    m15 = (t7 >= 0.0f) ? t7 : 0.0f;
                }
                m23 = v11;
                m17 = m15;
            } else {
                f32 r4 = EvaluateCurveAt((u8*)v11 + 0x48, 0, self->mUnk80, JUNK_S(1), JUNK_S(2));
                m23 = self->mUnk30;
                m17 = r4;
            }
            f32 t9 = self->mUnk80 + f0;
            self->mUnk80 = t9;
            f32 v18 = At<f32>((void*)m23, 0xC0);
            f32 m24;
            if (!(t9 >= v18)) {
                m24 = m17;
            } else {
                Fn_7100FCDABC(self, a1, 0);
                m24 = 0.0f;
            }
            m30 = m24;
        } else {
            f32 t10 = 0.0f;
            if (!((v0 != 2)))  // warm 100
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
    At<f32>(loc4, 0x8) = m36 * v21;
    At<f32>(loc4, 0) = t12;
    At<f32>(loc4, 0x4) = t11;
    Fn_7100FCDBE8(self, a1, (loc4 + 0), f0);
}
