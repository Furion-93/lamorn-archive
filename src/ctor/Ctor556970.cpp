// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Obj556970 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x2];
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
};

Pair2 Fn_7100556970(Obj556970* self, u8* a1, u64 a2) __asm__("Fn_7100556970");

// 0x7100556970
Pair2 Fn_7100556970(Obj556970* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc10[0x4];
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m16 = v1;
        m8 = r0;
        m9 = y0;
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
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m203;
    u64 m204;
    if (t2 == 0) {
        m203 = m8;
        m204 = m9;
    } else {
        u64 m184;
        u64 m185;
        u64 l0 = m8;
        u64 l1 = 0x7137F22;
        u64 l2 = a2;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x4) = 0x0;
            u32 m26;
            u64 m24;
            u64 m22;
            u64 m23;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (loc8 + 0x4), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(loc8, 0x4);
                m26 = v8;
                m24 = (u64)(u32)l1;
                m22 = r1;
                m23 = y1;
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
                m22 = l0;
                m23 = 0x0;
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
            At<u16>(loc10, 0x0) = 0x0;
            u32 m40;
            u32 m41;
            u64 m37;
            u64 m38;
            u64 m34;
            u64 m35;
            if (v14 == 0) {
                At<u64>(loc0, 0x0) = l2;
                Pair2 p2 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v15 = At<u64>(loc0, 0x0);
                u32 v16 = (u32)At<u16>(loc10, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m40 = v17;
                m41 = v16;
                m37 = (u64)(u32)m24;
                m38 = v15;
                m34 = r2;
                m35 = y2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m40 = v13;
                m41 = v20;
                m37 = m24;
                m38 = l2;
                m34 = m22;
                m35 = m23;
            }
            u32 m42;
            if (m40 == 0) {
                u32 t6 = (u32)(u32)(((m41 >> 8) & 0x00FF00FF) | ((m41 & 0x00FF00FF) << 8));
                m42 = t6;
            } else {
                m42 = m41;
            }
            u64 m170;
            u64 m173;
            u64 m174;
            u64 m171;
            if ((s32)m29 > (s32)0x7137F21u) {
                u64 m94;
                u64 m97;
                u64 m98;
                u64 m95;
                if ((s32)m29 <= (s32)0x1BA4B06Cu) {
                    u64 m54;
                    u64 m55;
                    if (m29 != (u32)m37) {
                        u64 m47;
                        u64 m48;
                        if (m29 != 0x147038A3u) {
                            Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)m42, m38);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            m47 = r3;
                            m48 = y3;
                        } else {
                            Pair2 p4 = Fn_ReadBool((u8*)self + 0x9, a1, m38);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m47 = r4;
                            m48 = y4;
                        }
                        m54 = m47;
                        m55 = m48;
                    } else {
                        Pair2 p5 = Fn_ReadBool((u8*)self + 0xC, a1, m38);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m54 = r5;
                        m55 = y5;
                    }
                    m94 = m54;
                    m97 = (u64)(u32)m37;
                    m98 = m38;
                    m95 = m55;
                } else {
                    u64 m80;
                    u64 m83;
                    u64 m84;
                    u64 m81;
                    if (m29 != 0x1BA4B06Du) {
                        u64 m61;
                        u64 m62;
                        if (m29 != 0x5E06C345u) {
                            Pair2 p6 = Fn_CInputStream_Skip(a1, (u64)m42, m38);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m61 = r6;
                            m62 = y6;
                        } else {
                            Pair2 p7 = Fn_71003628D0(self, a1, m38);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m61 = r7;
                            m62 = y7;
                        }
                        m80 = m61;
                        m83 = (u64)(u32)m37;
                        m84 = m38;
                        m81 = m62;
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc18, 0x0) = 0x0;
                        u32 m74;
                        u64 m67;
                        u64 m70;
                        u64 m71;
                        u64 m68;
                        if (v22 == 0) {
                            Pair2 p8 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            u32 v23 = (u32)At<u8>(loc18, 0x0);
                            m74 = v23;
                            m67 = r8;
                            m70 = (u64)(u32)m37;
                            m71 = m38;
                            m68 = y8;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m74 = v26;
                            m67 = m34;
                            m70 = m37;
                            m71 = m38;
                            m68 = m35;
                        }
                        u32 t8 = (u32)((m74 != 0x0u) ? 1 : 0);
                        self->mUnk0A = (u8)t8;
                        m80 = m67;
                        m83 = m70;
                        m84 = m71;
                        m81 = m68;
                    }
                    m94 = m80;
                    m97 = m83;
                    m98 = m84;
                    m95 = m81;
                }
                m170 = m94;
                m173 = m97;
                m174 = m98;
                m171 = m95;
            } else {
                u64 m156;
                u64 m159;
                u64 m160;
                u64 m157;
                if (m29 == 0x8F0F8B42u) {
                    u32 v28 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc1C, 0x0) = 0x0;
                    u32 m115;
                    u64 m108;
                    u64 m111;
                    u64 m112;
                    u64 m109;
                    if (v28 == 0) {
                        Pair2 p9 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u32 v29 = (u32)At<u8>(loc1C, 0x0);
                        m115 = v29;
                        m108 = r9;
                        m111 = (u64)(u32)m37;
                        m112 = m38;
                        m109 = y9;
                    } else {
                        u64 v30 = At<u64>(a1, 0x20);
                        u64 v31 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v30) + v31;
                        u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                        u64 v33 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                        m115 = v32;
                        m108 = m34;
                        m111 = m37;
                        m112 = m38;
                        m109 = m35;
                    }
                    u32 t10 = (u32)((m115 != 0x0u) ? 1 : 0);
                    self->mUnk0B = (u8)t10;
                    m156 = m108;
                    m159 = m111;
                    m160 = m112;
                    m157 = m109;
                } else {
                    u64 m142;
                    u64 m145;
                    u64 m146;
                    u64 m143;
                    if (m29 != 0xB2F7D971u) {
                        u64 m121;
                        u64 m122;
                        if (m29 != 0xC57E66DEu) {
                            Pair2 p10 = Fn_CInputStream_Skip(a1, (u64)m42, m38);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            m121 = r10;
                            m122 = y10;
                        } else {
                            Pair2 p11 = Fn_ReadBool((u8*)self + 0x8, a1, m38);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            m121 = r11;
                            m122 = y11;
                        }
                        m142 = m121;
                        m145 = (u64)(u32)m37;
                        m146 = m38;
                        m143 = m122;
                    } else {
                        u32 v34 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc14, 0x0) = 0x0;
                        u32 m135;
                        u32 m136;
                        u64 m128;
                        u64 m131;
                        u64 m132;
                        u64 m129;
                        if (v34 == 0) {
                            Pair2 p12 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x4, 0x0);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u32 v35 = At<u32>(loc14, 0x0);
                            u32 v36 = At<u32>(a1, 0x38);
                            m135 = v36;
                            m136 = v35;
                            m128 = r12;
                            m131 = (u64)(u32)m37;
                            m132 = m38;
                            m129 = y12;
                        } else {
                            u64 v37 = At<u64>(a1, 0x20);
                            u64 v38 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v37) + v38;
                            u32 v39 = At<u32>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                            u64 v40 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                            m135 = m40;
                            m136 = v39;
                            m128 = m34;
                            m131 = m37;
                            m132 = m38;
                            m129 = m35;
                        }
                        u32 m137;
                        if (m135 == 0) {
                            u32 t12 = (u32)__builtin_bswap32(m136);
                            m137 = t12;
                        } else {
                            m137 = m136;
                        }
                        self->mUnk04 = m137;
                        m142 = m128;
                        m145 = m131;
                        m146 = m132;
                        m143 = m129;
                    }
                    m156 = m142;
                    m159 = m145;
                    m160 = m146;
                    m157 = m143;
                }
                m170 = m156;
                m173 = m159;
                m174 = m160;
                m171 = m157;
            }
            u32 t13 = (u32)((u32)l3 - 0x1u);
            if ((u32)l3 != 0x1u) {
                u64 nl0 = m170;
                u64 nl1 = m173;
                u64 nl2 = m174;
                u64 nl3 = (u64)t13;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m184 = m170;
                m185 = m171;
                break;
            }
        }
        m203 = m184;
        m204 = m185;
    }
    return Pair2{m203, m204};
}
