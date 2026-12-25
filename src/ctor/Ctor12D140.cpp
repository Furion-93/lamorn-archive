// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (behaviour checked): on the tail2 path (0x710012D728) the original copies stack bytes it never wrote
// (sp+0xC/0xE, x29-4/-2) into +0x65..0x67 / +0x69..0x6B; equiv differs only there. With those slots zeroed
// for the test, equiv found 0 different at 97/84 %, 142 inputs, no notes.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE70C[] __asm__("g_71013BE70C") __attribute__((aligned(4)));
extern u8 G_71013BE874[] __asm__("g_71013BE874") __attribute__((aligned(4)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEC6C[] __asm__("g_71013BEC6C") __attribute__((aligned(4)));
extern u8 G_7101826EC4[] __asm__("g_7101826EC4") __attribute__((aligned(4)));
extern u8 G_7101874D50[] __asm__("g_7101874D50") __attribute__((aligned(8)));
Floats4f Fn_Init12D9E0(void*, void*) __asm__("_Z10Init12D9E0P9Obj12D9E0Ph");
Floats4f Fn_fn_710012D740(void*, void*, void*) __asm__("fn_710012D740");

struct Obj12D140 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

f32 Fn_710012D140(Obj12D140* self, u8* a1, f32 f0) __asm__("Fn_710012D140");

// 0x710012D140
f32 Fn_710012D140(Obj12D140* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x90);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u64 v3 = self->mUnk18;
    u64 m6;
    f32 m75;
    f32 m76;
    f32 m77;
    f32 m78;
    f32 m79;
    f32 m80;
    if (!(v3 == 0)) {
        m6 = v3;
        goto tail0;
    }
    {
        Floats4f r1 = Fn_Init12D9E0(self, a1);
        u64 v4 = self->mUnk18;
        if (v4 != 0) {
            m6 = v4;
            goto tail0;
        }
        m75 = r1.f0;
        m76 = r1.f1;
        m77 = r1.f2;
        m78 = r1.f3;
        m79 = JUNK_S(4);
        m80 = JUNK_S(5);
        goto tail1;
    }
    tail0:;
    {
        u64 v5 = self->mUnk00;
        f32 v6 = At<f32>(G_71013BEC6C, 0);
        f32 v7 = At<f32>(G_71013BE964, 0);
        u64 m59;
        u64 m74;
        u32 m68;
        f32 m65;
        f32 m60;
        f32 m64;
        f32 m62;
        f32 m61;
        f32 m63;
        if (v5 == 0) {
            m59 = v5;  // cold
            goto tail2;  // cold
        }
        {
            u64 m15;
            u64 m11;
            u64 l0 = 0x0;
            u64 l1 = 0xFFFFFFFF;
            u64 l2 = v5;
            u64 l3 = 0x0;
            for (;;) {
                u32 v8 = (u32)At<u8>((void*)l2, 0x0);
                u64 m7;
                u64 m8;
                u64 m10;
                if (((v8 >> 0) & 1) != 0) {
                    u32 v9 = At<u32>((void*)l2, 0x4);
                    u32 t1 = (u32)((v9 == (u32)l1) ? (u32)l0 + 1 : (u32)l0);
                    u64 t2 = (u64)(((s32)v9 > (s32)(u32)l1) ? l2 : l3);
                    u32 t3 = (u32)(((s32)v9 > (s32)(u32)l1) ? v9 : (u32)l1);
                    u32 t4 = (u32)(((s32)v9 > (s32)(u32)l1) ? 0x1u : t1);
                    m7 = (u64)t4;
                    m8 = (u64)t3;
                    m10 = t2;
                } else {
                    m7 = l0;
                    m8 = l1;
                    m10 = l3;
                }
                u64 v10 = At<u64>((void*)l2, 0x50);
                if (v10 != 0) {
                    u64 nl0 = m7;
                    u64 nl1 = m8;
                    u64 nl2 = v10;
                    u64 nl3 = m10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = m10;
                    m11 = m7;
                    break;
                }
            }
            u64 m37;
            if (m15 == 0) {
                m37 = m15;
            } else {
                u64 m32;
                if ((s32)(u32)m11 >= (s32)0x2u) {
                    u64 m27;  // warm 1
                    u64 l4 = 0x0;  // warm 1
                    u64 l5 = m15;  // warm 1
                    u64 l6 = v5;  // warm 1
                    for (;;) {  // warm 1
                        u32 v11 = (u32)At<u8>((void*)l6, 0x0);  // warm 1
                        u64 m20;  // warm 1
                        u64 m23;  // warm 1
                        if (((v11 >> 0) & 1) == 0) {  // warm 1
                            m20 = l4;  // warm 1
                            m23 = l5;  // warm 1
                        } else {
                            u32 v12 = At<u32>((void*)l6, 0x4);  // warm 2
                            u32 v13 = At<u32>((void*)l5, 0x4);  // warm 2
                            u64 m16;  // warm 2
                            u64 m19;  // warm 2
                            if (v12 != v13) {  // warm 2
                                m16 = l4;  // warm 2
                                m19 = l5;  // warm 2
                            } else {
                                u32 v14 = (u32)(s8)At<u8>((void*)l6, 0x8);  // warm 3
                                u32 t5 = (u32)(s8)(u32)l4;  // warm 3
                                u64 t6 = (u64)(((s32)v14 > (s32)(u32)(s8)(u32)l4) ? l6 : l5);  // warm 3
                                u32 t7 = (u32)(((s32)v14 > (s32)(u32)(s8)(u32)l4) ? v14 : t5);  // warm 3
                                m16 = (u64)t7;  // warm 3
                                m19 = t6;  // warm 3
                            }
                            m20 = m16;  // warm 4
                            m23 = m19;  // warm 4
                        }
                        u64 v15 = At<u64>((void*)l6, 0x50);  // warm 5
                        if (v15 != 0) {  // warm 5
                            u64 nl4 = m20;  // warm 5
                            u64 nl5 = m23;  // warm 5
                            u64 nl6 = v15;  // warm 5
                            l4 = nl4;  // warm 5
                            l5 = nl5;  // warm 5
                            l6 = nl6;  // warm 5
                            continue;
                        } else {
                            m27 = m23;  // warm 6
                            break;
                        }
                    }
                    m32 = m27;  // warm 7
                } else {
                    m32 = m15;
                }
                m37 = m32;
            }
            At<u32>(frame, 0x58) = 0x0;
            u32 t8 = (u32)(((s32)(u32)m11 > (s32)0x1u) ? 1 : 0);
            At<u64>(frame, 0x60) = m37;
            At<u8>(frame, 0x68) = (u8)t8;
            if (m37 == 0) {
                m59 = 0x0;  // warm 8
                goto tail2;  // warm 8
            }
            u32 v16 = (u32)At<u8>((void*)m37, 0x8);
            u32 m53;
            u32 m47;
            f32 m44;
            f32 m39;
            f32 m43;
            f32 m41;
            f32 m40;
            f32 m42;
            if (v16 == 0) {
                u32 v17 = (u32)At<u16>((void*)m37, 0x9);  // warm 9
                At<u16>(frame, 0xC) = (u16)v17;  // warm 9
                u32 v18 = (u32)At<u8>((void*)m37, 0xB);  // warm 9
                f32 v19 = At<f32>((void*)m37, 0x10);  // warm 9
                f32 v20 = At<f32>((void*)m37, 0x14);  // warm 9
                At<u8>(frame, 0xE) = (u8)v18;  // warm 9
                u32 v21 = (u32)At<u16>((void*)m37, 0xD);  // warm 9
                f32 v22 = At<f32>((void*)m37, 0x18);  // warm 9
                f32 v23 = At<f32>((void*)m37, 0x1C);  // warm 9
                f32 v24 = At<f32>((void*)m37, 0x20);  // warm 9
                f32 v25 = At<f32>((void*)m37, 0x24);  // warm 9
                At<u16>(frame, 0x7C) = (u16)v21;  // warm 9
                u32 v26 = (u32)At<u8>((void*)m37, 0xF);  // warm 9
                At<u8>(frame, 0x7E) = (u8)v26;  // warm 9
                u32 v27 = (u32)At<u8>((void*)m37, 0xC);  // warm 9
                m53 = v16;  // warm 9
                m47 = v27;  // warm 9
                m44 = v19;  // warm 9
                m39 = v20;  // warm 9
                m43 = v22;  // warm 9
                m41 = v23;  // warm 9
                m40 = v24;  // warm 9
                m42 = v25;  // warm 9
            } else {
                Fn_fn_710012D740((frame + 0x18), self, (frame + 0x58));
                u32 v28 = (u32)At<u16>(frame, 0x19);
                At<u16>(frame, 0xC) = (u16)v28;
                u32 v29 = (u32)At<u16>(frame, 0x1D);
                f32 v30 = At<f32>(frame, 0x20);
                f32 v31 = At<f32>(frame, 0x24);
                u32 v32 = (u32)At<u8>(frame, 0x18);
                f32 v33 = At<f32>(frame, 0x28);
                f32 v34 = At<f32>(frame, 0x2C);
                At<u16>(frame, 0x7C) = (u16)v29;
                f32 v35 = At<f32>(frame, 0x30);
                f32 v36 = At<f32>(frame, 0x34);
                u32 v37 = (u32)At<u8>(frame, 0x1B);
                u32 v38 = (u32)At<u8>(frame, 0x1C);
                u32 v39 = (u32)At<u8>(frame, 0x1F);
                At<u8>(frame, 0xE) = (u8)v37;
                At<u8>(frame, 0x7E) = (u8)v39;
                m53 = v32;
                m47 = v38;
                m44 = v30;
                m39 = v31;
                m43 = v33;
                m41 = v34;
                m40 = v35;
                m42 = v36;
            }
            m74 = (u64)m53;
            m68 = m47;
            m65 = m44;
            m60 = m39;
            m64 = m43;
            m62 = m41;
            m61 = m40;
            m63 = m42;
            goto tail3;
        }
        tail2:;
        {
            m74 = m59;
            m68 = 0x0;
            m65 = 1.0f;
            m60 = 0.0f;
            m64 = 1.0f;
            m62 = v6;
            m61 = 1.0f;
            m63 = v7;
        }
        tail3:;
        At<u8>((void*)m6, 0x64) = (u8)(u32)m74;
        u32 v40 = (u32)At<u16>(frame, 0xC);
        u32 v41 = (u32)At<u8>(frame, 0xE);
        At<u8>((void*)m6, 0x68) = (u8)m68;
        At<f32>((void*)m6, 0x6C) = m65;
        At<f32>((void*)m6, 0x70) = m60;
        At<f32>((void*)m6, 0x74) = m64;
        At<f32>((void*)m6, 0x78) = m62;
        At<f32>((void*)m6, 0x7C) = m61;
        At<f32>((void*)m6, 0x80) = m63;
        At<u16>((void*)m6, 0x65) = (u16)v40;
        u32 v42 = (u32)At<u16>(frame, 0x7C);
        At<u8>((void*)m6, 0x67) = (u8)v41;
        u32 v43 = (u32)At<u8>(frame, 0x7E);
        At<u16>((void*)m6, 0x69) = (u16)v42;
        At<u8>((void*)m6, 0x6B) = (u8)v43;
        m75 = m60;
        m76 = m61;
        m77 = m62;
        m78 = m63;
        m79 = m64;
        m80 = m65;
    }
    tail1:;
    u64 v44 = self->mUnk00;
    u64 m104;
    u64 m105;
    if (v44 == 0) {
        m104 = 0x0;  // warm 10
        m105 = v44;  // warm 10
    } else {
        u64 m95;
        u64 m98;
        u64 l7 = 0x0;
        u64 l8 = 0xFFFFFFFF;
        u64 l9 = 0x0;
        u64 l10 = v44;
        for (;;) {
            u32 v45 = (u32)At<u8>((void*)l10, 0x0);
            u64 m91;
            u64 m92;
            u64 m94;
            if (((v45 >> 1) & 1) != 0) {
                u32 v46 = At<u32>((void*)l10, 0x4);
                u32 t9 = (u32)((v46 == (u32)l8) ? (u32)l7 + 1 : (u32)l7);
                u64 t10 = (u64)(((s32)v46 > (s32)(u32)l8) ? l10 : l9);
                u32 t11 = (u32)(((s32)v46 > (s32)(u32)l8) ? v46 : (u32)l8);
                u32 t12 = (u32)(((s32)v46 > (s32)(u32)l8) ? 0x1u : t9);
                m91 = (u64)t12;
                m92 = (u64)t11;
                m94 = t10;
            } else {
                m91 = l7;
                m92 = l8;
                m94 = l9;
            }
            u64 v47 = At<u64>((void*)l10, 0x50);
            if (v47 != 0) {
                u64 nl7 = m91;
                u64 nl8 = m92;
                u64 nl9 = m94;
                u64 nl10 = v47;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m95 = m91;
                m98 = m94;
                break;
            }
        }
        u32 t13 = (u32)(((s32)(u32)m95 > (s32)0x1u) ? 1 : 0);
        m104 = m98;
        m105 = (u64)t13;
    }
    At<u64>(frame, 0x60) = m104;
    At<u32>(frame, 0x58) = 0x1;
    At<u8>(frame, 0x68) = (u8)(u32)m105;
    Floats4f r3 = Fn_fn_710012D740((frame + 0x18), self, (frame + 0x58));
    f32 m106;
    f32 m107;
    f32 m108;
    f32 m109;
    if (r0 == 0) {
        m106 = r3.f0;
        m107 = r3.f1;
        m108 = r3.f2;
        m109 = r3.f3;
    } else {
        u64 v48 = At<u64>((void*)r0, 0x0);
        u32 v49 = (u32)At<u8>(frame, 0x55);
        u64 v50 = At<u64>((void*)v48, 0x28);
        Floats4f r4 = ((Floats4f (*)(u64, u64))v50)(r0, (u64)v49);
        m106 = r4.f0;
        m107 = r4.f1;
        m108 = r4.f2;
        m109 = r4.f3;
    }
    u64 v51 = self->mUnk00;
    At<u64>(frame, 0xC) = 0x3F8000003F800000;
    u64 m125;
    u64 m126;
    if (v51 == 0) {
        m125 = 0x0;  // warm 11
        m126 = v51;  // warm 11
    } else {
        u64 m116;
        u64 m119;
        u64 l11 = 0x0;
        u64 l12 = 0xFFFFFFFF;
        u64 l13 = 0x0;
        u64 l14 = v51;
        for (;;) {
            u32 v52 = (u32)At<u8>((void*)l14, 0x0);
            u64 m112;
            u64 m113;
            u64 m115;
            if (((v52 >> 3) & 1) != 0) {
                u32 v53 = At<u32>((void*)l14, 0x4);
                u32 t14 = (u32)((v53 == (u32)l12) ? (u32)l11 + 1 : (u32)l11);
                u64 t15 = (u64)(((s32)v53 > (s32)(u32)l12) ? l14 : l13);
                u32 t16 = (u32)(((s32)v53 > (s32)(u32)l12) ? v53 : (u32)l12);
                u32 t17 = (u32)(((s32)v53 > (s32)(u32)l12) ? 0x1u : t14);
                m112 = (u64)t17;
                m113 = (u64)t16;
                m115 = t15;
            } else {
                m112 = l11;
                m113 = l12;
                m115 = l13;
            }
            u64 v54 = At<u64>((void*)l14, 0x50);
            if (v54 != 0) {
                u64 nl11 = m112;
                u64 nl12 = m113;
                u64 nl13 = m115;
                u64 nl14 = v54;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                m116 = m112;
                m119 = m115;
                break;
            }
        }
        u32 t18 = (u32)(((s32)(u32)m116 > (s32)0x1u) ? 1 : 0);
        m125 = m119;
        m126 = (u64)t18;
    }
    At<u64>(frame, 0x60) = m125;
    At<u32>(frame, 0x58) = 0x3;
    At<u8>(frame, 0x68) = (u8)(u32)m126;
    Floats4f r5 = Fn_fn_710012D740((frame + 0x18), self, (frame + 0x58));
    u32 v55 = (u32)At<u16>(frame, 0x40);
    At<u16>(frame, 0x14) = (u16)v55;
    u64 v56 = self->mUnk00;
    u64 m140;
    u64 m141;
    if (v56 == 0) {
        m140 = 0x0;  // warm 12
        m141 = v56;  // warm 12
    } else {
        u64 m131;
        u64 m134;
        u64 l15 = 0x0;
        u64 l16 = 0xFFFFFFFF;
        u64 l17 = 0x0;
        u64 l18 = v56;
        for (;;) {
            u32 v57 = (u32)At<u8>((void*)l18, 0x0);
            u64 m127;
            u64 m128;
            u64 m130;
            if (((v57 >> 2) & 1) != 0) {
                u32 v58 = At<u32>((void*)l18, 0x4);
                u32 t19 = (u32)((v58 == (u32)l16) ? (u32)l15 + 1 : (u32)l15);
                u64 t20 = (u64)(((s32)v58 > (s32)(u32)l16) ? l18 : l17);
                u32 t21 = (u32)(((s32)v58 > (s32)(u32)l16) ? v58 : (u32)l16);
                u32 t22 = (u32)(((s32)v58 > (s32)(u32)l16) ? 0x1u : t19);
                m127 = (u64)t22;
                m128 = (u64)t21;
                m130 = t20;
            } else {
                m127 = l15;
                m128 = l16;
                m130 = l17;
            }
            u64 v59 = At<u64>((void*)l18, 0x50);
            if (v59 != 0) {
                u64 nl15 = m127;
                u64 nl16 = m128;
                u64 nl17 = m130;
                u64 nl18 = v59;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                m131 = m127;
                m134 = m130;
                break;
            }
        }
        u32 t23 = (u32)(((s32)(u32)m131 > (s32)0x1u) ? 1 : 0);
        m140 = m134;
        m141 = (u64)t23;
    }
    At<u64>(frame, 0x60) = m140;
    At<u32>(frame, 0x58) = 0x2;
    At<u8>(frame, 0x68) = (u8)(u32)m141;
    Fn_fn_710012D740((frame + 0x18), self, (frame + 0x58));
    f32 v60 = self->mUnk20;
    f32 v61 = self->mUnk24;
    f32 t24 = v60 - f0;
    f32 v62 = At<f32>(frame, 0x38);
    f32 v63 = At<f32>(frame, 0x3C);
    f32 t25 = v60 + f0;
    f32 t27 = (t25 > v62) ? v62 : t25;
    f32 t28 = v61 + f0;
    f32 t29 = t27;
    if ((!(v60 < v62)))  // cold
        t29 = (f32)((t24 < v62) ? v62 : t24);  // cold
    f32 t30 = v61 - f0;
    f32 t31 = (t30 < v63) ? v63 : t30;
    f32 t32 = (t28 > v63) ? v63 : t28;
    f32 t33 = (!(v61 < v63)) ? t31 : t32;
    self->mUnk20 = t29;
    self->mUnk24 = t33;
    At<f32>(frame, 0xC) = t29;
    At<f32>(frame, 0x10) = t33;
    f32 m142;
    f32 m143;
    f32 m144;
    f32 m145;
    f32 m146;
    f32 m147;
    if (r0 == 0) {
        m142 = t29;
        m143 = t33;
        m144 = t31;
        m145 = t32;
        m146 = v63;
        m147 = t27;
    } else {
        u64 v64 = At<u64>((void*)r0, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x40);
        Floats4f r7 = ((Floats4f (*)(u64, void*, f32, f32, f32, f32, f32, f32))v65)(r0, (frame + 0xC), t29, t33, t31, t32, v63, t27);
        m142 = r7.f0;
        m143 = r7.f1;
        m144 = r7.f2;
        m145 = r7.f3;
        m146 = JUNK_S(4);
        m147 = JUNK_S(5);
    }
    u64 v66 = self->mUnk00;
    u64 m163;
    u64 m164;
    if (v66 == 0) {
        m163 = 0x0;  // warm 13
        m164 = v66;  // warm 13
    } else {
        u64 m154;
        u64 m157;
        u64 l19 = 0x0;
        u64 l20 = 0xFFFFFFFF;
        u64 l21 = 0x0;
        u64 l22 = v66;
        for (;;) {
            u32 v67 = (u32)At<u8>((void*)l22, 0x0);
            u64 m150;
            u64 m151;
            u64 m153;
            if (((v67 >> 6) & 1) != 0) {
                u32 v68 = At<u32>((void*)l22, 0x4);
                u32 t34 = (u32)((v68 == (u32)l20) ? (u32)l19 + 1 : (u32)l19);
                u64 t35 = (u64)(((s32)v68 > (s32)(u32)l20) ? l22 : l21);
                u32 t36 = (u32)(((s32)v68 > (s32)(u32)l20) ? v68 : (u32)l20);
                u32 t37 = (u32)(((s32)v68 > (s32)(u32)l20) ? 0x1u : t34);
                m150 = (u64)t37;
                m151 = (u64)t36;
                m153 = t35;
            } else {
                m150 = l19;
                m151 = l20;
                m153 = l21;
            }
            u64 v69 = At<u64>((void*)l22, 0x50);
            if (v69 != 0) {
                u64 nl19 = m150;
                u64 nl20 = m151;
                u64 nl21 = m153;
                u64 nl22 = v69;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                l22 = nl22;
                continue;
            } else {
                m154 = m150;
                m157 = m153;
                break;
            }
        }
        u32 t38 = (u32)(((s32)(u32)m154 > (s32)0x1u) ? 1 : 0);
        m163 = m157;
        m164 = (u64)t38;
    }
    At<u64>(frame, 0x60) = m163;
    At<u32>(frame, 0x58) = 0x6;
    At<u8>(frame, 0x68) = (u8)(u32)m164;
    Floats4f r8 = Fn_fn_710012D740((frame + 0x18), self, (frame + 0x58));
    f32 v70 = At<f32>(frame, 0x48);
    f32 v71 = At<f32>(frame, 0x4C);
    f32 v72 = At<f32>(G_71013BE70C, 0);
    u32 v73 = (u32)At<u8>(frame, 0x54);
    At<u8>(G_7101826EC4, 0) = (u8)v73;
    f32 t39 = (v70 > 0.0f) ? v70 : v72;
    f32 t40 = (v71 > 0.0f) ? v71 : v72;
    At<f32>(G_7101826EC4, 0x4) = t39;
    At<f32>(G_7101826EC4, 0x8) = t40;
    f32 v74 = At<f32>(frame, 0x50);
    f32 v75 = At<f32>(G_71013BE874, 0);
    f32 t41 = (v74 > 0.0f) ? v74 : v75;
    At<f32>(G_7101826EC4, 0xC) = t41;
    u64 v76 = self->mUnk00;
    u64 m178;
    u64 m179;
    if (v76 == 0) {
        m178 = 0x0;  // warm 14
        m179 = v76;  // warm 14
    } else {
        u64 m169;
        u64 m172;
        u64 l23 = 0x0;
        u64 l24 = 0xFFFFFFFF;
        u64 l25 = 0x0;
        u64 l26 = v76;
        for (;;) {
            u32 v77 = (u32)At<u8>((void*)l26, 0x0);
            u64 m165;
            u64 m166;
            u64 m168;
            if (((v77 >> 4) & 1) != 0) {
                u32 v78 = At<u32>((void*)l26, 0x4);
                u32 t42 = (u32)((v78 == (u32)l24) ? (u32)l23 + 1 : (u32)l23);
                u64 t43 = (u64)(((s32)v78 > (s32)(u32)l24) ? l26 : l25);
                u32 t44 = (u32)(((s32)v78 > (s32)(u32)l24) ? v78 : (u32)l24);
                u32 t45 = (u32)(((s32)v78 > (s32)(u32)l24) ? 0x1u : t42);
                m165 = (u64)t45;
                m166 = (u64)t44;
                m168 = t43;
            } else {
                m165 = l23;
                m166 = l24;
                m168 = l25;
            }
            u64 v79 = At<u64>((void*)l26, 0x50);
            if (v79 != 0) {
                u64 nl23 = m165;
                u64 nl24 = m166;
                u64 nl25 = m168;
                u64 nl26 = v79;
                l23 = nl23;
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                continue;
            } else {
                m169 = m165;
                m172 = m168;
                break;
            }
        }
        u32 t46 = (u32)(((s32)(u32)m169 > (s32)0x1u) ? 1 : 0);
        m178 = m172;
        m179 = (u64)t46;
    }
    At<u64>(frame, 0x60) = m178;
    At<u32>(frame, 0x58) = 0x4;
    At<u8>(frame, 0x68) = (u8)(u32)m179;
    Floats4f r9 = Fn_fn_710012D740((frame + 0x18), self, (frame + 0x58));
    u32 v80 = (u32)At<u8>(frame, 0x44);
    u64 v81 = At<u64>(G_7101874D50, 0);
    At<u8>((void*)v81, 0x4) = (u8)v80;
    u64 v82 = self->mUnk00;
    u64 m193;
    u64 m194;
    if (v82 == 0) {
        m193 = 0x0;  // warm 15
        m194 = v82;  // warm 15
    } else {
        u64 m184;
        u64 m187;
        u64 l27 = 0x0;
        u64 l28 = 0xFFFFFFFF;
        u64 l29 = 0x0;
        u64 l30 = v82;
        for (;;) {
            u32 v83 = (u32)At<u8>((void*)l30, 0x0);
            u64 m180;
            u64 m181;
            u64 m183;
            if (((v83 >> 5) & 1) != 0) {
                u32 v84 = At<u32>((void*)l30, 0x4);
                u32 t47 = (u32)((v84 == (u32)l28) ? (u32)l27 + 1 : (u32)l27);
                u64 t48 = (u64)(((s32)v84 > (s32)(u32)l28) ? l30 : l29);
                u32 t49 = (u32)(((s32)v84 > (s32)(u32)l28) ? v84 : (u32)l28);
                u32 t50 = (u32)(((s32)v84 > (s32)(u32)l28) ? 0x1u : t47);
                m180 = (u64)t50;
                m181 = (u64)t49;
                m183 = t48;
            } else {
                m180 = l27;
                m181 = l28;
                m183 = l29;
            }
            u64 v85 = At<u64>((void*)l30, 0x50);
            if (v85 != 0) {
                u64 nl27 = m180;
                u64 nl28 = m181;
                u64 nl29 = m183;
                u64 nl30 = v85;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                continue;
            } else {
                m184 = m180;
                m187 = m183;
                break;
            }
        }
        u32 t51 = (u32)(((s32)(u32)m184 > (s32)0x1u) ? 1 : 0);
        m193 = m187;
        m194 = (u64)t51;
    }
    At<u64>(frame, 0x60) = m193;
    At<u32>(frame, 0x58) = 0x5;
    At<u8>(frame, 0x68) = (u8)(u32)m194;
    Fn_fn_710012D740((frame + 0x18), self, (frame + 0x58));
    u32 v86 = (u32)At<u8>(frame, 0x45);
    f32 m195;
    u32 m197;
    if (v86 == 0x3u) {
        f32 v87 = self->mUnk28;  // warm 16
        f32 t52 = v87 + f0;  // warm 16
        u32 t53 = (u32)((!(t52 >= 60.0f)) ? 0x3u : 0x0u);  // warm 16
        m195 = t52;  // warm 16
        m197 = t53;  // warm 16
    } else {
        m195 = 0.0f;
        m197 = v86;
    }
    u64 v88 = At<u64>(G_7101874D50, 0);
    self->mUnk28 = m195;
    At<u8>((void*)v88, 0x5) = (u8)m197;
    return m195;
}
