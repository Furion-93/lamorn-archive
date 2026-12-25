// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE0A4[] __asm__("g_71013CE0A4");
extern u8 G_7101806CD8[] __asm__("g_7101806CD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101850DCC[] __asm__("g_7101850DCC") __attribute__((aligned(4)));
Floats4f Fn_710004349C(void*, f32, f32, f32, f32) __asm__("Fn_710004349C");
Floats3f Fn_71000434C8(void*, u64, f32, f32, f32, f32) __asm__("Fn_71000434C8");
Floats4f Fn_7100043914(void*, void*) __asm__("Fn_7100043914");
u64 Fn_710006F85C(u64, f32, f32, f32, f32) __asm__("Fn_710006F85C");
Floats3f Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj6F498 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x64];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    f32 mUnk98;  // 0x98
    u8 mPad9C[0x1];
    u8 mUnk9D;  // 0x9D
};

Floats3f Fn_710006F498(Obj6F498* self, u8* a1, f32 f0) __asm__("Fn_710006F498");

// 0x710006F498
Floats3f Fn_710006F498(Obj6F498* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk9D;
    f32 v1 = self->mUnk98;
    u64 v2 = self->mUnk80;
    f32 t0 = (v0 == 0x0u) ? -1.0f : 1.0f;
    f32 t1 = __builtin_elementwise_fma(f0, t0, v1);
    self->mUnk98 = t1;
    u64 v3 = At<u64>((void*)v2, 0x0);
    At<u8>(loc8, 0x9C) = 0x0;
    At<f32>(loc8, 0x48) = t1;
    At<u8>(loc8, 0x94) = 0x0;
    At<u64>(loc8, 0x38) = v3;
    At<void*>(loc8, 0x40) = (u8*)v2 + 0x38;
    At<void*>(loc8, 0x30) = G_7101806CD8;
    u64 v4 = At<u64>(G_71013CE0A4, 0);
    u64 v5 = At<u64>(G_71013CE0A4, 0x8);
    At<u64>(loc8, 0x70) = v4;
    At<u64>(loc8, 0x78) = v5;
    At<u64>(loc8, 0x80) = v4;
    At<u64>(loc8, 0x88) = v5;
    u64 v6 = (u64)(s32)At<u32>((void*)v2, 0x28);
    u64 m21;
    f32 m13;
    f32 m14;
    f32 m15;
    if ((u32)v6 == 0) {
        m21 = (u64)(u64)self;
        m13 = t1;
        m14 = t0;
        m15 = -1.0f;
    } else {
        u64 v7 = At<u64>((void*)v2, 0x30);
        u64 t2 = (u64)(v6 << 4);
        u64 m10;
        f32 m6;
        f32 m7;
        f32 m8;
        f32 l0 = t1;
        f32 l1 = t0;
        f32 l2 = -1.0f;
        u64 l3 = (u64)(u64)self;
        u8* l5 = (u8*)v7 + 0x8;
        u8* e4 = (u8*)((u64)(l5 + (t2)));
        for (;;) {
            u64 v8 = At<u64>(l5, 0x0);
            u64 m4;
            f32 m0;
            f32 m1;
            f32 m2;
            if (v8 == 0) {
                m4 = v8;
                m0 = l0;
                m1 = l1;
                m2 = l2;
            } else {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x18);
                Floats3f r0 = ((Floats3f (*)(u64, void*, void*, f32, f32, f32))v10)(v8, (loc8 + 0x30), (loc8 + 0x70), l0, l1, l2);
                u64 xj0_0 = JUNK_X(0);
                m4 = xj0_0;
                m0 = r0.f0;
                m1 = r0.f1;
                m2 = r0.f2;
            }
            u8* nl5 = l5 + 0x10;
            if (nl5 != e4) {
                u64 nl3 = m4;
                l3 = nl3;
                l5 = nl5;
                continue;
            } else {
                m10 = m4;
                m6 = m0;
                m7 = m1;
                m8 = m2;
                break;
            }
        }
        m21 = m10;
        m13 = m6;
        m14 = m7;
        m15 = m8;
    }
    u64 v11 = (u64)(s32)self->mUnk88;
    u64 m169;
    void* m172;
    f32 m161;
    f32 m162;
    f32 m163;
    u64 v12 = self->mUnk90;
    u64 t4 = (u64)(v11 << 2);
    u8* e8 = (u8*)((u64)((u8*)v12 + (t4)));
    if ((u8*)v12 == e8) {
        m169 = m21;
        m172 = a1;
        m161 = m13;
        m162 = m14;
        m163 = m15;
    } else {
        u64 m154;
        f32 m150;
        f32 m151;
        f32 m152;
        u64 l6 = m21;
        u8* l7 = (u8*)(v12);
        for (;;) {
            u32 v13 = At<u32>(l7, 0x0);
            u64 m144;
            f32 m140;
            f32 m141;
            f32 m142;
            if ((u32)(v13 + 0x1u) == 0) {
                m144 = l6;
                m140 = JUNK_S(0);
                m141 = JUNK_S(1);
                m142 = JUNK_S(2);
            } else {
                u64 t5 = (u64)((u64)v13 & 0x1FFFFull);
                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                u64 v14 = At<u64>((void*)t7, 0x0);
                u64 m135;
                f32 m131;
                f32 m132;
                f32 m133;
                if (v14 == 0) {
                    m135 = l6;
                    m131 = JUNK_S(0);
                    m132 = JUNK_S(1);
                    m133 = JUNK_S(2);
                } else {
                    u32 v15 = At<u32>((void*)v14, 0x18);
                    u64 m126;
                    f32 m122;
                    f32 m123;
                    f32 m124;
                    if (v15 != v13) {
                        m126 = l6;
                        m122 = JUNK_S(0);
                        m123 = JUNK_S(1);
                        m124 = JUNK_S(2);
                    } else {
                        u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                        u32 t8 = (u32)(v16 & 0x6u);
                        u64 m117;
                        f32 m113;
                        f32 m114;
                        f32 m115;
                        if (t8 != 0x2u) {
                            m117 = l6;
                            m113 = JUNK_S(0);
                            m114 = JUNK_S(1);
                            m115 = JUNK_S(2);
                        } else {
                            u64 v17 = At<u64>((void*)v14, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x10);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32))v18)(v14, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u32 m41;
                            u32 m46;
                            f32 m69;
                            f32 m70;
                            f32 m71;
                            f32 m87;
                            f32 m88;
                            f32 m89;
                            u64 m39;
                            u64 m43;
                            u64 m54;
                            u64 m72;
                            u64 m90;
                            u64 m108;
                            f32 m68;
                            f32 m86;
                            f32 m104;
                            f32 m105;
                            f32 m106;
                            u64 m34;
                            if ((u32)r1 != 0xFDD83489u) {
                                u64 r2 = Fn_710006F85C(v14, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                if (!(r2 == 0)) {  // cold
                                    u32 v19 = At<u32>((void*)r2, 0x58);  // cold
                                    m41 = v19;  // cold
                                    m39 = r2;  // cold
                                    goto tail0;  // cold
                                }
                                m34 = r2;  // cold
                            } else {
                                u64 v20 = At<u64>((void*)v14, 0x30);
                                u32 v21 = (u32)At<u8>((void*)v20, 0x106);
                                u32 v22 = At<u32>((void*)v14, 0x250);
                                if (!((v21 != 0x0u) ? (u32)(v22 + 0x1u) != 0 : 0)) {
                                    m41 = v22;
                                    m39 = r1;
                                    goto tail0;
                                }
                                u32 v23 = At<u32>((void*)v14, 0x328);
                                u32 v24 = At<u32>(G_7101850DCC, 0);
                                if (!(v23 < v24)) {
                                    At<u32>((void*)v14, 0x328) = v24;
                                    m46 = v22;
                                    m43 = r1;
                                    goto tail1;
                                }
                                m34 = r1;
                            }
                            m108 = m34;
                            m104 = JUNK_S(0);
                            m105 = JUNK_S(1);
                            m106 = JUNK_S(2);
                            goto tail6;
                            tail0:;
                            {
                                if (!((u32)(m41 + 0x1u) == 0)) {
                                    m46 = m41;
                                    m43 = m39;
                                    goto tail1;
                                }
                                m108 = m39;
                                m104 = JUNK_S(0);
                                m105 = JUNK_S(1);
                                m106 = JUNK_S(2);
                                goto tail6;
                            }
                            tail1:;
                            {
                                u32 v25 = At<u32>(loc8, 0x70);
                                At<u32>(loc8, 0x6C) = m46;
                                if (v25 <= 0xAu) {
                                    u32 t9 = (u32)(m46 & 0x7Fu);
                                    u64 t10 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t9 * (u64)(u64)(u32)0x3B8u);
                                    u32 v26 = At<u32>((void*)t10, 0x8);
                                    if (!(v26 != m46)) {
                                        u64 t11 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)t9 * (u64)(u64)(u32)0x3B8u);
                                        u64 v27 = At<u64>(loc8, 0x70);
                                        u64 v28 = At<u64>(loc8, 0x78);
                                        At<u64>((void*)t11, 0x1E8) = v27;
                                        At<u64>((void*)t11, 0x1F0) = v28;
                                    }
                                }
                                m54 = m43;
                                goto tail2;
                            }
                            tail2:;
                            {
                                u32 v29 = At<u32>(loc8, 0x80);
                                f32 m60;
                                f32 m61;
                                f32 m62;
                                u64 m63;
                                f32 m59;
                                if (v29 <= 0xAu) {
                                    Floats4f r3 = Fn_7100043914((loc8 + 0x6C), (loc8 + 0x80));  // cold
                                    u64 xj3_0 = JUNK_X(0);  // cold
                                    m60 = r3.f1;  // cold
                                    m61 = r3.f2;  // cold
                                    m62 = r3.f3;  // cold
                                    m63 = xj3_0;  // cold
                                    m59 = r3.f0;  // cold
                                } else {
                                    m60 = JUNK_S(1);
                                    m61 = JUNK_S(2);
                                    m62 = JUNK_S(3);
                                    m63 = m54;
                                    m59 = JUNK_S(0);
                                }
                                m69 = m60;
                                m70 = m61;
                                m71 = m62;
                                m72 = m63;
                                m68 = m59;
                                goto tail3;
                            }
                            tail3:;
                            {
                                u32 v30 = (u32)At<u8>(loc8, 0x94);
                                f32 m78;
                                f32 m79;
                                f32 m80;
                                u64 m81;
                                f32 m77;
                                if (v30 == 0) {
                                    m78 = m69;
                                    m79 = m70;
                                    m80 = m71;
                                    m81 = m72;
                                    m77 = m68;
                                } else {
                                    f32 v31 = At<f32>(loc8, 0x90);
                                    Floats4f r4 = Fn_710004349C((loc8 + 0x6C), v31, m69, m70, m71);
                                    u64 xj4_0 = JUNK_X(0);
                                    m78 = r4.f1;
                                    m79 = r4.f2;
                                    m80 = r4.f3;
                                    m81 = xj4_0;
                                    m77 = r4.f0;
                                }
                                m87 = m78;
                                m88 = m79;
                                m89 = m80;
                                m90 = m81;
                                m86 = m77;
                                goto tail4;
                            }
                            tail4:;
                            {
                                u32 v32 = (u32)At<u8>(loc8, 0x9C);
                                u64 m99;
                                f32 m95;
                                f32 m96;
                                f32 m97;
                                if (v32 == 0) {
                                    m99 = m90;
                                    m95 = m86;
                                    m96 = m87;
                                    m97 = m88;
                                } else {
                                    f32 v33 = At<f32>(loc8, 0x98);
                                    u32 v34 = At<u32>(loc8, 0x6C);
                                    At<u32>(loc8, 0x30) = v34;
                                    Floats3f r5 = Fn_71000434C8((loc8 + 0x30), 0x2, v33, m87, m88, m89);
                                    u64 xj5_0 = JUNK_X(0);
                                    m99 = xj5_0;
                                    m95 = r5.f0;
                                    m96 = r5.f1;
                                    m97 = r5.f2;
                                }
                                m108 = m99;
                                m104 = m95;
                                m105 = m96;
                                m106 = m97;
                                goto tail6;
                            }
                            tail6:;
                            m117 = m108;
                            m113 = m104;
                            m114 = m105;
                            m115 = m106;
                        }
                        m126 = m117;
                        m122 = m113;
                        m123 = m114;
                        m124 = m115;
                    }
                    m135 = m126;
                    m131 = m122;
                    m132 = m123;
                    m133 = m124;
                }
                m144 = m135;
                m140 = m131;
                m141 = m132;
                m142 = m133;
            }
            u8* nl7 = l7 + 0x4;
            if (nl7 != e8) {
                u64 nl6 = m144;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m154 = m144;
                m150 = m140;
                m151 = m141;
                m152 = m142;
                break;
            }
        }
        m169 = m154;
        m172 = a1;
        m161 = m150;
        m162 = m151;
        m163 = m152;
    }
    u32 v35 = self->mUnk18;
    At<u8>(loc8, 0x64) = 0x0;
    At<u32>(loc8, 0x30) = v35;
    u64 v36 = self->mUnk10;
    u64 v37 = At<u64>((void*)v36, 0x38);
    At<void*>(loc8, 0x20) = (u8*)v36 + 0x20;
    At<u64>(loc8, 0x28) = 0x4EACC186CE52FB00;
    u64 v38 = (u64)(s32)At<u32>((void*)v36, 0x30);
    u64 m195;
    u64 t14 = (u64)(v38 << 6);
    u8* e9 = (u8*)((u64)((u8*)v37 + (t14)));
    if ((u8*)v37 == e9) {
        m195 = v37;
    } else {
        u64 t13 = (u64)(v37 + (v38 << 6));
        u64 m191;
        u8* l10 = (u8*)(v37);
        for (;;) {
            u32 v39 = At<u32>(l10, 0x0);
            if (v39 == 0xCE52FB00u) {
                m191 = (u64)l10;
                break;
            } else {
                u8* nl10 = l10 + 0x40;
                if (nl10 != e9) {
                    l10 = nl10;
                    continue;
                } else {
                    m191 = t13;
                    break;
                }
            }
        }
        m195 = m191;
    }
    At<void*>(loc8, 0x10) = (loc8 + 0x20);
    At<u64>(loc8, 0x18) = m195;
    u64 v40 = At<u64>((void*)v36, 0x38);
    u64 v41 = (u64)(s32)At<u32>((void*)v36, 0x30);
    u64 t16 = (u64)(v40 + (v41 << 6));
    f32 m241;
    f32 m242;
    f32 m243;
    u64 m250;
    if (m195 != t16) {
        f32 v42 = At<f32>(G_71013BEEAC, 0);  // cold
        u64 v43 = (u64)Got_7101822E08;  // cold
        f32 m234;  // cold
        f32 m235;  // cold
        f32 m236;  // cold
        u64 m238;  // cold
        u64 l11 = m169;  // cold
        u64 l12 = m195;  // cold
        for (;;) {  // cold
            u64 v44 = At<u64>((void*)l12, 0x20);  // cold
            u32 v45 = At<u32>((void*)v44, 0x8);  // cold
            f32 m202;  // cold
            f32 m201;  // cold
            u64 m229;  // cold
            u64 m231;  // cold
            if (v45 == 0) {  // cold
                goto tail7;  // cold
            }
            {
                if (v45 != 0x1u) {  // cold
                    u32 v46 = (u32)self->mUnk9D;  // cold
                    if ((v45 == 0x2u) ? v46 == 0x0u : 0) {  // cold
                        goto tail7;  // cold
                    }
                } else {
                    u32 v47 = (u32)self->mUnk9D;  // cold
                    if (!(v47 == 0)) {  // cold
                        goto tail7;  // cold
                    }
                }
                m229 = JUNK_X(1);  // cold
                m231 = l12;  // cold
                goto tail11;  // cold
            }
            tail7:;
            {
                f32 v48 = self->mUnk98;  // cold
                f32 v49 = At<f32>((void*)v44, 0xC);  // cold
                f32 t17 = (v1 < v48) ? v1 : v48;  // cold
                if (v49 >= t17) {  // cold
                    m202 = v48;  // cold
                    m201 = v49;  // cold
                    goto tail8;  // cold
                }
                f32 t18 = __builtin_fabsf(t17 - v49);  // cold
                if (!(!(t18 < v42))) {  // cold
                    m202 = v48;  // cold
                    m201 = v49;  // cold
                    goto tail8;  // cold
                }
                m229 = JUNK_X(1);  // cold
                m231 = l12;  // cold
                goto tail11;  // cold
            }
            tail8:;
            {
                f32 t19 = (v1 < m202) ? m202 : v1;  // cold
                if (m201 <= t19) {  // cold
                    goto tail9;  // cold
                }
                f32 t20 = __builtin_fabsf(t19 - m201);  // cold
                if (!(!(t20 < v42))) {  // cold
                    goto tail9;  // cold
                }
                m229 = JUNK_X(1);  // cold
                m231 = l12;  // cold
                goto tail11;  // cold
            }
            tail9:;
            {
                At<u64>(loc8, 0x0) = 0x0;  // cold
                At<u64>(loc8, 0x8) = v43;  // cold
                __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                Pair2 p6 = Fn_FireConnection(self, m172, l12, (loc8 + 0x0), (loc8 + 0x30));  // cold
                u64 r6 = p6.x;  // cold
                u64 y6 = p6.y;  // cold
                u64 v50 = At<u64>(loc8, 0x8);  // cold
                u32 m214;  // cold
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m214 = t26;  // cold
                u64 m220;  // cold
                if ((s32)m214 > (s32)0x0u) {  // cold
                    m220 = y6;  // cold
                } else {
                    u64 v51 = At<u64>(loc8, 0x8);  // cold
                    u64 v52 = At<u64>((void*)v51, 0x0);  // cold
                    u64 v53 = At<u64>((void*)v52, 0x8);  // cold
                    Pair2 p7 = ((Pair2 (*)(u64))v53)(v51);  // cold
                    u64 r7 = p7.x;  // cold
                    u64 y7 = p7.y;  // cold
                    m220 = y7;  // cold
                }
                m229 = m220;  // cold
                m231 = JUNK_X(2);  // cold
                goto tail11;  // cold
            }
            tail11:;
            Floats3f r8 = Fn_FilteredIterator_Next((loc8 + 0x10), m229, m231);  // cold
            u64 xj8_0 = JUNK_X(0);  // cold
            u64 v54 = At<u64>(loc8, 0x18);  // cold
            if (v54 == t16) {  // cold
                m234 = r8.f0;  // cold
                m235 = r8.f1;  // cold
                m236 = r8.f2;  // cold
                m238 = xj8_0;  // cold
                break;
            } else {
                u64 nl11 = xj8_0;  // cold
                u64 nl12 = v54;  // cold
                l11 = nl11;  // cold
                l12 = nl12;  // cold
                continue;
            }
        }
        m241 = m234;  // cold
        m242 = m235;  // cold
        m243 = m236;  // cold
        m250 = m238;  // cold
    } else {
        m241 = m161;
        m242 = m162;
        m243 = m163;
        m250 = m169;
    }
    return {m241, m242, m243};
}

