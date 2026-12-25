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
Floats3f Fn_Projector193FDC_Project(u64, void*) __asm__("_ZN15Projector193FDC7ProjectEPK11Vec3_193FDC");

struct Obj193EB0 {
    u8 mData[1];
};

Floats3f Fn_7100193EB0(Obj193EB0* self, u8* a1) __asm__("Fn_7100193EB0");

// 0x7100193EB0
Floats3f Fn_7100193EB0(Obj193EB0* self, u8* a1) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m24;
    Floats3f m49;
    if (v1 == 0) {
        m24 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail1;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x97E16E10u) {
                    m3 = l0;
                    goto tail1;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if (m3 == t3) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t4 = (u64)(m3 - v2);
                u64 t5 = (u64)(v5 + t4);
                m6 = t5;
            }
            m10 = m6;
        }
        tail2:;
        u32 v6 = At<u32>((void*)m10, 0x0);
        if ((u32)(v6 + 0x1u) == 0) {
            m24 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t7 = (u64)((u64)(u64)self + (t6 << 4));
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v7 = At<u64>((void*)t8, 0x0);
        if (v7 == 0) {
            m24 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m24 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t9 = (u32)(v9 & 0x6u);
        if (t9 != 0x2u) {
            m24 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r0 = ((u64 (*)(u64))v11)(v7);
        if ((u32)r0 != 0x97E16E10u) {
            m24 = r0;  // cold
            goto tail0;  // cold
        }
        u64 v12 = At<u64>((void*)v7, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u64 r1 = ((u64 (*)(u64))v13)(v7);
        if ((u32)r1 != 0x97E16E10u) {
            m24 = r1;  // cold
            goto tail0;  // cold
        }
        Floats3f r2 = Fn_Projector193FDC_Project(v7, a1);
        m49 = r2;
        goto tail5;
    }
    tail0:;
    {
        f32 v14 = At<f32>(a1, 0x0);
        f32 v15 = At<f32>(a1, 0x4);
        f32 v16 = At<f32>(a1, 0x8);
        (void)m24;
        m49 = Floats3f{v14, v15, v16};
    }
    tail5:;
    return m49;
}
