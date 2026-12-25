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

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D2314[] __asm__("g_71013D2314");
extern u8 G_71013D232C[] __asm__("g_71013D232C");
extern u8 G_71013D3A68[] __asm__("g_71013D3A68");
extern u8 G_71013D3A88[] __asm__("g_71013D3A88");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_710046F4A0(void*) __asm__("Fn_710046F4A0");
Pair2 Fn_710046F530(void*, void*, u64, u32) __asm__("Fn_710046F530");
Floats4f Fn_710046FBDC(void*, u64) __asm__("Fn_710046FBDC");
u64 Fn_710055E410(void*, void*, u64, u32) __asm__("Fn_710055E410");
u64 Fn_710055E68C(void*, u64) __asm__("Fn_710055E68C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadEnum46F4E0(void*) __asm__("_Z14ReadEnum46F4E0R12CInputStream");
Floats4f Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperties46F5C0(void*, void*, u64) __asm__("_Z20ReadProperties46F5C0P16Properties46F5C0R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps46F2E8(u64, void*, u64) __asm__("_Z15ReadProps46F2E8P11Props46F2E8R12CInputStream");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj46DB6C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    u8 mPad54[0x8];
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0x10];
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mUnkE0;  // 0xE0
    u8 mUnkE1;  // 0xE1
    u8 mPadE2[0x2];
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u8 mUnkF8;  // 0xF8
    u8 mUnkF9;  // 0xF9
    u8 mUnkFA;  // 0xFA
    u8 mUnkFB;  // 0xFB
    u8 mUnkFC;  // 0xFC
    u8 mUnkFD;  // 0xFD
    u8 mUnkFE;  // 0xFE
    u8 mUnkFF;  // 0xFF
    u8 mUnk100;  // 0x100
    u8 mUnk101;  // 0x101
    u8 mUnk102;  // 0x102
    u8 mUnk103;  // 0x103
    u8 mUnk104;  // 0x104
    u8 mUnk105;  // 0x105
    u8 mUnk106;  // 0x106
    u8 mUnk107;  // 0x107
    u8 mUnk108;  // 0x108
    u8 mUnk109;  // 0x109
    u8 mUnk10A;  // 0x10A
    u8 mUnk10B;  // 0x10B
};

void Init46DB6C(Obj46DB6C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710046DB6C
void Init46DB6C(Obj46DB6C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m1188;
    if (t2 == 0) {
        m1188 = m8;
    } else {
        u64 m1166;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m25;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m24;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (loc8 + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(loc8, 0x0);
                m25 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m24 = 0x0;
                m22 = xj1_0;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m25 = v11;
                m18 = 0.0f;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
                m24 = l1;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m28;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m25);
                m28 = t4;
            } else {
                m28 = m25;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m37;
            u32 m38;
            f32 m29;
            f32 m30;
            f32 m31;
            f32 m32;
            u64 m36;
            u64 m33;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (loc8 + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m37 = v16;
                m38 = v15;
                m29 = r2.f0;
                m30 = r2.f1;
                m31 = r2.f2;
                m32 = r2.f3;
                m36 = 0x0;
                m33 = xj2_0;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m37 = v13;
                m38 = v19;
                m29 = m18;
                m30 = m19;
                m31 = m20;
                m32 = m21;
                m36 = m24;
                m33 = m22;
            }
            u32 m39;
            if (m37 == 0) {
                u32 t6 = (u32)(u32)(((m38 >> 8) & 0x00FF00FF) | ((m38 & 0x00FF00FF) << 8));
                m39 = t6;
            } else {
                m39 = m38;
            }
            u64 m1149;
            u64 m1152;
            u64 m1103;
            u64 m1106;
            if ((s32)m28 <= (s32)0xB9AD3F1u) {
                u64 m562;
                u64 m565;
                if ((s32)m28 > (s32)0xCFB4AF5Fu) {
                    u64 m286;
                    u64 m289;
                    if ((s32)m28 > (s32)0xEB1CF3A1u) {
                        u64 m165;
                        u64 m168;
                        if ((s32)m28 > (s32)0x5E380F4u) {
                            u64 m87;
                            u64 m90;
                            if (m28 == 0x5E380F5u) {
                                u32 v21 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m48;
                                u32 m49;
                                u64 m44;
                                u64 m47;
                                if (v21 == 0) {
                                    u64 r3 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v22 = At<u32>(loc8, 0x0);
                                    u32 v23 = At<u32>(a1, 0x38);
                                    m48 = v23;
                                    m49 = v22;
                                    m44 = r3;
                                    m47 = 0x0;
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                    m48 = m37;
                                    m49 = v26;
                                    m44 = m33;
                                    m47 = m36;
                                }
                                u32 m50;
                                if (m48 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m49);
                                    m50 = t8;
                                } else {
                                    m50 = m49;
                                }
                                self->mUnkE8 = m50;
                                m87 = m44;
                                m90 = m47;
                            } else {
                                u64 m77;
                                u64 m80;
                                if (m28 == 0xA53BEA7u) {
                                    u32 v28 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m59;
                                    u32 m60;
                                    u64 m55;
                                    u64 m58;
                                    if (v28 == 0) {
                                        u64 r4 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v29 = At<u32>(loc8, 0x0);
                                        u32 v30 = At<u32>(a1, 0x38);
                                        m59 = v30;
                                        m60 = v29;
                                        m55 = r4;
                                        m58 = 0x0;
                                    } else {
                                        u64 v31 = At<u64>(a1, 0x20);
                                        u64 v32 = At<u64>(a1, 0x8);
                                        u64 t9 = (u64)((u8*)v31) + v32;
                                        u32 v33 = At<u32>((void*)t9, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                        u64 v34 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                        m59 = m37;
                                        m60 = v33;
                                        m55 = m33;
                                        m58 = m36;
                                    }
                                    u32 m61;
                                    if (m59 == 0) {
                                        u32 t10 = (u32)__builtin_bswap32(m60);
                                        m61 = t10;
                                    } else {
                                        m61 = m60;
                                    }
                                    self->mUnkB4 = m61;
                                    m77 = m55;
                                    m80 = m58;
                                } else {
                                    if (m28 != 0xB8D2843u) {
                                        goto tail0;
                                    }
                                    u32 v35 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m70;
                                    u32 m71;
                                    u64 m66;
                                    u64 m69;
                                    if (v35 == 0) {
                                        u64 r5 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v36 = At<u32>(loc8, 0x0);
                                        u32 v37 = At<u32>(a1, 0x38);
                                        m70 = v37;
                                        m71 = v36;
                                        m66 = r5;
                                        m69 = 0x0;
                                    } else {
                                        u64 v38 = At<u64>(a1, 0x20);
                                        u64 v39 = At<u64>(a1, 0x8);
                                        u64 t11 = (u64)((u8*)v38) + v39;
                                        u32 v40 = At<u32>((void*)t11, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
                                        u64 v41 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
                                        m70 = m37;
                                        m71 = v40;
                                        m66 = m33;
                                        m69 = m36;
                                    }
                                    u32 m72;
                                    if (m70 == 0) {
                                        u32 t12 = (u32)__builtin_bswap32(m71);
                                        m72 = t12;
                                    } else {
                                        m72 = m71;
                                    }
                                    self->mUnkEC = m72;
                                    m77 = m66;
                                    m80 = m69;
                                }
                                m87 = m77;
                                m90 = m80;
                            }
                            m165 = m87;
                            m168 = m90;
                        } else {
                            u64 m151;
                            u64 m154;
                            if (m28 == 0xEB1CF3A2u) {
                                u32 v42 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m101;
                                u64 m97;
                                u64 m100;
                                if (v42 == 0) {
                                    u64 r6 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v43 = (u32)At<u8>(loc8, 0x0);
                                    m101 = v43;
                                    m97 = r6;
                                    m100 = 0x0;
                                } else {
                                    u64 v44 = At<u64>(a1, 0x20);
                                    u64 v45 = At<u64>(a1, 0x8);
                                    u64 t13 = (u64)((u8*)v44) + v45;
                                    u32 v46 = (u32)At<u8>((void*)t13, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v45 + 0x1;
                                    u64 v47 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v47 + 0x1;
                                    m101 = v46;
                                    m97 = m33;
                                    m100 = m36;
                                }
                                u32 t14 = (u32)((m101 != 0x0u) ? 1 : 0);
                                self->mUnk10A = (u8)t14;
                                m151 = m97;
                                m154 = m100;
                            } else {
                                u64 m137;
                                u64 m140;
                                if (m28 == 0xF209C8D4u) {
                                    u32 v48 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m111;
                                    u32 m112;
                                    u64 m110;
                                    u64 m107;
                                    if (v48 == 0) {
                                        u64 r7 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v49 = At<u32>(loc8, 0x0);
                                        u32 v50 = At<u32>(a1, 0x38);
                                        m111 = v50;
                                        m112 = v49;
                                        m110 = 0x0;
                                        m107 = r7;
                                    } else {
                                        u64 v51 = At<u64>(a1, 0x20);
                                        u64 v52 = At<u64>(a1, 0x8);
                                        u64 t15 = (u64)((u8*)v51) + v52;
                                        u32 v53 = At<u32>((void*)t15, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                                        u64 v54 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                                        m111 = m37;
                                        m112 = v53;
                                        m110 = m36;
                                        m107 = m33;
                                    }
                                    u32 m113;
                                    if (m111 == 0) {
                                        u32 t16 = (u32)__builtin_bswap32(m112);
                                        m113 = t16;
                                    } else {
                                        m113 = m112;
                                    }
                                    u64 m119;
                                    u64 m115;
                                    u64 l3 = 0x3;
                                    u64 l4 = m110;
                                    u64 l5 = (u64)(u64)G_71013D2314;
                                    for (;;) {
                                        u64 t17 = (u64)(l3 >> 1);
                                        u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                        u64 t19 = (u64)(l3 + t18);
                                        u64 t20 = (u64)&((u64*)(l5))[t17];
                                        u32 v55 = At<u32>((void*)t20, 0x0);
                                        u64 t21 = (u64)((v55 < m113) ? t19 : t17);
                                        u64 t22 = (u64)((v55 < m113) ? (u64)((u64)t20 + 0x8) : l5);
                                        if ((s64)t21 > (s64)0x0ull) {
                                            u64 nl3 = t21;
                                            u64 nl4 = t17;
                                            u64 nl5 = t22;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m119 = t22;
                                            m115 = t17;
                                            break;
                                        }
                                    }
                                    u32 m122;
                                    if (m119 == (u64)(u64)G_71013D232C) {
                                        goto tail4;
                                    }
                                    {
                                        u32 v56 = At<u32>((void*)m119, 0x0);
                                        if (v56 > m113) {
                                            goto tail4;
                                        }
                                        u32 v57 = At<u32>((void*)m119, 0x4);
                                        m122 = v57;
                                        goto tail5;
                                    }
                                    tail4:;
                                    {
                                        m122 = 0x0;
                                    }
                                    tail5:;
                                    self->mUnkE1 = (u8)m122;
                                    m137 = m107;
                                    m140 = m115;
                                } else {
                                    if (m28 != 0x195EE0Bu) {
                                        goto tail0;
                                    }
                                    u32 v58 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m131;
                                    u64 m127;
                                    u64 m130;
                                    if (v58 == 0) {
                                        u64 r8 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v59 = (u32)At<u8>(loc8, 0x0);
                                        m131 = v59;
                                        m127 = r8;
                                        m130 = 0x0;
                                    } else {
                                        u64 v60 = At<u64>(a1, 0x20);
                                        u64 v61 = At<u64>(a1, 0x8);
                                        u64 t23 = (u64)((u8*)v60) + v61;
                                        u32 v62 = (u32)At<u8>((void*)t23, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v61 + 0x1;
                                        u64 v63 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v63 + 0x1;
                                        m131 = v62;
                                        m127 = m33;
                                        m130 = m36;
                                    }
                                    u32 t24 = (u32)((m131 != 0x0u) ? 1 : 0);
                                    self->mUnkFE = (u8)t24;
                                    m137 = m127;
                                    m140 = m130;
                                }
                                m151 = m137;
                                m154 = m140;
                            }
                            m165 = m151;
                            m168 = m154;
                        }
                        m286 = m165;
                        m289 = m168;
                    } else {
                        u64 m274;
                        u64 m277;
                        if ((s32)m28 > (s32)0xE5700C0Au) {
                            u64 m209;
                            u64 m212;
                            if (m28 == 0xE5700C0Bu) {
                                u64 r9 = Fn_ReadVector3((loc8 + 0x0), a1);
                                f32 v64 = At<f32>(loc8, 0x8);
                                self->mUnk5C = v64;
                                u64 v65 = At<u64>(loc8, 0x0);
                                At<u64>(self, 0x54) = v65;
                                m209 = r9;
                                m212 = 0x0;
                            } else {
                                u64 m199;
                                u64 m202;
                                if (m28 == 0xE8D9A871u) {
                                    u32 v66 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m183;
                                    u64 m179;
                                    u64 m182;
                                    if (v66 == 0) {
                                        u64 r10 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v67 = (u32)At<u8>(loc8, 0x0);
                                        m183 = v67;
                                        m179 = r10;
                                        m182 = 0x0;
                                    } else {
                                        u64 v68 = At<u64>(a1, 0x20);
                                        u64 v69 = At<u64>(a1, 0x8);
                                        u64 t25 = (u64)((u8*)v68) + v69;
                                        u32 v70 = (u32)At<u8>((void*)t25, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v69 + 0x1;
                                        u64 v71 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v71 + 0x1;
                                        m183 = v70;
                                        m179 = m33;
                                        m182 = m36;
                                    }
                                    u32 t26 = (u32)((m183 != 0x0u) ? 1 : 0);
                                    self->mUnk105 = (u8)t26;
                                    m199 = m179;
                                    m202 = m182;
                                } else {
                                    if (m28 != 0xE9A3C823u) {
                                        goto tail0;
                                    }
                                    u32 v72 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m193;
                                    u64 m189;
                                    u64 m192;
                                    if (v72 == 0) {
                                        u64 r11 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v73 = (u32)At<u8>(loc8, 0x0);
                                        m193 = v73;
                                        m189 = r11;
                                        m192 = 0x0;
                                    } else {
                                        u64 v74 = At<u64>(a1, 0x20);
                                        u64 v75 = At<u64>(a1, 0x8);
                                        u64 t27 = (u64)((u8*)v74) + v75;
                                        u32 v76 = (u32)At<u8>((void*)t27, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v75 + 0x1;
                                        u64 v77 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v77 + 0x1;
                                        m193 = v76;
                                        m189 = m33;
                                        m192 = m36;
                                    }
                                    u32 t28 = (u32)((m193 != 0x0u) ? 1 : 0);
                                    self->mUnk10B = (u8)t28;
                                    m199 = m189;
                                    m202 = m192;
                                }
                                m209 = m199;
                                m212 = m202;
                            }
                            m274 = m209;
                            m277 = m212;
                        } else {
                            u64 m262;
                            u64 m265;
                            if (m28 == 0xCFB4AF60u) {
                                u32 v78 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m223;
                                u32 m224;
                                u64 m219;
                                u64 m222;
                                if (v78 == 0) {
                                    u64 r12 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v79 = At<u32>(loc8, 0x0);
                                    u32 v80 = At<u32>(a1, 0x38);
                                    m223 = v80;
                                    m224 = v79;
                                    m219 = r12;
                                    m222 = 0x0;
                                } else {
                                    u64 v81 = At<u64>(a1, 0x20);
                                    u64 v82 = At<u64>(a1, 0x8);
                                    u64 t29 = (u64)((u8*)v81) + v82;
                                    u32 v83 = At<u32>((void*)t29, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v82 + 0x4;
                                    u64 v84 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v84 + 0x4;
                                    m223 = m37;
                                    m224 = v83;
                                    m219 = m33;
                                    m222 = m36;
                                }
                                u32 m225;
                                if (m223 == 0) {
                                    u32 t30 = (u32)__builtin_bswap32(m224);
                                    m225 = t30;
                                } else {
                                    m225 = m224;
                                }
                                self->mUnkCC = m225;
                                m262 = m219;
                                m265 = m222;
                            } else {
                                u64 m252;
                                if (m28 == 0xD16015D3u) {
                                    u32 v85 = self->mUnk90;
                                    Pair2 p13 = Fn_710046F530((u8*)self + 0x80, a1, a2, (u64)v85);
                                    u64 r13 = p13.x;
                                    u64 y13 = p13.y;
                                    u64 m245;
                                    if ((u32)r13 == 0) {
                                        m245 = r13;
                                    } else {
                                        u64 m238;
                                        u64 l6 = y13;
                                        u64 l7 = (u64)(u32)r13;
                                        for (;;) {
                                            u32 v86 = self->mUnk90;
                                            u32 v87 = self->mUnk94;
                                            u32 m232;
                                            f32 m226;
                                            f32 m227;
                                            f32 m228;
                                            f32 m229;
                                            if ((s32)v86 >= (s32)v87) {
                                                u32 t31 = (u32)(v87 << 1);
                                                u32 t32 = (u32)((v87 == 0x0u) ? 0x4u : t31);
                                                u64 t33 = (u64)(s32)t32;
                                                Floats4f r14 = Fn_710046FBDC((u8*)self + 0x80, t33);
                                                u32 v88 = self->mUnk90;
                                                m232 = v88;
                                                m226 = r14.f0;
                                                m227 = r14.f1;
                                                m228 = r14.f2;
                                                m229 = r14.f3;
                                            } else {
                                                m232 = v86;
                                                m226 = 0.0f;
                                                m227 = 0.0f;
                                                m228 = 0.0f;
                                                m229 = 0.0f;
                                            }
                                            u64 v89 = self->mUnk98;
                                            u32 t34 = (u32)(m232 + 0x1u);
                                            self->mUnk90 = t34;
                                            u32 v90 = At<u32>(G_71013CB294, 0x10);
                                            u64 t35 = (u64)(v89 + (u64)(s64)(s32)m232 * (u64)(s64)(s32)0x24u);
                                            u64 v91 = At<u64>(G_71013CB294, 0);
                                            u64 v92 = At<u64>(G_71013CB294, 0x8);
                                            At<u32>((void*)t35, 0x10) = v90;
                                            At<u64>((void*)t35, 0x14) = 0x0;
                                            At<u64>((void*)t35, 0x1C) = 0x0;
                                            At<u64>((void*)t35, 0x0) = v91;
                                            At<u64>((void*)t35, 0x8) = v92;
                                            u64 v93 = self->mUnk98;
                                            u64 v94 = (u64)(s32)self->mUnk90;
                                            u64 t36 = (u64)(v93 + (u64)(s64)(s32)(u32)v94 * (u64)(s64)(s32)0x24u);
                                            u64 t37 = (u64)(t36 - 0x24ull);
                                            Pair2 p15 = Fn_ReadProps46F2E8(t37, a1, a2);
                                            u64 r15 = p15.x;
                                            u64 y15 = p15.y;
                                            u32 t38 = (u32)((u32)l7 - 0x1u);
                                            if ((u32)l7 != 0x1u) {
                                                u64 nl6 = y15;
                                                u64 nl7 = (u64)t38;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m238 = r15;
                                                break;
                                            }
                                        }
                                        m245 = m238;
                                    }
                                    m252 = m245;
                                } else {
                                    if (m28 != 0xD7B241B2u) {
                                        goto tail0;
                                    }
                                    u64 r16 = Fn_7100144F8C((loc8 + 0x0), a1);
                                    u64 v95 = At<u64>(loc8, 0x0);
                                    u64 v96 = At<u64>(loc8, 0x8);
                                    self->mUnk08 = v95;
                                    self->mUnk10 = v96;
                                    m252 = r16;
                                }
                                m262 = m252;
                                m265 = 0x0;
                            }
                            m274 = m262;
                            m277 = m265;
                        }
                        m286 = m274;
                        m289 = m277;
                    }
                    m562 = m286;
                    m565 = m289;
                } else {
                    u64 m548;
                    u64 m551;
                    if ((s32)m28 > (s32)0xB9A442DAu) {
                        u64 m404;
                        u64 m407;
                        if ((s32)m28 > (s32)0xC4D943B3u) {
                            u64 m343;
                            u64 m346;
                            if (m28 == 0xC4D943B4u) {
                                u32 v97 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m306;
                                u64 m302;
                                u64 m305;
                                if (v97 == 0) {
                                    u64 r17 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v98 = (u32)At<u8>(loc8, 0x0);
                                    m306 = v98;
                                    m302 = r17;
                                    m305 = 0x0;
                                } else {
                                    u64 v99 = At<u64>(a1, 0x20);
                                    u64 v100 = At<u64>(a1, 0x8);
                                    u64 t39 = (u64)((u8*)v99) + v100;
                                    u32 v101 = (u32)At<u8>((void*)t39, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v100 + 0x1;
                                    u64 v102 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v102 + 0x1;
                                    m306 = v101;
                                    m302 = m33;
                                    m305 = m36;
                                }
                                u32 t40 = (u32)((m306 != 0x0u) ? 1 : 0);
                                self->mUnkF9 = (u8)t40;
                                m343 = m302;
                                m346 = m305;
                            } else {
                                u64 m333;
                                u64 m336;
                                if (m28 == 0xC5FD3EDDu) {
                                    u32 v103 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m316;
                                    u64 m312;
                                    u64 m315;
                                    if (v103 == 0) {
                                        u64 r18 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v104 = (u32)At<u8>(loc8, 0x0);
                                        m316 = v104;
                                        m312 = r18;
                                        m315 = 0x0;
                                    } else {
                                        u64 v105 = At<u64>(a1, 0x20);
                                        u64 v106 = At<u64>(a1, 0x8);
                                        u64 t41 = (u64)((u8*)v105) + v106;
                                        u32 v107 = (u32)At<u8>((void*)t41, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v106 + 0x1;
                                        u64 v108 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v108 + 0x1;
                                        m316 = v107;
                                        m312 = m33;
                                        m315 = m36;
                                    }
                                    u32 t42 = (u32)((m316 != 0x0u) ? 1 : 0);
                                    self->mUnk109 = (u8)t42;
                                    m333 = m312;
                                    m336 = m315;
                                } else {
                                    if (m28 != 0xCDD286CBu) {
                                        goto tail0;
                                    }
                                    u32 v109 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m326;
                                    u32 m327;
                                    u64 m322;
                                    u64 m325;
                                    if (v109 == 0) {
                                        u64 r19 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v110 = At<u32>(loc8, 0x0);
                                        u32 v111 = At<u32>(a1, 0x38);
                                        m326 = v111;
                                        m327 = v110;
                                        m322 = r19;
                                        m325 = 0x0;
                                    } else {
                                        u64 v112 = At<u64>(a1, 0x20);
                                        u64 v113 = At<u64>(a1, 0x8);
                                        u64 t43 = (u64)((u8*)v112) + v113;
                                        u32 v114 = At<u32>((void*)t43, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v113 + 0x4;
                                        u64 v115 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v115 + 0x4;
                                        m326 = m37;
                                        m327 = v114;
                                        m322 = m33;
                                        m325 = m36;
                                    }
                                    u32 m328;
                                    if (m326 == 0) {
                                        u32 t44 = (u32)__builtin_bswap32(m327);
                                        m328 = t44;
                                    } else {
                                        m328 = m327;
                                    }
                                    self->mUnkD4 = m328;
                                    m333 = m322;
                                    m336 = m325;
                                }
                                m343 = m333;
                                m346 = m336;
                            }
                            m404 = m343;
                            m407 = m346;
                        } else {
                            u64 m394;
                            u64 m397;
                            if (m28 == 0xB9A442DBu) {
                                u32 v116 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m357;
                                u32 m358;
                                u64 m353;
                                u64 m356;
                                if (v116 == 0) {
                                    u64 r20 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v117 = At<u32>(loc8, 0x0);
                                    u32 v118 = At<u32>(a1, 0x38);
                                    m357 = v118;
                                    m358 = v117;
                                    m353 = r20;
                                    m356 = 0x0;
                                } else {
                                    u64 v119 = At<u64>(a1, 0x20);
                                    u64 v120 = At<u64>(a1, 0x8);
                                    u64 t45 = (u64)((u8*)v119) + v120;
                                    u32 v121 = At<u32>((void*)t45, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v120 + 0x4;
                                    u64 v122 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v122 + 0x4;
                                    m357 = m37;
                                    m358 = v121;
                                    m353 = m33;
                                    m356 = m36;
                                }
                                u32 m359;
                                if (m357 == 0) {
                                    u32 t46 = (u32)__builtin_bswap32(m358);
                                    m359 = t46;
                                } else {
                                    m359 = m358;
                                }
                                self->mUnkD8 = m359;
                                m394 = m353;
                                m397 = m356;
                            } else {
                                u64 m384;
                                u64 m387;
                                if (m28 == 0xBAFC8051u) {
                                    u32 v123 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m368;
                                    u64 m364;
                                    u64 m367;
                                    if (v123 == 0) {
                                        u64 r21 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v124 = (u32)At<u8>(loc8, 0x0);
                                        m368 = v124;
                                        m364 = r21;
                                        m367 = 0x0;
                                    } else {
                                        u64 v125 = At<u64>(a1, 0x20);
                                        u64 v126 = At<u64>(a1, 0x8);
                                        u64 t47 = (u64)((u8*)v125) + v126;
                                        u32 v127 = (u32)At<u8>((void*)t47, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v126 + 0x1;
                                        u64 v128 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v128 + 0x1;
                                        m368 = v127;
                                        m364 = m33;
                                        m367 = m36;
                                    }
                                    u32 t48 = (u32)((m368 != 0x0u) ? 1 : 0);
                                    self->mUnk108 = (u8)t48;
                                    m384 = m364;
                                    m387 = m367;
                                } else {
                                    if (m28 != 0xBF667F1Du) {
                                        goto tail0;
                                    }
                                    u32 v129 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m378;
                                    u64 m374;
                                    u64 m377;
                                    if (v129 == 0) {
                                        u64 r22 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v130 = (u32)At<u8>(loc8, 0x0);
                                        m378 = v130;
                                        m374 = r22;
                                        m377 = 0x0;
                                    } else {
                                        u64 v131 = At<u64>(a1, 0x20);
                                        u64 v132 = At<u64>(a1, 0x8);
                                        u64 t49 = (u64)((u8*)v131) + v132;
                                        u32 v133 = (u32)At<u8>((void*)t49, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v132 + 0x1;
                                        u64 v134 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v134 + 0x1;
                                        m378 = v133;
                                        m374 = m33;
                                        m377 = m36;
                                    }
                                    u32 t50 = (u32)((m378 != 0x0u) ? 1 : 0);
                                    self->mUnkFD = (u8)t50;
                                    m384 = m374;
                                    m387 = m377;
                                }
                                m394 = m384;
                                m397 = m387;
                            }
                            m404 = m394;
                            m407 = m397;
                        }
                        m548 = m404;
                        m551 = m407;
                    } else {
                        u64 m534;
                        u64 m537;
                        if ((s32)m28 > (s32)0x97A8C99Fu) {
                            u64 m455;
                            u64 m458;
                            if (m28 == 0x97A8C9A0u) {
                                u32 v135 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m418;
                                u64 m414;
                                u64 m417;
                                if (v135 == 0) {
                                    u64 r23 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v136 = (u32)At<u8>(loc8, 0x0);
                                    m418 = v136;
                                    m414 = r23;
                                    m417 = 0x0;
                                } else {
                                    u64 v137 = At<u64>(a1, 0x20);
                                    u64 v138 = At<u64>(a1, 0x8);
                                    u64 t51 = (u64)((u8*)v137) + v138;
                                    u32 v139 = (u32)At<u8>((void*)t51, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v138 + 0x1;
                                    u64 v140 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v140 + 0x1;
                                    m418 = v139;
                                    m414 = m33;
                                    m417 = m36;
                                }
                                u32 t52 = (u32)((m418 != 0x0u) ? 1 : 0);
                                self->mUnk101 = (u8)t52;
                                m455 = m414;
                                m458 = m417;
                            } else {
                                u64 m445;
                                u64 m448;
                                if (m28 == 0xABE04FCFu) {
                                    u32 v141 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m428;
                                    u64 m424;
                                    u64 m427;
                                    if (v141 == 0) {
                                        u64 r24 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v142 = (u32)At<u8>(loc8, 0x0);
                                        m428 = v142;
                                        m424 = r24;
                                        m427 = 0x0;
                                    } else {
                                        u64 v143 = At<u64>(a1, 0x20);
                                        u64 v144 = At<u64>(a1, 0x8);
                                        u64 t53 = (u64)((u8*)v143) + v144;
                                        u32 v145 = (u32)At<u8>((void*)t53, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v144 + 0x1;
                                        u64 v146 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v146 + 0x1;
                                        m428 = v145;
                                        m424 = m33;
                                        m427 = m36;
                                    }
                                    u32 t54 = (u32)((m428 != 0x0u) ? 1 : 0);
                                    self->mUnk100 = (u8)t54;
                                    m445 = m424;
                                    m448 = m427;
                                } else {
                                    if (m28 != 0xAD74FFFAu) {
                                        goto tail0;
                                    }
                                    u32 v147 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m438;
                                    u32 m439;
                                    u64 m434;
                                    u64 m437;
                                    if (v147 == 0) {
                                        u64 r25 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v148 = At<u32>(loc8, 0x0);
                                        u32 v149 = At<u32>(a1, 0x38);
                                        m438 = v149;
                                        m439 = v148;
                                        m434 = r25;
                                        m437 = 0x0;
                                    } else {
                                        u64 v150 = At<u64>(a1, 0x20);
                                        u64 v151 = At<u64>(a1, 0x8);
                                        u64 t55 = (u64)((u8*)v150) + v151;
                                        u32 v152 = At<u32>((void*)t55, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v151 + 0x4;
                                        u64 v153 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v153 + 0x4;
                                        m438 = m37;
                                        m439 = v152;
                                        m434 = m33;
                                        m437 = m36;
                                    }
                                    u32 m440;
                                    if (m438 == 0) {
                                        u32 t56 = (u32)__builtin_bswap32(m439);
                                        m440 = t56;
                                    } else {
                                        m440 = m439;
                                    }
                                    self->mUnkB8 = m440;
                                    m445 = m434;
                                    m448 = m437;
                                }
                                m455 = m445;
                                m458 = m448;
                            }
                            m534 = m455;
                            m537 = m458;
                        } else {
                            u64 m520;
                            u64 m523;
                            if (m28 == 0x86505DDBu) {
                                u32 v154 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m469;
                                u32 m470;
                                u64 m465;
                                u64 m468;
                                if (v154 == 0) {
                                    u64 r26 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v155 = At<u32>(loc8, 0x0);
                                    u32 v156 = At<u32>(a1, 0x38);
                                    m469 = v156;
                                    m470 = v155;
                                    m465 = r26;
                                    m468 = 0x0;
                                } else {
                                    u64 v157 = At<u64>(a1, 0x20);
                                    u64 v158 = At<u64>(a1, 0x8);
                                    u64 t57 = (u64)((u8*)v157) + v158;
                                    u32 v159 = At<u32>((void*)t57, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v158 + 0x4;
                                    u64 v160 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v160 + 0x4;
                                    m469 = m37;
                                    m470 = v159;
                                    m465 = m33;
                                    m468 = m36;
                                }
                                u32 m471;
                                if (m469 == 0) {
                                    u32 t58 = (u32)__builtin_bswap32(m470);
                                    m471 = t58;
                                } else {
                                    m471 = m470;
                                }
                                self->mUnkC8 = m471;
                                m520 = m465;
                                m523 = m468;
                            } else {
                                u64 m506;
                                u64 m509;
                                if (m28 == 0x8C435E31u) {
                                    u32 v161 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m480;
                                    u64 m476;
                                    u64 m479;
                                    if (v161 == 0) {
                                        u64 r27 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v162 = (u32)At<u8>(loc8, 0x0);
                                        m480 = v162;
                                        m476 = r27;
                                        m479 = 0x0;
                                    } else {
                                        u64 v163 = At<u64>(a1, 0x20);
                                        u64 v164 = At<u64>(a1, 0x8);
                                        u64 t59 = (u64)((u8*)v163) + v164;
                                        u32 v165 = (u32)At<u8>((void*)t59, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v164 + 0x1;
                                        u64 v166 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v166 + 0x1;
                                        m480 = v165;
                                        m476 = m33;
                                        m479 = m36;
                                    }
                                    u32 t60 = (u32)((m480 != 0x0u) ? 1 : 0);
                                    self->mUnkF8 = (u8)t60;
                                    m506 = m476;
                                    m509 = m479;
                                } else {
                                    if (m28 != 0x92823146u) {
                                        goto tail0;
                                    }
                                    u32 v167 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m490;
                                    u32 m491;
                                    u64 m489;
                                    u64 m486;
                                    if (v167 == 0) {
                                        u64 r28 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v168 = At<u32>(loc8, 0x0);
                                        u32 v169 = At<u32>(a1, 0x38);
                                        m490 = v169;
                                        m491 = v168;
                                        m489 = 0x0;
                                        m486 = r28;
                                    } else {
                                        u64 v170 = At<u64>(a1, 0x20);
                                        u64 v171 = At<u64>(a1, 0x8);
                                        u64 t61 = (u64)((u8*)v170) + v171;
                                        u32 v172 = At<u32>((void*)t61, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v171 + 0x4;
                                        u64 v173 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v173 + 0x4;
                                        m490 = m37;
                                        m491 = v172;
                                        m489 = m36;
                                        m486 = m33;
                                    }
                                    u32 m492;
                                    if (m490 == 0) {
                                        u32 t62 = (u32)__builtin_bswap32(m491);
                                        m492 = t62;
                                    } else {
                                        m492 = m491;
                                    }
                                    u64 m498;
                                    u64 m494;
                                    u64 l8 = 0x4;
                                    u64 l9 = m489;
                                    u64 l10 = (u64)(u64)G_71013D3A68;
                                    for (;;) {
                                        u64 t63 = (u64)(l8 >> 1);
                                        u64 t64 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                        u64 t65 = (u64)(l8 + t64);
                                        u64 t66 = (u64)&((u64*)(l10))[t63];
                                        u32 v174 = At<u32>((void*)t66, 0x0);
                                        u64 t67 = (u64)((v174 < m492) ? t65 : t63);
                                        u64 t68 = (u64)((v174 < m492) ? (u64)((u64)t66 + 0x8) : l10);
                                        if ((s64)t67 > (s64)0x0ull) {
                                            u64 nl8 = t67;
                                            u64 nl9 = t63;
                                            u64 nl10 = t68;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m498 = t68;
                                            m494 = t63;
                                            break;
                                        }
                                    }
                                    u32 m501;
                                    if (m498 == (u64)(u64)G_71013D3A88) {
                                        goto tail10;
                                    }
                                    {
                                        u32 v175 = At<u32>((void*)m498, 0x0);
                                        if (v175 > m492) {
                                            goto tail10;
                                        }
                                        u32 v176 = At<u32>((void*)m498, 0x4);
                                        m501 = v176;
                                        goto tail11;
                                    }
                                    tail10:;
                                    {
                                        m501 = 0x0;
                                    }
                                    tail11:;
                                    self->mUnkC4 = (u8)m501;
                                    m506 = m486;
                                    m509 = m494;
                                }
                                m520 = m506;
                                m523 = m509;
                            }
                            m534 = m520;
                            m537 = m523;
                        }
                        m548 = m534;
                        m551 = m537;
                    }
                    m562 = m548;
                    m565 = m551;
                }
                m1103 = m562;
                m1106 = m565;
            } else {
                u64 m1087;
                u64 m1090;
                if ((s32)m28 <= (s32)0x362121C2u) {
                    u64 m783;
                    u64 m786;
                    if ((s32)m28 > (s32)0x1DE4FDF7u) {
                        u64 m660;
                        u64 m663;
                        if ((s32)m28 > (s32)0x2E87D6B4u) {
                            u64 m619;
                            u64 m622;
                            if (m28 == 0x2E87D6B5u) {
                                u32 v177 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m582;
                                u32 m583;
                                u64 m578;
                                u64 m581;
                                if (v177 == 0) {
                                    u64 r29 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v178 = At<u32>(loc8, 0x0);
                                    u32 v179 = At<u32>(a1, 0x38);
                                    m582 = v179;
                                    m583 = v178;
                                    m578 = r29;
                                    m581 = 0x0;
                                } else {
                                    u64 v180 = At<u64>(a1, 0x20);
                                    u64 v181 = At<u64>(a1, 0x8);
                                    u64 t69 = (u64)((u8*)v180) + v181;
                                    u32 v182 = At<u32>((void*)t69, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v181 + 0x4;
                                    u64 v183 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v183 + 0x4;
                                    m582 = m37;
                                    m583 = v182;
                                    m578 = m33;
                                    m581 = m36;
                                }
                                u32 m584;
                                if (m582 == 0) {
                                    u32 t70 = (u32)__builtin_bswap32(m583);
                                    m584 = t70;
                                } else {
                                    m584 = m583;
                                }
                                self->mUnkA4 = m584;
                                m619 = m578;
                                m622 = m581;
                            } else {
                                u64 m609;
                                u64 m612;
                                if (m28 == 0x30E11FE0u) {
                                    u32 v184 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m593;
                                    u64 m589;
                                    u64 m592;
                                    if (v184 == 0) {
                                        u64 r30 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v185 = (u32)At<u8>(loc8, 0x0);
                                        m593 = v185;
                                        m589 = r30;
                                        m592 = 0x0;
                                    } else {
                                        u64 v186 = At<u64>(a1, 0x20);
                                        u64 v187 = At<u64>(a1, 0x8);
                                        u64 t71 = (u64)((u8*)v186) + v187;
                                        u32 v188 = (u32)At<u8>((void*)t71, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v187 + 0x1;
                                        u64 v189 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v189 + 0x1;
                                        m593 = v188;
                                        m589 = m33;
                                        m592 = m36;
                                    }
                                    u32 t72 = (u32)((m593 != 0x0u) ? 1 : 0);
                                    self->mUnk102 = (u8)t72;
                                    m609 = m589;
                                    m612 = m592;
                                } else {
                                    if (m28 != 0x31CAE15Bu) {
                                        goto tail0;
                                    }
                                    u32 v190 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m603;
                                    u64 m599;
                                    u64 m602;
                                    if (v190 == 0) {
                                        u64 r31 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v191 = (u32)At<u8>(loc8, 0x0);
                                        m603 = v191;
                                        m599 = r31;
                                        m602 = 0x0;
                                    } else {
                                        u64 v192 = At<u64>(a1, 0x20);
                                        u64 v193 = At<u64>(a1, 0x8);
                                        u64 t73 = (u64)((u8*)v192) + v193;
                                        u32 v194 = (u32)At<u8>((void*)t73, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v193 + 0x1;
                                        u64 v195 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v195 + 0x1;
                                        m603 = v194;
                                        m599 = m33;
                                        m602 = m36;
                                    }
                                    u32 t74 = (u32)((m603 != 0x0u) ? 1 : 0);
                                    self->mUnk103 = (u8)t74;
                                    m609 = m599;
                                    m612 = m602;
                                }
                                m619 = m609;
                                m622 = m612;
                            }
                            m660 = m619;
                            m663 = m622;
                        } else {
                            u64 m650;
                            u64 m653;
                            if (m28 == 0x1DE4FDF8u) {
                                u64 r32 = Fn_ReadVector3((loc8 + 0x0), a1);
                                f32 v196 = At<f32>(loc8, 0x8);
                                self->mUnk50 = v196;
                                u64 v197 = At<u64>(loc8, 0x0);
                                self->mUnk48 = v197;
                                m650 = r32;
                                m653 = 0x0;
                            } else {
                                u64 m640;
                                u64 m643;
                                if (m28 == 0x22F4D41Cu) {
                                    u64 r33 = Fn_ReadEnum46F4E0(a1);
                                    self->mUnkE4 = (u32)r33;
                                    m640 = r33;
                                    m643 = 0x0;
                                } else {
                                    if (m28 != 0x23B7522Bu) {
                                        goto tail0;
                                    }
                                    u32 v198 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m633;
                                    u32 m634;
                                    u64 m629;
                                    u64 m632;
                                    if (v198 == 0) {
                                        u64 r34 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v199 = At<u32>(loc8, 0x0);
                                        u32 v200 = At<u32>(a1, 0x38);
                                        m633 = v200;
                                        m634 = v199;
                                        m629 = r34;
                                        m632 = 0x0;
                                    } else {
                                        u64 v201 = At<u64>(a1, 0x20);
                                        u64 v202 = At<u64>(a1, 0x8);
                                        u64 t75 = (u64)((u8*)v201) + v202;
                                        u32 v203 = At<u32>((void*)t75, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v202 + 0x4;
                                        u64 v204 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v204 + 0x4;
                                        m633 = m37;
                                        m634 = v203;
                                        m629 = m33;
                                        m632 = m36;
                                    }
                                    u32 m635;
                                    if (m633 == 0) {
                                        u32 t76 = (u32)__builtin_bswap32(m634);
                                        m635 = t76;
                                    } else {
                                        m635 = m634;
                                    }
                                    self->mUnkB0 = m635;
                                    m640 = m629;
                                    m643 = m632;
                                }
                                m650 = m640;
                                m653 = m643;
                            }
                            m660 = m650;
                            m663 = m653;
                        }
                        m783 = m660;
                        m786 = m663;
                    } else {
                        u64 m773;
                        u64 m776;
                        if ((s32)m28 > (s32)0x163F8E08u) {
                            u64 m712;
                            u64 m715;
                            if (m28 == 0x163F8E09u) {
                                u32 v205 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m674;
                                u32 m675;
                                u64 m670;
                                u64 m673;
                                if (v205 == 0) {
                                    u64 r35 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v206 = At<u32>(loc8, 0x0);
                                    u32 v207 = At<u32>(a1, 0x38);
                                    m674 = v207;
                                    m675 = v206;
                                    m670 = r35;
                                    m673 = 0x0;
                                } else {
                                    u64 v208 = At<u64>(a1, 0x20);
                                    u64 v209 = At<u64>(a1, 0x8);
                                    u64 t77 = (u64)((u8*)v208) + v209;
                                    u32 v210 = At<u32>((void*)t77, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v209 + 0x4;
                                    u64 v211 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v211 + 0x4;
                                    m674 = m37;
                                    m675 = v210;
                                    m670 = m33;
                                    m673 = m36;
                                }
                                u32 m676;
                                if (m674 == 0) {
                                    u32 t78 = (u32)__builtin_bswap32(m675);
                                    m676 = t78;
                                } else {
                                    m676 = m675;
                                }
                                self->mUnkBC = m676;
                                m712 = m670;
                                m715 = m673;
                            } else {
                                u64 m702;
                                u64 m705;
                                if (m28 == 0x16FC82FAu) {
                                    u32 v212 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m685;
                                    u32 m686;
                                    u64 m681;
                                    u64 m684;
                                    if (v212 == 0) {
                                        u64 r36 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v213 = At<u32>(loc8, 0x0);
                                        u32 v214 = At<u32>(a1, 0x38);
                                        m685 = v214;
                                        m686 = v213;
                                        m681 = r36;
                                        m684 = 0x0;
                                    } else {
                                        u64 v215 = At<u64>(a1, 0x20);
                                        u64 v216 = At<u64>(a1, 0x8);
                                        u64 t79 = (u64)((u8*)v215) + v216;
                                        u32 v217 = At<u32>((void*)t79, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v216 + 0x4;
                                        u64 v218 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v218 + 0x4;
                                        m685 = m37;
                                        m686 = v217;
                                        m681 = m33;
                                        m684 = m36;
                                    }
                                    u32 m687;
                                    if (m685 == 0) {
                                        u32 t80 = (u32)__builtin_bswap32(m686);
                                        m687 = t80;
                                    } else {
                                        m687 = m686;
                                    }
                                    self->mUnkD0 = m687;
                                    m702 = m681;
                                    m705 = m684;
                                } else {
                                    if (m28 != 0x1BACE1B0u) {
                                        goto tail0;
                                    }
                                    u32 v219 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m696;
                                    u64 m692;
                                    u64 m695;
                                    if (v219 == 0) {
                                        u64 r37 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v220 = (u32)At<u8>(loc8, 0x0);
                                        m696 = v220;
                                        m692 = r37;
                                        m695 = 0x0;
                                    } else {
                                        u64 v221 = At<u64>(a1, 0x20);
                                        u64 v222 = At<u64>(a1, 0x8);
                                        u64 t81 = (u64)((u8*)v221) + v222;
                                        u32 v223 = (u32)At<u8>((void*)t81, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v222 + 0x1;
                                        u64 v224 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v224 + 0x1;
                                        m696 = v223;
                                        m692 = m33;
                                        m695 = m36;
                                    }
                                    u32 t82 = (u32)((m696 != 0x0u) ? 1 : 0);
                                    self->mUnk104 = (u8)t82;
                                    m702 = m692;
                                    m705 = m695;
                                }
                                m712 = m702;
                                m715 = m705;
                            }
                            m773 = m712;
                            m776 = m715;
                        } else {
                            u64 m763;
                            u64 m766;
                            if (m28 == 0xB9AD3F2u) {
                                u32 v225 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m726;
                                u32 m727;
                                u64 m722;
                                u64 m725;
                                if (v225 == 0) {
                                    u64 r38 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v226 = At<u32>(loc8, 0x0);
                                    u32 v227 = At<u32>(a1, 0x38);
                                    m726 = v227;
                                    m727 = v226;
                                    m722 = r38;
                                    m725 = 0x0;
                                } else {
                                    u64 v228 = At<u64>(a1, 0x20);
                                    u64 v229 = At<u64>(a1, 0x8);
                                    u64 t83 = (u64)((u8*)v228) + v229;
                                    u32 v230 = At<u32>((void*)t83, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v229 + 0x4;
                                    u64 v231 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v231 + 0x4;
                                    m726 = m37;
                                    m727 = v230;
                                    m722 = m33;
                                    m725 = m36;
                                }
                                u32 m728;
                                if (m726 == 0) {
                                    u32 t84 = (u32)__builtin_bswap32(m727);
                                    m728 = t84;
                                } else {
                                    m728 = m727;
                                }
                                self->mUnkA8 = m728;
                                m763 = m722;
                                m766 = m725;
                            } else {
                                u64 m753;
                                u64 m756;
                                if (m28 == 0xD0C5102u) {
                                    u32 v232 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m737;
                                    u64 m733;
                                    u64 m736;
                                    if (v232 == 0) {
                                        u64 r39 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v233 = (u32)At<u8>(loc8, 0x0);
                                        m737 = v233;
                                        m733 = r39;
                                        m736 = 0x0;
                                    } else {
                                        u64 v234 = At<u64>(a1, 0x20);
                                        u64 v235 = At<u64>(a1, 0x8);
                                        u64 t85 = (u64)((u8*)v234) + v235;
                                        u32 v236 = (u32)At<u8>((void*)t85, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v235 + 0x1;
                                        u64 v237 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v237 + 0x1;
                                        m737 = v236;
                                        m733 = m33;
                                        m736 = m36;
                                    }
                                    u32 t86 = (u32)((m737 != 0x0u) ? 1 : 0);
                                    self->mUnkFA = (u8)t86;
                                    m753 = m733;
                                    m756 = m736;
                                } else {
                                    if (m28 != 0x10A7E28Eu) {
                                        goto tail0;
                                    }
                                    u32 v238 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m747;
                                    u64 m743;
                                    u64 m746;
                                    if (v238 == 0) {
                                        u64 r40 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v239 = (u32)At<u8>(loc8, 0x0);
                                        m747 = v239;
                                        m743 = r40;
                                        m746 = 0x0;
                                    } else {
                                        u64 v240 = At<u64>(a1, 0x20);
                                        u64 v241 = At<u64>(a1, 0x8);
                                        u64 t87 = (u64)((u8*)v240) + v241;
                                        u32 v242 = (u32)At<u8>((void*)t87, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v241 + 0x1;
                                        u64 v243 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v243 + 0x1;
                                        m747 = v242;
                                        m743 = m33;
                                        m746 = m36;
                                    }
                                    u32 t88 = (u32)((m747 != 0x0u) ? 1 : 0);
                                    self->mUnk106 = (u8)t88;
                                    m753 = m743;
                                    m756 = m746;
                                }
                                m763 = m753;
                                m766 = m756;
                            }
                            m773 = m763;
                            m776 = m766;
                        }
                        m783 = m773;
                        m786 = m776;
                    }
                    m1087 = m783;
                    m1090 = m786;
                } else {
                    u64 m1071;
                    u64 m1074;
                    if ((s32)m28 <= (s32)0x5ADD1E1Eu) {
                        u64 m912;
                        u64 m915;
                        if ((s32)m28 > (s32)0x439F59D5u) {
                            u64 m857;
                            u64 m860;
                            if (m28 == 0x439F59D6u) {
                                u32 v244 = self->mUnk70;
                                u64 r41 = Fn_710055E410((u8*)self + 0x60, a1, a2, (u64)v244);
                                u64 m813;
                                u64 m816;
                                if ((u32)r41 == 0) {
                                    m813 = r41;
                                    m816 = 0x0;
                                } else {
                                    u64 m801;
                                    u64 m804;
                                    u64 l11 = (u64)(u32)r41;
                                    for (;;) {
                                        Floats4f r42 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 xj42_0 = JUNK_X(0);
                                        u32 v245 = self->mUnk70;
                                        u32 v246 = self->mUnk74;
                                        u32 m795;
                                        u64 m793;
                                        if ((s32)v245 >= (s32)v246) {
                                            u32 t89 = (u32)(v246 << 1);
                                            u32 t90 = (u32)((v246 == 0x0u) ? 0x4u : t89);
                                            u64 t91 = (u64)(s32)t90;
                                            u64 r43 = Fn_710055E68C((u8*)self + 0x60, t91);
                                            u32 v247 = self->mUnk70;
                                            m795 = v247;
                                            m793 = r43;
                                        } else {
                                            m795 = v245;
                                            m793 = xj42_0;
                                        }
                                        u64 v248 = self->mUnk78;
                                        u32 t92 = (u32)(m795 + 0x1u);
                                        u32 t93 = (u32)((u32)l11 - 0x1u);
                                        u64 v249 = At<u64>(loc8, 0x0);
                                        u64 v250 = At<u64>(loc8, 0x8);
                                        self->mUnk70 = t92;
                                        u32 v251 = At<u32>(loc8, 0x10);
                                        u64 t94 = (u64)(v248 + (u64)(s64)(s32)m795 * (u64)(s64)(s32)0x14u);
                                        At<u32>((void*)t94, 0x10) = v251;
                                        At<u64>((void*)t94, 0x0) = v249;
                                        At<u64>((void*)t94, 0x8) = v250;
                                        if ((u32)l11 != 0x1u) {
                                            l11 = (u64)t93;
                                            continue;
                                        } else {
                                            m801 = m793;
                                            m804 = v250;
                                            break;
                                        }
                                    }
                                    m813 = m801;
                                    m816 = m804;
                                }
                                m857 = m813;
                                m860 = m816;
                            } else {
                                u64 m847;
                                u64 m850;
                                if (m28 == 0x4E74A4EBu) {
                                    u32 v252 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m830;
                                    u32 m831;
                                    u64 m826;
                                    u64 m829;
                                    if (v252 == 0) {
                                        u64 r44 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v253 = At<u32>(loc8, 0x0);
                                        u32 v254 = At<u32>(a1, 0x38);
                                        m830 = v254;
                                        m831 = v253;
                                        m826 = r44;
                                        m829 = 0x0;
                                    } else {
                                        u64 v255 = At<u64>(a1, 0x20);
                                        u64 v256 = At<u64>(a1, 0x8);
                                        u64 t95 = (u64)((u8*)v255) + v256;
                                        u32 v257 = At<u32>((void*)t95, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v256 + 0x4;
                                        u64 v258 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v258 + 0x4;
                                        m830 = m37;
                                        m831 = v257;
                                        m826 = m33;
                                        m829 = m36;
                                    }
                                    u32 m832;
                                    if (m830 == 0) {
                                        u32 t96 = (u32)__builtin_bswap32(m831);
                                        m832 = t96;
                                    } else {
                                        m832 = m831;
                                    }
                                    self->mUnkC0 = m832;
                                    m847 = m826;
                                    m850 = m829;
                                } else {
                                    if (m28 != 0x57FA18FBu) {
                                        goto tail0;
                                    }
                                    u32 v259 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m841;
                                    u64 m837;
                                    u64 m840;
                                    if (v259 == 0) {
                                        u64 r45 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v260 = (u32)At<u8>(loc8, 0x0);
                                        m841 = v260;
                                        m837 = r45;
                                        m840 = 0x0;
                                    } else {
                                        u64 v261 = At<u64>(a1, 0x20);
                                        u64 v262 = At<u64>(a1, 0x8);
                                        u64 t97 = (u64)((u8*)v261) + v262;
                                        u32 v263 = (u32)At<u8>((void*)t97, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v262 + 0x1;
                                        u64 v264 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v264 + 0x1;
                                        m841 = v263;
                                        m837 = m33;
                                        m840 = m36;
                                    }
                                    u32 t98 = (u32)((m841 != 0x0u) ? 1 : 0);
                                    self->mUnkFB = (u8)t98;
                                    m847 = m837;
                                    m850 = m840;
                                }
                                m857 = m847;
                                m860 = m850;
                            }
                            m912 = m857;
                            m915 = m860;
                        } else {
                            u64 m902;
                            u64 m905;
                            if (m28 == 0x362121C3u) {
                                u64 r46 = Fn_ReadProperties46F5C0((u8*)self + 0x18, a1, a2);
                                m902 = r46;
                                m905 = 0x0;
                            } else {
                                u64 m892;
                                u64 m895;
                                if (m28 == 0x36623ED9u) {
                                    u32 v265 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m875;
                                    u64 m871;
                                    u64 m874;
                                    if (v265 == 0) {
                                        u64 r47 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v266 = (u32)At<u8>(loc8, 0x0);
                                        m875 = v266;
                                        m871 = r47;
                                        m874 = 0x0;
                                    } else {
                                        u64 v267 = At<u64>(a1, 0x20);
                                        u64 v268 = At<u64>(a1, 0x8);
                                        u64 t99 = (u64)((u8*)v267) + v268;
                                        u32 v269 = (u32)At<u8>((void*)t99, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v268 + 0x1;
                                        u64 v270 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v270 + 0x1;
                                        m875 = v269;
                                        m871 = m33;
                                        m874 = m36;
                                    }
                                    u32 t100 = (u32)((m875 != 0x0u) ? 1 : 0);
                                    self->mUnkFC = (u8)t100;
                                    m892 = m871;
                                    m895 = m874;
                                } else {
                                    if (m28 != 0x43095078u) {
                                        goto tail0;
                                    }
                                    u32 v271 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m885;
                                    u32 m886;
                                    u64 m881;
                                    u64 m884;
                                    if (v271 == 0) {
                                        u64 r48 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v272 = At<u32>(loc8, 0x0);
                                        u32 v273 = At<u32>(a1, 0x38);
                                        m885 = v273;
                                        m886 = v272;
                                        m881 = r48;
                                        m884 = 0x0;
                                    } else {
                                        u64 v274 = At<u64>(a1, 0x20);
                                        u64 v275 = At<u64>(a1, 0x8);
                                        u64 t101 = (u64)((u8*)v274) + v275;
                                        u32 v276 = At<u32>((void*)t101, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v275 + 0x4;
                                        u64 v277 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v277 + 0x4;
                                        m885 = m37;
                                        m886 = v276;
                                        m881 = m33;
                                        m884 = m36;
                                    }
                                    u32 m887;
                                    if (m885 == 0) {
                                        u32 t102 = (u32)__builtin_bswap32(m886);
                                        m887 = t102;
                                    } else {
                                        m887 = m886;
                                    }
                                    self->mUnkAC = m887;
                                    m892 = m881;
                                    m895 = m884;
                                }
                                m902 = m892;
                                m905 = m895;
                            }
                            m912 = m902;
                            m915 = m905;
                        }
                        m1071 = m912;
                        m1074 = m915;
                    } else {
                        u64 m1057;
                        u64 m1060;
                        if ((s32)m28 <= (s32)0x6D965206u) {
                            u64 m968;
                            u64 m971;
                            if (m28 == 0x5ADD1E1Fu) {
                                u32 v278 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m930;
                                u64 m926;
                                u64 m929;
                                if (v278 == 0) {
                                    u64 r49 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v279 = (u32)At<u8>(loc8, 0x0);
                                    m930 = v279;
                                    m926 = r49;
                                    m929 = 0x0;
                                } else {
                                    u64 v280 = At<u64>(a1, 0x20);
                                    u64 v281 = At<u64>(a1, 0x8);
                                    u64 t103 = (u64)((u8*)v280) + v281;
                                    u32 v282 = (u32)At<u8>((void*)t103, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v281 + 0x1;
                                    u64 v283 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v283 + 0x1;
                                    m930 = v282;
                                    m926 = m33;
                                    m929 = m36;
                                }
                                u32 t104 = (u32)((m930 != 0x0u) ? 1 : 0);
                                self->mUnk107 = (u8)t104;
                                m968 = m926;
                                m971 = m929;
                            } else {
                                u64 m958;
                                u64 m961;
                                if (m28 == 0x5DC7081Fu) {
                                    u32 v284 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m940;
                                    u32 m941;
                                    u64 m936;
                                    u64 m939;
                                    if (v284 == 0) {
                                        u64 r50 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v285 = At<u32>(loc8, 0x0);
                                        u32 v286 = At<u32>(a1, 0x38);
                                        m940 = v286;
                                        m941 = v285;
                                        m936 = r50;
                                        m939 = 0x0;
                                    } else {
                                        u64 v287 = At<u64>(a1, 0x20);
                                        u64 v288 = At<u64>(a1, 0x8);
                                        u64 t105 = (u64)((u8*)v287) + v288;
                                        u32 v289 = At<u32>((void*)t105, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v288 + 0x4;
                                        u64 v290 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v290 + 0x4;
                                        m940 = m37;
                                        m941 = v289;
                                        m936 = m33;
                                        m939 = m36;
                                    }
                                    u32 m942;
                                    if (m940 == 0) {
                                        u32 t106 = (u32)__builtin_bswap32(m941);
                                        m942 = t106;
                                    } else {
                                        m942 = m941;
                                    }
                                    self->mUnkA0 = m942;
                                    m958 = m936;
                                    m961 = m939;
                                } else {
                                    if (m28 != 0x5EDC9EEEu) {
                                        goto tail0;
                                    }
                                    u32 v291 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m951;
                                    u32 m952;
                                    u64 m947;
                                    u64 m950;
                                    if (v291 == 0) {
                                        u64 r51 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v292 = At<u32>(loc8, 0x0);
                                        u32 v293 = At<u32>(a1, 0x38);
                                        m951 = v293;
                                        m952 = v292;
                                        m947 = r51;
                                        m950 = 0x0;
                                    } else {
                                        u64 v294 = At<u64>(a1, 0x20);
                                        u64 v295 = At<u64>(a1, 0x8);
                                        u64 t107 = (u64)((u8*)v294) + v295;
                                        u32 v296 = At<u32>((void*)t107, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v295 + 0x4;
                                        u64 v297 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v297 + 0x4;
                                        m951 = m37;
                                        m952 = v296;
                                        m947 = m33;
                                        m950 = m36;
                                    }
                                    u32 m953;
                                    if (m951 == 0) {
                                        u32 t108 = (u32)__builtin_bswap32(m952);
                                        m953 = t108;
                                    } else {
                                        m953 = m952;
                                    }
                                    self->mUnkF0 = m953;
                                    m958 = m947;
                                    m961 = m950;
                                }
                                m968 = m958;
                                m971 = m961;
                            }
                            m1057 = m968;
                            m1060 = m971;
                        } else {
                            u64 m1043;
                            u64 m1046;
                            if ((s32)m28 > (s32)0x7614E424u) {
                                u64 m998;
                                u64 m1001;
                                if (m28 == 0x7614E425u) {
                                    u32 v298 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m982;
                                    u32 m983;
                                    u64 m981;
                                    u64 m978;
                                    if (v298 == 0) {
                                        u64 r52 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v299 = At<u32>(loc8, 0x0);
                                        u32 v300 = At<u32>(a1, 0x38);
                                        m982 = v300;
                                        m983 = v299;
                                        m981 = 0x0;
                                        m978 = r52;
                                    } else {
                                        u64 v301 = At<u64>(a1, 0x20);
                                        u64 v302 = At<u64>(a1, 0x8);
                                        u64 t109 = (u64)((u8*)v301) + v302;
                                        u32 v303 = At<u32>((void*)t109, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v302 + 0x4;
                                        u64 v304 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v304 + 0x4;
                                        m982 = m37;
                                        m983 = v303;
                                        m981 = m36;
                                        m978 = m33;
                                    }
                                    u32 m984;
                                    if (m982 == 0) {
                                        u32 t110 = (u32)__builtin_bswap32(m983);
                                        m984 = t110;
                                    } else {
                                        m984 = m983;
                                    }
                                    u64 m990;
                                    u64 m986;
                                    u64 l12 = 0x3;
                                    u64 l13 = m981;
                                    u64 l14 = (u64)(u64)G_71013D2314;
                                    for (;;) {
                                        u64 t111 = (u64)(l12 >> 1);
                                        u64 t112 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                        u64 t113 = (u64)(l12 + t112);
                                        u64 t114 = (u64)&((u64*)(l14))[t111];
                                        u32 v305 = At<u32>((void*)t114, 0x0);
                                        u64 t115 = (u64)((v305 < m984) ? t113 : t111);
                                        u64 t116 = (u64)((v305 < m984) ? (u64)((u64)t114 + 0x8) : l14);
                                        if ((s64)t115 > (s64)0x0ull) {
                                            u64 nl12 = t115;
                                            u64 nl13 = t111;
                                            u64 nl14 = t116;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            m990 = t116;
                                            m986 = t111;
                                            break;
                                        }
                                    }
                                    u32 m993;
                                    if (m990 == (u64)(u64)G_71013D232C) {
                                        goto tail20;
                                    }
                                    {
                                        u32 v306 = At<u32>((void*)m990, 0x0);
                                        if (v306 > m984) {
                                            goto tail20;
                                        }
                                        u32 v307 = At<u32>((void*)m990, 0x4);
                                        m993 = v307;
                                        goto tail21;
                                    }
                                    tail20:;
                                    {
                                        m993 = 0x0;
                                    }
                                    tail21:;
                                    self->mUnkE0 = (u8)m993;
                                    m998 = m978;
                                    m1001 = m986;
                                } else {
                                    if (m28 != 0x776D9CF5u) {
                                        goto tail0;
                                    }
                                    u64 r53 = Fn_710046F4A0(a1);
                                    self->mUnkF4 = (u32)r53;
                                    m998 = r53;
                                    m1001 = 0x0;
                                }
                                m1043 = m998;
                                m1046 = m1001;
                            } else {
                                u64 m1033;
                                u64 m1036;
                                if (m28 == 0x6D965207u) {
                                    u32 v308 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m1016;
                                    u32 m1017;
                                    u64 m1012;
                                    u64 m1015;
                                    if (v308 == 0) {
                                        u64 r54 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v309 = At<u32>(loc8, 0x0);
                                        u32 v310 = At<u32>(a1, 0x38);
                                        m1016 = v310;
                                        m1017 = v309;
                                        m1012 = r54;
                                        m1015 = 0x0;
                                    } else {
                                        u64 v311 = At<u64>(a1, 0x20);
                                        u64 v312 = At<u64>(a1, 0x8);
                                        u64 t117 = (u64)((u8*)v311) + v312;
                                        u32 v313 = At<u32>((void*)t117, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v312 + 0x4;
                                        u64 v314 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v314 + 0x4;
                                        m1016 = m37;
                                        m1017 = v313;
                                        m1012 = m33;
                                        m1015 = m36;
                                    }
                                    u32 m1018;
                                    if (m1016 == 0) {
                                        u32 t118 = (u32)__builtin_bswap32(m1017);
                                        m1018 = t118;
                                    } else {
                                        m1018 = m1017;
                                    }
                                    self->mUnkDC = m1018;
                                    m1033 = m1012;
                                    m1036 = m1015;
                                } else {
                                    if (m28 != 0x70E169E4u) {
                                        goto tail0;
                                    }
                                    u32 v315 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m1027;
                                    u64 m1023;
                                    u64 m1026;
                                    if (v315 == 0) {
                                        u64 r55 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v316 = (u32)At<u8>(loc8, 0x0);
                                        m1027 = v316;
                                        m1023 = r55;
                                        m1026 = 0x0;
                                    } else {
                                        u64 v317 = At<u64>(a1, 0x20);
                                        u64 v318 = At<u64>(a1, 0x8);
                                        u64 t119 = (u64)((u8*)v317) + v318;
                                        u32 v319 = (u32)At<u8>((void*)t119, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v318 + 0x1;
                                        u64 v320 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v320 + 0x1;
                                        m1027 = v319;
                                        m1023 = m33;
                                        m1026 = m36;
                                    }
                                    u32 t120 = (u32)((m1027 != 0x0u) ? 1 : 0);
                                    self->mUnkFF = (u8)t120;
                                    m1033 = m1023;
                                    m1036 = m1026;
                                }
                                m1043 = m1033;
                                m1046 = m1036;
                            }
                            m1057 = m1043;
                            m1060 = m1046;
                        }
                        m1071 = m1057;
                        m1074 = m1060;
                    }
                    m1087 = m1071;
                    m1090 = m1074;
                }
                m1103 = m1087;
                m1106 = m1090;
            }
            m1149 = m1103;
            m1152 = m1106;
            goto tail22;
            tail0:;
            {
                u64 v321 = At<u64>(a1, 0x8);
                u64 m1131;
                u64 m1127;
                u64 m1138;
                u64 m1130;
                u64 m1141;
                if (!(m39 != 0)) {
                    m1131 = v321;
                    m1127 = m33;
                    m1130 = m36;
                    goto tail23;
                }
                {
                    u64 v322 = At<u64>(a1, 0x10);
                    u64 m1121;
                    u64 l15 = (u64)m39;
                    u64 l16 = v321;
                    for (;;) {
                        u64 t121 = (u64)(v322 - l16);
                        u64 t122 = (u64)((l15 < t121) ? l15 : t121);
                        if (t122 == 0) {
                            u64 v323 = At<u64>(a1, 0x0);
                            u64 v324 = At<u64>((void*)v323, 0x20);
                            u64 r56 = ((u64 (*)(void*, u64))v324)(a1, l15);
                            if ((((u32)r56 >> 0) & 1) != 0) {
                                m1131 = l16;
                                m1127 = r56;
                                m1130 = 0x0;
                                goto tail23;
                            } else {
                                m1121 = r56;
                                break;
                            }
                        } else {
                            u64 t123 = (u64)(t122 + l16);
                            u64 t124 = (u64)(l15 - t122);
                            if ((u8*)l15 == (u8*)t122) {
                                m1131 = t123;
                                m1127 = m33;
                                m1130 = m36;
                                goto tail23;
                            } else {
                                u64 nl15 = t124;
                                u64 nl16 = t123;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            }
                        }
                    }
                    m1138 = m1121;
                    m1141 = 0x0;
                    goto tail24;
                }
                tail23:;
                {
                    u64 v325 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m1131;
                    u64 t125 = (u64)(v325 + (u64)m39);
                    At<u64>(a1, 0x30) = t125;
                    m1138 = m1127;
                    m1141 = m1130;
                }
                tail24:;
                m1149 = m1138;
                m1152 = m1141;
            }
            tail22:;
            u32 t126 = (u32)((u32)l2 + 0x1u);
            if (t126 != t2) {
                u64 nl0 = m1149;
                u64 nl1 = m1152;
                u64 nl2 = (u64)t126;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m1166 = m1149;
                break;
            }
        }
        m1188 = m1166;
    }

}
