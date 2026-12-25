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
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");

struct Obj11B6988 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

u64 Init11B6988(Obj11B6988* self, u8* a1, u64 a2, u64 a3, u8* a4);

// 0x71011B6988
u64 Init11B6988(Obj11B6988* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    u32 v0 = (u32)self->mUnk30;
    u64 m48;
    if (v0 == 0) {
        m48 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a4, 0x0);
        u64 m44;
        if ((u32)(v1 + 0x1u) == 0) {
            m44 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m40;
            if (v2 == 0) {
                m40 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m36;
                if (v3 != v1) {
                    m36 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m32;
                    if (t3 != 0x2u) {
                        m32 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x20);
                        u64 m28;
                        if (v5 == 0) {
                            m28 = (u64)(u64)self;
                        } else {
                            u64 v6 = self->mUnk08;
                            u64 v7 = At<u64>((void*)v5, 0xD0);
                            u64 v8 = (u64)(s32)At<u32>((void*)v5, 0xC8);
                            u64 m12;
                            if ((u32)v8 == 0) {
                                u64 t4 = (u64)(v7 + (v8 << 2));
                                u64 m1;
                                if (v7 != t4) {
                                    u64 v9 = At<u64>((void*)v5, 0xB0);
                                    u64 t5 = (u64)(v7 - v7);
                                    u64 t6 = (u64)(v9 + t5);
                                    m1 = t6;
                                } else {
                                    m1 = (u64)(u64)G_71013CE3C0;
                                }
                                m12 = m1;
                            } else {
                                u64 t7 = (u64)(v8 << 2);
                                u64 m5;
                                u64 l0 = v7;
                                u64 l1 = t7;
                                for (;;) {
                                    u32 v10 = At<u32>((void*)l0, 0x0);
                                    if (v10 == 0xAFD50F72u) {
                                        u64 t8 = (u64)&((f32*)(v7))[v8];
                                        if ((u8*)l0 != (u8*)t8) {
                                            u64 v11 = At<u64>((void*)v5, 0xB0);
                                            u64 t9 = (u64)(l0 - v7);
                                            u64 t10 = (u64)(v11 + t9);
                                            m5 = t10;
                                            break;
                                        } else {
                                            m5 = (u64)(u64)G_71013CE3C0;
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
                                            m5 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m12 = m5;
                            }
                            u32 v12 = At<u32>((void*)m12, 0x0);
                            u64 m27;
                            u64 m25;
                            if ((u32)(v12 + 0x1u) == 0) {
                                m27 = 0x0;
                                m25 = (u64)(u64)self;
                            } else {
                                u64 t12 = (u64)((u64)v12 & 0x1FFFFull);
                                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                u64 v13 = At<u64>((void*)t14, 0x0);
                                u64 m24;
                                u64 m22;
                                if (v13 == 0) {
                                    m24 = 0x0;
                                    m22 = (u64)(u64)self;
                                } else {
                                    u32 v14 = At<u32>((void*)v13, 0x18);
                                    u64 m21;
                                    u64 m19;
                                    if (v14 != v12) {
                                        m21 = 0x0;
                                        m19 = (u64)(u64)self;
                                    } else {
                                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                        u32 t15 = (u32)(v15 & 0x6u);
                                        u64 m18;
                                        u64 m16;
                                        if (t15 != 0x2u) {
                                            m18 = 0x0;
                                            m16 = (u64)(u64)self;
                                        } else {
                                            u64 v16 = At<u64>((void*)v13, 0x0);
                                            u64 v17 = At<u64>((void*)v16, 0x10);
                                            u64 r0 = ((u64 (*)(u64))v17)(v13);
                                            u64 m15;
                                            if ((u32)r0 != 0xAFD50F72u) {
                                                m15 = 0x0;
                                            } else {
                                                m15 = v13;
                                            }
                                            m18 = m15;
                                            m16 = r0;
                                        }
                                        m21 = m18;
                                        m19 = m16;
                                    }
                                    m24 = m21;
                                    m22 = m19;
                                }
                                m27 = m24;
                                m25 = m22;
                            }
                            u64 t16 = (u64)((m27 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)(u64)((u8*)m27 + 0x38));
                            u32 v18 = At<u32>((void*)v6, 0x24);
                            u32 v19 = At<u32>((void*)t16, 0x0);
                            if ((u32)(v19 & v18) != 0) {
                                f32 v20 = self->mUnk18;
                                f32 v21 = At<f32>(a4, 0x4);
                                f32 t17 = v20 + v21;
                                At<f32>(a4, 0x4) = t17;
                            }
                            m28 = m25;
                        }
                        m32 = m28;
                    }
                    m36 = m32;
                }
                m40 = m36;
            }
            m44 = m40;
        }
        m48 = m44;
    }
    return m48;
}
