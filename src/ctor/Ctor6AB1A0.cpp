// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_71006AB334(void*, u64, u64, void*) __asm__("Fn_71006AB334");
void Fn_7100A4C968(void*, u64, u32) __asm__("Fn_7100A4C968");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Result Fn_Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats4f Fn_RotationX6AB2E8(void*) __asm__("_Z15RotationX6AB2E8PKf");
f32 Fn_Track6915E0_Duration(void*) __asm__("_ZNK11Track6915E08DurationEv");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj6AB1A0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x520];
    u32 mUnk558;  // 0x558
    f32 mUnk55C;  // 0x55C
};

void Init6AB1A0(Obj6AB1A0* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x71006AB1A0
void Init6AB1A0(Obj6AB1A0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc50[0x30];
    alignas(4) u8 loc3C[0x14];
    alignas(4) u8 locC[0x30];
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk558;
    if (v1 == 0x1u) {
        f32 r0 = Fn_Track6915E0_Duration((u8*)v0 + 0x178);  // cold
        f32 v2 = self->mUnk55C;  // cold
        if (!(v2 < r0)) {  // cold
            self->mUnk558 = 0x2;  // cold
        } else {
            f32 t0 = v2 + f0;  // cold
            f32 t1 = t0 - r0;  // cold
            f32 t2 = (t1 >= 0.0f) ? r0 : t0;  // cold
            self->mUnk55C = t2;  // cold
        }
    } else {
        if (v1 == 0x3u) {
            f32 v3 = self->mUnk55C;  // cold
            if (!(v3 > 0.0f)) {  // cold
                Fn_7100A4C968(self, a1, 0x0);  // cold
                self->mUnk558 = 0x0;  // cold
            } else {
                f32 t3 = __builtin_elementwise_fma(f0, -4.0f, v3);  // cold
                f32 t4 = (t3 >= 0.0f) ? t3 : 0.0f;  // cold
                self->mUnk55C = t4;  // cold
            }
        }
    }
    f32 v4 = self->mUnk55C;
    f32 r2 = Fn_EvaluateCurveAt((u8*)v0 + 0x178, 0x0, v4);
    f32 v5 = At<f32>(G_71013BEF24, 0);
    f32 t5 = r2 * v5;
    At<f32>(loc3C, 0x10) = t5;
    Floats4f r3 = Fn_RotationX6AB2E8((loc3C + 0x10));
    At<f32>(loc3C, 0x0) = r3.f0;
    At<f32>(loc3C, 0x4) = r3.f1;
    At<f32>(loc3C, 0x8) = r3.f2;
    At<f32>(loc3C, 0xC) = r3.f3;
    Fn_71006AB334(self, a1, a3, (loc3C + 0x0));
    new ((locC + 0x0)) Result(Fn_QuatToMatrix((loc3C + 0x0)));
    new ((loc50 + 0x0)) Result(Fn_Mtx34Mul5712F8(a2, (locC + 0x0)));
    Fn_memcpy(a2, (loc50 + 0x0), 0x30);
}
