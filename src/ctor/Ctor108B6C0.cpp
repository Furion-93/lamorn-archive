// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71001CBE88(u64, u64) __asm__("Fn_71001CBE88");
f32 Fn_710065A43C(u64, u64) __asm__("Fn_710065A43C");
u64 Fn_7100F046E0(u64, u64) __asm__("Fn_7100F046E0");
u64 Fn_710108B83C(u64, u64) __asm__("Fn_710108B83C");
u64 Fn_FindEntity65A4A0(u64, u64) __asm__("_Z16FindEntity65A4A0RK8ParamSetP11EntityWorld");

struct Obj108B6C0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get108B6C0(Obj108B6C0* self, u64 a1, u8* a2);

// 0x710108B6C0
u32 Get108B6C0(Obj108B6C0* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 r1 = Fn_710108B83C(r0, a1);
    f32 m0;
    if (r1 == 0) {
        m0 = 0.0f;
    } else {
        f32 v2 = At<f32>((void*)r1, 0xEF8);
        m0 = v2;
    }
    u64 v3 = At<u64>(a2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    u64 r2 = ((u64 (*)(void*))v4)(a2);
    u64 r3 = Fn_7100F046E0(a1, r2);
    f32 m4;
    if (r3 == 0) {
        u64 v5 = At<u64>(a2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        u64 r4 = ((u64 (*)(void*))v6)(a2);
        u64 r5 = Fn_FindEntity65A4A0(r4, a1);
        f32 m1;
        if (r5 == 0) {
            m1 = 0.0f;  // cold
        } else {
            f32 r6 = Fn_710065A43C(r5, a1);
            m1 = r6;
        }
        m4 = m1;
    } else {
        u64 r7 = Fn_71001CBE88(r3, a1);
        f32 t0 = (f32)(s32)(u32)r7;
        m4 = t0;
    }
    u64 v7 = self->mUnk08;
    u32 v8 = (u32)At<u8>((void*)v7, 0x10);
    f32 m8;
    f32 m7;
    if (v8 == 0) {
        m8 = m0;
        m7 = m4;
    } else {
        f32 t1 = __builtin_fabsf(m4);
        f32 t2 = m0 / m4;
        f32 v9 = G_71013BEEAC;
        f32 t3 = (t1 < v9) ? 0.0f : t2;
        m8 = t3;
        m7 = t2;
    }
    u32 v10 = At<u32>((void*)v7, 0x8);
    u32 m14;
    f32 m13;
    if (v10 > 0x5u) {
        m14 = 0x0;
        m13 = m7;
    } else {
        u32 m11;
        f32 m10;
        switch (v10) {
        case 0:
            {
                f32 v11 = At<f32>((void*)v7, 0xC);
                f32 t4 = __builtin_fabsf(m8 - v11);
                f32 v12 = G_71013BEEAC;
                u32 t5 = (u32)((t4 < v12) ? 1 : 0);
                m11 = t5;
                m10 = t4;
            }
            break;
        case 1:
            {
                f32 v13 = At<f32>((void*)v7, 0xC);
                f32 t6 = __builtin_fabsf(m8 - v13);
                f32 v14 = G_71013BEEAC;
                u32 t7 = (u32)((!(t6 < v14)) ? 1 : 0);
                m11 = t7;
                m10 = t6;
            }
            break;
        case 2:
            {
                f32 v15 = At<f32>((void*)v7, 0xC);
                u32 t8 = (u32)((m8 > v15) ? 1 : 0);
                m11 = t8;
                m10 = v15;
            }
            break;
        case 3:
            {
                f32 v16 = At<f32>((void*)v7, 0xC);
                u32 t9 = (u32)((m8 < v16) ? 1 : 0);
                m11 = t9;
                m10 = v16;
            }
            break;
        case 4:
            {
                f32 v17 = At<f32>((void*)v7, 0xC);
                u32 t10 = (u32)((m8 >= v17) ? 1 : 0);
                m11 = t10;
                m10 = v17;
            }
            break;
        case 5:
            {
                f32 v18 = At<f32>((void*)v7, 0xC);
                u32 t11 = (u32)((m8 <= v18) ? 1 : 0);
                m11 = t11;
                m10 = v18;
            }
            break;
        }
        m14 = m11;
        m13 = m10;
    }
    return m14;
}
