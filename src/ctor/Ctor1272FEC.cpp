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

struct Obj1272FEC {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7101272FEC(Obj1272FEC* self, u8* a1) __asm__("Fn_7101272FEC");

// 0x7101272FEC
u32 Fn_7101272FEC(Obj1272FEC* self, u8* a1) {
    u32 v0 = self->mUnkAE8;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnkAF0;
        u64 v2 = self->mUnkAB0;
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u64 t0 = (u64)((u8*)v2) + (v3 << 2);
        u64 v4 = (u64)(s32)At<u32>((void*)t0, 0x0);
        u64 v5 = self->mUnkAA0;
        u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu);
        u32 v6 = At<u32>((void*)t1, 0x7C);
        if ((u32)(v6 + 0x1u) == 0) {
            return 0x0;
        } else {
            u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
            u64 v7 = At<u64>((void*)t4, 0x0);
            if (v7 == 0) {
                return 0x0;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                if (v8 != v6) {
                    return 0x0;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t5 = (u32)(v9 & 0x6u);
                    if (t5 != 0x2u) {
                        return 0x0;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x20);
                        if (v10 == 0) {
                            return 0x0;
                        } else {
                            u64 v11 = At<u64>((void*)v10, 0xF0);
                            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
                            u64 m12;
                            if ((u32)v12 == 0) {
                                u64 t6 = (u64)(v11 + (v12 << 2));
                                u64 m1;
                                if (v11 == t6) {
                                    m1 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v13 = At<u64>((void*)v10, 0xB0);
                                    u64 t7 = (u64)(v11 - v11);
                                    u64 t8 = (u64)(v13 + t7);
                                    m1 = t8;
                                }
                                m12 = m1;
                            } else {
                                u64 t9 = (u64)(v12 << 2);
                                u64 m5;
                                u64 l0 = v11;
                                u64 l1 = t9;
                                for (;;) {
                                    u64 t13 = (u64)(l1 - 0x4ull);
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u32 v14 = At<u32>((void*)l0, 0x0);
                                    if (v14 == 0x77E8FA5Cu) {
                                        u64 t10 = (u64)&((f32*)(v11))[v12];
                                        if (l0 == t10) {
                                            m5 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v15 = At<u64>((void*)v10, 0xB0);
                                            u64 t11 = (u64)(l0 - v11);
                                            u64 t12 = (u64)(v15 + t11);
                                            m5 = t12;
                                            break;
                                        }
                                    } else {
                                        if (l1 != 0x4ull) {
                                            u64 nl1 = t13;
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
                            u32 v16 = At<u32>((void*)m12, 0x0);
                            if ((u32)(v16 + 0x1u) == 0) {
                                return 0x0;
                            } else {
                                u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
                                u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                                u64 v17 = At<u64>((void*)t16, 0x0);
                                if (v17 == 0) {
                                    return 0x0;
                                } else {
                                    u32 v18 = At<u32>((void*)v17, 0x18);
                                    if (v18 != v16) {
                                        return 0x0;
                                    } else {
                                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                        u32 t17 = (u32)(v19 & 0x6u);
                                        if (t17 != 0x2u) {
                                            return 0x0;
                                        } else {
                                            u32 v20 = At<u32>((void*)v17, 0xDBC);
                                            u32 t18 = (u32)(v19 & 0xF8u);
                                            u32 t19 = (u32)(v20 & 0x8000u);
                                            u32 t20 = (u32)(v20 & 0x1400000u);
                                            if (((t18 == 0xD8u) ? t19 == 0x0u : 0) ? t20 != 0x0u : 1) {
                                                return 0x0;
                                            } else {
                                                u32 v21 = At<u32>((void*)v17, 0xD74);
                                                u32 v22 = (u32)At<u8>((void*)v17, 0x96C);
                                                u32 t21 = (u32)(((v21 == 0x0u) ? v22 != 0x0u : 0) ? 1 : 0);
                                                return t21;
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
