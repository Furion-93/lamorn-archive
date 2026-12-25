// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_7100186F30(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100186F30");
Floats2f Fn_Get1870B0(void*, u64) __asm__("_Z9Get1870B0P9Obj1870B0m");

struct Obj186BC4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x300];
    f32 mUnk338;  // 0x338
    f32 mUnk33C;  // 0x33C
    u8 mPad340[0xA1];
    u8 mUnk3E1;  // 0x3E1
};

Floats2f Get186BC4(Obj186BC4* self, u64 a1);

// 0x7100186BC4
Floats2f Get186BC4(Obj186BC4* self, u64 a1) {
    Floats2f r0 = Fn_Get1870B0(self, a1);
    u64 xj0_0 = JUNK_X(0);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xCDF88CA0u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m53;
    f32 m54;
    u64 m39;
    u64 m57;
    if ((u32)(v5 + 0x1u) == 0) {
        m39 = xj0_0;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m39 = xj0_0;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m39 = xj0_0;  // cold
            goto tail2;  // cold
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m39 = xj0_0;  // cold
            goto tail2;  // cold
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r1 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r1 != 0xCDF88CA0u) {
            m39 = r1;  // cold
            goto tail2;  // cold
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r2 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r2 != 0xCDF88CA0u) {
            m39 = r2;  // cold
            goto tail2;  // cold
        }
        u64 v13 = self->mUnk30;
        u64 v14 = (u64)(s32)At<u32>((void*)v6, 0xA8);
        u32 v15 = At<u32>((void*)v13, 0x18C);
        u64 v16 = At<u64>((void*)v6, 0xB0);
        u64 t9 = (u64)&((f32*)(v16))[v14];
        u64 m22;
        if ((s32)(u32)v14 < (s32)0x1u) {
            m22 = v16;
        } else {
            u64 t10 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
            u64 m16;
            u64 l2 = v16;
            u64 l3 = t10;
            u64 l4 = 0x0;
            for (;;) {
                u64 t11 = (u64)(l3 >> 1);
                u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t13 = (u64)(l3 + t12);
                u64 t14 = (u64)&((f32*)(l2))[t11];
                u32 v17 = At<u32>((void*)t14, 0x0);
                u64 t15 = (u64)((v17 < v15) ? t13 : t11);
                u64 t16 = (u64)((v17 < v15) ? (u64)((u64)t14 + 0x4) : l2);
                if ((s64)t15 > (s64)0x0ull) {
                    u64 nl2 = t16;
                    u64 nl3 = t15;
                    u64 nl4 = t11;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = t16;
                    break;
                }
            }
            m22 = m16;
        }
        f32 m33;
        f32 m34;
        u64 m37;
        if ((u8*)t9 == (u8*)m22) {
            goto tail5;
        } else {
            u32 v18 = At<u32>((void*)m22, 0x0);
            if (v18 <= v15) {
                u64 v19 = At<u64>((void*)v6, 0xC0);  // cold
                if (v19 == 0) {  // cold
                    goto tail5;  // cold
                } else {
                    u64 t17 = (u64)(m22 - v16);  // cold
                    u64 t18 = (u64)&((u16*)(v19))[t17];  // cold
                    u32 v20 = (u32)At<u8>((void*)t18, 0x4);  // cold
                    if (v20 == 0) {  // cold
                        goto tail5;  // cold
                    } else {
                        m39 = r2;  // cold
                        goto tail2;  // cold
                    }
                }
            } else {
                goto tail5;
            }
        }
        tail5:;
        {
            Floats2f r3 = Fn_7100186F30(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            u64 xj3_0 = JUNK_X(0);
            m33 = r3.f0;
            m34 = r3.f1;
            m37 = xj3_0;
        }
        m53 = m33;
        m54 = m34;
        m57 = m37;
        goto tail9;
    }
    tail2:;
    {
        f32 v21 = self->mUnk338;
        f32 v22 = self->mUnk33C;
        m53 = v21;
        m54 = v22;
        m57 = m39;
    }
    tail9:;
    u64 v23 = self->mUnk20;
    u64 v24 = At<u64>((void*)v23, 0xF0);
    u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
    u64 m72;
    u64 m79;
    if ((u32)v25 == 0) {
        m72 = v24;
        goto tail10;
    }
    {
        u64 t19 = (u64)(v25 << 2);
        u64 l5 = v24;
        u64 l6 = t19;
        for (;;) {
            u32 v26 = At<u32>((void*)l5, 0x0);
            if (v26 == 0xCDF88CA0u) {
                m72 = l5;
                goto tail10;
            } else {
                u64 t20 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t20;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        m79 = (u64)(u64)G_71013CE3C0;
        goto tail11;
    }
    tail10:;
    {
        u64 t21 = (u64)&((f32*)(v24))[v25];
        u64 m75;
        if ((u8*)m72 == (u8*)t21) {
            m75 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v27 = At<u64>((void*)v23, 0xB0);
            u64 t22 = (u64)(m72 - v24);
            u64 t23 = (u64)(v27 + t22);
            m75 = t23;
        }
        m79 = m75;
    }
    tail11:;
    u32 v28 = At<u32>((void*)m79, 0x0);
    f32 m184;
    f32 m185;
    f32 m167;
    f32 m168;
    u64 m171;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v28, 0xCDF88CA0u);
    if (!ent0) {
        m167 = m53;
        m168 = m54;
        m171 = m57;
    } else {
        f32 m150;
        f32 m151;
        u64 m154;
        f32 m133;
        f32 m134;
        u64 m137;
        f32 m116;
        f32 m117;
        u64 m120;
        f32 m103;
        f32 m104;
        u64 v29 = (u64)ent0;
        u64 r5 = 0xCDF88CA0u;
        u64 v36 = self->mUnk30;
        u64 v37 = (u64)(s32)At<u32>((void*)v29, 0xA8);
        u32 v38 = At<u32>((void*)v36, 0x164);
        u64 v39 = At<u64>((void*)v29, 0xB0);
        u64 t28 = (u64)&((f32*)(v39))[v37];
        u64 m91;
        if ((s32)(u32)v37 < (s32)0x1u) {
            m91 = v39;  // cold
        } else {
            u64 t29 = (u64)(v37 & 0x3FFFFFFFFFFFFFFFull);
            u64 m85;
            u64 l7 = v39;
            u64 l8 = t29;
            u64 l9 = 0x0;
            for (;;) {
                u64 t30 = (u64)(l8 >> 1);
                u64 t31 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                u64 t32 = (u64)(l8 + t31);
                u64 t33 = (u64)&((f32*)(l7))[t30];
                u32 v40 = At<u32>((void*)t33, 0x0);
                u64 t34 = (u64)((v40 < v38) ? t32 : t30);
                u64 t35 = (u64)((v40 < v38) ? (u64)((u64)t33 + 0x4) : l7);
                if ((s64)t34 > (s64)0x0ull) {
                    u64 nl7 = t35;
                    u64 nl8 = t34;
                    u64 nl9 = t30;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m85 = t35;
                    break;
                }
            }
            m91 = m85;
        }
        u32 m100;
        u64 m98;
        u64 m101;
        if ((u8*)t28 == (u8*)m91) {
            m98 = (u64)v38;
            goto tail12;
        }
        {
            u32 v41 = At<u32>((void*)m91, 0x0);
            if (!(v41 <= v38)) {
                m98 = (u64)v38;
                goto tail12;
            }
            u64 v42 = At<u64>((void*)v29, 0xC0);
            if (v42 == 0) {
                m98 = v42;
                goto tail12;
            }
            u64 t36 = (u64)(m91 - v39);
            u64 t37 = (u64)&((u16*)(v42))[t36];
            u32 v43 = (u32)At<u8>((void*)t37, 0x4);
            u32 t38 = (u32)((v43 != 0x0u) ? 1 : 0);
            m100 = 0x1;
            m101 = (u64)t38;
            goto tail13;
        }
        tail12:;
        {
            m100 = 0x0;
            m101 = m98;
        }
        tail13:;
        f32 t39 = ((u32)(m100 & (u32)m101) != 0) ? 0.0f : m53;
        f32 t40 = ((u32)(m100 & (u32)m101) != 0) ? 0.0f : m54;
        m103 = t39;
        m104 = t40;
        m116 = m103;
        m117 = m104;
        m120 = r5;
        m133 = m116;
        m134 = m117;
        m137 = m120;
        m150 = m133;
        m151 = m134;
        m154 = m137;
        m167 = m150;
        m168 = m151;
        m171 = m154;
    }
    m184 = m167;
    m185 = m168;
    u32 v44 = (u32)self->mUnk3E1;
    f32 t41 = (v44 == 0x0u) ? 0.0f : m184;
    f32 t42 = (v44 == 0x0u) ? 0.0f : m185;
    f32 v45 = At<f32>(G_71013BEA10, 0);
    f32 t43 = r0.f0 + t41;
    f32 t44 = r0.f1 + t42;
    f32 t45 = t43 * v45;
    f32 t46 = t44 * v45;
    return {t45, t46};
}

