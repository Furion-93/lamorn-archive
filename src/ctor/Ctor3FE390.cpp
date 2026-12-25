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
extern u8 G_71019FF794[] __asm__("g_71019FF794") __attribute__((aligned(4)));
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");

struct Obj3FE390 {
    u8 mData[1];
};

u32 Fn_71003FE390(Obj3FE390* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_71003FE390");

// 0x71003FE390
u32 Fn_71003FE390(Obj3FE390* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(8) u8 loc18[0x78];
    alignas(16) u8 loc0[0x18];
    u32 v0 = At<u32>(a4, 0x0);
    if ((u32)(v0 & (u32)a2) == 0) {
        return 0x0;  // cold
    } else {
        u32 v1 = At<u32>(a4, 0xC);
        if ((u32)(v1 + 0x1u) == 0) {
            return 0x1;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)self + 0x570160))[t0];
            u64 v2 = At<u64>((void*)t2, 0x0);
            u32 m95;
            if (v2 == 0) {
                m95 = 0x1;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u32 m89;
                if (v3 != v1) {
                    m89 = 0x1;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u32 m83;
                    if (t3 != 0x2u) {
                        m83 = 0x1;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x20);
                        u32 m77;
                        if (v5 == 0) {
                            m77 = 0x1;
                        } else {
                            u64 v6 = At<u64>((void*)v5, 0xF0);
                            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);
                            u64 m12;
                            if ((u32)v7 == 0) {
                                u64 t4 = (u64)(v6 + (v7 << 2));
                                u64 m1;
                                if ((u8*)v6 == (u8*)t4) {
                                    m1 = (u64)(u64)G_71013CE3C0;  // warm 1
                                } else {
                                    u64 v8 = At<u64>((void*)v5, 0xB0);
                                    u64 t5 = (u64)(v6 - v6);
                                    u64 t6 = (u64)(v8 + t5);
                                    m1 = t6;
                                }
                                m12 = m1;
                            } else {
                                u64 t7 = (u64)(v7 << 2);
                                u64 m5;
                                u64 l0 = v6;
                                u64 l1 = t7;
                                for (;;) {
                                    u32 v9 = At<u32>((void*)l0, 0x0);
                                    if (v9 == 0x157533DDu) {
                                        u64 t8 = (u64)(v6 + (v7 << 2));
                                        if ((u8*)l0 == (u8*)t8) {
                                            m5 = (u64)(u64)G_71013CE3C0;  // warm 2
                                            break;
                                        } else {
                                            u64 v10 = At<u64>((void*)v5, 0xB0);
                                            u64 t9 = (u64)(l0 - v6);
                                            u64 t10 = (u64)(v10 + t9);
                                            m5 = t10;
                                            break;
                                        }
                                    } else {
                                        u64 t11 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x4);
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
                            u32 v11 = At<u32>((void*)m12, 0x0);
                            u32 m71;
                            if ((u32)(v11 + 0x1u) == 0) {
                                m71 = 0x1;
                            } else {
                                u64 t12 = (u64)((u64)v11 & 0x1FFFFull);
                                u64 t14 = (u64)&((Elem10*)((u8*)self + 0x570160))[t12];
                                u64 v12 = At<u64>((void*)t14, 0x0);
                                u32 m65;
                                if (v12 == 0) {
                                    m65 = 0x1;
                                } else {
                                    u32 v13 = At<u32>((void*)v12, 0x18);
                                    u32 m59;
                                    if (v13 != v11) {
                                        m59 = 0x1;
                                    } else {
                                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                        u32 t15 = (u32)(v14 & 0x6u);
                                        u32 m53;
                                        if (t15 != 0x2u) {
                                            m53 = 0x1;
                                        } else {
                                            u64 v15 = At<u64>((void*)v12, 0x0);
                                            u64 v16 = At<u64>((void*)v15, 0x10);
                                            u32 r0 = ((u32 (*)(u64))v16)(v12);
                                            u32 m47;
                                            if (r0 != 0x157533DDu) {
                                                m47 = 0x1;
                                            } else {
                                                u64 v17 = At<u64>((void*)v12, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x10);
                                                u32 r1 = ((u32 (*)(u64))v18)(v12);
                                                u32 m41;
                                                if (r1 != 0x157533DDu) {
                                                    m41 = 0x1;
                                                } else {
                                                    u32 v19 = At<u32>(G_71019FF794, 0);
                                                    u64 v20 = At<u64>((void*)v12, 0x10);
                                                    At<void*>(loc18, 0x60) = (u8*)self + 0x38;
                                                    At<u64>(loc18, 0x70) = 0x0;
                                                    u64 v21 = At<u64>((void*)v12, 0x30);
                                                    u32 v22 = (u32)At<u8>((void*)v21, 0x7C);
                                                    At<u32>(loc18, 0x68) = v19;
                                                    At<void*>(loc18, 0x50) = (u8*)v20 + 0x40;
                                                    At<u64>(loc18, 0x58) = v12;
                                                    u32 m34;
                                                    if (v22 == 0) {
                                                        u64 v23 = At<u64>((void*)v20, 0x58);  // warm 3
                                                        At<u8>(loc18, 0x18) = 0x0;  // warm 3
                                                        u64 v24 = (u64)(s32)At<u32>((void*)v20, 0x50);  // warm 3
                                                        At<void*>(loc0, 0x10) = (loc18 + 0x50);  // warm 3
                                                        At<u64>(loc18, 0x28) = 0x0;  // warm 3
                                                        At<u64>(loc18, 0x30) = 0x0;  // warm 3
                                                        u64 t16 = (u64)(v23 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x30u);  // warm 3
                                                        At<u64>(loc18, 0x38) = 0x0;  // warm 3
                                                        At<u64>(loc18, 0x40) = 0x0;  // warm 3
                                                        At<u32>(loc18, 0x20) = 0xFFFFFFFF;  // warm 3
                                                        At<u32>(loc18, 0x48) = 0xFFFFFFFF;  // warm 3
                                                        At<u64>(loc0, 0x0) = v23;  // warm 3
                                                        At<u64>(loc0, 0x8) = t16;  // warm 3
                                                        u64 m22;  // warm 3
                                                        u64 m21;  // warm 3
                                                        if ((u32)v24 == 0) {  // warm 3
                                                            m22 = v23;  // warm 3
                                                            m21 = t16;  // warm 3
                                                        } else {
                                                            Fn_7100065950((loc18 + 0x50), (loc0 + 0x0), t16, (loc18 + 0x0));  // warm 4
                                                            u64 v25 = At<u64>(loc0, 0x0);  // warm 4
                                                            u64 v26 = At<u64>(loc0, 0x8);  // warm 4
                                                            m22 = v25;  // warm 4
                                                            m21 = v26;  // warm 4
                                                        }
                                                        u32 m26;  // warm 5
                                                        if ((u8*)m22 != (u8*)m21) {  // warm 5
                                                            u32 v27 = (u32)At<u8>((void*)v12, 0x1C);  // warm 5
                                                            u32 t17 = (u32)(v27 & 0xF8u);  // warm 5
                                                            u32 m24;  // warm 5
                                                            if (t17 != 0xD8u) {  // warm 5
                                                                m24 = 0x1;  // warm 5
                                                            } else {
                                                                u32 v28 = (u32)At<u16>((void*)v12, 0x2D8);  // warm 6
                                                                u32 m23;  // warm 6
                                                                if ((u32)(v28 & 0xCu) == 0) {  // warm 6
                                                                    u32 t18 = (u32)((v28 >> 4) & 0x1);  // warm 6
                                                                    m23 = t18;  // warm 6
                                                                } else {
                                                                    m23 = 0x1;  // warm 7
                                                                }
                                                                m24 = m23;  // warm 8
                                                            }
                                                            m26 = m24;  // warm 9
                                                        } else {
                                                            m26 = 0x1;  // warm 10
                                                        }
                                                        m34 = m26;  // warm 11
                                                    } else {
                                                        u32 v29 = (u32)At<u8>((void*)v12, 0x1C);
                                                        u32 t19 = (u32)(v29 & 0xF8u);
                                                        u32 m28;
                                                        if (t19 != 0xD8u) {
                                                            m28 = 0x1;
                                                        } else {
                                                            u32 v30 = (u32)At<u16>((void*)v12, 0x2D8);
                                                            u32 m27;
                                                            if ((u32)(v30 & 0xCu) == 0) {
                                                                u32 t20 = (u32)((v30 >> 4) & 0x1);  // warm 12
                                                                m27 = t20;  // warm 12
                                                            } else {
                                                                m27 = 0x1;
                                                            }
                                                            m28 = m27;
                                                        }
                                                        m34 = m28;
                                                    }
                                                    m41 = m34;
                                                }
                                                m47 = m41;
                                            }
                                            m53 = m47;
                                        }
                                        m59 = m53;
                                    }
                                    m65 = m59;
                                }
                                m71 = m65;
                            }
                            m77 = m71;
                        }
                        m83 = m77;
                    }
                    m89 = m83;
                }
                m95 = m89;
            }
            return m95;
        }
    }
}
