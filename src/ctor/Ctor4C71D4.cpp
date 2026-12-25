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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Pair2 Fn_710020A910(void*, u64, u64) __asm__("Fn_710020A910");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_ReserveU32HeapArray(u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj4C71D4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_71004C71D4(Obj4C71D4* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004C71D4");

// 0x71004C71D4
void Fn_71004C71D4(Obj4C71D4* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc48[0x98];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc30[0x8];
    alignas(16) u8 loc0[0x30];
    At<u32>(a5, 0x0) = 0x0;
    u64 v0 = self->mUnk10;
    At<u64>(loc0, 0x8) = a3;
    At<u64>(loc0, 0x10) = a4;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u64>(loc0, 0x28) = a2;
    At<void*>(loc0, 0x18) = a5;
    u64 m100;
    void* m95;
    f32 m81;
    f32 m82;
    f32 m83;
    f32 m84;
    f32 m85;
    f32 m86;
    f32 m87;
    f32 m88;
    if ((u32)v1 == 0) {
        m100 = 0x0;
        m95 = a1;
        m81 = f0;
        m82 = f1;
        m83 = f2;
        m84 = f3;
        m85 = f4;
        m86 = f5;
        m87 = f6;
        m88 = f7;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        At<void*>(loc0, 0x0) = (u8*)a1 + 0x4B0048;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        At<void*>(loc0, 0x20) = (u8*)a1 + 0x90028;
        u64 m77;
        f32 m69;
        f32 l0 = f0;
        u64 l3 = 0x0;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = At<u32>((void*)l4, 0x0);
            u64 v4 = At<u64>(loc0, 0x28);
            f32 m57;
            u64 m65;
            if (v3 != (u32)v4) {
                m57 = l0;
                m65 = l3;
            } else {
                u32 v5 = At<u32>((void*)l4, 0x14);
                u64 m29;
                u32 m31;
                u64 m30;
                f32 m45;
                u64 m53;
                if (!((u32)(v5 + 0x1u) == 0)) {
                    u64 v25 = At<u64>(loc0, 0x20);
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    m29 = v26;
                    m31 = v5;
                    m30 = v26;
                    goto tail0;
                }
                {
                    u64 v6 = At<u64>((void*)l4, 0x4);
                    u64 m23;
                    u64 m24;
                    if (!(v6 == 0)) {
                        goto tail1;
                    }
                    {
                        u64 v7 = At<u64>((void*)l4, 0xC);
                        u64 m0;
                        u64 m1;
                        if (v7 != 0) {
                            goto tail1;
                        } else {
                            goto tail2;
                        }
                        tail2:;
                        {
                            u64 v8 = At<u64>(loc0, 0x20);
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            m0 = v9;
                            m1 = v9;
                        }
                        m23 = m0;
                        m24 = m1;
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 v10 = At<u64>(loc0, 0x0);
                        u64 t1 = (u64)(s32)(u32)v6;
                        u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x0);
                        u64 t2 = (u64)((u64)((u64)v11 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v11 - 0x1));
                        u64 t3 = (u64)(t1 - t2 * (u64)((u64)v11 - 0x1));
                        u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));
                        u64 t5 = (u64)(t4 + 0x4B0050ull);
                        u64 v12 = At<u64>((void*)t5, 0x0);
                        u64 v13 = At<u64>((void*)t5, 0x8);
                        u64 m17;
                        u64 m18;
                        if ((u8*)v12 == (u8*)v13) {
                            goto tail5;
                        }
                        {
                            u64 m10;
                            u64 l5 = v12;
                            for (;;) {
                                u64 v14 = At<u64>((void*)l5, 0x10);
                                if (v6 == v14) {
                                    u64 v15 = At<u64>((void*)l4, 0xC);
                                    u64 v16 = At<u64>((void*)l5, 0x18);
                                    if (v15 == v16) {
                                        u64 v17 = At<u64>(loc0, 0x20);  // cold
                                        u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                                        if (l5 == v18) {  // cold
                                            m10 = l5;  // cold
                                            break;
                                        } else {
                                            u64 m5;  // cold
                                            u64 l6 = l5;  // cold
                                            for (;;) {  // cold
                                                u64 v19 = At<u64>((void*)l6, 0x10);  // cold
                                                if (v19 != v6) {  // cold
                                                    m5 = l6;  // cold
                                                    break;
                                                } else {
                                                    u64 v20 = At<u64>((void*)l6, 0x18);  // cold
                                                    if (v20 != v15) {  // cold
                                                        m5 = l6;  // cold
                                                        break;
                                                    } else {
                                                        u64 v21 = At<u64>((void*)l6, 0x8);  // cold
                                                        if (v21 != v18) {  // cold
                                                            l6 = v21;  // cold
                                                            continue;
                                                        } else {
                                                            m5 = v18;  // cold
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m10 = m5;  // cold
                                            break;
                                        }
                                    } else {
                                        goto tail6;
                                    }
                                } else {
                                    goto tail6;
                                }
                                tail6:;
                                {
                                    u64 v22 = At<u64>((void*)l5, 0x8);
                                    if (v22 != v13) {
                                        l5 = v22;
                                        continue;
                                    } else {
                                        goto tail5;
                                    }
                                }
                            }
                            m17 = l5;
                            m18 = m10;
                            goto tail8;
                        }
                        tail5:;
                        {
                            u64 v23 = At<u64>(loc0, 0x20);
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            m17 = v24;
                            m18 = v24;
                        }
                        tail8:;
                        m23 = m17;
                        m24 = m18;
                    }
                    tail4:;
                    if (!(m23 == m24)) {
                        m29 = m23;
                        m31 = 0xFFFFFFFF;
                        m30 = m24;
                        goto tail0;
                    }
                    m45 = l0;
                    m53 = l3;
                    goto tail9;
                }
                tail0:;
                {
                    u32 m42;
                    f32 l7 = l0;
                    u64 l9 = m29;
                    u64 l10 = l3;
                    u64 l11 = (u64)m31;
                    for (;;) {
                        u64 m35;
                        u64 m36;
                        u64 m34;
                        u64 m37;
                        if (l9 != m30) {
                            u32 v27 = At<u32>((void*)l9, 0x20);
                            u64 v28 = At<u64>((void*)l9, 0x8);
                            m35 = (u64)v27;
                            m36 = l11;
                            m34 = v28;
                            m37 = l11;
                        } else {
                            m35 = l11;
                            m36 = 0xFFFFFFFF;
                            m34 = m30;
                            m37 = 0xFFFFFFFF;
                        }
                        u64 v29 = self->mUnk20;
                        Pair2 p0 = Fn_710020A910(a1, v29, m35);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u32 t6 = (u32)((u32)r0 & 0x1u);
                        u32 t7 = (u32)((u32)l10 + t6);
                        if (m36 != 0xFFFFFFFFull) {
                            u64 nl9 = m34;
                            u64 nl10 = (u64)t7;
                            u64 nl11 = m37;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            if (m34 != m30) {
                                u64 nl9 = m34;
                                u64 nl10 = (u64)t7;
                                u64 nl11 = m36;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m42 = t7;
                                break;
                            }
                        }
                    }
                    m45 = l7;
                    m53 = (u64)m42;
                }
                tail9:;
                m57 = m45;
                m65 = m53;
            }
            if ((u64)((u64)l4 + 0x30) != t0) {
                f32 nl0 = m57;
                u64 nl3 = m65;
                u64 nl4 = (u64)((u64)l4 + 0x30);
                l0 = nl0;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m77 = m65;
                m69 = m57;
                break;
            }
        }
        m100 = m77;
        m95 = a1;
        m81 = m69;
        m82 = JUNK_S(1);
        m83 = JUNK_S(2);
        m84 = JUNK_S(3);
        m85 = JUNK_S(4);
        m86 = JUNK_S(5);
        m87 = JUNK_S(6);
        m88 = JUNK_S(7);
    }
    u64 v30 = At<u64>(loc0, 0x18);
    u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x4);
    f32 m134;
    f32 m135;
    f32 m136;
    f32 m137;
    f32 m138;
    f32 m139;
    f32 m140;
    f32 m141;
    if (v31 < (u64)(u32)(u32)m100) {
        u64 t8 = (u64)((u64)(u32)m100 << 2);  // cold
        u64 r1 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // cold
        u64 v32 = At<u64>((void*)v30, 0x8);  // cold
        u64 v33 = (u64)(s32)At<u32>((void*)v30, 0x0);  // cold
        u64 m112;  // cold
        if ((u32)v33 != 0) {  // cold
            u64 t9 = (u64)(v33 << 2);  // cold
            u8* l12 = (u8*)(v32);  // cold
            u64 l14 = r1;  // cold
            u8* e13 = (u8*)((u64)(l12 + (t9)));
            for (;;) {  // cold
                u32 v34 = At<u32>(l12, 0x0);  // cold
                At<u32>((void*)l14, 0x0) = v34;  // cold
                u8* nl12 = l12 + 0x4;
                if (nl12 != e13) {  // cold
                    u64 nl14 = (u64)((u64)l14 + 0x4);  // cold
                    l12 = nl12;  // cold
                    l14 = nl14;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v35 = At<u64>((void*)v30, 0x8);  // cold
            m112 = v35;  // cold
        } else {
            m112 = v32;  // cold
        }
        f32 m125;  // cold
        f32 m126;  // cold
        f32 m127;  // cold
        f32 m128;  // cold
        if (m112 != 0) {  // cold
            u64 v36 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v37 = At<u64>(G_710182C348, 0);  // cold
            u64 t11 = (u64)(m112 - v37);  // cold
            u64 t12 = (u64)(t11 >> 17);  // cold
            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t14 = (u64)((u8*)v36) + t13;  // cold
            u64 v38 = At<u64>((void*)t14, 0x0);  // cold
            u64 v39 = At<u64>(G_710182C368, 0);  // cold
            u64 t15 = (u64)((v38 == 0x0ull) ? v39 : v38);  // cold
            f32 m116;  // cold
            f32 m117;  // cold
            f32 m118;  // cold
            f32 m119;  // cold
            if (t15 == 0) {  // cold
                m116 = JUNK_S(0);  // cold
                m117 = JUNK_S(1);  // cold
                m118 = JUNK_S(2);  // cold
                m119 = JUNK_S(3);  // cold
            } else {
                u64 v40 = At<u64>((void*)t15, 0x0);  // cold
                u64 v41 = At<u64>((void*)v40, 0x30);  // cold
                Floats4f r2 = ((Floats4f (*)(u64, u64))v41)(t15, m112);  // cold
                u64 xj2_0 = JUNK_X(0);  // cold
                u64 xj2_1 = JUNK_X(1);  // cold
                m116 = r2.f0;  // cold
                m117 = r2.f1;  // cold
                m118 = r2.f2;  // cold
                m119 = r2.f3;  // cold
            }
            m125 = m116;  // cold
            m126 = m117;  // cold
            m127 = m118;  // cold
            m128 = m119;  // cold
        } else {
            m125 = JUNK_S(0);  // cold
            m126 = JUNK_S(1);  // cold
            m127 = JUNK_S(2);  // cold
            m128 = JUNK_S(3);  // cold
        }
        At<u64>((void*)v30, 0x8) = r1;  // cold
        At<u32>((void*)v30, 0x4) = (u32)m100;  // cold
        m134 = m125;  // cold
        m135 = m126;  // cold
        m136 = m127;  // cold
        m137 = m128;  // cold
        m138 = JUNK_S(4);  // cold
        m139 = JUNK_S(5);  // cold
        m140 = JUNK_S(6);  // cold
        m141 = JUNK_S(7);  // cold
    } else {
        m134 = m81;
        m135 = m82;
        m136 = m83;
        m137 = m84;
        m138 = m85;
        m139 = m86;
        m140 = m87;
        m141 = m88;
    }
    u64 v42 = At<u64>(loc0, 0x8);
    At<u64>(loc48, 0x78) = 0x0;
    u64 v43 = self->mUnk10;
    At<void*>(loc48, 0x60) = self;
    At<void*>(loc48, 0x68) = m95;
    u64 v44 = At<u64>(loc0, 0x28);
    u64 v45 = (u64)(s32)At<u32>((void*)v43, 0x50);
    At<u32>(loc48, 0x80) = (u32)v42;
    u64 v46 = At<u64>(loc0, 0x10);
    At<u32>(loc48, 0x70) = (u32)v44;
    At<u8>(loc48, 0x18) = 0x0;
    u64 v47 = At<u64>((void*)v43, 0x58);
    At<u32>(loc48, 0x20) = 0xFFFFFFFF;
    At<u32>(loc48, 0x48) = 0xFFFFFFFF;
    At<u64>(loc48, 0x88) = v46;
    u64 t16 = (u64)(v47 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x30u);
    At<void*>(loc48, 0x50) = m95;
    At<void*>(loc48, 0x58) = (u8*)v43 + 0x40;
    At<u64>(loc30, 0x0) = v47;
    At<u64>(loc48, 0x28) = 0x0;
    At<u64>(loc48, 0x30) = 0x0;
    At<u64>(loc48, 0x38) = 0x0;
    At<u64>(loc48, 0x40) = 0x0;
    At<u64>(loc38, 0x0) = t16;
    At<void*>(loc38, 0x8) = (loc48 + 0x50);
    u64 m175;
    u64 m169;
    if ((u32)v45 == 0) {
        m175 = v47;
        m169 = t16;
    } else {
        Pair2 p3 = Fn_7100085A70((u64)(u64)(loc48 + 0x50), (loc30 + 0x0), t16, (loc48 + 0x0));
        u64 y3 = p3.y;
        u64 v48 = At<u64>(loc30, 0x0);
        u64 v49 = At<u64>(loc38, 0x0);
        m175 = v48;
        m169 = v49;
    }
    if (m175 != m169) {
        u64 l17 = m169;  // cold
        for (;;) {  // cold
            u32 v50 = At<u32>((void*)v30, 0x0);  // cold
            u32 v51 = At<u32>((void*)v30, 0x4);  // cold
            u32 m183;  // cold
            f32 m177;  // cold
            f32 m178;  // cold
            f32 m179;  // cold
            f32 m180;  // cold
            if ((s32)v50 >= (s32)v51) {  // cold
                u32 t17 = (u32)(v51 << 1);  // cold
                u32 t18 = (u32)((v51 == 0x0u) ? 0x4u : t17);  // cold
                u64 t19 = (u64)(s32)t18;  // cold
                Floats4f r4 = Fn_ReserveU32HeapArray(v30, t19);  // cold
                u32 v52 = At<u32>((void*)v30, 0x0);  // cold
                m183 = v52;  // cold
                m177 = r4.f0;  // cold
                m178 = r4.f1;  // cold
                m179 = r4.f2;  // cold
                m180 = r4.f3;  // cold
            } else {
                m183 = v50;  // cold
                m177 = JUNK_S(0);  // cold
                m178 = JUNK_S(1);  // cold
                m179 = JUNK_S(2);  // cold
                m180 = JUNK_S(3);  // cold
            }
            u32 t20 = (u32)(m183 + 0x1u);  // cold
            u64 v53 = At<u64>((void*)v30, 0x8);  // cold
            At<u32>((void*)v30, 0x0) = t20;  // cold
            u32 v54 = At<u32>(loc48, 0x48);  // cold
            u64 v55 = At<u64>(loc38, 0x8);  // cold
            u64 t21 = (u64)((u8*)v53) + ((u64)(s32)m183 << 2);  // cold
            At<u32>((void*)t21, 0x0) = v54;  // cold
            Pair2 p5 = Fn_7100085A70(v55, (loc30 + 0x0), l17, (loc48 + 0x0));  // cold
            u64 y5 = p5.y;  // cold
            u64 v56 = At<u64>(loc30, 0x0);  // cold
            u64 v57 = At<u64>(loc38, 0x0);  // cold
            if (v56 == v57) {  // cold
                break;
            } else {
                u64 nl17 = v57;  // cold
                l17 = nl17;  // cold
                continue;
            }
        }
    }
}
