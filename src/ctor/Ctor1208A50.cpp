// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1208A50 {
    u8 mData[1];
};

u32 Get1208A50(Obj1208A50* self, u8* a1);

// 0x7101208A50
u32 Get1208A50(Obj1208A50* self, u8* a1) {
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
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xAD5E5963u) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // warm 1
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
    u32 m56;
    if ((u32)(v5 + 0x1u) == 0) {
        m56 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m50;
        if (v6 == 0) {
            m50 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m44;
            if (v7 != v5) {
                m44 = 0x0;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m38;
                if (t11 != 0x2u) {
                    m38 = 0x0;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m32;
                    if (r0 != 0xAD5E5963u) {
                        m32 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r1 = ((u32 (*)(u64))v12)(v6);
                        u32 m27;
                        if (r1 != 0xAD5E5963u) {
                            m27 = 0x0;
                        } else {
                            u32 v13 = At<u32>((void*)v6, 0x114);
                            u32 t12 = (u32)(v13 & 0xFFFFFFFEu);
                            u32 t13 = (u32)((v13 < 0x3u) ? 1 : 0);
                            u32 t14 = (u32)(((u32)(v13 & 0x80000000u) != 0) ? 0x0u : t13);
                            u32 v14 = At<u32>((void*)v6, 0x110);
                            u32 t15 = (u32)(((t12 == 0x4u) ? v14 == 0x1u : 0) ? 1 : 0);
                            u32 m25;
                            if (((t14 >> 0) & 1) != 0) {
                                u32 m16;  // warm 2
                                if (v13 < 0x2u) {  // warm 2
                                    m16 = 0x0;  // warm 2
                                } else {
                                    u32 m13;  // warm 3
                                    if (v13 == 0x2u) {  // warm 3
                                        u32 v15 = (u32)At<u8>((void*)v6, 0x201);  // warm 3
                                        u32 t16 = (u32)((v15 == 0x0u) ? 1 : 0);  // warm 3
                                        m13 = t16;  // warm 3
                                    } else {
                                        m13 = 0x0;  // warm 4
                                    }
                                    u32 m15;  // warm 5
                                    if (v13 == 0x5u) {  // warm 5
                                        m15 = 0x0;  // warm 5
                                    } else {
                                        u32 m14;  // warm 6
                                        if (m13 != 0) {  // warm 6
                                            m14 = 0x0;  // warm 6
                                        } else {
                                            m14 = 0x1;  // warm 7
                                        }
                                        m15 = m14;  // warm 8
                                    }
                                    m16 = m15;  // warm 9
                                }
                                m25 = m16;  // warm 10
                            } else {
                                u32 m23;
                                if (t15 != 0) {
                                    u32 m21;  // warm 11
                                    if (v13 < 0x2u) {  // warm 11
                                        m21 = 0x0;  // warm 11
                                    } else {
                                        u32 m18;  // warm 12
                                        if (v13 == 0x2u) {  // warm 12
                                            u32 v16 = (u32)At<u8>((void*)v6, 0x201);  // warm 12
                                            u32 t17 = (u32)((v16 == 0x0u) ? 1 : 0);  // warm 12
                                            m18 = t17;  // warm 12
                                        } else {
                                            m18 = 0x0;  // warm 13
                                        }
                                        u32 m20;  // warm 14
                                        if (v13 == 0x5u) {  // warm 14
                                            m20 = 0x0;  // warm 14
                                        } else {
                                            u32 m19;  // warm 15
                                            if (m18 != 0) {  // warm 15
                                                m19 = 0x0;  // warm 15
                                            } else {
                                                m19 = 0x1;  // warm 16
                                            }
                                            m20 = m19;  // warm 17
                                        }
                                        m21 = m20;  // warm 18
                                    }
                                    m23 = m21;  // warm 19
                                } else {
                                    m23 = 0x0;
                                }
                                m25 = m23;
                            }
                            m27 = m25;
                        }
                        m32 = m27;
                    }
                    m38 = m32;
                }
                m44 = m38;
            }
            m50 = m44;
        }
        m56 = m50;
    }
    return m56;
}
