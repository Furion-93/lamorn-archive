// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");
Floats4f Fn_71001ED928(void*, u64, u64, f32, f32) __asm__("Fn_71001ED928");
Floats3f Fn_QuatLogB376D8(void*, f32, f32) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");

struct Obj1ED608 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x750];
    u64 mUnk768;  // 0x768
    u64 mUnk770;  // 0x770
    u64 mUnk778;  // 0x778
    u64 mUnk780;  // 0x780
};

u64 Fn_71001ED608(Obj1ED608* self, u64 a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71001ED608");

// 0x71001ED608
u64 Fn_71001ED608(Obj1ED608* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk768;
    u64 v1 = self->mUnk770;
    u64 v2 = self->mUnk778;
    u64 m48;
    u64 m104;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);
        m48 = t0;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v2 & 0x1ull);
        u64 t2 = (u64)(t1 | v1);
        u32 t3 = (u32)(((v2 != 0x0ull) ? t2 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            m48 = t1;
            goto tail0;
        }
        u64 v3 = self->mUnk780;
        u64 m46;
        if ((t3 != 0x0u) ? v3 != 0x0ull : 1) {
            m48 = t1;
            goto tail0;
        } else {
            goto tail2;
        }
        tail2:;
        {
            u64 v4 = self->mUnk10;
            u64 m39;
            if (v4 == 0) {
                m39 = v4;
            } else {
                u32 v5 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t4 = (u32)(v5 & 0xF8u);
                u64 m32;
                if (t4 != 0xD8u) {
                    m32 = v4;
                } else {
                    u64 v6 = At<u64>((void*)v4, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x90);
                    u64 r0 = ((u64 (*)(u64, u64))v7)(v4, a1);
                    u64 m25;
                    if (r0 == 0) {
                        m25 = r0;
                    } else {
                        u32 v8 = At<u32>((void*)r0, 0x10);
                        u64 m18;
                        if (v8 != 0x1u) {
                            m18 = r0;
                        } else {
                            Floats4f r1 = Fn_71001ED928(self, a1, a2, f0, f1);
                            u64 xj1_0 = JUNK_X(0);
                            At<f32>(frame, 0x0) = r1.f0;
                            At<f32>(frame, 0x4) = r1.f1;
                            At<f32>(frame, 0x8) = r1.f2;
                            At<f32>(frame, 0xC) = r1.f3;
                            u64 m11;
                            if (!(r1.f1 == 0.0f)) {
                                goto tail4;
                            }
                            {
                                if (!(r1.f2 == 0.0f)) {
                                    goto tail4;
                                }
                                if (!(r1.f3 == 0.0f)) {
                                    goto tail4;
                                }
                                if (!(r1.f0 == 1.0f)) {
                                    goto tail4;
                                }
                                m11 = xj1_0;
                                goto tail7;
                            }
                            tail4:;
                            {
                                Floats3f r2 = Fn_QuatLogB376D8((frame + 0x0), r1.f0, r1.f1);
                                u64 xj2_0 = JUNK_X(0);
                                f32 t5 = 1.0f / f1;
                                f32 t6 = t5 * r2.f0;
                                f32 t7 = t5 * r2.f1;
                                f32 t8 = t5 * r2.f2;
                                f32 v9 = At<f32>(G_71013BEF94, 0);
                                f32 t9 = __builtin_fabsf(t6);
                                if (!(t9 < v9)) {
                                    goto tail8;
                                }
                                {
                                    f32 t10 = __builtin_fabsf(t7);
                                    if (!(t10 < v9)) {
                                        goto tail8;
                                    }
                                    f32 t11 = __builtin_fabsf(t8);
                                    if (!(t11 < v9)) {
                                        goto tail8;
                                    }
                                    goto tail10;
                                }
                                tail8:;
                                {
                                    f32 v10 = At<f32>((void*)r0, 0xC0);
                                    f32 v11 = At<f32>((void*)r0, 0xC4);
                                    f32 t12 = t7 + v11;
                                    f32 v12 = At<f32>((void*)r0, 0xC8);
                                    u64 v13 = At<u64>((void*)r0, 0x18);
                                    u64 t13 = (u64)(v13 | 0x800ull);
                                    f32 t14 = t6 + v10;
                                    f32 t15 = t8 + v12;
                                    At<u64>((void*)r0, 0x18) = t13;
                                    At<f32>((void*)r0, 0xC4) = t12;
                                    At<f32>((void*)r0, 0xC0) = t14;
                                    At<f32>((void*)r0, 0xC8) = t15;
                                }
                                tail10:;
                                m11 = xj2_0;
                            }
                            tail7:;
                            m18 = m11;
                        }
                        m25 = m18;
                    }
                    m32 = m25;
                }
                m39 = m32;
            }
            m46 = m39;
        }
        m104 = m46;
        goto tail11;
    }
    tail0:;
    {
        u64 t16 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m49;
        if (m48 == 0) {
            m49 = v1;
        } else {
            u64 v14 = At<u64>((void*)t16, 0x0);
            u64 t17 = (u64)((u8*)v14) + v1;
            u64 v15 = At<u64>((void*)t17, 0x0);
            m49 = v15;
        }
        u64 r3 = ((u64 (*)(u64, u64, u64, f32, f32))m49)(t16, a1, a2, f0, f1);
        u64 m97;
        if ((((u32)r3 >> 0) & 1) == 0) {
            u64 v16 = self->mUnk10;
            u64 m90;
            if (v16 == 0) {
                m90 = v16;
            } else {
                u32 v17 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t18 = (u32)(v17 & 0xF8u);
                u64 m83;
                if (t18 != 0xD8u) {
                    m83 = v16;
                } else {
                    u64 v18 = At<u64>((void*)v16, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x90);
                    u64 r4 = ((u64 (*)(u64, u64))v19)(v16, a1);
                    u64 m76;
                    if (r4 == 0) {
                        m76 = r4;
                    } else {
                        u32 v20 = At<u32>((void*)r4, 0x10);
                        u64 m69;
                        if (v20 != 0x1u) {
                            m69 = r4;
                        } else {
                            Floats4f r5 = Fn_71001ED928(self, a1, a2, f0, f1);
                            u64 xj5_0 = JUNK_X(0);
                            At<f32>(frame, 0x0) = r5.f0;
                            At<f32>(frame, 0x4) = r5.f1;
                            At<f32>(frame, 0x8) = r5.f2;
                            At<f32>(frame, 0xC) = r5.f3;
                            u64 m62;
                            if (!(r5.f1 == 0.0f)) {
                                goto tail12;
                            }
                            {
                                if (!(r5.f2 == 0.0f)) {
                                    goto tail12;
                                }
                                if (!(r5.f3 == 0.0f)) {
                                    goto tail12;
                                }
                                if (!(r5.f0 == 1.0f)) {
                                    goto tail12;
                                }
                                m62 = xj5_0;
                                goto tail15;
                            }
                            tail12:;
                            {
                                Floats3f r6 = Fn_QuatLogB376D8((frame + 0x0), r5.f0, r5.f1);
                                u64 xj6_0 = JUNK_X(0);
                                f32 t19 = 1.0f / f1;
                                f32 t20 = t19 * r6.f0;
                                f32 t21 = t19 * r6.f1;
                                f32 t22 = t19 * r6.f2;
                                f32 v21 = At<f32>(G_71013BEF94, 0);
                                f32 t23 = __builtin_fabsf(t20);
                                if (!(t23 < v21)) {
                                    goto tail16;
                                }
                                {
                                    f32 t24 = __builtin_fabsf(t21);
                                    if (!(t24 < v21)) {
                                        goto tail16;
                                    }
                                    f32 t25 = __builtin_fabsf(t22);
                                    if (!(t25 < v21)) {
                                        goto tail16;
                                    }
                                    goto tail18;
                                }
                                tail16:;
                                {
                                    f32 v22 = At<f32>((void*)r4, 0xC0);
                                    f32 v23 = At<f32>((void*)r4, 0xC4);
                                    f32 t26 = t21 + v23;
                                    f32 v24 = At<f32>((void*)r4, 0xC8);
                                    u64 v25 = At<u64>((void*)r4, 0x18);
                                    u64 t27 = (u64)(v25 | 0x800ull);
                                    f32 t28 = t20 + v22;
                                    f32 t29 = t22 + v24;
                                    At<u64>((void*)r4, 0x18) = t27;
                                    At<f32>((void*)r4, 0xC4) = t26;
                                    At<f32>((void*)r4, 0xC0) = t28;
                                    At<f32>((void*)r4, 0xC8) = t29;
                                }
                                tail18:;
                                m62 = xj6_0;
                            }
                            tail15:;
                            m69 = m62;
                        }
                        m76 = m69;
                    }
                    m83 = m76;
                }
                m90 = m83;
            }
            m97 = m90;
        } else {
            m97 = r3;
        }
        m104 = m97;
    }
    tail11:;
    return m104;
}
