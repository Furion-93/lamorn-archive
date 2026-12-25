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

struct Obj12A70C4 {
    u8 mData[1];
};

u64 Fn_71012A70C4(Obj12A70C4* self, u8* a1) __asm__("Fn_71012A70C4");

// 0x71012A70C4
u64 Fn_71012A70C4(Obj12A70C4* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x20);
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
            if (v3 == 0xF29B7124u) {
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
    u64 m49;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)self + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;  // cold
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail2;  // cold
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;  // cold
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xF29B7124u) {
            goto tail2;  // cold
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0xF29B7124u) {
            goto tail2;  // cold
        }
        u32 v13 = At<u32>((void*)v6, 0x178);
        if ((u32)(v13 + 0x1u) == 0) {
            goto tail2;  // cold
        }
        u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t11 = (u64)&((Elem10*)((u8*)self + 0x570160))[t9];
        u64 v14 = At<u64>((void*)t11, 0x0);
        if (v14 == 0) {
            goto tail2;  // cold
        }
        u32 v15 = At<u32>((void*)v14, 0x18);
        if (v15 != v13) {
            goto tail2;  // cold
        }
        u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
        u32 t12 = (u32)(v16 & 0x6u);
        if (t12 != 0x2u) {
            goto tail2;  // cold
        }
        u64 v17 = At<u64>((void*)v14, 0x20);
        m49 = v17;
        goto tail4;
    }
    tail2:;
    {
        m49 = 0x0;
    }
    tail4:;
    return m49;
}
