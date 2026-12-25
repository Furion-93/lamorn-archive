// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_7100556D30(void*) __asm__("Fn_7100556D30");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj556318 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
};

Pair2 Fn_7100556318(Obj556318* self, u8* a1) __asm__("Fn_7100556318");

// 0x7100556318
Pair2 Fn_7100556318(Obj556318* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x0);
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
    u64 m208;
    u64 m209;
    if (t2 == 0) {
        m208 = m8;
        m209 = m9;
    } else {
        u64 m190;
        u64 m191;
        u64 l0 = m8;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x0);
                m24 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m36 = v16;
                m35 = v15;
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
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m35;
            }
            u64 m177;
            u64 m178;
            if (m27 != 0x74DFE6D6u) {
                u64 m107;
                u64 m108;
                if (m27 != 0x1C88ABB2u) {
                    u64 m42;
                    u64 m43;
                    if (m27 != 0x56128DB7u) {
                        Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)m37);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m42 = r3;
                        m43 = y3;
                    } else {
                        Pair2 p4 = Fn_7100556D30(a1);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        self->mUnk60 = (u32)r4;
                        m42 = r4;
                        m43 = y4;
                    }
                    m107 = m42;
                    m108 = m43;
                } else {
                    u64 r5 = Fn_ReadKeyList1E2D58((frame + 0x0), a1, 0x0);
                    u64 m97;
                    u64 m98;
                    if ((u64)(u64)((frame + 0x0)) == (u64)(u64)self) {
                        u64 v21 = At<u64>(frame, 0x20);
                        At<u64>(self, 0x20) = v21;
                        u64 v22 = At<u64>(frame, 0x18);
                        u64 v23 = At<u64>(frame, 0x8);
                        u32 v24 = At<u32>(frame, 0x27);
                        At<u32>(self, 0x27) = v24;
                        u64 m65;
                        u64 m66;
                        if (v23 == v22) {
                            m65 = r5;
                            m66 = v22;
                        } else {
                            u64 m57;
                            u64 m58;
                            if (v22 == 0) {
                                m57 = r5;
                                m58 = v22;
                            } else {
                                u64 v25 = At<u64>(G_710182C348, 0);
                                u64 t7 = (u64)(v22 - v25);
                                u64 v26 = At<u64>(G_710182C348, 0x10);
                                u64 t8 = (u64)(t7 >> 17);
                                u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                                u64 t10 = (u64)((u8*)v26) + t9;
                                u64 v27 = At<u64>((void*)t10, 0x0);
                                u64 v28 = At<u64>(G_710182C348, 0x20);
                                u64 t11 = (u64)((v27 == 0x0ull) ? v28 : v27);
                                u64 m49;
                                u64 m50;
                                if (t11 == 0) {
                                    m49 = t11;
                                    m50 = v22;
                                } else {
                                    u64 v29 = At<u64>((void*)t11, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0x30);
                                    Pair2 p6 = ((Pair2 (*)(u64, u64))v30)(t11, v22);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    m49 = r6;
                                    m50 = y6;
                                }
                                m57 = m49;
                                m58 = m50;
                            }
                            m65 = m57;
                            m66 = m58;
                        }
                        m97 = m65;
                        m98 = m66;
                    } else {
                        u64 v31 = self->mUnk18;
                        self->mUnk10 = 0x0;
                        u64 m89;
                        u64 m90;
                        if (v31 == 0) {
                            m89 = r5;
                            m90 = v31;
                        } else {
                            u64 v32 = At<u64>(self, 0x8);
                            u64 m81;
                            u64 m82;
                            if (v32 != v31) {
                                u64 v33 = At<u64>(G_710182C348, 0);
                                u64 t12 = (u64)(v31 - v33);
                                u64 v34 = At<u64>(G_710182C348, 0x10);
                                u64 t13 = (u64)(t12 >> 17);
                                u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                                u64 t15 = (u64)((u8*)v34) + t14;
                                u64 v35 = At<u64>((void*)t15, 0x0);
                                u64 v36 = At<u64>(G_710182C348, 0x20);
                                u64 t16 = (u64)((v35 == 0x0ull) ? v36 : v35);
                                u64 m73;
                                u64 m74;
                                if (t16 == 0) {
                                    m73 = t16;
                                    m74 = v31;
                                } else {
                                    u64 v37 = At<u64>((void*)t16, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x30);
                                    Pair2 p7 = ((Pair2 (*)(u64, u64))v38)(t16, v31);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m73 = r7;
                                    m74 = y7;
                                }
                                m81 = m73;
                                m82 = m74;
                            } else {
                                m81 = r5;
                                m82 = v31;
                            }
                            m89 = m81;
                            m90 = m82;
                        }
                        u64 v39 = At<u64>(frame, 0x0);
                        u64 v40 = At<u64>(frame, 0x8);
                        self->mUnk00 = v39;
                        At<u64>(self, 0x8) = 0x0;
                        if (v40 != 0) {
                            if (v40 == (u64)(u64)((frame + 0x0))) {
                                At<void*>(self, 0x8) = self;
                            } else {
                                At<void*>(frame, 0x8) = (frame + 0x0);
                                At<u64>(self, 0x8) = v40;
                            }
                        } else {
                            At<void*>(frame, 0x8) = (frame + 0x0);
                        }
                        u32 v41 = At<u32>(frame, 0x10);
                        u32 v42 = At<u32>(frame, 0x14);
                        self->mUnk10 = v41;
                        self->mUnk14 = v42;
                        u64 v43 = At<u64>(frame, 0x18);
                        u64 v44 = At<u64>(frame, 0x20);
                        self->mUnk18 = v43;
                        u32 v45 = At<u32>(frame, 0x27);
                        At<u64>(self, 0x20) = v44;
                        At<u32>(self, 0x27) = v45;
                        m97 = m89;
                        m98 = m90;
                    }
                    m107 = m97;
                    m108 = m98;
                }
                m177 = m107;
                m178 = m108;
            } else {
                u64 r8 = Fn_ReadKeyList1E2D58((frame + 0x0), a1, 0x0);
                u64 m167;
                u64 m168;
                if ((u64)(u64)((frame + 0x0)) == (u64)(u64)((u8*)self + 0x30)) {
                    u64 v46 = At<u64>(frame, 0x20);
                    At<u64>(self, 0x50) = v46;
                    u64 v47 = At<u64>(frame, 0x18);
                    u64 v48 = At<u64>(frame, 0x8);
                    u32 v49 = At<u32>(frame, 0x27);
                    At<u32>(self, 0x57) = v49;
                    u64 m135;
                    u64 m136;
                    if (v48 == v47) {
                        m135 = r8;
                        m136 = v47;
                    } else {
                        u64 m127;
                        u64 m128;
                        if (v47 == 0) {
                            m127 = r8;
                            m128 = v47;
                        } else {
                            u64 v50 = At<u64>(G_710182C348, 0);
                            u64 t17 = (u64)(v47 - v50);
                            u64 v51 = At<u64>(G_710182C348, 0x10);
                            u64 t18 = (u64)(t17 >> 17);
                            u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
                            u64 t20 = (u64)((u8*)v51) + t19;
                            u64 v52 = At<u64>((void*)t20, 0x0);
                            u64 v53 = At<u64>(G_710182C348, 0x20);
                            u64 t21 = (u64)((v52 == 0x0ull) ? v53 : v52);
                            u64 m119;
                            u64 m120;
                            if (t21 == 0) {
                                m119 = t21;
                                m120 = v47;
                            } else {
                                u64 v54 = At<u64>((void*)t21, 0x0);
                                u64 v55 = At<u64>((void*)v54, 0x30);
                                Pair2 p9 = ((Pair2 (*)(u64, u64))v55)(t21, v47);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                m119 = r9;
                                m120 = y9;
                            }
                            m127 = m119;
                            m128 = m120;
                        }
                        m135 = m127;
                        m136 = m128;
                    }
                    m167 = m135;
                    m168 = m136;
                } else {
                    u64 v56 = self->mUnk48;
                    self->mUnk40 = 0x0;
                    u64 m159;
                    u64 m160;
                    if (v56 == 0) {
                        m159 = r8;
                        m160 = v56;
                    } else {
                        u64 v57 = At<u64>(self, 0x38);
                        u64 m151;
                        u64 m152;
                        if (v57 != v56) {
                            u64 v58 = At<u64>(G_710182C348, 0);
                            u64 t22 = (u64)(v56 - v58);
                            u64 v59 = At<u64>(G_710182C348, 0x10);
                            u64 t23 = (u64)(t22 >> 17);
                            u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                            u64 t25 = (u64)((u8*)v59) + t24;
                            u64 v60 = At<u64>((void*)t25, 0x0);
                            u64 v61 = At<u64>(G_710182C348, 0x20);
                            u64 t26 = (u64)((v60 == 0x0ull) ? v61 : v60);
                            u64 m143;
                            u64 m144;
                            if (t26 == 0) {
                                m143 = t26;
                                m144 = v56;
                            } else {
                                u64 v62 = At<u64>((void*)t26, 0x0);
                                u64 v63 = At<u64>((void*)v62, 0x30);
                                Pair2 p10 = ((Pair2 (*)(u64, u64))v63)(t26, v56);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                m143 = r10;
                                m144 = y10;
                            }
                            m151 = m143;
                            m152 = m144;
                        } else {
                            m151 = r8;
                            m152 = v56;
                        }
                        m159 = m151;
                        m160 = m152;
                    }
                    u64 v64 = At<u64>(frame, 0x0);
                    u64 v65 = At<u64>(frame, 0x8);
                    self->mUnk30 = v64;
                    At<u64>(self, 0x38) = 0x0;
                    if (v65 != 0) {
                        if (v65 == (u64)(u64)((frame + 0x0))) {
                            At<void*>(self, 0x38) = (u8*)self + 0x30;
                        } else {
                            At<void*>(frame, 0x8) = (frame + 0x0);
                            At<u64>(self, 0x38) = v65;
                        }
                    } else {
                        At<void*>(frame, 0x8) = (frame + 0x0);
                    }
                    u32 v66 = At<u32>(frame, 0x10);
                    u32 v67 = At<u32>(frame, 0x14);
                    self->mUnk40 = v66;
                    self->mUnk44 = v67;
                    u64 v68 = At<u64>(frame, 0x18);
                    u64 v69 = At<u64>(frame, 0x20);
                    self->mUnk48 = v68;
                    u32 v70 = At<u32>(frame, 0x27);
                    At<u64>(self, 0x50) = v69;
                    At<u32>(self, 0x57) = v70;
                    m167 = m159;
                    m168 = m160;
                }
                m177 = m167;
                m178 = m168;
            }
            u32 t27 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m177;
                u64 nl1 = (u64)t27;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m190 = m177;
                m191 = m178;
                break;
            }
        }
        m208 = m190;
        m209 = m191;
    }
    return Pair2{m208, m209};
}
