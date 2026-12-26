// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100A1310C(void*, u64, void*, f32) __asm__("Fn_7100A1310C");
Floats3f RotateYA130C0(void*, f32) __asm__("_Z13RotateYA130C0PK11Vec3_8ECE60f");

struct ObjA12FC0;

Floats3f InitA12FC0(ObjA12FC0* self, u64 a1, u8* a2);

// 0x7100A12FC0
Floats3f InitA12FC0(ObjA12FC0* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    f32 m5;
    f32 m2;
    f32 m3;
    f32 l0 = 0.0f;
    u64 l1 = (u64)self;
    u64 l2 = 1;
    for (;;) {
        f32 t0 = l0 * 10.0f;
        Floats3f r0 = RotateYA130C0(a2, t0);
        At<f32>(loc4, 0) = r0.f0;
        At<f32>(loc4, 0x4) = r0.f1;
        At<f32>(loc4, 0x8) = r0.f2;
        u64 r1 = Fn_7100A1310C(self, a1, loc4, 30.0f);
        if ((((u32)r1 >> 0) & 1) != 0) {
            m5 = r0.f0;
            m2 = r0.f1;
            m3 = r0.f2;
            break;
        }
        Floats3f r2 = RotateYA130C0(a2, -t0);
        At<f32>(loc4, 0) = r2.f0;
        At<f32>(loc4, 0x4) = r2.f1;
        At<f32>(loc4, 0x8) = r2.f2;
        u64 r3 = Fn_7100A1310C(self, a1, loc4, 30.0f);
        if ((((u32)r3 >> 0) & 1) != 0) {
            m5 = r2.f0;
            m2 = r2.f1;
            m3 = r2.f2;
            break;
        }
        f32 t2 = (f32)(s32)(u32)l2;
        u32 t3 = (u32)l2 + 1;
        if (t3 != 0xDu) {
            l0 = t2;
            l1 = r3;
            l2 = (u64)t3;
            continue;
        }
        f32 v0 = At<f32>(a2, 0);
        f32 t4 = -At<f32>(a2, 0x4);
        f32 t5 = -v0;
        f32 t6 = -At<f32>(a2, 0x8);
        m5 = t5;
        m2 = t4;
        m3 = t6;
        break;
    }
    return {m5, m2, m3};
}
