// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

struct Obj56C9D8 {
    u8 mData[1];
};

f32 Get56C9D8(Obj56C9D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710056C9D8
f32 Get56C9D8(Obj56C9D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 t0 = (u64)(a1) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x60);
    f32 m87;
    u64 m88;
    if ((u32)v1 == 0) {
        m87 = 0.0f;
        m88 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x68);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 t2 = (u64)(v1 << 4);
        f32 m79;
        u64 m80;
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 == 0) {
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // cold
                    u64 nl1 = t3;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    m79 = 0.0f;
                    m80 = (u64)(u64)self;
                    break;
                }
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);
                if (v4 != 0) {
                    f32 m68;
                    u64 m69;
                    f32 l2 = f0;
                    f32 l3 = f1;
                    f32 l4 = f2;
                    f32 l5 = f3;
                    f32 l6 = f4;
                    f32 l7 = f5;
                    f32 l8 = f6;
                    f32 l9 = f7;
                    f32 l10 = 0.0f;
                    u64 l11 = (u64)(u64)self;
                    u64 l12 = (u64)(u64)a1;
                    u64 l13 = a2;
                    u64 l14 = l0;
                    u64 l15 = (u64)(u64)(u8*)v3 + 0x10;
                    u64 l16 = v4;
                    u64 l17 = a3;
                    u64 l18 = a4;
                    u64 l19 = a5;
                    u64 l20 = a6;
                    u64 l21 = a7;
                    for (;;) {
                        u64 t4 = (u64)((l16 != 0x0ull) ? (u64)(u64)((u8*)l16 + 0x40) : l15);
                        u64 v5 = At<u64>((void*)t4, 0x0);
                        u32 m7;
                        u64 m4;
                        u64 m5;
                        u64 m6;
                        if (v5 == 0) {
                            u32 m3;
                            u64 m0;
                            u64 m1;
                            u64 m2;
                            u64 l22 = l14;
                            for (;;) {
                                if ((u64)(u64)((u8*)l22 + 0x10) == t1) {
                                    m3 = 0x1;
                                    m0 = t1;
                                    m1 = l15;
                                    m2 = 0x0;
                                    break;
                                } else {
                                    u64 v6 = At<u64>((void*)l22, 0x10);
                                    if (v6 == 0) {
                                        l22 = (u64)(u64)(u8*)l22 + 0x10;
                                        continue;
                                    } else {
                                        u64 v7 = At<u64>((void*)v6, 0x10);
                                        if (v7 == 0) {
                                            l22 = (u64)(u64)(u8*)l22 + 0x10;
                                            continue;
                                        } else {
                                            m3 = 0x0;
                                            m0 = (u64)(u64)(u8*)l22 + 0x10;
                                            m1 = (u64)(u64)(u8*)v6 + 0x10;
                                            m2 = v7;
                                            break;
                                        }
                                    }
                                }
                            }
                            m7 = m3;
                            m4 = m0;
                            m5 = m1;
                            m6 = m2;
                        } else {
                            m7 = 0x0;
                            m4 = l14;
                            m5 = l15;
                            m6 = v5;
                        }
                        u32 v8 = (u32)At<u8>((void*)l16, 0x1C);
                        u32 t5 = (u32)(v8 & 0xF8u);
                        f32 m61;
                        u64 m62;
                        u64 m63;
                        if (t5 != 0xD8u) {
                            m61 = l10;
                            m62 = l11;
                            m63 = l12;
                        } else {
                            u64 v9 = At<u64>((void*)l16, 0x20);
                            u64 v10 = At<u64>((void*)v9, 0xF0);
                            u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
                            u64 m18;
                            if ((u32)v11 == 0) {
                                u64 t6 = (u64)(v10 + (v11 << 2));
                                u64 m8;
                                if (v10 == t6) {
                                    m8 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v12 = At<u64>((void*)v9, 0xB0);
                                    u64 t7 = (u64)(v10 - v10);
                                    u64 t8 = (u64)(v12 + t7);
                                    m8 = t8;
                                }
                                m18 = m8;
                            } else {
                                u64 t9 = (u64)(v11 << 2);
                                u64 m14;
                                u64 l23 = v10;
                                u64 l24 = t9;
                                for (;;) {
                                    u32 v13 = At<u32>((void*)l23, 0x0);
                                    if (v13 == 0x1F4352A4u) {
                                        u64 t10 = (u64)(v10 + (v11 << 2));
                                        if (l23 == t10) {
                                            m14 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v14 = At<u64>((void*)v9, 0xB0);
                                            u64 t11 = (u64)(l23 - v10);
                                            u64 t12 = (u64)(v14 + t11);
                                            m14 = t12;
                                            break;
                                        }
                                    } else {
                                        u64 t13 = (u64)(l24 - 0x4ull);
                                        if (l24 != 0x4ull) {
                                            u64 nl23 = (u64)(u64)(u8*)l23 + 0x4;
                                            u64 nl24 = t13;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            m14 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m18 = m14;
                            }
                            u32 v15 = At<u32>((void*)m18, 0x0);
                            f32 m54;
                            u64 m55;
                            u64 m56;
                            f32 m47;
                            u64 m48;
                            u64 m49;
                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v15);
                            if (!ent0) {
                                m47 = l10;
                                m48 = l11;
                                m49 = l12;
                            } else {
                                f32 m40;
                                u64 m41;
                                u64 m42;
                                f32 m33;
                                u64 m34;
                                u64 m35;
                                u64 v16 = (u64)ent0;
                                u64 v19 = At<u64>((void*)v16, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x10);
                                Pair2 p0 = ((Pair2 (*)(u64))v20)(v16);
                                u64 r0 = p0.x;
                                u64 y0 = p0.y;
                                f32 m26;
                                u64 m27;
                                u64 m28;
                                if ((u32)r0 != 0x1F4352A4u) {
                                    m26 = l10;
                                    m27 = r0;
                                    m28 = y0;
                                } else {
                                    u64 v21 = At<u64>((void*)v16, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x10);
                                    Pair2 p1 = ((Pair2 (*)(u64))v22)(v16);
                                    u64 r1 = p1.x;
                                    u64 y1 = p1.y;
                                    f32 m21;
                                    if ((u32)r1 != 0x1F4352A4u) {
                                        m21 = l10;
                                    } else {
                                        u32 v23 = At<u32>((void*)v16, 0x98);
                                        f32 t18 = l10 + 1.0f;
                                        f32 t19 = (v23 == (u32)a2) ? t18 : l10;
                                        m21 = t19;
                                    }
                                    m26 = m21;
                                    m27 = r1;
                                    m28 = y1;
                                }
                                m33 = m26;
                                m34 = m27;
                                m35 = m28;
                                m40 = m33;
                                m41 = m34;
                                m42 = m35;
                                m47 = m40;
                                m48 = m41;
                                m49 = m42;
                            }
                            m54 = m47;
                            m55 = m48;
                            m56 = m49;
                            m61 = m54;
                            m62 = m55;
                            m63 = m56;
                        }
                        if (m7 == 0) {
                            f32 nl10 = m61;
                            u64 nl11 = m62;
                            u64 nl12 = m63;
                            u64 nl14 = m4;
                            u64 nl15 = m5;
                            u64 nl16 = m6;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m68 = m61;
                            m69 = m62;
                            break;
                        }
                    }
                    m79 = m68;
                    m80 = m69;
                    break;
                } else {
                    u64 t20 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t20;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m79 = 0.0f;
                        m80 = (u64)(u64)self;
                        break;
                    }
                }
            }
        }
        m87 = m79;
        m88 = m80;
    }
    return m87;
}
