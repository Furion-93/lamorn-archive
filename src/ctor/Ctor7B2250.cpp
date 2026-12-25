// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj7B2250 {
    u8 mData[1];
};

u32 Get7B2250(Obj7B2250* self, u8* a1);

// 0x71007B2250
u32 Get7B2250(Obj7B2250* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    u64 m14;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        u64 m2;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
            m2 = t0;
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
            m2 = v2;
        }
        m9 = m0;
        m14 = m2;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 m8;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    m8 = t4;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    m8 = v4;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    m8 = v1;
                    break;
                }
            }
        }
        m9 = m3;
        m14 = m8;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m112;
    u64 m113;
    if ((u32)(v5 + 0x1u) == 0) {
        m112 = 0x0;
        m113 = m14;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m89;
        u64 m90;
        if (v6 == 0) {
            m89 = 0x0;
            m90 = t9;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m67;
            u64 m68;
            if (v7 != v5) {
                m67 = 0x0;
                m68 = (u64)v7;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m45;
                u64 m46;
                if (t11 != 0x2u) {
                    m45 = 0x0;
                    m46 = (u64)v7;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m23;
                    u64 m24;
                    if (r0 != 0x9007569Fu) {
                        m23 = 0x0;
                        m24 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r1 = ((u32 (*)(u64))v12)(v6);
                        u32 m15;
                        u64 m16;
                        if (r1 != 0x9007569Fu) {
                            m15 = 0x0;
                            m16 = 0x0;
                        } else {
                            u32 v13 = At<u32>((void*)v6, 0xFD8);
                            u32 t12 = (u32)(((u32)(v13 + 0x1u) != 0) ? 1 : 0);
                            m15 = 0x1;
                            m16 = (u64)t12;
                        }
                        m23 = m15;
                        m24 = m16;
                    }
                    m45 = m23;
                    m46 = m24;
                }
                m67 = m45;
                m68 = m46;
            }
            m89 = m67;
            m90 = m68;
        }
        m112 = m89;
        m113 = m90;
    }
    u32 t13 = (u32)(m112 & (u32)m113);
    return t13;
}
