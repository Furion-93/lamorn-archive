// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_7100302DB0(void*, u64, void*, u64, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("_ZN7HitHalfC2E12EntityHandleRK9HitDamagemRK15GameVariableRefS0_S0_RK13OptionalPlaceRK13OptionalValueINS_8PositionEE");
void Fn_710034A094(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN10DamageInfoC2ERKS_");
u64 Fn_710062553C(void*, void*, f32, f32, f32, f32) __asm__("Fn_710062553C");
Floats4f Fn_b5_Object301C94(void*, u64, f32, f32, f32, f32) __asm__("_ZN2b512Object301C94D1Ev");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct ObjC2389C {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0xDC];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

void InitC2389C(ObjC2389C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C2389C
void InitC2389C(ObjC2389C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x1A58];
    u32 v0 = At<u32>(a2, 0x3F8);
    Fn_710034A094((loc8 + 0xE58), a2, f0, f1, f2, f3, f4, f5, f6, f7);
    At<u8>(loc8, 0x17A8) = 0x0;
    At<u64>(loc8, 0x17CD) = 0x0;
    At<u32>(loc8, 0x17D8) = 0x0;
    At<u64>(loc8, 0x1860) = 0x0;
    At<u64>(loc8, 0x1868) = 0x0;
    At<u64>(loc8, 0x17B0) = 0x0;
    At<u64>(loc8, 0x17B8) = 0x0;
    At<u64>(loc8, 0x17C0) = 0x0;
    At<u64>(loc8, 0x17C8) = 0x0;
    At<void*>(loc8, 0x1870) = (loc8 + 0x17DC);
    At<u32>(loc8, 0x1878) = 0x0;
    At<u8>(loc8, 0x187C) = 0x0;
    At<u32>(loc8, 0x1880) = 0x0;
    At<u64>(loc8, 0x1988) = 0x0;
    At<u64>(loc8, 0x1990) = 0x0;
    At<void*>(loc8, 0x1998) = (loc8 + 0x1884);
    At<u32>(loc8, 0x19A0) = 0x0;
    Floats4f r1 = Fn_memset((loc8 + 0x19A8), 0x0, 0x61);
    At<u8>(loc8, 0x1A54) = 0x0;
    At<u8>(loc8, 0x1A09) = 0x1;
    At<u8>(loc8, 0x1A20) = 0x0;
    Floats4f r2 = Fn_7100302DB0((loc8 + 0x0), (u64)v0, (loc8 + 0xE58), 0x0, G_71013CB294, 0xFFFFFFFF, 0xFFFFFFFF, (loc8 + 0x1A24), (loc8 + 0x1A14), r1.f0, r1.f1, r1.f2, r1.f3);
    u64 v1 = At<u64>(loc8, 0x1990);
    f32 m8;
    f32 m9;
    f32 m10;
    f32 m11;
    if (v1 != 0) {
        u64 v2 = At<u64>(G_710182C348, 0x10);
        u64 v3 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v1 - v3);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v2) + t2;
        u64 v4 = At<u64>((void*)t3, 0x0);
        u64 v5 = At<u64>(G_710182C368, 0);
        u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        if (t4 == 0) {
            m0 = r2.f0;
            m1 = r2.f1;
            m2 = r2.f2;
            m3 = r2.f3;
        } else {
            u64 v6 = At<u64>((void*)t4, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x30);
            Floats4f r3 = ((Floats4f (*)(u64, u64))v7)(t4, v1);
            m0 = r3.f0;
            m1 = r3.f1;
            m2 = r3.f2;
            m3 = r3.f3;
        }
        m8 = m0;
        m9 = m1;
        m10 = m2;
        m11 = m3;
    } else {
        m8 = r2.f0;
        m9 = r2.f1;
        m10 = r2.f2;
        m11 = r2.f3;
    }
    u64 v8 = At<u64>(loc8, 0x1868);
    u64 m29;
    f32 m24;
    f32 m25;
    f32 m26;
    f32 m27;
    if (v8 != 0) {
        u64 v9 = At<u64>(G_710182C348, 0x10);
        u64 v10 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v8 - v10);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v9) + t7;
        u64 v11 = At<u64>((void*)t8, 0x0);
        u64 v12 = At<u64>(G_710182C368, 0);
        u64 t9 = (u64)((v11 == 0x0ull) ? v12 : v11);
        u64 m21;
        f32 m16;
        f32 m17;
        f32 m18;
        f32 m19;
        if (t9 == 0) {
            m21 = v8;
            m16 = m8;
            m17 = m9;
            m18 = m10;
            m19 = m11;
        } else {
            u64 v13 = At<u64>((void*)t9, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x30);
            Floats4f r4 = ((Floats4f (*)(u64, u64))v14)(t9, v8);
            u64 xj4_1 = JUNK_X(1);
            m21 = xj4_1;
            m16 = r4.f0;
            m17 = r4.f1;
            m18 = r4.f2;
            m19 = r4.f3;
        }
        m29 = m21;
        m24 = m16;
        m25 = m17;
        m26 = m18;
        m27 = m19;
    } else {
        m29 = v8;
        m24 = m8;
        m25 = m9;
        m26 = m10;
        m27 = m11;
    }
    u32 v15 = (u32)At<u8>(loc8, 0x17A8);
    u64 m37;
    f32 m32;
    f32 m33;
    f32 m34;
    f32 m35;
    if (v15 != 0) {
        Floats4f r5 = Fn_b5_Object301C94((loc8 + 0x1300), m29, m24, m25, m26, m27);
        u64 xj5_1 = JUNK_X(1);
        m37 = xj5_1;
        m32 = r5.f0;
        m33 = r5.f1;
        m34 = r5.f2;
        m35 = r5.f3;
    } else {
        m37 = m29;
        m32 = m24;
        m33 = m25;
        m34 = m26;
        m35 = m27;
    }
    Floats4f r6 = Fn_b5_Object301C94((loc8 + 0xE58), m37, m32, m33, m34, m35);
    u64 xj6_0 = JUNK_X(0);
    u64 v16 = At<u64>(a2, 0xDE0);
    u64 m44;
    if (v16 == 0x1ull) {
        m44 = xj6_0;
    } else {
        u64 r7 = Fn_710062553C((loc8 + 0x0), a2, r6.f0, r6.f1, r6.f2, r6.f3);
        m44 = r7;
    }
    u64 v17 = self->mUnk128;
    u64 m60;
    if (v17 == 0) {
        m60 = m44;
    } else {
        u64 m53;
        u64 l0 = m44;
        u64 l1 = v17;
        for (;;) {
            u64 v18 = At<u64>((void*)l1, 0x18);
            u64 v19 = At<u64>((void*)l1, 0x20);
            u64 v20 = At<u64>((void*)l1, 0x28);
            u64 t10 = (u64)(v18 + (u64)((s64)v20 >> 1));
            u64 m47;
            if ((((u32)v20 >> 0) & 1) == 0) {
                m47 = v19;
            } else {
                u64 v21 = At<u64>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)v21) + v19;
                u64 v22 = At<u64>((void*)t11, 0x0);
                m47 = v22;
            }
            u64 v23 = At<u64>((void*)l1, 0x10);
            u64 r8 = ((u64 (*)(u64, u64, void*))m47)(t10, a1, (loc8 + 0x0));
            if (v23 != 0) {
                u64 nl0 = r8;
                u64 nl1 = v23;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m53 = r8;
                break;
            }
        }
        m60 = m53;
    }
    u64 v24 = self->mUnk120;
    u64 v25 = (u64)(s32)self->mUnk40;
    u64 t12 = (u64)(v24 + (v25 << 5));
    u64 l2 = m60;
    u64 l3 = t12;
    for (;;) {
        u64 v26 = self->mUnk120;
        if (l3 == v26) {
            break;
        } else {
            u64 v27 = At<u64>((void*)l3, -0x20);
            u64 v28 = At<u64>((void*)l3, -0x18);
            u64 v29 = At<u64>((void*)l3, -0x10);
            u64 t13 = (u64)(v27 + (u64)((s64)v29 >> 1));
            u64 m64;
            if ((((u32)v29 >> 0) & 1) == 0) {
                m64 = v28;
            } else {
                u64 v30 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)((u8*)v30) + v28;
                u64 v31 = At<u64>((void*)t14, 0x0);
                m64 = v31;
            }
            u64 r9 = ((u64 (*)(u64, u64, void*))m64)(t13, a1, (loc8 + 0x0));
            if ((u32)r9 != 0x1u) {
                u64 nl2 = r9;
                u64 nl3 = (u64)((u64)l3 - 0x20);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v32 = At<u64>(loc8, 0xDA0);
    f32 m78;
    f32 m79;
    f32 m80;
    f32 m81;
    if (v32 != 0) {
        u64 v33 = At<u64>(G_710182C348, 0x10);
        u64 v34 = At<u64>(G_710182C348, 0);
        u64 t15 = (u64)(v32 - v34);
        u64 t16 = (u64)(t15 >> 17);
        u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
        u64 t18 = (u64)((u8*)v33) + t17;
        u64 v35 = At<u64>((void*)t18, 0x0);
        u64 v36 = At<u64>(G_710182C368, 0);
        u64 t19 = (u64)((v35 == 0x0ull) ? v36 : v35);
        f32 m70;
        f32 m71;
        f32 m72;
        f32 m73;
        if (t19 == 0) {
            m70 = JUNK_S(0);
            m71 = JUNK_S(1);
            m72 = JUNK_S(2);
            m73 = JUNK_S(3);
        } else {
            u64 v37 = At<u64>((void*)t19, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x30);
            Floats4f r10 = ((Floats4f (*)(u64, u64))v38)(t19, v32);
            m70 = r10.f0;
            m71 = r10.f1;
            m72 = r10.f2;
            m73 = r10.f3;
        }
        m78 = m70;
        m79 = m71;
        m80 = m72;
        m81 = m73;
    } else {
        m78 = JUNK_S(0);
        m79 = JUNK_S(1);
        m80 = JUNK_S(2);
        m81 = JUNK_S(3);
    }
    u64 v39 = At<u64>(loc8, 0xD58);
    f32 m94;
    f32 m95;
    f32 m96;
    f32 m97;
    if (v39 != 0) {
        u64 v40 = At<u64>(G_710182C348, 0x10);
        u64 v41 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(v39 - v41);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v40) + t22;
        u64 v42 = At<u64>((void*)t23, 0x0);
        u64 v43 = At<u64>(G_710182C368, 0);
        u64 t24 = (u64)((v42 == 0x0ull) ? v43 : v42);
        f32 m86;
        f32 m87;
        f32 m88;
        f32 m89;
        if (t24 == 0) {
            m86 = m78;
            m87 = m79;
            m88 = m80;
            m89 = m81;
        } else {
            u64 v44 = At<u64>((void*)t24, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x30);
            Floats4f r11 = ((Floats4f (*)(u64, u64))v45)(t24, v39);
            m86 = r11.f0;
            m87 = r11.f1;
            m88 = r11.f2;
            m89 = r11.f3;
        }
        m94 = m86;
        m95 = m87;
        m96 = m88;
        m97 = m89;
    } else {
        m94 = m78;
        m95 = m79;
        m96 = m80;
        m97 = m81;
    }
    u64 v46 = At<u64>(loc8, 0xC98);
    f32 m110;
    f32 m111;
    f32 m112;
    f32 m113;
    if (v46 != 0) {
        u64 v47 = At<u64>(G_710182C348, 0x10);
        u64 v48 = At<u64>(G_710182C348, 0);
        u64 t25 = (u64)(v46 - v48);
        u64 t26 = (u64)(t25 >> 17);
        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
        u64 t28 = (u64)((u8*)v47) + t27;
        u64 v49 = At<u64>((void*)t28, 0x0);
        u64 v50 = At<u64>(G_710182C368, 0);
        u64 t29 = (u64)((v49 == 0x0ull) ? v50 : v49);
        f32 m102;
        f32 m103;
        f32 m104;
        f32 m105;
        if (t29 == 0) {
            m102 = m94;
            m103 = m95;
            m104 = m96;
            m105 = m97;
        } else {
            u64 v51 = At<u64>((void*)t29, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x30);
            Floats4f r12 = ((Floats4f (*)(u64, u64))v52)(t29, v46);
            m102 = r12.f0;
            m103 = r12.f1;
            m104 = r12.f2;
            m105 = r12.f3;
        }
        m110 = m102;
        m111 = m103;
        m112 = m104;
        m113 = m105;
    } else {
        m110 = m94;
        m111 = m95;
        m112 = m96;
        m113 = m97;
    }
    u64 v53 = At<u64>(loc8, 0xC50);
    f32 m126;
    f32 m127;
    f32 m128;
    f32 m129;
    if (v53 != 0) {
        u64 v54 = At<u64>(G_710182C348, 0x10);
        u64 v55 = At<u64>(G_710182C348, 0);
        u64 t30 = (u64)(v53 - v55);
        u64 t31 = (u64)(t30 >> 17);
        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
        u64 t33 = (u64)((u8*)v54) + t32;
        u64 v56 = At<u64>((void*)t33, 0x0);
        u64 v57 = At<u64>(G_710182C368, 0);
        u64 t34 = (u64)((v56 == 0x0ull) ? v57 : v56);
        f32 m118;
        f32 m119;
        f32 m120;
        f32 m121;
        if (t34 == 0) {
            m118 = m110;
            m119 = m111;
            m120 = m112;
            m121 = m113;
        } else {
            u64 v58 = At<u64>((void*)t34, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x30);
            Floats4f r13 = ((Floats4f (*)(u64, u64))v59)(t34, v53);
            m118 = r13.f0;
            m119 = r13.f1;
            m120 = r13.f2;
            m121 = r13.f3;
        }
        m126 = m118;
        m127 = m119;
        m128 = m120;
        m129 = m121;
    } else {
        m126 = m110;
        m127 = m111;
        m128 = m112;
        m129 = m113;
    }
    u64 v60 = At<u64>(loc8, 0xB38);
    f32 m142;
    f32 m143;
    f32 m144;
    f32 m145;
    if (v60 != 0) {
        u64 v61 = At<u64>(G_710182C348, 0x10);
        u64 v62 = At<u64>(G_710182C348, 0);
        u64 t35 = (u64)(v60 - v62);
        u64 t36 = (u64)(t35 >> 17);
        u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
        u64 t38 = (u64)((u8*)v61) + t37;
        u64 v63 = At<u64>((void*)t38, 0x0);
        u64 v64 = At<u64>(G_710182C368, 0);
        u64 t39 = (u64)((v63 == 0x0ull) ? v64 : v63);
        f32 m134;
        f32 m135;
        f32 m136;
        f32 m137;
        if (t39 == 0) {
            m134 = m126;
            m135 = m127;
            m136 = m128;
            m137 = m129;
        } else {
            u64 v65 = At<u64>((void*)t39, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x30);
            Floats4f r14 = ((Floats4f (*)(u64, u64))v66)(t39, v60);
            m134 = r14.f0;
            m135 = r14.f1;
            m136 = r14.f2;
            m137 = r14.f3;
        }
        m142 = m134;
        m143 = m135;
        m144 = m136;
        m145 = m137;
    } else {
        m142 = m126;
        m143 = m127;
        m144 = m128;
        m145 = m129;
    }
    u64 v67 = At<u64>(loc8, 0xA10);
    u64 m163;
    f32 m158;
    f32 m159;
    f32 m160;
    f32 m161;
    if (v67 != 0) {
        u64 v68 = At<u64>(G_710182C348, 0x10);
        u64 v69 = At<u64>(G_710182C348, 0);
        u64 t40 = (u64)(v67 - v69);
        u64 t41 = (u64)(t40 >> 17);
        u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
        u64 t43 = (u64)((u8*)v68) + t42;
        u64 v70 = At<u64>((void*)t43, 0x0);
        u64 v71 = At<u64>(G_710182C368, 0);
        u64 t44 = (u64)((v70 == 0x0ull) ? v71 : v70);
        u64 m155;
        f32 m150;
        f32 m151;
        f32 m152;
        f32 m153;
        if (t44 == 0) {
            m155 = v67;
            m150 = m142;
            m151 = m143;
            m152 = m144;
            m153 = m145;
        } else {
            u64 v72 = At<u64>((void*)t44, 0x0);
            u64 v73 = At<u64>((void*)v72, 0x30);
            Floats4f r15 = ((Floats4f (*)(u64, u64))v73)(t44, v67);
            u64 xj15_1 = JUNK_X(1);
            m155 = xj15_1;
            m150 = r15.f0;
            m151 = r15.f1;
            m152 = r15.f2;
            m153 = r15.f3;
        }
        m163 = m155;
        m158 = m150;
        m159 = m151;
        m160 = m152;
        m161 = m153;
    } else {
        m163 = v67;
        m158 = m142;
        m159 = m143;
        m160 = m144;
        m161 = m145;
    }
    u32 v74 = (u32)At<u8>(loc8, 0x950);
    u64 m171;
    f32 m166;
    f32 m167;
    f32 m168;
    f32 m169;
    if (v74 != 0) {
        Floats4f r16 = Fn_b5_Object301C94((loc8 + 0x4A8), m163, m158, m159, m160, m161);
        u64 xj16_1 = JUNK_X(1);
        m171 = xj16_1;
        m166 = r16.f0;
        m167 = r16.f1;
        m168 = r16.f2;
        m169 = r16.f3;
    } else {
        m171 = m163;
        m166 = m158;
        m167 = m159;
        m168 = m160;
        m169 = m161;
    }
    Fn_b5_Object301C94((loc8 + 0x0), m171, m166, m167, m168, m169);
}
