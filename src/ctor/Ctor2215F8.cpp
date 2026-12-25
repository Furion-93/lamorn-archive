// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE66C __asm__("g_71013BE66C");
extern const f32 G_71013BE734 __asm__("g_71013BE734");
extern const f32 G_71013BE8C0 __asm__("g_71013BE8C0");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj2215F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x178];
    f32 mUnk1B0;  // 0x1B0
    f32 mUnk1B4;  // 0x1B4
    f32 mUnk1B8;  // 0x1B8
};

void Fn_71002215F8(Obj2215F8* self, u64 a1, f32 f0) __asm__("Fn_71002215F8");

// 0x71002215F8
void Fn_71002215F8(Obj2215F8* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x23766EB1u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);  // warm 300
                if (l1 != 0x4ull) {  // warm 300
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {  // warm 300
                    break;
                }
            }
        }
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if (m2 == t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if ((u32)r0 != 0x23766EB1u) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if ((u32)r1 != 0x23766EB1u) {
            goto tail2;
        }
        u32 v13 = (u32)At<u8>((void*)v6, 0xC64);
        if (!(v13 != 0)) {
            goto tail2;
        }
        goto tail8;
    }
    tail2:;
    {
        f32 v14 = At<f32>(self, 0x188);
        u64 v15 = self->mUnk20;
        f32 t9 = v14 + f0;
        f32 t10 = t9 + -100.0f;
        f32 t11 = (t10 >= 0.0f) ? 100.0f : t9;
        At<f32>(self, 0x188) = t11;
        f32 v16 = self->mUnk1B0;
        f32 t12 = v16 - f0;
        f32 t13 = (t12 >= 0.0f) ? t12 : 0.0f;
        self->mUnk1B0 = t13;
        u64 v17 = At<u64>((void*)v15, 0xF0);
        u64 v18 = (u64)(s32)At<u32>((void*)v15, 0xE8);
        u64 m19;
        u64 m24;
        if ((u32)v18 == 0) {
            m19 = v17;
            goto tail9;
        }
        {
            u64 t14 = (u64)(v18 << 2);
            u64 l2 = v17;
            u64 l3 = t14;
            for (;;) {
                u32 v19 = At<u32>((void*)l2, 0x0);
                if (v19 == 0xCDF88CA0u) {
                    m19 = l2;
                    goto tail9;
                } else {
                    u64 t15 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m24 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t16 = (u64)&((f32*)(v17))[v18];
            u64 m20;
            if ((u8*)m19 == (u8*)t16) {
                m20 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v20 = At<u64>((void*)v15, 0xB0);
                u64 t17 = (u64)(m19 - v17);
                u64 t18 = (u64)(v20 + t17);
                m20 = t18;
            }
            m24 = m20;
        }
        tail10:;
        u32 v21 = At<u32>((void*)m24, 0x0);
        f32 m48;
        f32 m49;
        if ((u32)(v21 + 0x1u) == 0) {
            goto tail11;
        }
        {
            u64 t19 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
            u64 t21 = (u64)((u8*)t20) + 0x570160ull;
            u64 v22 = At<u64>((void*)t21, 0x0);
            if (v22 == 0) {
                goto tail11;
            }
            u32 v23 = At<u32>((void*)v22, 0x18);
            if (v23 != v21) {
                goto tail11;
            }
            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
            u32 t22 = (u32)(v24 & 0x6u);
            if (t22 != 0x2u) {
                goto tail11;
            }
            u64 v25 = At<u64>((void*)v22, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u32 r2 = ((u32 (*)(u64, f32, f32))v26)(v22, t13, 0.0f);
            if ((u32)r2 != 0xCDF88CA0u) {
                goto tail11;
            }
            u64 v27 = At<u64>((void*)v22, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x10);
            u32 r3 = ((u32 (*)(u64))v28)(v22);
            if ((u32)r3 != 0xCDF88CA0u) {
                goto tail11;
            }
            u64 v29 = self->mUnk30;
            u64 v30 = (u64)(s32)At<u32>((void*)v22, 0xA8);
            u32 v31 = At<u32>((void*)v29, 0x1C);
            u64 v32 = At<u64>((void*)v22, 0xB0);
            u64 t23 = (u64)&((f32*)(v32))[v30];
            u64 m34;
            if ((s32)(u32)v30 < (s32)0x1u) {
                m34 = v32;
            } else {
                u64 t24 = (u64)(v30 & 0x3FFFFFFFFFFFFFFFull);
                u64 m28;
                u64 l4 = v32;
                u64 l5 = t24;
                for (;;) {
                    u64 t25 = (u64)(l5 >> 1);
                    u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t27 = (u64)(l5 + t26);
                    u64 t28 = (u64)&((f32*)(l4))[t25];
                    u32 v33 = At<u32>((void*)t28, 0x0);
                    u64 t29 = (u64)((v33 < v31) ? t27 : t25);
                    u64 t30 = (u64)((v33 < v31) ? (u64)(u64)((u8*)t28 + 0x4) : l4);
                    if ((s64)t29 > (s64)0x0ull) {
                        u64 nl4 = t30;
                        u64 nl5 = t29;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m28 = t30;
                        break;
                    }
                }
                m34 = m28;
            }
            if ((u8*)t23 == (u8*)m34) {
                goto tail11;
            }
            u32 v34 = At<u32>((void*)m34, 0x0);
            if (!(v34 <= v31)) {
                goto tail11;
            }
            u64 v35 = At<u64>((void*)v22, 0xC0);
            f32 m36;
            if (v35 == 0) {
                goto tail11;
            } else {
                u64 t31 = (u64)(m34 - v32);
                u64 t32 = (u64)&((u16*)(v35))[t31];
                u32 v36 = (u32)At<u8>((void*)t32, 0x4);
                if (v36 == 0) {
                    goto tail11;
                } else {
                    goto tail19;
                }
            }
            tail19:;
            {
                f32 v37 = At<f32>(self, 0x184);
                At<u32>(self, 0x188) = 0x42C80000;
                f32 t33 = v37 + f0;
                f32 t34 = 0.0f - t33;
                At<f32>(self, 0x184) = t33;
                f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
                f32 v38 = G_71013BE8C0;
                f32 v39 = G_71013BE734;
                f32 t36 = t35 + v38;
                f32 t37 = t35 * v39;
                f32 v40 = G_71013BE964;
                f32 v41 = G_71013BE66C;
                f32 t38 = t37 / v40;
                f32 t39 = t38 + v40;
                f32 t40 = (t36 >= 0.0f) ? v41 : t39;
                m36 = t40;
            }
            m48 = m36;
            m49 = 1.0f;
            goto tail22;
        }
        tail11:;
        {
            u64 t41 = (u64)(self) + 0x2172ull;
            u32 v42 = (u32)At<u8>((void*)t41, 0x0);
            f32 m44;
            f32 m45;
            if (v42 != 0) {
                f32 v43 = At<f32>(self, 0x184);
                At<u32>(self, 0x188) = 0x42C80000;
                f32 t42 = v43 + f0;
                f32 t43 = 0.0f - t42;
                At<f32>(self, 0x184) = t42;
                f32 t44 = (t43 >= 0.0f) ? 0.0f : t42;
                f32 v44 = G_71013BE8C0;
                f32 v45 = G_71013BE734;
                f32 t45 = t44 + v44;
                f32 t46 = t44 * v45;
                f32 v46 = G_71013BE964;
                f32 v47 = G_71013BE66C;
                f32 t47 = t46 / v46;
                f32 t48 = t47 + v46;
                f32 t49 = (t45 >= 0.0f) ? v47 : t48;
                m44 = t49;
                m45 = 1.0f;
            } else {
                At<u32>(self, 0x184) = 0x0;
                At<u64>(self, 0x18C) = 0x0;
                m44 = 0.0f;
                m45 = 0.0f;
            }
            m48 = m44;
            m49 = m45;
        }
        tail22:;
        self->mUnk1B4 = m48;
        self->mUnk1B8 = m49;
    }
    tail8:;
}
