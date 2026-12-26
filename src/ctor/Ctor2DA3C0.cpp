// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013C2F00[] __asm__("g_71013C2F00");
u64 EnsureRecords(void*) __asm__("Fn_710017316C");
u64 FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
u64 NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");
u64 Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj2DA3C0 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Init2DA3C0(Obj2DA3C0* self, u8* a1);

// 0x71002DA3C0
Floats3f Init2DA3C0(Obj2DA3C0* self, u8* a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x28];
    u64 r0 = ((u64 (*)(void*))VtableEntry(a1, 0x68))(a1);
    u64 r1 = FindEntityRecord2571E4(r0, self);
    if (r1 == 0) {
        At<u32>(loc0, 0x8) = 0;
        At<u64>(loc0, 0) = 0;
    } else {
        At<u64>(loc0, 0) = At<u64>((void*)r1, 0x84);
        At<u32>(loc0, 0x8) = At<u32>((void*)r1, 0x8C);
        f32 v4 = At<f32>(kNearlyEqualEps, 0);
        u64 r2 = Vec3NearlyEqual((loc0 + 0), G_71013BFA7C, v4);
        if ((((u32)r2 >> 0) & 1) != 0) {
            At<u64>(loc0, 0) = At<u64>((void*)r1, 0x78);
            At<u32>(loc0, 0x8) = At<u32>((void*)r1, 0x80);
        }
        f32 v7 = At<f32>(loc0, 0);
        f32 v8 = At<f32>(loc0, 0x8);
        At<f32>(loc18, 0) = v7;
        At<f32>(loc18, 0x4) = v8;
        u64 r3 = NearlyEqual2D((loc18 + 0), G_71013C2F00, v4);
        if ((((u32)r3 >> 0) & 1) != 0) {
            u64 v9 = self->mUnk6F02B8;
            u64 m8;
            if (v9 == 0) {
                u64 r4 = EnsureRecords(self);
                m8 = self->mUnk6F02B8;
            } else {
                m8 = v9;
            }
            if (!(!(At<f32>((void*)m8, 0) > 0.0f))) {
                f64 v12 = At<f64>((void*)r1, 0x28);
                f64 v13 = At<f64>((void*)r1, 0x30);
                f64 v14 = At<f64>((void*)r1, 0x38);
                f64 v15 = At<f64>((void*)r1, 0x120);
                f64 v16 = At<f64>((void*)r1, 0x128);
                f64 t0 = v13 - v16;
                f64 v17 = At<f64>((void*)r1, 0x50);
                f64 t1 = At<f64>((void*)r1, 0x58) - v16;
                f64 v19 = At<f64>((void*)r1, 0x60);
                f64 t2 = v12 - v15;
                f64 t3 = v17 - v15;
                f64 v20 = At<f64>((void*)r1, 0x130);
                f32 t4 = (f32)t0;
                f32 t5 = (f32)t1;
                f64 t6 = v14 - v20;
                f64 t7 = v19 - v20;
                v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t9 = (f32)t2;
                f32 t10 = (f32)t3;
                f32 t11 = t4 - t5;
                v4f t12 = vsetq_lane_f32(At<f32>((void*)m8, 0), t8, 0);
                f32 t13 = (f32)t6;
                f32 t14 = (f32)t7;
                f32 t15 = t9 - t10;
                f32 t16 = t13 - t14;
                v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
                f32 t18 = t15 * vgetq_lane_f32(t17, 0);
                f32 t19 = t11 * vgetq_lane_f32(t17, 0);
                At<f32>(loc0, 0) = t18;
                At<f32>(loc0, 0x4) = t19;
                At<f32>(loc0, 0x8) = t16 * vgetq_lane_f32(t17, 0);
            }
        }
    }
    return {At<f32>(loc0, 0), At<f32>(loc0, 0x4), At<f32>(loc0, 0x8)};
}
