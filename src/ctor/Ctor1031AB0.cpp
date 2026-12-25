// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1031AB0 {
    u8 mData[1];
};

u32 Get1031AB0(Obj1031AB0* self, u8* a1);

// 0x7101031AB0
u32 Get1031AB0(Obj1031AB0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)&((f32*)(v0))[v1];
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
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
            if (v3 == 0x21C57D2Bu) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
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
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m46;
    if ((u32)(v5 + 0x1u) != 0) {
        u32 t8 = (u32)(v5 & 0x1FFFFu);
        u64 t9 = (u64)((u64)(u64)self + ((u64)(u32)t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m20;
        if (v6 == 0) {
            m20 = 0xFFFFFFFF;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m18;
            if (v7 != v5) {
                m18 = 0xFFFFFFFF;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m16;
                if (t11 != 0x2u) {
                    m16 = 0xFFFFFFFF;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x18);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u32 m14;
                    if ((u32)r0 != 0xFBBDACDu) {
                        m14 = 0xFFFFFFFF;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x80);
                        u64 r1 = ((u64 (*)(u64, void*))v12)(v6, self);
                        u32 m13;
                        if (r1 == 0) {
                            m13 = 0xFFFFFFFF;
                        } else {
                            u32 v13 = At<u32>((void*)r1, 0x0);
                            m13 = v13;
                        }
                        m14 = m13;
                    }
                    m16 = m14;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m46 = m20;
    } else {
        u64 v14 = At<u64>(a1, 0xD0);
        u64 v15 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m31;
        if ((u32)v15 == 0) {
            u64 t12 = (u64)(v14 + (v15 << 2));
            u64 m22;
            if (v14 != t12) {
                u64 v16 = At<u64>(a1, 0xB0);
                u64 t13 = (u64)(v14 - v14);
                u64 t14 = (u64)(v16 + t13);
                m22 = t14;
            } else {
                m22 = (u64)(u64)G_71013CE3C0;
            }
            m31 = m22;
        } else {
            u64 t15 = (u64)(v15 << 2);
            u64 m25;
            u64 l2 = v14;
            u64 l3 = t15;
            for (;;) {
                u32 v17 = At<u32>((void*)l2, 0x0);
                if (v17 == 0xFBBDACDu) {
                    u64 t16 = (u64)(v14 + (v15 << 2));
                    if (l2 != t16) {
                        u64 v18 = At<u64>(a1, 0xB0);
                        u64 t17 = (u64)(l2 - v14);
                        u64 t18 = (u64)(v18 + t17);
                        m25 = t18;
                        break;
                    } else {
                        m25 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t19 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t19;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m25 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m31 = m25;
        }
        u32 v19 = At<u32>((void*)m31, 0x0);
        u32 m44;
        if ((u32)(v19 + 0x1u) == 0) {
            m44 = 0xFFFFFFFF;
        } else {
            u32 t20 = (u32)(v19 & 0x1FFFFu);
            u64 t21 = (u64)((u64)(u64)self + ((u64)(u32)t20 << 4));
            u64 t22 = (u64)((u8*)t21) + 0x570160ull;
            u64 v20 = At<u64>((void*)t22, 0x0);
            u32 m42;
            if (v20 == 0) {
                m42 = 0xFFFFFFFF;
            } else {
                u32 v21 = At<u32>((void*)v20, 0x18);
                u32 m40;
                if (v21 != v19) {
                    m40 = 0xFFFFFFFF;
                } else {
                    u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                    u32 t23 = (u32)(v22 & 0x6u);
                    u32 m38;
                    if (t23 != 0x2u) {
                        m38 = 0xFFFFFFFF;
                    } else {
                        u64 v23 = At<u64>((void*)v20, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x18);
                        u64 r2 = ((u64 (*)(u64))v24)(v20);
                        u32 m36;
                        if ((u32)r2 != 0xFBBDACDu) {
                            m36 = 0xFFFFFFFF;
                        } else {
                            u64 v25 = At<u64>((void*)v20, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x80);
                            u64 r3 = ((u64 (*)(u64, void*))v26)(v20, self);
                            u32 m35;
                            if (r3 == 0) {
                                m35 = 0xFFFFFFFF;
                            } else {
                                u32 v27 = At<u32>((void*)r3, 0x0);
                                m35 = v27;
                            }
                            m36 = m35;
                        }
                        m38 = m36;
                    }
                    m40 = m38;
                }
                m42 = m40;
            }
            m44 = m42;
        }
        m46 = m44;
    }
    return m46;
}
