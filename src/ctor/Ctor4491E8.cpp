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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_710044967C(void*, u64, u64) __asm__("Fn_710044967C") NOCAPTURE;
u64 Fn_7100449FB0(void*, f32, f32, f32, f32) __asm__("Fn_7100449FB0");
Floats4f Fn_ArrayTriple449F40_C2EOS_(u64, u64) __asm__("_ZN17ArrayTriple449F40C2EOS_");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
Floats4f Fn_b5_Dtor3C4094(u64, f32, f32, f32, f32) __asm__("_ZN2b510Dtor3C4094D1Ev");

struct Obj4491E8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_71004491E8(Obj4491E8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004491E8");

// 0x71004491E8
u64 Fn_71004491E8(Obj4491E8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x40];
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = 0x0;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x0) = 0x0;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    if (v0 == 0) {
        Floats4f r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        u32 v1 = At<u32>(loc10, 0x0);  // cold
        At<u32>(loc0, 0xC) = v1;  // cold
        m0 = r0.f0;  // cold
        m1 = r0.f1;  // cold
        m2 = r0.f2;  // cold
        m3 = r0.f3;  // cold
        m4 = 0.0f;  // cold
        m5 = 0.0f;  // cold
        m6 = 0.0f;  // cold
        m7 = 0.0f;  // cold
        m8 = xj0_0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<u32>(loc0, 0xC) = v4;
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    if (v6 == 0) {
        u32 v7 = At<u32>(loc0, 0xC);  // cold
        u32 t1 = (u32)__builtin_bswap32(v7);  // cold
        At<u32>(loc0, 0xC) = t1;  // cold
    }
    u32 v8 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x0) = 0x0;
    u32 m37;
    u32 m30;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    f32 m25;
    f32 m26;
    u64 m27;
    if (v8 == 0) {
        Floats4f r1 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0, m0, m1, m2, m3, m4, m5, m6, m7);  // cold
        u64 xj1_0 = JUNK_X(0);  // cold
        u32 v9 = At<u32>(loc10, 0x0);  // cold
        u32 v10 = At<u32>(a1, 0x38);  // cold
        m37 = v10;  // cold
        m30 = v9;  // cold
        m19 = r1.f0;  // cold
        m20 = r1.f1;  // cold
        m21 = r1.f2;  // cold
        m22 = r1.f3;  // cold
        m23 = 0.0f;  // cold
        m24 = 0.0f;  // cold
        m25 = 0.0f;  // cold
        m26 = 0.0f;  // cold
        m27 = xj1_0;  // cold
    } else {
        u64 v11 = At<u64>(a1, 0x20);
        u64 v12 = At<u64>(a1, 0x8);
        u64 t2 = (u64)((u8*)v11) + v12;
        u32 v13 = At<u32>((void*)t2, 0x0);
        At<void*>(a1, 0x8) = (u8*)v12 + 0x4;
        u64 v14 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v14 + 0x4;
        m37 = v6;
        m30 = v13;
        m19 = m0;
        m20 = m1;
        m21 = m2;
        m22 = m3;
        m23 = m4;
        m24 = m5;
        m25 = m6;
        m26 = m7;
        m27 = m8;
    }
    u32 m39;
    if (m37 == 0) {
        u32 t3 = (u32)__builtin_bswap32(m30);  // cold
        m39 = t3;  // cold
    } else {
        m39 = m30;
    }
    u64 v15 = (u64)(s32)At<u32>(self, 0x4);
    f32 m89;
    f32 m90;
    f32 m91;
    f32 m92;
    f32 m93;
    f32 m94;
    f32 m95;
    f32 m96;
    u64 m97;
    if (v15 >= (u64)(u32)m39) {
        m89 = m19;
        m90 = m20;
        m91 = m21;
        m92 = m22;
        m93 = m23;
        m94 = m24;
        m95 = m25;
        m96 = m26;
        m97 = m27;
    } else {
        u64 t4 = (u64)((u64)m39 << 6);
        u64 r2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0, m19, m20, m21, m22, m23, m24, m25, m26);
        u64 v16 = self->mUnk08;
        u64 v17 = (u64)(s32)At<u32>(self, 0x0);
        u64 m71;
        f32 m64;
        f32 m65;
        f32 m66;
        f32 m67;
        u64 m68;
        if ((u32)v17 != 0) {
            u64 t5 = (u64)(v17 << 6);  // cold
            u64 m44;  // cold
            f32 m40;  // cold
            f32 m41;  // cold
            f32 m42;  // cold
            f32 m43;  // cold
            u64 l0 = t5;  // cold
            u64 l1 = v16;  // cold
            u64 l2 = r2;  // cold
            for (;;) {  // cold
                At<u64>(loc0, 0x0) = l2;  // cold
                Floats4f r3 = Fn_ArrayTriple449F40_C2EOS_(l2, l1);  // cold
                u64 xj3_0 = JUNK_X(0);  // cold
                u64 v18 = At<u64>(loc0, 0x0);  // cold
                u64 t6 = (u64)(l0 - 0x40ull);  // cold
                if (l0 != 0x40ull) {  // cold
                    u64 nl0 = t6;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x40);  // cold
                    u64 nl2 = (u64)((u64)v18 + 0x40);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    m44 = xj3_0;  // cold
                    m40 = r3.f0;  // cold
                    m41 = r3.f1;  // cold
                    m42 = r3.f2;  // cold
                    m43 = r3.f3;  // cold
                    break;
                }
            }
            u64 v19 = self->mUnk08;  // cold
            u64 v20 = (u64)(s32)At<u32>(self, 0x0);  // cold
            u64 m62;  // cold
            f32 m55;  // cold
            f32 m56;  // cold
            f32 m57;  // cold
            f32 m58;  // cold
            u64 m59;  // cold
            u64 t7 = (u64)(v20 << 6);
            u8* e4 = (u8*)((u64)((u8*)v19 + (t7)));
            if ((u8*)v19 == e4) {  // cold
                m62 = v19;  // cold
                m55 = m40;  // cold
                m56 = m41;  // cold
                m57 = m42;  // cold
                m58 = m43;  // cold
                m59 = m44;  // cold
            } else {
                f32 m48;  // cold
                f32 m49;  // cold
                f32 m50;  // cold
                f32 m51;  // cold
                u64 m52;  // cold
                u64 l3 = m44;  // cold
                u8* l5 = (u8*)(v19);  // cold
                for (;;) {  // cold
                    Floats4f r4 = Fn_b5_Dtor3C4094((u64)l5, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                    u64 xj4_0 = JUNK_X(0);  // cold
                    u8* nl5 = l5 + 0x40;
                    if (nl5 != e4) {  // cold
                        u64 nl3 = xj4_0;  // cold
                        l3 = nl3;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        m48 = r4.f0;  // cold
                        m49 = r4.f1;  // cold
                        m50 = r4.f2;  // cold
                        m51 = r4.f3;  // cold
                        m52 = xj4_0;  // cold
                        break;
                    }
                }
                u64 v21 = self->mUnk08;  // cold
                m62 = v21;  // cold
                m55 = m48;  // cold
                m56 = m49;  // cold
                m57 = m50;  // cold
                m58 = m51;  // cold
                m59 = m52;  // cold
            }
            m71 = m62;  // cold
            m64 = m55;  // cold
            m65 = m56;  // cold
            m66 = m57;  // cold
            m67 = m58;  // cold
            m68 = m59;  // cold
        } else {
            m71 = v16;
            m64 = 0.0f;
            m65 = 0.0f;
            m66 = 0.0f;
            m67 = 0.0f;
            m68 = r2;
        }
        f32 m81;
        f32 m82;
        f32 m83;
        f32 m84;
        u64 m85;
        if (m71 != 0) {
            u64 v22 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v23 = At<u64>(G_710182C348, 0);  // cold
            u64 t9 = (u64)(m71 - v23);  // cold
            u64 t10 = (u64)(t9 >> 17);  // cold
            u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t12 = (u64)((u8*)v22) + t11;  // cold
            u64 v24 = At<u64>((void*)t12, 0x0);  // cold
            u64 v25 = At<u64>(G_710182C368, 0);  // cold
            u64 t13 = (u64)((v24 == 0x0ull) ? v25 : v24);  // cold
            f32 m73;  // cold
            f32 m74;  // cold
            f32 m75;  // cold
            f32 m76;  // cold
            u64 m77;  // cold
            if (t13 == 0) {  // cold
                m73 = m64;  // cold
                m74 = m65;  // cold
                m75 = m66;  // cold
                m76 = m67;  // cold
                m77 = t13;  // cold
            } else {
                u64 v26 = At<u64>((void*)t13, 0x0);  // cold
                u64 v27 = At<u64>((void*)v26, 0x30);  // cold
                Floats4f r5 = ((Floats4f (*)(u64, u64))v27)(t13, m71);  // cold
                u64 xj5_0 = JUNK_X(0);  // cold
                m73 = r5.f0;  // cold
                m74 = r5.f1;  // cold
                m75 = r5.f2;  // cold
                m76 = r5.f3;  // cold
                m77 = xj5_0;  // cold
            }
            m81 = m73;  // cold
            m82 = m74;  // cold
            m83 = m75;  // cold
            m84 = m76;  // cold
            m85 = m77;  // cold
        } else {
            m81 = m64;
            m82 = m65;
            m83 = m66;
            m84 = m67;
            m85 = m68;
        }
        self->mUnk08 = r2;
        At<u32>(self, 0x4) = m39;
        m89 = m81;
        m90 = m82;
        m91 = m83;
        m92 = m84;
        m93 = 0.0f;
        m94 = 0.0f;
        m95 = 0.0f;
        m96 = 0.0f;
        m97 = m85;
    }
    u32 v28 = At<u32>(loc0, 0xC);
    u64 m138;
    if (v28 != 0x50415334u) {
        m138 = m97;
    } else {
        u32 v29 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u64 m119;
        if (v29 == 0) {
            u64 r6 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
            m119 = r6;  // cold
        } else {
            u64 v30 = At<u64>(a1, 0x8);
            At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
            u64 v31 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
            m119 = m97;
        }
        m138 = m119;
    }
    u64 m300;
    if (m39 == 0) {
        m300 = m138;
    } else {
        u64 m280;
        u64 l6 = m138;
        u64 l7 = 0x0;
        u64 l8 = (u64)(u64)a1;
        for (;;) {
            u32 v32 = At<u32>(loc0, 0xC);
            Floats4f r7 = Fn_710044967C((loc10 + 0x0), (u64)v32, l8);
            u64 xj7_0 = JUNK_X(0);
            u32 v33 = At<u32>(self, 0x0);
            u64 v34 = self->mUnk08;
            u64 m160;
            if ((s32)v33 < (s32)0x1u) {
                m160 = v34;
            } else {
                u32 v35 = At<u32>(loc10, 0x0);
                u64 m153;
                u64 l9 = 0x0;
                u64 l10 = v34;
                u64 l11 = (u64)v33;
                for (;;) {
                    u64 t14 = (u64)(l11 >> 1);
                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                    u64 t16 = (u64)(l11 + t15);
                    u64 t17 = (u64)(l10 + (t14 << 6));
                    u32 v36 = At<u32>((void*)t17, 0x0);
                    u64 t18 = (u64)(((s32)v36 < (s32)v35) ? t16 : t14);
                    u64 t19 = (u64)(((s32)v36 < (s32)v35) ? (u64)((u64)t17 + 0x40) : l10);
                    if ((s64)t18 > (s64)0x0ull) {
                        u64 nl9 = t14;
                        u64 nl10 = t19;
                        u64 nl11 = t18;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m153 = t19;
                        break;
                    }
                }
                m160 = m153;
            }
            u32 v37 = At<u32>(self, 0x4);
            u32 t20 = (u32)(v33 + 0x1u);
            u64 m167;
            if (t20 > v37) {
                u64 r8 = Fn_7100449FB0(self, r7.f0, r7.f1, r7.f2, r7.f3);  // cold
                m167 = r8;  // cold
            } else {
                m167 = xj7_0;
            }
            u64 t21 = (u64)(m160 - v34);
            u64 t22 = (u64)((s64)t21 >> 6);
            u64 t23 = (u64)(s32)v33;
            u64 t24 = (u64)(~t22);
            u64 m187;
            if ((s64)(u64)(t24 + t23) >= 0) {
                u64 t25 = (u64)(t22 - t23);  // cold
                u64 t26 = (u64)(t23 << 6);  // cold
                u64 t27 = (u64)(t26 - 0x40ull);  // cold
                u64 m180;  // cold
                u64 l12 = m167;  // cold
                u64 l13 = t25;  // cold
                u64 l14 = t27;  // cold
                for (;;) {  // cold
                    u64 v38 = self->mUnk08;  // cold
                    u64 t28 = (u64)(v38 + l14);  // cold
                    u64 t29 = (u64)(t28 + 0x40ull);  // cold
                    Floats4f r9 = Fn_ArrayTriple449F40_C2EOS_(t29, t28);  // cold
                    u64 v39 = self->mUnk08;  // cold
                    u64 t30 = (u64)(v39 + l14);  // cold
                    u64 r10 = ((u64 (*)(u64))Fn_b5_Dtor3C4094)(t30);  // cold
                    u64 t31 = (u64)(l13 + 0x1ull);  // cold
                    if (((u64)(l13 + 0x1ull) < l13)) {  // cold
                        m180 = r10;  // cold
                        break;
                    } else {
                        u64 nl12 = r10;  // cold
                        u64 nl13 = t31;  // cold
                        u64 nl14 = (u64)((u64)l14 - 0x40);  // cold
                        l12 = nl12;  // cold
                        l13 = nl13;  // cold
                        l14 = nl14;  // cold
                        continue;
                    }
                }
                m187 = m180;  // cold
            } else {
                m187 = m167;
            }
            u64 v40 = self->mUnk08;
            u64 t32 = (u64)(v40 + (t22 << 6));
            u32 v41 = At<u32>(loc10, 0x0);
            At<u32>((void*)t32, 0x0) = v41;
            u32 v42 = At<u32>(loc10, 0x8);
            At<u32>((void*)t32, 0x8) = v42;
            u32 v43 = At<u32>(loc10, 0xC);
            At<u32>((void*)t32, 0xC) = v43;
            u64 v44 = At<u64>(loc10, 0x10);
            At<u64>((void*)t32, 0x10) = v44;
            At<u64>(loc10, 0x8) = 0x0;
            At<u64>(loc10, 0x10) = 0x0;
            u32 v45 = At<u32>(loc10, 0x18);
            At<u32>((void*)t32, 0x18) = v45;
            u32 v46 = At<u32>(loc10, 0x1C);
            At<u32>((void*)t32, 0x1C) = v46;
            u64 v47 = At<u64>(loc10, 0x20);
            At<u64>((void*)t32, 0x20) = v47;
            At<u64>(loc10, 0x18) = 0x0;
            At<u64>(loc10, 0x20) = 0x0;
            u32 v48 = At<u32>(loc10, 0x28);
            At<u32>((void*)t32, 0x28) = v48;
            u32 v49 = At<u32>(loc10, 0x2C);
            At<u32>((void*)t32, 0x2C) = v49;
            u64 v50 = At<u64>(loc10, 0x30);
            At<u64>((void*)t32, 0x30) = v50;
            u32 v51 = At<u32>(loc10, 0x38);
            At<u64>(loc10, 0x28) = 0x0;
            At<u64>(loc10, 0x30) = 0x0;
            At<u32>((void*)t32, 0x38) = v51;
            u32 v52 = At<u32>(self, 0x0);
            u64 v53 = At<u64>(loc10, 0x30);
            u32 t33 = (u32)(v52 + 0x1u);
            At<u32>(self, 0x0) = t33;
            u64 m215;
            if (v53 != 0) {
                u64 v54 = At<u64>(G_710182C348, 0x10);
                u64 v55 = At<u64>(G_710182C348, 0);
                u64 t34 = (u64)(v53 - v55);
                u64 t35 = (u64)(t34 >> 17);
                u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                u64 t37 = (u64)((u8*)v54) + t36;
                u64 v56 = At<u64>((void*)t37, 0x0);
                u64 v57 = At<u64>(G_710182C368, 0);
                u64 t38 = (u64)((v56 == 0x0ull) ? v57 : v56);
                u64 m202;
                if (t38 == 0) {
                    m202 = t38;
                } else {
                    u64 v58 = At<u64>((void*)t38, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x30);
                    u64 r11 = ((u64 (*)(u64, u64))v59)(t38, v53);
                    m202 = r11;
                }
                m215 = m202;
            } else {
                m215 = m187;
            }
            u64 v60 = At<u64>(loc10, 0x20);
            u64 m241;
            if (v60 != 0) {
                u64 v61 = At<u64>(G_710182C348, 0x10);
                u64 v62 = At<u64>(G_710182C348, 0);
                u64 t39 = (u64)(v60 - v62);
                u64 t40 = (u64)(t39 >> 17);
                u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                u64 t42 = (u64)((u8*)v61) + t41;
                u64 v63 = At<u64>((void*)t42, 0x0);
                u64 v64 = At<u64>(G_710182C368, 0);
                u64 t43 = (u64)((v63 == 0x0ull) ? v64 : v63);
                u64 m228;
                if (t43 == 0) {
                    m228 = t43;
                } else {
                    u64 v65 = At<u64>((void*)t43, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x30);
                    u64 r12 = ((u64 (*)(u64, u64))v66)(t43, v60);
                    m228 = r12;
                }
                m241 = m228;
            } else {
                m241 = m215;
            }
            u64 v67 = At<u64>(loc10, 0x10);
            u64 m267;
            if (v67 != 0) {
                u64 v68 = At<u64>(G_710182C348, 0x10);
                u64 v69 = At<u64>(G_710182C348, 0);
                u64 t44 = (u64)(v67 - v69);
                u64 t45 = (u64)(t44 >> 17);
                u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                u64 t47 = (u64)((u8*)v68) + t46;
                u64 v70 = At<u64>((void*)t47, 0x0);
                u64 v71 = At<u64>(G_710182C368, 0);
                u64 t48 = (u64)((v70 == 0x0ull) ? v71 : v70);
                u64 m254;
                if (t48 == 0) {
                    m254 = t48;
                } else {
                    u64 v72 = At<u64>((void*)t48, 0x0);
                    u64 v73 = At<u64>((void*)v72, 0x30);
                    u64 r13 = ((u64 (*)(u64, u64))v73)(t48, v67);
                    m254 = r13;
                }
                m267 = m254;
            } else {
                m267 = m241;
            }
            u32 t49 = (u32)((u32)l7 + 0x1u);
            if (t49 != m39) {
                u64 nl6 = m267;
                u64 nl7 = (u64)t49;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m280 = m267;
                break;
            }
        }
        m300 = m280;
    }
    return m300;
}
