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

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
Pair2 Fn_71001E2C20(void*, void*) __asm__("Fn_71001E2C20");
Pair2 Fn_71003628D0(void*, void*) __asm__("Fn_71003628D0");
Pair2 Fn_710056F930(void*) __asm__("Fn_710056F930");
Pair2 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Pair2 Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
Pair2 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Obj56F1CC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u8 mPad68[0x10];
    u64 mUnk78;  // 0x78
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mPad88[0x30];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x18];
    u8 mUnkD8;  // 0xD8
};

Pair2 Fn_710056F1CC(Obj56F1CC* self, u8* a1, u8* a2) __asm__("Fn_710056F1CC");

// 0x710056F1CC
Pair2 Fn_710056F1CC(Obj56F1CC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x10);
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
    u64 m417;
    u64 m418;
    if (t2 == 0) {
        m417 = m8;
        m418 = m9;
    } else {
        At<void*>(frame, 0x0) = (u8*)self + 0x20;
        At<void*>(frame, 0x8) = (u8*)self + 0x48;
        u64 m400;
        u64 m401;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m24;
            u64 m22;
            u64 m23;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x10);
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
            At<u16>(frame, 0x10) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            u64 m33;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x10);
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
            void* m382;
            u64 m389;
            u64 m390;
            u64 m375;
            u64 m376;
            if ((s32)m27 <= (s32)0x1AB18C15u) {
                u64 m153;
                u64 m154;
                u64 m141;
                u64 m142;
                if ((s32)m27 > (s32)0xEFB7A18Au) {
                    u64 m122;
                    u64 m123;
                    if (m27 == 0xEFB7A18Bu) {
                        u64 r3 = Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                        u64 m93;
                        u64 m94;
                        if ((u8*)((frame + 0x10)) == (u8*)self) {
                            u64 v21 = At<u64>(frame, 0x30);
                            u64 v22 = At<u64>(frame, 0x0);
                            At<u64>((void*)v22, 0x0) = v21;
                            u64 v23 = At<u64>(frame, 0x28);
                            u64 v24 = At<u64>(frame, 0x18);
                            u32 v25 = At<u32>(frame, 0x37);
                            At<u32>((void*)v22, 0x7) = v25;
                            u64 m60;
                            u64 m61;
                            if ((u8*)v24 == (u8*)v23) {
                                m60 = r3;
                                m61 = v23;
                            } else {
                                u64 m51;
                                u64 m52;
                                if (v23 == 0) {
                                    m51 = r3;
                                    m52 = v23;
                                } else {
                                    u64 v26 = At<u64>(G_710182C348, 0x10);
                                    u64 v27 = At<u64>(G_710182C348, 0);
                                    u64 t7 = (u64)(v23 - v27);
                                    u64 t8 = (u64)(t7 >> 17);
                                    u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                                    u64 t10 = (u64)((u8*)v26) + t9;
                                    u64 v28 = At<u64>((void*)t10, 0x0);
                                    u64 v29 = At<u64>(G_710182C368, 0);
                                    u64 t11 = (u64)((v28 == 0x0ull) ? v29 : v28);
                                    u64 m42;
                                    u64 m43;
                                    if (t11 == 0) {
                                        m42 = t11;
                                        m43 = v23;
                                    } else {
                                        u64 v30 = At<u64>((void*)t11, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x30);
                                        Pair2 p4 = ((Pair2 (*)(u64, u64))v31)(t11, v23);
                                        u64 r4 = p4.x;
                                        u64 y4 = p4.y;
                                        m42 = r4;
                                        m43 = y4;
                                    }
                                    m51 = m42;
                                    m52 = m43;
                                }
                                m60 = m51;
                                m61 = m52;
                            }
                            m93 = m60;
                            m94 = m61;
                        } else {
                            u64 v32 = self->mUnk18;
                            self->mUnk10 = 0x0;
                            u64 m85;
                            u64 m86;
                            if (v32 == 0) {
                                m85 = r3;
                                m86 = v32;
                            } else {
                                u64 v33 = At<u64>(self, 0x8);
                                u64 m77;
                                u64 m78;
                                if ((u8*)v33 != (u8*)v32) {
                                    u64 v34 = At<u64>(G_710182C348, 0x10);
                                    u64 v35 = At<u64>(G_710182C348, 0);
                                    u64 t12 = (u64)(v32 - v35);
                                    u64 t13 = (u64)(t12 >> 17);
                                    u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                                    u64 t15 = (u64)((u8*)v34) + t14;
                                    u64 v36 = At<u64>((void*)t15, 0x0);
                                    u64 v37 = At<u64>(G_710182C368, 0);
                                    u64 t16 = (u64)((v36 == 0x0ull) ? v37 : v36);
                                    u64 m69;
                                    u64 m70;
                                    if (t16 == 0) {
                                        m69 = t16;
                                        m70 = v32;
                                    } else {
                                        u64 v38 = At<u64>((void*)t16, 0x0);
                                        u64 v39 = At<u64>((void*)v38, 0x30);
                                        Pair2 p5 = ((Pair2 (*)(u64, u64))v39)(t16, v32);
                                        u64 r5 = p5.x;
                                        u64 y5 = p5.y;
                                        m69 = r5;
                                        m70 = y5;
                                    }
                                    m77 = m69;
                                    m78 = m70;
                                } else {
                                    m77 = r3;
                                    m78 = v32;
                                }
                                m85 = m77;
                                m86 = m78;
                            }
                            u64 v40 = At<u64>(frame, 0x10);
                            u64 v41 = At<u64>(frame, 0x18);
                            self->mUnk00 = v40;
                            At<u64>(self, 0x8) = 0x0;
                            if (v41 != 0) {
                                if (v41 == (u64)(u64)((frame + 0x10))) {
                                    At<void*>(self, 0x8) = self;
                                } else {
                                    At<void*>(frame, 0x18) = (frame + 0x10);
                                    At<u64>(self, 0x8) = v41;
                                }
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);
                            }
                            u32 v42 = At<u32>(frame, 0x20);
                            u32 v43 = At<u32>(frame, 0x24);
                            self->mUnk10 = v42;
                            self->mUnk14 = v43;
                            u64 v44 = At<u64>(frame, 0x28);
                            u64 v45 = At<u64>(frame, 0x30);
                            u64 v46 = At<u64>(frame, 0x0);
                            u32 v47 = At<u32>(frame, 0x37);
                            self->mUnk18 = v44;
                            At<u64>((void*)v46, 0x0) = v45;
                            At<u32>((void*)v46, 0x7) = v47;
                            m93 = m85;
                            m94 = m86;
                        }
                        m122 = m93;
                        m123 = m94;
                    } else {
                        u64 m113;
                        u64 m114;
                        if (m27 != 0x15FFC040u) {
                            if (m27 != 0x12EB6471u) {
                                goto tail1;
                            }
                            Pair2 p6 = Fn_710056F930(a1);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            self->mUnkB8 = (u32)r6;
                            m113 = r6;
                            m114 = y6;
                        } else {
                            u32 v48 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0x0;
                            u32 m107;
                            u32 m106;
                            u64 m103;
                            u64 m104;
                            if (v48 == 0) {
                                Pair2 p7 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                u32 v49 = At<u32>(frame, 0x10);
                                u32 v50 = At<u32>(a1, 0x38);
                                m107 = v50;
                                m106 = v49;
                                m103 = r7;
                                m104 = y7;
                            } else {
                                u64 v51 = At<u64>(a1, 0x20);
                                u64 v52 = At<u64>(a1, 0x8);
                                u64 t17 = (u64)((u8*)v51) + v52;
                                u32 v53 = At<u32>((void*)t17, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                                u64 v54 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                                m107 = m36;
                                m106 = v53;
                                m103 = m32;
                                m104 = m33;
                            }
                            u32 m108;
                            if (m107 == 0) {
                                u32 t18 = (u32)__builtin_bswap32(m106);
                                m108 = t18;
                            } else {
                                m108 = m106;
                            }
                            self->mUnkBC = m108;
                            m113 = m103;
                            m114 = m104;
                        }
                        m122 = m113;
                        m123 = m114;
                    }
                    m141 = m122;
                    m142 = m123;
                } else {
                    void* m128;
                    u64 m134;
                    u64 m135;
                    if (!((s32)m27 <= (s32)0xD240F437u)) {
                        if (m27 != 0xD240F438u) {
                            if (m27 != 0xE5A307F2u) {
                                if (m27 != 0xECC83C4Bu) {
                                    goto tail1;
                                } else {
                                    m128 = (u8*)self + 0xD4;
                                    goto tail2;
                                }
                            } else {
                                m382 = (u8*)self + 0xD9;
                                goto tail0;
                            }
                        } else {
                            m128 = (u8*)self + 0xD0;
                            goto tail2;
                        }
                    }
                    {
                        if (!(m27 != 0x95457079u)) {
                            m128 = (u8*)self + 0xC0;
                            goto tail2;
                        }
                        if (m27 == 0x908F4C50u) {
                            m128 = (u8*)self + 0xC8;
                            goto tail2;
                        }
                        if (m27 != 0xCA698BF1u) {
                            goto tail1;
                        }
                        Pair2 p8 = Fn_ReadU32x4((frame + 0x10), a1);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        f32 v55 = At<f32>(frame, 0x18);
                        f32 v56 = At<f32>(frame, 0x1C);
                        self->mUnk80 = v55;
                        self->mUnk84 = v56;
                        u64 v57 = At<u64>(frame, 0x10);
                        self->mUnk78 = v57;
                        m134 = r8;
                        m135 = y8;
                        goto tail5;
                    }
                    tail2:;
                    {
                        Pair2 p9 = Fn_ReadProperty(m128, a1);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        m134 = r9;
                        m135 = y9;
                    }
                    tail5:;
                    m141 = m134;
                    m142 = m135;
                }
                m153 = m141;
                m154 = m142;
                goto tail6;
                tail1:;
                {
                    Pair2 p10 = Fn_CInputStream_Skip(a1, (u64)m37);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    m153 = r10;
                    m154 = y10;
                }
                tail6:;
                m375 = m153;
                m376 = m154;
            } else {
                u64 m364;
                u64 m365;
                u64 m352;
                u64 m353;
                if ((s32)m27 <= (s32)0x584AAB85u) {
                    u64 m248;
                    u64 m249;
                    if (m27 != 0x1AB18C16u) {
                        if (m27 != 0x4BD23631u) {
                            if (m27 != 0x354D0407u) {
                                goto tail7;
                            } else {
                                m382 = (u8*)self + 0xDA;
                                goto tail0;
                            }
                        }
                        Pair2 p11 = Fn_71001E2C20((u8*)self + 0x88, a1);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        m248 = r11;
                        m249 = y11;
                    } else {
                        u64 v58 = At<u64>(a2, 0x8);
                        new ((frame + 0x10)) Result(Fn_ReadStringRef3E41D0(a1, v58));
                        u64 v59 = self->mUnk38;
                        u64 v60 = At<u64>(frame, 0x18);
                        u64 m239;
                        u64 m240;
                        if (v59 == 0) {
                            goto tail8;
                        }
                        {
                            u64 m177;
                            u64 m178;
                            if ((u8*)v59 == (u8*)v60) {
                                u64 v61 = At<u64>(frame, 0x10);
                                self->mUnk30 = v61;
                                u64 v62 = At<u64>(frame, 0x20);
                                self->mUnk40 = v62;
                                goto tail9;
                            } else {
                                goto tail8;
                            }
                            tail9:;
                            {
                                u32 m163;
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m163 = (u32)(t19 != 0x1u);
                                u64 m168;
                                u64 m169;
                                if (m163 != 0) {
                                    m168 = 0x0;
                                    m169 = 0x0;
                                } else {
                                    u64 v63 = At<u64>(frame, 0x18);
                                    Pair2 p13 = Fn_Free(v63);
                                    u64 r13 = p13.x;
                                    u64 y13 = p13.y;
                                    m168 = r13;
                                    m169 = y13;
                                }
                                m177 = m168;
                                m178 = m169;
                            }
                            m239 = m177;
                            m240 = m178;
                            goto tail11;
                        }
                        tail8:;
                        {
                            u64 m202;
                            u64 m198;
                            u64 m199;
                            if (v59 != 0) {
                                u32 m184;
                                u32 t23 = __atomic_fetch_sub((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m184 = (u32)(t23 == 0x1u);
                                u64 m189;
                                u64 m190;
                                if (m184 != 0) {
                                    u64 v64 = self->mUnk38;
                                    Pair2 p14 = Fn_Free(v64);
                                    u64 r14 = p14.x;
                                    u64 y14 = p14.y;
                                    m189 = r14;
                                    m190 = y14;
                                } else {
                                    m189 = 0x0;
                                    m190 = 0x0;
                                }
                                u64 v65 = At<u64>(frame, 0x18);
                                m202 = v65;
                                m198 = m189;
                                m199 = m190;
                            } else {
                                m202 = v60;
                                m198 = 0x0;
                                m199 = 0x0;
                            }
                            u64 v66 = At<u64>(frame, 0x10);
                            self->mUnk30 = v66;
                            self->mUnk38 = m202;
                            u64 v67 = At<u64>(frame, 0x20);
                            self->mUnk40 = v67;
                            u64 m230;
                            u64 m231;
                            if (m202 == 0) {
                                m230 = m198;
                                m231 = m199;
                            } else {
                                __atomic_add_fetch((u32*)((u8*)m202 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v68 = At<u64>(frame, 0x18);
                                u64 m221;
                                u64 m222;
                                if (v68 == 0) {
                                    m221 = m198;
                                    m222 = m199;
                                } else {
                                    u32 m207;
                                    u32 t31 = __atomic_fetch_sub((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m207 = (u32)(t31 != 0x1u);
                                    u64 m212;
                                    u64 m213;
                                    if (m207 != 0) {
                                        m212 = m198;
                                        m213 = m199;
                                    } else {
                                        u64 v69 = At<u64>(frame, 0x18);
                                        Pair2 p15 = Fn_Free(v69);
                                        u64 r15 = p15.x;
                                        u64 y15 = p15.y;
                                        m212 = r15;
                                        m213 = y15;
                                    }
                                    m221 = m212;
                                    m222 = m213;
                                }
                                m230 = m221;
                                m231 = m222;
                            }
                            m239 = m230;
                            m240 = m231;
                        }
                        tail11:;
                        m248 = m239;
                        m249 = m240;
                    }
                    m352 = m248;
                    m353 = m249;
                } else {
                    u64 m342;
                    u64 m343;
                    if ((s32)m27 > (s32)0x584D22C7u) {
                        u64 m273;
                        u64 m274;
                        if (m27 != 0x5C70DFE8u) {
                            u64 m258;
                            u64 m259;
                            if (m27 == 0x584D22C8u) {
                                Pair2 p16 = Fn_ReadProperty((u8*)self + 0xC4, a1);
                                u64 r16 = p16.x;
                                u64 y16 = p16.y;
                                m258 = r16;
                                m259 = y16;
                            } else {
                                if (m27 != 0x74C60A87u) {
                                    goto tail7;
                                }
                                Pair2 p17 = Fn_71003628D0((u8*)self + 0xCC, a1);
                                u64 r17 = p17.x;
                                u64 y17 = p17.y;
                                m258 = r17;
                                m259 = y17;
                            }
                            m273 = m258;
                            m274 = m259;
                        } else {
                            u32 v70 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x10) = 0x0;
                            u32 m267;
                            u64 m264;
                            u64 m265;
                            if (v70 == 0) {
                                Pair2 p18 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                u64 r18 = p18.x;
                                u64 y18 = p18.y;
                                u32 v71 = (u32)At<u8>(frame, 0x10);
                                m267 = v71;
                                m264 = r18;
                                m265 = y18;
                            } else {
                                u64 v72 = At<u64>(a1, 0x20);
                                u64 v73 = At<u64>(a1, 0x8);
                                u64 t35 = (u64)((u8*)v72) + v73;
                                u32 v74 = (u32)At<u8>((void*)t35, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v73 + 0x1;
                                u64 v75 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v75 + 0x1;
                                m267 = v74;
                                m264 = m32;
                                m265 = m33;
                            }
                            u32 t36 = (u32)((m267 != 0x0u) ? 1 : 0);
                            self->mUnkD8 = (u8)t36;
                            m273 = m264;
                            m274 = m265;
                        }
                        m342 = m273;
                        m343 = m274;
                    } else {
                        if (m27 != 0x584AAB86u) {
                            goto tail7;
                        }
                        u64 r19 = Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                        u64 v76 = At<u64>(frame, 0x8);
                        u64 m332;
                        u64 m333;
                        if ((u8*)((frame + 0x10)) == (u8*)v76) {
                            u64 v77 = At<u64>(frame, 0x30);
                            At<u64>(self, 0x68) = v77;
                            u32 v78 = At<u32>(frame, 0x37);
                            u64 v79 = At<u64>(frame, 0x28);
                            u64 v80 = At<u64>(frame, 0x18);
                            At<u32>(self, 0x6F) = v78;
                            u64 m298;
                            u64 m299;
                            if ((u8*)v80 == (u8*)v79) {
                                m298 = r19;
                                m299 = v79;
                            } else {
                                u64 m290;
                                u64 m291;
                                if (v79 == 0) {
                                    m290 = r19;
                                    m291 = v79;
                                } else {
                                    u64 v81 = At<u64>(G_710182C348, 0x10);
                                    u64 v82 = At<u64>(G_710182C348, 0);
                                    u64 t37 = (u64)(v79 - v82);
                                    u64 t38 = (u64)(t37 >> 17);
                                    u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                                    u64 t40 = (u64)((u8*)v81) + t39;
                                    u64 v83 = At<u64>((void*)t40, 0x0);
                                    u64 v84 = At<u64>(G_710182C368, 0);
                                    u64 t41 = (u64)((v83 == 0x0ull) ? v84 : v83);
                                    u64 m282;
                                    u64 m283;
                                    if (t41 == 0) {
                                        m282 = t41;
                                        m283 = v79;
                                    } else {
                                        u64 v85 = At<u64>((void*)t41, 0x0);
                                        u64 v86 = At<u64>((void*)v85, 0x30);
                                        Pair2 p20 = ((Pair2 (*)(u64, u64))v86)(t41, v79);
                                        u64 r20 = p20.x;
                                        u64 y20 = p20.y;
                                        m282 = r20;
                                        m283 = y20;
                                    }
                                    m290 = m282;
                                    m291 = m283;
                                }
                                m298 = m290;
                                m299 = m291;
                            }
                            m332 = m298;
                            m333 = m299;
                        } else {
                            u64 v87 = self->mUnk60;
                            self->mUnk58 = 0x0;
                            u64 m322;
                            u64 m323;
                            if (v87 == 0) {
                                m322 = r19;
                                m323 = v87;
                            } else {
                                u64 v88 = self->mUnk50;
                                u64 m314;
                                u64 m315;
                                if ((u8*)v88 != (u8*)v87) {
                                    u64 v89 = At<u64>(G_710182C348, 0x10);
                                    u64 v90 = At<u64>(G_710182C348, 0);
                                    u64 t42 = (u64)(v87 - v90);
                                    u64 t43 = (u64)(t42 >> 17);
                                    u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                                    u64 t45 = (u64)((u8*)v89) + t44;
                                    u64 v91 = At<u64>((void*)t45, 0x0);
                                    u64 v92 = At<u64>(G_710182C368, 0);
                                    u64 t46 = (u64)((v91 == 0x0ull) ? v92 : v91);
                                    u64 m306;
                                    u64 m307;
                                    if (t46 == 0) {
                                        m306 = t46;
                                        m307 = v87;
                                    } else {
                                        u64 v93 = At<u64>((void*)t46, 0x0);
                                        u64 v94 = At<u64>((void*)v93, 0x30);
                                        Pair2 p21 = ((Pair2 (*)(u64, u64))v94)(t46, v87);
                                        u64 r21 = p21.x;
                                        u64 y21 = p21.y;
                                        m306 = r21;
                                        m307 = y21;
                                    }
                                    m314 = m306;
                                    m315 = m307;
                                } else {
                                    m314 = r19;
                                    m315 = v87;
                                }
                                m322 = m314;
                                m323 = m315;
                            }
                            u64 v95 = At<u64>(frame, 0x10);
                            u64 v96 = At<u64>(frame, 0x18);
                            self->mUnk48 = v95;
                            self->mUnk50 = 0x0;
                            if (v96 != 0) {
                                u64 m326;
                                if (v96 == (u64)(u64)((frame + 0x10))) {
                                    u64 v97 = At<u64>(frame, 0x8);
                                    m326 = v97;
                                } else {
                                    At<void*>(frame, 0x18) = (frame + 0x10);
                                    m326 = v96;
                                }
                                self->mUnk50 = m326;
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);
                            }
                            u32 v98 = At<u32>(frame, 0x20);
                            u32 v99 = At<u32>(frame, 0x24);
                            self->mUnk58 = v98;
                            self->mUnk5C = v99;
                            u64 v100 = At<u64>(frame, 0x28);
                            u64 v101 = At<u64>(frame, 0x30);
                            u32 v102 = At<u32>(frame, 0x37);
                            self->mUnk60 = v100;
                            At<u64>(self, 0x68) = v101;
                            At<u32>(self, 0x6F) = v102;
                            m332 = m322;
                            m333 = m323;
                        }
                        m342 = m332;
                        m343 = m333;
                    }
                    m352 = m342;
                    m353 = m343;
                }
                m364 = m352;
                m365 = m353;
                goto tail13;
                tail7:;
                {
                    Pair2 p22 = Fn_CInputStream_Skip(a1, (u64)m37);
                    u64 r22 = p22.x;
                    u64 y22 = p22.y;
                    m364 = r22;
                    m365 = y22;
                }
                tail13:;
                m375 = m364;
                m376 = m365;
            }
            m389 = m375;
            m390 = m376;
            goto tail14;
            tail0:;
            {
                Pair2 p23 = Fn_ReadBool(m382, a1);
                u64 r23 = p23.x;
                u64 y23 = p23.y;
                m389 = r23;
                m390 = y23;
            }
            tail14:;
            u32 t47 = (u32)((u32)l1 + 0x1u);
            if (t47 != t2) {
                u64 nl0 = m389;
                u64 nl1 = (u64)t47;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m400 = m389;
                m401 = m390;
                break;
            }
        }
        m417 = m400;
        m418 = m401;
    }
    return Pair2{m417, m418};
}
