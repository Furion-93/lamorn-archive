// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj5EFB34 {
    u8 mData[1];
};

u32 Fn_71005EFB34(Obj5EFB34* self, u8* a1, u8* a2) __asm__("Fn_71005EFB34");

// 0x71005EFB34
u32 Fn_71005EFB34(Obj5EFB34* self, u8* a1, u8* a2) {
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
            if (v3 == 0x21C57D2Bu) {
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
    u32 m50;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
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
        if ((u32)r0 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 t9 = (u64)(self) + 0x6F02B8ull;
        u64 v13 = At<u64>((void*)t9, 0x0);
        if (v13 == 0) {
            goto tail2;
        }
        u32 v14 = At<u32>((void*)v6, 0x140);
        if ((u32)(v14 + 0x1u) == 0) {
            goto tail2;
        }
        u32* rec0 = FindUsedRecord((RecordTable*)v13, v14);
        if (!rec0) {
            goto tail2;
        } else {
            u64 v15 = (u64)rec0;
            u64 v17 = At<u64>(a1, 0x38);
            f32 v18 = At<f32>(a2, 0x0);
            f32 v19 = At<f32>((void*)v15, 0x8C);
            f32 v20 = At<f32>((void*)v17, 0x3C);
            f32 v21 = At<f32>((void*)v17, 0x44);
            f32 t12 = v18 - v20;
            f32 v22 = At<f32>(a2, 0x8);
            f32 t13 = v22 - v21;
            f32 v23 = At<f32>((void*)v15, 0x84);
            f32 t14 = -(t13 * v23);
            f32 t15 = __builtin_elementwise_fma(v19, t12, t14);
            if (!(t15 < 0.0f)) {
                goto tail2;
            }
            m50 = 0x1;
            goto tail3;
        }
    }
    tail2:;
    {
        m50 = 0x0;
    }
    tail3:;
    return m50;
}
