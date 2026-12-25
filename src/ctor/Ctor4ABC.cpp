// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100004ABC(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_7100004ABC");
u64 Fn_ChainNode6BF1A0_Reset(void*, u64, u64) __asm__("_ZN15ChainNode6BF1A05ResetEPvPS_");

struct Obj4ABC {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
};

void Fn_7100004ABC(Obj4ABC* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1) __asm__("Fn_7100004ABC");

// 0x7100004ABC
void Fn_7100004ABC(Obj4ABC* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    f32 v0 = At<f32>(a2, 0x10);
    if (!(!(v0 > 0.0f))) {
        f32 t0 = v0 - f0;
        f32 t1 = (t0 < 0.0f) ? 0.0f : t0;
        f32 v1 = At<f32>(a2, 0x14);
        At<f32>(a2, 0x10) = t1;
        u64 v2 = At<u64>(a2, 0x8);
        f32 t2 = t1 * v1;
        f32 t3 = t2 * f1;
        if (v2 != 0) {
            Fn_7100004ABC(self, a2, v2, a3, a4, f0, t3);  // cold
            if ((u64)a3 != 0) {  // cold
                u32 v3 = At<u32>(a2, 0x0);  // cold
                f32 t4 = 1.0f - t2;  // cold
                f32 t5 = t4 * f1;  // cold
                ((u64 (*)(u64, u64, f32))(u64)a3)((u64)v3, a4, t5);  // cold
            }
        } else {
            if (!((u64)a3 == 0)) {
                u32 v4 = At<u32>(a2, 0x4);
                ((void (*)(u64, u64, u64, f32, f32, f32))(u64)a3)((u64)v4, a4, v2, t3, t3, v1);
                u32 v5 = At<u32>(a2, 0x0);
                f32 t6 = 1.0f - t2;
                f32 t7 = t6 * f1;
                ((u64 (*)(u64, u64, f32))(u64)a3)((u64)v5, a4, t7);
            }
        }
        f32 v6 = At<f32>(a2, 0x10);
        if (v6 == 0.0f) {
            u64 v7 = At<u64>(a2, 0x8);  // warm 10
            if (v7 != 0) {  // warm 10
                Fn_ChainNode6BF1A0_Reset(self, v7, JUNK_X(2));  // cold
                At<u64>(a2, 0x8) = 0x0;  // cold
            }
            if ((u64)a1 != 0) {  // warm 10
                At<u64>(a1, 0x8) = 0x0;
                u32 v8 = At<u32>(a2, 0x0);
                At<u32>(a1, 0x4) = v8;
            }
            u64 v9 = self->mUnk80;  // warm 10
            if (!(v9 != (u64)(u64)a2)) {  // warm 10
                self->mUnk80 = 0x0;
            }
            At<u8>(a2, 0x18) = 0x0;  // warm 10
            At<u64>(a2, 0x0) = 0xFFFFFFFFFFFFFFFF;  // warm 10
            At<u64>(a2, 0x8) = 0x0;  // warm 10
            At<u64>(a2, 0x10) = 0x3F80000000000000;  // warm 10
        }
    }
}
