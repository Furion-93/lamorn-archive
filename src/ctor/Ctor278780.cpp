// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj278780 {
    u8 mData[1];
};

u64 Get278780(Obj278780* self, u32 a1);

// 0x7100278780
u64 Get278780(Obj278780* self, u32 a1) {
    if ((u32)((u32)a1 + 0x1u) == 0) {
        return 0x0;
    } else {
        u32 t0 = (u32)((u32)a1 & 0x1FFFFu);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
        u64 t2 = (u64)((u8*)self + 0x570160) + t1;
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (v0 == 0) {
            return 0x0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m62;
            if (v1 != (u32)a1) {
                m62 = 0x0;  // cold
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m56;
                if (t3 != 0x2u) {
                    m56 = 0x0;  // cold
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    u64 m50;
                    if (v3 == 0) {
                        m50 = 0x0;  // cold
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0xF0);
                        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m12;
                        if ((u32)v5 == 0) {
                            u64 t4 = (u64)(v4 + (v5 << 2));  // cold
                            u64 m1;  // cold
                            if (v4 == t4) {  // cold
                                m1 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {  // cold
                                u64 v6 = At<u64>((void*)v3, 0xB0);
                                u64 t5 = (u64)(v4 - v4);
                                u64 t6 = (u64)(v6 + t5);
                                m1 = t6;
                            }
                            m12 = m1;  // cold
                        } else {
                            u64 t7 = (u64)(v5 << 2);
                            u64 m5;
                            u64 l0 = v4;
                            u64 l1 = t7;
                            for (;;) {
                                u64 t11 = (u64)(l1 - 0x4ull);
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u32 v7 = At<u32>((void*)l0, 0x0);
                                if (v7 == 0xBCA078F7u) {
                                    u64 t8 = (u64)(v4 + (v5 << 2));
                                    if (l0 == t8) {
                                        m5 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v8 = At<u64>((void*)v3, 0xB0);
                                        u64 t9 = (u64)(l0 - v4);
                                        u64 t10 = (u64)(v8 + t9);
                                        m5 = t10;
                                        break;
                                    }
                                } else {
                                    if (l1 != 0x4ull) {
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m5 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m12 = m5;
                        }
                        u32 v9 = At<u32>((void*)m12, 0x0);
                        u64 m44;
                        if ((u32)(v9 + 0x1u) == 0) {
                            m44 = 0x0;  // cold
                        } else {
                            u64 t12 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)self + 0x570160))[t12];
                            u64 v10 = At<u64>((void*)t14, 0x0);
                            u64 m38;
                            if (v10 == 0) {
                                m38 = 0x0;  // cold
                            } else {
                                u32 v11 = At<u32>((void*)v10, 0x18);
                                u64 m32;
                                if (v11 != v9) {
                                    m32 = 0x0;  // cold
                                } else {
                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t15 = (u32)(v12 & 0x6u);
                                    u64 m26;
                                    if (t15 != 0x2u) {
                                        m26 = 0x0;  // cold
                                    } else {
                                        u64 v13 = At<u64>((void*)v10, 0x0);
                                        u64 v14 = At<u64>((void*)v13, 0x10);
                                        u32 r0 = ((u32 (*)(u64))v14)(v10);
                                        u64 m20;
                                        if ((u32)r0 != 0xBCA078F7u) {
                                            m20 = 0x0;  // cold
                                        } else {
                                            u64 v15 = At<u64>((void*)v10, 0x0);
                                            u64 v16 = At<u64>((void*)v15, 0x10);
                                            u32 r1 = ((u32 (*)(u64))v16)(v10);
                                            u64 m15;
                                            if ((u32)r1 != 0xBCA078F7u) {
                                                m15 = 0x0;  // cold
                                            } else {
                                                u64 v17 = At<u64>((void*)v10, 0x2E8);
                                                u64 v18 = At<u64>((void*)v17, 0x0);
                                                u64 v19 = At<u64>((void*)v18, 0x18);
                                                m15 = (u64)((u64)v19 + 0x3F8);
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
                        m50 = m44;
                    }
                    m56 = m50;
                }
                m62 = m56;
            }
            return m62;
        }
    }
}
