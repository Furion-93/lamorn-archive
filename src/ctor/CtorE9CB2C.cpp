// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_710050C7B0(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710050C7B0");
Floats2f Fn_7100E9CCF8(void*, f32, f32, f32) __asm__("Fn_7100E9CCF8");
u64 Fn_71010195F4(u64) __asm__("Fn_71010195F4");
Floats4f Fn_710101971C(u64, void*) __asm__("Fn_710101971C");
u64 Fn_AimAt77F2B0(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_ValuesE9029C_Get(u64, u32) __asm__("_ZNK12ValuesE9029C3GetEj");

struct ObjE9CB2C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100E9CB2C(ObjE9CB2C* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100E9CB2C");

// 0x7100E9CB2C
void Fn_7100E9CB2C(ObjE9CB2C* self, u8* a1, u64 a2, u64 a3) {
    alignas(4) u8 loc4[0xC];
    alignas(8) u8 loc28[0x8];
    u32 r0 = Fn_ValuesE9029C_Get(a2, 0x0);
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r0);
    u64 r2 = Fn_71010195F4(r1);
    if (!(r2 == 0)) {
        Floats2f r3 = Fn_7100E9CCF8(self, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        At<f32>(loc28, 0x0) = r3.f0;
        At<f32>(loc28, 0x4) = r3.f1;
        Floats4f r4 = Fn_710101971C(r2, (loc28 + 0x0));
        u64 xj4_0 = JUNK_X(0);
        u64 v0 = self->mUnk10;
        At<f32>(loc4, 0x0) = r4.f0;
        At<f32>(loc4, 0x4) = r4.f1;
        At<f32>(loc4, 0x8) = r4.f2;
        u32 v1 = At<u32>((void*)v0, 0x88);
        if (v1 == 0x1u) {
            Fn_AimAt77F2B0((loc4 + 0x0), a3, G_71013BFA88, r4.f0, r4.f1, r4.f2, r4.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));
        } else {
            if (!(v1 != 0)) {
                Fn_710050C7B0((loc4 + 0x0), a3, G_71013BFA88, r4.f0, r4.f1, r4.f2, r4.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));
            }
        }
    }
}
