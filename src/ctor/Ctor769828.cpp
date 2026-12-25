// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor769828.py REAL-EQUAL,
// 100 % / 93 %; 20 of 24 mutants differ.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710076AA5C(void*, u64) __asm__("Fn_710076AA5C");
u64 Fn_710076B040(void*) __asm__("Fn_710076B040");
u64 Fn_710076B168(void*, void*) __asm__("Fn_710076B168") NOCAPTURE;
u64 Fn_710076B23C(void*) __asm__("Fn_710076B23C");
u64 Fn_710076B3C4(void*, void*) __asm__("Fn_710076B3C4");

struct Obj769828 {
    u8 mPad0[0x570];
    u32 mUnk570;  // 0x570
    u8 mPad574[0x4];
    u64 mUnk578;  // 0x578
    u8 mPad580[0x8];
    u64 mUnk588;  // 0x588
};

struct Ret769828 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
};

Ret769828 Fn_7100769828(Obj769828* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_7100769828");

// 0x7100769828
Ret769828 Fn_7100769828(Obj769828* self, u8* a1, u8* a2, u64 a3, f32 f0) {
    // frame: entry sp - 0x70
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x48];
    Ret769828 ret;
    u32 v0 = self->mUnk570;
    ret.mUnk00 = 0x0;
    ret.mUnk04 = 0x0;
    ret.mUnk08 = 0x0;
    ret.mUnk20 = 0x0;
    At<void*>(&ret, 0x28) = (u8*)&ret + 0x10;
    u64 v1 = self->mUnk578;
    ret.mUnk18 = 0x0;
    u64 m25;
    u64 m29;
    u64 m27;
    u64 m28;
    if ((s32)v0 < (s32)0x1u) {
        m25 = v1;
        m29 = v1;
        m27 = (u64)(u64)a2;
        m28 = a3;
    } else {
        u32 v2 = At<u32>(a2, 0x0);
        u64 m17;
        u64 m24;
        u64 m22;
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
                    m17 = t3;
                    m24 = t3;
                    m22 = (u64)(u64)a2;
                    m23 = a3;
                    break;
                }
            } else {
                if (v2 >= v3) {
                    u32 m8;
                    u64 m6;
                    u64 m9;
                    u64 m10;
                    if (l0 < 0x2ull) {
                        m8 = v3;
                        m6 = l1;
                        m9 = (u64)(u64)a2;
                        m10 = a3;
                    } else {
                        u64 m0;
                        u32 m4;
                        u64 m5;
                        u64 l2 = l1;
                        u64 l3 = t0;
                        for (;;) {
                            u64 t5 = (u64)(l3 >> 1);
                            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t7 = (u64)(l3 + t6);
                            u64 t8 = (u64)(l2 + t5 * 0x14ull);
                            u32 v4 = At<u32>((void*)t8, 0x0);
                            u64 t9 = (u64)((v4 < v2) ? t7 : t5);
                            u64 t10 = (u64)((v4 < v2) ? (u64)((u64)t8 + 0x14) : l2);
                            if ((s64)t9 > (s64)0x0ull) {
                                u64 nl2 = t10;
                                u64 nl3 = t9;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m0 = t10;
                                m4 = v4;
                                m5 = t6;
                                break;
                            }
                        }
                        m8 = 0x14;
                        m6 = m0;
                        m9 = (u64)m4;
                        m10 = m5;
                    }
                    u64 t11 = (u64)(l1 + l0 * 0x14ull);
                    u64 t12 = (u64)(t1 + 0x14ull);
                    u64 t13 = (u64)(t11 - t12);
                    if ((s64)t13 >= (s64)0x1ull) {
                        u64 t14 = (u64)(((unsigned __int128)(u64)t13 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t15 = (u64)(t14 >> 4);
                        u64 m16;
                        u64 l4 = t15;
                        u64 l5 = (u64)m8;
                        u64 l6 = t12;
                        for (;;) {
                            u64 t16 = (u64)(l4 >> 1);
                            u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                            u64 t18 = (u64)(l4 + t17);
                            u64 t19 = (u64)(l6 + t16 * 0x14ull);
                            u32 v5 = At<u32>((void*)t19, 0x0);
                            u64 t20 = (u64)((v2 < v5) ? t16 : t18);
                            u64 t21 = (u64)((v2 < v5) ? l6 : (u64)((u64)t19 + 0x14));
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
                        m17 = m6;
                        m24 = m16;
                        m22 = m9;
                        m23 = m10;
                        break;
                    } else {
                        m17 = m6;
                        m24 = t12;
                        m22 = m9;
                        m23 = m10;
                        break;
                    }
                } else {
                    if ((s64)t0 > (s64)0x0ull) {
                        l0 = t0;
                        continue;
                    } else {
                        m17 = l1;
                        m24 = l1;
                        m22 = (u64)(u64)a2;
                        m23 = a3;
                        break;
                    }
                }
            }
        }
        m25 = m17;
        m29 = m24;
        m27 = m22;
        m28 = m23;
    }
    u64 m77;
    if ((u8*)m29 == (u8*)m25) {
        m77 = (u64)(u64)self;
    } else {
        u64 t22 = (u64)(m29 - m25);
        u64 m76;
        if ((u8*)m25 == (u8*)m29) {
            m76 = (u64)(u64)self;
        } else {
            u64 v6 = self->mUnk588;
            u64 t23 = (u64)(m25 - v1);
            u64 t24 = (u64)(t23 >> 2);
            u64 t25 = (u64)(v6 + t24 * 0x3333333333333334ull);
            u64 t26 = (u64)(t22 >> 2);
            u64 t27 = (u64)(t25 + t26 * 0x3333333333333334ull);
            u64 m74;
            f32 l7 = f0;
            u64 l8 = (u64)(u64)self;
            u64 l9 = m27;
            u64 l10 = t25;
            u64 l11 = m28;
            for (;;) {
                u32 v7 = At<u32>((void*)l10, 0x0);
                u64 m73;
                u64 m72;
                if ((u32)(v7 + 0x1u) == 0) {
                    m73 = l10;
                    m72 = l8;
                } else {
                    u64 t28 = (u64)((u64)v7 & 0x1FFFFull);
                    u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                    u64 v8 = At<u64>((void*)t30, 0x0);
                    u64 m71;
                    u64 m70;
                    if (v8 == 0) {
                        m71 = l10;
                        m70 = l8;
                    } else {
                        u32 v9 = At<u32>((void*)v8, 0x18);
                        u64 m69;
                        u64 m68;
                        if (v9 != v7) {
                            m69 = l10;
                            m68 = l8;
                        } else {
                            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                            u32 t31 = (u32)(v10 & 0x6u);
                            u64 m67;
                            u64 m66;
                            if (t31 != 0x2u) {
                                m67 = l10;
                                m66 = l8;
                            } else {
                                u64 v11 = At<u64>((void*)v8, 0x0);
                                u64 v12 = At<u64>((void*)v11, 0x10);
                                u64 r0 = ((u64 (*)(u64, u64, u64, u64))v12)(v8, JUNK_X(1), l9, l11);
                                u64 m65;
                                u64 m63;
                                if ((u32)r0 != 0x229CEAEu) {
                                    m65 = l10;
                                    m63 = r0;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v8, 0x1C);
                                    At<u64>(loc28, 0x0) = v8;
                                    u32 t32 = (u32)(v13 & 0xF8u);
                                    u64 m61;
                                    u64 m59;
                                    if (t32 != 0xD8u) {
                                        m61 = l10;
                                        m59 = r0;
                                    } else {
                                        u32 v14 = (u32)ret.mUnk04;
                                        u64 m32;
                                        if (v14 != 0) {
                                            u64 r1 = Fn_710076B040((u8*)&ret + 0x18);  // cold
                                            u64 v15 = ret.mUnk20;  // cold
                                            At<u64>(&ret, 0x28) = v15;  // cold
                                            m32 = r1;  // cold
                                        } else {
                                            u32 v16 = ret.mUnk00;
                                            u64 m30;
                                            if (v16 == 0x1u) {
                                                u64 r2 = Fn_710076B23C(&ret);  // cold
                                                m30 = r2;  // cold
                                            } else {
                                                m30 = r0;
                                            }
                                            m32 = m30;
                                        }
                                        u64 v17 = (u64)(s32)ret.mUnk00;
                                        u32 v18 = (u32)ret.mUnk04;
                                        u32 m55;
                                        u64 m54;
                                        u64 m52;
                                        if ((u32)(u64)((u64)v17 + 0x1) < 0x2u) {
                                            m55 = v18;
                                            m54 = l10;
                                            m52 = m32;
                                        } else {
                                            u32 m51;
                                            u64 m50;
                                            u64 m48;
                                            if (v18 == 0) {
                                                At<u64>(loc8, 0x0) = l10;  // cold
                                                ret.mUnk04 = 0x1;  // cold
                                                u64 r3 = Fn_710076B3C4((u8*)&ret + 0x18, (u8*)v17 + 0x1);  // cold
                                                u64 v19 = (u64)(s32)ret.mUnk08;  // cold
                                                u64 m45;  // cold
                                                if ((u32)v19 == 0) {  // cold
                                                    m45 = r3;  // cold
                                                } else {
                                                    u64 t33 = (u64)(v19 << 3);  // cold
                                                    u64 m38;  // cold
                                                    u64 l12 = (u64)(u64)(u8*)&ret + 0x10;  // cold
                                                    u64 l13 = t33;  // cold
                                                    for (;;) {  // cold
                                                        u64 r4 = Fn_710076AA5C((u8*)&ret + 0x18, l12);  // cold
                                                        u64 t34 = (u64)(l13 - 0x8ull);  // cold
                                                        if (l13 != 0x8ull) {  // cold
                                                            u64 nl12 = (u64)((u64)l12 + 0x8);  // cold
                                                            u64 nl13 = t34;  // cold
                                                            l12 = nl12;  // cold
                                                            l13 = nl13;  // cold
                                                            continue;
                                                        } else {
                                                            m38 = r4;  // cold
                                                            break;
                                                        }
                                                    }
                                                    m45 = m38;  // cold
                                                }
                                                u64 v20 = ret.mUnk20;  // cold
                                                At<u64>(&ret, 0x28) = v20;  // cold
                                                u32 v21 = (u32)ret.mUnk04;  // cold
                                                u64 v22 = At<u64>(loc8, 0x0);  // cold
                                                m51 = v21;  // cold
                                                m50 = v22;  // cold
                                                m48 = m45;  // cold
                                            } else {
                                                m51 = v18;
                                                m50 = l10;
                                                m48 = m32;
                                            }
                                            m55 = m51;
                                            m54 = m50;
                                            m52 = m48;
                                        }
                                        u64 m56;
                                        if (m55 != 0) {
                                            u64 r5 = Fn_710076B168((u8*)&ret + 0x18, (loc28 + 0x0));  // cold
                                            u64 v23 = ret.mUnk20;  // cold
                                            At<u64>(&ret, 0x28) = v23;  // cold
                                            m56 = r5;  // cold
                                        } else {
                                            u64 v24 = (u64)(s32)ret.mUnk08;
                                            u64 t35 = (u64)((u8*)&ret + 0x10) + (v24 << 3);
                                            At<u64>((void*)t35, 0x0) = v8;
                                            u32 v25 = ret.mUnk08;
                                            u32 t36 = (u32)(v25 + 0x1u);
                                            ret.mUnk08 = t36;
                                            m56 = m52;
                                        }
                                        u32 v26 = ret.mUnk00;
                                        u32 t37 = (u32)(v26 + 0x1u);
                                        ret.mUnk00 = t37;
                                        m61 = m54;
                                        m59 = m56;
                                    }
                                    m65 = m61;
                                    m63 = m59;
                                }
                                m67 = m65;
                                m66 = m63;
                            }
                            m69 = m67;
                            m68 = m66;
                        }
                        m71 = m69;
                        m70 = m68;
                    }
                    m73 = m71;
                    m72 = m70;
                }
                if ((u8*)t27 != (u8*)((u64)m73 + 0x4)) {
                    u64 nl8 = m72;
                    u64 nl10 = (u64)((u64)m73 + 0x4);
                    l8 = nl8;
                    l10 = nl10;
                    continue;
                } else {
                    m74 = m72;
                    break;
                }
            }
            m76 = m74;
        }
        m77 = m76;
    }
    return ret;
}

