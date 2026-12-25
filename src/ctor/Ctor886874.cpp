// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj886874 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xEC];
    u8 mUnk114;  // 0x114
    u8 mUnk115;  // 0x115
};

u32 Fn_7100886874(Obj886874* self, u64 a1) __asm__("Fn_7100886874");

// 0x7100886874
u32 Fn_7100886874(Obj886874* self, u64 a1) {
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
            if (v3 == 0xF29B7124u) {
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
    u32 m57;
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
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xF29B7124u) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0xF29B7124u) {
            goto tail2;
        }
        u32 v13 = (u32)At<u8>((void*)v6, 0x1DE);
        if (v13 == 0) {
            goto tail2;
        }
        m57 = 0x0;
        goto tail8;
    }
    tail2:;
    {
        u32 v14 = (u32)self->mUnk114;
        u32 v15 = (u32)self->mUnk115;
        u32 t9 = (u32)(v14 | v15);
        u32 m48;
        if (t9 != 0) {
            u64 v16 = self->mUnk20;
            u64 v17 = At<u64>((void*)v16, 0xF0);
            u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
            u64 m19;
            u64 m24;
            if ((u32)v18 == 0) {
                m19 = v17;
                goto tail9;
            }
            {
                u64 t10 = (u64)(v18 << 2);
                u64 l2 = v17;
                u64 l3 = t10;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0x0);
                    if (v19 == 0x97EE0FEAu) {
                        m19 = l2;
                        goto tail9;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t11;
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
                u64 t12 = (u64)&((f32*)(v17))[v18];
                u64 m20;
                if ((u8*)m19 == (u8*)t12) {
                    m20 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v20 = At<u64>((void*)v16, 0xB0);
                    u64 t13 = (u64)(m19 - v17);
                    u64 t14 = (u64)(v20 + t13);
                    m20 = t14;
                }
                m24 = m20;
            }
            tail10:;
            u32 v21 = At<u32>((void*)m24, 0x0);
            u32 m42;
            u32 m43;
            if ((u32)(v21 + 0x1u) == 0) {
                goto tail11;
            }
            {
                u64 t15 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                u64 v22 = At<u64>((void*)t17, 0x0);
                if (v22 == 0) {
                    goto tail11;
                }
                u32 v23 = At<u32>((void*)v22, 0x18);
                if (v23 != v21) {
                    goto tail11;
                }
                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t18 = (u32)(v24 & 0x6u);
                if (t18 != 0x2u) {
                    goto tail11;
                }
                u64 v25 = At<u64>((void*)v22, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x10);
                u64 r2 = ((u64 (*)(u64))v26)(v22);
                if ((u32)r2 != 0x97EE0FEAu) {
                    goto tail11;
                }
                u64 v27 = At<u64>((void*)v22, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x10);
                u64 r3 = ((u64 (*)(u64))v28)(v22);
                if ((u32)r3 != 0x97EE0FEAu) {
                    goto tail11;
                }
                u32 v29 = (u32)At<u8>((void*)v22, 0x6F4);
                u32 t19 = (u32)((v29 != 0x0u) ? 1 : 0);
                m42 = 0x1;
                m43 = t19;
                goto tail14;
            }
            tail11:;
            {
                m42 = 0x0;
                m43 = 0x0;
            }
            tail14:;
            u32 t20 = (u32)(m42 & m43);
            m48 = t20;
        } else {
            m48 = 0x1;
        }
        m57 = m48;
    }
    tail8:;
    return m57;
}
