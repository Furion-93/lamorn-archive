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

struct Obj6C95A8 {
    u8 mData[1];
};

u32 Init6C95A8(Obj6C95A8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006C95A8
u32 Init6C95A8(Obj6C95A8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)(a1) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x60);
    u64 m68;
    u64 m69;
    if ((u32)v1 == 0) {
        m68 = 0x0;
        m69 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x68);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 t2 = (u64)(v1 << 4);
        u64 m64;
        u64 m65;
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);  // warm
            if (v3 == 0) {  // warm
                u64 t3 = (u64)(l1 - 0x10ull);  // warm
                if (l1 != 0x10ull) {  // warm
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // warm
                    u64 nl1 = t3;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    continue;  // warm
                } else {
                    m64 = 0x0;  // warm
                    m65 = 0x0;  // warm
                    break;  // warm
                }
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);  // warm
                if (v4 != 0) {  // warm
                    At<void*>(frame, 0x8) = (u8*)a1 + 0x570160;  // warm
                    u64 m56;  // warm
                    u64 m57;  // warm
                    f32 l2 = f0;  // warm
                    f32 l3 = f1;  // warm
                    f32 l4 = f2;  // warm
                    f32 l5 = f3;  // warm
                    f32 l6 = f4;  // warm
                    f32 l7 = f5;  // warm
                    f32 l8 = f6;  // warm
                    f32 l9 = f7;  // warm
                    u64 l10 = (u64)(u64)self;  // warm
                    u64 l11 = (u64)(u64)a1;  // warm
                    u64 l12 = a2;  // warm
                    u64 l13 = l0;  // warm
                    u64 l14 = 0x0;  // warm
                    u64 l15 = 0x0;  // warm
                    u64 l16 = (u64)(u64)(u8*)v3 + 0x10;  // warm
                    u64 l17 = v4;  // warm
                    u64 l18 = a3;  // warm
                    u64 l19 = a4;  // warm
                    u64 l20 = a5;  // warm
                    u64 l21 = a6;  // warm
                    u64 l22 = a7;  // warm
                    for (;;) {  // warm
                        u64 t4 = (u64)((l17 != 0x0ull) ? (u64)(u64)((u8*)l17 + 0x40) : l16);  // warm
                        u64 v5 = At<u64>((void*)t4, 0x0);  // warm
                        u32 m6;  // warm
                        u64 m4;  // warm
                        u64 m5;  // warm
                        u64 m7;  // warm
                        if (v5 == 0) {  // warm
                            u32 m2;  // warm
                            u64 m0;  // warm
                            u64 m1;  // warm
                            u64 m3;  // warm
                            u64 l23 = l13;  // warm
                            for (;;) {  // warm
                                if ((u8*)((u8*)l23 + 0x10) == (u8*)t1) {  // warm
                                    m2 = 0x1;  // warm
                                    m0 = t1;  // warm
                                    m1 = l16;  // warm
                                    m3 = 0x0;  // warm
                                    break;  // warm
                                } else {
                                    u64 v6 = At<u64>((void*)l23, 0x10);  // warm
                                    if (v6 == 0) {  // warm
                                        l23 = (u64)(u64)(u8*)l23 + 0x10;  // warm
                                        continue;  // warm
                                    } else {
                                        u64 v7 = At<u64>((void*)v6, 0x10);  // warm
                                        if (v7 == 0) {  // warm
                                            l23 = (u64)(u64)(u8*)l23 + 0x10;  // warm
                                            continue;  // warm
                                        } else {
                                            m2 = 0x0;  // warm
                                            m0 = (u64)(u64)(u8*)l23 + 0x10;  // warm
                                            m1 = (u64)(u64)(u8*)v6 + 0x10;  // warm
                                            m3 = v7;  // warm
                                            break;  // warm
                                        }
                                    }
                                }
                            }
                            m6 = m2;  // warm
                            m4 = m0;  // warm
                            m5 = m1;  // warm
                            m7 = m3;  // warm
                        } else {
                            m6 = 0x0;  // warm
                            m4 = l13;  // warm
                            m5 = l16;  // warm
                            m7 = v5;  // warm
                        }
                        u32 v8 = (u32)At<u8>((void*)l17, 0x1C);  // warm
                        u32 t5 = (u32)(v8 & 0xF8u);  // warm
                        u64 m49;  // warm
                        u64 m50;  // warm
                        u64 m51;  // warm
                        u64 m52;  // warm
                        if (t5 != 0xD8u) {  // warm
                            m49 = l10;  // warm
                            m50 = l11;  // warm
                            m51 = l14;  // warm
                            m52 = l15;  // warm
                        } else {
                            u64 v9 = At<u64>((void*)l17, 0x20);  // warm
                            u32 v10 = At<u32>((void*)v9, 0x18);  // warm
                            u64 m45;  // warm
                            u64 m46;  // warm
                            u64 m47;  // warm
                            u64 m48;  // warm
                            if (v10 == (u32)a2) {  // warm
                                m45 = l10;  // warm
                                m46 = l11;  // warm
                                m47 = l14;  // warm
                                m48 = l15;  // warm
                            } else {
                                u64 v11 = At<u64>((void*)v9, 0xF0);  // warm
                                u64 v12 = (u64)(s32)At<u32>((void*)v9, 0xE8);  // warm
                                u64 m18;  // warm
                                if ((u32)v12 == 0) {  // warm
                                    u64 t6 = (u64)(v11 + (v12 << 2));  // warm
                                    u64 m8;  // warm
                                    if (v11 == t6) {  // warm
                                        m8 = (u64)(u64)G_71013CE3C0;  // warm
                                    } else {
                                        u64 v13 = At<u64>((void*)v9, 0xB0);  // warm
                                        u64 t7 = (u64)(v11 - v11);  // warm
                                        u64 t8 = (u64)(v13 + t7);  // warm
                                        m8 = t8;  // warm
                                    }
                                    m18 = m8;  // warm
                                } else {
                                    u64 t9 = (u64)(v12 << 2);  // warm
                                    u64 m14;  // warm
                                    u64 l24 = v11;  // warm
                                    u64 l25 = t9;  // warm
                                    for (;;) {  // warm
                                        u32 v14 = At<u32>((void*)l24, 0x0);  // warm
                                        if (v14 == 0xC35E891Du) {  // warm
                                            u64 t10 = (u64)&((f32*)(v11))[v12];  // warm
                                            if (l24 == t10) {  // warm
                                                m14 = (u64)(u64)G_71013CE3C0;  // warm
                                                break;  // warm
                                            } else {
                                                u64 v15 = At<u64>((void*)v9, 0xB0);  // warm
                                                u64 t11 = (u64)(l24 - v11);  // warm
                                                u64 t12 = (u64)(v15 + t11);  // warm
                                                m14 = t12;  // warm
                                                break;  // warm
                                            }
                                        } else {
                                            u64 t13 = (u64)(l25 - 0x4ull);  // warm
                                            if (l25 != 0x4ull) {  // warm
                                                u64 nl24 = (u64)(u64)(u8*)l24 + 0x4;  // warm
                                                u64 nl25 = t13;  // warm
                                                l24 = nl24;  // warm
                                                l25 = nl25;  // warm
                                                continue;  // warm
                                            } else {
                                                m14 = (u64)(u64)G_71013CE3C0;  // warm
                                                break;  // warm
                                            }
                                        }
                                    }
                                    m18 = m14;  // warm
                                }
                                u32 v16 = At<u32>((void*)m18, 0x0);  // warm
                                u64 m41;  // warm
                                u64 m42;  // warm
                                u64 m43;  // warm
                                u64 m44;  // warm
                                if ((u32)(v16 + 0x1u) == 0) {  // warm
                                    m41 = l10;  // warm
                                    m42 = l11;  // warm
                                    m43 = l14;  // warm
                                    m44 = l15;  // warm
                                } else {
                                    u64 v17 = At<u64>(frame, 0x8);  // warm
                                    u64 t14 = (u64)((u64)v16 & 0x1FFFFull);  // warm
                                    u64 t16 = (u64)&((Elem10*)((u8*)v17))[t14];  // warm
                                    u64 v18 = At<u64>((void*)t16, 0x0);  // warm
                                    u64 m37;  // warm
                                    u64 m38;  // warm
                                    u64 m39;  // warm
                                    u64 m40;  // warm
                                    if (v18 == 0) {  // warm
                                        m37 = l10;  // warm
                                        m38 = l11;  // warm
                                        m39 = l14;  // warm
                                        m40 = l15;  // warm
                                    } else {
                                        u32 v19 = At<u32>((void*)v18, 0x18);  // warm
                                        u64 m33;  // warm
                                        u64 m34;  // warm
                                        u64 m35;  // warm
                                        u64 m36;  // warm
                                        if (v19 != v16) {  // warm
                                            m33 = l10;  // warm
                                            m34 = l11;  // warm
                                            m35 = l14;  // warm
                                            m36 = l15;  // warm
                                        } else {
                                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);  // warm
                                            u32 t17 = (u32)(v20 & 0x6u);  // warm
                                            u64 m29;  // warm
                                            u64 m30;  // warm
                                            u64 m31;  // warm
                                            u64 m32;  // warm
                                            if (t17 != 0x2u) {  // warm
                                                m29 = l10;  // warm
                                                m30 = l11;  // warm
                                                m31 = l14;  // warm
                                                m32 = l15;  // warm
                                            } else {
                                                u64 v21 = At<u64>((void*)v18, 0x0);  // warm
                                                u64 v22 = At<u64>((void*)v21, 0x10);  // warm
                                                Pair2 p0 = ((Pair2 (*)(u64))v22)(v18);  // warm
                                                u64 r0 = p0.x;  // warm
                                                u64 y0 = p0.y;  // warm
                                                u64 m25;  // warm
                                                u64 m26;  // warm
                                                u64 m27;  // warm
                                                u64 m28;  // warm
                                                if ((u32)r0 != 0xC35E891Du) {  // warm
                                                    m25 = r0;  // warm
                                                    m26 = y0;  // warm
                                                    m27 = l14;  // warm
                                                    m28 = l15;  // warm
                                                } else {
                                                    u64 v23 = At<u64>((void*)v18, 0x0);  // warm
                                                    u64 v24 = At<u64>((void*)v23, 0x10);  // warm
                                                    Pair2 p1 = ((Pair2 (*)(u64))v24)(v18);  // warm
                                                    u64 r1 = p1.x;  // warm
                                                    u64 y1 = p1.y;  // warm
                                                    u64 m23;  // warm
                                                    u64 m24;  // warm
                                                    if ((u32)r1 != 0xC35E891Du) {  // warm
                                                        m23 = l14;  // warm
                                                        m24 = l15;  // warm
                                                    } else {
                                                        u32 v25 = At<u32>((void*)v18, 0x190);  // warm
                                                        u64 m21;  // warm
                                                        u64 m22;  // warm
                                                        if (v25 != 0x1u) {  // warm
                                                            u64 m20;  // warm
                                                            if (v25 != 0) {  // warm
                                                                m20 = l14;  // warm
                                                            } else {
                                                                u32 t18 = (u32)((u32)l14 + 0x1u);  // warm
                                                                m20 = (u64)t18;  // warm
                                                            }
                                                            m21 = m20;  // warm
                                                            m22 = l15;  // warm
                                                        } else {
                                                            u32 t19 = (u32)((u32)l15 + 0x1u);  // warm
                                                            m21 = l14;  // warm
                                                            m22 = (u64)t19;  // warm
                                                        }
                                                        m23 = m21;  // warm
                                                        m24 = m22;  // warm
                                                    }
                                                    m25 = r1;  // warm
                                                    m26 = y1;  // warm
                                                    m27 = m23;  // warm
                                                    m28 = m24;  // warm
                                                }
                                                m29 = m25;  // warm
                                                m30 = m26;  // warm
                                                m31 = m27;  // warm
                                                m32 = m28;  // warm
                                            }
                                            m33 = m29;  // warm
                                            m34 = m30;  // warm
                                            m35 = m31;  // warm
                                            m36 = m32;  // warm
                                        }
                                        m37 = m33;  // warm
                                        m38 = m34;  // warm
                                        m39 = m35;  // warm
                                        m40 = m36;  // warm
                                    }
                                    m41 = m37;  // warm
                                    m42 = m38;  // warm
                                    m43 = m39;  // warm
                                    m44 = m40;  // warm
                                }
                                m45 = m41;  // warm
                                m46 = m42;  // warm
                                m47 = m43;  // warm
                                m48 = m44;  // warm
                            }
                            m49 = m45;  // warm
                            m50 = m46;  // warm
                            m51 = m47;  // warm
                            m52 = m48;  // warm
                        }
                        if (m6 == 0) {  // warm
                            u64 nl10 = m49;  // warm
                            u64 nl11 = m50;  // warm
                            u64 nl13 = m4;  // warm
                            u64 nl14 = m51;  // warm
                            u64 nl15 = m52;  // warm
                            u64 nl16 = m5;  // warm
                            u64 nl17 = m7;  // warm
                            l10 = nl10;  // warm
                            l11 = nl11;  // warm
                            l13 = nl13;  // warm
                            l14 = nl14;  // warm
                            l15 = nl15;  // warm
                            l16 = nl16;  // warm
                            l17 = nl17;  // warm
                            continue;  // warm
                        } else {
                            m56 = m51;  // warm
                            m57 = m52;  // warm
                            break;  // warm
                        }
                    }
                    m64 = m56;  // warm
                    m65 = m57;  // warm
                    break;  // warm
                } else {
                    u64 t20 = (u64)(l1 - 0x10ull);  // warm
                    if (l1 != 0x10ull) {  // warm
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // warm
                        u64 nl1 = t20;  // warm
                        l0 = nl0;  // warm
                        l1 = nl1;  // warm
                        continue;  // warm
                    } else {
                        m64 = 0x0;  // warm
                        m65 = 0x0;  // warm
                        break;  // warm
                    }
                }
            }
        }
        m68 = m64;
        m69 = m65;
    }
    u32 t21 = (u32)(((s32)(u32)m68 >= (s32)(u32)m69) ? (u32)-1 : 0);
    u32 t22 = (u32)(((s32)(u32)m68 <= (s32)(u32)m69) ? t21 : 0x0u + 1);
    return t22;
}
