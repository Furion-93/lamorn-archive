// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D6744[] __asm__("g_71013D6744");
extern u8 G_71013D676C[] __asm__("g_71013D676C");
u64 Fn_7100AE7FF0(void*) __asm__("Fn_7100AE7FF0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadProperties45CF6C(void*, void*, u64) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct ObjAE7BE8 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

u64 InitAE7BE8(ObjAE7BE8* self, u8* a1, u64 a2);

// 0x7100AE7BE8
u64 InitAE7BE8(ObjAE7BE8* self, u8* a1, u64 a2) {
    alignas(4) u8 loc0[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc0, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc0 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m137;
    if (t2 != 0) {
        u64 m127;
        u64 l0 = m4;
        u64 l1 = (u64)(u64)G_71013D6744;
        u64 l2 = 0x112B684A;
        u64 l3 = (u64)(u64)G_71013D676C;
        u64 l4 = 0x0;
        u64 l5 = 0xFF520821;
        u64 l6 = 0x5;
        u64 l7 = 0xFFFFFFFFFFFFFFFF;
        u64 l8 = 0xE1B3879D;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc4, 0x0) = 0x0;
            u32 m11;
            u64 m9;
            u64 m8;
            u64 m10;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc4 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc4, 0x0);
                m11 = v8;
                m9 = (u64)(u32)l2;
                m8 = (u64)(u64)G_71013D6744;
                m10 = (u64)(u64)G_71013D676C;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m11 = v11;
                m9 = l2;
                m8 = l1;
                m10 = l3;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m12;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m11);
                m12 = t4;
            } else {
                m12 = m11;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m18;
            u32 m17;
            u64 m15;
            u64 m14;
            u64 m16;
            u64 m13;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m18 = v16;
                m17 = v15;
                m15 = 0x112B684A;
                m14 = (u64)(u64)G_71013D6744;
                m16 = (u64)(u64)G_71013D676C;
                m13 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m18 = v13;
                m17 = v19;
                m15 = m9;
                m14 = m8;
                m16 = m10;
                m13 = m7;
            }
            u32 m19;
            if (m18 == 0) {
                u32 t6 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));
                m19 = t6;
            } else {
                m19 = m17;
            }
            u64 m118;
            u64 m119;
            u64 m120;
            u64 m121;
            u64 m123;
            u64 m125;
            u64 m126;
            if (m12 != (u32)l5) {
                u64 m91;
                u64 m93;
                u32 m94;
                u64 m95;
                u64 m97;
                u64 m99;
                u64 m100;
                if ((s32)m12 > (s32)(u32)m15) {
                    u64 m54;
                    u32 m56;
                    if ((s32)m12 > (s32)0x1EE65F55u) {
                        u64 m38;
                        u32 m40;
                        if (m12 != 0x1EE65F56u) {
                            u64 m31;
                            if (m12 == 0x4399E714u) {
                                u64 r3 = Fn_ReadBool((u8*)self + 0x1D, a1, a2);
                                m31 = r3;
                            } else {
                                u64 m24;
                                if (m12 != 0x27F7FD3Eu) {
                                    u64 r4 = Fn_CInputStream_Skip(a1, (u64)m19);
                                    m24 = r4;
                                } else {
                                    u64 r5 = Fn_ReadProperties45CF6C((u8*)self + 0x8, a1, a2);
                                    m24 = r5;
                                }
                                m31 = m24;
                            }
                            m38 = m31;
                            m40 = 0x112B684A;
                        } else {
                            u64 r6 = Fn_ReadBool((u8*)self + 0x1C, a1, a2);
                            m38 = r6;
                            m40 = (u32)m15;
                        }
                        m54 = m38;
                        m56 = m40;
                    } else {
                        u64 m47;
                        if (m12 != 0x112B684Bu) {
                            u64 r7 = Fn_CInputStream_Skip(a1, (u64)m19);
                            m47 = r7;
                        } else {
                            u64 r8 = Fn_7100AE7FF0(a1);
                            self->mUnk10 = (u32)r8;
                            m47 = r8;
                        }
                        m54 = m47;
                        m56 = 0x112B684A;
                    }
                    m91 = m54;
                    m93 = (u64)(u64)G_71013D6744;
                    m94 = m56;
                    m95 = (u64)(u64)G_71013D676C;
                    m97 = l5;
                    m99 = l7;
                    m100 = l8;
                } else {
                    u64 m77;
                    u64 m79;
                    u32 m80;
                    u64 m81;
                    u64 m83;
                    u64 m85;
                    u64 m86;
                    if (m12 != (u32)l8) {
                        u64 m70;
                        if (m12 == 0xC418B86Cu) {
                            u64 r9 = Fn_ReadProperty((u8*)self + 0x18, a1, a2);
                            m70 = r9;
                        } else {
                            u64 m63;
                            if (m12 != 0xE0D45C6Bu) {
                                u64 r10 = Fn_CInputStream_Skip(a1, (u64)m19);
                                m63 = r10;
                            } else {
                                u64 r11 = Fn_ReadProperty((u8*)self + 0x14, a1, a2);
                                m63 = r11;
                            }
                            m70 = m63;
                        }
                        m77 = m70;
                        m79 = (u64)(u64)G_71013D6744;
                        m80 = 0x112B684A;
                        m81 = (u64)(u64)G_71013D676C;
                        m83 = l5;
                        m85 = l7;
                        m86 = l8;
                    } else {
                        u64 r12 = Fn_ReadBool((u8*)self + 0x1E, a1, a2);
                        m77 = r12;
                        m79 = m14;
                        m80 = (u32)m15;
                        m81 = m16;
                        m83 = 0xFF520821;
                        m85 = 0xFFFFFFFFFFFFFFFF;
                        m86 = (u64)(u32)l8;
                    }
                    m91 = m77;
                    m93 = m79;
                    m94 = m80;
                    m95 = m81;
                    m97 = m83;
                    m99 = m85;
                    m100 = m86;
                }
                m118 = m91;
                m119 = m93;
                m120 = (u64)m94;
                m121 = m95;
                m123 = m97;
                m125 = m99;
                m126 = m100;
            } else {
                u32 v21 = (u32)At<u8>(a1, 0x29);
                At<u32>(locC, 0x0) = 0x0;
                u32 m107;
                u32 m106;
                u64 m102;
                u64 m104;
                u64 m101;
                u64 m103;
                if (v21 == 0) {
                    u64 r13 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                    u32 v22 = At<u32>(locC, 0x0);
                    u32 v23 = At<u32>(a1, 0x38);
                    m107 = v23;
                    m106 = v22;
                    m102 = (u64)(u64)G_71013D6744;
                    m104 = (u64)(u64)G_71013D676C;
                    m101 = r13;
                    m103 = (u64)(u32)m15;
                } else {
                    u64 v24 = At<u64>(a1, 0x20);
                    u64 v25 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                    m107 = m18;
                    m106 = v26;
                    m102 = m14;
                    m104 = m16;
                    m101 = m13;
                    m103 = m15;
                }
                u32 m108;
                if (m107 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m106);
                    m108 = t8;
                } else {
                    m108 = m106;
                }
                u64 m114;
                u64 l9 = l6;
                u64 l10 = m102;
                for (;;) {
                    u64 t9 = (u64)(l9 >> 1);
                    u64 t10 = (u64)(l7 ^ (l9 >> 1));
                    u64 t11 = (u64)(l9 + t10);
                    u64 t12 = (u64)&((u64*)(l10))[t9];
                    u32 v28 = At<u32>((void*)t12, 0x0);
                    u64 t13 = (u64)((v28 < m108) ? t11 : t9);
                    u64 t14 = (u64)((v28 < m108) ? (u64)(u64)((u8*)t12 + 0x8) : l10);
                    if ((s64)t13 > (s64)0x0ull) {
                        u64 nl9 = t13;
                        u64 nl10 = t14;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m114 = t14;
                        break;
                    }
                }
                u32 m117;
                if ((u8*)m114 == (u8*)m104) {
                    m117 = 0x0;
                } else {
                    u32 v29 = At<u32>((void*)m114, 0x0);
                    u32 m115;
                    if (v29 > m108) {
                        m115 = 0x0;
                    } else {
                        u32 v30 = At<u32>((void*)m114, 0x4);
                        m115 = v30;
                    }
                    m117 = m115;
                }
                self->mUnk0C = m117;
                m118 = m101;
                m119 = m102;
                m120 = m103;
                m121 = m104;
                m123 = l5;
                m125 = l7;
                m126 = l8;
            }
            u32 t15 = (u32)((u32)l4 + 0x1u);
            if (t15 == t2) {
                m127 = m118;
                break;
            } else {
                u64 nl0 = m118;
                u64 nl1 = m119;
                u64 nl2 = m120;
                u64 nl3 = m121;
                u64 nl4 = (u64)t15;
                u64 nl5 = m123;
                u64 nl7 = m125;
                u64 nl8 = m126;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m137 = m127;
    } else {
        m137 = m4;
    }
    return m137;
}
