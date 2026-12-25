// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D62D0[] __asm__("g_71013D62D0");
f32 Fn_7100901A00(u64, u64, u64, u64) __asm__("Fn_7100901A00");
u64 Fn_7100901DB0(u64, void*, void*, void*, void*) __asm__("Fn_7100901DB0");
u64 Fn_7100901F10(u64, void*, void*, void*) __asm__("Fn_7100901F10");
u64 Fn_7100902030(u64, u64, u64) __asm__("Fn_7100902030");
Pair2 Fn_710124EC70(u64, u64) __asm__("Fn_710124EC70");
u64 Fn_710124F030(u64, u64, u64) __asm__("Fn_710124F030");
u64 Fn_Init124E9E0(u64, u64) __asm__("_Z11Init124E9E0P10Obj124E9E0mf");
f32 Fn_Init124EAE0(u64, u64) __asm__("_Z11Init124EAE0P10Obj124EAE0Ph");
u64 Fn_Init124EE10(u64, u64, u64, u64) __asm__("_Z11Init124EE10P10Obj124EE10Ph");
u64 Fn_Init9021A0(u64, u64) __asm__("_Z10Init9021A0P9Obj9021A0mf");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj901A00 {
    u8 mData[1];
};

u64 Init901A00(Obj901A00* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x7100901A00
u64 Init901A00(Obj901A00* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0xA0];
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = a1;
    u64 l3 = (u64)(u64)self;
    u64 l4 = a2;
    u64 l5 = 0x0;
    u64 l6 = a3;
    u64 l7 = 0x2E8BA2E8BA2E8BA3;
    u64 l8 = 0x1;
    for (;;) {
    cont0:;
        f32 l9 = l0;
        u64 l10 = l3;
        u64 l11 = l2;
        u64 l12 = l4;
        u64 l13 = l5;
        u64 l14 = l6;
        u64 l15 = l7;
        u64 l16 = l8;
        for (;;) {
        cont1:;
            u64 t0 = (u64)(l16 - l12);
            f32 l17 = l9;
            u64 l18 = l10;
            u64 l19 = l11;
            u64 l20 = l13;
            u64 l21 = l14;
            u64 l22 = l15;
            u64 l23 = t0;
            for (;;) {
                u64 t1 = (u64)(l19 - l18);
                u64 t2 = (u64)((s64)t1 >> 2);
                u64 t3 = (u64)(t2 * l22);
                u64 t4 = (u64)(t3 - 0x2ull);
                if (t3 >= 0x2ull) {
                    if (t4 > 0x3ull) {
                        At<u64>(frame, 0x8) = l19;
                        if ((s64)t1 > (s64)0x41Full) {
                            if (l23 == 0x1ull) {
                                u64 v0 = At<u64>(frame, 0x8);
                                if (l18 == v0) {
                                    return l18;
                                } else {
                                    return Fn_710124F030(l18, v0, v0);
                                }
                            } else {
                                u64 v1 = At<u64>(frame, 0x8);
                                u64 t5 = (u64)(t3 >> 1);
                                u64 t6 = (u64)(l18 + t5 * 0x2Cull);
                                u64 m9;
                                if (t3 < 0x81ull) {
                                    Fn_7100902030(t6, l18, (u64)((u64)v1 - 0x2C));
                                    m9 = t5;
                                } else {
                                    u64 v2 = At<u64>(frame, 0x8);
                                    Fn_7100902030(l18, t6, (u64)((u64)v1 - 0x2C));
                                    u64 t7 = (u64)(t5 * 0x2Cull);
                                    u64 t8 = (u64)(t7 + l18);
                                    u64 t9 = (u64)(t8 - 0x2Cull);
                                    Fn_7100902030((u64)((u64)l18 + 0x2C), t9, (u64)((u64)v2 - 0x58));
                                    u64 t10 = (u64)((u64)((u64)l18 + 0x2C) + t7);
                                    Fn_7100902030((u64)((u64)l18 + 0x58), t10, (u64)((u64)v2 - 0x84));
                                    Fn_7100902030(t9, t6, t10);
                                    Fn_memcpy((u64)(u64)(frame + 0x14), l18, 0x2C);
                                    Fn_memcpy(l18, t6, 0x2B);
                                    Fn_memcpy(t6, (u64)(u64)(frame + 0x14), 0x2B);
                                    m9 = t9;
                                }
                                if ((((u32)l21 >> 0) & 1) != 0) {
                                    goto tail0;
                                } else {
                                    f32 v3 = At<f32>((void*)l18, -0x10);
                                    f32 v4 = At<f32>((void*)l18, 0x1C);
                                    if (!(v3 < v4)) {
                                        u64 v5 = At<u64>(frame, 0x8);
                                        f32 r9 = Fn_Init124EAE0(l18, v5);
                                        u64 xj9_0 = JUNK_X(0);
                                        u64 v6 = At<u64>(frame, 0x8);
                                        u64 t11 = (u64)(-l23);
                                        f32 nl9 = r9;
                                        u64 nl10 = xj9_0;
                                        u64 nl11 = v6;
                                        u64 nl12 = t11;
                                        u64 nl13 = m9;
                                        u64 nl14 = 0x0;
                                        u64 nl15 = l22;
                                        u64 nl16 = 0x1;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        goto cont1;
                                    } else {
                                        goto tail0;
                                    }
                                }
                                tail0:;
                                {
                                    u64 v7 = At<u64>(frame, 0x8);
                                    Pair2 p10 = Fn_710124EC70(l18, v7);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    if ((((u32)y10 >> 0) & 1) == 0) {
                                        u64 t12 = (u64)(-l23);
                                        u32 t13 = (u32)((u32)l21 & 0x1u);
                                        f32 r11 = Fn_7100901A00(l18, r10, t12, (u64)t13);
                                        u64 v8 = At<u64>(frame, 0x8);
                                        u64 t14 = (u64)(-l23);
                                        f32 nl9 = r11;
                                        u64 nl10 = (u64)((u64)r10 + 0x2C);
                                        u64 nl11 = v8;
                                        u64 nl12 = t14;
                                        u64 nl13 = m9;
                                        u64 nl14 = 0x0;
                                        u64 nl15 = l22;
                                        u64 nl16 = 0x1;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        goto cont1;
                                    } else {
                                        u64 r12 = Fn_Init124EE10(l18, r10, JUNK_X(2), (u64)(u32)l21);
                                        u64 r13 = Fn_Init124EE10((u64)((u64)r10 + 0x2C), v7, 0x0, 0x0);
                                        if ((((u32)r13 >> 0) & 1) != 0) {
                                            u64 t15 = (u64)(-l23);
                                            if ((((u32)r12 >> 0) & 1) == 0) {
                                                u64 nl1 = r13;
                                                u64 nl2 = r10;
                                                u64 nl3 = l18;
                                                u64 nl4 = t15;
                                                u64 nl5 = m9;
                                                u64 nl6 = (u64)(u32)l21;
                                                u64 nl7 = l22;
                                                u64 nl8 = 0x1;
                                                l1 = nl1;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                l8 = nl8;
                                                goto cont0;
                                            } else {
                                                return r13;
                                            }
                                        } else {
                                            u64 v9 = At<u64>(frame, 0x8);
                                            if ((((u32)r12 >> 0) & 1) != 0) {
                                                u64 nl18 = (u64)((u64)r10 + 0x2C);
                                                u64 nl19 = v9;
                                                u64 nl20 = m9;
                                                u64 nl21 = (u64)(u32)l21;
                                                u64 nl23 = (u64)((u64)l23 + 0x1);
                                                l18 = nl18;
                                                l19 = nl19;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                u64 t16 = (u64)(-l23);
                                                u32 t17 = (u32)((u32)l21 & 0x1u);
                                                f32 r14 = Fn_7100901A00(l18, r10, t16, (u64)t17);
                                                u64 v10 = At<u64>(frame, 0x8);
                                                u64 t18 = (u64)(-l23);
                                                f32 nl9 = r14;
                                                u64 nl10 = (u64)((u64)r10 + 0x2C);
                                                u64 nl11 = v10;
                                                u64 nl12 = t18;
                                                u64 nl13 = m9;
                                                u64 nl14 = 0x0;
                                                u64 nl15 = l22;
                                                u64 nl16 = 0x1;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                l16 = nl16;
                                                goto cont1;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((((u32)l21 >> 0) & 1) == 0) {
                                u64 v11 = At<u64>(frame, 0x8);
                                return Fn_Init124E9E0(l18, v11);
                            } else {
                                u64 v12 = At<u64>(frame, 0x8);
                                return Fn_Init9021A0(l18, v12);
                            }
                        }
                    } else {
                        switch ((u32)t4) {
                        case 0:
                            {
                                f32 v13 = At<f32>((void*)l19, -0x10);
                                f32 v14 = At<f32>((void*)l18, 0x1C);
                                u64 m17;
                                if (!(v13 < v14)) {
                                    m17 = l18;
                                } else {
                                    Fn_memcpy((u64)(u64)(frame + 0x14), l18, 0x2C);
                                    Fn_memcpy(l18, (u64)((u64)l19 - 0x2C), 0x2B);
                                    u64 r19 = Fn_memcpy((u64)((u64)l19 - 0x2C), (u64)(u64)(frame + 0x14), 0x2B);
                                    m17 = r19;
                                }
                                return m17;
                            }
                        case 3:
                            {
                                return Fn_7100901DB0(l18, (u8*)l18 + 0x2C, (u8*)l18 + 0x58, (u8*)l18 + 0x84, (u8*)l19 - 0x2C);
                            }
                        case 1:
                            {
                                return Fn_7100902030(l18, (u64)((u64)l18 + 0x2C), (u64)((u64)l19 - 0x2C));
                            }
                        case 2:
                            {
                                return Fn_7100901F10(l18, (u8*)l18 + 0x2C, (u8*)l18 + 0x58, (u8*)l19 - 0x2C);
                            }
                        }
                    }
                } else {
                    return l18;
                }
            }
        }
    }
}
