// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjF8E764 {
    u8 mPad0[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u32 mUnk128;  // 0x128
};

void InitF8E764(ObjF8E764* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7100F8E764
void InitF8E764(ObjF8E764* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    u32 v0 = At<u32>(a4, 0x24);
    u64 t0 = (u64)((u64)(u64)self + 0x4DD8ull);
    if (v0 != 0) {
    } else {
        f32 v1 = At<f32>(a4, 0xC);
        f32 t1 = __builtin_fabsf(v1);
        f32 v2 = At<f32>(G_71013BEEAC, 0);
        if (t1 < v2) {
        } else {
            u32 v3 = At<u32>(a2, 0x0);
            u32 m85;
            if ((u32)(v3 + 0x1u) == 0) {
                m85 = 0xFFFFFFFF;
            } else {
                u64 t2 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                u64 v4 = At<u64>((void*)t4, 0x0);
                u32 m78;
                if (v4 == 0) {
                    m78 = v3;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u32 m71;
                    if (v5 != v3) {
                        m71 = v3;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t5 = (u32)(v6 & 0x6u);
                        u32 m64;
                        if (t5 != 0x2u) {
                            m64 = v3;
                        } else {
                            u64 v7 = At<u64>((void*)v4, 0x20);
                            u32 m57;
                            if (v7 == 0) {
                                m57 = v3;
                            } else {
                                u64 v8 = At<u64>((void*)v7, 0xF0);
                                u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                                u64 m12;
                                if ((u32)v9 == 0) {
                                    u64 t6 = (u64)(v8 + (v9 << 2));  // warm 300
                                    u64 m1;  // warm 300
                                    if (v8 == t6) {  // warm 300
                                        m1 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {  // warm 300
                                        u64 v10 = At<u64>((void*)v7, 0xB0);
                                        u64 t7 = (u64)(v8 - v8);
                                        u64 t8 = (u64)(v10 + t7);
                                        m1 = t8;
                                    }
                                    m12 = m1;  // warm 300
                                } else {
                                    u64 t9 = (u64)(v9 << 2);
                                    u64 m5;
                                    u64 l0 = v8;
                                    u64 l1 = t9;
                                    for (;;) {
                                        u64 t13 = (u64)(l1 - 0x4ull);
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u32 v11 = At<u32>((void*)l0, 0x0);
                                        if (v11 == 0xB692D28Bu) {
                                            u64 t10 = (u64)(v8 + (v9 << 2));
                                            if (l0 == t10) {
                                                m5 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v12 = At<u64>((void*)v7, 0xB0);
                                                u64 t11 = (u64)(l0 - v8);
                                                u64 t12 = (u64)(v12 + t11);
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
                                u32 v13 = At<u32>((void*)m12, 0x0);
                                u32 m50;
                                if ((u32)(v13 + 0x1u) == 0) {
                                    m50 = v3;
                                } else {
                                    u64 t14 = (u64)((u64)v13 & 0x1FFFFull);
                                    u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                                    u64 v14 = At<u64>((void*)t16, 0x0);
                                    u32 m43;
                                    if (v14 == 0) {
                                        m43 = v3;
                                    } else {
                                        u32 v15 = At<u32>((void*)v14, 0x18);
                                        u32 m36;
                                        if (v15 != v13) {
                                            m36 = v3;
                                        } else {
                                            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                                            u32 t17 = (u32)(v16 & 0x6u);
                                            u32 m29;
                                            if (t17 != 0x2u) {
                                                m29 = v3;
                                            } else {
                                                u64 v17 = At<u64>((void*)v14, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x10);
                                                u32 r0 = ((u32 (*)(u64, f32, f32))v18)(v14, t1, v2);
                                                u32 m22;
                                                if ((u32)r0 != 0xB692D28Bu) {
                                                    m22 = v3;
                                                } else {
                                                    u64 v19 = At<u64>((void*)v14, 0x0);
                                                    u64 v20 = At<u64>((void*)v19, 0x10);
                                                    u32 r1 = ((u32 (*)(u64))v20)(v14);
                                                    u32 m15;
                                                    if ((u32)r1 != 0xB692D28Bu) {
                                                        m15 = v3;
                                                    } else {
                                                        u32 v21 = At<u32>((void*)v14, 0xA08);
                                                        m15 = v21;
                                                    }
                                                    m22 = m15;
                                                }
                                                m29 = m22;
                                            }
                                            m36 = m29;
                                        }
                                        m43 = m36;
                                    }
                                    m50 = m43;
                                }
                                m57 = m50;
                            }
                            m64 = m57;
                        }
                        m71 = m64;
                    }
                    m78 = m71;
                }
                m85 = m78;
            }
            u32 v22 = self->mUnk120;
            if (m85 != v22) {
                At<u32>((void*)t0, 0x0) = 0x0;  // warm 1
            }
            self->mUnk128 = m85;
            At<u32>((void*)t0, 0xC) = 0x0;
        }
    }
    At<u32>((void*)t0, 0x10) = 0x0;
}
