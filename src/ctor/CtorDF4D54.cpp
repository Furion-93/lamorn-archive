// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");

struct ObjDF4D54 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDF4D54(ObjDF4D54* self, u8* a1, u64 a2, u8* a3);

// 0x7100DF4D54
u32 InitDF4D54(ObjDF4D54* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x4) = 0x0;
    At<u32>(frame, 0x8) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (frame + 0x4));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x8));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (frame + 0xC));
    f32 t0 = (f32)(s32)(u32)a2;
    f32 v9 = At<f32>(a1, 0x58);
    f32 t1 = v9 + t0;
    f32 v10 = At<f32>(frame, 0x4);
    f32 v11 = At<f32>(frame, 0x8);
    f32 t2 = __builtin_elementwise_fma(t1, v11, v10);
    f32 v12 = G_71013BEF24;
    f32 v13 = G_71013BED30;
    f32 t3 = t2 * v12;
    f32 v14 = At<f32>(frame, 0xC);
    f32 t4 = __builtin_fabsf(t3);
    f32 m0;
    if (t4 <= v13) {
        m0 = t3;
    } else {
        f32 v15 = G_71013BEE04;
        f32 v16 = G_71013BEC34;
        f32 t5 = t3 * v15;
        f32 t6 = __builtin_bit_cast(f32, (u32)(t5 != t5 ? 0 : t5 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t5 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t5));
        f32 t7 = (f32)__builtin_bit_cast(s32, t6);
        f32 t8 = __builtin_elementwise_fma(t7, v16, t3);
        f32 t9 = t8 + v16;
        f32 v17 = G_71013BE478;
        f32 v18 = G_71013BEB2C;
        f32 t10 = t8 + v17;
        f32 t11 = t8 + v18;
        f32 t12 = v18 - t8;
        f32 t13 = (t12 >= 0.0f) ? t10 : t8;
        f32 t14 = (t11 >= 0.0f) ? t9 : t13;
        m0 = t14;
    }
    f32 t15 = m0 * m0;
    f32 v19 = G_71013BE5A4;
    f32 v20 = G_71013BE69C;
    f32 t16 = __builtin_elementwise_fma(t15, v19, 1.0f);
    f32 t17 = t15 * t15;
    f32 t18 = __builtin_elementwise_fma(t17, v20, t16);
    f32 t19 = t15 * t17;
    f32 v21 = G_71013BE6E4;
    f32 t20 = __builtin_elementwise_fma(t19, v21, t18);
    f32 t21 = t15 * t19;
    f32 v22 = G_71013BEF78;
    f32 t22 = __builtin_elementwise_fma(t21, v22, t20);
    f32 t23 = v14 * t22;
    At<f32>(a3, 0x0) = t23;
    return 0x1;
}
