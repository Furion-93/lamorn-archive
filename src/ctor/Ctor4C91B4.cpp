// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001E2C20(void*, void*, void*) __asm__("Fn_71001E2C20");
Pair2 Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj4C91B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x70];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u8 mUnk90;  // 0x90
};

Pair2 Init4C91B4(Obj4C91B4* self, u8* a1, u8* a2);

// 0x71004C91B4
Pair2 Init4C91B4(Obj4C91B4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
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
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m305;
    u64 m306;
    if (t2 == 0) {
        m305 = m8;
        m306 = m9;
    } else {
        u64 m288;
        u64 m289;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            u64 m23;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(loc8, 0x0);
                m24 = v8;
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
                m24 = v11;
                m22 = l0;
                m23 = 0x0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            u64 m33;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m36 = v16;
                m35 = v15;
                m32 = r2;
                m33 = y2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m32 = m22;
                m33 = m23;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m35;
            }
            void* m271;
            u64 m277;
            u64 m278;
            u64 m264;
            u64 m265;
            if ((s32)m27 > (s32)0xFA678B70u) {
                void* m108;
                u64 m114;
                u64 m115;
                u64 m102;
                u64 m103;
                if ((s32)m27 <= (s32)0x6A372CC1u) {
                    void* m67;
                    u64 m73;
                    u64 m74;
                    u64 m61;
                    u64 m62;
                    if ((s32)m27 > (s32)0x3ED58A62u) {
                        if (!(m27 != 0x3ED58A63u)) {
                            m67 = (u8*)self + 0x7C;
                            goto tail2;
                        }
                        if (!(m27 != 0x421BDFDDu)) {
                            m67 = (u8*)self + 0x80;
                            goto tail2;
                        }
                        if (!(m27 != 0x69B4A262u)) {
                            m108 = (u8*)self + 0x8F;
                            goto tail1;
                        }
                        Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)m37);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m61 = r3;
                        m62 = y3;
                    } else {
                        u64 m51;
                        u64 m52;
                        if (m27 != 0xFA678B71u) {
                            if (!(m27 != 0x2D308F36u)) {
                                m67 = (u8*)self + 0x78;
                                goto tail2;
                            }
                            Pair2 p4 = Fn_CInputStream_Skip(a1, (u64)m37);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m51 = r4;
                            m52 = y4;
                        } else {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc8, 0x0) = 0x0;
                            u32 m45;
                            u64 m42;
                            u64 m43;
                            if (v21 == 0) {
                                Pair2 p5 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                u32 v22 = (u32)At<u8>(loc8, 0x0);
                                m45 = v22;
                                m42 = r5;
                                m43 = y5;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m45 = v25;
                                m42 = m32;
                                m43 = m33;
                            }
                            u32 t8 = (u32)((m45 != 0x0u) ? 1 : 0);
                            self->mUnk90 = (u8)t8;
                            m51 = m42;
                            m52 = m43;
                        }
                        m61 = m51;
                        m62 = m52;
                    }
                    m73 = m61;
                    m74 = m62;
                    goto tail4;
                    tail2:;
                    {
                        Pair2 p6 = Fn_ReadProperty(m67, a1, a2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m73 = r6;
                        m74 = y6;
                    }
                    tail4:;
                    m102 = m73;
                    m103 = m74;
                } else {
                    u64 m92;
                    u64 m93;
                    if (m27 != 0x6A372CC2u) {
                        if (!(m27 != 0x7BD79555u)) {
                            m108 = (u8*)self + 0x89;
                            goto tail1;
                        }
                        if (!(m27 != 0x7A00E029u)) {
                            m271 = (u8*)self + 0x18;
                            goto tail0;
                        }
                        Pair2 p7 = Fn_CInputStream_Skip(a1, (u64)m37);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        m92 = r7;
                        m93 = y7;
                    } else {
                        u32 v27 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc8, 0x0) = 0x0;
                        u32 m86;
                        u64 m83;
                        u64 m84;
                        if (v27 == 0) {
                            Pair2 p8 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            u32 v28 = (u32)At<u8>(loc8, 0x0);
                            m86 = v28;
                            m83 = r8;
                            m84 = y8;
                        } else {
                            u64 v29 = At<u64>(a1, 0x20);
                            u64 v30 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v29) + v30;
                            u32 v31 = (u32)At<u8>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v30 + 0x1;
                            u64 v32 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v32 + 0x1;
                            m86 = v31;
                            m83 = m32;
                            m84 = m33;
                        }
                        u32 t10 = (u32)((m86 != 0x0u) ? 1 : 0);
                        self->mUnk88 = (u8)t10;
                        m92 = m83;
                        m93 = m84;
                    }
                    m102 = m92;
                    m103 = m93;
                }
                m114 = m102;
                m115 = m103;
                goto tail5;
                tail1:;
                {
                    Pair2 p9 = Fn_ReadBool(m108, a1, a2);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m114 = r9;
                    m115 = y9;
                }
                tail5:;
                m264 = m114;
                m265 = m115;
            } else {
                void* m247;
                u64 m253;
                u64 m254;
                u64 m240;
                u64 m241;
                if ((s32)m27 <= (s32)0xE5D4D057u) {
                    u64 m137;
                    u64 m138;
                    if ((s32)m27 <= (s32)0xB90962C0u) {
                        u64 m124;
                        u64 m125;
                        if ((s32)m27 > (s32)0xB5C91DF1u) {
                            if (!(m27 != 0xB5C91DF2u)) {
                                m247 = (u8*)self + 0x8D;
                                goto tail6;
                            }
                            Pair2 p10 = Fn_CInputStream_Skip(a1, (u64)m37);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            m124 = r10;
                            m125 = y10;
                        } else {
                            if (!(m27 != 0xAE588C22u)) {
                                m247 = (u8*)self + 0x8A;
                                goto tail6;
                            }
                            if (!(m27 != 0x9AD8FB1Eu)) {
                                m247 = (u8*)self + 0x8E;
                                goto tail6;
                            }
                            if (!(m27 != 0xAC2C4D26u)) {
                                m247 = (u8*)self + 0x8B;
                                goto tail6;
                            }
                            Pair2 p11 = Fn_CInputStream_Skip(a1, (u64)m37);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            m124 = r11;
                            m125 = y11;
                        }
                        m137 = m124;
                        m138 = m125;
                    } else {
                        u64 m130;
                        u64 m131;
                        if (m27 != 0xDC338BA0u) {
                            if (m27 == 0xB90962C1u) {
                                m247 = (u8*)self + 0x91;
                                goto tail6;
                            }
                            if (!(m27 != 0xBE6BFFBEu)) {
                                m271 = (u8*)self + 0x48;
                                goto tail0;
                            }
                            Pair2 p12 = Fn_CInputStream_Skip(a1, (u64)m37);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            m130 = r12;
                            m131 = y12;
                        } else {
                            Pair2 p13 = Fn_71003628D0((u8*)self + 0x84, a1, a2);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            m130 = r13;
                            m131 = y13;
                        }
                        m137 = m130;
                        m138 = m131;
                    }
                    m240 = m137;
                    m241 = m138;
                } else {
                    u64 m229;
                    u64 m230;
                    if (m27 != 0xF66B7BECu) {
                        if (!(m27 != 0xE5D4D058u)) {
                            m247 = (u8*)self + 0x8C;
                            goto tail6;
                        }
                        Pair2 p14 = Fn_CInputStream_Skip(a1, (u64)m37);
                        u64 r14 = p14.x;
                        u64 y14 = p14.y;
                        m229 = r14;
                        m230 = y14;
                    } else {
                        u64 v33 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v33));
                        u64 v34 = self->mUnk08;
                        u64 v35 = At<u64>(loc8, 0x8);
                        u64 m220;
                        u64 m221;
                        if (v34 == 0) {
                            goto tail10;
                        }
                        {
                            u64 m158;
                            u64 m159;
                            if (v34 == v35) {
                                u64 v36 = At<u64>(loc8, 0x0);
                                self->mUnk00 = v36;
                                u64 v37 = At<u64>(loc8, 0x10);
                                self->mUnk10 = v37;
                                goto tail11;
                            } else {
                                goto tail10;
                            }
                            tail11:;
                            {
                                u32 m144;
                                for (;;) {
                                    u32 t11 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t12 = (u32)(t11 - 0x1u);
                                    u32 t13 = t11;
                                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t14 != 0) {
                                        continue;
                                    } else {
                                        m144 = (u32)(t11 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m149;
                                u64 m150;
                                if (m144 != 0) {
                                    m149 = 0x0;
                                    m150 = 0x0;
                                } else {
                                    u64 v38 = At<u64>(loc8, 0x8);
                                    Pair2 p16 = Fn_Free(v38);
                                    u64 r16 = p16.x;
                                    u64 y16 = p16.y;
                                    m149 = r16;
                                    m150 = y16;
                                }
                                m158 = m149;
                                m159 = m150;
                            }
                            m220 = m158;
                            m221 = m159;
                            goto tail13;
                        }
                        tail10:;
                        {
                            u64 m183;
                            u64 m179;
                            u64 m180;
                            if (v34 != 0) {
                                u32 m165;
                                for (;;) {
                                    u32 t15 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t16 = (u32)(t15 - 0x1u);
                                    u32 t17 = t15;
                                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t18 != 0) {
                                        continue;
                                    } else {
                                        m165 = (u32)(t15 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m170;
                                u64 m171;
                                if (m165 != 0) {
                                    u64 v39 = self->mUnk08;
                                    Pair2 p17 = Fn_Free(v39);
                                    u64 r17 = p17.x;
                                    u64 y17 = p17.y;
                                    m170 = r17;
                                    m171 = y17;
                                } else {
                                    m170 = 0x0;
                                    m171 = 0x0;
                                }
                                u64 v40 = At<u64>(loc8, 0x8);
                                m183 = v40;
                                m179 = m170;
                                m180 = m171;
                            } else {
                                m183 = v35;
                                m179 = 0x0;
                                m180 = 0x0;
                            }
                            u64 v41 = At<u64>(loc8, 0x0);
                            self->mUnk00 = v41;
                            self->mUnk08 = m183;
                            u64 v42 = At<u64>(loc8, 0x10);
                            self->mUnk10 = v42;
                            u64 m211;
                            u64 m212;
                            if (m183 != 0) {
                                for (;;) {
                                    u32 t19 = __atomic_load_n((u32*)((u8*)m183 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t20 = (u32)(t19 + 0x1u);
                                    u32 t21 = t19;
                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m183 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t22 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v43 = At<u64>(loc8, 0x8);
                                u64 m202;
                                u64 m203;
                                if (v43 == 0) {
                                    m202 = m179;
                                    m203 = m180;
                                } else {
                                    u32 m188;
                                    for (;;) {
                                        u32 t23 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t24 = (u32)(t23 - 0x1u);
                                        u32 t25 = t23;
                                        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t26 != 0) {
                                            continue;
                                        } else {
                                            m188 = (u32)(t23 != 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m193;
                                    u64 m194;
                                    if (m188 != 0) {
                                        m193 = m179;
                                        m194 = m180;
                                    } else {
                                        u64 v44 = At<u64>(loc8, 0x8);
                                        Pair2 p18 = Fn_Free(v44);
                                        u64 r18 = p18.x;
                                        u64 y18 = p18.y;
                                        m193 = r18;
                                        m194 = y18;
                                    }
                                    m202 = m193;
                                    m203 = m194;
                                }
                                m211 = m202;
                                m212 = m203;
                            } else {
                                m211 = m179;
                                m212 = m180;
                            }
                            m220 = m211;
                            m221 = m212;
                        }
                        tail13:;
                        m229 = m220;
                        m230 = m221;
                    }
                    m240 = m229;
                    m241 = m230;
                }
                m253 = m240;
                m254 = m241;
                goto tail14;
                tail6:;
                {
                    Pair2 p19 = Fn_ReadBool(m247, a1, a2);
                    u64 r19 = p19.x;
                    u64 y19 = p19.y;
                    m253 = r19;
                    m254 = y19;
                }
                tail14:;
                m264 = m253;
                m265 = m254;
            }
            m277 = m264;
            m278 = m265;
            goto tail15;
            tail0:;
            {
                Pair2 p20 = Fn_71001E2C20(m271, a1, a2);
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                m277 = r20;
                m278 = y20;
            }
            tail15:;
            u32 t27 = (u32)((u32)l1 + 0x1u);
            if (t27 != t2) {
                u64 nl0 = m277;
                u64 nl1 = (u64)t27;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m288 = m277;
                m289 = m278;
                break;
            }
        }
        m305 = m288;
        m306 = m289;
    }
    return Pair2{m305, m306};
}
