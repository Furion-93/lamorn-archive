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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B0AE0[] __asm__("g_71017B0AE0");
Pair2 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
Floats4f Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_7100B60230(void*, u64) __asm__("Fn_7100B60230");
Pair2 Fn_7100B602B4(void*, u64) __asm__("Fn_7100B602B4");
u64 Fn_7100B60338(void*, u64) __asm__("Fn_7100B60338");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");

struct ObjB5FBEC {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void Fn_7100B5FBEC(ObjB5FBEC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B5FBEC");

// 0x7100B5FBEC
void Fn_7100B5FBEC(ObjB5FBEC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
    self->mUnk18 = 0x0;
    self->mUnk08 = 0x5241564D;
    self->mUnk00 = G_71017B0AE0;
    At<u64>(self, 0x10) = 0x0;
    At<u64>(self, 0x20) = 0x0;
    self->mUnk28 = 0x0;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x10) = 0x0;
    u32 m6;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v0 == 0) {
        Floats4f r0 = Fn_CInputStream_Read(a1, (loc10 + 0x10), 0x4, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        u64 xj0_1 = JUNK_X(1);  // cold
        u32 v1 = At<u32>(loc10, 0x10);  // cold
        m6 = v1;  // cold
        m0 = r0.f0;  // cold
        m1 = r0.f1;  // cold
        m2 = r0.f2;  // cold
        m3 = r0.f3;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 v7 = (u64)(s32)At<u32>(self, 0x14);
    u32 m17;
    if (v7 >= (u64)(u32)t2) {
        m17 = (u32)v7;  // cold
    } else {
        u64 t3 = (u64)((u64)t2 << 2);
        u64 r1 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0, m0, m1, m2, m3);
        u64 v8 = self->mUnk18;
        u64 v9 = (u64)(s32)At<u32>(self, 0x10);
        u64 m9;
        u64 t4 = (u64)(v9 << 2);
        u8* e1 = (u8*)((u64)((u8*)v8 + (t4)));
        if ((u8*)v8 != e1) {
            u8* l0 = (u8*)(v8);  // cold
            u64 l2 = r1;  // cold
            for (;;) {  // cold
                u32 v10 = At<u32>(l0, 0x0);  // cold
                At<u32>((void*)l2, 0x0) = v10;  // cold
                u8* nl0 = l0 + 0x4;
                if ((u8*)nl0 != (u8*)e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk18;  // cold
            m9 = v11;  // cold
        } else {
            m9 = v8;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);  // cold
        }
        self->mUnk18 = r1;
        At<u32>(self, 0x14) = t2;
        m17 = t2;
    }
    if (!((s32)m17 < (s32)0x1u)) {
        u64 l5 = 0x0;
        for (;;) {
            u32 v18 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x10) = 0x0;
            u32 m20;
            if (v18 == 0) {
                Pair2 p3 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc10 + 0x10), 0x2, 0x0);  // cold
                u64 y3 = p3.y;  // cold
                u32 v19 = (u32)At<u16>(loc10, 0x10);  // cold
                m20 = v19;  // cold
            } else {
                u64 v20 = At<u64>(a1, 0x20);
                u64 v21 = At<u64>(a1, 0x8);
                u64 t11 = (u64)((u8*)v20) + v21;
                u32 v22 = (u32)At<u16>((void*)t11, 0x0);
                At<void*>(a1, 0x8) = (u8*)v21 + 0x2;
                u64 v23 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v23 + 0x2;
                m20 = v22;
            }
            u32 v24 = At<u32>(a1, 0x38);
            u32 m21;
            if (v24 == 0) {
                u32 t12 = (u32)(u32)(((m20 >> 8) & 0x00FF00FF) | ((m20 & 0x00FF00FF) << 8));  // cold
                m21 = t12;  // cold
            } else {
                m21 = m20;
            }
            u32 v25 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x10) = 0x0;
            u32 m25;
            u32 m24;
            if (v25 == 0) {
                Pair2 p4 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc10 + 0x10), 0x2, 0x0);  // cold
                u64 y4 = p4.y;  // cold
                u32 v26 = (u32)At<u16>(loc10, 0x10);  // cold
                u32 v27 = At<u32>(a1, 0x38);  // cold
                m25 = v26;  // cold
                m24 = v27;  // cold
            } else {
                u64 v28 = At<u64>(a1, 0x20);
                u64 v29 = At<u64>(a1, 0x8);
                u64 t13 = (u64)((u8*)v28) + v29;
                u32 v30 = (u32)At<u16>((void*)t13, 0x0);
                At<void*>(a1, 0x8) = (u8*)v29 + 0x2;
                u64 v31 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v31 + 0x2;
                m25 = v30;
                m24 = v24;
            }
            u32 t14 = (u32)(u32)(((m25 >> 8) & 0x00FF00FF) | ((m25 & 0x00FF00FF) << 8));
            u32 t15 = (u32)((m24 != 0x0u) ? m25 : t14);
            u32 v32 = At<u32>(self, 0x10);
            u32 v33 = At<u32>(self, 0x14);
            u32 m28;
            if ((s32)v32 >= (s32)v33) {
                u32 t16 = (u32)(v33 << 1);  // cold
                u32 t17 = (u32)((v33 == 0x0u) ? 0x4u : t16);  // cold
                u64 t18 = (u64)(s32)t17;  // cold
                Pair2 p5 = Fn_7100B602B4((u8*)self + 0x10, t18);  // cold
                u64 y5 = p5.y;  // cold
                u32 v34 = At<u32>(self, 0x10);  // cold
                m28 = v34;  // cold
            } else {
                m28 = v32;
            }
            u64 v35 = self->mUnk18;
            u32 t19 = (u32)(m28 + 0x1u);
            u32 t20 = (u32)((u32)l5 + 0x1u);
            At<u32>(self, 0x10) = t19;
            u64 t21 = (u64)(v35 + ((u64)(s32)m28 << 2));
            At<u16>((void*)t21, 0x0) = (u16)m21;
            At<u16>((void*)t21, 0x2) = (u16)t15;
            u32 v36 = At<u32>(self, 0x14);
            if ((s32)t20 < (s32)v36) {
                u64 nl5 = (u64)t20;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v37 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x10) = 0x0;
    u32 m42;
    if (v37 == 0) {
        ((u64 (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(a1, (loc10 + 0x10), 0x4, 0x0);  // cold
        u32 v38 = At<u32>(loc10, 0x10);  // cold
        m42 = v38;  // cold
    } else {
        u64 v39 = At<u64>(a1, 0x20);
        u64 v40 = At<u64>(a1, 0x8);
        u64 t22 = (u64)((u8*)v39) + v40;
        u32 v41 = At<u32>((void*)t22, 0x0);
        At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
        u64 v42 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
        m42 = v41;
    }
    u32 v43 = At<u32>(a1, 0x38);
    u32 t23 = (u32)__builtin_bswap32(m42);
    u32 t24 = (u32)((v43 != 0x0u) ? m42 : t23);
    u64 v44 = (u64)(s32)At<u32>(self, 0x24);
    u32 m65;
    if (v44 >= (u64)(u32)t24) {
        m65 = (u32)v44;  // cold
    } else {
        u64 t25 = (u64)((u64)t24 + ((u64)t24 << 2));
        u64 t26 = (u64)(t25 << 3);
        u64 r7 = Fn__ZnamPKcPv(t26, G_71013B3A56, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
        u64 v45 = self->mUnk28;
        u64 v46 = (u64)(s32)At<u32>(self, 0x20);
        u64 m56;
        if ((u32)v46 != 0) {
            u64 t27 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x28u);  // cold
            u64 l6 = v45;  // cold
            u64 l7 = r7;  // cold
            for (;;) {  // cold
                u64 v47 = At<u64>((void*)l6, 0x0);  // cold
                u64 v48 = At<u64>((void*)l6, 0x8);  // cold
                At<u64>((void*)l7, 0x0) = v47;  // cold
                At<u64>((void*)l7, 0x8) = v48;  // cold
                u32 v49 = At<u32>((void*)l6, 0x10);  // cold
                At<u32>((void*)l7, 0x10) = v49;  // cold
                u32 v50 = At<u32>((void*)l6, 0x14);  // cold
                At<u32>((void*)l7, 0x14) = v50;  // cold
                u64 v51 = At<u64>((void*)l6, 0x18);  // cold
                At<u64>((void*)l7, 0x18) = v51;  // cold
                u32 v52 = At<u32>((void*)l6, 0x20);  // cold
                At<u64>((void*)l6, 0x10) = 0x0;  // cold
                At<u64>((void*)l6, 0x18) = 0x0;  // cold
                At<u32>((void*)l7, 0x20) = v52;  // cold
                if ((u8*)((u64)l6 + 0x28) != (u8*)t27) {  // cold
                    u64 nl6 = (u64)((u64)l6 + 0x28);  // cold
                    u64 nl7 = (u64)((u64)l7 + 0x28);  // cold
                    l6 = nl6;  // cold
                    l7 = nl7;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v53 = self->mUnk28;  // cold
            u64 v54 = (u64)(s32)At<u32>(self, 0x20);  // cold
            u64 m53;  // cold
            if ((u32)v54 == 0) {  // cold
                m53 = v53;  // cold
            } else {
                u64 t28 = (u64)(v54 + (v54 << 2));  // cold
                u64 t29 = (u64)(t28 << 3);  // cold
                u8* l9 = (u8*)v53 + 0x18;  // cold
                u8* e8 = (u8*)((u64)(l9 + (t29)));
                for (;;) {  // cold
                    u64 v55 = At<u64>(l9, 0x0);  // cold
                    Fn_Free(v55);  // cold
                    u8* nl9 = l9 + 0x28;
                    if ((u8*)nl9 != (u8*)e8) {  // cold
                        l9 = nl9;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v56 = self->mUnk28;  // cold
                m53 = v56;  // cold
            }
            m56 = m53;  // cold
        } else {
            m56 = v45;
        }
        if (m56 != 0) {
            HeapFree((void*)m56);  // cold
        }
        self->mUnk28 = r7;
        At<u32>(self, 0x24) = t24;
        m65 = t24;
    }
    if (!((s32)m65 < (s32)0x1u)) {
        u64 l11 = 0x0;
        for (;;) {
            Floats4f r10 = Fn_7100144F8C((loc10 + 0x10), a1);
            u64 xj10_0 = JUNK_X(0);
            u32 v63 = (u32)At<u8>(a1, 0x29);
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = 0x0;
            At<u32>(loc10, 0x3C) = 0x0;
            u32 m73;
            f32 m67;
            f32 m68;
            f32 m69;
            f32 m70;
            if (v63 == 0) {
                Floats4f r11 = Fn_CInputStream_Read(a1, (loc10 + 0x3C), 0x4, 0x0, r10.f0, r10.f1, r10.f2, r10.f3, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                u64 xj11_0 = JUNK_X(0);  // cold
                u32 v64 = At<u32>(loc10, 0x3C);  // cold
                m73 = v64;  // cold
                m67 = r11.f0;  // cold
                m68 = r11.f1;  // cold
                m69 = r11.f2;  // cold
                m70 = r11.f3;  // cold
            } else {
                u64 v65 = At<u64>(a1, 0x20);
                u64 v66 = At<u64>(a1, 0x8);
                u64 t36 = (u64)((u8*)v65) + v66;
                u32 v67 = At<u32>((void*)t36, 0x0);
                At<void*>(a1, 0x8) = (u8*)v66 + 0x4;
                u64 v68 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v68 + 0x4;
                m73 = v67;
                m67 = r10.f0;
                m68 = r10.f1;
                m69 = r10.f2;
                m70 = r10.f3;
            }
            u32 v69 = At<u32>(a1, 0x38);
            u32 m74;
            if (v69 == 0) {
                u32 t37 = (u32)((u32)(m73) >> 24 | ((u32)(m73) >> 8 & 0xFF00) | ((u32)(m73) << 8 & 0xFF0000) | (u32)(m73) << 24);  // cold
                m74 = t37;  // cold
            } else {
                m74 = m73;
            }
            u32 m103;
            if (m74 == 0) {
                m103 = 0x0;  // cold
            } else {
                u64 t38 = (u64)((u64)((s64)(u64)((u64)m74 << 32) >> 32) << 2);
                Pair2 p12 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t38, G_71013B3A56, 0x0);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                At<u64>(loc10, 0x8) = r12;
                At<u32>(loc10, 0x4) = m74;
                u32 m99;
                if ((s32)m74 < (s32)0x1u) {
                    m99 = 0x0;  // cold
                } else {
                    u32 m94;
                    u64 l12 = r12;
                    u64 l14 = (u64)m74;
                    u64 l15 = 0x0;
                    for (;;) {
                        u32 v70 = At<u32>(a1, 0x38);
                        u64 m85;
                        u32 m83;
                        u64 m81;
                        if (v70 == 0) {
                            At<u64>(loc8, 0x0) = l12;  // cold
                            At<u32>(loc10, 0x38) = (u32)l15;  // cold
                            Pair2 p13 = Fn_71001024D4(a1);  // cold
                            u64 r13 = p13.x;  // cold
                            u64 y13 = p13.y;  // cold
                            u32 v71 = At<u32>(loc10, 0x38);  // cold
                            u32 t39 = (u32)__builtin_bswap32((u32)r13);  // cold
                            u64 v72 = At<u64>(loc8, 0x0);  // cold
                            m85 = (u64)v71;  // cold
                            m83 = t39;  // cold
                            m81 = v72;  // cold
                        } else {
                            u32 v73 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x3C) = 0x0;
                            u64 m80;
                            u32 m78;
                            u64 m76;
                            if (v73 == 0) {
                                At<u64>(loc8, 0x0) = l12;  // cold
                                At<u32>(loc10, 0x38) = (u32)l15;  // cold
                                Pair2 p14 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc10 + 0x3C), 0x4, 0x0);  // cold
                                u64 y14 = p14.y;  // cold
                                u32 v74 = At<u32>(loc10, 0x38);  // cold
                                u32 v75 = At<u32>(loc10, 0x3C);  // cold
                                u64 v76 = At<u64>(loc8, 0x0);  // cold
                                u32 v77 = At<u32>(a1, 0x38);  // cold
                                u32 m75;  // cold
                                if (v77 != 0) {  // cold
                                    m75 = v75;  // cold
                                } else {
                                    u32 t40 = (u32)__builtin_bswap32(v75);  // cold
                                    m75 = t40;  // cold
                                }
                                m80 = (u64)v74;  // cold
                                m78 = m75;  // cold
                                m76 = v76;  // cold
                            } else {
                                u64 v78 = At<u64>(a1, 0x20);
                                u64 v79 = At<u64>(a1, 0x8);
                                u64 t41 = (u64)((u8*)v78) + v79;
                                u32 v80 = At<u32>((void*)t41, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v79 + 0x4;
                                u64 v81 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v81 + 0x4;
                                m80 = l15;
                                m78 = v80;
                                m76 = l12;
                            }
                            m85 = m80;
                            m83 = m78;
                            m81 = m76;
                        }
                        u32 v82 = At<u32>(loc10, 0x4);
                        u64 m89;
                        u64 m86;
                        u32 m88;
                        if ((s32)(u32)m85 >= (s32)v82) {
                            u32 t42 = (u32)(v82 << 1);  // cold
                            At<u32>(loc8, 0x0) = m83;  // cold
                            u32 t43 = (u32)((v82 == 0x0u) ? 0x4u : t42);  // cold
                            u64 t44 = (u64)(s32)t43;  // cold
                            Pair2 p15 = Fn_7100B60230((loc10 + 0x0), t44);  // cold
                            u64 y15 = p15.y;  // cold
                            u32 v83 = At<u32>(loc8, 0x0);  // cold
                            u32 v84 = At<u32>(loc10, 0x0);  // cold
                            u64 v85 = At<u64>(loc10, 0x8);  // cold
                            m89 = (u64)v84;  // cold
                            m86 = v85;  // cold
                            m88 = v83;  // cold
                        } else {
                            m89 = m85;
                            m86 = m81;
                            m88 = m83;
                        }
                        u32 t45 = (u32)((u32)m89 + 0x1u);
                        u32 t46 = (u32)((u32)l14 - 0x1u);
                        At<u32>(loc10, 0x0) = t45;
                        u64 t47 = (u64)((u8*)m86) + ((u64)(s32)(u32)m89 << 2);
                        At<u32>((void*)t47, 0x0) = m88;
                        if ((u32)l14 != 0x1u) {
                            u64 nl12 = m86;
                            u64 nl14 = (u64)t46;
                            u64 nl15 = (u64)t45;
                            l12 = nl12;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m94 = t45;
                            break;
                        }
                    }
                    m99 = m94;
                }
                m103 = m99;
            }
            u32 v86 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x3C) = 0x0;
            u32 m106;
            u32 m107;
            if (v86 == 0) {
                ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc10 + 0x3C), 0x4, 0x0);  // cold
                u32 v87 = At<u32>(loc10, 0x3C);  // cold
                m106 = v87;  // cold
                m107 = m103;  // cold
            } else {
                u64 v88 = At<u64>(a1, 0x20);
                u64 v89 = At<u64>(a1, 0x8);
                u64 t48 = (u64)((u8*)v88) + v89;
                u32 v90 = At<u32>((void*)t48, 0x0);
                At<void*>(a1, 0x8) = (u8*)v89 + 0x4;
                u64 v91 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v91 + 0x4;
                m106 = v90;
                m107 = m103;
            }
            u32 v92 = At<u32>(a1, 0x38);
            u32 m108;
            if (v92 == 0) {
                u32 t49 = (u32)((u32)(m106) >> 24 | ((u32)(m106) >> 8 & 0xFF00) | ((u32)(m106) << 8 & 0xFF0000) | (u32)(m106) << 24);  // cold
                m108 = t49;  // cold
            } else {
                m108 = m106;
            }
            u32 v93 = At<u32>(self, 0x20);
            u32 v94 = At<u32>(self, 0x24);
            u32 m112;
            u32 m111;
            if ((s32)v93 >= (s32)v94) {
                u32 t50 = (u32)(v94 << 1);  // cold
                At<u32>(loc8, 0x0) = m107;  // cold
                u32 t51 = (u32)((v94 == 0x0u) ? 0x4u : t50);  // cold
                u64 t52 = (u64)(s32)t51;  // cold
                Fn_7100B60338((u8*)self + 0x20, t52);  // cold
                u32 v95 = At<u32>(loc8, 0x0);  // cold
                u32 v96 = At<u32>(self, 0x20);  // cold
                m112 = v96;  // cold
                m111 = v95;  // cold
            } else {
                m112 = v93;
                m111 = m107;
            }
            u64 v97 = self->mUnk28;
            u32 t53 = (u32)(m112 + 0x1u);
            u32 t54 = (u32)((u32)l11 + 0x1u);
            At<u32>(self, 0x20) = t53;
            u64 t55 = (u64)(v97 + (u64)(s64)(s32)m112 * (u64)(s64)(s32)0x28u);
            u64 v98 = At<u64>(loc10, 0x10);
            u64 v99 = At<u64>(loc10, 0x18);
            At<u32>((void*)t55, 0x20) = m108;
            At<u64>((void*)t55, 0x0) = v98;
            At<u64>((void*)t55, 0x8) = v99;
            u32 v100 = At<u32>(loc10, 0x4);
            At<u32>((void*)t55, 0x10) = m111;
            At<u32>((void*)t55, 0x14) = v100;
            u64 v101 = At<u64>(loc10, 0x8);
            At<u64>((void*)t55, 0x18) = v101;
            u32 v102 = At<u32>(self, 0x24);
            if ((s32)t54 < (s32)v102) {
                u64 nl11 = (u64)t54;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
}
