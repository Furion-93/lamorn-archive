// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj125A548 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_710125A548(Obj125A548* self, u8* a1) __asm__("Fn_710125A548");

// 0x710125A548
u32 Fn_710125A548(Obj125A548* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x387CD84Eu) {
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
            m6 = (u64)(u64)G_71013CE3C0;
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
    u32 m128;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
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
        if ((u32)r0 != 0x387CD84Eu) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if ((u32)r1 != 0x387CD84Eu) {
            goto tail2;
        }
        u32 v13 = (u32)At<u8>((void*)v6, 0x1B4);
        if (!(v13 != 0)) {
            goto tail2;
        }
        u64 t9 = (u64)(a1) + 0x6F0268ull;
        u64 v14 = At<u64>((void*)t9, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x20);
        if (v15 == 0) {
            goto tail3;
        } else {
            u64 v16 = At<u64>((void*)v15, 0xF0);
            u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
            u64 m19;
            u64 m26;
            if ((u32)v17 == 0) {
                m19 = v16;
                goto tail4;
            }
            {
                u64 t10 = (u64)(v17 << 2);
                u64 l2 = v16;
                u64 l3 = t10;
                for (;;) {
                    u32 v18 = At<u32>((void*)l2, 0x0);
                    if (v18 == 0xFB450C40u) {
                        m19 = l2;
                        goto tail4;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m26 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t12 = (u64)&((f32*)(v16))[v17];
                u64 m22;
                if (m19 == t12) {
                    m22 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v19 = At<u64>((void*)v15, 0xB0);
                    u64 t13 = (u64)(m19 - v16);
                    u64 t14 = (u64)(v19 + t13);
                    m22 = t14;
                }
                m26 = m22;
            }
            tail5:;
            u32 v20 = At<u32>((void*)m26, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v20, 0xFB450C40u);
            if (!ent0) {
                goto tail3;
            } else {
                u64 v21 = (u64)ent0;
                u64 t19 = (u64)((u8*)v21) + 0x2309ull;
                u32 v28 = (u32)At<u8>((void*)t19, 0x0);
                if (v28 != 0) {
                    goto tail2;
                } else {
                    goto tail3;
                }
            }
        }
        tail3:;
        {
            u64 v29 = self->mUnk20;
            u64 v30 = At<u64>((void*)v29, 0xF0);
            u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
            u64 m50;
            u64 m57;
            if ((u32)v31 == 0) {
                m50 = v30;
                goto tail13;
            }
            {
                u64 t20 = (u64)(v31 << 2);
                u64 l4 = v30;
                u64 l5 = t20;
                for (;;) {
                    u32 v32 = At<u32>((void*)l4, 0x0);
                    if (v32 == 0xCDF88CA0u) {
                        m50 = l4;
                        goto tail13;
                    } else {
                        u64 t21 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t21;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m57 = (u64)(u64)G_71013CE3C0;
                goto tail14;
            }
            tail13:;
            {
                u64 t22 = (u64)&((f32*)(v30))[v31];
                u64 m53;
                if ((u8*)m50 == (u8*)t22) {
                    m53 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v33 = At<u64>((void*)v29, 0xB0);
                    u64 t23 = (u64)(m50 - v30);
                    u64 t24 = (u64)(v33 + t23);
                    m53 = t24;
                }
                m57 = m53;
            }
            tail14:;
            u32 v34 = At<u32>((void*)m57, 0x0);
            if ((u32)(v34 + 0x1u) == 0) {
                goto tail2;
            }
            u64 t25 = (u64)((u64)v34 & 0x1FFFFull);
            u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
            u64 v35 = At<u64>((void*)t27, 0x0);
            if (v35 == 0) {
                goto tail2;
            }
            u32 v36 = At<u32>((void*)v35, 0x18);
            if (v36 != v34) {
                goto tail2;
            }
            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
            u32 t28 = (u32)(v37 & 0x6u);
            if (t28 != 0x2u) {
                goto tail2;
            }
            u64 v38 = At<u64>((void*)v35, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x10);
            u32 r4 = ((u32 (*)(u64))v39)(v35);
            if ((u32)r4 != 0xCDF88CA0u) {
                goto tail2;
            }
            u64 v40 = At<u64>((void*)v35, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            u32 r5 = ((u32 (*)(u64))v41)(v35);
            if ((u32)r5 != 0xCDF88CA0u) {
                goto tail2;
            }
            u64 v42 = self->mUnk30;
            u64 v43 = (u64)(s32)At<u32>((void*)v35, 0xA8);
            u32 v44 = At<u32>((void*)v42, 0x8);
            u64 v45 = At<u64>((void*)v35, 0xB0);
            u64 t29 = (u64)&((f32*)(v45))[v43];
            u64 m69;
            if ((s32)(u32)v43 < (s32)0x1u) {
                m69 = v45;
            } else {
                u64 t30 = (u64)(v43 & 0x3FFFFFFFFFFFFFFFull);
                u64 m63;
                u64 l6 = v45;
                u64 l7 = t30;
                u64 l8 = 0x0;
                for (;;) {
                    u64 t31 = (u64)(l7 >> 1);
                    u64 t32 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                    u64 t33 = (u64)(l7 + t32);
                    u64 t34 = (u64)&((f32*)(l6))[t31];
                    u32 v46 = At<u32>((void*)t34, 0x0);
                    u64 t35 = (u64)((v46 < v44) ? t33 : t31);
                    u64 t36 = (u64)((v46 < v44) ? (u64)((u64)t34 + 0x4) : l6);
                    if ((s64)t35 > (s64)0x0ull) {
                        u64 nl6 = t36;
                        u64 nl7 = t35;
                        u64 nl8 = t31;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m63 = t36;
                        break;
                    }
                }
                m69 = m63;
            }
            if ((u8*)t29 == (u8*)m69) {
                goto tail2;
            }
            u32 v47 = At<u32>((void*)m69, 0x0);
            if (v47 > v44) {
                goto tail2;
            }
            u64 v48 = At<u64>((void*)v35, 0xC0);
            if (v48 == 0) {
                goto tail2;
            }
            u64 t37 = (u64)(m69 - v45);
            u64 t38 = (u64)(t37 << 1);
            u64 t39 = (u64)((u8*)v48) + t38;
            f32 v49 = At<f32>((void*)t39, 0x0);
            f32 v50 = At<f32>(G_71013BE964, 0);
            if (!(v49 <= v50)) {
                goto tail2;
            }
        }
        m128 = 0x1;
        goto tail15;
    }
    tail2:;
    {
        m128 = 0x0;
    }
    tail15:;
    return m128;
}
