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
u32 Fn_Init127C438(u64, void*, u64, u64, f32) __asm__("_Z11Init127C438P10Obj127C438mPhS1_ffffff");

struct Obj12776E4 {
    u8 mPad0[0xA98];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x5B0];
    u32 mUnk1058;  // 0x1058
};

u32 Get12776E4(Obj12776E4* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x71012776E4
u32 Get12776E4(Obj12776E4* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    if ((((u32)a2 >> 31) & 1) != 0) {
        return 0x0;
    } else {
        u32 v0 = self->mUnkA98;
        if ((s32)v0 <= (s32)(u32)a2) {
            return 0x0;
        } else {
            u64 v1 = self->mUnkAA0;
            u64 t0 = (u64)(v1 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x8Cu);
            u32 v2 = At<u32>((void*)t0, 0x7C);
            if ((u32)(v2 + 0x1u) == 0) {
                return 0x0;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v3 = At<u64>((void*)t3, 0x0);
                if (v3 == 0) {
                    return 0x0;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    if (v4 != v2) {
                        return 0x0;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t4 = (u32)(v5 & 0x6u);
                        if (t4 != 0x2u) {
                            return 0x0;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x20);
                            if (v6 == 0) {
                                return 0x0;
                            } else {
                                u64 v7 = At<u64>((void*)v6, 0xF0);
                                u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                                u64 m12;
                                if ((u32)v8 == 0) {
                                    u64 t5 = (u64)(v7 + (v8 << 2));  // cold
                                    u64 m1;  // cold
                                    if (v7 == t5) {  // cold
                                        m1 = (u64)(u64)G_71013CE3C0;
                                    } else {  // cold
                                        u64 v9 = At<u64>((void*)v6, 0xB0);
                                        u64 t6 = (u64)(v7 - v7);
                                        u64 t7 = (u64)(v9 + t6);
                                        m1 = t7;
                                    }
                                    m12 = m1;  // cold
                                } else {
                                    u64 t8 = (u64)(v8 << 2);
                                    u64 m5;
                                    u64 l0 = v7;
                                    u64 l1 = t8;
                                    for (;;) {
                                        u64 t12 = (u64)(l1 - 0x4ull);
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u32 v10 = At<u32>((void*)l0, 0x0);
                                        if (v10 == 0x77E8FA5Cu) {
                                            u64 t9 = (u64)&((f32*)(v7))[v8];
                                            if (l0 == t9) {
                                                m5 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v11 = At<u64>((void*)v6, 0xB0);
                                                u64 t10 = (u64)(l0 - v7);
                                                u64 t11 = (u64)(v11 + t10);
                                                m5 = t11;
                                                break;
                                            }
                                        } else {
                                            if (l1 != 0x4ull) {
                                                u64 nl1 = t12;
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
                                u32 v12 = At<u32>((void*)m12, 0x0);
                                if ((u32)(v12 + 0x1u) == 0) {
                                    return 0x0;
                                } else {
                                    u64 t13 = (u64)((u64)v12 & 0x1FFFFull);
                                    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                    u64 v13 = At<u64>((void*)t15, 0x0);
                                    if (v13 == 0) {
                                        return 0x0;
                                    } else {
                                        u32 v14 = At<u32>((void*)v13, 0x18);
                                        if (v14 != v12) {
                                            return 0x0;
                                        } else {
                                            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                            u32 t16 = (u32)(v15 & 0x6u);
                                            if (t16 != 0x2u) {
                                                return 0x0;
                                            } else {
                                                u32 v16 = At<u32>((void*)v13, 0xDBC);
                                                u32 t17 = (u32)(v15 & 0xF8u);
                                                u32 t18 = (u32)(v16 & 0x8000u);
                                                if ((t17 == 0xD8u) ? t18 != 0x0u : 1) {
                                                    return 0x0;
                                                } else {
                                                    u32 v17 = self->mUnk1058;
                                                    u64 t19 = (u64)((u64)v17 & 0x1FFFFull);
                                                    u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                                                    u64 v18 = At<u64>((void*)t21, 0x0);
                                                    u64 v19 = At<u64>((void*)v18, 0x0);
                                                    u64 v20 = At<u64>((void*)v19, 0x10);
                                                    ((void (*)(u64))v20)(v18);
                                                    return Fn_Init127C438(v18, a1, v13, a3, f0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
