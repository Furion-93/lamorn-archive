// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj4AE3F0 {
    u8 mData[1];
};

u32 Get4AE3F0(Obj4AE3F0* self, u8* a1);

// 0x71004AE3F0
u32 Get4AE3F0(Obj4AE3F0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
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
        m54 = 0xFFFFFFFF;  // cold
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m47;
        if (v6 == 0) {
            m47 = 0xFFFFFFFF;  // cold
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m40;
            if (v7 != v5) {
                m40 = 0xFFFFFFFF;  // cold
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m33;
                if (t11 != 0x2u) {
                    m33 = 0xFFFFFFFF;  // cold
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m26;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m26 = 0xFFFFFFFF;  // cold
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        u32 m20;
                        if ((u32)r1 != 0x21C57D2Bu) {
                            m20 = 0xFFFFFFFF;  // cold
                        } else {
                            u64 t12 = (u64)(self) + 0x6F02B8ull;
                            u64 v13 = At<u64>((void*)t12, 0x0);
                            u32 m17;
                            if (v13 == 0) {
                                m17 = 0xFFFFFFFF;  // cold
                            } else {
                                u32 v14 = At<u32>((void*)v6, 0x140);
                                u32 m15;
                                if ((u32)(v14 + 0x1u) == 0) {
                                    m15 = 0xFFFFFFFF;  // cold
                                } else {
                                    u64 t13 = (u64)((u64)v14 & 0x7FFull);
                                    u64 t14 = (u64)&((u64*)(v13))[t13];
                                    u64 v15 = At<u64>((void*)t14, 0x10);
                                    u32 m13;
                                    if (v15 == 0) {
                                        m13 = 0xFFFFFFFF;  // cold
                                    } else {
                                        u32 v16 = At<u32>((void*)v15, 0x0);
                                        u32 t15 = (u32)((v16 == v14) ? v14 : ~0x0u);
                                        m13 = t15;
                                    }
                                    m15 = m13;
                                }
                                m17 = m15;
                            }
                            m20 = m17;
                        }
                        m26 = m20;
                    }
                    m33 = m26;
                }
                m40 = m33;
            }
            m47 = m40;
        }
        m54 = m47;
    }
    return m54;
}
