// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001B595C(u64, u64) __asm__("Fn_71001B595C");
u64 Fn_71001B5ACC(u64, u64) __asm__("Fn_71001B5ACC");

struct Obj1B5724 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3C8];
    u32 mUnk3F0;  // 0x3F0
    u32 mUnk3F4;  // 0x3F4
};

u64 Init1B5724(Obj1B5724* self, u64 a1);

// 0x71001B5724
u64 Init1B5724(Obj1B5724* self, u64 a1) {
    u32 v0 = self->mUnk3F0;
    self->mUnk3F4 = v0;
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
    u64 m11;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m0;
        if (v2 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v1, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v3 << 2);
        u64 m4;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0x1D25A83Bu) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v1, 0xB0);
                    u64 t5 = (u64)(l0 - v2);
                    u64 t6 = (u64)(v6 + t5);
                    m4 = t6;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v7 = At<u32>((void*)m11, 0x0);
    u64 m25;
    if ((u32)(v7 + 0x1u) == 0) {
        m25 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v8 = At<u64>((void*)t10, 0x0);
        u64 m23;
        if (v8 == 0) {
            m23 = (u64)(u64)self;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            u64 m21;
            if (v9 != v7) {
                m21 = (u64)(u64)self;
            } else {
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t11 = (u32)(v10 & 0x6u);
                u64 m19;
                if (t11 != 0x2u) {
                    m19 = (u64)(u64)self;
                } else {
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u64 r0 = ((u64 (*)(u64))v12)(v8);
                    u64 m17;
                    if ((u32)r0 != 0x1D25A83Bu) {
                        m17 = r0;
                    } else {
                        u64 v13 = At<u64>((void*)v8, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u64 r1 = ((u64 (*)(u64))v14)(v8);
                        u64 m15;
                        if ((u32)r1 != 0x1D25A83Bu) {
                            m15 = r1;
                        } else {
                            u64 r2 = Fn_71001B595C(v8, a1);
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                u64 v15 = At<u64>((void*)v8, 0x30);
                                u32 v16 = self->mUnk3F4;
                                u32 v17 = At<u32>((void*)v15, 0x240);
                                u32 t12 = (u32)(v16 | v17);
                                self->mUnk3F4 = t12;
                            }
                            m15 = r2;
                        }
                        m17 = m15;
                    }
                    m19 = m17;
                }
                m21 = m19;
            }
            m23 = m21;
        }
        m25 = m23;
    }
    u64 v18 = self->mUnk20;
    u64 v19 = At<u64>((void*)v18, 0xF0);
    u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
    u64 m38;
    if ((u32)v20 == 0) {
        u64 t13 = (u64)(v19 + (v20 << 2));
        u64 m27;
        if (v19 == t13) {
            m27 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v21 = At<u64>((void*)v18, 0xB0);
            u64 t14 = (u64)(v19 - v19);
            u64 t15 = (u64)(v21 + t14);
            m27 = t15;
        }
        m38 = m27;
    } else {
        u64 t16 = (u64)(v20 << 2);
        u64 m31;
        u64 l2 = v19;
        u64 l3 = t16;
        for (;;) {
            u32 v22 = At<u32>((void*)l2, 0x0);
            if (v22 == 0x521106FDu) {
                u64 t17 = (u64)&((f32*)(v19))[v20];
                if ((u8*)l2 == (u8*)t17) {
                    m31 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v23 = At<u64>((void*)v18, 0xB0);
                    u64 t18 = (u64)(l2 - v19);
                    u64 t19 = (u64)(v23 + t18);
                    m31 = t19;
                    break;
                }
            } else {
                u64 t20 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t20;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m31 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m38 = m31;
    }
    u32 v24 = At<u32>((void*)m38, 0x0);
    u64 m52;
    if ((u32)(v24 + 0x1u) == 0) {
        m52 = m25;
    } else {
        u64 t21 = (u64)((u64)v24 & 0x1FFFFull);
        u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
        u64 t23 = (u64)((u8*)t22) + 0x570160ull;
        u64 v25 = At<u64>((void*)t23, 0x0);
        u64 m50;
        if (v25 == 0) {
            m50 = m25;
        } else {
            u32 v26 = At<u32>((void*)v25, 0x18);
            u64 m48;
            if (v26 != v24) {
                m48 = m25;
            } else {
                u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                u32 t24 = (u32)(v27 & 0x6u);
                u64 m46;
                if (t24 != 0x2u) {
                    m46 = m25;
                } else {
                    u64 v28 = At<u64>((void*)v25, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x10);
                    u64 r3 = ((u64 (*)(u64))v29)(v25);
                    u64 m44;
                    if ((u32)r3 != 0x521106FDu) {
                        m44 = r3;
                    } else {
                        u64 v30 = At<u64>((void*)v25, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x10);
                        u64 r4 = ((u64 (*)(u64))v31)(v25);
                        u64 m42;
                        if ((u32)r4 != 0x521106FDu) {
                            m42 = r4;
                        } else {
                            u64 r5 = Fn_71001B5ACC(v25, a1);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                u64 v32 = At<u64>((void*)v25, 0x30);
                                u32 v33 = self->mUnk3F4;
                                u32 v34 = At<u32>((void*)v32, 0x1C);
                                u32 t25 = (u32)(v33 | v34);
                                self->mUnk3F4 = t25;
                            }
                            m42 = r5;
                        }
                        m44 = m42;
                    }
                    m46 = m44;
                }
                m48 = m46;
            }
            m50 = m48;
        }
        m52 = m50;
    }
    return m52;
}
