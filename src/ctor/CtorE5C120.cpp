// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE5C120 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
};

void InitE5C120(ObjE5C120* self, f32 f0, f32 f1);

// 0x7100E5C120
void InitE5C120(ObjE5C120* self, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x10];
    u64 m27;
    if (!(f0 > 0.0f)) {
        m27 = (u64)self;
    } else {
        u32 v0 = self->mUnk08;
        u64 m20;
        if ((s32)v0 < (s32)1) {
            m20 = (u64)self;
        } else {
            u64 m11;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = 0;
            u64 l3 = 0xC;
            for (;;) {
                u64 v1 = self->mUnk10;
                u8* t0 = (u8*)(v1 + l3);
                f32 v2 = At<f32>(t0, 0);
                f32 v3 = At<f32>(t0, 0x4);
                f32 v4 = At<f32>(t0, -8);
                f32 v5 = At<f32>(t0, -4);
                f32 v6 = At<f32>(t0, 0x8);
                f32 t1 = At<f32>(t0, -0xC) - v2;
                f32 t2 = v4 - v3;
                At<f32>(frame, 0x4) = t1;
                At<f32>(frame, 0x8) = t2;
                At<f32>(frame, 0xC) = v5 - v6;
                f32 r0 = Vec3Length(frame + 0x4);
                u64 xj0_0 = JUNK_X(0);
                f32 t4 = r0 / f0;
                f32 v8 = self->mUnk18;
                f32 m0;
                u64 m4;
                if (!(t4 > v8)) {
                    u64 v9 = self->mUnk10;
                    u8* t5 = (u8*)(v9 + l3);
                    u64 v10 = At<u64>(t0, -0xC);
                    At<u32>(t5, 0x8) = At<u32>(t0, -4);
                    At<u64>(t5, 0) = v10;
                    m0 = v8;
                    m4 = xj0_0;
                } else {
                    f32 t6 = v8 * f0;
                    Floats3f r1 = Normalized(frame + 0x4);
                    u64 xj1_0 = JUNK_X(0);
                    f32 t7 = t6 * r1.f0;
                    f32 v12 = At<f32>(t0, 0);
                    f32 v13 = At<f32>(t0, 0x4);
                    f32 t8 = t6 * r1.f1;
                    f32 t9 = t6 * r1.f2;
                    u64 v14 = self->mUnk10;
                    u8* t10 = (u8*)(v14 + l3);
                    f32 t11 = v12 + t7;
                    f32 v15 = At<f32>(t0, 0x8);
                    f32 t12 = v13 + t8;
                    At<f32>(t10, 0) = t11;
                    f32 t13 = v15 + t9;
                    At<f32>(t10, 0x4) = t12;
                    At<f32>(t10, 0x8) = t13;
                    m0 = t13;
                    m4 = xj1_0;
                }
                u64 v16 = (u64)(s32)self->mUnk08;
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v16) {
                    l0 = m0;
                    l1 = m4;
                    l2 = (u64)l2 + 0x1;
                    l3 = (u64)l3 + 0x18;
                    continue;
                }
                m11 = m4;
                break;
            }
            m20 = m11;
        }
        m27 = m20;
    }

}
