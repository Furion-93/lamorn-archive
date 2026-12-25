// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101789B88[] __asm__("g_7101789B88");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
bool Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_71004F1C00(u64, void*, u64) __asm__("Fn_71004F1C00");
u64 Fn_71004F33B0(u64, void*, u32) __asm__("Fn_71004F33B0");
u64 Fn_71004F3624(u64, void*, u32) __asm__("Fn_71004F3624");
bool Fn_71004F3814(void*, void*, u64, void*) __asm__("Fn_71004F3814");
void Fn_7100502AD8(u64, u64) __asm__("Fn_7100502AD8");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
bool Fn_AssetRef_C1EOS_(u64, u64) __asm__("_ZN8AssetRefC1EOS_");
void Fn_AssetRef_Lock(u64) __asm__("_ZN8AssetRef4LockEv");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
f32 Fn_Init4F24D0(u64, u64) __asm__("_Z10Init4F24D0P9Obj4F24D0j");
f32 Fn_Init4F293C(u64, void*, u64) __asm__("_Z10Init4F293CP9Obj4F293CPhS1_f");
void Fn_Init4F326C(u64, u64) __asm__("_Z10Init4F326CP9Obj4F326Cm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj4F1C00 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
    u8 mUnk55;  // 0x55
    u8 mPad56[0x3A];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
};

u64 Fn_71004F1C00(Obj4F1C00* self, u8* a1, u64 a2) __asm__("Fn_71004F1C00");

// 0x71004F1C00
u64 Fn_71004F1C00(Obj4F1C00* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0xA8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc38, 0x10) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc38 + 0x10), 0x4, 0x0);
        u32 v1 = At<u32>(loc38, 0x10);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m16);
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m305;
    if (t2 != 0x4750534Du) {
        goto tail0;
    }
    {
        u32 v7 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc38, 0x10) = 0x0;
        if (v7 == 0) {
            Fn_CInputStream_Read(a1, (loc38 + 0x10), 0x1, 0x0);
        } else {
            u64 v8 = At<u64>(a1, 0x8);
            At<void*>(a1, 0x8) = (u8*)v8 + 0x1;
            u64 v9 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v9 + 0x1;
        }
        Fn_7100144F8C((loc38 + 0x10), a1);
        u64 v10 = At<u64>(loc38, 0x10);
        u64 v11 = At<u64>(loc38, 0x18);
        At<u32>(loc38, 0x10) = 0x0;
        At<u64>(loc38, 0x0) = v10;
        At<u64>(loc38, 0x8) = v11;
        u32 v12 = (u32)At<u8>(a1, 0x29);
        u32 m43;
        if (v12 == 0) {
            Fn_CInputStream_Read(a1, (loc38 + 0x10), 0x4, 0x0);
            u32 v13 = At<u32>(loc38, 0x10);
            m43 = v13;
        } else {
            u64 v14 = At<u64>(a1, 0x20);
            u64 v15 = At<u64>(a1, 0x8);
            u64 t3 = (u64)((u8*)v14) + v15;
            u32 v16 = At<u32>((void*)t3, 0x0);
            At<void*>(a1, 0x8) = (u8*)v15 + 0x4;
            u64 v17 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v17 + 0x4;
            m43 = v16;
        }
        u32 v18 = At<u32>(a1, 0x38);
        u32 m45;
        if (v18 == 0) {
            u32 t4 = (u32)((u32)(m43) >> 24 | ((u32)(m43) >> 8 & 0xFF00) | ((u32)(m43) << 8 & 0xFF0000) | (u32)(m43) << 24);  // cold
            m45 = t4;  // cold
        } else {
            m45 = m43;
        }
        u32 t5 = (u32)(m45 - 0x1u);
        u64 r4 = Fn__ZnwmPKcPv(0x4F0, G_71013B3A56, 0x0);
        f32 r5 = Fn_Init4F24D0(r4, (u64)t5);
        u32 v19 = At<u32>((void*)r4, 0x6C);
        u32 t6 = (u32)(v19 & 0xFFFFFF7Fu);
        At<u32>((void*)r4, 0x6C) = t6;
        u32 t7 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
        self->mUnk38 = r4;
        self->mUnk55 = (u8)t7;
        bool r6 = Fn_71004F3814(self, a1, r4, (loc38 + 0x0));
        if (!r6) {
            u64 v20 = At<u64>((void*)r4, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            ((void (*)(u64))v21)(r4);
            goto tail0;
        }
        u64 m259;
        if ((u32)a2 == 0x1u) {
            u32 v22 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc38, 0x10) = 0x0;
            u32 m52;
            if (v22 == 0) {
                Fn_CInputStream_Read(a1, (loc38 + 0x10), 0x4, 0x0);
                u32 v23 = At<u32>(loc38, 0x10);
                m52 = v23;
            } else {
                u64 v24 = At<u64>(a1, 0x20);
                u64 v25 = At<u64>(a1, 0x8);
                u64 t8 = (u64)((u8*)v24) + v25;
                u32 v26 = At<u32>((void*)t8, 0x0);
                At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                u64 v27 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                m52 = v26;
            }
            u32 v28 = At<u32>(a1, 0x38);
            u32 m55;
            if (v28 == 0) {
                u32 t9 = (u32)((u32)(m52) >> 24 | ((u32)(m52) >> 8 & 0xFF00) | ((u32)(m52) << 8 & 0xFF0000) | (u32)(m52) << 24);  // cold
                m55 = t9;  // cold
            } else {
                m55 = m52;
            }
            u64 m242;
            if ((s32)m55 < (s32)0x1u) {
                m242 = r4;
            } else {
                u64 v29 = (u64)(s32)At<u32>((void*)r4, 0x25C);
                At<u32>(loc0, 0x24) = m55;
                At<u64>(loc0, 0x28) = r4;
                u64 m115;
                if (v29 >= (u64)(u32)m55) {
                    m115 = r4;
                } else {
                    u64 t10 = (u64)((u64)m55 + ((u64)m55 << 1));
                    u64 t11 = (u64)(t10 << 3);
                    u64 r9 = Fn__ZnamPKcPv(t11, G_71013B3A56, 0x0);
                    u64 v30 = At<u64>((void*)r4, 0x260);
                    u64 v31 = (u64)(s32)At<u32>((void*)r4, 0x258);
                    u64 m86;
                    u64 m88;
                    u32 m87;
                    if ((u32)v31 != 0) {
                        u64 t12 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x18u);
                        bool m60;
                        u64 l0 = v30;
                        u64 l1 = r9;
                        for (;;) {
                            bool r10 = Fn_AssetRef_C1EOS_(l1, l0);
                            u64 v32 = At<u64>((void*)l0, 0x10);
                            At<u64>((void*)l0, 0x10) = 0x0;
                            At<u64>((void*)l1, 0x10) = v32;
                            if ((u64)((u64)l0 + 0x18) != t12) {
                                u64 nl0 = (u64)((u64)l0 + 0x18);
                                u64 nl1 = (u64)((u64)l1 + 0x18);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m60 = r10;
                                break;
                            }
                        }
                        u64 v33 = At<u64>(loc0, 0x28);
                        u64 v34 = At<u64>((void*)v33, 0x260);
                        u64 v35 = (u64)(s32)At<u32>((void*)v33, 0x258);
                        u64 m76;
                        u64 m78;
                        u32 m77;
                        if ((u32)v35 == 0) {
                            u32 v36 = At<u32>(loc0, 0x24);
                            u64 v37 = At<u64>(loc0, 0x28);
                            m76 = v34;
                            m78 = v37;
                            m77 = v36;
                        } else {
                            u64 t13 = (u64)(v35 + (v35 << 1));
                            u64 t14 = (u64)(t13 << 3);
                            bool l2 = m60;
                            u64 l3 = v34;
                            u64 l4 = t14;
                            for (;;) {
                                bool r11 = Fn_7100019F00(l3);
                                u64 t15 = (u64)(l4 - 0x18ull);
                                if (l4 != 0x18ull) {
                                    bool nl2 = r11;
                                    u64 nl3 = (u64)((u64)l3 + 0x18);
                                    u64 nl4 = t15;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v38 = At<u64>(loc0, 0x28);
                            u32 v39 = At<u32>(loc0, 0x24);
                            u64 v40 = At<u64>((void*)v38, 0x260);
                            m76 = v40;
                            m78 = v38;
                            m77 = v39;
                        }
                        m86 = m76;
                        m88 = m78;
                        m87 = m77;
                    } else {
                        m86 = v30;
                        m88 = r4;
                        m87 = m55;
                    }
                    if (m86 != 0) {
                        u64 v41 = At<u64>(G_710182C358, 0);
                        u64 v42 = At<u64>(G_710182C348, 0);
                        u64 t16 = (u64)(m86 - v42);
                        u64 t17 = (u64)(t16 >> 17);
                        u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
                        u64 t19 = (u64)((u8*)v41) + t18;
                        u64 v43 = At<u64>((void*)t19, 0x0);
                        u64 v44 = G_710182C368;
                        u64 t20 = (u64)((v43 == 0x0ull) ? v44 : v43);
                        if (!(t20 == 0)) {
                            u64 v45 = At<u64>((void*)t20, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x30);
                            ((void (*)(u64, u64))v46)(t20, m86);
                        }
                    }
                    At<u64>((void*)m88, 0x260) = r9;
                    At<u32>((void*)m88, 0x25C) = m87;
                    m115 = m88;
                }
                At<void*>(loc0, 0x0) = (u8*)self + 0x90;
                At<void*>(loc0, 0x8) = (u8*)m115 + 0x258;
                Fn_Init4F326C((u64)((u64)self + 0x90), (u64)m55);
                At<void*>(loc0, 0x10) = (loc38 + 0x20);
                At<void*>(loc0, 0x18) = (u8*)self + 0x1C;
                u64 m203;
                u64 l5 = 0x0;
                u64 l6 = m115;
                u64 l7 = 0xFFFFFFFF;
                u64 l8 = 0x0;
                for (;;) {
                    Fn_7100144F8C((loc38 + 0x34), a1);
                    u32 v47 = (u32)At<u8>(a1, 0x29);
                    At<u64>(loc38, 0x20) = 0x0;
                    At<u64>(loc38, 0x28) = 0x0;
                    At<u32>(loc38, 0x44) = 0x0;
                    At<u64>(loc38, 0x10) = 0x0;
                    At<u64>(loc38, 0x18) = 0x0;
                    u64 m124;
                    if (v47 == 0) {
                        Fn_CInputStream_Read(a1, (loc38 + 0x44), 0x4, 0x1);
                        m124 = (u64)(u64)(loc38 + 0x44);
                    } else {
                        u64 v48 = At<u64>(a1, 0x20);
                        u64 v49 = At<u64>(a1, 0x8);
                        u64 t21 = (u64)(v48 + v49);
                        m124 = t21;
                    }
                    u32 v50 = At<u32>((void*)m124, 0x0);
                    u32 v51 = At<u32>(a1, 0x38);
                    u32 m127;
                    if (v51 == 0) {
                        u32 t22 = (u32)((u32)(v50) >> 24 | ((u32)(v50) >> 8 & 0xFF00) | ((u32)(v50) << 8 & 0xFF0000) | (u32)(v50) << 24);  // cold
                        m127 = t22;  // cold
                    } else {
                        m127 = v50;
                    }
                    At<u32>(loc0, 0x34) = (u32)l5;
                    u64 m158;
                    u64 m171;
                    u32 m161;
                    u32 m170;
                    if (!(m127 != 0x4750534Du)) {
                        u64 v94 = At<u64>(loc38, 0x34);
                        u64 v95 = At<u64>(loc38, 0x3C);
                        At<u64>(loc38, 0x10) = v94;
                        At<u64>(loc38, 0x18) = v95;
                        u64 v96 = At<u64>(loc0, 0x10);
                        u64 v97 = At<u64>(loc0, 0x18);
                        u64 v98 = At<u64>((void*)v97, 0x0);
                        u64 v99 = At<u64>((void*)v97, 0x8);
                        At<u64>((void*)v96, 0x0) = v98;
                        At<u64>((void*)v96, 0x8) = v99;
                        u32 v100 = self->mUnk90;
                        u32 v101 = self->mUnk94;
                        u32 m156;
                        if ((s32)v100 >= (s32)v101) {
                            u64 v102 = At<u64>(loc0, 0x0);
                            u32 t41 = (u32)(v101 << 1);
                            u32 t42 = (u32)((v101 == 0x0u) ? 0x4u : t41);
                            u64 t43 = (u64)(s32)t42;
                            Fn_Init4F326C(v102, t43);
                            u32 v103 = At<u32>((void*)v102, 0x0);
                            m156 = v103;
                        } else {
                            m156 = v100;
                        }
                        u64 v104 = self->mUnk98;
                        u64 t44 = (u64)(v104 + (u64)(s64)(s32)m156 * (u64)(s64)(s32)0x1A0u);
                        u32 t45 = (u32)(m156 + 0x1u);
                        self->mUnk90 = t45;
                        At<u64>((void*)t44, 0x0) = 0x0;
                        At<u32>((void*)t44, 0x8) = 0x47454E50;
                        u64 t46 = (u64)(t44 + 0x68ull);
                        u64 v105 = At<u64>(loc38, 0x10);
                        At<u64>((void*)t44, 0xC) = v105;
                        u64 v106 = At<u64>(loc38, 0x18);
                        At<u64>((void*)t44, 0x14) = v106;
                        u64 v107 = At<u64>(loc38, 0x20);
                        At<u64>((void*)t44, 0x1C) = v107;
                        u64 v108 = At<u64>(loc38, 0x28);
                        At<u64>((void*)t44, 0x24) = v108;
                        At<u64>((void*)t44, 0x30) = 0x0;
                        At<u64>((void*)t44, 0x38) = 0x0;
                        u32 v109 = self->mUnk40;
                        At<u32>((void*)t44, 0x40) = v109;
                        u64 v110 = self->mUnk48;
                        At<u64>((void*)t44, 0x48) = v110;
                        u32 v111 = self->mUnk50;
                        At<u32>((void*)t44, 0x50) = v111;
                        u32 v112 = (u32)self->mUnk54;
                        At<u64>((void*)t44, 0x5A) = 0x0;
                        At<u64>((void*)t44, 0x55) = 0x0;
                        At<u8>((void*)t44, 0x54) = (u8)v112;
                        Fn_memset(t46, 0x0, 0xA8);
                        u64 t47 = (u64)(t44 + 0x114ull);
                        At<u32>((void*)t44, 0x110) = (u32)l7;
                        Fn_memset(t47, 0x0, 0x8C);
                        u64 v113 = self->mUnk98;
                        u64 v114 = (u64)(s32)self->mUnk90;
                        u64 t48 = (u64)(v113 + (u64)(s64)(s32)(u32)v114 * (u64)(s64)(s32)0x1A0u);
                        u64 t49 = (u64)(t48 - 0x1A0ull);
                        u64 r27 = Fn_71004F1C00(t49, a1, 0x0);
                        m158 = r27;
                        m161 = 0x47454E50;
                        goto tail1;
                    }
                    {
                        if (!(m127 != 0x53575348u)) {
                            u64 v73 = At<u64>(loc38, 0x34);
                            u64 v74 = At<u64>(loc38, 0x3C);
                            At<u64>(loc38, 0x10) = v73;
                            At<u64>(loc38, 0x18) = v74;
                            u64 v75 = At<u64>(loc0, 0x10);
                            u64 v76 = At<u64>(loc0, 0x18);
                            u64 v77 = At<u64>((void*)v76, 0x0);
                            u64 v78 = At<u64>((void*)v76, 0x8);
                            At<u64>((void*)v75, 0x0) = v77;
                            At<u64>((void*)v75, 0x8) = v78;
                            u32 v79 = self->mUnk90;
                            u32 v80 = self->mUnk94;
                            u32 m146;
                            if ((s32)v79 >= (s32)v80) {
                                u64 v81 = At<u64>(loc0, 0x0);
                                u32 t32 = (u32)(v80 << 1);
                                u32 t33 = (u32)((v80 == 0x0u) ? 0x4u : t32);
                                u64 t34 = (u64)(s32)t33;
                                Fn_Init4F326C(v81, t34);
                                u32 v82 = At<u32>((void*)v81, 0x0);
                                m146 = v82;
                            } else {
                                m146 = v79;
                            }
                            u64 v83 = self->mUnk98;
                            u64 t35 = (u64)(v83 + (u64)(s64)(s32)m146 * (u64)(s64)(s32)0x1A0u);
                            u32 t36 = (u32)(m146 + 0x1u);
                            self->mUnk90 = t36;
                            At<u64>((void*)t35, 0x0) = 0x0;
                            At<u32>((void*)t35, 0x8) = 0x53575348;
                            u64 t37 = (u64)(t35 + 0x68ull);
                            u64 v84 = At<u64>(loc38, 0x10);
                            At<u64>((void*)t35, 0xC) = v84;
                            u64 v85 = At<u64>(loc38, 0x18);
                            At<u64>((void*)t35, 0x14) = v85;
                            u64 v86 = At<u64>(loc38, 0x20);
                            At<u64>((void*)t35, 0x1C) = v86;
                            u64 v87 = At<u64>(loc38, 0x28);
                            At<u64>((void*)t35, 0x24) = v87;
                            At<u64>((void*)t35, 0x30) = 0x0;
                            At<u64>((void*)t35, 0x38) = 0x0;
                            u32 v88 = self->mUnk40;
                            At<u32>((void*)t35, 0x40) = v88;
                            u64 v89 = self->mUnk48;
                            At<u64>((void*)t35, 0x48) = v89;
                            u32 v90 = self->mUnk50;
                            At<u32>((void*)t35, 0x50) = v90;
                            u32 v91 = (u32)self->mUnk54;
                            At<u64>((void*)t35, 0x5A) = 0x0;
                            At<u64>((void*)t35, 0x55) = 0x0;
                            At<u8>((void*)t35, 0x54) = (u8)v91;
                            Fn_memset(t37, 0x0, 0xA8);
                            u64 t38 = (u64)(t35 + 0x114ull);
                            At<u32>((void*)t35, 0x110) = (u32)l7;
                            Fn_memset(t38, 0x0, 0x8C);
                            u64 v92 = self->mUnk98;
                            u64 v93 = (u64)(s32)self->mUnk90;
                            u64 t39 = (u64)(v92 + (u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)0x1A0u);
                            u64 t40 = (u64)(t39 - 0x1A0ull);
                            u64 r23 = Fn_71004F33B0(t40, a1, 0x0);
                            m158 = r23;
                            m161 = 0x53575348;
                            goto tail1;
                        }
                        if (!(m127 != 0x454C4332u)) {
                            u64 v52 = At<u64>(loc38, 0x34);
                            u64 v53 = At<u64>(loc38, 0x3C);
                            At<u64>(loc38, 0x10) = v52;
                            At<u64>(loc38, 0x18) = v53;
                            u64 v54 = At<u64>(loc0, 0x10);
                            u64 v55 = At<u64>(loc0, 0x18);
                            u64 v56 = At<u64>((void*)v55, 0x0);
                            u64 v57 = At<u64>((void*)v55, 0x8);
                            At<u64>((void*)v54, 0x0) = v56;
                            At<u64>((void*)v54, 0x8) = v57;
                            u32 v58 = self->mUnk90;
                            u32 v59 = self->mUnk94;
                            u32 m136;
                            if ((s32)v58 >= (s32)v59) {
                                u64 v60 = At<u64>(loc0, 0x0);
                                u32 t23 = (u32)(v59 << 1);
                                u32 t24 = (u32)((v59 == 0x0u) ? 0x4u : t23);
                                u64 t25 = (u64)(s32)t24;
                                Fn_Init4F326C(v60, t25);
                                u32 v61 = At<u32>((void*)v60, 0x0);
                                m136 = v61;
                            } else {
                                m136 = v58;
                            }
                            u64 v62 = self->mUnk98;
                            u64 t26 = (u64)(v62 + (u64)(s64)(s32)m136 * (u64)(s64)(s32)0x1A0u);
                            u32 t27 = (u32)(m136 + 0x1u);
                            self->mUnk90 = t27;
                            At<u64>((void*)t26, 0x0) = 0x0;
                            At<u32>((void*)t26, 0x8) = 0x454C4332;
                            u64 t28 = (u64)(t26 + 0x68ull);
                            u64 v63 = At<u64>(loc38, 0x10);
                            At<u64>((void*)t26, 0xC) = v63;
                            u64 v64 = At<u64>(loc38, 0x18);
                            At<u64>((void*)t26, 0x14) = v64;
                            u64 v65 = At<u64>(loc38, 0x20);
                            At<u64>((void*)t26, 0x1C) = v65;
                            u64 v66 = At<u64>(loc38, 0x28);
                            At<u64>((void*)t26, 0x24) = v66;
                            At<u64>((void*)t26, 0x30) = 0x0;
                            At<u64>((void*)t26, 0x38) = 0x0;
                            u32 v67 = self->mUnk40;
                            At<u32>((void*)t26, 0x40) = v67;
                            u64 v68 = self->mUnk48;
                            At<u64>((void*)t26, 0x48) = v68;
                            u32 v69 = self->mUnk50;
                            At<u32>((void*)t26, 0x50) = v69;
                            u32 v70 = (u32)self->mUnk54;
                            At<u64>((void*)t26, 0x5A) = 0x0;
                            At<u64>((void*)t26, 0x55) = 0x0;
                            At<u8>((void*)t26, 0x54) = (u8)v70;
                            Fn_memset(t28, 0x0, 0xA8);
                            u64 t29 = (u64)(t26 + 0x114ull);
                            At<u32>((void*)t26, 0x110) = (u32)l7;
                            Fn_memset(t29, 0x0, 0x8C);
                            u64 v71 = self->mUnk98;
                            u64 v72 = (u64)(s32)self->mUnk90;
                            u64 t30 = (u64)(v71 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x1A0u);
                            u64 t31 = (u64)(t30 - 0x1A0ull);
                            u64 r19 = Fn_71004F3624(t31, a1, 0x0);
                            m158 = r19;
                            m161 = 0x454C4332;
                            goto tail1;
                        }
                        m171 = 0x0;
                        m170 = (u32)l7;
                        goto tail2;
                    }
                    tail1:;
                    {
                        m171 = m158;
                        m170 = m161;
                    }
                    tail2:;
                    u32 v115 = At<u32>((void*)l6, 0x258);
                    u32 v116 = At<u32>((void*)l6, 0x25C);
                    u32 m181;
                    if ((s32)v115 >= (s32)v116) {
                        u64 v117 = At<u64>(loc0, 0x8);
                        u32 t50 = (u32)(v116 << 1);
                        u32 t51 = (u32)((v116 == 0x0u) ? 0x4u : t50);
                        u64 t52 = (u64)(s32)t51;
                        Fn_7100502AD8(v117, t52);
                        u32 v118 = At<u32>((void*)v117, 0x0);
                        m181 = v118;
                    } else {
                        m181 = v115;
                    }
                    u64 v119 = At<u64>((void*)l6, 0x260);
                    u32 t53 = (u32)(m181 + 0x1u);
                    At<u32>((void*)l6, 0x258) = t53;
                    u64 t54 = (u64)(v119 + (u64)(s64)(s32)m181 * (u64)(s64)(s32)0x18u);
                    u64 t55 = (u64)(s32)m181;
                    u64 r29 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                    At<void*>((void*)r29, 0x0) = G_7101789B88;
                    At<u64>((void*)r29, 0x8) = m171;
                    u64 r30 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                    At<u64>((void*)r30, 0x0) = 0x0;
                    u64 v120 = At<u64>(loc38, 0x10);
                    At<u32>((void*)r30, 0x8) = m170;
                    At<u64>((void*)r30, 0x30) = 0x0;
                    At<u64>((void*)r30, 0xC) = v120;
                    u64 v121 = At<u64>(loc38, 0x18);
                    At<u64>((void*)r30, 0x14) = v121;
                    u64 v122 = At<u64>(loc38, 0x20);
                    At<u64>((void*)r30, 0x1C) = v122;
                    u64 v123 = At<u64>(loc38, 0x28);
                    At<u64>((void*)r30, 0x24) = v123;
                    u64 r31 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                    At<u64>((void*)r31, 0x0) = r29;
                    At<u16>((void*)r31, 0x8) = 0x0;
                    At<u8>((void*)r31, 0xA) = 0x0;
                    At<u8>((void*)r31, 0xB) = 0x0;
                    At<u8>((void*)r31, 0xA) = 0x1;
                    At<u8>((void*)r31, 0xB) = 0x0;
                    At<u16>((void*)r31, 0x8) = 0x8;
                    At<u64>((void*)r30, 0x38) = r31;
                    At<u32>((void*)r30, 0x40) = (u32)l7;
                    At<u64>((void*)t54, 0x0) = r30;
                    At<u8>((void*)t54, 0x8) = 0x0;
                    __atomic_add_fetch((u32*)((u8*)r30), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v124 = (u32)At<u8>((void*)t54, 0x8);
                    u32 v125 = At<u32>(loc0, 0x34);
                    if (!(v124 != 0)) {
                        u64 v126 = At<u64>((void*)t54, 0x0);
                        Fn_AcquireAsset(v126);
                        At<u8>((void*)t54, 0x8) = 0x1;
                    }
                    u64 t60 = (u64)(v119 + (u64)(s64)(s32)(u32)t55 * (u64)(s64)(s32)0x18u);
                    At<u64>((void*)t60, 0x10) = m171;
                    Fn_AssetRef_Lock(t54);
                    u32 v127 = At<u32>(loc0, 0x24);
                    u32 t61 = (u32)(v125 + 0x1u);
                    u64 v128 = At<u64>(loc0, 0x28);
                    if (t61 != v127) {
                        u64 nl5 = (u64)t61;
                        u64 nl6 = v128;
                        u64 nl7 = (u64)(u32)l7;
                        u64 nl8 = t55;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m203 = v128;
                        break;
                    }
                }
                u64 v129 = At<u64>(loc0, 0x8);
                f32 r34 = Fn_Init4F293C(m203, self, v129);
                u64 v130 = (u64)(s32)At<u32>((void*)m203, 0x258);
                if (!((u32)v130 == 0)) {
                    u64 v131 = At<u64>((void*)m203, 0x260);
                    u64 t62 = (u64)(v130 + (v130 << 1));
                    u64 t63 = (u64)(t62 << 3);
                    f32 l9 = r34;
                    u8* l11 = (u8*)(v131);
                    u8* e10 = (u8*)((u64)(l11 + (t63)));
                    for (;;) {
                        u64 v132 = At<u64>(l11, 0x10);
                        u32 v133 = At<u32>((void*)v132, 0x8);
                        if (!(v133 != 0)) {
                            Fn_Init4F293C(v132, self, v129);
                        }
                        u8* nl11 = l11 + 0x18;
                        if (nl11 != e10) {
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m242 = m203;
            }
            m259 = m242;
        } else {
            m259 = r4;
        }
        m305 = m259;
        goto tail3;
    }
    tail0:;
    {
        m305 = 0x0;
    }
    tail3:;
    return m305;
}
