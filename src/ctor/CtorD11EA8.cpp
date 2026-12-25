// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different; only +0x470 differs where the stubbed RandomRange returns an index outside the candidate list (both sides then read stack garbage).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100605590(void*, u64, void*) __asm__("Fn_7100605590");
f32 Fn_71006056C0(void*, u64) __asm__("Fn_71006056C0");
u64 Fn_710084D54C(void*, u64) __asm__("Fn_710084D54C");
u64 Fn_RandomRangeI(u64, s32, s32) __asm__("_Z12RandomRangeIPjii");

struct ObjD11EA8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x438];
    u32 mUnk470;  // 0x470
};

u64 Fn_7100D11EA8(ObjD11EA8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D11EA8");

// 0x7100D11EA8
u64 Fn_7100D11EA8(ObjD11EA8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    At<u16>(frame, 0x1C) = 0x101;
    At<u8>(frame, 0x1E) = 0x1;
    Floats4f r0 = Fn_7100605590(self, a1, (frame + 0x1C));
    u64 v1 = At<u64>((void*)v0, 0x38);
    At<u32>(frame, 0xC) = 0x0;
    u64 r1 = Fn_710084D54C(self, a1);
    u64 v2 = self->mUnk30;
    f32 v3 = At<f32>((void*)v2, 0x644);
    f32 t0 = v3 * v3;
    f32 r2 = Fn_71006056C0(self, a1);
    u64 xj2_0 = JUNK_X(0);
    u32 v4 = (u32)At<u8>(frame, 0x1C);
    u32 m7;
    if (v4 == 0) {
        goto tail0;
    }
    {
        u64 v5 = self->mUnk20;
        f32 v6 = At<f32>((void*)v1, 0x3C);
        u64 v7 = At<u64>((void*)v5, 0x38);
        f32 v8 = At<f32>((void*)v7, 0x8);
        f32 v9 = At<f32>((void*)v7, 0x28);
        f32 t1 = r2 * v8;
        f32 t2 = r2 * v9;
        f32 t3 = t1 + v6;
        f32 v10 = At<f32>((void*)v1, 0x44);
        f32 t4 = t2 + v10;
        f32 v11 = At<f32>((void*)r1, 0x0);
        f32 t5 = t3 - v11;
        f32 v12 = At<f32>((void*)r1, 0x8);
        f32 t6 = t4 - v12;
        [[gnu::nodebug]] f32 t7 = t6 * t6;
        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
        if (!(t8 < t0)) {
            goto tail0;
        }
        At<u64>(frame, 0xC) = 0x1;
        m7 = 0x1;
        goto tail1;
    }
    tail0:;
    {
        m7 = 0x0;
    }
    tail1:;
    u32 v13 = (u32)At<u8>(frame, 0x1D);
    u32 m14;
    if (v13 == 0) {
        m14 = m7;
    } else {
        u64 v14 = self->mUnk20;
        f32 v15 = At<f32>((void*)v1, 0x3C);
        u64 v16 = At<u64>((void*)v14, 0x38);
        f32 v17 = At<f32>((void*)v16, 0x0);
        f32 v18 = At<f32>((void*)v16, 0x20);
        f32 t9 = r2 * v17;
        f32 t10 = r2 * v18;
        f32 t11 = t9 + v15;
        f32 v19 = At<f32>((void*)v1, 0x44);
        f32 t12 = t10 + v19;
        f32 v20 = At<f32>((void*)r1, 0x0);
        f32 t13 = t11 - v20;
        f32 v21 = At<f32>((void*)r1, 0x8);
        f32 t14 = t12 - v21;
        f32 t15 = t14 * t14;
        f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
        u32 m9;
        if (t16 < t0) {
            u64 t17 = (u64)((frame + 0x10)) + ((u64)(u32)m7 << 2);  // cold
            At<u32>((void*)t17, 0x0) = 0x1;  // cold
            u32 t18 = (u32)(m7 + 0x1u);  // cold
            At<u32>(frame, 0xC) = t18;  // cold
            m9 = t18;  // cold
        } else {
            m9 = m7;
        }
        m14 = m9;
    }
    u32 v22 = (u32)At<u8>(frame, 0x1E);
    u32 m34;
    if (v22 == 0) {
        goto tail2;
    }
    {
        u64 v23 = self->mUnk20;
        f32 v24 = At<f32>((void*)v1, 0x3C);
        u64 v25 = At<u64>((void*)v23, 0x38);
        f32 v26 = At<f32>((void*)v25, 0x0);
        f32 v27 = At<f32>((void*)v25, 0x20);
        f32 t19 = r2 * v26;
        f32 t20 = r2 * v27;
        f32 v28 = At<f32>((void*)r1, 0x0);
        f32 t21 = v24 - t19;
        f32 v29 = At<f32>((void*)v1, 0x44);
        f32 t22 = v29 - t20;
        f32 t23 = t21 - v28;
        f32 v30 = At<f32>((void*)r1, 0x8);
        f32 t24 = t22 - v30;
        f32 t25 = t24 * t24;
        f32 t26 = __builtin_elementwise_fma(t23, t23, t25);
        u32 m15;
        u32 m16;
        if (t26 < t0) {
            u64 t27 = (u64)((frame + 0x10)) + ((u64)(u32)m14 << 2);  // warm 1
            At<u32>((void*)t27, 0x0) = 0x2;  // warm 1
            u32 t28 = (u32)(m14 + 0x1u);  // warm 1
            m15 = t28;  // warm 1
            goto tail3;  // warm 1
        } else {
            goto tail2;
        }
        tail3:;
        {
            At<u32>(frame, 0xC) = m15;
            m16 = m15;
        }
        m34 = m16;
        goto tail5;
    }
    tail2:;
    {
        u32 m27;
        if (m14 != 0) {
            m27 = m14;
        } else {
            u32 m22;
            if (v4 == 0) {
                m22 = 0x0;  // warm 1
            } else {
                At<u64>(frame, 0xC) = 0x1;
                m22 = 0x1;
            }
            u32 m23;
            if (v13 == 0) {
                m23 = m22;
            } else {
                u64 t29 = (u64)((frame + 0x10)) + ((u64)(u32)m22 << 2);
                At<u32>((void*)t29, 0x0) = 0x1;
                u32 v31 = At<u32>(frame, 0xC);
                u32 t30 = (u32)(v31 + 0x1u);
                At<u32>(frame, 0xC) = t30;
                m23 = t30;
            }
            u32 m25;
            if (v22 == 0) {
                m25 = m23;
            } else {
                u64 t31 = (u64)((frame + 0x10)) + ((u64)(s32)m23 << 2);
                At<u32>((void*)t31, 0x0) = 0x2;
                u32 v32 = At<u32>(frame, 0xC);
                u32 t32 = (u32)(v32 + 0x1u);
                At<u32>(frame, 0xC) = t32;
                m25 = t32;
            }
            m27 = m25;
        }
        m34 = m27;
    }
    tail5:;
    u32 v33 = self->mUnk470;
    u32 m55;
    if ((u32)(v33 + 0x1u) == 0) {
        m55 = m34;
    } else {
        u32 m48;
        if ((s32)m34 < (s32)0x2u) {
            m48 = m34;
        } else {
            u64 t33 = (u64)(((u64)m34 & 0xFFFFFFFF) << 2);
            u32 m41;
            u64 l0 = 0x0;
            for (;;) {
                u64 t34 = (u64)((u64)(u64)((frame + 0xC)) + l0);
                u32 v34 = At<u32>((void*)t34, 0x4);
                if (v34 == v33) {
                    if (l0 == ((u64)m34 << 2)) {
                        m41 = m34;
                        break;
                    } else {
                        u64 t35 = (u64)((u64)m34 << 2);
                        u64 t36 = (u64)(t35 - 0x4ull);
                        u32 m37;
                        if (t36 == l0) {
                            m37 = m34;
                        } else {
                            u32 t37 = (u32)(m34 - 0x1u);
                            u64 t38 = (u64)((u64)(u64)((frame + 0xC)) + l0);
                            u64 t39 = (u64)((frame + 0x10)) + ((u64)(u32)t37 << 2);
                            u32 v35 = At<u32>((void*)t39, 0x0);
                            At<u32>((void*)t38, 0x4) = v35;
                            u32 v36 = At<u32>(frame, 0xC);
                            m37 = v36;
                        }
                        u32 t40 = (u32)(m37 - 0x1u);
                        At<u32>(frame, 0xC) = t40;
                        m41 = t40;
                        break;
                    }
                } else {
                    if (t33 != (u64)((u64)l0 + 0x4)) {
                        l0 = (u64)((u64)l0 + 0x4);
                        continue;
                    } else {
                        m41 = m34;
                        break;
                    }
                }
            }
            m48 = m41;
        }
        m55 = m48;
    }
    u32 m64;
    u64 m57;
    if (m55 == 0) {
        m64 = m55;
        m57 = xj2_0;
    } else {
        u64 v37 = At<u64>((void*)v0, 0x90);
        u32 t41 = (u32)(m55 - 0x1u);
        u64 r3 = Fn_RandomRangeI(v37, 0x0, (u64)t41);
        u64 t42 = (u64)((frame + 0x10)) + ((u64)(s32)(u32)r3 << 2);
        u32 v38 = At<u32>((void*)t42, 0x0);
        m64 = v38;
        m57 = r3;
    }
    self->mUnk470 = m64;
    return m57;
}
