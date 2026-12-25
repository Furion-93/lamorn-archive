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
extern u8 G_71013BEE50[] __asm__("g_71013BEE50");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100252810(u64, u64, void*) __asm__("Fn_7100252810");

struct Obj254BB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x74B];
    u8 mUnk783;  // 0x783
};

f32 Get254BB0(Obj254BB0* self, u64 a1);

// 0x7100254BB0
f32 Get254BB0(Obj254BB0* self, u64 a1) {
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
            if (v3 == 0x5B85EEB0u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);  // warm 300
                if (l1 != 0x4ull) {  // warm 300
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {  // warm 300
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
    f32 m247;
    u64 m24;
    u64 m248;
    if ((u32)(v5 + 0x1u) == 0) {
        m24 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m24 = (u64)(u64)self;
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m24 = (u64)(u64)self;
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m24 = (u64)(u64)self;
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0x5B85EEB0u) {
            m24 = r0;
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0x5B85EEB0u) {
            m24 = r1;
            goto tail2;
        }
        u32 v13 = (u32)At<u8>((void*)v6, 0xA58);
        if (!(v13 != 0)) {
            m24 = r1;
            goto tail2;
        }
        f32 v14 = At<f32>((void*)v6, 0xA48);
        f32 v15 = At<f32>(G_71013BEE50, 0);
        if (!(v14 < v15)) {
            m24 = r1;
            goto tail2;
        }
        m247 = 0.0f;
        m248 = r1;
        goto tail9;
    }
    tail2:;
    {
        u64 v16 = self->mUnk20;
        u64 v17 = At<u64>((void*)v16, 0xF0);
        u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
        u64 m43;
        u64 m50;
        if ((u32)v18 == 0) {
            m43 = v17;
            goto tail10;
        }
        {
            u64 t9 = (u64)(v18 << 2);
            u64 l2 = v17;
            u64 l3 = t9;
            for (;;) {
                u32 v19 = At<u32>((void*)l2, 0x0);
                if (v19 == 0x17F40752u) {
                    m43 = l2;
                    goto tail10;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m50 = (u64)(u64)G_71013CE3C0;
            goto tail11;
        }
        tail10:;
        {
            u64 t11 = (u64)&((f32*)(v17))[v18];
            u64 m46;
            if ((u8*)m43 == (u8*)t11) {
                m46 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v20 = At<u64>((void*)v16, 0xB0);
                u64 t12 = (u64)(m43 - v17);
                u64 t13 = (u64)(v20 + t12);
                m46 = t13;
            }
            m50 = m46;
        }
        tail11:;
        u32 v21 = At<u32>((void*)m50, 0x0);
        f32 m221;
        u64 m64;
        u64 m222;
        if ((u32)(v21 + 0x1u) == 0) {
            m64 = m24;
            goto tail12;
        }
        {
            u64 t14 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v22 = At<u64>((void*)t16, 0x0);
            if (v22 == 0) {
                m64 = m24;
                goto tail12;
            }
            u32 v23 = At<u32>((void*)v22, 0x18);
            if (v23 != v21) {
                m64 = m24;
                goto tail12;
            }
            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
            u32 t17 = (u32)(v24 & 0x6u);
            if (t17 != 0x2u) {
                m64 = m24;
                goto tail12;
            }
            u64 v25 = At<u64>((void*)v22, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u64 r2 = ((u64 (*)(u64, f32, f32))v26)(v22, JUNK_S(0), JUNK_S(1));
            if ((u32)r2 != 0x17F40752u) {
                m64 = r2;
                goto tail12;
            }
            u64 v27 = At<u64>((void*)v22, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x10);
            u64 r3 = ((u64 (*)(u64))v28)(v22);
            if ((u32)r3 != 0x17F40752u) {
                m64 = r3;
                goto tail12;
            }
            u32 v29 = (u32)At<u8>((void*)v22, 0xF8);
            if (!(v29 != 0)) {
                m64 = r3;
                goto tail12;
            }
            f32 v30 = At<f32>((void*)v22, 0xD8);
            f32 v31 = At<f32>((void*)v22, 0xE8);
            if (!(v30 < v31)) {
                m64 = r3;
                goto tail12;
            }
            m221 = 0.0f;
            m222 = r3;
            goto tail19;
        }
        tail12:;
        {
            u64 v32 = self->mUnk20;
            u64 v33 = At<u64>((void*)v32, 0xF0);
            u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xE8);
            u64 m83;
            u64 m90;
            if ((u32)v34 == 0) {
                m83 = v33;
                goto tail20;
            }
            {
                u64 t18 = (u64)(v34 << 2);
                u64 l4 = v33;
                u64 l5 = t18;
                for (;;) {
                    u32 v35 = At<u32>((void*)l4, 0x0);
                    if (v35 == 0xCDF88CA0u) {
                        m83 = l4;
                        goto tail20;
                    } else {
                        u64 t19 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t19;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m90 = (u64)(u64)G_71013CE3C0;
                goto tail21;
            }
            tail20:;
            {
                u64 t20 = (u64)&((f32*)(v33))[v34];
                u64 m86;
                if ((u8*)m83 == (u8*)t20) {
                    m86 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v36 = At<u64>((void*)v32, 0xB0);
                    u64 t21 = (u64)(m83 - v33);
                    u64 t22 = (u64)(v36 + t21);
                    m86 = t22;
                }
                m90 = m86;
            }
            tail21:;
            u32 v37 = At<u32>((void*)m90, 0x0);
            f32 m195;
            u64 m196;
            f32 m170;
            u64 m171;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v37, 0xCDF88CA0u);
            if (!ent0) {
                m170 = 0.0f;
                m171 = m64;
            } else {
                f32 m145;
                u64 m146;
                f32 m120;
                u64 m121;
                f32 m108;
                u64 m109;
                f32 m100;
                u64 m101;
                u64 v38 = (u64)ent0;
                u64 v45 = self->mUnk30;
                u32 v46 = (u32)self->mUnk783;
                f32 r6 = Fn_7100252810(v38, a1, (u8*)v45 + 0x538);
                u64 xj6_0 = JUNK_X(0);
                f32 t27 = -(r6);
                f32 t28 = (v46 == 0x0u) ? t27 : r6;
                m100 = t28;
                m101 = xj6_0;
                m108 = m100;
                m109 = m101;
                m120 = m108;
                m121 = m109;
                m145 = m120;
                m146 = m121;
                m170 = m145;
                m171 = m146;
            }
            m195 = m170;
            m196 = m171;
            m221 = m195;
            m222 = m196;
        }
        tail19:;
        m247 = m221;
        m248 = m222;
    }
    tail9:;
    return m247;
}
