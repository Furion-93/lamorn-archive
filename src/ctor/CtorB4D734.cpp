// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFC50[] __asm__("g_71013BFC50");
extern u8 G_71013D401C[] __asm__("g_71013D401C");
u64 Fn_7100B4D8CC(u64) __asm__("Fn_7100B4D8CC");
Floats3f Fn_7100B4D8E8(u64, u64) __asm__("Fn_7100B4D8E8");

struct ObjB4D734 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitB4D734(ObjB4D734* self, u64 a1, u8* a2, u64 a3);

// 0x7100B4D734
u32 InitB4D734(ObjB4D734* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x10);
    f32 m9;
    f32 m10;
    f32 m11;
    u64 m15;
    if ((v1 != 0x0u) ? (u64)a3 != 0x0ull : 0) {
        u64 r0 = Fn_7100B4D8CC(a3);  // cold
        u64 v2 = self->mUnk08;  // cold
        u32 v3 = At<u32>((void*)v2, 0x8);  // cold
        Floats3f r1 = Fn_7100B4D8E8(r0, (u64)v3);  // cold
        m9 = r1.f0;  // cold
        m10 = r1.f1;  // cold
        m11 = r1.f2;  // cold
        m15 = v2;  // cold
    } else {
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x18);
        u64 r2 = ((u64 (*)(void*))v5)(a2);
        u64 v6 = self->mUnk08;
        u32 v7 = At<u32>((void*)v6, 0x8);
        f32 m6;
        f32 m7;
        f32 m8;
        if (v7 != 0x4u) {
            f32 m3;  // cold
            f32 m4;  // cold
            f32 m5;  // cold
            if (v7 > 0x5u) {  // cold
                m3 = 0.0f;  // cold
                m4 = 0.0f;  // cold
                m5 = 0.0f;  // cold
            } else {
                f32 m0;  // cold
                f32 m1;  // cold
                f32 m2;  // cold
                switch (v7) {  // cold
                case 4:
                    {
                        m0 = 0.0f;  // cold
                        m1 = 0.0f;  // cold
                        m2 = 0.0f;  // cold
                    }
                    break;
                case 0:
                    {
                        f32 v8 = At<f32>((void*)r2, 0x8);  // cold
                        f32 v9 = At<f32>((void*)r2, 0x18);  // cold
                        f32 v10 = At<f32>((void*)r2, 0x28);  // cold
                        m0 = v8;  // cold
                        m1 = v9;  // cold
                        m2 = v10;  // cold
                    }
                    break;
                case 1:
                    {
                        f32 v11 = At<f32>((void*)r2, 0x8);  // cold
                        f32 t0 = -(v11);  // cold
                        f32 v12 = At<f32>((void*)r2, 0x18);  // cold
                        f32 v13 = At<f32>((void*)r2, 0x28);  // cold
                        f32 t1 = -(v12);  // cold
                        f32 t2 = -(v13);  // cold
                        m0 = t0;  // cold
                        m1 = t1;  // cold
                        m2 = t2;  // cold
                    }
                    break;
                case 2:
                    {
                        f32 v14 = At<f32>((void*)r2, 0x0);  // cold
                        f32 v15 = At<f32>((void*)r2, 0x10);  // cold
                        f32 v16 = At<f32>((void*)r2, 0x20);  // cold
                        m0 = v14;  // cold
                        m1 = v15;  // cold
                        m2 = v16;  // cold
                    }
                    break;
                case 3:
                    {
                        f32 v17 = At<f32>((void*)r2, 0x0);  // cold
                        f32 t3 = -(v17);  // cold
                        f32 v18 = At<f32>((void*)r2, 0x10);  // cold
                        f32 v19 = At<f32>((void*)r2, 0x20);  // cold
                        f32 t4 = -(v18);  // cold
                        f32 t5 = -(v19);  // cold
                        m0 = t3;  // cold
                        m1 = t4;  // cold
                        m2 = t5;  // cold
                    }
                    break;
                case 5:
                    {
                        f32 v20 = At<f32>((void*)r2, 0x4);  // cold
                        f32 t6 = -(v20);  // cold
                        f32 v21 = At<f32>((void*)r2, 0x14);  // cold
                        f32 v22 = At<f32>((void*)r2, 0x24);  // cold
                        f32 t7 = -(v21);  // cold
                        f32 t8 = -(v22);  // cold
                        m0 = t6;  // cold
                        m1 = t7;  // cold
                        m2 = t8;  // cold
                    }
                    break;
                }
                m3 = m0;  // cold
                m4 = m1;  // cold
                m5 = m2;  // cold
            }
            m6 = m3;  // cold
            m7 = m4;  // cold
            m8 = m5;  // cold
        } else {
            f32 v23 = At<f32>((void*)r2, 0x4);
            f32 v24 = At<f32>((void*)r2, 0x14);
            f32 v25 = At<f32>((void*)r2, 0x24);
            m6 = v23;
            m7 = v24;
            m8 = v25;
        }
        m9 = m6;
        m10 = m7;
        m11 = m8;
        m15 = v6;
    }
    At<f32>(frame, 0x4) = m9;
    At<f32>(frame, 0x8) = m10;
    f32 t9 = __builtin_fabsf(m9);
    f32 t10 = __builtin_fabsf(m10);
    At<f32>(frame, 0xC) = m11;
    f32 t11 = __builtin_fabsf(m11);
    u32 t12 = (u32)((t9 < t11) ? 1 : 0);
    u32 t13 = (u32)((t10 < t11) ? 1 : 0);
    u32 t14 = (u32)((t9 < t10) ? 1 : 0);
    u64 t15 = (u64)(((u64)t14 & 0xFFFFFFFF) << 2);
    u64 t16 = (u64)(t15 | ((u64)t13 << 3));
    u64 t17 = (u64)(t16 | ((u64)t12 << 4));
    u64 t18 = (u64)(G_71013BFC50) + t17;
    u64 v26 = (u64)(s32)At<u32>((void*)t18, 0x0);
    u64 t19 = (u64)((frame + 0x4)) + (v26 << 2);
    f32 v27 = At<f32>((void*)t19, 0x0);
    u32 t20 = (u32)((v27 < 0.0f) ? 1 : 0);
    u32 t21 = (u32)(t20 | ((u32)v26 << 1));
    u32 m16;
    if (t21 > 0x5u) {
        m16 = 0xFFFFFFFF;
    } else {
        u64 t22 = (u64)(G_71013D401C) + ((u64)(s32)t21 << 2);
        u32 v28 = At<u32>((void*)t22, 0x0);
        m16 = v28;
    }
    u32 v29 = At<u32>((void*)m15, 0xC);
    u32 t23 = (u32)((m16 == v29) ? 1 : 0);
    return t23;
}
