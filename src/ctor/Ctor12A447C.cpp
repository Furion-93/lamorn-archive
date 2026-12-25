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


struct Obj12A447C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
};

u32 Fn_71012A447C(Obj12A447C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71012A447C");

// 0x71012A447C
u32 Fn_71012A447C(Obj12A447C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnkF0;
    u32 m40;
    u64 m39;
    f32 m23;
    f32 m24;
    f32 m25;
    f32 m26;
    if ((u32)v0 == 0) {
        m40 = 0x0;
        m39 = v0;
        m23 = f0;
        m24 = f1;
        m25 = f2;
        m26 = f3;
    } else {
        u64 v1 = self->mUnkF8;
        u64 t0 = (u64)(v0 << 2);
        u32 m22;
        u64 m21;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = t0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x0);  // warm
            if ((u32)(v2 + 0x1u) == 0) {  // warm
                u64 t1 = (u64)(l12 - 0x4ull);  // warm
                if (l12 != 0x4ull) {  // warm
                    u64 nl11 = (u64)((u64)l11 + 0x4);  // warm
                    u64 nl12 = t1;  // warm
                    l11 = nl11;  // warm
                    l12 = nl12;  // warm
                    continue;  // warm
                } else {
                    m22 = 0x0;  // warm
                    m21 = (u64)v2;  // warm
                    break;  // warm
                }
            } else {
                u64 t2 = (u64)((u64)v2 & 0x1FFFFull);  // warm
                u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];  // warm
                u64 v3 = At<u64>((void*)t4, 0x0);  // warm
                if (v3 == 0) {  // warm
                    u64 t5 = (u64)(l12 - 0x4ull);  // warm
                    if (l12 != 0x4ull) {  // warm
                        u64 nl11 = (u64)((u64)l11 + 0x4);  // warm
                        u64 nl12 = t5;  // warm
                        l11 = nl11;  // warm
                        l12 = nl12;  // warm
                        continue;  // warm
                    } else {
                        m22 = 0x0;  // warm
                        m21 = (u64)v2;  // warm
                        break;  // warm
                    }
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);  // warm
                    if (v4 != v2) {  // warm
                        u64 t6 = (u64)(l12 - 0x4ull);  // warm
                        if (l12 != 0x4ull) {  // warm
                            u64 nl11 = (u64)((u64)l11 + 0x4);  // warm
                            u64 nl12 = t6;  // warm
                            l11 = nl11;  // warm
                            l12 = nl12;  // warm
                            continue;  // warm
                        } else {
                            m22 = 0x0;  // warm
                            m21 = (u64)v2;  // warm
                            break;  // warm
                        }
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);  // warm
                        u32 t7 = (u32)(v5 & 0x6u);  // warm
                        if (t7 != 0x2u) {  // warm
                            u64 t8 = (u64)(l12 - 0x4ull);  // warm
                            if (l12 != 0x4ull) {  // warm
                                u64 nl11 = (u64)((u64)l11 + 0x4);  // warm
                                u64 nl12 = t8;  // warm
                                l11 = nl11;  // warm
                                l12 = nl12;  // warm
                                continue;  // warm
                            } else {
                                m22 = 0x0;  // warm
                                m21 = (u64)t7;  // warm
                                break;  // warm
                            }
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);  // warm
                            u64 v7 = At<u64>((void*)v6, 0x10);  // warm
                            Pair2 p0 = ((Pair2 (*)(u64))v7)(v3);  // warm
                            u64 r0 = p0.x;  // warm
                            u64 y0 = p0.y;  // warm
                            if ((u32)r0 != 0x340E196u) {  // warm
                                u64 t9 = (u64)(l12 - 0x4ull);  // warm
                                if (l12 != 0x4ull) {  // warm
                                    f32 nl0 = 0.0f;  // warm
                                    f32 nl1 = 0.0f;  // warm
                                    f32 nl2 = 0.0f;  // warm
                                    f32 nl3 = 0.0f;  // warm
                                    u64 nl8 = r0;  // warm
                                    u64 nl9 = y0;  // warm
                                    u64 nl11 = (u64)((u64)l11 + 0x4);  // warm
                                    u64 nl12 = t9;  // warm
                                    l0 = nl0;  // warm
                                    l1 = nl1;  // warm
                                    l2 = nl2;  // warm
                                    l3 = nl3;  // warm
                                    l8 = nl8;  // warm
                                    l9 = nl9;  // warm
                                    l11 = nl11;  // warm
                                    l12 = nl12;  // warm
                                    continue;  // warm
                                } else {
                                    m22 = 0x0;  // warm
                                    m21 = 0x0;  // warm
                                    break;  // warm
                                }
                            } else {
                                u64 v8 = At<u64>((void*)v3, 0x30);  // warm
                                u64 v9 = self->mUnk30;  // warm
                                u32 v10 = At<u32>((void*)v8, 0x8);  // warm
                                u32 v11 = At<u32>((void*)v9, 0x480);  // warm
                                if (v10 == v11) {  // warm
                                    u32 v12 = (u32)At<u8>((void*)v3, 0x1C);  // warm
                                    u32 t10 = (u32)(v12 & 0xF8u);  // warm
                                    u32 m3;  // warm
                                    if (t10 != 0xD8u) {  // warm
                                        m3 = 0x0;  // warm
                                    } else {
                                        u32 v13 = At<u32>((void*)v3, 0xA0);  // warm
                                        u64 t11 = (u64)((u64)v13 & 0x1FFFFull);  // warm
                                        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];  // warm
                                        u64 v14 = At<u64>((void*)t13, 0x0);  // warm
                                        u64 v15 = At<u64>((void*)v14, 0x0);  // warm
                                        u64 v16 = At<u64>((void*)v15, 0x10);  // warm
                                        ((void (*)(u64))v16)(v14);  // warm
                                        u64 v17 = At<u64>((void*)v14, 0x88);  // warm
                                        u64 v18 = At<u64>((void*)v17, 0x0);  // warm
                                        u64 v19 = At<u64>((void*)v18, 0x78);  // warm
                                        f32 r2 = ((f32 (*)(u64, void*))v19)(v17, a1);  // warm
                                        u32 t14 = (u32)((r2 > 0.0f) ? 1 : 0);  // warm
                                        m3 = t14;  // warm
                                    }
                                    m22 = 0x1;  // warm
                                    m21 = (u64)m3;  // warm
                                    break;  // warm
                                } else {
                                    u64 t15 = (u64)(l12 - 0x4ull);  // warm
                                    if (l12 != 0x4ull) {  // warm
                                        f32 nl0 = 0.0f;  // warm
                                        f32 nl1 = 0.0f;  // warm
                                        f32 nl2 = 0.0f;  // warm
                                        f32 nl3 = 0.0f;  // warm
                                        u64 nl8 = r0;  // warm
                                        u64 nl9 = y0;  // warm
                                        u64 nl11 = (u64)((u64)l11 + 0x4);  // warm
                                        u64 nl12 = t15;  // warm
                                        l0 = nl0;  // warm
                                        l1 = nl1;  // warm
                                        l2 = nl2;  // warm
                                        l3 = nl3;  // warm
                                        l8 = nl8;  // warm
                                        l9 = nl9;  // warm
                                        l11 = nl11;  // warm
                                        l12 = nl12;  // warm
                                        continue;  // warm
                                    } else {
                                        m22 = 0x0;  // warm
                                        m21 = (u64)v10;  // warm
                                        break;  // warm
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        m40 = m22;
        m39 = m21;
        m23 = 0.0f;
        m24 = 0.0f;
        m25 = 0.0f;
        m26 = 0.0f;
    }
    u32 t16 = (u32)(m40 & (u32)m39);
    return t16;
}
