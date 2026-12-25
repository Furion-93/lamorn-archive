// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj128F640 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x64];
    u32 mUnk9C;  // 0x9C
};

u32 Fn_710128F640(Obj128F640* self, u64 a1) __asm__("Fn_710128F640");

// 0x710128F640
u32 Fn_710128F640(Obj128F640* self, u64 a1) {
    u32 v0 = self->mUnk9C;
    u32 m43;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0x2E8FBBECu);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v1 = (u64)ent0;
            f32 v6 = At<f32>((void*)v1, 0xE0);
            f32 v7 = G_71013BE964;
            if (v6 < v7) {
                goto tail5;
            } else {
                goto tail0;
            }
            tail5:;
            {
            }
            m43 = 0x1;
            goto tail7;
        }
    }
    tail0:;
    {
        u64 v8 = self->mUnk20;
        u64 v9 = At<u64>((void*)v8, 0xF0);
        u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
        u64 m9;
        u64 m14;
        if ((u32)v10 == 0) {
            m9 = v9;
            goto tail8;
        }
        {
            u64 t4 = (u64)(v10 << 2);
            u64 l0 = v9;
            u64 l1 = t4;
            for (;;) {
                u32 v11 = At<u32>((void*)l0, 0x0);
                if (v11 == 0xCDF88CA0u) {
                    m9 = l0;
                    goto tail8;
                } else {
                    u64 t5 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m14 = (u64)(u64)G_71013CE3C0;
            goto tail9;
        }
        tail8:;
        {
            u64 t6 = (u64)&((f32*)(v9))[v10];
            u64 m10;
            if ((u8*)m9 == (u8*)t6) {
                m10 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v12 = At<u64>((void*)v8, 0xB0);
                u64 t7 = (u64)(m9 - v9);
                u64 t8 = (u64)(v12 + t7);
                m10 = t8;
            }
            m14 = m10;
        }
        tail9:;
        u32 v13 = At<u32>((void*)m14, 0x0);
        u32 m36;
        if ((u32)(v13 + 0x1u) == 0) {
            goto tail10;
        }
        {
            u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
            u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v14 = At<u64>((void*)t11, 0x0);
            if (v14 == 0) {
                goto tail10;
            }
            u32 v15 = At<u32>((void*)v14, 0x18);
            if (v15 != v13) {
                goto tail10;
            }
            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
            u32 t12 = (u32)(v16 & 0x6u);
            if (t12 != 0x2u) {
                goto tail10;
            }
            u64 v17 = At<u64>((void*)v14, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            u32 r1 = ((u32 (*)(u64, f32, f32))v18)(v14, JUNK_S(0), JUNK_S(1));
            if ((u32)r1 != 0xCDF88CA0u) {
                goto tail10;
            }
            u64 v19 = At<u64>((void*)v14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x10);
            u32 r2 = ((u32 (*)(u64))v20)(v14);
            if ((u32)r2 != 0xCDF88CA0u) {
                goto tail10;
            }
            u64 v21 = self->mUnk30;
            u64 v22 = (u64)(s32)At<u32>((void*)v14, 0xA8);
            u32 v23 = At<u32>((void*)v21, 0x74);
            u64 v24 = At<u64>((void*)v14, 0xB0);
            u64 t13 = (u64)&((f32*)(v24))[v22];
            u64 m24;
            if ((s32)(u32)v22 < (s32)0x1u) {
                m24 = v24;
            } else {
                u64 t14 = (u64)(v22 & 0x3FFFFFFFFFFFFFFFull);
                u64 m18;
                u64 l2 = v24;
                u64 l3 = t14;
                for (;;) {
                    u64 t15 = (u64)(l3 >> 1);
                    u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t17 = (u64)(l3 + t16);
                    u64 t18 = (u64)&((f32*)(l2))[t15];
                    u32 v25 = At<u32>((void*)t18, 0x0);
                    u64 t19 = (u64)((v25 < v23) ? t17 : t15);
                    u64 t20 = (u64)((v25 < v23) ? (u64)((u64)t18 + 0x4) : l2);
                    if ((s64)t19 > (s64)0x0ull) {
                        u64 nl2 = t20;
                        u64 nl3 = t19;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m18 = t20;
                        break;
                    }
                }
                m24 = m18;
            }
            if ((u8*)t13 == (u8*)m24) {
                goto tail10;
            }
            u32 v26 = At<u32>((void*)m24, 0x0);
            if (!(v26 <= v23)) {
                goto tail10;
            }
            u64 v27 = At<u64>((void*)v14, 0xC0);
            if (v27 == 0) {
                goto tail10;
            }
            u64 t21 = (u64)(m24 - v24);
            u64 t22 = (u64)&((u16*)(v27))[t21];
            u32 v28 = (u32)At<u8>((void*)t22, 0x4);
            if (v28 == 0) {
                goto tail10;
            }
            m36 = 0x1;
            goto tail11;
        }
        tail10:;
        {
            m36 = 0x0;
        }
        tail11:;
        m43 = m36;
    }
    tail7:;
    return m43;
}
