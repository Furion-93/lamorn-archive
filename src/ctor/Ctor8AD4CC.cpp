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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn_71008ADC48(u64) __asm__("Fn_71008ADC48");
void Fn_CInputStream_Read(u64, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Invoke8ADC54(void*, void*, u64) __asm__("_Z12Invoke8ADC54P18DelegateList8ADC54Pv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8AD4CC {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
};

void Fn_71008AD4CC(Obj8AD4CC* self, u64 a1, u64 a2) __asm__("Fn_71008AD4CC");

// 0x71008AD4CC
void Fn_71008AD4CC(Obj8AD4CC* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x4];
    u64 r0 = Fn_71008ADC48(a1);
    u64 r1 = Fn_CInputStream_ReadLong(r0);
    void* m167;
    if ((u32)r1 == 0) {
        m167 = self;
    } else {
        At<u32>(loc8, 0xC) = (u32)r1;
        At<u32>(loc8, 0x10) = (u32)a2;
        u64 l0 = r1;
        u64 l1 = 0xAAAAAAAAAAAAAAAB;
        u64 l2 = (u64)(u32)a2;
        u64 l3 = 0xCCCCCCCCCCCCCCCD;
        u64 l4 = 0x6666666666666667;
        u64 l5 = 0x18;
        u64 l6 = 0x0;
        u64 l7 = 0x3;
        for (;;) {
            u32 v0 = (u32)At<u8>((void*)r0, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m5;
            u64 m1;
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m6;
            u64 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(r0, (loc1C + 0x0), 0x4, 0x0);  // cold
                u32 v1 = At<u32>(loc8, 0xC);  // cold
                u32 v2 = At<u32>(loc8, 0x10);  // cold
                u32 v3 = At<u32>(loc1C, 0x0);  // cold
                m5 = v3;  // cold
                m1 = (u64)v2;  // cold
                m2 = 0xCCCCCCCCCCCCCCCD;  // cold
                m3 = 0x6666666666666667;  // cold
                m4 = 0x18;  // cold
                m6 = 0x3;  // cold
                m0 = (u64)v1;  // cold
            } else {
                u64 v4 = At<u64>((void*)r0, 0x20);
                u64 v5 = At<u64>((void*)r0, 0x8);
                u64 t0 = (u64)((u8*)v4) + v5;
                u32 v6 = At<u32>((void*)t0, 0x0);
                At<void*>((void*)r0, 0x8) = (u8*)v5 + 0x4;
                u64 v7 = At<u64>((void*)r0, 0x30);
                At<void*>((void*)r0, 0x30) = (u8*)v7 + 0x4;
                m5 = v6;
                m1 = l2;
                m2 = l3;
                m3 = l4;
                m4 = l5;
                m6 = l7;
                m0 = l0;
            }
            u32 v8 = At<u32>((void*)r0, 0x38);
            u32 m7;
            if (v8 == 0) {
                u32 t1 = (u32)((u32)(m5) >> 24 | ((u32)(m5) >> 8 & 0xFF00) | ((u32)(m5) << 8 & 0xFF0000) | (u32)(m5) << 24);  // cold
                m7 = t1;  // cold
            } else {
                m7 = m5;
            }
            u32 v9 = (u32)At<u8>((void*)r0, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m15;
            u32 m13;
            u64 m9;
            u64 m10;
            u64 m11;
            u64 m12;
            u64 m14;
            u64 m8;
            if (v9 == 0) {
                Fn_CInputStream_Read(r0, (loc1C + 0x0), 0x4, 0x0);  // warm 2
                u32 v10 = At<u32>(loc8, 0xC);  // warm 2
                u32 v11 = At<u32>(loc8, 0x10);  // warm 2
                u32 v12 = At<u32>(loc1C, 0x0);  // warm 2
                u32 v13 = At<u32>((void*)r0, 0x38);  // warm 2
                m15 = v13;  // warm 2
                m13 = v12;  // warm 2
                m9 = (u64)v11;  // warm 2
                m10 = 0xCCCCCCCCCCCCCCCD;  // warm 2
                m11 = 0x6666666666666667;  // warm 2
                m12 = 0x18;  // warm 2
                m14 = 0x3;  // warm 2
                m8 = (u64)v10;  // warm 2
            } else {
                u64 v14 = At<u64>((void*)r0, 0x20);
                u64 v15 = At<u64>((void*)r0, 0x8);
                u64 t2 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t2, 0x0);
                At<void*>((void*)r0, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>((void*)r0, 0x30);
                At<void*>((void*)r0, 0x30) = (u8*)v17 + 0x4;
                m15 = v8;
                m13 = v16;
                m9 = m1;
                m10 = m2;
                m11 = m3;
                m12 = m4;
                m14 = m6;
                m8 = m0;
            }
            u32 m16;
            if (m15 == 0) {
                u32 t3 = (u32)((u32)(m13) >> 24 | ((u32)(m13) >> 8 & 0xFF00) | ((u32)(m13) << 8 & 0xFF0000) | (u32)(m13) << 24);  // cold
                m16 = t3;  // cold
            } else {
                m16 = m13;
            }
            u32 v18 = (u32)At<u8>((void*)r0, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m24;
            u32 m22;
            u64 m18;
            u64 m19;
            u64 m20;
            u64 m21;
            u64 m23;
            u64 m17;
            if (v18 == 0) {
                Fn_CInputStream_Read(r0, (loc1C + 0x0), 0x4, 0x0);  // warm 4
                u32 v19 = At<u32>(loc8, 0xC);  // warm 4
                u32 v20 = At<u32>(loc8, 0x10);  // warm 4
                u32 v21 = At<u32>(loc1C, 0x0);  // warm 4
                u32 v22 = At<u32>((void*)r0, 0x38);  // warm 4
                m24 = v22;  // warm 4
                m22 = v21;  // warm 4
                m18 = (u64)v20;  // warm 4
                m19 = 0xCCCCCCCCCCCCCCCD;  // warm 4
                m20 = 0x6666666666666667;  // warm 4
                m21 = 0x18;  // warm 4
                m23 = 0x3;  // warm 4
                m17 = (u64)v19;  // warm 4
            } else {
                u64 v23 = At<u64>((void*)r0, 0x20);
                u64 v24 = At<u64>((void*)r0, 0x8);
                u64 t4 = (u64)((u8*)v23) + v24;
                u32 v25 = At<u32>((void*)t4, 0x0);
                At<void*>((void*)r0, 0x8) = (u8*)v24 + 0x4;
                u64 v26 = At<u64>((void*)r0, 0x30);
                At<void*>((void*)r0, 0x30) = (u8*)v26 + 0x4;
                m24 = m15;
                m22 = v25;
                m18 = m9;
                m19 = m10;
                m20 = m11;
                m21 = m12;
                m23 = m14;
                m17 = m8;
            }
            u32 m25;
            if (m24 == 0) {
                u32 t5 = (u32)((u32)(m22) >> 24 | ((u32)(m22) >> 8 & 0xFF00) | ((u32)(m22) << 8 & 0xFF0000) | (u32)(m22) << 24);  // cold
                m25 = t5;  // cold
            } else {
                m25 = m22;
            }
            f32 t6 = __builtin_bit_cast(f32, m25);
            u64 m38;
            u64 m39;
            u64 m40;
            f32 m35;
            u64 m41;
            u64 m36;
            u64 m37;
            if ((u32)m18 < 0x31u) {
                m38 = m19;  // warm 6
                m39 = m20;  // warm 6
                m40 = m21;  // warm 6
                m35 = t6;  // warm 6
                m41 = m23;  // warm 6
                m36 = m17;  // warm 6
                m37 = m18;  // warm 6
            } else {
                u32 v27 = (u32)At<u8>((void*)r0, 0x29);
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m32;
                u32 m33;
                u64 m28;
                u64 m29;
                u64 m30;
                u64 m31;
                u64 m26;
                u64 m27;
                if (v27 == 0) {
                    Fn_CInputStream_Read(r0, (loc1C + 0x0), 0x4, 0x0);  // warm 7
                    u32 v28 = At<u32>(loc8, 0xC);  // warm 7
                    u32 v29 = At<u32>(loc8, 0x10);  // warm 7
                    u32 v30 = At<u32>(loc1C, 0x0);  // warm 7
                    u32 v31 = At<u32>((void*)r0, 0x38);  // warm 7
                    m32 = v31;  // warm 7
                    m33 = v30;  // warm 7
                    m28 = 0xCCCCCCCCCCCCCCCD;  // warm 7
                    m29 = 0x6666666666666667;  // warm 7
                    m30 = 0x18;  // warm 7
                    m31 = 0x3;  // warm 7
                    m26 = (u64)v28;  // warm 7
                    m27 = (u64)v29;  // warm 7
                } else {
                    u64 v32 = At<u64>((void*)r0, 0x20);
                    u64 v33 = At<u64>((void*)r0, 0x8);
                    u64 t7 = (u64)((u8*)v32) + v33;
                    u32 v34 = At<u32>((void*)t7, 0x0);
                    At<void*>((void*)r0, 0x8) = (u8*)v33 + 0x4;
                    u64 v35 = At<u64>((void*)r0, 0x30);
                    At<void*>((void*)r0, 0x30) = (u8*)v35 + 0x4;
                    m32 = m24;
                    m33 = v34;
                    m28 = m19;
                    m29 = m20;
                    m30 = m21;
                    m31 = m23;
                    m26 = m17;
                    m27 = m18;
                }
                u32 m34;
                if (m32 == 0) {
                    u32 t8 = (u32)((u32)(m33) >> 24 | ((u32)(m33) >> 8 & 0xFF00) | ((u32)(m33) << 8 & 0xFF0000) | (u32)(m33) << 24);  // cold
                    m34 = t8;  // cold
                } else {
                    m34 = m33;
                }
                f32 t9 = __builtin_bit_cast(f32, m34);
                m38 = m28;
                m39 = m29;
                m40 = m30;
                m35 = t9;
                m41 = m31;
                m36 = m26;
                m37 = m27;
            }
            f32 t10 = __builtin_bit_cast(f32, m16);
            f32 m44;
            if (!(t10 == 0.0f)) {
                f32 t11 = 0.0f - t10;
                f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
                f32 t13 = t12 - t6;
                f32 t14 = (t13 >= 0.0f) ? t6 : t12;
                m44 = t14;
            } else {
                m44 = 0.0f;
            }
            u64 v36 = (u64)(s32)self->mUnk48;
            u64 t15 = (u64)&((f32*)(v36))[v36];
            u64 v37 = self->mUnk50;
            u64 m51;
            if ((s32)(u32)v36 < (s32)0x1u) {
                m51 = v37;
            } else {
                u64 t16 = (u64)(t15 << 2);
                u64 t17 = (u64)(((unsigned __int128)(u64)t16 * (unsigned __int128)(u64)m38) >> 64);
                u64 t18 = (u64)(t17 >> 4);
                u64 m49;
                u64 l8 = v37;
                u64 l9 = t18;
                for (;;) {
                    u64 t19 = (u64)(l9 >> 1);
                    u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                    u64 t21 = (u64)(l9 + t20);
                    u64 t22 = (u64)(l8 + t19 * 0x14ull);
                    u32 v38 = At<u32>((void*)t22, 0x0);
                    u64 t23 = (u64)((v38 < m7) ? t21 : t19);
                    u64 t24 = (u64)((v38 < m7) ? (u64)((u64)t22 + 0x14) : l8);
                    if ((s64)t23 > (s64)0x0ull) {
                        u64 nl8 = t24;
                        u64 nl9 = t23;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m49 = t24;
                        break;
                    }
                }
                m51 = m49;
            }
            u64 t25 = (u64)(m51 - v37);
            u64 t26 = (u64)(v37 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x14u);
            u64 t27 = (u64)(((__int128)(s64)t25 * (__int128)(s64)m39) >> 64);
            u64 t28 = (u64)((s64)t27 >> 3);
            u64 t29 = (u64)(t28 + (t27 >> 63));
            u64 v39 = self->mUnk60;
            u64 t30 = (u64)(v39 + t29 * m40);
            u64 m138;
            u64 m139;
            u64 m140;
            u64 m141;
            u64 m142;
            u64 m143;
            u64 m146;
            if (!(t26 != m51)) {
                goto tail0;
            }
            {
                u32 v40 = At<u32>((void*)m51, 0x0);
                if (m7 < v40) {
                    goto tail0;
                }
                At<f32>((void*)t30, 0x0) = m44;
                At<u32>((void*)t30, 0x4) = 0x0;
                At<u32>((void*)t30, 0x8) = m16;
                At<u32>((void*)t30, 0xC) = m25;
                At<f32>((void*)t30, 0x10) = m35;
                At<u32>((void*)t30, 0x14) = (u32)m41;
                m138 = m36;
                m139 = l1;
                m140 = m37;
                m141 = m38;
                m142 = m39;
                m143 = m40;
                m146 = m41;
                goto tail1;
            }
            tail0:;
            {
                u64 v41 = (u64)(s32)self->mUnk4C;
                u64 m92;
                u64 m90;
                u64 m86;
                u64 m85;
                u64 m87;
                u64 m88;
                u64 m89;
                if ((u64)((u64)v36 + 0x1) > v41) {
                    u32 t31 = (u32)((u32)v41 << 1);  // warm 9
                    u32 t32 = (u32)(((u32)v41 == 0x0u) ? 0x4u : t31);  // warm 9
                    u64 t33 = (u64)(s32)t32;  // warm 9
                    u64 l10 = t33;  // warm 9
                    for (;;) {  // warm 9
                        u64 t34 = (u64)(l10 << 1);  // warm 9
                        if (l10 < (u64)((u64)v36 + 0x1)) {  // warm 9
                            l10 = t34;  // warm 9
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t35 = (u64)(l10 + (l10 << 2));  // warm 10
                    At<u64>(loc8, 0x0) = l10;  // warm 10
                    u64 t36 = (u64)(t35 << 2);  // warm 10
                    u64 m57;  // warm 10
                    u64 m55;  // warm 10
                    u64 m58;  // warm 10
                    u64 m56;  // warm 10
                    if (t36 == 0) {  // warm 10
                        m57 = t25;  // warm 10
                        m55 = t36;  // warm 10
                        m58 = t29;  // warm 10
                        m56 = l1;  // warm 10
                    } else {
                        Pair2 p6 = Fn__ZnamPKcPv(t36, G_71013B3A56, 0x0);  // warm 11
                        u64 r6 = p6.x;  // warm 11
                        u64 y6 = p6.y;  // warm 11
                        u64 v42 = self->mUnk50;  // warm 11
                        u64 t37 = (u64)(m51 - v42);  // warm 11
                        u64 t38 = (u64)(((__int128)(s64)t37 * (__int128)(s64)0x6666666666666667ull) >> 64);  // warm 11
                        u64 t39 = (u64)((s64)t38 >> 3);  // warm 11
                        u64 t40 = (u64)(t39 + (t38 >> 63));  // warm 11
                        m57 = t37;  // warm 11
                        m55 = r6;  // warm 11
                        m58 = t40;  // warm 11
                        m56 = y6;  // warm 11
                    }
                    u64 m66;  // warm 12
                    if ((s64)m57 < (s64)0x1ull) {  // warm 12
                        m66 = 0x0;  // warm 12
                    } else {
                        u64 t41 = (u64)(((s64)m58 > (s64)0x1ull) ? m58 : 0x0ull + 1);  // warm 13
                        u64 l11 = 0x0;  // warm 13
                        u64 l12 = t41;  // warm 13
                        for (;;) {  // warm 13
                            u64 v43 = self->mUnk50;  // warm 13
                            u64 t42 = (u64)(m55 + l11);  // warm 13
                            u64 t43 = (u64)(l12 - 0x1ull);  // warm 13
                            u64 t44 = (u64)(v43 + l11);  // warm 13
                            u64 v44 = At<u64>((void*)t44, 0x0);  // warm 13
                            u64 v45 = At<u64>((void*)t44, 0x8);  // warm 13
                            u32 v46 = At<u32>((void*)t44, 0x10);  // warm 13
                            At<u32>((void*)t42, 0x10) = v46;  // warm 13
                            At<u64>((void*)t42, 0x0) = v44;  // warm 13
                            At<u64>((void*)t42, 0x8) = v45;  // warm 13
                            if (l12 != 0x1ull) {  // warm 13
                                u64 nl11 = (u64)((u64)l11 + 0x14);  // warm 13
                                u64 nl12 = t43;  // warm 13
                                l11 = nl11;  // warm 13
                                l12 = nl12;  // warm 13
                                continue;
                            } else {
                                break;
                            }
                        }
                        m66 = t41;  // warm 14
                    }
                    u64 t45 = (u64)(m55 + m66 * 0x14ull);  // warm 15
                    At<u32>((void*)t45, 0x0) = m7;  // warm 15
                    At<u64>((void*)t45, 0x4) = 0x0;  // warm 15
                    At<u64>((void*)t45, 0xC) = 0x0;  // warm 15
                    u64 v47 = (u64)(s32)self->mUnk48;  // warm 15
                    if (m58 < v47) {  // warm 15
                        u64 t46 = (u64)(m58 + (m58 << 2));  // warm 15
                        u64 t47 = (u64)(t46 << 2);  // warm 15
                        u64 t48 = (u64)(m55 + m66 * 0x14ull);  // warm 15
                        u64 t49 = (u64)(t48 + 0x14ull);  // warm 15
                        u64 l13 = t47;  // warm 15
                        u64 l14 = m58;  // warm 15
                        u64 l15 = t49;  // warm 15
                        for (;;) {  // warm 15
                            u64 v48 = self->mUnk50;  // warm 15
                            u64 t50 = (u64)(v48 + l13);  // warm 15
                            u64 v49 = At<u64>((void*)t50, 0x0);  // warm 15
                            u64 v50 = At<u64>((void*)t50, 0x8);  // warm 15
                            u32 v51 = At<u32>((void*)t50, 0x10);  // warm 15
                            At<u32>((void*)l15, 0x10) = v51;  // warm 15
                            At<u64>((void*)l15, 0x0) = v49;  // warm 15
                            At<u64>((void*)l15, 0x8) = v50;  // warm 15
                            u64 v52 = (u64)(s32)self->mUnk48;  // warm 15
                            if ((u64)((u64)l14 + 0x1) >= v52) {  // warm 15
                                break;
                            } else {
                                u64 nl13 = (u64)((u64)l13 + 0x14);  // warm 16
                                u64 nl14 = (u64)((u64)l14 + 0x1);  // warm 16
                                u64 nl15 = (u64)((u64)l15 + 0x14);  // warm 16
                                l13 = nl13;  // warm 16
                                l14 = nl14;  // warm 16
                                l15 = nl15;  // warm 16
                                continue;
                            }
                        }
                    }
                    u64 v53 = self->mUnk50;  // warm 17
                    Fn_Free(v53);  // warm 17
                    u64 v54 = At<u64>(loc8, 0x0);  // warm 17
                    u32 v55 = At<u32>(loc8, 0xC);  // warm 17
                    u32 v56 = At<u32>(loc8, 0x10);  // warm 17
                    self->mUnk50 = m55;  // warm 17
                    self->mUnk4C = (u32)v54;  // warm 17
                    m92 = 0x3;  // warm 17
                    m90 = 0x18;  // warm 17
                    m86 = 0xAAAAAAAAAAAAAAAB;  // warm 17
                    m85 = (u64)v55;  // warm 17
                    m87 = (u64)v56;  // warm 17
                    m88 = 0xCCCCCCCCCCCCCCCD;  // warm 17
                    m89 = 0x6666666666666667;  // warm 17
                } else {
                    u64 t51 = (u64)(~t29);
                    if (!((s64)(u64)(t51 + v36) < 0)) {
                        u64 t52 = (u64)(t29 - v36);
                        u64 t53 = (u64)(t15 << 2);
                        u64 l16 = t52;
                        u64 l17 = t53;
                        for (;;) {
                            u64 v57 = self->mUnk50;
                            u64 t54 = (u64)(v37 + l17);
                            u64 t55 = (u64)(l16 + 0x1ull);
                            u64 t56 = (u64)(v57 + l17);
                            u64 v58 = At<u64>((void*)t56, -0x14);
                            u64 v59 = At<u64>((void*)t56, -0xC);
                            u32 v60 = At<u32>((void*)t56, -0x4);
                            At<u32>((void*)t54, 0x10) = v60;
                            At<u64>((void*)t54, 0x0) = v58;
                            At<u64>((void*)t54, 0x8) = v59;
                            if (!((u64)(l16 + 0x1ull) < l16)) {
                                u64 nl16 = t55;
                                u64 nl17 = (u64)((u64)l17 - 0x14);
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t57 = (u64)(v37 + t29 * 0x14ull);
                    At<u32>((void*)t57, 0x0) = m7;
                    At<u64>((void*)t57, 0x4) = 0x0;
                    At<u64>((void*)t57, 0xC) = 0x0;
                    m92 = m41;
                    m90 = m40;
                    m86 = l1;
                    m85 = m36;
                    m87 = m37;
                    m88 = m38;
                    m89 = m39;
                }
                u32 v61 = self->mUnk48;
                u32 t58 = (u32)(v61 + 0x1u);
                self->mUnk48 = t58;
                u64 v62 = (u64)(s32)self->mUnk58;
                u64 v63 = (u64)(s32)self->mUnk5C;
                u64 v64 = self->mUnk60;
                u64 m129;
                u64 m130;
                u64 m131;
                u64 m132;
                u64 m133;
                u64 m134;
                u64 m137;
                if ((u64)((u64)v62 + 0x1) > v63) {
                    u32 t59 = (u32)((u32)v63 << 1);
                    u32 t60 = (u32)(((u32)v63 == 0x0u) ? 0x4u : t59);
                    u64 t61 = (u64)(s32)t60;
                    u64 l18 = t61;
                    for (;;) {
                        u64 t62 = (u64)(l18 << 1);
                        if (l18 < (u64)((u64)v62 + 0x1)) {
                            l18 = t62;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t63 = (u64)(l18 + (l18 << 1));
                    u64 t64 = (u64)(t63 << 3);
                    u64 m100;
                    u64 m98;
                    u64 m97;
                    u64 m99;
                    if (t64 == 0) {
                        m100 = v64;  // warm 18
                        m98 = 0x0;  // warm 18
                        m97 = m90;  // warm 18
                        m99 = m92;  // warm 18
                    } else {
                        u64 r8 = ((u64 (*)(u64, void*, u64, u64))Fn__ZnamPKcPv)(t64, G_71013B3A56, 0x0, m92);
                        u64 v65 = self->mUnk60;
                        m100 = v65;
                        m98 = r8;
                        m97 = 0x18;
                        m99 = 0x3;
                    }
                    u64 t65 = (u64)(t30 - m100);
                    u64 t66 = (u64)(((__int128)(s64)t65 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                    u64 t67 = (u64)((s64)t66 >> 2);
                    u64 t68 = (u64)(t67 + (t66 >> 63));
                    u64 m107;
                    if ((s64)t65 < (s64)0x1ull) {
                        m107 = 0x0;
                    } else {
                        u64 t69 = (u64)(((s64)t68 > (s64)0x1ull) ? t68 : 0x0ull + 1);
                        u64 l19 = 0x0;
                        u64 l20 = t69;
                        for (;;) {
                            u64 v66 = self->mUnk60;
                            u64 t70 = (u64)(m98 + l19);
                            u64 t71 = (u64)(l20 - 0x1ull);
                            u64 t72 = (u64)(v66 + l19);
                            u64 v67 = At<u64>((void*)t72, 0x0);
                            u64 v68 = At<u64>((void*)t72, 0x8);
                            u64 v69 = At<u64>((void*)t72, 0x10);
                            At<u64>((void*)t70, 0x8) = v68;
                            At<u64>((void*)t70, 0x10) = v69;
                            At<u64>((void*)t70, 0x0) = v67;
                            if (l20 != 0x1ull) {
                                u64 nl19 = (u64)((u64)l19 + 0x18);
                                u64 nl20 = t71;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m107 = t69;
                    }
                    u64 t73 = (u64)(m98 + m107 * m97);
                    At<f32>((void*)t73, 0x0) = m44;
                    At<u32>((void*)t73, 0x4) = 0x0;
                    At<u32>((void*)t73, 0x8) = m16;
                    At<u32>((void*)t73, 0xC) = m25;
                    At<f32>((void*)t73, 0x10) = m35;
                    At<u32>((void*)t73, 0x14) = (u32)m99;
                    u64 v70 = (u64)(s32)self->mUnk58;
                    if (t68 < v70) {
                        u64 t74 = (u64)(m98 + m107 * m97);  // warm 19
                        u64 t75 = (u64)(t74 + 0x18ull);  // warm 19
                        u64 t76 = (u64)(t68 + (t68 << 1));  // warm 19
                        u64 t77 = (u64)(t76 << 3);  // warm 19
                        u64 l21 = t77;  // warm 19
                        u64 l22 = t68;  // warm 19
                        u64 l23 = t75;  // warm 19
                        for (;;) {  // warm 19
                            u64 v71 = self->mUnk60;  // warm 19
                            u64 t78 = (u64)(v71 + l21);  // warm 19
                            u64 v72 = At<u64>((void*)t78, 0x0);  // warm 19
                            u64 v73 = At<u64>((void*)t78, 0x8);  // warm 19
                            u64 v74 = At<u64>((void*)t78, 0x10);  // warm 19
                            At<u64>((void*)l23, 0x8) = v73;  // warm 19
                            At<u64>((void*)l23, 0x10) = v74;  // warm 19
                            At<u64>((void*)l23, 0x0) = v72;  // warm 19
                            u64 v75 = (u64)(s32)self->mUnk58;  // warm 19
                            if ((u64)((u64)l22 + 0x1) >= v75) {  // warm 19
                                break;
                            } else {
                                u64 nl21 = (u64)((u64)l21 + 0x18);  // warm 20
                                u64 nl22 = (u64)((u64)l22 + 0x1);  // warm 20
                                u64 nl23 = (u64)((u64)l23 + 0x18);  // warm 20
                                l21 = nl21;  // warm 20
                                l22 = nl22;  // warm 20
                                l23 = nl23;  // warm 20
                                continue;
                            }
                        }
                    }
                    u64 v76 = self->mUnk60;
                    u64 m120;
                    u64 m121;
                    if (v76 != 0) {
                        u64 v77 = At<u64>(G_710182C348, 0x10);
                        u64 v78 = At<u64>(G_710182C348, 0);
                        u64 t79 = (u64)(v76 - v78);
                        u64 t80 = (u64)(t79 >> 17);
                        u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
                        u64 t82 = (u64)((u8*)v77) + t81;
                        u64 v79 = At<u64>((void*)t82, 0x0);
                        u64 v80 = At<u64>(G_710182C368, 0);
                        u64 t83 = (u64)((v79 == 0x0ull) ? v80 : v79);
                        u64 m116;
                        u64 m117;
                        if (t83 == 0) {
                            m116 = m97;
                            m117 = m99;
                        } else {
                            u64 v81 = At<u64>((void*)t83, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x30);
                            ((void (*)(u64, u64, u64, u64, f32, f32))v82)(t83, v76, m97, m99, JUNK_S(0), JUNK_S(1));
                            m116 = 0x18;
                            m117 = 0x3;
                        }
                        m120 = m116;
                        m121 = m117;
                    } else {
                        m120 = m97;
                        m121 = m99;
                    }
                    u32 v83 = At<u32>(loc8, 0xC);
                    u32 v84 = At<u32>(loc8, 0x10);
                    self->mUnk60 = m98;
                    self->mUnk5C = (u32)l18;
                    m129 = (u64)v83;
                    m130 = 0xAAAAAAAAAAAAAAAB;
                    m131 = (u64)v84;
                    m132 = 0xCCCCCCCCCCCCCCCD;
                    m133 = 0x6666666666666667;
                    m134 = m120;
                    m137 = m121;
                } else {
                    u64 t84 = (u64)(t30 - v64);
                    u64 t85 = (u64)((s64)t84 >> 3);
                    u64 t86 = (u64)(t85 * m86);
                    u64 t87 = (u64)(~t86);
                    if ((s64)(u64)(t87 + v62) >= 0) {
                        u64 t88 = (u64)(t86 - v62);
                        u64 t89 = (u64)(v62 + (v62 << 1));
                        u64 t90 = (u64)(t89 << 3);
                        u64 l24 = t88;
                        u64 l25 = t90;
                        for (;;) {
                            u64 v85 = self->mUnk60;
                            u64 t91 = (u64)(v64 + l25);
                            u64 t92 = (u64)(l24 + 0x1ull);
                            u64 t93 = (u64)(v85 + l25);
                            u64 v86 = At<u64>((void*)t93, -0x18);
                            u64 v87 = At<u64>((void*)t93, -0x10);
                            u64 v88 = At<u64>((void*)t93, -0x8);
                            At<u64>((void*)t91, 0x8) = v87;
                            At<u64>((void*)t91, 0x10) = v88;
                            At<u64>((void*)t91, 0x0) = v86;
                            if (((u64)(l24 + 0x1ull) < l24)) {
                                break;
                            } else {
                                u64 nl24 = t92;
                                u64 nl25 = (u64)((u64)l25 - 0x18);
                                l24 = nl24;
                                l25 = nl25;
                                continue;
                            }
                        }
                    }
                    u64 t94 = (u64)(v64 + t86 * m90);
                    At<f32>((void*)t94, 0x0) = m44;
                    At<u32>((void*)t94, 0x4) = 0x0;
                    At<u32>((void*)t94, 0x8) = m16;
                    At<u32>((void*)t94, 0xC) = m25;
                    At<f32>((void*)t94, 0x10) = m35;
                    At<u32>((void*)t94, 0x14) = (u32)m92;
                    m129 = m85;
                    m130 = m86;
                    m131 = m87;
                    m132 = m88;
                    m133 = m89;
                    m134 = m90;
                    m137 = m92;
                }
                u32 v89 = self->mUnk58;
                u32 t95 = (u32)(v89 + 0x1u);
                self->mUnk58 = t95;
                m138 = m129;
                m139 = m130;
                m140 = m131;
                m141 = m132;
                m142 = m133;
                m143 = m134;
                m146 = m137;
            }
            tail1:;
            u32 t96 = (u32)((u32)l6 + 0x1u);
            if (t96 != (u32)m138) {
                u64 nl0 = m138;
                u64 nl1 = m139;
                u64 nl2 = m140;
                u64 nl3 = m141;
                u64 nl4 = m142;
                u64 nl5 = m143;
                u64 nl6 = (u64)t96;
                u64 nl7 = m146;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
        m167 = self;
    }
    At<u8>((void*)m167, 0xC0) = 0x1;
    Fn_Invoke8ADC54((u8*)m167 + 0x30, (u8*)m167 + 0x48, JUNK_X(2));
}
