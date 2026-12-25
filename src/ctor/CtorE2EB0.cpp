// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20EC[] __asm__("g_71013D20EC");

struct ObjE2EB0 {
    u8 mPad0[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x28];
    u64 mUnk6F0298;  // 0x6F0298
};

u32 Fn_71000E2EB0(ObjE2EB0* self) __asm__("Fn_71000E2EB0");

// 0x71000E2EB0
u32 Fn_71000E2EB0(ObjE2EB0* self) {
    u64 v0 = self->mUnk6F0298;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x134);
    u64 v3 = At<u64>((void*)v1, 0x190);
    u32 m82;
    if (!((v2 == 0x0u) ? v3 != 0x0ull : 1)) {
        goto tail0;
    }
    {
        u32 v4 = At<u32>((void*)v1, 0x70);  // cold
        u32 v5 = (u32)At<u8>((void*)v1, 0x74);  // cold
        if (((u32)(v4 + 0x1u) == 0) ? v5 != 0x0u : 1) {  // cold
            goto tail0;
        }
        u32 m58;  // cold
        if (v3 == 0) {  // cold
            goto tail1;
        } else {  // cold
            u32 v6 = (u32)At<u8>((void*)v3, 0x3A0);
            if (((v6 >> 3) & 1) != 0) {
                goto tail0;
            } else {
                goto tail1;
            }
        }
        tail1:;  // cold
        {
            u64 v7 = self->mUnk6F0268;
            u32 v8 = At<u32>((void*)v7, 0x94);
            u64 m2;
            if (v8 == 0) {
                m2 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v9 = At<u64>((void*)v7, 0x78);
                u64 v10 = At<u64>((void*)v7, 0x80);
                u64 v11 = (u64)(s32)At<u32>((void*)v7, 0x90);
                u64 t0 = (u64)(v10 - v11);
                u64 t1 = (u64)((v10 < v11) ? v10 : t0);
                u64 t2 = (u64)(v9 + (t1 << 2));
                m2 = t2;
            }
            u32 v12 = At<u32>((void*)m2, 0x0);
            void* m44;
            if ((u32)(v12 + 0x1u) == 0) {
                goto tail3;
            }
            {
                u64 t3 = (u64)((u64)v12 & 0x1FFFFull);
                u64 t4 = (u64)((u64)(u64)self + (t3 << 4));
                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                u64 v13 = At<u64>((void*)t5, 0x0);
                if (v13 == 0) {
                    goto tail3;
                }
                u32 v14 = At<u32>((void*)v13, 0x18);
                if (v14 != v12) {
                    goto tail3;
                }
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t6 = (u32)(v15 & 0x6u);
                if (t6 != 0x2u) {
                    goto tail3;
                }
                u64 v16 = At<u64>((void*)v13, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                u64 r0 = ((u64 (*)(u64))v17)(v13);
                if ((u32)r0 != 0x3BBBE401u) {
                    goto tail3;
                }
                u64 v18 = At<u64>((void*)v13, 0x30);
                m44 = (u8*)v18 + 0x18;
                goto tail6;
            }
            tail3:;
            {
                m44 = G_71013D20EC;
            }
            tail6:;
            u64 v19 = At<u64>((void*)v1, 0x1D0);
            u32 v20 = (u32)At<u8>((void*)v19, 0x134);
            u32 m47;
            if (v20 != 0) {
                goto tail7;
            }
            {
                u64 v21 = At<u64>((void*)v19, 0x190);
                if (v21 == 0) {
                    goto tail7;
                }
                u32 v22 = At<u32>((void*)m44, 0x0);
                u32 v23 = At<u32>((void*)v21, 0x710);
                u32 t7 = (u32)(((u32)(v23 & v22) == 0) ? 1 : 0);
                m47 = t7;
                goto tail8;
            }
            tail7:;
            {
                m47 = 0x1;
            }
            tail8:;
            m58 = m47;
        }
        m82 = m58;  // cold
        goto tail9;  // cold
    }
    tail0:;
    {
        m82 = 0x0;
    }
    tail9:;
    return m82;
}
