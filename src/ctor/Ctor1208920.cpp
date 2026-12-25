// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1208920 {
    u8 mData[1];
};

u32 Fn_7101208920(Obj1208920* self, u8* a1) __asm__("Fn_7101208920");

// 0x7101208920
u32 Fn_7101208920(Obj1208920* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xAD5E5963u) {
                u64 t4 = (u64)&((f32*)(v0))[v1];  // warm 300
                if (l0 == t4) {  // warm 300
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {  // warm 300
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    u32 m44;
    if ((u32)(v5 + 0x1u) == 0) {
        m44 = 0x0;  // cold
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m38;
        if (v6 == 0) {
            m38 = 0x0;  // cold
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m32;
            if (v7 != v5) {
                m32 = 0x0;  // cold
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m26;
                if (t11 != 0x2u) {
                    m26 = 0x0;  // cold
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m20;
                    if (r0 != 0xAD5E5963u) {
                        m20 = 0x0;  // cold
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r1 = ((u32 (*)(u64))v12)(v6);
                        u32 m15;
                        if (r1 != 0xAD5E5963u) {
                            m15 = 0x0;  // cold
                        } else {
                            u32 v13 = At<u32>((void*)v6, 0x114);
                            u32 m14;
                            if (v13 == 0x2u) {
                                u32 v14 = (u32)At<u8>((void*)v6, 0x201);  // cold
                                u32 t12 = (u32)((v14 == 0x0u) ? 1 : 0);  // cold
                                m14 = t12;  // cold
                            } else {
                                u32 m13;
                                if (v13 == 0x1u) {
                                    m13 = 0x1;  // cold
                                } else {
                                    m13 = 0x0;
                                }
                                m14 = m13;
                            }
                            u32 t13 = (u32)((v13 != 0x5u) ? m14 : 0x0u + 1);
                            m15 = t13;
                        }
                        m20 = m15;
                    }
                    m26 = m20;
                }
                m32 = m26;
            }
            m38 = m32;
        }
        m44 = m38;
    }
    return m44;
}
