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
extern u32 G_71019EF280 __asm__("g_71019EF280");
u64 Fn_71007A67D8(u64, u64, void*) __asm__("Fn_71007A67D8");

struct Obj1219270 {
    u8 mPad0[0x658];
    u32 mUnk658;  // 0x658
};

u64 Fn_7101219270(Obj1219270* self, u8* a1) __asm__("Fn_7101219270");

// 0x7101219270
u64 Fn_7101219270(Obj1219270* self, u8* a1) {
    u32 v0 = self->mUnk658;
    u64 m136;
    if ((u32)(v0 + 0x1u) == 0) {
        m136 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m130;
        if (v1 == 0) {
            m130 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m124;
            if (v2 != v0) {
                m124 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m118;
                if (t3 != 0x2u) {
                    m118 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m112;
                    if (v4 == 0) {
                        m112 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m11;
                        if ((u32)v6 == 0) {
                            u64 t4 = (u64)(v5 + (v6 << 2));
                            u64 m0;
                            if (v5 == t4) {
                                m0 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0xB0);
                                u64 t5 = (u64)(v5 - v5);
                                u64 t6 = (u64)(v7 + t5);
                                m0 = t6;
                            }
                            m11 = m0;
                        } else {
                            u64 t7 = (u64)(v6 << 2);
                            u64 m4;
                            u64 l0 = v5;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l0, 0x0);
                                if (v8 == 0xB692D28Bu) {
                                    u64 t8 = (u64)&((f32*)(v5))[v6];
                                    if ((u8*)l0 == (u8*)t8) {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)v4, 0xB0);
                                        u64 t9 = (u64)(l0 - v5);
                                        u64 t10 = (u64)(v9 + t9);
                                        m4 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m11 = m4;
                        }
                        u32 v10 = At<u32>((void*)m11, 0x0);
                        u64 m105;
                        if ((u32)(v10 + 0x1u) == 0) {
                            m105 = (u64)(u64)self;
                        } else {
                            u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v11 = At<u64>((void*)t14, 0x0);
                            u64 m97;
                            if (v11 == 0) {
                                m97 = (u64)(u64)self;
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                u64 m89;
                                if (v12 != v10) {
                                    m89 = (u64)(u64)self;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t15 = (u32)(v13 & 0x6u);
                                    u64 m81;
                                    if (t15 != 0x2u) {
                                        m81 = (u64)(u64)self;
                                    } else {
                                        u64 v14 = At<u64>((void*)v11, 0x0);
                                        u64 v15 = At<u64>((void*)v14, 0x10);
                                        u64 r0 = ((u64 (*)(u64))v15)(v11);
                                        u64 m73;
                                        if ((u32)r0 != 0xB692D28Bu) {
                                            m73 = r0;
                                        } else {
                                            u64 v16 = At<u64>((void*)v11, 0x0);
                                            u64 v17 = At<u64>((void*)v16, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v17)(v11);
                                            u64 m65;
                                            if ((u32)r1 != 0xB692D28Bu) {
                                                m65 = r1;
                                            } else {
                                                u64 v18 = At<u64>((void*)v11, 0x20);
                                                u64 v19 = At<u64>((void*)v18, 0xF0);
                                                u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
                                                u64 m26;
                                                if ((u32)v20 == 0) {
                                                    u64 t16 = (u64)(v19 + (v20 << 2));
                                                    u64 m15;
                                                    if (v19 == t16) {
                                                        m15 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v21 = At<u64>((void*)v18, 0xB0);
                                                        u64 t17 = (u64)(v19 - v19);
                                                        u64 t18 = (u64)(v21 + t17);
                                                        m15 = t18;
                                                    }
                                                    m26 = m15;
                                                } else {
                                                    u64 t19 = (u64)(v20 << 2);
                                                    u64 m19;
                                                    u64 l2 = v19;
                                                    u64 l3 = t19;
                                                    for (;;) {
                                                        u32 v22 = At<u32>((void*)l2, 0x0);
                                                        if (v22 == 0x3613BF1u) {
                                                            u64 t20 = (u64)(v19 + (v20 << 2));
                                                            if ((u8*)l2 == (u8*)t20) {
                                                                m19 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            } else {
                                                                u64 v23 = At<u64>((void*)v18, 0xB0);
                                                                u64 t21 = (u64)(l2 - v19);
                                                                u64 t22 = (u64)(v23 + t21);
                                                                m19 = t22;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t23 = (u64)(l3 - 0x4ull);
                                                            if (l3 != 0x4ull) {
                                                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                                u64 nl3 = t23;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                continue;
                                                            } else {
                                                                m19 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m26 = m19;
                                                }
                                                u32 v24 = At<u32>((void*)m26, 0x0);
                                                u64 m58;
                                                if ((u32)(v24 + 0x1u) == 0) {
                                                    m58 = r1;
                                                } else {
                                                    u64 t24 = (u64)((u64)v24 & 0x1FFFFull);
                                                    u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                                    u64 v25 = At<u64>((void*)t26, 0x0);
                                                    u64 m52;
                                                    if (v25 == 0) {
                                                        m52 = r1;
                                                    } else {
                                                        u32 v26 = At<u32>((void*)v25, 0x18);
                                                        u64 m46;
                                                        if (v26 != v24) {
                                                            m46 = r1;
                                                        } else {
                                                            u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                                            u32 t27 = (u32)(v27 & 0x6u);
                                                            u64 m40;
                                                            if (t27 != 0x2u) {
                                                                m40 = r1;
                                                            } else {
                                                                u64 v28 = At<u64>((void*)v25, 0x0);
                                                                u64 v29 = At<u64>((void*)v28, 0x10);
                                                                u64 r2 = ((u64 (*)(u64))v29)(v25);
                                                                u64 m34;
                                                                if ((u32)r2 != 0x3613BF1u) {
                                                                    m34 = r2;
                                                                } else {
                                                                    u32 v30 = G_71019EF280;
                                                                    u64 r3 = Fn_71007A67D8(v25, (u64)v30, a1);
                                                                    m34 = r3;
                                                                }
                                                                m40 = m34;
                                                            }
                                                            m46 = m40;
                                                        }
                                                        m52 = m46;
                                                    }
                                                    m58 = m52;
                                                }
                                                m65 = m58;
                                            }
                                            m73 = m65;
                                        }
                                        m81 = m73;
                                    }
                                    m89 = m81;
                                }
                                m97 = m89;
                            }
                            m105 = m97;
                        }
                        m112 = m105;
                    }
                    m118 = m112;
                }
                m124 = m118;
            }
            m130 = m124;
        }
        m136 = m130;
    }
    self->mUnk658 = 0xFFFFFFFF;
    return m136;
}
