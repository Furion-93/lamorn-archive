// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv.py 99 % / 98 %, 0 different; only s1 at the vfunc +0x78 call differs, a leftover of the clamp before it (that callee takes no floats, s1 is reloaded after it).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF338[] __asm__("g_71013BF338") __attribute__((aligned(8)));
u64 Fn_71005BB85C(u64, void*, f32, f32, f32, f32, f32) __asm__("Fn_71005BB85C");

struct Obj1117EA0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init1117EA0(Obj1117EA0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x7101117EA0
u64 Init1117EA0(Obj1117EA0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(4) u8 loc4[0x1C];
    u64 v0 = At<u64>(a2, 0x788);
    u64 v1 = At<u64>(a2, 0x790);
    u64 v2 = At<u64>(a2, 0x798);
    u64 m0;
    f32 m9;
    f32 m10;
    f32 m11;
    u64 m13;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);
        m0 = t0;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v2 & 0x1ull);
        u64 t2 = (u64)(t1 | v1);
        u32 t3 = (u32)(((v2 != 0x0ull) ? t2 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            m0 = t1;
            goto tail0;
        }
        u64 v3 = At<u64>(a2, 0x7A0);
        if (!((t3 != 0x0u) ? v3 == 0x0ull : 0)) {
            m0 = t1;
            goto tail0;
        }
        m9 = f4;
        m10 = f5;
        m11 = f6;
        m13 = (u64)(u64)self;
        goto tail2;
    }
    tail0:;
    {
        u64 t4 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m3;
        if (m0 == 0) {
            m3 = v1;
        } else {
            u64 v4 = At<u64>((void*)t4, 0x0);
            u64 t5 = (u64)((u8*)v4) + v1;
            u64 v5 = At<u64>((void*)t5, 0x0);
            m3 = v5;
        }
        u64 r0 = ((u64 (*)(u64))m3)(t4);
        u32 v6 = (u32)At<u8>((void*)r0, 0x54);
        u32 t6 = (u32)(v6 & 0xFCu);
        At<u8>((void*)r0, 0x54) = (u8)t6;
        m9 = 0.0f;
        m10 = 0.0f;
        m11 = 0.0f;
        m13 = r0;
    }
    tail2:;
    At<u32>(self, 0x38) = 0x0;
    u64 v7 = At<u64>(a2, 0x8);
    u32 v8 = At<u32>(a2, 0x418);
    f32 m79;
    f32 m75;
    f32 m76;
    f32 m77;
    u64 m80;
    if (((v8 >> 31) & 1) != 0) {
        m79 = -1.0f;
        m75 = m9;
        m76 = m10;
        m77 = m11;
        m80 = m13;
    } else {
        u64 v9 = At<u64>((void*)v7, 0x8);
        u32 v10 = (u32)At<u16>((void*)v9, 0x3C);
        f32 m56;
        f32 m52;
        f32 m53;
        f32 m54;
        u64 m57;
        if ((s32)v8 >= (s32)v10) {
            m56 = -1.0f;
            m52 = m9;
            m53 = m10;
            m54 = m11;
            m57 = m13;
        } else {
            u64 v11 = At<u64>((void*)v9, 0x48);
            u64 t7 = (u64)((u8*)v11) + ((u64)v8 << 3);
            u64 v12 = At<u64>((void*)t7, 0x0);
            f32 m33;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m34;
            if (v12 == 0) {
                m33 = -1.0f;
                m29 = m9;
                m30 = m10;
                m31 = m11;
                m34 = v12;
            } else {
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x28);
                f32 r1 = ((f32 (*)(u64, u64, u64))v14)(v12, v7, 0x0);
                u64 xj1_0 = JUNK_X(0);
                f64 t8 = (f64)r1;
                f64 v15 = At<f64>(G_71013BF338, 0);
                f64 t9 = t8 * v15;
                f32 t10 = (f32)t9;
                m33 = t10;
                m29 = 0.0f;
                m30 = 0.0f;
                m31 = 0.0f;
                m34 = xj1_0;
            }
            m56 = m33;
            m52 = m29;
            m53 = m30;
            m54 = m31;
            m57 = m34;
        }
        m79 = m56;
        m75 = m52;
        m76 = m53;
        m77 = m54;
        m80 = m57;
    }
    u64 v16 = self->mUnk08;
    u32 v17 = (u32)At<u8>((void*)v16, 0x16);
    u64 m173;
    f32 m155;
    f32 m156;
    f32 m157;
    f32 m159;
    u64 m161;
    if (v17 == 0) {
        m173 = v16;
        m155 = m75;
        m156 = m76;
        m157 = m77;
        m159 = m79;
        m161 = m80;
    } else {
        u64 v18 = At<u64>(a2, 0x788);
        u64 v19 = At<u64>(a2, 0x790);
        u64 v20 = At<u64>(a2, 0x798);
        u64 m94;
        u64 m148;
        f32 m130;
        f32 m131;
        f32 m132;
        f32 m134;
        u64 m136;
        if (v18 != 0) {
            u64 t11 = (u64)(v20 & 0x1ull);
            m94 = t11;
            goto tail3;
        }
        {
            u64 t12 = (u64)(v20 & 0x1ull);
            u64 t13 = (u64)(t12 | v19);
            u32 t14 = (u32)(((v20 != 0x0ull) ? t13 == 0x0ull : 1) ? 1 : 0);
            if (v19 != 0) {
                m94 = t12;
                goto tail3;
            }
            if (t14 == 0) {
                m94 = t12;
                goto tail3;
            }
            u64 v21 = At<u64>(a2, 0x7A0);
            if (!(v21 == 0)) {
                m94 = t12;
                goto tail3;
            }
            m148 = v16;
            m130 = m75;
            m131 = m76;
            m132 = m77;
            m134 = m79;
            m136 = m80;
            goto tail6;
        }
        tail3:;
        {
            u64 t15 = (u64)(v18 + (u64)((s64)v20 >> 1));
            u64 m97;
            if (m94 == 0) {
                m97 = v19;
            } else {
                u64 v22 = At<u64>((void*)t15, 0x0);
                u64 t16 = (u64)((u8*)v22) + v19;
                u64 v23 = At<u64>((void*)t16, 0x0);
                m97 = v23;
            }
            u64 r2 = ((u64 (*)(u64, f32, f32))m97)(t15, JUNK_S(0), JUNK_S(1));
            f32 v24 = At<f32>((void*)r2, 0x44);
            f32 v25 = At<f32>((void*)r2, 0x4C);
            f32 m114;
            u64 m118;
            if (((v8 >> 31) & 1) != 0) {
                m114 = 0.0f;
                m118 = r2;
            } else {
                u64 v26 = At<u64>((void*)v7, 0x8);
                u32 v27 = (u32)At<u16>((void*)v26, 0x3C);
                f32 m106;
                u64 m110;
                if ((s32)v8 >= (s32)v27) {
                    m106 = 0.0f;
                    m110 = r2;
                } else {
                    u64 v28 = At<u64>((void*)v26, 0x48);
                    u64 t17 = (u64)((u8*)v28) + ((u64)v8 << 3);
                    u64 v29 = At<u64>((void*)t17, 0x0);
                    f32 m98;
                    u64 m102;
                    if (v29 == 0) {
                        m98 = 0.0f;
                        m102 = v29;
                    } else {
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x70);
                        f32 r3 = ((f32 (*)(u64, u64, u64, f32))v31)(v29, v7, 0x0, 0.0f);
                        u64 xj3_0 = JUNK_X(0);
                        f32 t18 = r3 * 60.0f;
                        m98 = t18;
                        m102 = xj3_0;
                    }
                    m106 = m98;
                    m110 = m102;
                }
                m114 = m106;
                m118 = m110;
            }
            f32 t19 = v25 - v24;
            u64 v32 = self->mUnk08;
            f32 v33 = At<f32>((void*)v32, 0x8);
            f32 v34 = At<f32>((void*)v32, 0xC);
            u32 v35 = (u32)At<u8>((void*)v32, 0x17);
            f32 t20 = (t19 >= 0.0f) ? v25 : v24;
            f32 t21 = m114 + v34;
            f32 t22 = m114 * v34;
            f32 t23 = m114 + v33;
            f32 t24 = m114 * v33;
            f32 t25 = t20 * m114;
            f32 t26 = t23 - t25;
            f32 t27 = (t26 >= 0.0f) ? t23 : t25;
            f32 t28 = t27 - t21;
            f32 t29 = (t28 >= 0.0f) ? t21 : t27;
            f32 t30 = t24 - t25;
            f32 t31 = (t30 >= 0.0f) ? t24 : t25;
            f32 t32 = t31 - t22;
            f32 t33 = (t32 >= 0.0f) ? t22 : t31;
            f32 t34 = (v35 == 0x0u) ? t29 : t33;
            u64 m124;
            f32 m123;
            if (!(m114 > 0.0f)) {
                m124 = v32;
                m123 = m79;
            } else {
                f32 t35 = t34 / m114;
                At<u8>(a2, 0x424) = 0x1;
                f32 t36 = m79 * t35;
                At<f32>(a2, 0x420) = t36;
                u64 v36 = self->mUnk08;
                m124 = v36;
                m123 = t36;
            }
            m148 = m124;
            m130 = t29;
            m131 = t30;
            m132 = t28;
            m134 = m123;
            m136 = m118;
        }
        tail6:;
        m173 = m148;
        m155 = m130;
        m156 = m131;
        m157 = m132;
        m159 = m134;
        m161 = m136;
    }
    u32 v37 = (u32)At<u8>((void*)m173, 0x15);
    u64 m267;
    if (v37 != 0) {
        m267 = m161;
    } else {
        u64 m245;
        if (((v8 >> 31) & 1) != 0) {
            m245 = m161;
        } else {
            u64 v38 = At<u64>((void*)v7, 0x8);
            u32 v39 = (u32)At<u16>((void*)v38, 0x3C);
            u64 m223;
            if ((s32)v8 >= (s32)v39) {
                m223 = m161;
            } else {
                u64 v40 = At<u64>((void*)v38, 0x48);
                u64 t37 = (u64)((u8*)v40) + ((u64)v8 << 3);
                u64 v41 = At<u64>((void*)t37, 0x0);
                u64 m201;
                if (v41 == 0) {
                    m201 = v41;
                } else {
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x78);
                    u64 r4 = ((u64 (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32))v43)(v41, (loc4 + 0x0), v7, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m155, m156, m157);
                    u64 m190;
                    if ((u32)((u32)r4 & 0x5u) == 0) {
                        m190 = r4;
                    } else {
                        u64 v44 = At<u64>(a2, 0x0);
                        f32 v45 = At<f32>(a2, 0x11C);
                        u64 v46 = At<u64>((void*)v44, 0x38);
                        f32 v47 = At<f32>((void*)v46, 0xC);
                        f32 v48 = At<f32>((void*)v46, 0x1C);
                        f32 v49 = At<f32>((void*)v46, 0x2C);
                        f32 v50 = At<f32>((void*)v46, 0x14);
                        f32 t38 = v45 - v47;
                        f32 v51 = At<f32>(a2, 0x120);
                        f32 t39 = v51 - v48;
                        f32 v52 = At<f32>(a2, 0x124);
                        f32 t40 = v52 - v49;
                        f32 v53 = At<f32>((void*)v46, 0x4);
                        f32 t41 = t39 * v50;
                        f32 v54 = At<f32>((void*)v46, 0x24);
                        f32 t42 = __builtin_elementwise_fma(v53, t38, t41);
                        f32 t43 = __builtin_elementwise_fma(v54, t40, t42);
                        f32 v55 = At<f32>(loc4, 0x14);
                        f32 t44 = t43 - v55;
                        u64 m181;
                        if (!(t44 > 0.0f)) {
                            At<f32>(self, 0x38) = t44;
                            m181 = r4;
                        } else {
                            u64 v56 = self->mUnk08;
                            f32 v57 = At<f32>((void*)v56, 0x10);
                            f32 t45 = t44 + v57;
                            f32 t46 = t45 / m159;
                            f32 t47 = t46 + -20.0f;
                            f32 t48 = (t47 >= 0.0f) ? 20.0f : t46;
                            u64 r5 = Fn_71005BB85C(a1, a2, t48, 20.0f, t40, v53, v50);
                            m181 = r5;
                        }
                        m190 = m181;
                    }
                    m201 = m190;
                }
                m223 = m201;
            }
            m245 = m223;
        }
        m267 = m245;
    }
    return m267;
}
