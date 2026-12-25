// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u32 G_7101826D70 __asm__("g_7101826D70");
Result Fn_71001F3140(void*) __asm__("Fn_71001F3140");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_710060A8B0(f32, f32, f32) __asm__("Fn_710060A8B0");
u64 Fn_71006E29C8(u64, u64) __asm__("Fn_71006E29C8");
f32 Fn_71006E2AC8(u64, u64) __asm__("Fn_71006E2AC8");
f32 Fn_71006E2E70(u64, u64) __asm__("Fn_71006E2E70");
Result Fn_Get6E2BD0(u64, u64, u64, u64) __asm__("_Z9Get6E2BD0P9Obj6E2BD0mmm");
Floats3f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 Fn_PitchOf(void*, f32, f32, f32) __asm__("_Z7PitchOfPK9Dir650BD0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6E2800 {
    u8 mPad0[0x10C];
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
};

struct Ret6E2800 {
    u8 mPad0[0x18];
};

Ret6E2800 Init6E2800(Obj6E2800* self, u64 a1, u64 a2, u8* a3);

// 0x71006E2800
Ret6E2800 Init6E2800(Obj6E2800* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 loc30[0x30];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    Ret6E2800 ret;
    Fn_memcpy(&ret, a3, 0x30);
    f32 r1 = Fn_71006E2AC8(a2, a1);
    f32 t0 = (r1 >= 0.0f) ? r1 : 0.0f;
    f32 v0 = self->mUnk110;
    f32 t1 = v0 + t0;
    f32 t2 = 0.75f - t1;
    f32 t3 = (t2 >= 0.0f) ? t1 : 0.75f;
    f32 t4 = t1 - t3;
    f32 t5 = (t4 >= 0.0f) ? t4 : 0.0f;
    u64 r2 = Fn_71006E29C8(a2, a1);
    u32 m7;
    f32 m0;
    if ((u32)r2 == 0x2u) {
        f32 r3 = Fn_71006E2E70(a2, a1);
        u32 v1 = (u32)self->mUnk118;
        m7 = (u32)(v1 == 0x0u);
        m0 = r3;
    } else {
        u32 v2 = G_7101826D70;
        u32 t6 = (u32)((v2 == 0x0u) ? 1 : 0);
        u64 t7 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t6];
        f32 v3 = At<f32>((void*)t7, 0x0);
        u32 v4 = (u32)self->mUnk118;
        f32 t8 = (v4 == 0x0u) ? v3 : t0;
        m7 = (u32)(v4 == 0x0u);
        m0 = t8;
    }
    u32 t9 = (u32)((m7 != 0) ? 1 : 0);
    f32 v5 = self->mUnk10C;
    u32 t10 = (u32)((!(m0 < t0)) ? t9 : 0x0u + 1);
    if (!(!(v5 >= 0.0f))) {
        if (!(t10 == 0)) {
            f32 t11 = t3 + t5;
            new ((loc30 + 0x0)) Result(Fn_Get6E2BD0(a2, a1, 0x1, 0x1));
            f32 v6 = At<f32>(loc30, 0x8);
            f32 v7 = At<f32>(loc30, 0x18);
            At<f32>(loc18, 0x0) = v6;
            At<f32>(loc18, 0x4) = v7;
            f32 v8 = At<f32>(loc30, 0x28);
            At<f32>(loc18, 0x8) = v8;
            Floats3f r5 = Fn_NormalizedSafe((loc24 + 0x0), (loc18 + 0x0));
            f32 r6 = Fn_PitchOf((loc24 + 0x0), r5.f0, r5.f1, r5.f2);
            new ((loc24 + 0x0)) Result(Fn_71001F3140(a3));
            f32 v9 = self->mUnk10C;
            f32 r8 = Fn_710060A8B0(t5, v9, t11);
            f32 v10 = self->mUnk114;
            f32 v11 = G_71013BE4D4;
            f32 v12 = At<f32>(a3, 0x1C);
            f32 t12 = v10 * v11;
            f32 t13 = r6 * v11;
            f32 t14 = t13 - t12;
            f32 t15 = __builtin_elementwise_fma(t14, r8, t12);
            f32 v13 = G_71013BEF24;
            u32 v14 = At<u32>(loc24, 0x4);
            u32 v15 = At<u32>(loc24, 0x8);
            f32 v16 = At<f32>(a3, 0xC);
            At<u32>(loc18, 0x4) = v14;
            At<u32>(loc18, 0x8) = v15;
            At<f32>(locC, 0x0) = v16;
            At<f32>(locC, 0x4) = v12;
            f32 t16 = t15 * v13;
            f32 v17 = At<f32>(a3, 0x2C);
            At<f32>(locC, 0x8) = v17;
            At<f32>(loc18, 0x0) = t16;
            new (&ret) Result(Fn_71001F3570((loc18 + 0x0), (locC + 0x0)));
        }
    }
    return ret;
}
