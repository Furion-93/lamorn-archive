// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100D5E558(void*, u32, void*) __asm__("Fn_7100D5E558");
void Fn_7100D640E4(void*, void*, void*) __asm__("Fn_7100D640E4");
void Fn_7100D64100(void*, u64) __asm__("Fn_7100D64100");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjD67A30 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u32 mUnk30;  // 0x30
};

u32 InitD67A30(ObjD67A30* self, u8* a1);

// 0x7100D67A30
u32 InitD67A30(ObjD67A30* self, u8* a1) {
    alignas(16) u8 loc60[0x10];
    alignas(8) u8 loc48[0x18];
    alignas(16) u8 loc20[0x28];
    alignas(16) u8 loc0[0x20];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(loc20, 0x0) = 0x0;
    At<u32>(a1, 0x58) = 0x0;
    At<u64>(a1, 0x0) = v0;
    At<u64>(a1, 0x8) = v1;
    Fn_7100D5E558((loc60 + 0x0), 0x0, (loc20 + 0x0));
    u64 v2 = (u64)(s32)self->mUnk30;
    u64 m3;
    if ((u32)v2 == 0) {
        m3 = 0x0;
    } else {
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x168u);
        u32 m0;
        u64 l0 = 0x0;
        u64 l1 = t0;
        u64 l2 = (u64)((u64)self + 0x48);
        for (;;) {
            u32 v3 = At<u32>((void*)l2, 0x0);
            u64 t1 = (u64)(l1 - 0x168ull);
            u32 t2 = (u32)(v3 + (u32)l0);
            if (l1 != 0x168ull) {
                u64 nl0 = (u64)t2;
                u64 nl1 = t1;
                u64 nl2 = (u64)((u64)l2 + 0x168);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t2;
                break;
            }
        }
        m3 = (u64)m0;
    }
    At<void*>(loc0, 0x0) = (u8*)self + 0x38;
    Fn_7100D64100((u8*)a1 + 0x58, m3);
    u64 l3 = 0x0;
    u64 l4 = 0x4;
    for (;;) {
        u64 v4 = At<u64>(loc0, 0x0);
        u64 t3 = (u64)(v4 + l3 * 0x168ull);
        u64 v5 = (u64)(s32)At<u32>((void*)t3, 0x10);
        u64 v6 = (u64)(s32)At<u32>((void*)t3, 0x20);
        u64 m44;
        u64 m45;
        if (((u32)v5 != 0x0u) ? (u32)v6 != 0x0u : 0) {
            u64 v7 = At<u64>((void*)t3, 0x18);
            u64 t4 = (u64)(v7 + (v5 << 4));
            u64 v8 = At<u64>((void*)t3, 0x28);
            u64 t5 = (u64)(v8 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x18u);
            At<u64>(loc0, 0x8) = l3;
            At<u64>(loc0, 0x10) = t5;
            u64 m41;
            u64 m43;
            u64 l5 = v8;
            u64 l6 = l3;
            u64 l7 = t5;
            u64 l8 = l4;
            u64 l9 = v7;
            for (;;) {
                u32 v9 = (u32)At<u8>((void*)l5, 0x14);
                u64 m38;
                u64 m37;
                u64 m39;
                if (v9 == 0) {
                    m38 = l7;
                    m37 = l6;
                    m39 = l8;
                } else {
                    At<u32>(loc48, 0x0) = (u32)l6;
                    u64 v10 = At<u64>((void*)l9, 0x0);
                    u64 v11 = At<u64>((void*)l9, 0x8);
                    At<u64>(loc48, 0x8) = v10;
                    At<u64>(loc48, 0x10) = v11;
                    Fn_7100D640E4((loc20 + 0x0), (loc48 + 0x0), (loc60 + 0x0));
                    u32 v12 = At<u32>(a1, 0x58);
                    u32 v13 = At<u32>(a1, 0x5C);
                    u32 m36;
                    u64 m34;
                    u64 m33;
                    u64 m35;
                    if ((s32)v12 < (s32)v13) {
                        m36 = v12;
                        m34 = l7;
                        m33 = l6;
                        m35 = l8;
                    } else {
                        u32 t6 = (u32)(v13 << 1);
                        u32 t7 = (u32)((v13 == 0x0u) ? (u32)l8 : t6);
                        u32 m26;
                        u64 m24;
                        u64 m23;
                        u64 m25;
                        if (v13 >= t7) {
                            m26 = v12;
                            m24 = l7;
                            m23 = l6;
                            m25 = l8;
                        } else {
                            u64 t8 = (u64)((u64)(s64)(s32)t7 * (u64)(s64)(s32)0x28u);
                            u64 r3 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
                            u64 v14 = At<u64>(a1, 0x60);
                            At<u64>(loc0, 0x18) = r3;
                            u64 v15 = (u64)(s32)At<u32>(a1, 0x58);
                            u64 m15;
                            u64 m14;
                            u64 m16;
                            if ((u32)v15 == 0) {
                                m15 = v14;
                                m14 = l6;
                                m16 = l8;
                            } else {
                                u64 t9 = (u64)(v15 + (v15 << 2));
                                u64 t10 = (u64)(t9 << 3);
                                u64 l10 = t10;
                                u64 l11 = v14;
                                u64 l12 = r3;
                                for (;;) {
                                    Fn_memcpy(l12, l11, 0x28);
                                    u64 t11 = (u64)(l10 - 0x28ull);
                                    if (l10 != 0x28ull) {
                                        u64 nl10 = t11;
                                        u64 nl11 = (u64)((u64)l11 + 0x28);
                                        u64 nl12 = (u64)((u64)l12 + 0x28);
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v16 = At<u64>(a1, 0x60);
                                u64 v17 = At<u64>(loc0, 0x8);
                                m15 = v16;
                                m14 = v17;
                                m16 = 0x4;
                            }
                            Fn_Free(m15);
                            u64 v18 = At<u64>(loc0, 0x10);
                            u64 v19 = At<u64>(loc0, 0x18);
                            At<u32>(a1, 0x5C) = t7;
                            At<u64>(a1, 0x60) = v19;
                            u32 v20 = At<u32>(a1, 0x58);
                            m26 = v20;
                            m24 = v18;
                            m23 = m14;
                            m25 = m16;
                        }
                        m36 = m26;
                        m34 = m24;
                        m33 = m23;
                        m35 = m25;
                    }
                    u64 v21 = At<u64>(a1, 0x60);
                    u32 t12 = (u32)(m36 + 0x1u);
                    At<u32>(a1, 0x58) = t12;
                    u64 t13 = (u64)(v21 + (u64)(s64)(s32)m36 * (u64)(s64)(s32)0x28u);
                    Fn_memcpy(t13, (u64)(u64)(loc20 + 0x0), 0x28);
                    m38 = m34;
                    m37 = m33;
                    m39 = m35;
                }
                if ((u64)((u64)l9 + 0x10) == t4) {
                    m41 = m37;
                    m43 = m39;
                    break;
                } else {
                    if ((u64)((u64)l5 + 0x18) != m38) {
                        u64 nl5 = (u64)((u64)l5 + 0x18);
                        u64 nl6 = m37;
                        u64 nl7 = m38;
                        u64 nl8 = m39;
                        u64 nl9 = (u64)((u64)l9 + 0x10);
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m41 = m37;
                        m43 = m39;
                        break;
                    }
                }
            }
            m44 = m41;
            m45 = m43;
        } else {
            m44 = l3;
            m45 = l4;
        }
        if ((u64)((u64)m44 + 0x1) != 0x10ull) {
            u64 nl3 = (u64)((u64)m44 + 0x1);
            u64 nl4 = m45;
            l3 = nl3;
            l4 = nl4;
            continue;
        } else {
            break;
        }
    }
    return 0x1;
}
