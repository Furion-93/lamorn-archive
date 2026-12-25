// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D50D8[] __asm__("g_71013D50D8");
extern u8 G_71013D5118[] __asm__("g_71013D5118");
u64 Fn_71001E2C20(void*, void*, u64) __asm__("Fn_71001E2C20");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj549E00 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    u32 mUnk3C;  // 0x3C
};

u64 Fn_7100549E00(Obj549E00* self, u8* a1, u64 a2) __asm__("Fn_7100549E00");

// 0x7100549E00
u64 Fn_7100549E00(Obj549E00* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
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
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m177;
    if (t2 == 0) {
        m177 = m8;
    } else {
        u64 m155;
        u64 l0 = m8;
        u64 l1 = 0xF3B980BC;
        u64 l2 = 0x9101B475;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m26;
            u64 m24;
            u64 m25;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
                m26 = v8;
                m24 = 0xF3B980BC;
                m25 = (u64)(u32)l2;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m24 = l1;
                m25 = l2;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m29;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m29 = t4;
            } else {
                m29 = m26;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m39;
            u32 m40;
            u64 m37;
            u64 m38;
            u64 m34;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m39 = v16;
                m40 = v15;
                m37 = 0xF3B980BC;
                m38 = 0x9101B475;
                m34 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m39 = v13;
                m40 = v19;
                m37 = m24;
                m38 = m25;
                m34 = m22;
            }
            u32 m41;
            if (m39 == 0) {
                u32 t6 = (u32)(u32)(((m40 >> 8) & 0x00FF00FF) | ((m40 & 0x00FF00FF) << 8));
                m41 = t6;
            } else {
                m41 = m40;
            }
            u64 m138;
            u64 m145;
            u64 m146;
            if (m29 != 0x716734A4u) {
                u64 m108;
                u64 m115;
                u64 m116;
                if ((s32)m29 > (s32)(u32)m37) {
                    u64 m61;
                    if (m29 == 0x3DD8D35u) {
                        u64 r3 = Fn_ReadProperty((u8*)self + 0x34, a1, a2);
                        m61 = r3;
                    } else {
                        u64 m53;
                        if (m29 == 0xFBF39366u) {
                            u64 r4 = Fn_ReadProperty((u8*)self + 0x38, a1, a2);
                            m53 = r4;
                        } else {
                            u64 m46;
                            if (m29 != 0xF3B980BDu) {
                                u64 r5 = Fn_CInputStream_Skip(a1, (u64)m41);
                                m46 = r5;
                            } else {
                                u64 r6 = Fn_71001E2C20(self, a1, a2);
                                m46 = r6;
                            }
                            m53 = m46;
                        }
                        m61 = m53;
                    }
                    m108 = m61;
                    m115 = 0xF3B980BC;
                    m116 = 0x9101B475;
                } else {
                    u64 m91;
                    u64 m98;
                    u64 m99;
                    if (m29 != (u32)m38) {
                        u64 r7 = Fn_CInputStream_Skip(a1, (u64)m41);
                        m91 = r7;
                        m98 = 0xF3B980BC;
                        m99 = (u64)(u32)m38;
                    } else {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u32>(locC, 0x0) = 0x0;
                        u32 m75;
                        u32 m76;
                        u64 m69;
                        u64 m72;
                        u64 m73;
                        if (v21 == 0) {
                            u64 r8 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(locC, 0x0);
                            u32 v23 = At<u32>(a1, 0x38);
                            m75 = v23;
                            m76 = v22;
                            m69 = r8;
                            m72 = 0xF3B980BC;
                            m73 = (u64)(u32)m38;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                            m75 = m39;
                            m76 = v26;
                            m69 = m34;
                            m72 = m37;
                            m73 = m38;
                        }
                        u32 m77;
                        if (m75 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m76);
                            m77 = t8;
                        } else {
                            m77 = m76;
                        }
                        u64 m83;
                        u64 l4 = 0x8;
                        u64 l5 = (u64)(u64)G_71013D50D8;
                        for (;;) {
                            u64 t9 = (u64)(l4 >> 1);
                            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                            u64 t11 = (u64)(l4 + t10);
                            u64 t12 = (u64)&((u64*)(l5))[t9];
                            u32 v28 = At<u32>((void*)t12, 0x0);
                            u64 t13 = (u64)((v28 < m77) ? t11 : t9);
                            u64 t14 = (u64)((v28 < m77) ? (u64)(u64)((u8*)t12 + 0x8) : l5);
                            if ((s64)t13 > (s64)0x0ull) {
                                u64 nl4 = t13;
                                u64 nl5 = t14;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m83 = t14;
                                break;
                            }
                        }
                        u32 m86;
                        if (m83 == (u64)(u64)G_71013D5118) {
                            m86 = 0x0;
                        } else {
                            u32 v29 = At<u32>((void*)m83, 0x0);
                            u32 m84;
                            if (v29 > m77) {
                                m84 = 0x0;
                            } else {
                                u32 v30 = At<u32>((void*)m83, 0x4);
                                m84 = v30;
                            }
                            m86 = m84;
                        }
                        self->mUnk30 = m86;
                        m91 = m69;
                        m98 = m72;
                        m99 = m73;
                    }
                    m108 = m91;
                    m115 = m98;
                    m116 = m99;
                }
                m138 = m108;
                m145 = m115;
                m146 = m116;
            } else {
                u32 v31 = (u32)At<u8>(a1, 0x29);
                At<u32>(locC, 0x0) = 0x0;
                u32 m131;
                u32 m132;
                u64 m125;
                u64 m128;
                u64 m129;
                if (v31 == 0) {
                    u64 r9 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                    u32 v32 = At<u32>(locC, 0x0);
                    u32 v33 = At<u32>(a1, 0x38);
                    m131 = v33;
                    m132 = v32;
                    m125 = r9;
                    m128 = 0xF3B980BC;
                    m129 = (u64)(u32)m38;
                } else {
                    u64 v34 = At<u64>(a1, 0x20);
                    u64 v35 = At<u64>(a1, 0x8);
                    u64 t15 = (u64)((u8*)v34) + v35;
                    u32 v36 = At<u32>((void*)t15, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
                    u64 v37 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
                    m131 = m39;
                    m132 = v36;
                    m125 = m34;
                    m128 = m37;
                    m129 = m38;
                }
                u32 m133;
                if (m131 == 0) {
                    u32 t16 = (u32)__builtin_bswap32(m132);
                    m133 = t16;
                } else {
                    m133 = m132;
                }
                self->mUnk3C = m133;
                m138 = m125;
                m145 = m128;
                m146 = m129;
            }
            u32 t17 = (u32)((u32)l3 + 0x1u);
            if (t17 != t2) {
                u64 nl0 = m138;
                u64 nl1 = m145;
                u64 nl2 = m146;
                u64 nl3 = (u64)t17;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m155 = m138;
                break;
            }
        }
        m177 = m155;
    }
    return m177;
}
