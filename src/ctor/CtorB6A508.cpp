// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017836C0[] __asm__("g_71017836C0");
extern u8 G_7101783760[] __asm__("g_7101783760");
extern u8 G_7101822F10[] __asm__("g_7101822F10") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_7100B6AA08(void*, u64) __asm__("Fn_7100B6AA08");
Floats4f Fn_7100B6AA9C(void*, u64) __asm__("Fn_7100B6AA9C");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjB6A508 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void Fn_7100B6A508(ObjB6A508* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B6A508");

// 0x7100B6A508
void Fn_7100B6A508(ObjB6A508* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 locC[0x4];
    self->mUnk18 = 0x0;
    self->mUnk08 = 0x4C544D4D;
    self->mUnk00 = G_71017836C0;
    At<u64>(self, 0x10) = 0x0;
    At<u64>(self, 0x20) = 0x0;
    self->mUnk28 = 0x0;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m11;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    if (v0 == 0) {
        Floats4f r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        u64 xj0_1 = JUNK_X(1);  // cold
        u32 v1 = At<u32>(locC, 0x0);  // cold
        m11 = v1;  // cold
        m0 = r0.f0;  // cold
        m1 = r0.f1;  // cold
        m2 = r0.f2;  // cold
        m3 = r0.f3;  // cold
        m4 = 0.0f;  // cold
        m5 = 0.0f;  // cold
        m6 = 0.0f;  // cold
        m7 = 0.0f;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m11 = v4;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 m19;
    if (v6 == 0) {
        u32 t1 = (u32)((u32)(m11) >> 24 | ((u32)(m11) >> 8 & 0xFF00) | ((u32)(m11) << 8 & 0xFF0000) | (u32)(m11) << 24);  // cold
        m19 = t1;  // cold
    } else {
        m19 = m11;
    }
    u64 v7 = (u64)(s32)At<u32>(self, 0x14);
    u32 m96;
    f32 m80;
    f32 m81;
    f32 m82;
    f32 m83;
    f32 m84;
    f32 m85;
    f32 m86;
    f32 m87;
    if (v7 >= (u64)(u32)m19) {
        m96 = (u32)v7;  // cold
        m80 = m0;  // cold
        m81 = m1;  // cold
        m82 = m2;  // cold
        m83 = m3;  // cold
        m84 = m4;  // cold
        m85 = m5;  // cold
        m86 = m6;  // cold
        m87 = m7;  // cold
    } else {
        u64 t2 = (u64)((u64)m19 + ((u64)m19 << 1));
        u64 t3 = (u64)(t2 << 3);
        u64 r1 = Fn_AllocTagged(t3, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v8 = self->mUnk18;
        u64 v9 = (u64)(s32)At<u32>(self, 0x10);
        u64 m47;
        f32 m42;
        f32 m43;
        f32 m44;
        f32 m45;
        if ((u32)v9 != 0) {
            u64 t4 = (u64)(v9 + (v9 << 1));  // cold
            u64 v10 = At<u64>(G_7101822F10, 0);  // cold
            u64 t5 = (u64)(t4 << 3);  // cold
            u8* l0 = (u8*)r1;  // cold
            u64 l1 = (u64)((u64)v8 + 0x10);  // cold
            u8* e2 = (u8*)((u64)(l0 + (t5)));
            for (;;) {  // cold
                At<void*>(l0, 0x0) = (u8*)v10 + 0x10;  // cold
                u64 v11 = At<u64>((void*)l1, -0x8);  // cold
                At<void*>(l0, 0x0) = G_7101783760;  // cold
                At<u64>(l0, 0x8) = v11;  // cold
                u32 v12 = At<u32>((void*)l1, 0x0);  // cold
                At<u32>(l0, 0x10) = v12;  // cold
                u8* nl0 = l0 + 0x18;
                if (nl0 != e2) {  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x18);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk18;  // cold
            u64 v14 = (u64)(s32)At<u32>(self, 0x10);  // cold
            u64 m33;  // cold
            f32 m28;  // cold
            f32 m29;  // cold
            f32 m30;  // cold
            f32 m31;  // cold
            if ((u32)v14 == 0) {  // cold
                m33 = v13;  // cold
                m28 = 0.0f;  // cold
                m29 = 0.0f;  // cold
                m30 = 0.0f;  // cold
                m31 = 0.0f;  // cold
            } else {
                u64 t7 = (u64)(v14 + (v14 << 1));  // cold
                u64 t8 = (u64)(t7 << 3);  // cold
                f32 m22;  // cold
                f32 m23;  // cold
                f32 m24;  // cold
                f32 m25;  // cold
                u64 l3 = v13;  // cold
                u8* l5 = (u8*)(v13);  // cold
                u8* e4 = (u8*)((u64)(l5 + (t8)));
                for (;;) {  // cold
                    u64 v15 = At<u64>(l5, 0x0);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    Floats4f r2 = ((Floats4f (*)(u64, u64))v16)(l3, l3);  // cold
                    u64 xj2_0 = JUNK_X(0);  // cold
                    u8* nl5 = l5 + 0x18;
                    if (nl5 != e4) {  // cold
                        u64 nl3 = (u64)(l5 + 0x18);  // cold
                        l3 = nl3;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        m22 = r2.f0;  // cold
                        m23 = r2.f1;  // cold
                        m24 = r2.f2;  // cold
                        m25 = r2.f3;  // cold
                        break;
                    }
                }
                u64 v17 = self->mUnk18;  // cold
                m33 = v17;  // cold
                m28 = m22;  // cold
                m29 = m23;  // cold
                m30 = m24;  // cold
                m31 = m25;  // cold
            }
            m47 = m33;  // cold
            m42 = m28;  // cold
            m43 = m29;  // cold
            m44 = m30;  // cold
            m45 = m31;  // cold
        } else {
            m47 = v8;
            m42 = 0.0f;
            m43 = 0.0f;
            m44 = 0.0f;
            m45 = 0.0f;
        }
        f32 m68;
        f32 m69;
        f32 m70;
        f32 m71;
        if (m47 != 0) {
            u64 v18 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v19 = At<u64>(G_710182C348, 0);  // cold
            u64 t10 = (u64)(m47 - v19);  // cold
            u64 t11 = (u64)(t10 >> 17);  // cold
            u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t13 = (u64)((u8*)v18) + t12;  // cold
            u64 v20 = At<u64>((void*)t13, 0x0);  // cold
            u64 v21 = At<u64>(G_710182C368, 0);  // cold
            u64 t14 = (u64)((v20 == 0x0ull) ? v21 : v20);  // cold
            f32 m56;  // cold
            f32 m57;  // cold
            f32 m58;  // cold
            f32 m59;  // cold
            if (t14 == 0) {  // cold
                m56 = m42;  // cold
                m57 = m43;  // cold
                m58 = m44;  // cold
                m59 = m45;  // cold
            } else {
                u64 v22 = At<u64>((void*)t14, 0x0);  // cold
                u64 v23 = At<u64>((void*)v22, 0x30);  // cold
                Floats4f r3 = ((Floats4f (*)(u64, u64))v23)(t14, m47);  // cold
                u64 xj3_0 = JUNK_X(0);  // cold
                u64 xj3_1 = JUNK_X(1);  // cold
                m56 = r3.f0;  // cold
                m57 = r3.f1;  // cold
                m58 = r3.f2;  // cold
                m59 = r3.f3;  // cold
            }
            m68 = m56;  // cold
            m69 = m57;  // cold
            m70 = m58;  // cold
            m71 = m59;  // cold
        } else {
            m68 = m42;
            m69 = m43;
            m70 = m44;
            m71 = m45;
        }
        self->mUnk18 = r1;
        At<u32>(self, 0x14) = m19;
        m96 = m19;
        m80 = m68;
        m81 = m69;
        m82 = m70;
        m83 = m71;
        m84 = 0.0f;
        m85 = 0.0f;
        m86 = 0.0f;
        m87 = 0.0f;
    }
    f32 m142;
    f32 m143;
    f32 m144;
    f32 m145;
    f32 m146;
    f32 m147;
    f32 m148;
    f32 m149;
    if ((s32)m96 < (s32)0x1u) {
        m142 = m80;
        m143 = m81;
        m144 = m82;
        m145 = m83;
        m146 = m84;
        m147 = m85;
        m148 = m86;
        m149 = m87;
    } else {
        f32 m129;
        f32 m130;
        f32 m131;
        f32 m132;
        u64 l8 = 0x0;
        u64 l9 = 0x50000005E;
        u64 l10 = (u64)(u64)G_7101783760;
        for (;;) {
            u32 v24 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m112;
            f32 m106;
            f32 m107;
            f32 m108;
            f32 m109;
            if (v24 == 0) {
                Floats4f r4 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
                u64 xj4_0 = JUNK_X(0);  // cold
                u64 xj4_1 = JUNK_X(1);  // cold
                u32 v25 = At<u32>(locC, 0x0);  // cold
                m112 = v25;  // cold
                m106 = r4.f0;  // cold
                m107 = r4.f1;  // cold
                m108 = r4.f2;  // cold
                m109 = r4.f3;  // cold
            } else {
                u64 v26 = At<u64>(a1, 0x20);
                u64 v27 = At<u64>(a1, 0x8);
                u64 t15 = (u64)((u8*)v26) + v27;
                u32 v28 = At<u32>((void*)t15, 0x0);
                At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                u64 v29 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                m112 = v28;
                m106 = 0.0f;
                m107 = 0.0f;
                m108 = 0.0f;
                m109 = 0.0f;
            }
            u32 v30 = At<u32>(a1, 0x38);
            u32 m116;
            if (v30 == 0) {
                u32 t16 = (u32)((u32)(m112) >> 24 | ((u32)(m112) >> 8 & 0xFF00) | ((u32)(m112) << 8 & 0xFF0000) | (u32)(m112) << 24);  // cold
                m116 = t16;  // cold
            } else {
                m116 = m112;
            }
            u32 v31 = At<u32>(self, 0x10);
            u32 v32 = At<u32>(self, 0x14);
            u32 m124;
            u32 m123;
            u64 m126;
            f32 m117;
            f32 m118;
            f32 m119;
            f32 m120;
            if ((s32)v31 >= (s32)v32) {
                u32 t17 = (u32)(v32 << 1);  // cold
                u32 t18 = (u32)((v32 == 0x0u) ? 0x4u : t17);  // cold
                u64 t19 = (u64)(s32)t18;  // cold
                Floats4f r5 = Fn_7100B6AA9C((u8*)self + 0x10, t19);  // cold
                u64 xj5_0 = JUNK_X(0);  // cold
                u64 xj5_1 = JUNK_X(1);  // cold
                u32 v33 = At<u32>(self, 0x10);  // cold
                m124 = v33;  // cold
                m123 = m116;  // cold
                m126 = 0x50000005E;  // cold
                m117 = r5.f0;  // cold
                m118 = r5.f1;  // cold
                m119 = r5.f2;  // cold
                m120 = r5.f3;  // cold
            } else {
                m124 = v31;
                m123 = m116;
                m126 = l9;
                m117 = m106;
                m118 = m107;
                m119 = m108;
                m120 = m109;
            }
            u64 v34 = self->mUnk18;
            u32 t20 = (u32)(m124 + 0x1u);
            u32 t21 = (u32)((u32)l8 + 0x1u);
            At<u32>(self, 0x10) = t20;
            u64 t22 = (u64)(v34 + (u64)(s64)(s32)m124 * (u64)(s64)(s32)0x18u);
            At<u32>((void*)t22, 0x10) = m123;
            At<u64>((void*)t22, 0x0) = l10;
            At<u64>((void*)t22, 0x8) = m126;
            u32 v35 = At<u32>(self, 0x14);
            if ((s32)t21 < (s32)v35) {
                u64 nl8 = (u64)t21;
                u64 nl9 = m126;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m129 = m117;
                m130 = m118;
                m131 = m119;
                m132 = m120;
                break;
            }
        }
        m142 = m129;
        m143 = m130;
        m144 = m131;
        m145 = m132;
        m146 = 0.0f;
        m147 = 0.0f;
        m148 = 0.0f;
        m149 = 0.0f;
    }
    u32 v36 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m183;
    f32 m168;
    f32 m169;
    f32 m170;
    f32 m171;
    f32 m172;
    f32 m173;
    f32 m174;
    f32 m175;
    if (v36 == 0) {
        Floats4f r6 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
        u64 xj6_0 = JUNK_X(0);  // cold
        u64 xj6_1 = JUNK_X(1);  // cold
        u32 v37 = At<u32>(locC, 0x0);  // cold
        m183 = v37;  // cold
        m168 = r6.f0;  // cold
        m169 = r6.f1;  // cold
        m170 = r6.f2;  // cold
        m171 = r6.f3;  // cold
        m172 = 0.0f;  // cold
        m173 = 0.0f;  // cold
        m174 = 0.0f;  // cold
        m175 = 0.0f;  // cold
    } else {
        u64 v38 = At<u64>(a1, 0x20);
        u64 v39 = At<u64>(a1, 0x8);
        u64 t23 = (u64)((u8*)v38) + v39;
        u32 v40 = At<u32>((void*)t23, 0x0);
        At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
        u64 v41 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
        m183 = v40;
        m168 = m142;
        m169 = m143;
        m170 = m144;
        m171 = m145;
        m172 = m146;
        m173 = m147;
        m174 = m148;
        m175 = m149;
    }
    u32 v42 = At<u32>(a1, 0x38);
    u32 m191;
    if (v42 == 0) {
        u32 t24 = (u32)((u32)(m183) >> 24 | ((u32)(m183) >> 8 & 0xFF00) | ((u32)(m183) << 8 & 0xFF0000) | (u32)(m183) << 24);  // cold
        m191 = t24;  // cold
    } else {
        m191 = m183;
    }
    u64 v43 = (u64)(s32)At<u32>(self, 0x24);
    u32 m232;
    if (v43 >= (u64)(u32)m191) {
        m232 = (u32)v43;  // cold
    } else {
        u64 t25 = (u64)((u64)m191 << 2);
        u64 r7 = Fn_AllocTagged(t25, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v44 = self->mUnk28;
        u64 v45 = (u64)(s32)At<u32>(self, 0x20);
        u64 m194;
        if ((u32)v45 != 0) {
            u64 t26 = (u64)(v45 << 2);  // cold
            u8* l11 = (u8*)(v44);  // cold
            u64 l13 = r7;  // cold
            u8* e12 = (u8*)((u64)(l11 + (t26)));
            for (;;) {  // cold
                u32 v46 = At<u32>(l11, 0x0);  // cold
                At<u32>((void*)l13, 0x0) = v46;  // cold
                u8* nl11 = l11 + 0x4;
                if (nl11 != e12) {  // cold
                    u64 nl13 = (u64)((u64)l13 + 0x4);  // cold
                    l11 = nl11;  // cold
                    l13 = nl13;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v47 = self->mUnk28;  // cold
            m194 = v47;  // cold
        } else {
            m194 = v44;
        }
        if (m194 != 0) {
            HeapFree((void*)m194);  // cold
        }
        self->mUnk28 = r7;
        At<u32>(self, 0x24) = m191;
        m232 = m191;
    }
    if (!((s32)m232 < (s32)0x1u)) {
        u64 l16 = 0x0;
        for (;;) {
            u32 v54 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m246;
            f32 m240;
            f32 m241;
            f32 m242;
            f32 m243;
            if (v54 == 0) {
                Floats4f r9 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);  // cold
                u64 xj9_0 = JUNK_X(0);  // cold
                u64 xj9_1 = JUNK_X(1);  // cold
                u32 v55 = (u32)At<u16>(locC, 0x0);  // cold
                m246 = v55;  // cold
                m240 = r9.f0;  // cold
                m241 = r9.f1;  // cold
                m242 = r9.f2;  // cold
                m243 = r9.f3;  // cold
            } else {
                u64 v56 = At<u64>(a1, 0x20);
                u64 v57 = At<u64>(a1, 0x8);
                u64 t33 = (u64)((u8*)v56) + v57;
                u32 v58 = (u32)At<u16>((void*)t33, 0x0);
                At<void*>(a1, 0x8) = (u8*)v57 + 0x2;
                u64 v59 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v59 + 0x2;
                m246 = v58;
                m240 = 0.0f;
                m241 = 0.0f;
                m242 = 0.0f;
                m243 = 0.0f;
            }
            u32 v60 = At<u32>(a1, 0x38);
            u32 m249;
            if (v60 == 0) {
                u32 t34 = (u32)(u32)(((m246 >> 8) & 0x00FF00FF) | ((m246 & 0x00FF00FF) << 8));  // cold
                m249 = t34;  // cold
            } else {
                m249 = m246;
            }
            u32 v61 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m258;
            u32 m257;
            f32 m250;
            f32 m251;
            f32 m252;
            f32 m253;
            if (v61 == 0) {
                Floats4f r10 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);  // cold
                u64 xj10_0 = JUNK_X(0);  // cold
                u64 xj10_1 = JUNK_X(1);  // cold
                u32 v62 = (u32)At<u16>(locC, 0x0);  // cold
                u32 v63 = At<u32>(a1, 0x38);  // cold
                m258 = v62;  // cold
                m257 = v63;  // cold
                m250 = r10.f0;  // cold
                m251 = r10.f1;  // cold
                m252 = r10.f2;  // cold
                m253 = r10.f3;  // cold
            } else {
                u64 v64 = At<u64>(a1, 0x20);
                u64 v65 = At<u64>(a1, 0x8);
                u64 t35 = (u64)((u8*)v64) + v65;
                u32 v66 = (u32)At<u16>((void*)t35, 0x0);
                At<void*>(a1, 0x8) = (u8*)v65 + 0x2;
                u64 v67 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v67 + 0x2;
                m258 = v66;
                m257 = v60;
                m250 = m240;
                m251 = m241;
                m252 = m242;
                m253 = m243;
            }
            u32 t36 = (u32)(u32)(((m258 >> 8) & 0x00FF00FF) | ((m258 & 0x00FF00FF) << 8));
            u32 t37 = (u32)((m257 != 0x0u) ? m258 : t36);
            u32 v68 = At<u32>(self, 0x20);
            u32 v69 = At<u32>(self, 0x24);
            u32 m266;
            if ((s32)v68 >= (s32)v69) {
                u32 t38 = (u32)(v69 << 1);  // cold
                u32 t39 = (u32)((v69 == 0x0u) ? 0x4u : t38);  // cold
                u64 t40 = (u64)(s32)t39;  // cold
                Pair2 p11 = Fn_7100B6AA08((u8*)self + 0x20, t40);  // cold
                u64 y11 = p11.y;  // cold
                u32 v70 = At<u32>(self, 0x20);  // cold
                m266 = v70;  // cold
            } else {
                m266 = v68;
            }
            u64 v71 = self->mUnk28;
            u32 t41 = (u32)(m266 + 0x1u);
            u32 t42 = (u32)((u32)l16 + 0x1u);
            At<u32>(self, 0x20) = t41;
            u64 t43 = (u64)(v71 + ((u64)(s32)m266 << 2));
            At<u16>((void*)t43, 0x0) = (u16)m249;
            At<u16>((void*)t43, 0x2) = (u16)t37;
            u32 v72 = At<u32>(self, 0x24);
            if ((s32)t42 < (s32)v72) {
                u64 nl16 = (u64)t42;
                l16 = nl16;
                continue;
            } else {
                break;
            }
        }
    }
}
