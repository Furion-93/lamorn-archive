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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100DB207C(u64, u64) __asm__("Fn_7100DB207C");
u64 Fn_7100DB2090(u64, u32) __asm__("Fn_7100DB2090");
u64 Fn_7100DB20A4(u64, u32) __asm__("Fn_7100DB20A4");
Floats3f Fn_7100DB2364(void*, u32, u64, f32, f32, f32) __asm__("Fn_7100DB2364");

struct ObjED960 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

Floats3f InitED960(ObjED960* self, u64 a1, u64 a2);

// 0x71000ED960
Floats3f InitED960(ObjED960* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk18;
    u64 m50;
    f32 m42;
    f32 m43;
    f32 m44;
    if (v0 != 0) {
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = At<u64>((void*)v0, 0x10);
        At<void*>(frame, 0x8) = self;
        At<u32>(frame, 0x3C) = (u32)a1;
        At<u64>(frame, 0x10) = a2;
        At<u64>(frame, 0x18) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 m29;
        f32 m21;
        f32 m22;
        f32 m23;
        if (v1 == 0) {
            goto tail0;
        }
        {
            u32 v3 = At<u32>(frame, 0x3C);
            u64 r0 = Fn_7100DB2090(v1, (u64)v3);
            if ((((u32)r0 >> 0) & 1) == 0) {
                goto tail0;
            }
            u32 v4 = At<u32>(frame, 0x3C);
            u64 r1 = Fn_7100DB20A4(v1, (u64)v4);
            u64 r2 = Fn_7100DB207C(v1, (u64)(u32)r1);
            if (r2 == 0) {
                goto tail0;
            }
            u32 v5 = At<u32>(frame, 0x3C);
            u64 v6 = At<u64>(frame, 0x8);
            u64 v7 = At<u64>(frame, 0x10);
            u64 t4 = (u64)(v6 + (u64)(s64)(s32)v5 * (u64)(s64)(s32)0x58u);
            u32 v8 = At<u32>((void*)v7, 0x0);
            u32 v9 = At<u32>((void*)v7, 0x4);
            u32 v10 = At<u32>((void*)t4, 0x3C);
            u32 v11 = At<u32>((void*)t4, 0x40);
            u32 v12 = At<u32>((void*)t4, 0x54);
            u32 v13 = At<u32>((void*)t4, 0x58);
            u32 t5 = (u32)(v12 - v10);
            u32 t6 = (u32)(v13 - v11);
            u32 t7 = (u32)(v8 + t5 * 0x60u);
            u32 t8 = (u32)(v9 + t6 * 0x60u);
            u32 t9 = (u32)(-t7);
            u32 t10 = (u32)(t7 >> 5);
            u32 t11 = (u32)(t9 >> 5);
            u64 t12 = (u64)((u64)(u64)(u32)t10 * (u64)(u64)(u32)0xC30C30Du);
            u64 t13 = (u64)((u64)(u64)(u32)t11 * (u64)(u64)(u32)0xC30C30Du);
            u64 t14 = (u64)(t12 >> 32);
            u64 t15 = (u64)(t13 >> 32);
            u32 t16 = (u32)(t7 - (u32)t14 * 0x2A0u);
            u32 t17 = (u32)(t7 + (u32)t15 * 0x2A0u);
            u32 t18 = (u32)(t17 + 0x2A0u);
            u32 t19 = (u32)(((u32)(t7 & 0x80000000u) == 0) ? t7 : t18);
            u32 t20 = (u32)(((s32)t7 < (s32)0x2A0u) ? t19 : t16);
            u32 t21 = (u32)(-t8);
            u32 t22 = (u32)(t8 >> 5);
            u32 t23 = (u32)(t21 >> 5);
            u64 t24 = (u64)((u64)(u64)(u32)t23 * (u64)(u64)(u32)0xC30C30Du);
            u64 t25 = (u64)((u64)(u64)(u32)t22 * (u64)(u64)(u32)0xC30C30Du);
            u64 t26 = (u64)(t24 >> 32);
            u64 t27 = (u64)(t25 >> 32);
            u32 t28 = (u32)(t8 + (u32)t26 * 0x2A0u);
            u32 t29 = (u32)(t8 - (u32)t27 * 0x2A0u);
            u32 t30 = (u32)(t28 + 0x2A0u);
            u32 t31 = (u32)(((u32)(t8 & 0x80000000u) == 0) ? t8 : t30);
            u32 t32 = (u32)(((s32)t8 < (s32)0x2A0u) ? t31 : t29);
            u32 t33 = (u32)(t20 + t32 * 0x2A0u);
            u64 t34 = (u64)((u8*)r2) + ((u64)(u32)t33 << 2);
            f32 v14 = At<f32>((void*)t34, 0x0);
            u64 v15 = At<u64>((void*)v6, 0x8);
            u64 v16 = At<u64>((void*)v15, 0x88);
            Floats3f r3 = Fn_7100DB2364((u8*)v16 + 0x18, (u64)v5, v7, v14, JUNK_S(1), JUNK_S(2));
            u64 v17 = At<u64>(frame, 0x18);
            m29 = v17;
            m21 = r3.f0;
            m22 = r3.f1;
            m23 = r3.f2;
            goto tail2;
        }
        tail0:;
        {
            u64 v18 = At<u64>(frame, 0x18);
            m29 = v18;
            m21 = 0.0f;
            m22 = 0.0f;
            m23 = 0.0f;
        }
        tail2:;
        m50 = m29;
        m42 = m21;
        m43 = m22;
        m44 = m23;
    } else {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m50 = (u64)(u64)G_7101825338;
        m42 = 0.0f;
        m43 = 0.0f;
        m44 = 0.0f;
    }
    u32 m63;
    u32 t40 = __atomic_sub_fetch((u32*)((u8*)m50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m63 = t40;
    f32 m64;
    f32 m65;
    f32 m66;
    u64 m72;
    if ((s32)m63 <= (s32)0x0u) {
        u64 v19 = At<u64>((void*)m50, 0x0);
        At<f32>(frame, 0x3C) = m42;
        At<f32>(frame, 0x10) = m43;
        u64 v20 = At<u64>((void*)v19, 0x8);
        At<f32>(frame, 0x18) = m44;
        u64 r4 = ((u64 (*)(u64, f32, f32, f32))v20)(m50, m42, m43, m44);
        f32 v21 = At<f32>(frame, 0x18);
        f32 v22 = At<f32>(frame, 0x10);
        f32 v23 = At<f32>(frame, 0x3C);
        m64 = v23;
        m65 = v22;
        m66 = v21;
        m72 = r4;
    } else {
        m64 = m42;
        m65 = m43;
        m66 = m44;
        m72 = m50;
    }
    return {m64, m65, m66};
}
