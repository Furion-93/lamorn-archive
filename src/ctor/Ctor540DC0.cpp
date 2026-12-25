// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_Init541310(void*, void*, void*, u64, f32, f32, f32, f32) __asm__("_Z10Init541310P9Obj541310PhmS1_fff");

struct Obj540DC0 {
    u8 mData[1];
};

u64 Fn_7100540DC0(Obj540DC0* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100540DC0");

// 0x7100540DC0
u64 Fn_7100540DC0(Obj540DC0* self, u8* a1, u64 a2, f32 f0) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x5148C30Eu) {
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
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    u64 m23;
    if ((u32)(v4 + 0x1u) == 0) {
        m23 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    } else {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m23 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                m23 = (u64)(u64)self;  // cold
                goto tail2;  // cold
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t8 = (u32)(v7 & 0x6u);
                if (t8 != 0x2u) {
                    m23 = (u64)(u64)self;  // cold
                    goto tail2;  // cold
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    u64 r0 = ((u64 (*)(u64))v9)(v5);
                    if ((u32)r0 != 0x5148C30Eu) {
                        m23 = r0;  // cold
                        goto tail2;  // cold
                    } else {
                        u64 v10 = At<u64>((void*)v5, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r1 = ((u64 (*)(u64))v11)(v5);
                        if ((u32)r1 != 0x5148C30Eu) {
                            m23 = r1;  // cold
                            goto tail2;  // cold
                        } else {
                            f32 v12 = At<f32>((void*)v5, 0x36C);
                            u64 v13 = At<u64>((void*)v5, 0x30);
                            f32 v14 = At<f32>((void*)v5, 0x380);
                            f32 t9 = v12 + -1.0f;
                            f32 v15 = At<f32>(G_71013BEEAC, 0);
                            f32 t10 = __builtin_fabsf(t9);
                            f32 v16 = At<f32>((void*)v5, 0x384);
                            f32 t11 = (t10 < v15) ? v14 : v12;
                            return Fn_Init541310(self, a1, (u8*)v13 + 0x68, a2, t11, v16, f0, v15);
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        return m23;
    }
}
