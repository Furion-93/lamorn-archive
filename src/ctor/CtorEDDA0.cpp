// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjEDDA0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71000EDDA0(ObjEDDA0* self, u8* a1) __asm__("Fn_71000EDDA0");

// 0x71000EDDA0
u32 Fn_71000EDDA0(ObjEDDA0* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x387CD84Eu) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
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
        if ((u8*)m2 == (u8*)t2) {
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
    u32 m55;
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
        if (v13 != 0) {
            goto tail8;
        } else {
            u32 v14 = At<u32>((void*)v6, 0x1B0);
            if ((u32)(v14 & 0xFFFFFFFDu) == 0) {
                goto tail8;
            } else {
                goto tail2;
            }
        }
        tail8:;
        {
        }
        m55 = 0x1;
        goto tail10;
    }
    tail2:;
    {
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v15, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
        u64 m21;
        u64 m26;
        if ((u32)v17 == 0) {
            m21 = v16;
            goto tail11;
        }
        {
            u64 t9 = (u64)(v17 << 2);
            u64 l2 = v16;
            u64 l3 = t9;
            for (;;) {
                u32 v18 = At<u32>((void*)l2, 0x0);
                if (v18 == 0x3FFFCCB4u) {
                    m21 = l2;
                    goto tail11;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m26 = (u64)(u64)G_71013CE3C0;
            goto tail12;
        }
        tail11:;
        {
            u64 t11 = (u64)&((f32*)(v16))[v17];
            u64 m22;
            if ((u8*)m21 == (u8*)t11) {
                m22 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v19 = At<u64>((void*)v15, 0xB0);
                u64 t12 = (u64)(m21 - v16);
                u64 t13 = (u64)(v19 + t12);
                m22 = t13;
            }
            m26 = m22;
        }
        tail12:;
        u32 v20 = At<u32>((void*)m26, 0x0);
        u32 m47;
        if ((u32)(v20 + 0x1u) == 0) {
            goto tail13;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v20, 0x3FFFCCB4u);
            if (!ent0) {
                goto tail13;
            } else {
                u64 v21 = (u64)ent0;
                u32 v26 = (u32)At<u8>((void*)v21, 0x71D);
                if (v26 == 0) {
                    goto tail13;
                }
                u64 t18 = (u64)(a1) + 0x6F0298ull;
                u64 v27 = At<u64>((void*)t18, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x8);
                u64 v29 = At<u64>((void*)v28, 0x188);
                if (!(v29 != 0)) {
                    goto tail13;
                }
                u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x1D0);
                if ((u32)v30 == 0) {
                    goto tail13;
                }
                u64 v31 = At<u64>((void*)v29, 0x1D8);
                u64 t19 = (u64)(v30 << 4);
                u32 m30;
                u64 l4 = v31;
                u64 l5 = t19;
                for (;;) {
                    u64 v32 = At<u64>((void*)l4, 0x0);
                    u32 v33 = At<u32>((void*)v32, 0x8);
                    if (v33 == 0x4Eu) {
                        u32 v34 = (u32)At<u8>((void*)v32, 0x1A8);
                        u32 t20 = (u32)((v34 == 0x0u) ? 1 : 0);
                        m30 = t20;
                        break;
                    } else {
                        u64 t21 = (u64)(l5 - 0x10ull);
                        if (l5 != 0x10ull) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                            u64 nl5 = t21;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m30 = 0x1;
                            break;
                        }
                    }
                }
                m47 = m30;
                goto tail14;
            }
        }
        tail13:;
        {
            m47 = 0x1;
        }
        tail14:;
        m55 = m47;
    }
    tail10:;
    return m55;
}
