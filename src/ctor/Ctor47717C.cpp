// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710023986C(void*, u64, u64, u64) __asm__("Fn_710023986C");

struct Obj47717C {
    u8 mPad0[0x120];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

f32 Get47717C(Obj47717C* self, u64 a1, u64 a2);

// 0x710047717C
f32 Get47717C(Obj47717C* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk140;
    u64 v1 = self->mUnk148;
    u64 v2 = self->mUnk150;
    u64 m54;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if (t0 == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 t2 = (u64)((u8*)v3) + v1;
            u64 v4 = At<u64>((void*)t2, 0x0);
            m0 = v4;
        }
        u64 r0 = ((u64 (*)(u64, u64))m0)(t1, a1);
        m54 = r0;
    } else {
        u64 t3 = (u64)(v2 & 0x1ull);
        u64 t4 = (u64)(t3 | v1);
        u32 t5 = (u32)(((v2 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
        u64 m48;
        if (v1 != 0) {
            u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m2;
            if (t3 == 0) {
                m2 = v1;
            } else {
                u64 v5 = At<u64>((void*)t6, 0x0);
                u64 t7 = (u64)((u8*)v5) + v1;
                u64 v6 = At<u64>((void*)t7, 0x0);
                m2 = v6;
            }
            u64 r1 = ((u64 (*)(u64, u64))m2)(t6, a1);
            m48 = r1;
        } else {
            u64 v7 = self->mUnk158;
            u64 m42;
            if ((t5 != 0x0u) ? v7 != 0x0ull : 1) {
                u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m4;
                if (t3 == 0) {
                    m4 = v1;
                } else {
                    u64 v8 = At<u64>((void*)t8, 0x0);
                    u64 t9 = (u64)((u8*)v8) + v1;
                    u64 v9 = At<u64>((void*)t9, 0x0);
                    m4 = v9;
                }
                u64 r2 = ((u64 (*)(u64, u64))m4)(t8, a1);
                m42 = r2;
            } else {
                u64 v10 = self->mUnk120;
                u64 v11 = self->mUnk128;
                u64 v12 = self->mUnk130;
                u64 m36;
                if (v10 != 0) {
                    u64 t10 = (u64)(v12 & 0x1ull);
                    u64 t11 = (u64)(v10 + (u64)((s64)v12 >> 1));
                    u64 m6;
                    if (t10 == 0) {
                        m6 = v11;
                    } else {
                        u64 v13 = At<u64>((void*)t11, 0x0);
                        u64 t12 = (u64)((u8*)v13) + v11;
                        u64 v14 = At<u64>((void*)t12, 0x0);
                        m6 = v14;
                    }
                    u64 r3 = ((u64 (*)(u64, u64))m6)(t11, a1);
                    m36 = r3;
                } else {
                    u64 t13 = (u64)(v12 & 0x1ull);
                    u64 t14 = (u64)(t13 | v11);
                    u32 t15 = (u32)(((v12 != 0x0ull) ? t14 == 0x0ull : 1) ? 1 : 0);
                    u64 m30;
                    if (v11 != 0) {
                        u64 t16 = (u64)(v10 + (u64)((s64)v12 >> 1));
                        u64 m8;
                        if (t13 == 0) {
                            m8 = v11;
                        } else {
                            u64 v15 = At<u64>((void*)t16, 0x0);
                            u64 t17 = (u64)((u8*)v15) + v11;
                            u64 v16 = At<u64>((void*)t17, 0x0);
                            m8 = v16;
                        }
                        u64 r4 = ((u64 (*)(u64, u64))m8)(t16, a1);
                        m30 = r4;
                    } else {
                        u64 m24;
                        if (t15 == 0) {
                            u64 t18 = (u64)(v10 + (u64)((s64)v12 >> 1));
                            u64 m10;
                            if (t13 == 0) {
                                m10 = v11;
                            } else {
                                u64 v17 = At<u64>((void*)t18, 0x0);
                                u64 t19 = (u64)((u8*)v17) + v11;
                                u64 v18 = At<u64>((void*)t19, 0x0);
                                m10 = v18;
                            }
                            u64 r5 = ((u64 (*)(u64, u64))m10)(t18, a1);
                            m24 = r5;
                        } else {
                            u64 v19 = self->mUnk138;
                            u64 m18;
                            if (v19 != 0) {
                                u64 t20 = (u64)(v10 + (u64)((s64)v12 >> 1));
                                u64 m12;
                                if (t13 == 0) {
                                    m12 = v11;
                                } else {
                                    u64 v20 = At<u64>((void*)t20, 0x0);
                                    u64 t21 = (u64)((u8*)v20) + v11;
                                    u64 v21 = At<u64>((void*)t21, 0x0);
                                    m12 = v21;
                                }
                                u64 r6 = ((u64 (*)(u64, u64))m12)(t20, a1);
                                m18 = r6;
                            } else {
                                m18 = 0xFFFFFFFF;
                            }
                            m24 = m18;
                        }
                        m30 = m24;
                    }
                    m36 = m30;
                }
                m42 = m36;
            }
            m48 = m42;
        }
        m54 = m48;
    }
    u32 t22 = (u32)((u32)a2 & 0x1u);
    return Fn_710023986C(self, a1, (u64)(u32)m54, (u64)t22);
}
