// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100E8CCE0(u64, void*) __asm__("Fn_7100E8CCE0");
f32 Fn_7100E981C0(void*, void*, void*) __asm__("Fn_7100E981C0");
u64 Fn_7100E98544(void*, void*) __asm__("Fn_7100E98544");
Floats3f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats3f Fn_Vec3Length(u64) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE9861C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 GetE9861C(ObjE9861C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100E9861C
u64 GetE9861C(ObjE9861C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_71005DD790(v0);
    u64 r1 = Fn_7100E8CCE0(r0, a1);
    f32 m0;
    if (r1 == 0) {
        f32 r2 = Fn_7100E981C0(self, a1, a3);  // cold
        m0 = r2;  // cold
    } else {
        u64 v1 = At<u64>((void*)r1, 0x30);
        f32 v2 = At<f32>((void*)v1, 0x8);
        f32 v3 = G_71013BEF24;
        f32 t1 = v2 * v3;
        m0 = t1;
    }
    u64 v4 = self->mUnk30;
    f32 v5 = G_71013BE4D4;
    f32 t2 = m0 * v5;
    u64 v6 = At<u64>((void*)v4, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x30);
    ((void (*)(u64, f32, f32))v7)(v4, t2, v5);
    u32 v8 = At<u32>(a3, 0x0);
    u64 r4 = Fn_FindKind7AA90231(a1, (u64)v8);
    if (!(r4 == 0)) {
        u64 v9 = At<u64>((void*)r4, 0x0);
        u64 v10 = At<u64>((void*)v9, 0xC8);
        u64 r5 = ((u64 (*)(u64))v10)(r4);
        u32 v11 = (u32)At<u8>(a2, 0x1FA);
        u64 t3 = (u64)((v11 == 0x0u) ? (u64)((u64)r5 + 0x48) : (u64)((u64)r5 + 0x24));
        Floats3f r6 = Fn_Vec3Length(t3);
        u64 v12 = self->mUnk10;
        Floats3f r7 = Fn_EvaluateCurveAt((u8*)v12 + 0xC8, 0x0, r6.f0, r6.f1, r6.f2);
        u64 v13 = self->mUnk10;
        u64 t4 = (u64)((v11 == 0x0u) ? (u64)((u64)r5 + 0x110) : (u64)((u64)r5 + 0x108));
        f32 v14 = At<f32>((void*)t4, 0x0);
        f32 t5 = __builtin_fabsf(v14);
        f32 r8 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v13 + 0xF8, 0x0, t5, r7.f1, r7.f2);
        f32 t6 = r7.f0 * r8;
        f32 m6;
        if (r1 == 0) {
            m6 = t6;
        } else {
            u64 v15 = At<u64>((void*)r1, 0x30);
            f32 v16 = At<f32>((void*)v15, 0x10);
            f32 v17 = At<f32>((void*)v15, 0x14);
            f32 t7 = v16 - t6;
            f32 t8 = (t7 >= 0.0f) ? v16 : t6;
            f32 t9 = t8 - v17;
            f32 t10 = (t9 >= 0.0f) ? v17 : t8;
            m6 = t10;
        }
        u64 v18 = self->mUnk20;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x30);
        ((void (*)(u64, f32, f32, f32, f32))v20)(v18, m6, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
    u64 v21 = self->mUnk20;
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x20);
    ((void (*)(u64, f32))v23)(v21, f0);
    u64 v24 = self->mUnk20;
    u64 v25 = At<u64>((void*)v24, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x50);
    f32 r11 = ((f32 (*)(u64))v26)(v24);
    u64 v27 = self->mUnk30;
    f32 t11 = r11 * f0;
    u64 v28 = At<u64>((void*)v27, 0x0);
    u64 v29 = At<u64>((void*)v28, 0x20);
    ((void (*)(u64, f32))v29)(v27, t11);
    return Fn_7100E98544(self, a3);
}
