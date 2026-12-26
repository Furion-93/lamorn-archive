// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_71002C4048(void*) __asm__("Fn_71002C4048");
Floats3f AabbClosest(void*, void*) __asm__("_Z11AabbClosestPK9AabbShapePK9AudioVec3");
bool AabbContains(void*, void*) __asm__("_Z12AabbContainsPKvPK9AudioVec3");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj947750 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

struct Arg1_947750 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_7100947750(Obj947750* self, Arg1_947750* a1) __asm__("Fn_7100947750");

// 0x7100947750
Floats3f Fn_7100947750(Obj947750* self, Arg1_947750* a1) {
    alignas(16) u8 frame[0x30];
    bool r0 = AabbContains(self, a1);
    f32 m13;
    f32 m14;
    f32 m15;
    if (!r0) {
        Floats3f r1 = AabbClosest(self, a1);
        f32 v0 = a1->mUnk00;
        f32 v1 = a1->mUnk04;
        f32 v2 = a1->mUnk08;
        f32 t0 = v1 - r1.f1;
        At<f32>(frame, 0x18) = v0 - r1.f0;
        At<f32>(frame, 0x1C) = t0;
        At<f32>(frame, 0x20) = v2 - r1.f2;
        u64 r2 = NormalizedSafe(frame + 0x24, frame + 0x18);
        f32 v3 = At<f32>(frame, 0x24);
        f32 v4 = At<f32>(frame, 0x28);
        f32 v5 = At<f32>(frame, 0x2C);
        m13 = v3;
        m14 = v4;
        m15 = v5;
    } else {
        f32 v6 = self->mUnk00;
        f32 v7 = self->mUnk04;
        f32 v8 = self->mUnk10;
        f32 v9 = self->mUnk14;
        f32 v10 = self->mUnk08;
        f32 t3 = v6 + self->mUnk0C;
        f32 t4 = v7 + v8;
        f32 t5 = v10 + v9;
        f32 t6 = t3 * 0.5f;
        f32 v12 = a1->mUnk00;
        f32 v13 = a1->mUnk04;
        f32 t7 = t4 * 0.5f;
        f32 t8 = t5 * 0.5f;
        f32 t9 = v12 - t6;
        f32 t10 = v13 - t7;
        f32 v14 = a1->mUnk08;
        At<f32>(frame, 0x18) = t9;
        At<f32>(frame, 0x1C) = t10;
        At<f32>(frame, 0x20) = v14 - t8;
        u64 r3 = CanNormalizeVec(frame + 0x18);
        f32 m6;
        f32 m7;
        f32 m8;
        if ((((u32)r3 >> 0) & 1) == 0) {
            m6 = 0.0f;  // cold
            m7 = 1.0f;  // cold
            m8 = 0.0f;  // cold
        } else {
            f32 v15 = self->mUnk00;
            f32 v16 = self->mUnk04;
            f32 v17 = self->mUnk08;
            f32 t12 = self->mUnk0C - v15;
            f32 v19 = self->mUnk10;
            f32 v20 = self->mUnk14;
            f32 t13 = v19 - v16;
            f32 t14 = v20 - v17;
            f32 v21 = At<f32>(frame, 0x18);
            f32 v22 = At<f32>(frame, 0x1C);
            f32 t15 = t12 * 0.5f;
            f32 t16 = __builtin_fabsf(v22);
            f32 t17 = __builtin_fabsf(v21);
            f32 t18 = t13 * 0.5f;
            f32 t19 = t14 * 0.5f;
            f32 t20 = t15 - t17;
            f32 v23 = At<f32>(frame, 0x20);
            f32 t21 = t18 - t16;
            f32 t22 = __builtin_fabsf(v23);
            At<f32>(frame, 0xC) = t20;
            At<f32>(frame, 0x10) = t21;
            At<f32>(frame, 0x14) = t19 - t22;
            u64 r4 = Fn_71002C4048(frame + 0xC);
            f32 m3;
            f32 m4;
            f32 m5;
            if ((u32)r4 == 2) {
                f32 t24 = (At<f32>(frame, 0x20) >= 0.0f) ? 1.0f : -1.0f;  // cold
                f32 t25 = t24 * 0.0f;  // cold
                m3 = t25;  // cold
                m4 = t25;  // cold
                m5 = t24;  // cold
            } else {
                f32 m0;
                f32 m1;
                f32 m2;
                if ((u32)r4 != 0) {
                    f32 t26 = (At<f32>(frame, 0x1C) >= 0.0f) ? 1.0f : -1.0f;  // warm 1
                    f32 t27 = t26 * 0.0f;  // warm 1
                    m0 = t27;  // warm 1
                    m1 = t26;  // warm 1
                    m2 = t27;  // warm 1
                } else {
                    f32 t28 = (At<f32>(frame, 0x18) >= 0.0f) ? 1.0f : -1.0f;
                    f32 t29 = t28 * 0.0f;
                    m0 = t28;
                    m1 = t29;
                    m2 = t29;
                }
                m3 = m0;
                m4 = m1;
                m5 = m2;
            }
            m6 = m3;
            m7 = m4;
            m8 = m5;
        }
        m13 = m6;
        m14 = m7;
        m15 = m8;
    }
    return {m13, m14, m15};
}
