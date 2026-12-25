// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71017C7000[] __asm__("g_71017C7000");
extern u8 G_710181BDD8[] __asm__("g_710181BDD8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A985A4 __asm__("g_7101A985A4");
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_710011B42C(void*, void*, u64, u64) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE6InsertEPKS1_S4_S4_");
void Fn_71001A4E38(u64, void*, void*, void*) __asm__("Fn_71001A4E38");
void Fn_7100494758(u64, void*, u64) __asm__("Fn_7100494758");
u64 Fn_CastEntity494698(u64, u64, u64) __asm__("_Z16CastEntity494698P10EntityBase");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4920D4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void Init4920D4(Obj4920D4* self, u8* a1);

// 0x71004920D4
void Init4920D4(Obj4920D4* self, u8* a1) {
    alignas(16) u8 frame[0x120];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0xF8);
    void* m155;
    u64 m154;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v0, 0x120);
        u64 v3 = At<u64>((void*)v2, 0x0);
        void* m43;
        u64 m42;
        if (v3 == 0) {
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x90);
            Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            void* m36;
            u64 m35;
            if (r0 == 0) {
                m36 = a1;
                m35 = y0;
            } else {
                u64 v6 = self->mUnk10;
                At<u32>(frame, 0xB0) = 0x31A6B255;
                At<void*>(frame, 0xB8) = (frame + 0x8);
                At<void*>(frame, 0x28) = (frame + 0x80);
                At<void*>(frame, 0x8) = G_71017BDB50;
                u64 v7 = At<u64>((void*)v6, 0x58);
                u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x50);
                At<void*>(frame, 0x90) = self;
                At<void*>(frame, 0x98) = (u8*)a1 + 0x38;
                At<void*>(frame, 0x80) = (u8*)a1 + 0x38;
                At<void*>(frame, 0x88) = (u8*)v6 + 0x40;
                u32 v9 = G_7101A985A4;
                u64 t0 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x30u);
                At<u64>(frame, 0xA8) = 0x0;
                At<u8>(frame, 0x48) = 0x0;
                At<u32>(frame, 0xA0) = v9;
                At<u32>(frame, 0x50) = 0xFFFFFFFF;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                At<u64>(frame, 0x58) = 0x0;
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x18) = v7;
                At<u64>(frame, 0x20) = t0;
                At<u64>(frame, 0x68) = 0x0;
                At<u64>(frame, 0x70) = 0x0;
                u64 m7;
                u64 m6;
                u64 m5;
                if ((u32)v8 == 0) {
                    m7 = v7;
                    m6 = t0;
                    m5 = y0;
                } else {
                    Pair2 p1 = Fn_7100085A70((u64)(u64)(frame + 0x80), (frame + 0x18), t0, (frame + 0x30));
                    u64 y1 = p1.y;
                    u64 v10 = At<u64>(frame, 0x18);
                    u64 v11 = At<u64>(frame, 0x20);
                    m7 = v10;
                    m6 = v11;
                    m5 = y1;
                }
                u64 m27;
                if (m7 != m6) {
                    u64 m19;  // cold
                    u64 l1 = m6;  // cold
                    for (;;) {  // cold
                        u32 v12 = At<u32>(frame, 0x78);  // cold
                        u64 m10;  // cold
                        if ((u32)(v12 + 0x1u) == 0) {  // cold
                            goto tail3;  // cold
                        }
                        {
                            u64 t1 = (u64)((u64)v12 & 0x1FFFFull);  // cold
                            u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));  // cold
                            u64 t3 = (u64)((u8*)t2) + 0x570160ull;  // cold
                            u64 v13 = At<u64>((void*)t3, 0x0);  // cold
                            if (v13 == 0) {  // cold
                                goto tail3;  // cold
                            }
                            u32 v14 = At<u32>((void*)v13, 0x18);  // cold
                            if (v14 != v12) {  // cold
                                goto tail3;  // cold
                            }
                            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);  // cold
                            u32 t4 = (u32)(v15 & 0x6u);  // cold
                            if (t4 != 0x2u) {  // cold
                                goto tail3;  // cold
                            }
                            m10 = v13;  // cold
                            goto tail5;  // cold
                        }
                        tail3:;
                        {
                            m10 = 0x0;  // cold
                        }
                        tail5:;
                        u64 r2 = Fn_CastEntity494698(m10, JUNK_X(1), l1);  // cold
                        if (!(r2 == 0)) {  // cold
                            Fn_7100494758(r2, a1, r0);  // cold
                        }
                        u64 v16 = At<u64>(frame, 0x28);  // cold
                        Pair2 p4 = Fn_7100085A70(v16, (frame + 0x18), l1, (frame + 0x30));  // cold
                        u64 y4 = p4.y;  // cold
                        u64 v17 = At<u64>(frame, 0x18);  // cold
                        u64 v18 = At<u64>(frame, 0x20);  // cold
                        if (v17 == v18) {  // cold
                            m19 = y4;  // cold
                            break;
                        } else {
                            u64 nl1 = v18;  // cold
                            l1 = nl1;  // cold
                            continue;
                        }
                    }
                    m27 = m19;  // cold
                } else {
                    m27 = m5;
                }
                m36 = a1;
                m35 = m27;
            }
            m43 = m36;
            m42 = m35;
        }
        m155 = m43;
        m154 = m42;
        goto tail6;
    }
    tail0:;
    {
        u64 v19 = At<u64>((void*)v0, 0xD0);
        u64 v20 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        u64 m48;
        u64 m52;
        if ((u32)v20 == 0) {
            m48 = v19;  // cold
            goto tail7;  // cold
        }
        {
            u64 t5 = (u64)(v20 << 2);
            u8* l2 = (u8*)(v19);
            u8* e3 = (u8*)((u64)(l2 + (t5)));
            for (;;) {
                u32 v21 = At<u32>(l2, 0x0);
                if (v21 == 0xDF31EC16u) {
                    m48 = (u64)l2;  // cold
                    goto tail7;  // cold
                } else {
                    u8* nl2 = l2 + 0x4;
                    if (nl2 != e3) {
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m52 = (u64)(u64)G_71013CE3C0;
            goto tail8;
        }
        tail7:;
        {
            u64 t7 = (u64)&((f32*)(v19))[v20];
            u64 m49;
            if (m48 != t7) {
                u64 v22 = At<u64>((void*)v0, 0xB0);
                u64 t8 = (u64)(m48 - v19);
                u64 t9 = (u64)(v22 + t8);
                m49 = t9;
            } else {
                m49 = (u64)(u64)G_71013CE3C0;
            }
            m52 = m49;
        }
        tail8:;
        u32 v23 = At<u32>((void*)m52, 0x0);
        void* m147;
        u64 m146;
        if ((u32)(v23 + 0x1u) == 0) {
            m147 = a1;
            m146 = (u64)(u64)a1;
        } else {
            u64 t10 = (u64)((u64)v23 & 0x1FFFFull);
            u64 t11 = (u64)((u64)(u64)a1 + (t10 << 4));
            u64 t12 = (u64)((u8*)t11) + 0x570160ull;
            u64 v24 = At<u64>((void*)t12, 0x0);
            void* m138;
            u64 m137;
            if (v24 == 0) {
                m138 = a1;
                m137 = (u64)(u64)a1;
            } else {
                u32 v25 = At<u32>((void*)v24, 0x18);
                void* m129;
                u64 m128;
                if (v25 != v23) {
                    m129 = a1;
                    m128 = (u64)(u64)a1;
                } else {
                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                    u32 t13 = (u32)(v26 & 0x6u);
                    void* m120;
                    u64 m119;
                    if (t13 != 0x2u) {
                        m120 = a1;
                        m119 = (u64)(u64)a1;
                    } else {
                        u64 v27 = At<u64>((void*)v24, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x10);
                        Pair2 p5 = ((Pair2 (*)(u64))v28)(v24);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        void* m111;
                        u64 m110;
                        if ((u32)r5 != 0xDF31EC16u) {
                            m111 = a1;
                            m110 = y5;
                        } else {
                            u64 v29 = At<u64>((void*)v24, 0x148);
                            void* m102;
                            u64 m101;
                            if (v29 != 0) {
                                u64 v30 = At<u64>((void*)v29, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x90);
                                Pair2 p6 = ((Pair2 (*)(u64))v31)(v29);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                void* m93;
                                u64 m92;
                                if (r6 == 0) {
                                    m93 = a1;
                                    m92 = y6;
                                } else {
                                    u64 v32 = self->mUnk10;
                                    At<u32>(frame, 0xB0) = 0x31A6B255;
                                    At<void*>(frame, 0xB8) = (frame + 0x8);
                                    At<void*>(frame, 0x28) = (frame + 0x80);
                                    At<void*>(frame, 0x8) = G_71017BDB50;
                                    u64 v33 = At<u64>((void*)v32, 0x58);
                                    u64 v34 = (u64)(s32)At<u32>((void*)v32, 0x50);
                                    At<void*>(frame, 0x90) = self;
                                    At<void*>(frame, 0x98) = (u8*)a1 + 0x38;
                                    At<void*>(frame, 0x80) = (u8*)a1 + 0x38;
                                    At<void*>(frame, 0x88) = (u8*)v32 + 0x40;
                                    u32 v35 = G_7101A985A4;
                                    u64 t14 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x30u);
                                    At<u64>(frame, 0xA8) = 0x0;
                                    At<u8>(frame, 0x48) = 0x0;
                                    At<u32>(frame, 0xA0) = v35;
                                    At<u32>(frame, 0x50) = 0xFFFFFFFF;
                                    At<u32>(frame, 0x78) = 0xFFFFFFFF;
                                    At<u64>(frame, 0x58) = 0x0;
                                    At<u64>(frame, 0x60) = 0x0;
                                    At<u64>(frame, 0x18) = v33;
                                    At<u64>(frame, 0x20) = t14;
                                    At<u64>(frame, 0x68) = 0x0;
                                    At<u64>(frame, 0x70) = 0x0;
                                    u64 m63;
                                    u64 m62;
                                    u64 m61;
                                    if ((u32)v34 == 0) {
                                        m63 = v33;
                                        m62 = t14;
                                        m61 = y6;
                                    } else {
                                        Pair2 p7 = Fn_7100085A70((u64)(u64)(frame + 0x80), (frame + 0x18), t14, (frame + 0x30));
                                        u64 y7 = p7.y;
                                        u64 v36 = At<u64>(frame, 0x18);
                                        u64 v37 = At<u64>(frame, 0x20);
                                        m63 = v36;
                                        m62 = v37;
                                        m61 = y7;
                                    }
                                    u64 m83;
                                    if (m63 != m62) {
                                        u64 m75;  // cold
                                        u64 l5 = m62;  // cold
                                        for (;;) {  // cold
                                            u32 v38 = At<u32>(frame, 0x78);  // cold
                                            u64 m66;  // cold
                                            if ((u32)(v38 + 0x1u) == 0) {  // cold
                                                goto tail9;  // cold
                                            }
                                            {
                                                u64 t15 = (u64)((u64)v38 & 0x1FFFFull);  // cold
                                                u64 t16 = (u64)((u64)(u64)a1 + (t15 << 4));  // cold
                                                u64 t17 = (u64)((u8*)t16) + 0x570160ull;  // cold
                                                u64 v39 = At<u64>((void*)t17, 0x0);  // cold
                                                if (v39 == 0) {  // cold
                                                    goto tail9;  // cold
                                                }
                                                u32 v40 = At<u32>((void*)v39, 0x18);  // cold
                                                if (v40 != v38) {  // cold
                                                    goto tail9;  // cold
                                                }
                                                u32 v41 = (u32)At<u8>((void*)v39, 0x1C);  // cold
                                                u32 t18 = (u32)(v41 & 0x6u);  // cold
                                                if (t18 != 0x2u) {  // cold
                                                    goto tail9;  // cold
                                                }
                                                m66 = v39;  // cold
                                                goto tail11;  // cold
                                            }
                                            tail9:;
                                            {
                                                m66 = 0x0;  // cold
                                            }
                                            tail11:;
                                            u64 r8 = Fn_CastEntity494698(m66, JUNK_X(1), l5);  // cold
                                            if (!(r8 == 0)) {  // cold
                                                Fn_7100494758(r8, a1, r6);  // cold
                                            }
                                            u64 v42 = At<u64>(frame, 0x28);  // cold
                                            Pair2 p10 = Fn_7100085A70(v42, (frame + 0x18), l5, (frame + 0x30));  // cold
                                            u64 y10 = p10.y;  // cold
                                            u64 v43 = At<u64>(frame, 0x18);  // cold
                                            u64 v44 = At<u64>(frame, 0x20);  // cold
                                            if (v43 == v44) {  // cold
                                                m75 = y10;  // cold
                                                break;
                                            } else {
                                                u64 nl5 = v44;  // cold
                                                l5 = nl5;  // cold
                                                continue;
                                            }
                                        }
                                        m83 = m75;  // cold
                                    } else {
                                        m83 = m61;
                                    }
                                    m93 = a1;
                                    m92 = m83;
                                }
                                m102 = m93;
                                m101 = m92;
                            } else {
                                m102 = a1;
                                m101 = y5;
                            }
                            m111 = m102;
                            m110 = m101;
                        }
                        m120 = m111;
                        m119 = m110;
                    }
                    m129 = m120;
                    m128 = m119;
                }
                m138 = m129;
                m137 = m128;
            }
            m147 = m138;
            m146 = m137;
        }
        m155 = m147;
        m154 = m146;
    }
    tail6:;
    u64 v45 = At<u64>((void*)v0, 0xF0);
    u64 v46 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m158;
    u64 m162;
    if ((u32)v46 == 0) {
        m158 = v45;
        goto tail12;
    }
    {
        u64 t19 = (u64)(v46 << 2);
        u64 l6 = v45;
        u64 l7 = t19;
        for (;;) {
            u32 v47 = At<u32>((void*)l6, 0x0);
            if (v47 == 0x3254E042u) {
                m158 = l6;
                goto tail12;
            } else {
                u64 t20 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t20;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        m162 = (u64)(u64)G_71013CE3C0;
        goto tail13;
    }
    tail12:;
    {
        u64 t21 = (u64)(v45 + (v46 << 2));
        u64 m159;
        if (m158 == t21) {
            m159 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v48 = At<u64>((void*)v0, 0xB0);
            u64 t22 = (u64)(m158 - v45);
            u64 t23 = (u64)(v48 + t22);
            m159 = t23;
        }
        m162 = m159;
    }
    tail13:;
    u32 v49 = At<u32>((void*)m162, 0x0);
    if (!((u32)(v49 + 0x1u) == 0)) {
        u64 t24 = (u64)((u64)v49 & 0x1FFFFull);
        u64 t26 = (u64)&((Elem10*)((u8*)m155 + 0x570160))[t24];
        u64 v50 = At<u64>((void*)t26, 0x0);
        if (!(v50 == 0)) {
            u32 v51 = At<u32>((void*)v50, 0x18);
            if (!(v51 != v49)) {
                u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                u32 t27 = (u32)(v52 & 0x6u);
                if (!(t27 != 0x2u)) {
                    u64 v53 = At<u64>((void*)v50, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x10);
                    u64 r11 = ((u64 (*)(u64, u64, u64))v54)(v50, m154, JUNK_X(2));
                    if (!((u32)r11 != 0x3254E042u)) {
                        u64 v55 = (u64)(s32)At<u32>((void*)v0, 0xA8);
                        At<u32>(frame, 0x18) = 0x0;
                        At<u8>(frame, 0x1C) = 0x0;
                        At<u32>(frame, 0x20) = 0x0;
                        At<void*>(frame, 0x48) = (frame + 0x28);
                        At<u64>(frame, 0x38) = 0x0;
                        At<u64>(frame, 0x40) = 0x0;
                        At<void*>(frame, 0x8) = G_710181BDD8;
                        At<void*>(frame, 0x10) = (frame + 0x18);
                        if (!((u32)v55 == 0)) {
                            u64 l8 = 0x0;
                            for (;;) {
                                u64 v56 = At<u64>((void*)v0, 0xD0);
                                u64 t28 = (u64)((u8*)v56) + (l8 << 2);
                                u32 v57 = At<u32>((void*)t28, 0x0);
                                if (v57 == 0x3F069BE4u) {
                                    u64 v58 = At<u64>((void*)v0, 0xB0);
                                    u64 t29 = (u64)((u8*)v58) + (l8 << 2);
                                    u32 v59 = At<u32>((void*)t29, 0x0);
                                    if (!((u32)(v59 + 0x1u) == 0)) {
                                        u64 t30 = (u64)((u64)v59 & 0x1FFFFull);
                                        u64 t32 = (u64)&((Elem10*)((u8*)m155 + 0x570160))[t30];
                                        u64 v60 = At<u64>((void*)t32, 0x0);
                                        if (!(v60 == 0)) {
                                            u32 v61 = At<u32>((void*)v60, 0x18);
                                            if (!(v61 != v59)) {
                                                u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                                u32 t33 = (u32)(v62 & 0x6u);
                                                if (!(t33 != 0x2u)) {
                                                    u64 v63 = At<u64>(frame, 0x8);
                                                    u64 v64 = At<u64>((void*)v63, 0x10);
                                                    ((void (*)(void*, void*, u64))v64)((frame + 0x8), m155, v60);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (v55 != (u64)((u64)l8 + 0x1)) {
                                    l8 = (u64)((u64)l8 + 0x1);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 r13 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                        At<u32>((void*)r13, 0x8) = 0x1;
                        At<void*>((void*)r13, 0x0) = G_71017C7000;
                        At<u32>((void*)r13, 0x10) = 0x0;
                        At<u8>((void*)r13, 0x14) = 0x0;
                        u64 v65 = (u64)(s32)At<u32>(frame, 0x18);
                        At<u32>((void*)r13, 0x18) = 0x0;
                        At<void*>((void*)r13, 0x40) = (u8*)r13 + 0x20;
                        At<u64>((void*)r13, 0x30) = 0x0;
                        At<u64>((void*)r13, 0x38) = 0x0;
                        u64 v66 = At<u64>(frame, 0x48);
                        u64 t34 = (u64)(v66 + (v65 << 4));
                        Fn_710011B42C((u8*)r13 + 0x10, (u8*)r13 + 0x20, v66, t34);
                        u64 v67 = At<u64>(self, 0x40);
                        u64 m182;
                        if (v67 == (u64)((u64)r13 + 0x10)) {
                            m182 = r13;
                        } else {
                            ReleaseRefAtWarm100((u8*)self + 0x48);
                            At<void*>(self, 0x40) = (u8*)r13 + 0x10;
                            self->mUnk48 = r13;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m182 = (u64)(u64)G_7101825338;
                        }
                        ReleaseRefWarm100((void*)m182);
                        At<u8>(frame, 0xB0) = 0x1;
                        Fn_memcpy((frame + 0x80), G_71013C0168, 0x30);
                        Fn_71001A4E38(v50, m155, (u8*)self + 0x40, (frame + 0x80));
                        u64 v74 = At<u64>(frame, 0x40);
                        u64 v75 = (u64)(s32)At<u32>(frame, 0x38);
                        u64 m194;
                        if ((u32)v75 == 0) {
                            m194 = v74;
                        } else {
                            u64 t47 = (u64)(v74 + (v75 << 4));
                            u64 l9 = v74;
                            for (;;) {
                                ReleaseRefAtWarm100((u8*)l9 + 0x8);
                                if ((u64)((u64)l9 + 0x10) != t47) {
                                    l9 = (u64)((u64)l9 + 0x10);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v80 = At<u64>(frame, 0x40);
                            m194 = v80;
                        }
                        if (m194 != 0) {
                            HeapFreeSel((void*)m194);  // inline HeapFreeSel
                        }
                        u32 v87 = At<u32>(frame, 0x20);
                        if ((s32)v87 >= (s32)0x1u) {
                            u64 l10 = 0x0;  // cold
                            for (;;) {  // cold
                                u64 t57 = (u64)((u64)(u64)((frame + 0x28)) + (l10 << 4));  // cold
                                u64 v88 = At<u64>((void*)t57, 0x8);  // cold
                                u32 m197;  // cold
                                u32 t59 = __atomic_sub_fetch((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m197 = t59;  // cold
                                if ((s32)m197 <= (s32)0x0u) {  // cold
                                    u64 v89 = At<u64>((void*)t57, 0x8);  // cold
                                    u64 v90 = At<u64>((void*)v89, 0x0);  // cold
                                    u64 v91 = At<u64>((void*)v90, 0x8);  // cold
                                    ((void (*)(u64))v91)(v89);  // cold
                                }
                                u64 v92 = (u64)(s32)At<u32>(frame, 0x20);  // cold
                                if ((s64)(u64)((u64)l10 + 0x1) >= (s64)v92) {  // cold
                                    break;
                                } else {
                                    l10 = (u64)((u64)l10 + 0x1);  // cold
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
