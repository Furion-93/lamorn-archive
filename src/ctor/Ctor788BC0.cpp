// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_710025333C(u64, void*) __asm__("Fn_710025333C");

struct Obj788BC0 {
    u8 mData[1];
};

u32 Get788BC0(Obj788BC0* self, u8* a1);

// 0x7100788BC0
u32 Get788BC0(Obj788BC0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // warm 10
        u64 m0;  // warm 10
        if (v0 == t0) {  // warm 10
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // warm 10
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // warm 10
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xAC126D56u) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m54;
    if ((u32)(v5 + 0x1u) == 0) {
        m54 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m48;
        if (v6 == 0) {
            m48 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m42;
            if (v7 != v5) {
                m42 = 0x0;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m36;
                if (t11 != 0x2u) {
                    m36 = 0x0;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m30;
                    if ((u32)r0 != 0xAC126D56u) {
                        m30 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        u32 m24;
                        if ((u32)r1 != 0xAC126D56u) {
                            m24 = 0x0;
                        } else {
                            u32 v13 = At<u32>((void*)v6, 0x138);
                            u32 m17;
                            if ((s32)v13 <= (s32)0x0u) {
                                f32 r2 = Fn_710025333C(v6, self);
                                f32 v14 = At<f32>(G_71013BECC8, 0);
                                u32 t12 = (u32)((r2 > v14) ? 1 : 0);
                                m17 = t12;
                            } else {
                                m17 = 0x0;
                            }
                            m24 = m17;
                        }
                        m30 = m24;
                    }
                    m36 = m30;
                }
                m42 = m36;
            }
            m48 = m42;
        }
        m54 = m48;
    }
    return m54;
}
