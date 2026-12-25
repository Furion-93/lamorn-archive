// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");

struct Obj2A3158 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_71002A3158(Obj2A3158* self, u8* a1) __asm__("Fn_71002A3158");

// 0x71002A3158
u64 Fn_71002A3158(Obj2A3158* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m87;
    if ((u32)(v6 + 0x1u) == 0) {
        m87 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m82;
        if (v7 == 0) {
            m82 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m77;
            if (v8 != v6) {
                m77 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m72;
                if (t11 != 0x2u) {
                    m72 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u64 m67;
                    if (r0 != 0xF29B7124u) {
                        m67 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        Pair2 p1 = ((Pair2 (*)(u64))v13)(v7);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u64 m62;
                        if ((u32)r1 != 0xF29B7124u) {
                            m62 = 0x0;
                        } else {
                            u64 v14 = self->mUnk30;
                            u32 v15 = At<u32>((void*)v7, 0x1EA8);
                            u32 v16 = At<u32>((void*)v14, 0x8);
                            u64 m57;
                            if ((u32)(v16 & v15) != 0) {
                                u32 v17 = At<u32>((void*)v7, 0x178);
                                u64 m52;
                                if ((u32)(v17 + 0x1u) == 0) {
                                    m52 = 0x0;
                                } else {
                                    u64 t12 = (u64)((u64)v17 & 0x1FFFFull);
                                    u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                    u64 v18 = At<u64>((void*)t14, 0x0);
                                    u64 m47;
                                    if (v18 == 0) {
                                        m47 = 0x0;
                                    } else {
                                        u32 v19 = At<u32>((void*)v18, 0x18);
                                        u64 m42;
                                        if (v19 != v17) {
                                            m42 = 0x0;
                                        } else {
                                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                            u32 t15 = (u32)(v20 & 0x6u);
                                            u64 m37;
                                            if (t15 != 0x2u) {
                                                m37 = 0x0;
                                            } else {
                                                u64 v21 = At<u64>((void*)v18, 0x20);
                                                u64 m33;
                                                if (v21 == 0) {
                                                    m33 = 0x0;
                                                } else {
                                                    At<void*>(frame, 0x8) = G_71017BDB50;
                                                    u32 v22 = At<u32>((void*)v21, 0xE8);
                                                    u64 m21;
                                                    if ((s32)v22 < (s32)0x1u) {
                                                        m21 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 m16;
                                                        u64 l2 = y1;
                                                        u64 l3 = 0x0;
                                                        u64 l4 = (u64)v22;
                                                        for (;;) {
                                                            u64 v23 = At<u64>((void*)v21, 0xF0);
                                                            u64 t16 = (u64)((u8*)v23) + (l3 << 2);
                                                            u32 v24 = At<u32>((void*)t16, 0x0);
                                                            if (v24 == 0x444F7288u) {
                                                                u64 v25 = At<u64>((void*)v21, 0xB0);
                                                                u64 t17 = (u64)((u8*)v25) + (l3 << 2);
                                                                u32 v26 = At<u32>((void*)t17, 0x0);
                                                                u64 v27 = At<u64>(frame, 0x8);
                                                                u64 v28 = At<u64>((void*)v27, 0x10);
                                                                Pair2 p2 = ((Pair2 (*)(void*, void*, u64))v28)((frame + 0x8), (u8*)a1 + 0x38, (u64)v26);
                                                                u64 r2 = p2.x;
                                                                u64 y2 = p2.y;
                                                                if ((((u32)r2 >> 0) & 1) == 0) {
                                                                    u32 v29 = At<u32>((void*)v21, 0xE8);
                                                                    if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)v29) {
                                                                        u64 nl2 = y2;
                                                                        u64 nl3 = (u64)((u64)l3 + 0x1);
                                                                        u64 nl4 = (u64)v29;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        l4 = nl4;
                                                                        continue;
                                                                    } else {
                                                                        m16 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 v30 = At<u64>((void*)v21, 0xB0);
                                                                    u64 t18 = (u64)(v30 + (l3 << 2));
                                                                    m16 = t18;
                                                                    break;
                                                                }
                                                            } else {
                                                                if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)l4) {
                                                                    l3 = (u64)((u64)l3 + 0x1);
                                                                    continue;
                                                                } else {
                                                                    m16 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m21 = m16;
                                                    }
                                                    u32 v31 = At<u32>((void*)m21, 0x0);
                                                    u64 m31;
                                                    if ((u32)(v31 + 0x1u) == 0) {
                                                        m31 = 0x0;
                                                    } else {
                                                        u64 t19 = (u64)((u64)v31 & 0x1FFFFull);
                                                        u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                                                        u64 v32 = At<u64>((void*)t21, 0x0);
                                                        u64 m29;
                                                        if (v32 == 0) {
                                                            m29 = 0x0;
                                                        } else {
                                                            u32 v33 = At<u32>((void*)v32, 0x18);
                                                            u64 m27;
                                                            if (v33 != v31) {
                                                                m27 = 0x0;
                                                            } else {
                                                                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                                                u32 t22 = (u32)(v34 & 0x6u);
                                                                u64 m25;
                                                                if (t22 != 0x2u) {
                                                                    m25 = 0x0;
                                                                } else {
                                                                    u64 v35 = At<u64>((void*)v32, 0x0);
                                                                    u64 v36 = At<u64>((void*)v35, 0x10);
                                                                    u32 r3 = ((u32 (*)(u64))v36)(v32);
                                                                    u64 m23;
                                                                    if (r3 == 0x444F7288u) {
                                                                        m23 = v32;
                                                                    } else {
                                                                        m23 = 0x0;
                                                                    }
                                                                    m25 = m23;
                                                                }
                                                                m27 = m25;
                                                            }
                                                            m29 = m27;
                                                        }
                                                        m31 = m29;
                                                    }
                                                    m33 = m31;
                                                }
                                                m37 = m33;
                                            }
                                            m42 = m37;
                                        }
                                        m47 = m42;
                                    }
                                    m52 = m47;
                                }
                                m57 = m52;
                            } else {
                                m57 = 0x0;
                            }
                            m62 = m57;
                        }
                        m67 = m62;
                    }
                    m72 = m67;
                }
                m77 = m72;
            }
            m82 = m77;
        }
        m87 = m82;
    }
    return m87;
}
