// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001E4E20(u64, u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001E4E20");
void Fn_Get12018D0(u64, u64, u64, u64, u64, u64, f32) __asm__("_Z10Get12018D0P10Obj12018D0PhS1_");
u32 Fn_Get1201D60(u64, u64, u64, u64, u64, u64, f32) __asm__("_Z10Get1201D60P10Obj1201D60mmm");
u32 Fn_Init12017F0(u64, u64, u64, u64, u64, u64, f32) __asm__("_Z11Init12017F0P10Obj12017F0mf");
u64 Fn_Init1201A60(u64, u64, u64, f32, f32, f32, f32) __asm__("_Z11Init1201A60P10Obj1201A60Phf");
Pair2 Fn_Init1201BD0(u64, u64, u64, f32, f32, f32, f32) __asm__("_Z11Init1201BD0P10Obj1201BD0mf");
u32 Fn_Init1E57A0(u64, u64, u64, u64, u64, u64, f32) __asm__("_Z10Init1E57A0P9Obj1E57A0mf");
u64 Fn_InitB11C10(u64, u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z10InitB11C10P9ObjB11C10Phmmm");
u32 Fn_Sort5Key8(u64, void*, void*, void*, void*, u64, f32) __asm__("_Z9Sort5Key8P12SortRecord2CS0_S0_S0_S0_");
Floats4f Fn_memcpy(u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct Obj1E4E20 {
    u8 mData[1];
};

u32 Fn_71001E4E20(Obj1E4E20* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_71001E4E20");

// 0x71001E4E20
u32 Fn_71001E4E20(Obj1E4E20* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x2C];
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = (u64)(u64)self;
    u64 l3 = a1;
    u64 l4 = (u64)(u32)a4;
    u64 l5 = 0x0;
    u64 l6 = a3;
    u64 l7 = a2;
    for (;;) {
    cont0:;
        f32 l8 = l0;
        u64 l9 = l2;
        u64 l10 = l4;
        u64 l11 = l5;
        u64 l12 = l6;
        u64 l13 = l7;
        for (;;) {
        cont1:;
            u64 t0 = (u64)(0x1ull - l12);
            f32 l14 = l8;
            u64 l15 = l9;
            u64 l16 = l11;
            u64 l17 = l13;
            u64 l18 = t0;
            for (;;) {
                u64 t1 = (u64)(l3 - l15);
                u64 t2 = (u64)((s64)t1 >> 2);
                u64 t3 = (u64)(t2 * 0x2E8BA2E8BA2E8BA3ull);
                u64 t4 = (u64)(t3 - 0x2ull);
                if (t3 < 0x2ull) {
                    return l15;
                } else {
                    if (t4 > 0x3ull) {
                        if ((s64)t1 > (s64)0x41Full) {
                            if (l18 == 0x1ull) {
                                if ((u8*)l15 == (u8*)l3) {
                                    return l15;
                                } else {
                                    return Fn_Get1201D60(l15, l3, l3, l17, JUNK_X(4), l17, l14);
                                }
                            } else {
                                u64 t5 = (u64)(t3 >> 1);
                                u64 t6 = (u64)(l15 + t5 * 0x2Cull);
                                f32 m0;
                                f32 m1;
                                f32 m2;
                                f32 m3;
                                u64 m6;
                                if (t3 >= 0x81ull) {
                                    At<void*>(loc0, 0x10) = (u8*)l3 - 0x58;
                                    At<void*>(loc0, 0x18) = (u8*)l3 - 0x84;
                                    Fn_Get12018D0(l15, t6, (u64)((u64)l3 - 0x2C), l17, JUNK_X(4), l17, l14);
                                    u64 v0 = At<u64>(loc0, 0x10);
                                    u64 t7 = (u64)(t5 * 0x2Cull);
                                    u64 t8 = (u64)(t7 + l15);
                                    u64 t9 = (u64)(t8 - 0x2Cull);
                                    At<void*>(loc0, 0x0) = (u8*)l15 + 0x2C;
                                    At<u64>(loc0, 0x8) = t9;
                                    Fn_Get12018D0((u64)((u64)l15 + 0x2C), t9, v0, l17, 0x0, 0x0, 0.0f);
                                    u64 v1 = At<u64>(loc0, 0x0);
                                    u64 v2 = At<u64>(loc0, 0x18);
                                    u64 t10 = (u64)(v1 + t7);
                                    Fn_Get12018D0((u64)((u64)l15 + 0x58), t10, v2, l17, 0x0, 0x0, 0.0f);
                                    u64 v3 = At<u64>(loc0, 0x8);
                                    Fn_Get12018D0(v3, t6, t10, l17, 0x0, 0x0, 0.0f);
                                    Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, 0x0, 0x0, 0x0);
                                    Fn_memcpy(l15, t6, 0x2B, 0x0, 0x0, 0x0);
                                    Floats4f r7 = Fn_memcpy(t6, (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                    m0 = r7.f0;
                                    m1 = r7.f1;
                                    m2 = r7.f2;
                                    m3 = r7.f3;
                                    m6 = 0x2B;
                                } else {
                                    Fn_Get12018D0(t6, l15, (u64)((u64)l3 - 0x2C), l17, JUNK_X(4), l17, l14);
                                    m0 = 0.0f;
                                    m1 = 0.0f;
                                    m2 = 0.0f;
                                    m3 = 0.0f;
                                    m6 = t5;
                                }
                                if ((((u32)l10 >> 0) & 1) == 0) {
                                    u32 v4 = At<u32>((void*)l15, -0x24);
                                    u32 v5 = At<u32>((void*)l15, 0x8);
                                    if (v4 < v5) {
                                        goto tail0;
                                    } else {
                                        u64 r9 = Fn_Init1201A60(l15, l3, l17, m0, m1, m2, m3);
                                        u64 t11 = (u64)(-l18);
                                        u64 nl9 = r9;
                                        u64 nl10 = 0x0;
                                        u64 nl11 = m6;
                                        u64 nl12 = t11;
                                        u64 nl13 = l17;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        goto cont1;
                                    }
                                } else {
                                    goto tail0;
                                }
                                tail0:;
                                {
                                    Pair2 p10 = Fn_Init1201BD0(l15, l3, l17, m0, m1, m2, m3);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    if ((((u32)y10 >> 0) & 1) == 0) {
                                        u64 t12 = (u64)(-l18);
                                        u32 t13 = (u32)((u32)l10 & 0x1u);
                                        Fn_71001E4E20(l15, r10, l17, t12, (u64)t13, l17, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                        u64 t14 = (u64)(-l18);
                                        u64 nl9 = (u64)((u64)r10 + 0x2C);
                                        u64 nl10 = 0x0;
                                        u64 nl11 = m6;
                                        u64 nl12 = t14;
                                        u64 nl13 = l17;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        goto cont1;
                                    } else {
                                        At<u64>(loc0, 0x18) = l17;
                                        u64 r12 = Fn_InitB11C10(l15, r10, l17, JUNK_X(3), JUNK_X(4), l17, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                        u64 v6 = At<u64>(loc0, 0x18);
                                        u64 r13 = Fn_InitB11C10((u64)((u64)r10 + 0x2C), l3, v6, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                        if ((((u32)r13 >> 0) & 1) == 0) {
                                            if ((((u32)r12 >> 0) & 1) != 0) {
                                                u64 nl15 = (u64)((u64)r10 + 0x2C);
                                                u64 nl16 = (u64)(u32)r12;
                                                u64 nl18 = (u64)((u64)l18 + 0x1);
                                                l15 = nl15;
                                                l16 = nl16;
                                                l18 = nl18;
                                                continue;
                                            } else {
                                                u64 t15 = (u64)(-l18);
                                                u32 t16 = (u32)((u32)l10 & 0x1u);
                                                Fn_71001E4E20(l15, r10, l17, t15, (u64)t16, l17, 0.0f, 0.0f, 0.0f, 0.0f);
                                                u64 t17 = (u64)(-l18);
                                                u64 nl9 = (u64)((u64)r10 + 0x2C);
                                                u64 nl10 = 0x0;
                                                u64 nl11 = (u64)(u32)r12;
                                                u64 nl12 = t17;
                                                u64 nl13 = l17;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                goto cont1;
                                            }
                                        } else {
                                            u64 t18 = (u64)(-l18);
                                            if ((((u32)r12 >> 0) & 1) != 0) {
                                                return r13;
                                            } else {
                                                u64 nl1 = r13;
                                                u64 nl2 = l15;
                                                u64 nl3 = r10;
                                                u64 nl4 = l10;
                                                u64 nl5 = (u64)(u32)r12;
                                                u64 nl6 = t18;
                                                u64 nl7 = l17;
                                                l1 = nl1;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                goto cont0;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((((u32)l10 >> 0) & 1) == 0) {
                                return Fn_Init12017F0(l15, l3, l17, JUNK_X(3), JUNK_X(4), l17, l14);
                            } else {
                                return Fn_Init1E57A0(l15, l3, l17, JUNK_X(3), JUNK_X(4), l17, l14);
                            }
                        }
                    } else {
                        switch ((u32)t4) {
                        case 0:
                            {
                                u32 v7 = At<u32>((void*)l3, -0x24);
                                u32 v8 = At<u32>((void*)l15, 0x8);
                                u64 m14;
                                if (v7 < v8) {
                                    Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, JUNK_X(3), JUNK_X(4), l17);
                                    Fn_memcpy(l15, (u64)((u64)l3 - 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                    u64 r19 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l3 - 0x2C), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                    m14 = r19;
                                } else {
                                    m14 = l15;
                                }
                                return m14;
                            }
                        case 1:
                            {
                                u32 v9 = At<u32>((void*)l15, 0x34);
                                u32 v10 = At<u32>((void*)l15, 0x8);
                                u32 v11 = At<u32>((void*)l3, -0x24);
                                void* m63;
                                u64 m68;
                                u64 m50;
                                if (v9 < v10) {
                                    u64 m30;
                                    if (v11 < v9) {
                                        Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, JUNK_X(3), JUNK_X(4), l17);
                                        Fn_memcpy(l15, (u64)((u64)l3 - 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                        m63 = (u8*)l3 - 0x2C;
                                        goto tail2;
                                    }
                                    {
                                        Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, JUNK_X(3), JUNK_X(4), l17);
                                        Fn_memcpy(l15, (u64)((u64)l15 + 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                        u64 r24 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l15 + 0x2C), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                        u32 v12 = At<u32>((void*)l3, -0x24);
                                        u32 v13 = At<u32>((void*)l15, 0x34);
                                        if (!(v12 >= v13)) {
                                            Fn_memcpy((u64)(u64)(loc24 + 0x0), (u64)((u64)l15 + 0x2C), 0x2C, 0x0, 0x0, 0x0);
                                            Fn_memcpy((u64)((u64)l15 + 0x2C), (u64)((u64)l3 - 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                            goto tail3;
                                        }
                                        m30 = r24;
                                        goto tail4;
                                    }
                                    tail3:;
                                    {
                                        u64 r27 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l3 - 0x2C), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                        m30 = r27;
                                    }
                                    tail4:;
                                    m50 = m30;
                                } else {
                                    u64 m39;
                                    if (v11 >= v9) {
                                        m39 = l15;
                                    } else {
                                        Fn_memcpy((u64)(u64)(loc24 + 0x0), (u64)((u64)l15 + 0x2C), 0x2C, JUNK_X(3), JUNK_X(4), l17);
                                        Fn_memcpy((u64)((u64)l15 + 0x2C), (u64)((u64)l3 - 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                        u64 r30 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l3 - 0x2C), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                        u32 v14 = At<u32>((void*)l15, 0x34);
                                        u32 v15 = At<u32>((void*)l15, 0x8);
                                        if (!(v14 >= v15)) {
                                            Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, 0x0, 0x0, 0x0);
                                            Fn_memcpy(l15, (u64)((u64)l15 + 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                            m63 = (u8*)l15 + 0x2C;
                                            goto tail2;
                                        }
                                        m39 = r30;
                                    }
                                    m50 = m39;
                                }
                                m68 = m50;
                                goto tail5;
                                tail2:;
                                {
                                    u64 r33 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)(u64)m63, (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                    m68 = r33;
                                }
                                tail5:;
                                return m68;
                            }
                        case 2:
                            {
                                u32 v16 = At<u32>((void*)l15, 0x34);
                                u32 v17 = At<u32>((void*)l15, 0x8);
                                u32 v18 = At<u32>((void*)l15, 0x60);
                                void* m116;
                                u64 m125;
                                u64 m121;
                                u64 m109;
                                u64 m105;
                                if (v16 < v17) {
                                    u64 m81;
                                    u64 m87;
                                    if (v18 < v16) {
                                        Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, JUNK_X(3), JUNK_X(4), l17);
                                        m81 = l15;
                                        goto tail7;
                                    }
                                    {
                                        Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, JUNK_X(3), JUNK_X(4), l17);
                                        Fn_memcpy(l15, (u64)((u64)l15 + 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                        u64 r37 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l15 + 0x2C), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                        u32 v19 = At<u32>((void*)l15, 0x34);
                                        if (!(v18 >= v19)) {
                                            Fn_memcpy((u64)(u64)(loc24 + 0x0), (u64)((u64)l15 + 0x2C), 0x2C, 0x0, 0x0, 0x0);
                                            m81 = (u64)((u64)l15 + 0x2C);
                                            goto tail7;
                                        }
                                        m87 = r37;
                                        goto tail8;
                                    }
                                    tail7:;
                                    {
                                        Fn_memcpy(m81, (u64)((u64)l15 + 0x58), 0x2B, 0x0, 0x0, 0x0);
                                        m116 = (u8*)l15 + 0x58;
                                        goto tail6;
                                    }
                                    tail8:;
                                    m109 = 0x0;
                                    m105 = m87;
                                } else {
                                    u64 m98;
                                    u64 m94;
                                    if (v18 < v16) {
                                        Fn_memcpy((u64)(u64)(loc24 + 0x0), (u64)((u64)l15 + 0x2C), 0x2C, JUNK_X(3), JUNK_X(4), l17);
                                        Fn_memcpy((u64)((u64)l15 + 0x2C), (u64)((u64)l15 + 0x58), 0x2B, 0x0, 0x0, 0x0);
                                        u64 r42 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l15 + 0x58), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                        u32 v20 = At<u32>((void*)l15, 0x34);
                                        u32 v21 = At<u32>((void*)l15, 0x8);
                                        if (!(v20 >= v21)) {
                                            Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, 0x0, 0x0, 0x0);
                                            Fn_memcpy(l15, (u64)((u64)l15 + 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                            m116 = (u8*)l15 + 0x2C;
                                            goto tail6;
                                        }
                                        m98 = 0x0;
                                        m94 = r42;
                                    } else {
                                        m98 = l17;
                                        m94 = l15;
                                    }
                                    m109 = m98;
                                    m105 = m94;
                                }
                                m125 = m109;
                                m121 = m105;
                                goto tail9;
                                tail6:;
                                {
                                    u64 r45 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)(u64)m116, (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                    m125 = 0x0;
                                    m121 = r45;
                                }
                                tail9:;
                                u32 v22 = At<u32>((void*)l3, -0x24);
                                u32 v23 = At<u32>((void*)l15, 0x60);
                                u64 m149;
                                if (v22 >= v23) {
                                    m149 = m121;
                                } else {
                                    Fn_memcpy((u64)(u64)(loc24 + 0x0), (u64)((u64)l15 + 0x58), 0x2C, JUNK_X(3), JUNK_X(4), m125);
                                    Fn_memcpy((u64)((u64)l15 + 0x58), (u64)((u64)l3 - 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                    u64 r48 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l3 - 0x2C), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                    u32 v24 = At<u32>((void*)l15, 0x60);
                                    u32 v25 = At<u32>((void*)l15, 0x34);
                                    u64 m140;
                                    if (v24 >= v25) {
                                        m140 = r48;
                                    } else {
                                        Fn_memcpy((u64)(u64)(loc24 + 0x0), (u64)((u64)l15 + 0x2C), 0x2C, 0x0, 0x0, 0x0);
                                        Fn_memcpy((u64)((u64)l15 + 0x2C), (u64)((u64)l15 + 0x58), 0x2B, 0x0, 0x0, 0x0);
                                        u64 r51 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l15 + 0x58), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                        u32 v26 = At<u32>((void*)l15, 0x34);
                                        u32 v27 = At<u32>((void*)l15, 0x8);
                                        u64 m132;
                                        if (v26 >= v27) {
                                            m132 = r51;
                                        } else {
                                            Fn_memcpy((u64)(u64)(loc24 + 0x0), l15, 0x2C, 0x0, 0x0, 0x0);
                                            Fn_memcpy(l15, (u64)((u64)l15 + 0x2C), 0x2B, 0x0, 0x0, 0x0);
                                            u64 r54 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)l15 + 0x2C), (u64)(u64)(loc24 + 0x0), 0x2B, 0x0, 0x0, 0x0);
                                            m132 = r54;
                                        }
                                        m140 = m132;
                                    }
                                    m149 = m140;
                                }
                                return m149;
                            }
                        case 3:
                            {
                                return Fn_Sort5Key8(l15, (u8*)l15 + 0x2C, (u8*)l15 + 0x58, (u8*)l15 + 0x84, (u8*)l3 - 0x2C, l17, l14);
                            }
                        }
                    }
                }
            }
        }
    }
}
