// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71002C813C(u64, void*, void*) __asm__("Fn_71002C813C");
Pair2 Fn_71003FE758(u64, void*) __asm__("Fn_71003FE758");
u64 Fn_7100B2B920(void*, u64, u64, void*) __asm__("Fn_7100B2B920");

struct Obj3FF830 {
    u8 mData[1];
};

u64 Fn_71003FF830(Obj3FF830* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003FF830");

// 0x71003FF830
u64 Fn_71003FF830(Obj3FF830* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    if ((((u32)a4 >> 0) & 1) == 0) {
        u64 t0 = (u64)(self) + 0x6F0270ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x20);
        u64 t1 = (u64)((u8*)v1) + 0x6F0178ull;
        u64 v2 = At<u64>((void*)t1, 0x0);
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x350);
        if (!((u32)v3 == 0)) {
            u64 v4 = At<u64>((void*)v2, 0x358);
            u32 t2 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? 0x20u : 0x0u);
            u64 t3 = (u64)(v4 + (v3 << 4));
            u64 l0 = v4;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                if (!(v5 == 0)) {
                    u64 v6 = At<u64>((void*)v5, 0x10);
                    if (!(v6 == 0)) {
                        u64 l1 = v6;
                        for (;;) {
                            u32 v7 = (u32)At<u16>((void*)l1, 0x2D8);
                            u32 t4 = (u32)(v7 & 0xFFFFFFDFu);
                            u32 t5 = (u32)(t4 | t2);
                            At<u16>((void*)l1, 0x2D8) = (u16)t5;
                            u64 v8 = At<u64>((void*)l1, 0x2E8);
                            if (v8 != 0) {
                                l1 = v8;  // cold
                                continue;  // cold
                            } else {
                                break;
                            }
                        }
                    }
                }
                if ((u8*)((u8*)l0 + 0x10) != (u8*)t3) {
                    l0 = (u64)(u64)(u8*)l0 + 0x10;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v9 = (u64)(s32)At<u32>(a2, 0x0);
        u64 m113;
        if ((u32)v9 == 0) {
            m113 = (u64)(u64)self;
        } else {
            u64 v10 = At<u64>(a2, 0x5A0);
            u64 t6 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x2Cu);
            u64 m107;
            f32 l2 = f0;
            f32 l3 = f1;
            f32 l4 = f2;
            f32 l5 = f3;
            f32 l6 = f4;
            f32 l7 = f5;
            f32 l8 = f6;
            f32 l9 = f7;
            u64 l10 = (u64)(u64)self;
            u64 l11 = a1;
            u64 l12 = (u64)(u64)a2;
            u64 l13 = v10;
            u64 l14 = a3;
            u64 l15 = a4;
            u64 l16 = a5;
            u64 l17 = a6;
            u64 l18 = a7;
            for (;;) {
                u32 v11 = At<u32>((void*)l13, 0x0);
                u64 m101;
                u64 m102;
                if ((u32)(v11 & (u32)a1) == 0) {
                    m101 = l10;
                    m102 = l11;
                } else {
                    u32 v12 = At<u32>((void*)l13, 0xC);
                    u64 m95;
                    u64 m96;
                    u64 m89;
                    u64 m90;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v12);
                    if (!ent0) {
                        m89 = l10;
                        m90 = l11;
                    } else {
                        u64 m83;
                        u64 m84;
                        u64 m77;
                        u64 m78;
                        u64 v13 = (u64)ent0;
                        u64 v16 = At<u64>((void*)v13, 0x20);
                        u64 m71;
                        u64 m72;
                        if (v16 == 0) {
                            m71 = l10;
                            m72 = l11;
                        } else {
                            u64 v17 = At<u64>((void*)v16, 0xF0);
                            u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
                            u64 m17;
                            if ((u32)v18 == 0) {
                                u64 t11 = (u64)(v17 + (v18 << 2));
                                u64 m7;
                                if (v17 == t11) {
                                    m7 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v19 = At<u64>((void*)v16, 0xB0);
                                    u64 t12 = (u64)(v17 - v17);
                                    u64 t13 = (u64)(v19 + t12);
                                    m7 = t13;
                                }
                                m17 = m7;
                            } else {
                                u64 t14 = (u64)(v18 << 2);
                                u64 m13;
                                u64 l19 = v17;
                                u64 l20 = t14;
                                for (;;) {
                                    u32 v20 = At<u32>((void*)l19, 0x0);
                                    if (v20 == 0x157533DDu) {
                                        u64 t15 = (u64)(v17 + (v18 << 2));
                                        if (l19 == t15) {
                                            m13 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v21 = At<u64>((void*)v16, 0xB0);
                                            u64 t16 = (u64)(l19 - v17);
                                            u64 t17 = (u64)(v21 + t16);
                                            m13 = t17;
                                            break;
                                        }
                                    } else {
                                        u64 t18 = (u64)(l20 - 0x4ull);
                                        if (l20 != 0x4ull) {
                                            u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                                            u64 nl20 = t18;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            m13 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m17 = m13;
                            }
                            u32 v22 = At<u32>((void*)m17, 0x0);
                            u64 m65;
                            u64 m66;
                            u64 m59;
                            u64 m60;
                            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)self, v22);
                            if (!ent1) {
                                m59 = l10;
                                m60 = l11;
                            } else {
                                u64 m53;
                                u64 m54;
                                u64 m47;
                                u64 m48;
                                u64 v23 = (u64)ent1;
                                u64 v26 = At<u64>((void*)v23, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x10);
                                Pair2 p0 = ((Pair2 (*)(u64))v27)(v23);
                                u64 r0 = p0.x;
                                u64 y0 = p0.y;
                                u64 m41;
                                u64 m42;
                                if ((u32)r0 != 0x157533DDu) {
                                    m41 = r0;
                                    m42 = y0;
                                } else {
                                    u64 v28 = At<u64>((void*)v23, 0x0);
                                    u64 v29 = At<u64>((void*)v28, 0x10);
                                    Pair2 p1 = ((Pair2 (*)(u64))v29)(v23);
                                    u64 r1 = p1.x;
                                    u64 y1 = p1.y;
                                    u64 m35;
                                    u64 m36;
                                    if ((u32)r1 != 0x157533DDu) {
                                        m35 = r1;
                                        m36 = y1;
                                    } else {
                                        u32 v30 = (u32)At<u8>((void*)v23, 0x1C);
                                        u32 t23 = (u32)(v30 & 0xF8u);
                                        u64 m29;
                                        u64 m30;
                                        if (t23 != 0xD8u) {
                                            Pair2 p2 = Fn_71003FE758(v23, self);
                                            u64 r2 = p2.x;
                                            u64 y2 = p2.y;
                                            m29 = r2;
                                            m30 = y2;
                                        } else {
                                            u32 v31 = (u32)At<u16>((void*)v23, 0x2D8);
                                            u32 t24 = (u32)(v31 & 0x30u);
                                            u64 m23;
                                            u64 m24;
                                            if (t24 == 0x20u) {
                                                u32 t25 = (u32)(v31 & 0xFFFFFBFFu);
                                                At<u16>(loc8, 0x0) = 0x0;
                                                At<u16>((void*)v23, 0x2D8) = (u16)t25;
                                                At<u32>(loc8, 0x4) = 0x0;
                                                Pair2 p3 = Fn_71002C813C(v23, self, (loc8 + 0x0));
                                                u64 r3 = p3.x;
                                                u64 y3 = p3.y;
                                                m23 = r3;
                                                m24 = y3;
                                            } else {
                                                Pair2 p4 = Fn_71003FE758(v23, self);
                                                u64 r4 = p4.x;
                                                u64 y4 = p4.y;
                                                m23 = r4;
                                                m24 = y4;
                                            }
                                            m29 = m23;
                                            m30 = m24;
                                        }
                                        m35 = m29;
                                        m36 = m30;
                                    }
                                    m41 = m35;
                                    m42 = m36;
                                }
                                m47 = m41;
                                m48 = m42;
                                m53 = m47;
                                m54 = m48;
                                m59 = m53;
                                m60 = m54;
                            }
                            m65 = m59;
                            m66 = m60;
                            m71 = m65;
                            m72 = m66;
                        }
                        m77 = m71;
                        m78 = m72;
                        m83 = m77;
                        m84 = m78;
                        m89 = m83;
                        m90 = m84;
                    }
                    m95 = m89;
                    m96 = m90;
                    m101 = m95;
                    m102 = m96;
                }
                if ((u64)(u64)((u8*)l13 + 0x2C) != t6) {
                    u64 nl10 = m101;
                    u64 nl11 = m102;
                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x2C;
                    l10 = nl10;
                    l11 = nl11;
                    l13 = nl13;
                    continue;
                } else {
                    m107 = m101;
                    break;
                }
            }
            m113 = m107;
        }
        return m113;
    } else {
        u64 t26 = (u64)((u64)a1 & 0xFFFFFFFFull);
        return Fn_7100B2B920(self, 0x0, t26, a2);
    }
}
