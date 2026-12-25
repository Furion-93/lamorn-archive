// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

u64 Fn_7100A1310C(void*, u64, void*, f32) __asm__("Fn_7100A1310C");
Floats3f Fn_RotateYA130C0(void*, f32) __asm__("_Z13RotateYA130C0PK11Vec3_8ECE60f");

struct ObjA12FC0 {
    u8 mData[1];
};

Floats3f InitA12FC0(ObjA12FC0* self, u64 a1, u8* a2);

// 0x7100A12FC0
Floats3f InitA12FC0(ObjA12FC0* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    f32 m5;
    f32 m2;
    f32 m3;
    u64 m6;
    f32 l0 = 0.0f;
    u64 l1 = (u64)(u64)self;
    u64 l2 = 0x1;
    for (;;) {
        f32 t0 = l0 * 10.0f;
        Floats3f r0 = Fn_RotateYA130C0(a2, t0);
        At<f32>(loc4, 0x0) = r0.f0;
        At<f32>(loc4, 0x4) = r0.f1;
        At<f32>(loc4, 0x8) = r0.f2;
        u64 r1 = Fn_7100A1310C(self, a1, (loc4 + 0x0), 30.0f);
        if ((((u32)r1 >> 0) & 1) != 0) {
            m5 = r0.f0;
            m2 = r0.f1;
            m3 = r0.f2;
            m6 = r1;
            break;
        } else {
            f32 t1 = -(t0);
            Floats3f r2 = Fn_RotateYA130C0(a2, t1);
            At<f32>(loc4, 0x0) = r2.f0;
            At<f32>(loc4, 0x4) = r2.f1;
            At<f32>(loc4, 0x8) = r2.f2;
            u64 r3 = Fn_7100A1310C(self, a1, (loc4 + 0x0), 30.0f);
            if ((((u32)r3 >> 0) & 1) != 0) {
                m5 = r2.f0;
                m2 = r2.f1;
                m3 = r2.f2;
                m6 = r3;
                break;
            } else {
                f32 t2 = (f32)(s32)(u32)l2;
                u32 t3 = (u32)((u32)l2 + 0x1u);
                if (t3 != 0xDu) {
                    f32 nl0 = t2;
                    u64 nl1 = r3;
                    u64 nl2 = (u64)t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    f32 v0 = At<f32>(a2, 0x0);
                    f32 v1 = At<f32>(a2, 0x4);
                    f32 t4 = -(v1);
                    f32 t5 = -(v0);
                    f32 v2 = At<f32>(a2, 0x8);
                    f32 t6 = -(v2);
                    m5 = t5;
                    m2 = t4;
                    m3 = t6;
                    m6 = r3;
                    break;
                }
            }
        }
    }
    return {m5, m2, m3};
}

