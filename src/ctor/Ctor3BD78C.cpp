// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj3BD78C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Fn_71003BD78C(Obj3BD78C* self, u64 a1) __asm__("Fn_71003BD78C");

// 0x71003BD78C
Floats3f Fn_71003BD78C(Obj3BD78C* self, u64 a1) {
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
            if (v3 == 0xAC126D56u) {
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
        u64 m7;
        if (m3 == t2) {
            m7 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m7 = t4;
        }
        m10 = m7;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m40;
    void* m116;
    void* m130;
    void* m129;
    u64 m26;
    u64 m114;
    if ((u32)(v5 + 0x1u) == 0) {
        m40 = v0;
        m26 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m40 = v0;
            m26 = (u64)(u64)self;
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m40 = v0;
            m26 = (u64)(u64)self;
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m40 = v0;
            m26 = (u64)(u64)self;
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xAC126D56u) {
            u64 v11 = self->mUnk20;  // cold
            m40 = v11;  // cold
            m26 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v12 = At<u64>((void*)v6, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u64 r1 = ((u64 (*)(u64))v13)(v6);
        u64 v14 = self->mUnk20;
        if ((u32)r1 != 0xAC126D56u) {
            m40 = v14;
            m26 = r1;
            goto tail2;
        }
        u32 v15 = At<u32>((void*)v6, 0x138);
        void* m15;
        void* m17;
        void* m16;
        if ((s32)v15 >= (s32)0x1u) {
            goto tail8;  // cold
        } else {
            m40 = v14;
            m26 = r1;
            goto tail2;
        }
        tail8:;
        {
            u64 v16 = At<u64>((void*)v14, 0x38);
            m15 = (u8*)v16 + 0x44;
            m17 = (u8*)v16 + 0x40;
            m16 = (u8*)v16 + 0x3C;
        }
        m116 = m15;
        m130 = m17;
        m129 = m16;
        m114 = r1;
        goto tail10;
    }
    tail2:;
    {
        u64 v17 = At<u64>((void*)m40, 0xF0);
        u64 v18 = (u64)(s32)At<u32>((void*)m40, 0xE8);
        u64 m45;
        u64 m52;
        if ((u32)v18 == 0) {
            m45 = v17;
            goto tail11;
        }
        {
            u64 t9 = (u64)(v18 << 2);
            u64 l2 = v17;
            u64 l3 = t9;
            for (;;) {
                u32 v19 = At<u32>((void*)l2, 0x0);
                if (v19 == 0x647EFCCAu) {
                    m45 = l2;
                    goto tail11;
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
            m52 = (u64)(u64)G_71013CE3C0;
            goto tail12;
        }
        tail11:;
        {
            u64 t11 = (u64)&((f32*)(v17))[v18];
            u64 m48;
            if (m45 == t11) {
                m48 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v20 = At<u64>((void*)m40, 0xB0);
                u64 t12 = (u64)(m45 - v17);
                u64 t13 = (u64)(v20 + t12);
                m48 = t13;
            }
            m52 = m48;
        }
        tail12:;
        u32 v21 = At<u32>((void*)m52, 0x0);
        void* m92;
        void* m105;
        void* m104;
        u64 m66;
        u64 m90;
        if ((u32)(v21 + 0x1u) == 0) {
            m66 = m26;  // cold
            goto tail13;  // cold
        }
        {
            u64 t14 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v22 = At<u64>((void*)t16, 0x0);
            if (v22 == 0) {
                m66 = m26;  // cold
                goto tail13;  // cold
            }
            u32 v23 = At<u32>((void*)v22, 0x18);
            if (v23 != v21) {
                m66 = m26;  // cold
                goto tail13;  // cold
            }
            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
            u32 t17 = (u32)(v24 & 0x6u);
            if (t17 != 0x2u) {
                m66 = m26;  // cold
                goto tail13;  // cold
            }
            u64 v25 = At<u64>((void*)v22, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u64 r2 = ((u64 (*)(u64))v26)(v22);
            if ((u32)r2 != 0x647EFCCAu) {
                m66 = r2;  // cold
                goto tail13;  // cold
            }
            u64 v27 = At<u64>((void*)v22, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x10);
            u64 r3 = ((u64 (*)(u64))v28)(v22);
            if ((u32)r3 != 0x647EFCCAu) {
                m66 = r3;  // cold
                goto tail13;  // cold
            }
            m92 = (u8*)v22 + 0x10C;
            m105 = (u8*)v22 + 0xFC;
            m104 = (u8*)v22 + 0xEC;
            m90 = r3;
            goto tail18;
        }
        tail13:;
        {
            u64 v29 = self->mUnk20;
            u64 v30 = At<u64>((void*)v29, 0x38);
            m92 = (u8*)v30 + 0x44;
            m105 = (u8*)v30 + 0x40;
            m104 = (u8*)v30 + 0x3C;
            m90 = m66;
        }
        tail18:;
        m116 = m92;
        m130 = m105;
        m129 = m104;
        m114 = m90;
    }
    tail10:;
    f32 v31 = At<f32>((void*)m116, 0x0);
    f32 v32 = At<f32>((void*)m130, 0x0);
    f32 v33 = At<f32>((void*)m129, 0x0);
    return {v33, v32, v31};
}
