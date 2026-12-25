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

void Fn_710014B994(u64, u32, f64) __asm__("_Z13MoveCharacterP17AnimatedCharacterbd");
u64 Fn_Init3C60C(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z9Init3C60CP8Obj3C60Cmmmmmmmffffffff");
Pair2 Fn_Init3C8B4(u64, u64, u64) __asm__("_Z9Init3C8B4P8Obj3C8B4mmf");
Pair2 Fn_Init43330(u64, void*) __asm__("_Z9Init43330P8Obj43330Ph") NOCAPTURE;

struct Obj25560 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7100025560(Obj25560* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100025560");

// 0x7100025560
void Fn_7100025560(Obj25560* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 m199;
    if ((u8*)v0 == (u8*)v1) {
        m199 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>(a1, 0x6F02E0);
        f32 v3 = At<f32>((void*)v2, 0x0);
        f32 t0 = v3 * f0;
        f64 t1 = (f64)t0;
        u64 m170;
        f32 l0 = f0;
        f32 l1 = v3;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v0;
        u64 l12 = 0x0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v4 = At<u64>((void*)l11, 0x10);
            u64 v5 = At<u64>((void*)v4, 0xA0);
            f32 m142;
            f32 m143;
            f32 m144;
            f32 m145;
            u64 m146;
            u64 m147;
            u64 m150;
            u64 m154;
            u64 m155;
            u64 m156;
            u64 m157;
            u64 m158;
            u64 m159;
            if (v5 == 0) {
                m142 = l4;
                m143 = l5;
                m144 = l6;
                m145 = l7;
                m146 = l8;
                m147 = l9;
                m150 = l10;
                m154 = l12;
                m155 = l13;
                m156 = l14;
                m157 = l15;
                m158 = l16;
                m159 = l17;
            } else {
                u64 t2 = (u64)(v4 + 0x3ECFull);
                u32 v6 = (u32)At<u8>(a1, 0x6F0928);
                u32 v7 = (u32)At<u8>((void*)t2, 0x0);
                u32 v8 = (u32)At<u8>((void*)t2, 0x1);
                u32 v9 = At<u32>((void*)v5, 0x10);
                u32 t3 = (u32)(((v7 != 0x0u) ? v8 == 0x0u : 0) ? 1 : 0);
                u64 v10 = At<u64>((void*)v5, 0x18);
                u32 t4 = (u32)(t3 & v6);
                At<u64>(loc8, 0x0) = v10;
                f32 m19;
                f32 m20;
                f32 m21;
                f32 m22;
                u64 m23;
                u64 m24;
                u64 m27;
                u64 m28;
                u64 m29;
                u64 m30;
                u64 m31;
                u64 m32;
                if (v9 != 0) {
                    At<void*>(loc0, 0x0) = (u8*)v5 + 0x10;
                    u64 m11;
                    u64 m12;
                    f32 l18 = l0;
                    u64 l19 = v10;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l19, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0xD8);
                        u64 r0 = ((u64 (*)(u64, f32, f32))v13)(v11, l18, JUNK_S(1));
                        u64 m4;
                        u64 m5;
                        if ((((u32)r0 >> 0) & 1) == 0) {
                            u64 v14 = At<u64>(loc8, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x30);
                            Pair2 p1 = ((Pair2 (*)(u64, u64, f64))v17)(v15, (u64)t4, t1);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 v18 = At<u64>(loc8, 0x0);
                            m4 = (u64)((u64)v18 + 0x8);
                            m5 = y1;
                        } else {
                            u64 v19 = At<u64>(loc0, 0x0);
                            Pair2 p2 = Fn_Init43330(v19, (loc8 + 0x0));
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            m4 = r2;
                            m5 = y2;
                        }
                        u64 v20 = At<u64>((void*)v5, 0x18);
                        At<u64>(loc8, 0x0) = m4;
                        u64 v21 = (u64)(s32)At<u32>((void*)v5, 0x10);
                        u64 t5 = (u64)(v20 + (v21 << 3));
                        if ((u8*)m4 == (u8*)t5) {
                            m11 = m4;
                            m12 = m5;
                            break;
                        } else {
                            l19 = m4;
                            continue;
                        }
                    }
                    m19 = 0.0f;
                    m20 = 0.0f;
                    m21 = 0.0f;
                    m22 = 0.0f;
                    m23 = m11;
                    m24 = m12;
                    m27 = 0x0;
                    m28 = 0x0;
                    m29 = 0x0;
                    m30 = 0x0;
                    m31 = 0x0;
                    m32 = 0x0;
                } else {
                    m19 = l4;
                    m20 = l5;
                    m21 = l6;
                    m22 = l7;
                    m23 = v10;
                    m24 = l9;
                    m27 = l10;
                    m28 = l13;
                    m29 = l14;
                    m30 = l15;
                    m31 = l16;
                    m32 = l17;
                }
                u32 v22 = At<u32>((void*)v5, 0x0);
                f32 m119;
                f32 m120;
                f32 m121;
                f32 m122;
                u64 m123;
                u64 m124;
                u64 m127;
                u64 m130;
                u64 m131;
                u64 m132;
                u64 m133;
                u64 m134;
                u64 m135;
                if ((s32)v22 >= (s32)0x1u) {
                    f32 m99;
                    f32 m100;
                    f32 m101;
                    f32 m102;
                    u64 m103;
                    u64 m104;
                    u64 m105;
                    u64 m108;
                    u64 m109;
                    u64 m110;
                    u64 m111;
                    u64 m112;
                    u64 m113;
                    f32 l20 = m19;
                    f32 l21 = m20;
                    f32 l22 = m21;
                    f32 l23 = m22;
                    u64 l24 = m23;
                    u64 l25 = m24;
                    u64 l26 = m27;
                    u64 l27 = 0x0;
                    u64 l28 = l12;
                    u64 l29 = m28;
                    u64 l30 = m29;
                    u64 l31 = m30;
                    u64 l32 = m31;
                    u64 l33 = m32;
                    for (;;) {
                        u64 v23 = At<u64>((void*)v5, 0x8);
                        u64 t6 = (u64)((u8*)v23) + ((u64)(s32)(u32)l27 << 3);
                        u64 v24 = At<u64>((void*)t6, 0x0);
                        u64 m87;
                        f32 m79;
                        f32 m80;
                        f32 m81;
                        f32 m82;
                        u64 m83;
                        u64 m84;
                        u64 m85;
                        u64 m88;
                        u64 m89;
                        u64 m90;
                        u64 m91;
                        u64 m92;
                        u64 m93;
                        if (v24 == 0) {
                            m87 = l27;
                            m79 = l20;
                            m80 = l21;
                            m81 = l22;
                            m82 = l23;
                            m83 = l24;
                            m84 = l25;
                            m85 = l26;
                            m88 = l28;
                            m89 = l29;
                            m90 = l30;
                            m91 = l31;
                            m92 = l32;
                            m93 = l33;
                        } else {
                            u64 r3 = Fn_Init3C60C(v24, l25, l26, l29, l30, l31, l32, l33);
                            u64 m73;
                            u64 m70;
                            u64 m71;
                            u64 m74;
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                goto tail0;
                            }
                            {
                                u32 v25 = (u32)At<u16>((void*)v24, 0x1C);
                                u64 t7 = (u64)(v24 + (u64)v25);
                                u32 v26 = (u32)At<u16>((void*)t7, 0x26);
                                if ((u64)v26 == 0) {
                                    goto tail0;
                                }
                                u64 t8 = (u64)(t7 + (u64)v26);
                                f32 v27 = At<f32>((void*)t8, 0x10);
                                f32 t9 = t0 + v27;
                                At<f32>((void*)t8, 0x10) = t9;
                                u32 m37;
                                u64 m35;
                                u64 m36;
                                if (t9 > 15.0f) {
                                    goto tail2;
                                } else {
                                    goto tail0;
                                }
                                tail2:;
                                {
                                    u64 v28 = At<u64>((void*)v5, 0x8);
                                    u64 t10 = (u64)(s32)(u32)l27;
                                    u64 t11 = (u64)(v28 + (t10 << 3));
                                    u64 t12 = (u64)(t11 + 0x8ull);
                                    Pair2 p4 = Fn_Init3C8B4(v5, t11, t12);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    u32 t13 = (u32)((u32)l27 - 0x1u);
                                    m37 = t13;
                                    m35 = r4;
                                    m36 = y4;
                                }
                                m73 = (u64)m37;
                                m70 = m35;
                                m71 = m36;
                                m74 = l28;
                                goto tail4;
                            }
                            tail0:;
                            {
                                Fn_710014B994(v24, (u64)t4, t1);
                                u32 v29 = (u32)At<u16>((void*)v24, 0x18);
                                u64 m64;
                                u64 m61;
                                u64 m62;
                                u64 m54;
                                u64 m65;
                                if ((u64)v29 == 0) {
                                    m54 = l28;
                                    goto tail5;
                                }
                                {
                                    u64 t14 = (u64)(v24 + (u64)v29);
                                    u64 v30 = At<u64>((void*)t14, 0x48);
                                    if (v30 == 0) {
                                        m54 = l28;
                                        goto tail5;
                                    }
                                    u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x0);
                                    if ((u32)v31 == 0) {
                                        m54 = l28;
                                        goto tail5;
                                    }
                                    u64 v32 = At<u64>((void*)v30, 0x8);
                                    u64 t15 = (u64)(v31 << 3);
                                    u64 m45;
                                    u64 m46;
                                    u64 l34 = v32;
                                    u64 l35 = t15;
                                    for (;;) {
                                        u64 v33 = At<u64>((void*)l34, 0x0);
                                        u64 v34 = At<u64>((void*)v33, 0x18);
                                        u64 v35 = At<u64>((void*)v34, 0x0);
                                        u64 v36 = At<u64>((void*)v35, 0xD8);
                                        Pair2 p6 = ((Pair2 (*)(u64))v36)(v34);
                                        u64 r6 = p6.x;
                                        u64 y6 = p6.y;
                                        if ((((u32)r6 >> 0) & 1) == 0) {
                                            m45 = r6;
                                            m46 = y6;
                                            break;
                                        } else {
                                            u64 t16 = (u64)(l35 - 0x8ull);
                                            if (l35 != 0x8ull) {
                                                u64 nl34 = (u64)((u64)l34 + 0x8);
                                                u64 nl35 = t16;
                                                l34 = nl34;
                                                l35 = nl35;
                                                continue;
                                            } else {
                                                m54 = t16;
                                                goto tail5;
                                            }
                                        }
                                    }
                                    m64 = l27;
                                    m61 = m45;
                                    m62 = m46;
                                    m65 = l35;
                                    goto tail8;
                                }
                                tail5:;
                                {
                                    u64 v37 = At<u64>((void*)v5, 0x8);
                                    u64 t17 = (u64)(s32)(u32)l27;
                                    u64 t18 = (u64)(v37 + (t17 << 3));
                                    u64 t19 = (u64)(t18 + 0x8ull);
                                    Pair2 p7 = Fn_Init3C8B4(v5, t18, t19);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    u32 t20 = (u32)((u32)l27 - 0x1u);
                                    m64 = (u64)t20;
                                    m61 = r7;
                                    m62 = y7;
                                    m65 = m54;
                                }
                                tail8:;
                                m73 = m64;
                                m70 = m61;
                                m71 = m62;
                                m74 = m65;
                            }
                            tail4:;
                            m87 = m73;
                            m79 = 0.0f;
                            m80 = 0.0f;
                            m81 = 0.0f;
                            m82 = 0.0f;
                            m83 = m70;
                            m84 = m71;
                            m85 = 0x0;
                            m88 = m74;
                            m89 = 0x0;
                            m90 = 0x0;
                            m91 = 0x0;
                            m92 = 0x0;
                            m93 = 0x0;
                        }
                        u32 v38 = At<u32>((void*)v5, 0x0);
                        u32 t21 = (u32)((u32)m87 + 0x1u);
                        if ((s32)t21 >= (s32)v38) {
                            m99 = m79;
                            m100 = m80;
                            m101 = m81;
                            m102 = m82;
                            m103 = m83;
                            m104 = m84;
                            m105 = m85;
                            m108 = m88;
                            m109 = m89;
                            m110 = m90;
                            m111 = m91;
                            m112 = m92;
                            m113 = m93;
                            break;
                        } else {
                            f32 nl20 = m79;
                            f32 nl21 = m80;
                            f32 nl22 = m81;
                            f32 nl23 = m82;
                            u64 nl24 = m83;
                            u64 nl25 = m84;
                            u64 nl26 = m85;
                            u64 nl27 = (u64)t21;
                            u64 nl28 = m88;
                            u64 nl29 = m89;
                            u64 nl30 = m90;
                            u64 nl31 = m91;
                            u64 nl32 = m92;
                            u64 nl33 = m93;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            l30 = nl30;
                            l31 = nl31;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        }
                    }
                    m119 = m99;
                    m120 = m100;
                    m121 = m101;
                    m122 = m102;
                    m123 = m103;
                    m124 = m104;
                    m127 = m105;
                    m130 = m108;
                    m131 = m109;
                    m132 = m110;
                    m133 = m111;
                    m134 = m112;
                    m135 = m113;
                } else {
                    m119 = m19;
                    m120 = m20;
                    m121 = m21;
                    m122 = m22;
                    m123 = m23;
                    m124 = m24;
                    m127 = m27;
                    m130 = l12;
                    m131 = m28;
                    m132 = m29;
                    m133 = m30;
                    m134 = m31;
                    m135 = m32;
                }
                m142 = m119;
                m143 = m120;
                m144 = m121;
                m145 = m122;
                m146 = m123;
                m147 = m124;
                m150 = m127;
                m154 = m130;
                m155 = m131;
                m156 = m132;
                m157 = m133;
                m158 = m134;
                m159 = m135;
            }
            u64 v39 = At<u64>((void*)l11, 0x8);
            if ((u8*)v39 != (u8*)v1) {
                f32 nl4 = m142;
                f32 nl5 = m143;
                f32 nl6 = m144;
                f32 nl7 = m145;
                u64 nl8 = m146;
                u64 nl9 = m147;
                u64 nl10 = m150;
                u64 nl11 = v39;
                u64 nl12 = m154;
                u64 nl13 = m155;
                u64 nl14 = m156;
                u64 nl15 = m157;
                u64 nl16 = m158;
                u64 nl17 = m159;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m170 = m146;
                break;
            }
        }
        m199 = m170;
    }
}
