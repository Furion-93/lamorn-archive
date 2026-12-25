// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj12FE754 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

Floats2f Init12FE754(Obj12FE754* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1);

// 0x71012FE754
Floats2f Init12FE754(Obj12FE754* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1) {
    u32 v0 = (u32)self->mUnk30;
    f32 m56;
    f32 m57;
    if (v0 != 0) {
        u32 v1 = At<u32>(a4, 0x0);  // cold
        f32 m51;  // cold
        f32 m52;  // cold
        if ((u32)(v1 + 0x1u) == 0) {  // cold
            m51 = f0;  // cold
            m52 = f1;  // cold
        } else {  // cold
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);  // cold
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];  // cold
            u64 v2 = At<u64>((void*)t2, 0x0);  // cold
            f32 m46;  // cold
            f32 m47;  // cold
            if (v2 == 0) {  // cold
                m46 = f0;  // cold
                m47 = f1;  // cold
            } else {  // cold
                u32 v3 = At<u32>((void*)v2, 0x18);  // cold
                f32 m40;  // cold
                f32 m41;  // cold
                if (v3 != v1) {  // cold
                    m40 = f0;  // cold
                    m41 = f1;  // cold
                } else {  // cold
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);  // cold
                    u32 t3 = (u32)(v4 & 0x6u);  // cold
                    f32 m34;  // cold
                    f32 m35;  // cold
                    if (t3 != 0x2u) {  // cold
                        m34 = f0;  // cold
                        m35 = f1;  // cold
                    } else {  // cold
                        u64 v5 = At<u64>((void*)v2, 0x20);  // cold
                        f32 m28;  // cold
                        f32 m29;  // cold
                        if (v5 == 0) {  // cold
                            m28 = f0;  // cold
                            m29 = f1;  // cold
                        } else {  // cold
                            u64 v6 = At<u64>((void*)v5, 0xF0);  // cold
                            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);  // cold
                            u64 m12;  // cold
                            if ((u32)v7 == 0) {  // cold
                                u64 t4 = (u64)(v6 + (v7 << 2));  // cold
                                u64 m1;  // cold
                                if (v6 == t4) {  // cold
                                    m1 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {  // cold
                                    u64 v8 = At<u64>((void*)v5, 0xB0);  // cold
                                    u64 t5 = (u64)(v6 - v6);  // cold
                                    u64 t6 = (u64)(v8 + t5);  // cold
                                    m1 = t6;  // cold
                                }
                                m12 = m1;  // cold
                            } else {  // cold
                                u64 t7 = (u64)(v7 << 2);  // cold
                                u64 m5;  // cold
                                u64 l0 = v6;  // cold
                                u64 l1 = t7;  // cold
                                for (;;) {  // warm
                                    u64 t11 = (u64)(l1 - 0x4ull);  // warm 10
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
                                    u32 v9 = At<u32>((void*)l0, 0x0);  // warm 10
                                    if (v9 == 0x2871BE2Au) {  // warm 10
                                        u64 t8 = (u64)&((f32*)(v6))[v7];  // warm 10
                                        if (l0 == t8) {  // warm 10
                                            m5 = (u64)(u64)G_71013CE3C0;  // warm 10
                                            break;  // warm 10
                                        } else {
                                            u64 v10 = At<u64>((void*)v5, 0xB0);  // warm 10
                                            u64 t9 = (u64)(l0 - v6);  // warm 10
                                            u64 t10 = (u64)(v10 + t9);  // warm 10
                                            m5 = t10;  // warm 10
                                            break;  // warm 10
                                        }
                                    } else {
                                        if (l1 != 0x4ull) {  // warm 10
                                            u64 nl1 = t11;  // warm 10
                                            l0 = nl0;  // warm 10
                                            l1 = nl1;  // warm 10
                                            continue;  // warm 10
                                        } else {
                                            m5 = (u64)(u64)G_71013CE3C0;  // warm 10
                                            break;  // warm 10
                                        }
                                    }
                                }
                                m12 = m5;  // cold
                            }
                            u32 v11 = At<u32>((void*)m12, 0x0);  // cold
                            f32 m24;  // cold
                            f32 m25;  // cold
                            if ((u32)(v11 + 0x1u) == 0) {  // cold
                                m24 = f0;  // cold
                                m25 = f1;  // cold
                            } else {  // cold
                                u64 t12 = (u64)((u64)v11 & 0x1FFFFull);  // cold
                                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];  // cold
                                u64 v12 = At<u64>((void*)t14, 0x0);  // cold
                                f32 m20;  // cold
                                f32 m21;  // cold
                                if (v12 == 0) {  // cold
                                    m20 = f0;  // cold
                                    m21 = f1;  // cold
                                } else {  // cold
                                    u32 v13 = At<u32>((void*)v12, 0x18);  // cold
                                    f32 m17;  // cold
                                    f32 m18;  // cold
                                    if (v13 != v11) {  // cold
                                        m17 = f0;  // cold
                                        m18 = f1;  // cold
                                    } else {  // cold
                                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);  // cold
                                        u32 t15 = (u32)(v14 & 0x6u);  // cold
                                        f32 m15;  // cold
                                        f32 m16;  // cold
                                        if (t15 != 0x2u) {  // cold
                                            m15 = f0;  // cold
                                            m16 = f1;  // cold
                                        } else {  // cold
                                            f32 v15 = self->mUnk18;  // cold
                                            f32 v16 = At<f32>(a4, 0x4);  // cold
                                            f32 t16 = v15 + v16;  // cold
                                            At<f32>(a4, 0x4) = t16;  // cold
                                            m15 = t16;  // cold
                                            m16 = v16;  // cold
                                        }
                                        m17 = m15;  // cold
                                        m18 = m16;  // cold
                                    }
                                    m20 = m17;  // cold
                                    m21 = m18;  // cold
                                }
                                m24 = m20;  // cold
                                m25 = m21;  // cold
                            }
                            m28 = m24;  // cold
                            m29 = m25;  // cold
                        }
                        m34 = m28;  // cold
                        m35 = m29;  // cold
                    }
                    m40 = m34;  // cold
                    m41 = m35;  // cold
                }
                m46 = m40;  // cold
                m47 = m41;  // cold
            }
            m51 = m46;  // cold
            m52 = m47;  // cold
        }
        m56 = m51;  // cold
        m57 = m52;  // cold
    } else {
        m56 = f0;
        m57 = f1;
    }
    return {m56, m57};
}
