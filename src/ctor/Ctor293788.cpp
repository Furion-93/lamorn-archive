// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_7100293958(u64, void*, u64) __asm__("Fn_7100293958");
u64 Fn_7100293B88(u64, u64, u64) __asm__("Fn_7100293B88");

struct Obj293788 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get293788(Obj293788* self, u8* a1, u8* a2);

// 0x7100293788
u32 Get293788(Obj293788* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    u64 m15;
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
            if (v3 == 0x949E5BBEu) {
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
        m15 = v1;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)(v1 + (v2 << 2));
        u64 m6;
        u64 m8;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
            m8 = v1;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
            m8 = t3;
        }
        m10 = m6;
        m15 = m8;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u32 m98;
    u64 m72;
    u64 m99;
    if ((u32)(v5 + 0x1u) == 0) {
        m72 = m15;  // warm 1
        goto tail2;  // warm 1
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)(t5 << 4);
        u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m72 = t6;  // warm 2
            goto tail2;  // warm 2
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v5 != v7) {
            m72 = (u64)v7;  // warm 3
            goto tail2;  // warm 3
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m72 = (u64)v7;  // warm 4
            goto tail2;  // warm 4
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if (r0 != 0x949E5BBEu) {
            m72 = 0x0;  // warm 5
            goto tail2;  // warm 5
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if (r1 != 0x949E5BBEu) {
            m72 = 0x0;  // warm 6
            goto tail2;  // warm 6
        }
        u32 v13 = At<u32>((void*)v6, 0x5A0);
        u32 m47;
        if ((u32)(v13 + 0x1u) == 0) {
            goto tail4;  // warm 7
        }
        {
            u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v14 = At<u64>((void*)t11, 0x0);
            if (v14 == 0) {
                goto tail4;  // warm 8
            }
            u32 v15 = At<u32>((void*)v14, 0x18);
            if (v15 != v13) {
                goto tail4;  // warm 9
            }
            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
            u32 t12 = (u32)(v16 & 0x6u);
            if (t12 != 0x2u) {
                goto tail4;  // warm 10
            }
            u64 v17 = At<u64>((void*)v14, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            u32 r2 = ((u32 (*)(u64))v18)(v14);
            if (r2 != 0x3DA7DA05u) {
                goto tail4;  // warm 11
            }
            u32 v19 = At<u32>((void*)v6, 0x5A8);
            void* m22;
            u64 m23;
            if (!((u32)(v19 + 0x1u) != 0)) {
                m22 = a2;
                m23 = (u64)v19;
                goto tail7;
            }
            {
                u32 v20 = At<u32>((void*)v6, 0x5AC);
                u64 r3 = Fn_7100293B88(v14, (u64)v20, (u64)v19);
                u32 v21 = At<u32>((void*)r3, 0x0);
                u32 v22 = At<u32>(a2, 0x0);
                if (v21 != v22) {
                    m22 = a2;
                    m23 = 0x0;
                    goto tail7;
                } else {
                    goto tail8;
                }
                tail8:;
                {
                }
                goto tail10;
            }
            tail7:;
            {
                u64 v23 = At<u64>((void*)m22, 0x0);
                u64 v24 = At<u64>((void*)m22, 0x8);
                u32 v25 = At<u32>((void*)v6, 0x5AC);
                At<u64>(loc8, 0x0) = v23;
                At<u64>(loc8, 0x8) = v24;
                u32 v26 = At<u32>((void*)m22, 0x10);
                At<u32>(loc8, 0x10) = v26;
                At<u32>(loc8, 0x14) = v25;
                u32 r4 = Fn_7100293958(v14, (loc8 + 0x0), m23);
                if (r4 == 0) {
                    goto tail4;  // warm 12
                }
            }
            tail10:;
            m47 = 0x1;
            goto tail11;
        }
        tail4:;
        {
            m47 = 0x0;
        }
        tail11:;
        m98 = 0x1;
        m99 = (u64)m47;
        goto tail12;
    }
    tail2:;
    {
        m98 = 0x0;
        m99 = m72;
    }
    tail12:;
    u32 t13 = (u32)(m98 & (u32)m99);
    return t13;
}
