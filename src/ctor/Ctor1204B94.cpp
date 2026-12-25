// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
void Fn_71005714CC(void*) __asm__("Fn_71005714CC");
f32 Fn_710075E638(u64, void*) __asm__("Fn_710075E638");
void Fn_710075E7B0(void*, void*) __asm__("Fn_710075E7B0");
void Fn_710075E990(void*, void*) __asm__("Fn_710075E990");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_ProjectOnPlane(void*, void*) __asm__("_Z14ProjectOnPlanePK6Plane4PK9PlaneVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1204B94 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    f32 mUnkE0;  // 0xE0
    u8 mPadE4[0x8];
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mPadF4[0x8];
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    u8 mPad104[0x8];
    f32 mUnk10C;  // 0x10C
    u8 mPad110[0xFC];
    f32 mUnk20C;  // 0x20C
};

void Init1204B94(Obj1204B94* self, u64 a1, u8* a2, f32 f0);

// 0x7101204B94
void Init1204B94(Obj1204B94* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    f32 r0 = Fn_710075E638(a1, self);
    f32 t0 = __builtin_fabsf(r0);
    f32 v0 = G_71013BEA10;
    if (!(t0 < v0)) {
        f32 v1 = self->mUnk20C;
        f32 t1 = (r0 >= 0.0f) ? -10.0f : 10.0f;
        f32 t2 = f0 * 3.0f;
        f32 t3 = t1 - v1;
        f32 t4 = __builtin_elementwise_fma(t3, t2, v1);
        self->mUnk20C = t4;
    } else {
        f32 v2 = self->mUnk20C;
        f32 t5 = f0 * 1.5f;
        f32 t6 = 0.0f - v2;
        f32 t7 = __builtin_elementwise_fma(t6, t5, v2);
        self->mUnk20C = t7;
    }
    Fn_710075E990((u8*)self + 0xE0, (u8*)self + 0x1CC);
    f32 v3 = self->mUnk20C;
    f32 v4 = G_71013BEF24;
    f32 t8 = v3 * v4;
    At<f32>(loc20, 0x0) = t8;
    Fn_710075E7B0((u8*)self + 0xE0, (loc20 + 0x0));
    Fn_71005714CC((u8*)self + 0xE0);
    f32 v5 = self->mUnkE0;
    f32 v6 = self->mUnkEC;
    f32 v7 = self->mUnkF0;
    At<f32>(loc8, 0x0) = v5;
    At<f32>(loc8, 0x4) = v7;
    f32 v8 = self->mUnk10C;
    f32 v9 = self->mUnkFC;
    f32 v10 = self->mUnk100;
    At<f32>(loc8, 0x8) = v10;
    Fn_NormalizedSafe((loc8 + 0xC), (loc8 + 0x0));
    f32 v11 = At<f32>(loc8, 0xC);
    f32 v12 = At<f32>(loc8, 0x10);
    f32 v13 = At<f32>(loc8, 0x14);
    [[gnu::nodebug]] f32 t9 = v9 * v12;
    u64 v14 = At<u64>(loc8, 0xC);
    At<u64>(loc20, 0x0) = v14;
    u64 v15 = self->mUnk20;
    u32 v16 = At<u32>(loc8, 0x14);
    At<u32>(loc20, 0x8) = v16;
    [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(v6, v11, t9);
    u64 v17 = At<u64>((void*)v15, 0x38);
    [[gnu::nodebug]] f32 t11 = __builtin_elementwise_fma(v8, v13, t10);
    At<f32>(loc20, 0xC) = t11;
    Floats3f r5 = Fn_ProjectOnPlane((loc20 + 0x0), (u8*)v17 + 0x3C);
    f32 t12 = r5.f0 - v6;
    f32 t13 = r5.f1 - v9;
    At<f32>(loc8, 0xC) = t12;
    At<f32>(loc8, 0x10) = t13;
    f32 t14 = r5.f2 - v8;
    At<f32>(loc8, 0x14) = t14;
    Floats3f r6 = Fn_Normalized((loc8 + 0xC));
    u64 v18 = self->mUnk20;
    At<u32>(a2, 0x8) = 0x0;
    At<u64>(a2, 0x0) = 0x0;
    f32 t15 = r6.f0 * 10.0f;
    f32 t16 = r6.f1 * 10.0f;
    f32 t17 = r6.f2 * 10.0f;
    f32 t18 = 1.0f / f0;
    u64 v19 = At<u64>((void*)v18, 0x38);
    f32 t19 = v6 + t15;
    f32 t20 = v9 + t16;
    f32 t21 = v8 + t17;
    f32 v20 = At<f32>((void*)v19, 0x3C);
    f32 v21 = At<f32>((void*)v19, 0x40);
    f32 v22 = At<f32>((void*)v19, 0x44);
    f32 t22 = t20 - v21;
    f32 t23 = t19 - v20;
    f32 t24 = t21 - v22;
    f32 t25 = t18 * t23;
    f32 t26 = t18 * t22;
    f32 t27 = t18 * t24;
    f32 t28 = t25 + 0.0f;
    f32 t29 = t26 + 0.0f;
    At<f32>(a2, 0x0) = t28;
    At<f32>(a2, 0x4) = t29;
    f32 t30 = t27 + 0.0f;
    At<f32>(a2, 0x8) = t30;
    Fn_memcpy((u8*)a2 + 0xC, (u8*)self + 0xE0, 0x30);
}
