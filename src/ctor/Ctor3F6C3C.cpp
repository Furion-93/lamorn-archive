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

Pair2 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");

struct Obj3F6C3C {
    u8 mPad0[0x570];
    u32 mUnk570;  // 0x570
    u8 mPad574[0x4];
    u64 mUnk578;  // 0x578
    u8 mPad580[0x8];
    u64 mUnk588;  // 0x588
};

u64 Fn_71003F6C3C(Obj3F6C3C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003F6C3C");

// 0x71003F6C3C
u64 Fn_71003F6C3C(Obj3F6C3C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk570;
    u64 v1 = self->mUnk578;
    u64 m26;
    u64 m29;
    u64 m25;
    u64 m28;
    if ((s32)v0 < (s32)0x1u) {
        m26 = v1;
        m29 = v1;
        m25 = (u64)(u64)a1;
        m28 = (u64)(u64)a2;
    } else {
        u32 v2 = At<u32>(a2, 0x0);
        u64 m18;
        u64 m24;
        u64 m17;
        u64 m23;
        u64 l0 = (u64)v0;
        u64 l1 = v1;
        for (;;) {
            u64 t0 = (u64)(l0 >> 1);
            u64 t1 = (u64)(l1 + t0 * 0x14ull);
            u32 v3 = At<u32>((void*)t1, 0x0);
            if (v3 < v2) {
                u64 t2 = (u64)(~t0);
                u64 t3 = (u64)(t1 + 0x14ull);
                u64 t4 = (u64)(l0 + t2);
                if ((s64)t4 > (s64)0x0ull) {
                    u64 nl0 = t4;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m18 = t3;
                    m24 = t3;
                    m17 = (u64)(u64)a1;
                    m23 = (u64)(u64)a2;
                    break;
                }
            } else {
                if (v2 >= v3) {
                    u32 m9;
                    u64 m7;
                    u64 m6;
                    u64 m10;
                    if (l0 < 0x2ull) {
                        m9 = v3;
                        m7 = l1;
                        m6 = (u64)(u64)a1;
                        m10 = (u64)(u64)a2;
                    } else {
                        u64 m1;
                        u32 m0;
                        u64 m5;
                        u64 l2 = l1;
                        u64 l3 = t0;
                        for (;;) {
                            u64 t5 = (u64)(l3 >> 1);
                            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t8 = (u64)(l2 + t5 * 0x14ull);
                            u32 v4 = At<u32>((void*)t8, 0x0);
                            u64 t9 = (u64)(t5);
                            if ((v4 < v2))  // warm 100
                                t9 = (u64)((u64)((u64)(l3 + t6)));  // warm 100
                            u64 t10 = (u64)((v4 < v2) ? (u64)(u64)((u8*)t8 + 0x14) : l2);
                            if ((s64)t9 > (s64)0x0ull) {
                                u64 nl2 = t10;
                                u64 nl3 = t9;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m1 = t10;
                                m0 = v4;
                                m5 = t6;
                                break;
                            }
                        }
                        m9 = 0x14;
                        m7 = m1;
                        m6 = (u64)m0;
                        m10 = m5;
                    }
                    u64 t11 = (u64)(l1 + l0 * 0x14ull);
                    u64 t12 = (u64)(t1 + 0x14ull);
                    u64 t13 = (u64)(t11 - t12);
                    if ((s64)t13 >= (s64)0x1ull) {
                        u64 t14 = (u64)(((unsigned __int128)(u64)t13 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                        u64 t15 = (u64)(t14 >> 4);  // cold
                        u64 m16;  // cold
                        u64 l4 = t15;  // cold
                        u64 l5 = (u64)m9;  // cold
                        u64 l6 = t12;  // cold
                        for (;;) {  // cold
                            u64 t16 = (u64)(l4 >> 1);
                            u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                            u64 t18 = (u64)(l4 + t17);
                            u64 t19 = (u64)(l6 + t16 * 0x14ull);
                            u32 v5 = At<u32>((void*)t19, 0x0);
                            u64 t20 = (u64)((v2 < v5) ? t16 : t18);
                            u64 t21 = (u64)((v2 < v5) ? l6 : (u64)(u64)((u8*)t19 + 0x14));
                            if ((s64)t20 <= (s64)0x0ull) {
                                m16 = t21;
                                break;
                            } else {
                                u64 nl4 = t20;
                                u64 nl5 = t16;
                                u64 nl6 = t21;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                        m18 = m7;  // cold
                        m24 = m16;  // cold
                        m17 = m6;  // cold
                        m23 = m10;  // cold
                        break;  // cold
                    } else {
                        m18 = m7;
                        m24 = t12;
                        m17 = m6;
                        m23 = m10;
                        break;
                    }
                } else {
                    if ((s64)t0 > (s64)0x0ull) {
                        l0 = t0;
                        continue;
                    } else {
                        m18 = l1;
                        m24 = l1;
                        m17 = (u64)(u64)a1;
                        m23 = (u64)(u64)a2;
                        break;
                    }
                }
            }
        }
        m26 = m18;
        m29 = m24;
        m25 = m17;
        m28 = m23;
    }
    u64 m105;
    if (m26 == m29) {
        m105 = 0x0;
    } else {
        u64 t22 = (u64)(m29 - m26);
        u64 m97;
        if (m29 == m26) {
            m97 = 0x0;
        } else {
            u64 t23 = (u64)(m26 - v1);
            u64 t24 = (u64)(((__int128)(s64)t22 * (__int128)(s64)0x6666666666666667ull) >> 64);
            u64 t25 = (u64)(t23 >> 2);
            u64 t26 = (u64)((s64)t24 >> 3);
            u64 t27 = (u64)(t26 + (t24 >> 63));
            u64 v6 = self->mUnk588;
            u64 t28 = (u64)(t27 << 2);
            u64 t29 = (u64)(v6 + t25 * 0x3333333333333334ull);
            u64 m86;
            f32 l7 = f0;
            f32 l8 = f1;
            f32 l9 = f2;
            f32 l10 = f3;
            f32 l11 = f4;
            f32 l12 = f5;
            f32 l13 = f6;
            f32 l14 = f7;
            u64 l15 = (u64)(u64)self;
            u64 l16 = m25;
            u64 l17 = m28;
            u64 l18 = 0x0;
            u64 l19 = t29;
            u64 l20 = t28;
            u64 l21 = 0x0;
            u64 l22 = a3;
            u64 l23 = a4;
            u64 l24 = a5;
            u64 l25 = a6;
            u64 l26 = a7;
            for (;;) {
                u32 v7 = At<u32>((void*)l19, 0x0);
                u64 m78;
                u64 m76;
                u64 m77;
                u64 m79;
                u64 m70;
                u64 m68;
                u64 m69;
                u64 m71;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
                if (!ent0) {
                    m70 = l21;
                    m68 = l15;
                    m69 = l16;
                    m71 = l18;
                } else {
                    u64 m62;
                    u64 m60;
                    u64 m61;
                    u64 m63;
                    u64 m54;
                    u64 m52;
                    u64 m53;
                    u64 m55;
                    u64 v8 = (u64)ent0;
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64, u64, u64))v12)(v8, l16, l17);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m46;
                    u64 m44;
                    u64 m45;
                    u64 m47;
                    if ((u32)r0 != 0x229CEAEu) {
                        m46 = l21;
                        m44 = r0;
                        m45 = y0;
                        m47 = l18;
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t34 = (u32)(v13 & 0xF8u);
                        u64 m38;
                        u64 m36;
                        u64 m37;
                        u32 m39;
                        if (t34 != 0xD8u) {
                            u32 t35 = (u32)((t34 == 0xD8u) ? 1 : 0);
                            u32 t36 = (u32)(t35 | (u32)l18);
                            u64 t37 = (u64)(((u32)((u32)l18 & 0x1u) != 0) ? l21 : v8);
                            m38 = t37;
                            m36 = r0;
                            m37 = y0;
                            m39 = t36;
                        } else {
                            u64 v14 = At<u64>((void*)v8, 0x20);
                            Pair2 p1 = Fn_71001CBC40(a1, v14);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 m30;
                            u32 m31;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                u32 v15 = (u32)At<u8>((void*)v8, 0x1C);
                                u32 t38 = (u32)(v15 & 0xF8u);
                                u32 t39 = (u32)((t38 == 0xD8u) ? 1 : 0);
                                u32 t40 = (u32)(t39 | (u32)l18);
                                u64 t41 = (u64)(((u32)((u32)l18 & 0x1u) != 0) ? l21 : v8);
                                m30 = t41;
                                m31 = t40;
                            } else {
                                m30 = v8;
                                m31 = 0x1;
                            }
                            m38 = m30;
                            m36 = r1;
                            m37 = y1;
                            m39 = m31;
                        }
                        m46 = m38;
                        m44 = m36;
                        m45 = m37;
                        m47 = (u64)m39;
                    }
                    m54 = m46;
                    m52 = m44;
                    m53 = m45;
                    m55 = m47;
                    m62 = m54;
                    m60 = m52;
                    m61 = m53;
                    m63 = m55;
                    m70 = m62;
                    m68 = m60;
                    m69 = m61;
                    m71 = m63;
                }
                m78 = m70;
                m76 = m68;
                m77 = m69;
                m79 = m71;
                u64 t42 = (u64)(l20 - 0x4ull);
                if (l20 == 0x4ull) {
                    m86 = m78;
                    break;
                } else {
                    u64 nl15 = m76;
                    u64 nl16 = m77;
                    u64 nl18 = m79;
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                    u64 nl20 = t42;
                    u64 nl21 = m78;
                    l15 = nl15;
                    l16 = nl16;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                }
            }
            m97 = m86;
        }
        m105 = m97;
    }
    return m105;
}
