// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjF4770 {
    u8 mData[1];
};

u64 Fn_71000F4770(ObjF4770* self, u8* a1, u64 a2) __asm__("Fn_71000F4770");

// 0x71000F4770
u64 Fn_71000F4770(ObjF4770* self, u8* a1, u64 a2) {
    if ((u32)((u32)a2 + 0x1u) != 0) {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)self + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (v0 == 0) {
            return 0x0;  // cold
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (v1 == (u32)a2) {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                if (t3 != 0x2u) {
                    return 0x0;  // warm 1
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x18);
                    u64 r0 = ((u64 (*)(u64))v4)(v0);
                    if ((u32)r0 != 0xFBBDACDu) {
                        return 0x0;  // warm 2
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x80);
                        return ((u64 (*)(u64, void*, u64))v6)(v0, self, v6);
                    }
                }
            } else {
                return 0x0;
            }
        }
    } else {
        u64 v7 = At<u64>(a1, 0xF0);
        u64 v8 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m9;
        if ((u32)v8 == 0) {
            u64 t4 = (u64)&((f32*)(v7))[v8];
            u64 m0;
            if ((u8*)v7 == (u8*)t4) {
                m0 = (u64)(u64)G_71013CE3C0;  // warm 3
            } else {
                u64 v9 = At<u64>(a1, 0xB0);
                u64 t5 = (u64)(v7 - v7);
                u64 t6 = (u64)(v9 + t5);
                m0 = t6;
            }
            m9 = m0;
        } else {
            u64 t7 = (u64)(v8 << 2);
            u64 m3;
            u64 l0 = v7;
            u64 l1 = t7;
            for (;;) {
                u32 v10 = At<u32>((void*)l0, 0x0);
                if (v10 == 0x21C57D2Bu) {
                    u64 t8 = (u64)&((f32*)(v7))[v8];
                    if ((u8*)l0 == (u8*)t8) {
                        m3 = (u64)(u64)G_71013CE3C0;  // warm 4
                        break;
                    } else {
                        u64 v11 = At<u64>(a1, 0xB0);
                        u64 t9 = (u64)(l0 - v7);
                        u64 t10 = (u64)(v11 + t9);
                        m3 = t10;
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
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v12 = At<u32>((void*)m9, 0x0);
        if ((u32)(v12 + 0x1u) == 0) {
            u64 v13 = At<u64>(a1, 0xD0);  // warm 5
            u64 v14 = (u64)(s32)At<u32>(a1, 0xC8);  // warm 5
            u64 m22;  // warm 5
            if ((u32)v14 == 0) {  // warm 5
                u64 t12 = (u64)&((f32*)(v13))[v14];  // warm 5
                u64 m13;  // warm 5
                if ((u8*)v13 != (u8*)t12) {  // warm 5
                    u64 v15 = At<u64>(a1, 0xB0);  // warm 5
                    u64 t13 = (u64)(v13 - v13);  // warm 5
                    u64 t14 = (u64)(v15 + t13);  // warm 5
                    m13 = t14;  // warm 5
                } else {
                    m13 = (u64)(u64)G_71013CE3C0;  // warm 6
                }
                m22 = m13;  // warm 7
            } else {
                u64 t15 = (u64)(v14 << 2);  // warm 8
                u64 m16;  // warm 8
                u64 l2 = v13;  // warm 8
                u64 l3 = t15;  // warm 8
                for (;;) {  // warm 8
                    u32 v16 = At<u32>((void*)l2, 0x0);  // warm 8
                    if (v16 == 0xFBBDACDu) {  // warm 8
                        u64 t16 = (u64)&((f32*)(v13))[v14];  // warm 8
                        if ((u8*)l2 != (u8*)t16) {  // warm 8
                            u64 v17 = At<u64>(a1, 0xB0);  // warm 8
                            u64 t17 = (u64)(l2 - v13);  // warm 8
                            u64 t18 = (u64)(v17 + t17);  // warm 8
                            m16 = t18;  // warm 8
                            break;
                        } else {
                            m16 = (u64)(u64)G_71013CE3C0;  // warm 9
                            break;
                        }
                    } else {
                        u64 t19 = (u64)(l3 - 0x4ull);  // warm 10
                        if (l3 != 0x4ull) {  // warm 10
                            u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 10
                            u64 nl3 = t19;  // warm 10
                            l2 = nl2;  // warm 10
                            l3 = nl3;  // warm 10
                            continue;
                        } else {
                            m16 = (u64)(u64)G_71013CE3C0;  // warm 11
                            break;
                        }
                    }
                }
                m22 = m16;  // warm 12
            }
            u32 v18 = At<u32>((void*)m22, 0x0);  // warm 13
            if ((u32)(v18 + 0x1u) != 0) {  // warm 13
                u32 t20 = (u32)(v18 & 0x1FFFFu);  // warm 13
                u64 t21 = (u64)((u64)(u64)self + ((u64)(u32)t20 << 4));  // warm 13
                u64 t22 = (u64)((u8*)t21) + 0x570160ull;  // warm 13
                u64 v19 = At<u64>((void*)t22, 0x0);  // warm 13
                if (v19 == 0) {  // warm 13
                    return 0x0;  // warm 13
                } else {
                    u32 v20 = At<u32>((void*)v19, 0x18);  // warm 14
                    if (v20 != v18) {  // warm 14
                        return 0x0;  // warm 14
                    } else {
                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);  // warm 15
                        u32 t23 = (u32)(v21 & 0x6u);  // warm 15
                        if (t23 != 0x2u) {  // warm 15
                            return 0x0;  // warm 15
                        } else {
                            u64 v22 = At<u64>((void*)v19, 0x0);  // warm 16
                            u64 v23 = At<u64>((void*)v22, 0x18);  // warm 16
                            u64 r2 = ((u64 (*)(u64))v23)(v19);  // warm 16
                            if ((u32)r2 != 0xFBBDACDu) {  // warm 16
                                return 0x0;  // warm 16
                            } else {
                                u64 v24 = At<u64>((void*)v19, 0x0);  // warm 17
                                u64 v25 = At<u64>((void*)v24, 0x80);  // warm 17
                                return ((u64 (*)(u64, void*, u64))v25)(v19, self, v25);  // warm 17
                            }
                        }
                    }
                }
            } else {
                return 0x0;  // warm 18
            }
        } else {
            u32 t24 = (u32)(v12 & 0x1FFFFu);
            u64 t25 = (u64)((u64)(u64)self + ((u64)(u32)t24 << 4));
            u64 t26 = (u64)((u8*)t25) + 0x570160ull;
            u64 v26 = At<u64>((void*)t26, 0x0);
            if (v26 == 0) {
                return 0x0;  // warm 19
            } else {
                u32 v27 = At<u32>((void*)v26, 0x18);
                if (v27 != v12) {
                    return 0x0;  // warm 20
                } else {
                    u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                    u32 t27 = (u32)(v28 & 0x6u);
                    if (t27 != 0x2u) {
                        return 0x0;  // warm 21
                    } else {
                        u64 v29 = At<u64>((void*)v26, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x18);
                        u64 r4 = ((u64 (*)(u64))v30)(v26);
                        if ((u32)r4 != 0xFBBDACDu) {
                            return 0x0;  // warm 22
                        } else {
                            u64 v31 = At<u64>((void*)v26, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x80);
                            return ((u64 (*)(u64, void*, u64))v32)(v26, self, v32);
                        }
                    }
                }
            }
        }
    }
}
