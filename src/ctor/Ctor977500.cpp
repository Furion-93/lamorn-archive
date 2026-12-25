// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadProperties450F94(u64, void*, u64) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj977500 {
    u8 mPad0[0x118];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    f32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u32 mUnk168;  // 0x168
    u32 mUnk16C;  // 0x16C
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u32 mUnk198;  // 0x198
    u32 mUnk19C;  // 0x19C
    u32 mUnk1A0;  // 0x1A0
    u8 mUnk1A4;  // 0x1A4
    u8 mUnk1A5;  // 0x1A5
    u8 mUnk1A6;  // 0x1A6
    u8 mUnk1A7;  // 0x1A7
    u8 mUnk1A8;  // 0x1A8
    u8 mUnk1A9;  // 0x1A9
    u8 mUnk1AA;  // 0x1AA
    u8 mUnk1AB;  // 0x1AB
    u8 mUnk1AC;  // 0x1AC
    u8 mUnk1AD;  // 0x1AD
    u8 mUnk1AE;  // 0x1AE
    u8 mUnk1AF;  // 0x1AF
    u8 mUnk1B0;  // 0x1B0
    u8 mUnk1B1;  // 0x1B1
    u8 mUnk1B2;  // 0x1B2
    u8 mUnk1B3;  // 0x1B3
    u8 mUnk1B4;  // 0x1B4
    u8 mUnk1B5;  // 0x1B5
    u8 mUnk1B6;  // 0x1B6
    u8 mUnk1B7;  // 0x1B7
    u8 mUnk1B8;  // 0x1B8
    u8 mUnk1B9;  // 0x1B9
    u8 mUnk1BA;  // 0x1BA
    u8 mUnk1BB;  // 0x1BB
    u8 mUnk1BC;  // 0x1BC
    u8 mUnk1BD;  // 0x1BD
    u8 mUnk1BE;  // 0x1BE
};

void Fn_7100977500(Obj977500* self, u8* a1, u64 a2) __asm__("Fn_7100977500");

// 0x7100977500
void Fn_7100977500(Obj977500* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc8, 0x18) = a2;
    At<u16>(loc28, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc28, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
    if (!(t2 == 0)) {
        At<void*>(loc8, 0x8) = (u8*)self + 0x10;
        At<void*>(loc8, 0x10) = (u8*)self + 0x150;
        At<void*>(loc8, 0x0) = (u8*)self + 0x8;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc28, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc28, 0x0);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc28, 0x0) = 0x0;
            u32 m13;
            u32 m14;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc28, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                u32 m10;
                if (v17 != 0) {
                    m10 = v16;
                } else {
                    u32 t5 = (u32)(u32)(((v16 >> 8) & 0x00FF00FF) | ((v16 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m13 = v17;
                m14 = m10;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                u32 m11;
                if (v14 == 0) {
                    u32 t7 = (u32)(u32)(((v20 >> 8) & 0x00FF00FF) | ((v20 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v20;
                }
                m13 = v14;
                m14 = m11;
            }
            if ((s32)m9 > (s32)0x1984E14Cu) {
                if ((s32)m9 <= (s32)0x4B7576EDu) {
                    if ((s32)m9 > (s32)0x2DA5DBEEu) {
                        if ((s32)m9 > (s32)0x3CB1D7D6u) {
                            if (m9 == 0x3CB1D7D7u) {
                                u32 v22 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc28, 0x0) = 0x0;
                                u32 m19;
                                if (v22 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                    u32 v23 = At<u32>(loc28, 0x0);
                                    u32 v24 = At<u32>(a1, 0x38);
                                    u32 m15;
                                    if (v24 != 0) {
                                        m15 = v23;
                                    } else {
                                        u32 t8 = (u32)__builtin_bswap32(v23);
                                        m15 = t8;
                                    }
                                    m19 = m15;
                                } else {
                                    u64 v25 = At<u64>(a1, 0x20);
                                    u64 v26 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v25) + v26;
                                    u32 v27 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                    u32 m16;
                                    if (m13 == 0) {
                                        u32 t10 = (u32)__builtin_bswap32(v27);
                                        m16 = t10;
                                    } else {
                                        m16 = v27;
                                    }
                                    m19 = m16;
                                }
                                self->mUnk178 = m19;
                            } else {
                                if (m9 == 0x41767CB5u) {
                                    u32 v29 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m21;
                                    if (v29 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v30 = (u32)At<u8>(loc28, 0x0);
                                        m21 = v30;
                                    } else {
                                        u64 v31 = At<u64>(a1, 0x20);
                                        u64 v32 = At<u64>(a1, 0x8);
                                        u64 t11 = (u64)((u8*)v31) + v32;
                                        u32 v33 = (u32)At<u8>((void*)t11, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v32 + 0x1;
                                        u64 v34 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v34 + 0x1;
                                        m21 = v33;
                                    }
                                    u32 t12 = (u32)((m21 != 0x0u) ? 1 : 0);
                                    self->mUnk1BD = (u8)t12;
                                } else {
                                    if (m9 != 0x46ED0255u) {
                                        u64 v35 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v36 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v35;
                                            u64 t13 = (u64)(v36 + (u64)m14);
                                            At<u64>(a1, 0x30) = t13;
                                        } else {
                                            u64 v37 = At<u64>(a1, 0x10);
                                            u64 l2 = (u64)m14;
                                            u64 l3 = v35;
                                            for (;;) {
                                                u64 t14 = (u64)(v37 - l3);
                                                u64 t15 = (u64)((l2 < t14) ? l2 : t14);
                                                if (t15 == 0) {
                                                    u64 v38 = At<u64>(a1, 0x0);
                                                    u64 v39 = At<u64>((void*)v38, 0x20);
                                                    u64 r5 = ((u64 (*)(void*, u64))v39)(a1, l2);
                                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                                        u64 v40 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l3;
                                                        u64 t16 = (u64)(v40 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t16;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t17 = (u64)(t15 + l3);
                                                    u64 t18 = (u64)(l2 - t15);
                                                    if ((u8*)l2 != (u8*)t15) {
                                                        u64 nl2 = t18;
                                                        u64 nl3 = t17;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        u64 v41 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t17;
                                                        u64 t19 = (u64)(v41 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t19;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v42 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc28, 0x0) = 0x0;
                                        u32 m31;
                                        if (v42 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                            u32 v43 = At<u32>(loc28, 0x0);
                                            u32 v44 = At<u32>(a1, 0x38);
                                            u32 m27;
                                            if (v44 != 0) {
                                                m27 = v43;
                                            } else {
                                                u32 t20 = (u32)__builtin_bswap32(v43);
                                                m27 = t20;
                                            }
                                            m31 = m27;
                                        } else {
                                            u64 v45 = At<u64>(a1, 0x20);
                                            u64 v46 = At<u64>(a1, 0x8);
                                            u64 t21 = (u64)((u8*)v45) + v46;
                                            u32 v47 = At<u32>((void*)t21, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                                            u64 v48 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                                            u32 m28;
                                            if (m13 == 0) {
                                                u32 t22 = (u32)__builtin_bswap32(v47);
                                                m28 = t22;
                                            } else {
                                                m28 = v47;
                                            }
                                            m31 = m28;
                                        }
                                        self->mUnk190 = m31;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x2DA5DBEFu) {
                                u32 v49 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m39;
                                if (v49 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v50 = (u32)At<u8>(loc28, 0x0);
                                    m39 = v50;
                                } else {
                                    u64 v51 = At<u64>(a1, 0x20);
                                    u64 v52 = At<u64>(a1, 0x8);
                                    u64 t23 = (u64)((u8*)v51) + v52;
                                    u32 v53 = (u32)At<u8>((void*)t23, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v52 + 0x1;
                                    u64 v54 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v54 + 0x1;
                                    m39 = v53;
                                }
                                u32 t24 = (u32)((m39 != 0x0u) ? 1 : 0);
                                self->mUnk1B5 = (u8)t24;
                            } else {
                                if (m9 == 0x2E55FB86u) {
                                    u32 v55 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m41;
                                    if (v55 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v56 = (u32)At<u8>(loc28, 0x0);
                                        m41 = v56;
                                    } else {
                                        u64 v57 = At<u64>(a1, 0x20);
                                        u64 v58 = At<u64>(a1, 0x8);
                                        u64 t25 = (u64)((u8*)v57) + v58;
                                        u32 v59 = (u32)At<u8>((void*)t25, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v58 + 0x1;
                                        u64 v60 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v60 + 0x1;
                                        m41 = v59;
                                    }
                                    u32 t26 = (u32)((m41 != 0x0u) ? 1 : 0);
                                    self->mUnk1B0 = (u8)t26;
                                } else {
                                    if (m9 != 0x31A35489u) {
                                        u64 v61 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v62 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v61;
                                            u64 t27 = (u64)(v62 + (u64)m14);
                                            At<u64>(a1, 0x30) = t27;
                                        } else {
                                            u64 v63 = At<u64>(a1, 0x10);
                                            u64 l4 = (u64)m14;
                                            u64 l5 = v61;
                                            for (;;) {
                                                u64 t28 = (u64)(v63 - l5);
                                                u64 t29 = (u64)((l4 < t28) ? l4 : t28);
                                                if (t29 == 0) {
                                                    u64 v64 = At<u64>(a1, 0x0);
                                                    u64 v65 = At<u64>((void*)v64, 0x20);
                                                    u64 r9 = ((u64 (*)(void*, u64))v65)(a1, l4);
                                                    if ((((u32)r9 >> 0) & 1) != 0) {
                                                        u64 v66 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l5;
                                                        u64 t30 = (u64)(v66 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t30;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t31 = (u64)(t29 + l5);
                                                    u64 t32 = (u64)(l4 - t29);
                                                    if ((u8*)l4 != (u8*)t29) {
                                                        u64 nl4 = t32;
                                                        u64 nl5 = t31;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        u64 v67 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t31;
                                                        u64 t33 = (u64)(v67 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t33;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v68 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m48;
                                        if (v68 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v69 = (u32)At<u8>(loc28, 0x0);
                                            m48 = v69;
                                        } else {
                                            u64 v70 = At<u64>(a1, 0x20);
                                            u64 v71 = At<u64>(a1, 0x8);
                                            u64 t34 = (u64)((u8*)v70) + v71;
                                            u32 v72 = (u32)At<u8>((void*)t34, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v71 + 0x1;
                                            u64 v73 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v73 + 0x1;
                                            m48 = v72;
                                        }
                                        u32 t35 = (u32)((m48 != 0x0u) ? 1 : 0);
                                        self->mUnk1BB = (u8)t35;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0x2501E6ABu) {
                            if (m9 == 0x2501E6ACu) {
                                u32 v74 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc28, 0x0) = 0x0;
                                u32 m61;
                                if (v74 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                    u32 v75 = At<u32>(loc28, 0x0);
                                    u32 v76 = At<u32>(a1, 0x38);
                                    u32 m57;
                                    if (v76 != 0) {
                                        m57 = v75;
                                    } else {
                                        u32 t36 = (u32)__builtin_bswap32(v75);
                                        m57 = t36;
                                    }
                                    m61 = m57;
                                } else {
                                    u64 v77 = At<u64>(a1, 0x20);
                                    u64 v78 = At<u64>(a1, 0x8);
                                    u64 t37 = (u64)((u8*)v77) + v78;
                                    u32 v79 = At<u32>((void*)t37, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
                                    u64 v80 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
                                    u32 m58;
                                    if (m13 == 0) {
                                        u32 t38 = (u32)__builtin_bswap32(v79);
                                        m58 = t38;
                                    } else {
                                        m58 = v79;
                                    }
                                    m61 = m58;
                                }
                                self->mUnk19C = m61;
                            } else {
                                if (m9 == 0x2A938A22u) {
                                    u64 v81 = At<u64>(loc8, 0x18);
                                    Fn_ReadProperties450F94((u64)(u64)self, a1, v81);
                                } else {
                                    if (m9 != 0x2D95E9B5u) {
                                        u64 v82 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v83 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v82;
                                            u64 t39 = (u64)(v83 + (u64)m14);
                                            At<u64>(a1, 0x30) = t39;
                                        } else {
                                            u64 v84 = At<u64>(a1, 0x10);
                                            u64 l6 = (u64)m14;
                                            u64 l7 = v82;
                                            for (;;) {
                                                u64 t40 = (u64)(v84 - l7);
                                                u64 t41 = (u64)((l6 < t40) ? l6 : t40);
                                                if (t41 == 0) {
                                                    u64 v85 = At<u64>(a1, 0x0);
                                                    u64 v86 = At<u64>((void*)v85, 0x20);
                                                    u64 r13 = ((u64 (*)(void*, u64))v86)(a1, l6);
                                                    if ((((u32)r13 >> 0) & 1) != 0) {
                                                        u64 v87 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l7;
                                                        u64 t42 = (u64)(v87 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t42;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t43 = (u64)(t41 + l7);
                                                    u64 t44 = (u64)(l6 - t41);
                                                    if ((u8*)l6 != (u8*)t41) {
                                                        u64 nl6 = t44;
                                                        u64 nl7 = t43;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        u64 v88 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t43;
                                                        u64 t45 = (u64)(v88 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t45;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v89 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m68;
                                        if (v89 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v90 = (u32)At<u8>(loc28, 0x0);
                                            m68 = v90;
                                        } else {
                                            u64 v91 = At<u64>(a1, 0x20);
                                            u64 v92 = At<u64>(a1, 0x8);
                                            u64 t46 = (u64)((u8*)v91) + v92;
                                            u32 v93 = (u32)At<u8>((void*)t46, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v92 + 0x1;
                                            u64 v94 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v94 + 0x1;
                                            m68 = v93;
                                        }
                                        u32 t47 = (u32)((m68 != 0x0u) ? 1 : 0);
                                        self->mUnk1BE = (u8)t47;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x1984E14Du) {
                                u64 v95 = At<u64>(loc8, 0x0);
                                u64 v96 = At<u64>(loc8, 0x18);
                                Fn_ReadProperties450F94(v95, a1, v96);
                            } else {
                                if (m9 == 0x238C5B5Cu) {
                                    u32 v97 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc28, 0x0) = 0x0;
                                    u32 m79;
                                    if (v97 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                        u32 v98 = At<u32>(loc28, 0x0);
                                        u32 v99 = At<u32>(a1, 0x38);
                                        u32 m75;
                                        if (v99 != 0) {
                                            m75 = v98;
                                        } else {
                                            u32 t48 = (u32)__builtin_bswap32(v98);
                                            m75 = t48;
                                        }
                                        m79 = m75;
                                    } else {
                                        u64 v100 = At<u64>(a1, 0x20);
                                        u64 v101 = At<u64>(a1, 0x8);
                                        u64 t49 = (u64)((u8*)v100) + v101;
                                        u32 v102 = At<u32>((void*)t49, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v101 + 0x4;
                                        u64 v103 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v103 + 0x4;
                                        u32 m76;
                                        if (m13 == 0) {
                                            u32 t50 = (u32)__builtin_bswap32(v102);
                                            m76 = t50;
                                        } else {
                                            m76 = v102;
                                        }
                                        m79 = m76;
                                    }
                                    self->mUnk18C = m79;
                                } else {
                                    if (m9 != 0x23D85CC9u) {
                                        u64 v104 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v105 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v104;
                                            u64 t51 = (u64)(v105 + (u64)m14);
                                            At<u64>(a1, 0x30) = t51;
                                        } else {
                                            u64 v106 = At<u64>(a1, 0x10);
                                            u64 l8 = (u64)m14;
                                            u64 l9 = v104;
                                            for (;;) {
                                                u64 t52 = (u64)(v106 - l9);
                                                u64 t53 = (u64)((l8 < t52) ? l8 : t52);
                                                if (t53 == 0) {
                                                    u64 v107 = At<u64>(a1, 0x0);
                                                    u64 v108 = At<u64>((void*)v107, 0x20);
                                                    u64 r17 = ((u64 (*)(void*, u64))v108)(a1, l8);
                                                    if ((((u32)r17 >> 0) & 1) != 0) {
                                                        u64 v109 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l9;
                                                        u64 t54 = (u64)(v109 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t54;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t55 = (u64)(t53 + l9);
                                                    u64 t56 = (u64)(l8 - t53);
                                                    if ((u8*)l8 != (u8*)t53) {
                                                        u64 nl8 = t56;
                                                        u64 nl9 = t55;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        u64 v110 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t55;
                                                        u64 t57 = (u64)(v110 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t57;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v111 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc28, 0x0) = 0x0;
                                        u32 m89;
                                        if (v111 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                            u32 v112 = At<u32>(loc28, 0x0);
                                            u32 v113 = At<u32>(a1, 0x38);
                                            u32 m85;
                                            if (v113 != 0) {
                                                m85 = v112;
                                            } else {
                                                u32 t58 = (u32)__builtin_bswap32(v112);
                                                m85 = t58;
                                            }
                                            m89 = m85;
                                        } else {
                                            u64 v114 = At<u64>(a1, 0x20);
                                            u64 v115 = At<u64>(a1, 0x8);
                                            u64 t59 = (u64)((u8*)v114) + v115;
                                            u32 v116 = At<u32>((void*)t59, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v115 + 0x4;
                                            u64 v117 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v117 + 0x4;
                                            u32 m86;
                                            if (m13 == 0) {
                                                u32 t60 = (u32)__builtin_bswap32(v116);
                                                m86 = t60;
                                            } else {
                                                m86 = v116;
                                            }
                                            m89 = m86;
                                        }
                                        self->mUnk1A0 = m89;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x65FA04D9u) {
                        if ((s32)m9 > (s32)0x61A4F1F8u) {
                            if (m9 == 0x61A4F1F9u) {
                                u32 v118 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m101;
                                if (v118 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v119 = (u32)At<u8>(loc28, 0x0);
                                    m101 = v119;
                                } else {
                                    u64 v120 = At<u64>(a1, 0x20);
                                    u64 v121 = At<u64>(a1, 0x8);
                                    u64 t61 = (u64)((u8*)v120) + v121;
                                    u32 v122 = (u32)At<u8>((void*)t61, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v121 + 0x1;
                                    u64 v123 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v123 + 0x1;
                                    m101 = v122;
                                }
                                u32 t62 = (u32)((m101 != 0x0u) ? 1 : 0);
                                self->mUnk1A8 = (u8)t62;
                            } else {
                                if (m9 == 0x61E2CA8Eu) {
                                    u32 v124 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m103;
                                    if (v124 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v125 = (u32)At<u8>(loc28, 0x0);
                                        m103 = v125;
                                    } else {
                                        u64 v126 = At<u64>(a1, 0x20);
                                        u64 v127 = At<u64>(a1, 0x8);
                                        u64 t63 = (u64)((u8*)v126) + v127;
                                        u32 v128 = (u32)At<u8>((void*)t63, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v127 + 0x1;
                                        u64 v129 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v129 + 0x1;
                                        m103 = v128;
                                    }
                                    u32 t64 = (u32)((m103 != 0x0u) ? 1 : 0);
                                    self->mUnk1AA = (u8)t64;
                                } else {
                                    if (m9 != 0x63536CA5u) {
                                        u64 v130 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v131 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v130;
                                            u64 t65 = (u64)(v131 + (u64)m14);
                                            At<u64>(a1, 0x30) = t65;
                                        } else {
                                            u64 v132 = At<u64>(a1, 0x10);
                                            u64 l10 = (u64)m14;
                                            u64 l11 = v130;
                                            for (;;) {
                                                u64 t66 = (u64)(v132 - l11);
                                                u64 t67 = (u64)((l10 < t66) ? l10 : t66);
                                                if (t67 == 0) {
                                                    u64 v133 = At<u64>(a1, 0x0);
                                                    u64 v134 = At<u64>((void*)v133, 0x20);
                                                    u64 r21 = ((u64 (*)(void*, u64))v134)(a1, l10);
                                                    if ((((u32)r21 >> 0) & 1) != 0) {
                                                        u64 v135 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l11;
                                                        u64 t68 = (u64)(v135 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t68;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t69 = (u64)(t67 + l11);
                                                    u64 t70 = (u64)(l10 - t67);
                                                    if ((u8*)l10 != (u8*)t67) {
                                                        u64 nl10 = t70;
                                                        u64 nl11 = t69;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        continue;
                                                    } else {
                                                        u64 v136 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t69;
                                                        u64 t71 = (u64)(v136 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t71;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v137 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m110;
                                        if (v137 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v138 = (u32)At<u8>(loc28, 0x0);
                                            m110 = v138;
                                        } else {
                                            u64 v139 = At<u64>(a1, 0x20);
                                            u64 v140 = At<u64>(a1, 0x8);
                                            u64 t72 = (u64)((u8*)v139) + v140;
                                            u32 v141 = (u32)At<u8>((void*)t72, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v140 + 0x1;
                                            u64 v142 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v142 + 0x1;
                                            m110 = v141;
                                        }
                                        u32 t73 = (u32)((m110 != 0x0u) ? 1 : 0);
                                        self->mUnk1B4 = (u8)t73;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x4B7576EEu) {
                                u32 v143 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc28, 0x0) = 0x0;
                                u32 m121;
                                if (v143 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                    u32 v144 = At<u32>(loc28, 0x0);
                                    u32 v145 = At<u32>(a1, 0x38);
                                    u32 m117;
                                    if (v145 != 0) {
                                        m117 = v144;
                                    } else {
                                        u32 t74 = (u32)__builtin_bswap32(v144);
                                        m117 = t74;
                                    }
                                    m121 = m117;
                                } else {
                                    u64 v146 = At<u64>(a1, 0x20);
                                    u64 v147 = At<u64>(a1, 0x8);
                                    u64 t75 = (u64)((u8*)v146) + v147;
                                    u32 v148 = At<u32>((void*)t75, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v147 + 0x4;
                                    u64 v149 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v149 + 0x4;
                                    u32 m118;
                                    if (m13 == 0) {
                                        u32 t76 = (u32)__builtin_bswap32(v148);
                                        m118 = t76;
                                    } else {
                                        m118 = v148;
                                    }
                                    m121 = m118;
                                }
                                self->mUnk184 = m121;
                            } else {
                                if (m9 == 0x4BB7B084u) {
                                    u32 v150 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m123;
                                    if (v150 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v151 = (u32)At<u8>(loc28, 0x0);
                                        m123 = v151;
                                    } else {
                                        u64 v152 = At<u64>(a1, 0x20);
                                        u64 v153 = At<u64>(a1, 0x8);
                                        u64 t77 = (u64)((u8*)v152) + v153;
                                        u32 v154 = (u32)At<u8>((void*)t77, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v153 + 0x1;
                                        u64 v155 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v155 + 0x1;
                                        m123 = v154;
                                    }
                                    u32 t78 = (u32)((m123 != 0x0u) ? 1 : 0);
                                    self->mUnk1AC = (u8)t78;
                                } else {
                                    if (m9 != 0x5249A58Eu) {
                                        u64 v156 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v157 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v156;
                                            u64 t79 = (u64)(v157 + (u64)m14);
                                            At<u64>(a1, 0x30) = t79;
                                        } else {
                                            u64 v158 = At<u64>(a1, 0x10);
                                            u64 l12 = (u64)m14;
                                            u64 l13 = v156;
                                            for (;;) {
                                                u64 t80 = (u64)(v158 - l13);
                                                u64 t81 = (u64)((l12 < t80) ? l12 : t80);
                                                if (t81 == 0) {
                                                    u64 v159 = At<u64>(a1, 0x0);
                                                    u64 v160 = At<u64>((void*)v159, 0x20);
                                                    u64 r25 = ((u64 (*)(void*, u64))v160)(a1, l12);
                                                    if ((((u32)r25 >> 0) & 1) != 0) {
                                                        u64 v161 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l13;
                                                        u64 t82 = (u64)(v161 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t82;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t83 = (u64)(t81 + l13);
                                                    u64 t84 = (u64)(l12 - t81);
                                                    if ((u8*)l12 != (u8*)t81) {
                                                        u64 nl12 = t84;
                                                        u64 nl13 = t83;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        u64 v162 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t83;
                                                        u64 t85 = (u64)(v162 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t85;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v163 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m130;
                                        if (v163 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v164 = (u32)At<u8>(loc28, 0x0);
                                            m130 = v164;
                                        } else {
                                            u64 v165 = At<u64>(a1, 0x20);
                                            u64 v166 = At<u64>(a1, 0x8);
                                            u64 t86 = (u64)((u8*)v165) + v166;
                                            u32 v167 = (u32)At<u8>((void*)t86, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v166 + 0x1;
                                            u64 v168 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v168 + 0x1;
                                            m130 = v167;
                                        }
                                        u32 t87 = (u32)((m130 != 0x0u) ? 1 : 0);
                                        self->mUnk1B3 = (u8)t87;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x6F336C25u) {
                            if (m9 == 0x65FA04DAu) {
                                u32 v169 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m140;
                                if (v169 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v170 = (u32)At<u8>(loc28, 0x0);
                                    m140 = v170;
                                } else {
                                    u64 v171 = At<u64>(a1, 0x20);
                                    u64 v172 = At<u64>(a1, 0x8);
                                    u64 t88 = (u64)((u8*)v171) + v172;
                                    u32 v173 = (u32)At<u8>((void*)t88, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v172 + 0x1;
                                    u64 v174 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v174 + 0x1;
                                    m140 = v173;
                                }
                                u32 t89 = (u32)((m140 != 0x0u) ? 1 : 0);
                                self->mUnk1BC = (u8)t89;
                            } else {
                                if (m9 == 0x6A0919F6u) {
                                    u32 v175 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m142;
                                    if (v175 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v176 = (u32)At<u8>(loc28, 0x0);
                                        m142 = v176;
                                    } else {
                                        u64 v177 = At<u64>(a1, 0x20);
                                        u64 v178 = At<u64>(a1, 0x8);
                                        u64 t90 = (u64)((u8*)v177) + v178;
                                        u32 v179 = (u32)At<u8>((void*)t90, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v178 + 0x1;
                                        u64 v180 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v180 + 0x1;
                                        m142 = v179;
                                    }
                                    u32 t91 = (u32)((m142 != 0x0u) ? 1 : 0);
                                    self->mUnk1A9 = (u8)t91;
                                } else {
                                    if (m9 != 0x6C569FE6u) {
                                        u64 v181 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v182 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v181;
                                            u64 t92 = (u64)(v182 + (u64)m14);
                                            At<u64>(a1, 0x30) = t92;
                                        } else {
                                            u64 v183 = At<u64>(a1, 0x10);
                                            u64 l14 = (u64)m14;
                                            u64 l15 = v181;
                                            for (;;) {
                                                u64 t93 = (u64)(v183 - l15);
                                                u64 t94 = (u64)((l14 < t93) ? l14 : t93);
                                                if (t94 == 0) {
                                                    u64 v184 = At<u64>(a1, 0x0);
                                                    u64 v185 = At<u64>((void*)v184, 0x20);
                                                    u64 r29 = ((u64 (*)(void*, u64))v185)(a1, l14);
                                                    if ((((u32)r29 >> 0) & 1) != 0) {
                                                        u64 v186 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l15;
                                                        u64 t95 = (u64)(v186 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t95;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t96 = (u64)(t94 + l15);
                                                    u64 t97 = (u64)(l14 - t94);
                                                    if ((u8*)l14 != (u8*)t94) {
                                                        u64 nl14 = t97;
                                                        u64 nl15 = t96;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        continue;
                                                    } else {
                                                        u64 v187 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t96;
                                                        u64 t98 = (u64)(v187 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t98;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v188 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc28, 0x0) = 0x0;
                                        u32 m152;
                                        if (v188 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                            u32 v189 = At<u32>(loc28, 0x0);
                                            u32 v190 = At<u32>(a1, 0x38);
                                            u32 m148;
                                            if (v190 != 0) {
                                                m148 = v189;
                                            } else {
                                                u32 t99 = (u32)__builtin_bswap32(v189);
                                                m148 = t99;
                                            }
                                            m152 = m148;
                                        } else {
                                            u64 v191 = At<u64>(a1, 0x20);
                                            u64 v192 = At<u64>(a1, 0x8);
                                            u64 t100 = (u64)((u8*)v191) + v192;
                                            u32 v193 = At<u32>((void*)t100, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v192 + 0x4;
                                            u64 v194 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v194 + 0x4;
                                            u32 m149;
                                            if (m13 == 0) {
                                                u32 t101 = (u32)__builtin_bswap32(v193);
                                                m149 = t101;
                                            } else {
                                                m149 = v193;
                                            }
                                            m152 = m149;
                                        }
                                        self->mUnk16C = m152;
                                    }
                                }
                            }
                        } else {
                            if ((s32)m9 > (s32)0x758F00DCu) {
                                if (m9 == 0x758F00DDu) {
                                    u32 v195 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m160;
                                    if (v195 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v196 = (u32)At<u8>(loc28, 0x0);
                                        m160 = v196;
                                    } else {
                                        u64 v197 = At<u64>(a1, 0x20);
                                        u64 v198 = At<u64>(a1, 0x8);
                                        u64 t102 = (u64)((u8*)v197) + v198;
                                        u32 v199 = (u32)At<u8>((void*)t102, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v198 + 0x1;
                                        u64 v200 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v200 + 0x1;
                                        m160 = v199;
                                    }
                                    u32 t103 = (u32)((m160 != 0x0u) ? 1 : 0);
                                    self->mUnk1BA = (u8)t103;
                                } else {
                                    if (m9 != 0x7AFEAEF5u) {
                                        u64 v201 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v202 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v201;
                                            u64 t104 = (u64)(v202 + (u64)m14);
                                            At<u64>(a1, 0x30) = t104;
                                        } else {
                                            u64 v203 = At<u64>(a1, 0x10);
                                            u64 l16 = (u64)m14;
                                            u64 l17 = v201;
                                            for (;;) {
                                                u64 t105 = (u64)(v203 - l17);
                                                u64 t106 = (u64)((l16 < t105) ? l16 : t105);
                                                if (t106 == 0) {
                                                    u64 v204 = At<u64>(a1, 0x0);
                                                    u64 v205 = At<u64>((void*)v204, 0x20);
                                                    u64 r32 = ((u64 (*)(void*, u64))v205)(a1, l16);
                                                    if ((((u32)r32 >> 0) & 1) != 0) {
                                                        u64 v206 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l17;
                                                        u64 t107 = (u64)(v206 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t107;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t108 = (u64)(t106 + l17);
                                                    u64 t109 = (u64)(l16 - t106);
                                                    if ((u8*)l16 != (u8*)t106) {
                                                        u64 nl16 = t109;
                                                        u64 nl17 = t108;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        u64 v207 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t108;
                                                        u64 t110 = (u64)(v207 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t110;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v208 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc28, 0x0) = 0x0;
                                        u32 m170;
                                        if (v208 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                            u32 v209 = At<u32>(loc28, 0x0);
                                            u32 v210 = At<u32>(a1, 0x38);
                                            u32 m166;
                                            if (v210 != 0) {
                                                m166 = v209;
                                            } else {
                                                u32 t111 = (u32)__builtin_bswap32(v209);
                                                m166 = t111;
                                            }
                                            m170 = m166;
                                        } else {
                                            u64 v211 = At<u64>(a1, 0x20);
                                            u64 v212 = At<u64>(a1, 0x8);
                                            u64 t112 = (u64)((u8*)v211) + v212;
                                            u32 v213 = At<u32>((void*)t112, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v212 + 0x4;
                                            u64 v214 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v214 + 0x4;
                                            u32 m167;
                                            if (m13 == 0) {
                                                u32 t113 = (u32)__builtin_bswap32(v213);
                                                m167 = t113;
                                            } else {
                                                m167 = v213;
                                            }
                                            m170 = m167;
                                        }
                                        self->mUnk168 = m170;
                                    }
                                }
                            } else {
                                if (m9 == 0x6F336C26u) {
                                    u32 v215 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc28, 0x0) = 0x0;
                                    u32 m179;
                                    if (v215 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                        u32 v216 = At<u32>(loc28, 0x0);
                                        u32 v217 = At<u32>(a1, 0x38);
                                        u32 m175;
                                        if (v217 != 0) {
                                            m175 = v216;
                                        } else {
                                            u32 t114 = (u32)__builtin_bswap32(v216);
                                            m175 = t114;
                                        }
                                        m179 = m175;
                                    } else {
                                        u64 v218 = At<u64>(a1, 0x20);
                                        u64 v219 = At<u64>(a1, 0x8);
                                        u64 t115 = (u64)((u8*)v218) + v219;
                                        u32 v220 = At<u32>((void*)t115, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v219 + 0x4;
                                        u64 v221 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v221 + 0x4;
                                        u32 m176;
                                        if (m13 == 0) {
                                            u32 t116 = (u32)__builtin_bswap32(v220);
                                            m176 = t116;
                                        } else {
                                            m176 = v220;
                                        }
                                        m179 = m176;
                                    }
                                    self->mUnk170 = m179;
                                } else {
                                    if (m9 != 0x71A09771u) {
                                        u64 v222 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v223 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v222;
                                            u64 t117 = (u64)(v223 + (u64)m14);
                                            At<u64>(a1, 0x30) = t117;
                                        } else {
                                            u64 v224 = At<u64>(a1, 0x10);
                                            u64 l18 = (u64)m14;
                                            u64 l19 = v222;
                                            for (;;) {
                                                u64 t118 = (u64)(v224 - l19);
                                                u64 t119 = (u64)((l18 < t118) ? l18 : t118);
                                                if (t119 == 0) {
                                                    u64 v225 = At<u64>(a1, 0x0);
                                                    u64 v226 = At<u64>((void*)v225, 0x20);
                                                    u64 r35 = ((u64 (*)(void*, u64))v226)(a1, l18);
                                                    if ((((u32)r35 >> 0) & 1) != 0) {
                                                        u64 v227 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l19;
                                                        u64 t120 = (u64)(v227 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t120;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t121 = (u64)(t119 + l19);
                                                    u64 t122 = (u64)(l18 - t119);
                                                    if ((u8*)l18 != (u8*)t119) {
                                                        u64 nl18 = t122;
                                                        u64 nl19 = t121;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        continue;
                                                    } else {
                                                        u64 v228 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t121;
                                                        u64 t123 = (u64)(v228 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t123;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v229 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m186;
                                        if (v229 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v230 = (u32)At<u8>(loc28, 0x0);
                                            m186 = v230;
                                        } else {
                                            u64 v231 = At<u64>(a1, 0x20);
                                            u64 v232 = At<u64>(a1, 0x8);
                                            u64 t124 = (u64)((u8*)v231) + v232;
                                            u32 v233 = (u32)At<u8>((void*)t124, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v232 + 0x1;
                                            u64 v234 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v234 + 0x1;
                                            m186 = v233;
                                        }
                                        u32 t125 = (u32)((m186 != 0x0u) ? 1 : 0);
                                        self->mUnk1AD = (u8)t125;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0xD5921126u) {
                    if ((s32)m9 > (s32)0xA428C521u) {
                        if ((s32)m9 > (s32)0xC6FF8429u) {
                            if (m9 == 0xC6FF842Au) {
                                u32 v235 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m200;
                                if (v235 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v236 = (u32)At<u8>(loc28, 0x0);
                                    m200 = v236;
                                } else {
                                    u64 v237 = At<u64>(a1, 0x20);
                                    u64 v238 = At<u64>(a1, 0x8);
                                    u64 t126 = (u64)((u8*)v237) + v238;
                                    u32 v239 = (u32)At<u8>((void*)t126, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v238 + 0x1;
                                    u64 v240 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v240 + 0x1;
                                    m200 = v239;
                                }
                                u32 t127 = (u32)((m200 != 0x0u) ? 1 : 0);
                                self->mUnk1B2 = (u8)t127;
                            } else {
                                if (m9 == 0xCADDDE60u) {
                                    u32 v241 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m202;
                                    if (v241 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v242 = (u32)At<u8>(loc28, 0x0);
                                        m202 = v242;
                                    } else {
                                        u64 v243 = At<u64>(a1, 0x20);
                                        u64 v244 = At<u64>(a1, 0x8);
                                        u64 t128 = (u64)((u8*)v243) + v244;
                                        u32 v245 = (u32)At<u8>((void*)t128, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v244 + 0x1;
                                        u64 v246 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v246 + 0x1;
                                        m202 = v245;
                                    }
                                    u32 t129 = (u32)((m202 != 0x0u) ? 1 : 0);
                                    self->mUnk1A6 = (u8)t129;
                                } else {
                                    if (m9 != 0xCF566313u) {
                                        u64 v247 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v248 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v247;
                                            u64 t130 = (u64)(v248 + (u64)m14);
                                            At<u64>(a1, 0x30) = t130;
                                        } else {
                                            u64 v249 = At<u64>(a1, 0x10);
                                            u64 l20 = (u64)m14;
                                            u64 l21 = v247;
                                            for (;;) {
                                                u64 t131 = (u64)(v249 - l21);
                                                u64 t132 = (u64)((l20 < t131) ? l20 : t131);
                                                if (t132 == 0) {
                                                    u64 v250 = At<u64>(a1, 0x0);
                                                    u64 v251 = At<u64>((void*)v250, 0x20);
                                                    u64 r39 = ((u64 (*)(void*, u64))v251)(a1, l20);
                                                    if ((((u32)r39 >> 0) & 1) != 0) {
                                                        u64 v252 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l21;
                                                        u64 t133 = (u64)(v252 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t133;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t134 = (u64)(t132 + l21);
                                                    u64 t135 = (u64)(l20 - t132);
                                                    if ((u8*)l20 != (u8*)t132) {
                                                        u64 nl20 = t135;
                                                        u64 nl21 = t134;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        continue;
                                                    } else {
                                                        u64 v253 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t134;
                                                        u64 t136 = (u64)(v253 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t136;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v254 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m209;
                                        if (v254 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v255 = (u32)At<u8>(loc28, 0x0);
                                            m209 = v255;
                                        } else {
                                            u64 v256 = At<u64>(a1, 0x20);
                                            u64 v257 = At<u64>(a1, 0x8);
                                            u64 t137 = (u64)((u8*)v256) + v257;
                                            u32 v258 = (u32)At<u8>((void*)t137, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v257 + 0x1;
                                            u64 v259 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v259 + 0x1;
                                            m209 = v258;
                                        }
                                        u32 t138 = (u32)((m209 != 0x0u) ? 1 : 0);
                                        self->mUnk1A7 = (u8)t138;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0xA428C522u) {
                                u32 v260 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m217;
                                if (v260 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v261 = (u32)At<u8>(loc28, 0x0);
                                    m217 = v261;
                                } else {
                                    u64 v262 = At<u64>(a1, 0x20);
                                    u64 v263 = At<u64>(a1, 0x8);
                                    u64 t139 = (u64)((u8*)v262) + v263;
                                    u32 v264 = (u32)At<u8>((void*)t139, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v263 + 0x1;
                                    u64 v265 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v265 + 0x1;
                                    m217 = v264;
                                }
                                u32 t140 = (u32)((m217 != 0x0u) ? 1 : 0);
                                self->mUnk1B1 = (u8)t140;
                            } else {
                                if (m9 == 0xAEFABDE7u) {
                                    u64 v266 = At<u64>(loc8, 0x10);
                                    u64 v267 = At<u64>(loc8, 0x18);
                                    Fn_ReadProperties450F94(v266, a1, v267);
                                } else {
                                    if (m9 != 0xBECD11DCu) {
                                        u64 v268 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v269 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v268;
                                            u64 t141 = (u64)(v269 + (u64)m14);
                                            At<u64>(a1, 0x30) = t141;
                                        } else {
                                            u64 v270 = At<u64>(a1, 0x10);
                                            u64 l22 = (u64)m14;
                                            u64 l23 = v268;
                                            for (;;) {
                                                u64 t142 = (u64)(v270 - l23);
                                                u64 t143 = (u64)((l22 < t142) ? l22 : t142);
                                                if (t143 == 0) {
                                                    u64 v271 = At<u64>(a1, 0x0);
                                                    u64 v272 = At<u64>((void*)v271, 0x20);
                                                    u64 r43 = ((u64 (*)(void*, u64))v272)(a1, l22);
                                                    if ((((u32)r43 >> 0) & 1) != 0) {
                                                        u64 v273 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l23;
                                                        u64 t144 = (u64)(v273 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t144;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t145 = (u64)(t143 + l23);
                                                    u64 t146 = (u64)(l22 - t143);
                                                    if ((u8*)l22 != (u8*)t143) {
                                                        u64 nl22 = t146;
                                                        u64 nl23 = t145;
                                                        l22 = nl22;
                                                        l23 = nl23;
                                                        continue;
                                                    } else {
                                                        u64 v274 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t145;
                                                        u64 t147 = (u64)(v274 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t147;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v275 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m224;
                                        if (v275 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v276 = (u32)At<u8>(loc28, 0x0);
                                            m224 = v276;
                                        } else {
                                            u64 v277 = At<u64>(a1, 0x20);
                                            u64 v278 = At<u64>(a1, 0x8);
                                            u64 t148 = (u64)((u8*)v277) + v278;
                                            u32 v279 = (u32)At<u8>((void*)t148, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v278 + 0x1;
                                            u64 v280 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v280 + 0x1;
                                            m224 = v279;
                                        }
                                        u32 t149 = (u32)((m224 != 0x0u) ? 1 : 0);
                                        self->mUnk1A5 = (u8)t149;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0x93D97EABu) {
                            if (m9 == 0x93D97EACu) {
                                u32 v281 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m234;
                                if (v281 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v282 = (u32)At<u8>(loc28, 0x0);
                                    m234 = v282;
                                } else {
                                    u64 v283 = At<u64>(a1, 0x20);
                                    u64 v284 = At<u64>(a1, 0x8);
                                    u64 t150 = (u64)((u8*)v283) + v284;
                                    u32 v285 = (u32)At<u8>((void*)t150, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v284 + 0x1;
                                    u64 v286 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v286 + 0x1;
                                    m234 = v285;
                                }
                                u32 t151 = (u32)((m234 != 0x0u) ? 1 : 0);
                                self->mUnk1AF = (u8)t151;
                            } else {
                                if (m9 == 0x9959EF7Cu) {
                                    u64 v287 = At<u64>(loc8, 0x18);
                                    u64 v288 = At<u64>(loc8, 0x8);
                                    u64 v289 = At<u64>((void*)v287, 0x0);
                                    Fn_710034D318(v288, a1, v289);
                                } else {
                                    if (m9 != 0xA0CBEFF6u) {
                                        u64 v290 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v291 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v290;
                                            u64 t152 = (u64)(v291 + (u64)m14);
                                            At<u64>(a1, 0x30) = t152;
                                        } else {
                                            u64 v292 = At<u64>(a1, 0x10);
                                            u64 l24 = (u64)m14;
                                            u64 l25 = v290;
                                            for (;;) {
                                                u64 t153 = (u64)(v292 - l25);
                                                u64 t154 = (u64)((l24 < t153) ? l24 : t153);
                                                if (t154 == 0) {
                                                    u64 v293 = At<u64>(a1, 0x0);
                                                    u64 v294 = At<u64>((void*)v293, 0x20);
                                                    u64 r47 = ((u64 (*)(void*, u64))v294)(a1, l24);
                                                    if ((((u32)r47 >> 0) & 1) != 0) {
                                                        u64 v295 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l25;
                                                        u64 t155 = (u64)(v295 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t155;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t156 = (u64)(t154 + l25);
                                                    u64 t157 = (u64)(l24 - t154);
                                                    if ((u8*)l24 != (u8*)t154) {
                                                        u64 nl24 = t157;
                                                        u64 nl25 = t156;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    } else {
                                                        u64 v296 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t156;
                                                        u64 t158 = (u64)(v296 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t158;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v297 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc28, 0x0) = 0x0;
                                        u32 m244;
                                        if (v297 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                            u32 v298 = At<u32>(loc28, 0x0);
                                            u32 v299 = At<u32>(a1, 0x38);
                                            u32 m240;
                                            if (v299 != 0) {
                                                m240 = v298;
                                            } else {
                                                u32 t159 = (u32)__builtin_bswap32(v298);
                                                m240 = t159;
                                            }
                                            m244 = m240;
                                        } else {
                                            u64 v300 = At<u64>(a1, 0x20);
                                            u64 v301 = At<u64>(a1, 0x8);
                                            u64 t160 = (u64)((u8*)v300) + v301;
                                            u32 v302 = At<u32>((void*)t160, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v301 + 0x4;
                                            u64 v303 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v303 + 0x4;
                                            u32 m241;
                                            if (m13 == 0) {
                                                u32 t161 = (u32)__builtin_bswap32(v302);
                                                m241 = t161;
                                            } else {
                                                m241 = v302;
                                            }
                                            m244 = m241;
                                        }
                                        self->mUnk174 = m244;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x80007B65u) {
                                u32 v304 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc28, 0x0) = 0x0;
                                u32 m255;
                                if (v304 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                    u32 v305 = At<u32>(loc28, 0x0);
                                    u32 v306 = At<u32>(a1, 0x38);
                                    u32 m251;
                                    if (v306 != 0) {
                                        m251 = v305;
                                    } else {
                                        u32 t162 = (u32)__builtin_bswap32(v305);
                                        m251 = t162;
                                    }
                                    m255 = m251;
                                } else {
                                    u64 v307 = At<u64>(a1, 0x20);
                                    u64 v308 = At<u64>(a1, 0x8);
                                    u64 t163 = (u64)((u8*)v307) + v308;
                                    u32 v309 = At<u32>((void*)t163, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v308 + 0x4;
                                    u64 v310 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v310 + 0x4;
                                    u32 m252;
                                    if (m13 == 0) {
                                        u32 t164 = (u32)__builtin_bswap32(v309);
                                        m252 = t164;
                                    } else {
                                        m252 = v309;
                                    }
                                    m255 = m252;
                                }
                                self->mUnk180 = m255;
                            } else {
                                if (m9 == 0x8AEF18FEu) {
                                    u32 v311 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc28, 0x0) = 0x0;
                                    u32 m260;
                                    if (v311 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                        u32 v312 = At<u32>(loc28, 0x0);
                                        u32 v313 = At<u32>(a1, 0x38);
                                        u32 m256;
                                        if (v313 != 0) {
                                            m256 = v312;
                                        } else {
                                            u32 t165 = (u32)__builtin_bswap32(v312);
                                            m256 = t165;
                                        }
                                        m260 = m256;
                                    } else {
                                        u64 v314 = At<u64>(a1, 0x20);
                                        u64 v315 = At<u64>(a1, 0x8);
                                        u64 t166 = (u64)((u8*)v314) + v315;
                                        u32 v316 = At<u32>((void*)t166, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v315 + 0x4;
                                        u64 v317 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v317 + 0x4;
                                        u32 m257;
                                        if (m13 == 0) {
                                            u32 t167 = (u32)__builtin_bswap32(v316);
                                            m257 = t167;
                                        } else {
                                            m257 = v316;
                                        }
                                        m260 = m257;
                                    }
                                    self->mUnk194 = m260;
                                } else {
                                    if (m9 != 0x92698645u) {
                                        u64 v318 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v319 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v318;
                                            u64 t168 = (u64)(v319 + (u64)m14);
                                            At<u64>(a1, 0x30) = t168;
                                        } else {
                                            u64 v320 = At<u64>(a1, 0x10);
                                            u64 l26 = (u64)m14;
                                            u64 l27 = v318;
                                            for (;;) {
                                                u64 t169 = (u64)(v320 - l27);
                                                u64 t170 = (u64)((l26 < t169) ? l26 : t169);
                                                if (t170 == 0) {
                                                    u64 v321 = At<u64>(a1, 0x0);
                                                    u64 v322 = At<u64>((void*)v321, 0x20);
                                                    u64 r51 = ((u64 (*)(void*, u64))v322)(a1, l26);
                                                    if ((((u32)r51 >> 0) & 1) != 0) {
                                                        u64 v323 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l27;
                                                        u64 t171 = (u64)(v323 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t171;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t172 = (u64)(t170 + l27);
                                                    u64 t173 = (u64)(l26 - t170);
                                                    if ((u8*)l26 != (u8*)t170) {
                                                        u64 nl26 = t173;
                                                        u64 nl27 = t172;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        continue;
                                                    } else {
                                                        u64 v324 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t172;
                                                        u64 t174 = (u64)(v324 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t174;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v325 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m267;
                                        if (v325 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v326 = (u32)At<u8>(loc28, 0x0);
                                            m267 = v326;
                                        } else {
                                            u64 v327 = At<u64>(a1, 0x20);
                                            u64 v328 = At<u64>(a1, 0x8);
                                            u64 t175 = (u64)((u8*)v327) + v328;
                                            u32 v329 = (u32)At<u8>((void*)t175, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v328 + 0x1;
                                            u64 v330 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v330 + 0x1;
                                            m267 = v329;
                                        }
                                        u32 t176 = (u32)((m267 != 0x0u) ? 1 : 0);
                                        self->mUnk1B6 = (u8)t176;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0xFA62ED56u) {
                        if ((s32)m9 > (s32)0xEEAB27C2u) {
                            if (m9 == 0xEEAB27C3u) {
                                u32 v331 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m279;
                                if (v331 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v332 = (u32)At<u8>(loc28, 0x0);
                                    m279 = v332;
                                } else {
                                    u64 v333 = At<u64>(a1, 0x20);
                                    u64 v334 = At<u64>(a1, 0x8);
                                    u64 t177 = (u64)((u8*)v333) + v334;
                                    u32 v335 = (u32)At<u8>((void*)t177, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v334 + 0x1;
                                    u64 v336 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v336 + 0x1;
                                    m279 = v335;
                                }
                                u32 t178 = (u32)((m279 != 0x0u) ? 1 : 0);
                                self->mUnk1AB = (u8)t178;
                            } else {
                                if (m9 == 0xF5976B57u) {
                                    u32 v337 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc28, 0x0) = 0x0;
                                    if (v337 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                        u32 v338 = At<u32>(loc28, 0x0);
                                        u32 v339 = At<u32>(a1, 0x38);
                                        if (v339 != 0) {
                                            if (v338 == 0) {
                                                At<u64>(loc28, 0x0) = 0x0;
                                                At<u64>(loc28, 0x8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            } else {
                                                u64 v340 = At<u64>(loc8, 0x18);
                                                new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v338, v340));
                                            }
                                        } else {
                                            u32 t183 = (u32)__builtin_bswap32(v338);
                                            if (t183 != 0) {
                                                u64 v341 = At<u64>(loc8, 0x18);
                                                new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t183, v341));
                                            } else {
                                                At<u64>(loc28, 0x0) = 0x0;
                                                At<u64>(loc28, 0x8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            }
                                        }
                                    } else {
                                        u64 v342 = At<u64>(a1, 0x20);
                                        u64 v343 = At<u64>(a1, 0x8);
                                        u64 t188 = (u64)((u8*)v342) + v343;
                                        u32 v344 = At<u32>((void*)t188, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v343 + 0x4;
                                        u64 v345 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v345 + 0x4;
                                        if (m13 == 0) {
                                            u32 t189 = (u32)__builtin_bswap32(v344);
                                            if (t189 != 0) {
                                                u64 v346 = At<u64>(loc8, 0x18);
                                                new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t189, v346));
                                            } else {
                                                At<u64>(loc28, 0x0) = 0x0;
                                                At<u64>(loc28, 0x8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            }
                                        } else {
                                            if (v344 == 0) {
                                                At<u64>(loc28, 0x0) = 0x0;
                                                At<u64>(loc28, 0x8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            } else {
                                                u64 v347 = At<u64>(loc8, 0x18);
                                                new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v344, v347));
                                            }
                                        }
                                    }
                                    u64 v348 = At<u64>(loc28, 0x0);
                                    u64 v349 = At<u64>(loc28, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v349 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v350 = self->mUnk140;
                                    u64 m295;
                                    if ((u8*)v350 == (u8*)v348) {
                                        m295 = v349;
                                    } else {
                                        u64 v351 = self->mUnk148;
                                        u32 m291;
                                        u32 t203 = __atomic_sub_fetch((u32*)((u8*)v351 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m291 = t203;
                                        if (!((s32)m291 > (s32)0x0u)) {
                                            u64 v352 = self->mUnk148;
                                            u64 v353 = At<u64>((void*)v352, 0x0);
                                            u64 v354 = At<u64>((void*)v353, 0x8);
                                            ((void (*)(u64, u64))v354)(v352, 0x0);
                                        }
                                        self->mUnk140 = v348;
                                        self->mUnk148 = v349;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m295 = v7;
                                    }
                                    u32 m299;
                                    u32 t211 = __atomic_sub_fetch((u32*)((u8*)m295 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m299 = t211;
                                    if (!((s32)m299 > (s32)0x0u)) {
                                        u64 v355 = At<u64>((void*)m295, 0x0);
                                        u64 v356 = At<u64>((void*)v355, 0x8);
                                        ((void (*)(u64, u64))v356)(m295, 0x0);
                                    }
                                    u64 v357 = At<u64>(loc28, 0x8);
                                    u32 m301;
                                    u32 t215 = __atomic_sub_fetch((u32*)((u8*)v357 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m301 = t215;
                                    if (!((s32)m301 > (s32)0x0u)) {
                                        u64 v358 = At<u64>(loc28, 0x8);
                                        u64 v359 = At<u64>((void*)v358, 0x0);
                                        u64 v360 = At<u64>((void*)v359, 0x8);
                                        ((void (*)(u64, u64))v360)(v358, 0x0);
                                    }
                                } else {
                                    if (m9 != 0xF92E158Eu) {
                                        u64 v361 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v362 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v361;
                                            u64 t218 = (u64)(v362 + (u64)m14);
                                            At<u64>(a1, 0x30) = t218;
                                        } else {
                                            u64 v363 = At<u64>(a1, 0x10);
                                            u64 l28 = (u64)m14;
                                            u64 l29 = v361;
                                            for (;;) {
                                                u64 t219 = (u64)(v363 - l29);
                                                u64 t220 = (u64)((l28 < t219) ? l28 : t219);
                                                if (t220 == 0) {
                                                    u64 v364 = At<u64>(a1, 0x0);
                                                    u64 v365 = At<u64>((void*)v364, 0x20);
                                                    u64 r62 = ((u64 (*)(void*, u64))v365)(a1, l28);
                                                    if ((((u32)r62 >> 0) & 1) != 0) {
                                                        u64 v366 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l29;
                                                        u64 t221 = (u64)(v366 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t221;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t222 = (u64)(t220 + l29);
                                                    u64 t223 = (u64)(l28 - t220);
                                                    if ((u8*)l28 != (u8*)t220) {
                                                        u64 nl28 = t223;
                                                        u64 nl29 = t222;
                                                        l28 = nl28;
                                                        l29 = nl29;
                                                        continue;
                                                    } else {
                                                        u64 v367 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t222;
                                                        u64 t224 = (u64)(v367 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t224;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v368 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m308;
                                        if (v368 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v369 = (u32)At<u8>(loc28, 0x0);
                                            m308 = v369;
                                        } else {
                                            u64 v370 = At<u64>(a1, 0x20);
                                            u64 v371 = At<u64>(a1, 0x8);
                                            u64 t225 = (u64)((u8*)v370) + v371;
                                            u32 v372 = (u32)At<u8>((void*)t225, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v371 + 0x1;
                                            u64 v373 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v373 + 0x1;
                                            m308 = v372;
                                        }
                                        u32 t226 = (u32)((m308 != 0x0u) ? 1 : 0);
                                        self->mUnk1B7 = (u8)t226;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0xD5921127u) {
                                u32 v374 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc28, 0x0) = 0x0;
                                if (v374 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                    u32 v375 = At<u32>(loc28, 0x0);
                                    u32 v376 = At<u32>(a1, 0x38);
                                    if (v376 != 0) {
                                        if (v375 == 0) {
                                            At<u64>(loc28, 0x0) = 0x0;
                                            At<u64>(loc28, 0x8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            u64 v377 = At<u64>(loc8, 0x18);
                                            new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v375, v377));
                                        }
                                    } else {
                                        u32 t231 = (u32)__builtin_bswap32(v375);
                                        if (t231 != 0) {
                                            u64 v378 = At<u64>(loc8, 0x18);
                                            new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t231, v378));
                                        } else {
                                            At<u64>(loc28, 0x0) = 0x0;
                                            At<u64>(loc28, 0x8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    }
                                } else {
                                    u64 v379 = At<u64>(a1, 0x20);
                                    u64 v380 = At<u64>(a1, 0x8);
                                    u64 t236 = (u64)((u8*)v379) + v380;
                                    u32 v381 = At<u32>((void*)t236, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v380 + 0x4;
                                    u64 v382 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v382 + 0x4;
                                    if (m13 == 0) {
                                        u32 t237 = (u32)__builtin_bswap32(v381);
                                        if (t237 != 0) {
                                            u64 v383 = At<u64>(loc8, 0x18);
                                            new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t237, v383));
                                        } else {
                                            At<u64>(loc28, 0x0) = 0x0;
                                            At<u64>(loc28, 0x8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    } else {
                                        if (v381 == 0) {
                                            At<u64>(loc28, 0x0) = 0x0;
                                            At<u64>(loc28, 0x8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            u64 v384 = At<u64>(loc8, 0x18);
                                            new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v381, v384));
                                        }
                                    }
                                }
                                u64 v385 = At<u64>(loc28, 0x0);
                                u64 v386 = At<u64>(loc28, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v386 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v387 = self->mUnk158;
                                u64 m328;
                                if ((u8*)v387 == (u8*)v385) {
                                    m328 = v386;
                                } else {
                                    u64 v388 = self->mUnk160;
                                    u32 m324;
                                    u32 t251 = __atomic_sub_fetch((u32*)((u8*)v388 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m324 = t251;
                                    if (!((s32)m324 > (s32)0x0u)) {
                                        u64 v389 = self->mUnk160;
                                        u64 v390 = At<u64>((void*)v389, 0x0);
                                        u64 v391 = At<u64>((void*)v390, 0x8);
                                        ((void (*)(u64, u64))v391)(v389, 0x0);
                                    }
                                    self->mUnk158 = v385;
                                    self->mUnk160 = v386;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m328 = v7;
                                }
                                u32 m332;
                                u32 t259 = __atomic_sub_fetch((u32*)((u8*)m328 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m332 = t259;
                                if (!((s32)m332 > (s32)0x0u)) {
                                    u64 v392 = At<u64>((void*)m328, 0x0);
                                    u64 v393 = At<u64>((void*)v392, 0x8);
                                    ((void (*)(u64, u64))v393)(m328, 0x0);
                                }
                                u64 v394 = At<u64>(loc28, 0x8);
                                u32 m334;
                                u32 t263 = __atomic_sub_fetch((u32*)((u8*)v394 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m334 = t263;
                                if (!((s32)m334 > (s32)0x0u)) {
                                    u64 v395 = At<u64>(loc28, 0x8);
                                    u64 v396 = At<u64>((void*)v395, 0x0);
                                    u64 v397 = At<u64>((void*)v396, 0x8);
                                    ((void (*)(u64, u64))v397)(v395, 0x0);
                                }
                            } else {
                                if (m9 == 0xE77EF64Du) {
                                    u64 v398 = At<u64>(loc8, 0x18);
                                    u64 v399 = At<u64>((void*)v398, 0x8);
                                    new ((loc28 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v399));
                                    u64 v400 = self->mUnk120;
                                    u64 v401 = At<u64>(loc28, 0x8);
                                    if (v400 == 0) {
                                        u64 m341;
                                        if (v400 != 0) {
                                            u32 m337;
                                            u32 t266 = __atomic_fetch_sub((u32*)((u8*)v400 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m337 = (u32)(t266 == 0x1u);
                                            if (m337 != 0) {
                                                u64 v402 = self->mUnk120;
                                                if (!(v402 == 0)) {
                                                    u64 v403 = At<u64>(G_710182C348, 0x10);
                                                    u64 v404 = At<u64>(G_710182C348, 0);
                                                    u64 t270 = (u64)(v402 - v404);
                                                    u64 t271 = (u64)(t270 >> 17);
                                                    u64 t272 = (u64)(t271 & 0x7FFFFFFFFFF8ull);
                                                    u64 t273 = (u64)((u8*)v403) + t272;
                                                    u64 v405 = At<u64>((void*)t273, 0x0);
                                                    u64 v406 = At<u64>(G_710182C368, 0);
                                                    u64 t274 = (u64)((v405 == 0x0ull) ? v406 : v405);
                                                    if (!(t274 == 0)) {
                                                        u64 v407 = At<u64>((void*)t274, 0x0);
                                                        u64 v408 = At<u64>((void*)v407, 0x30);
                                                        ((void (*)(u64, u64))v408)(t274, v402);
                                                    }
                                                }
                                            }
                                            u64 v409 = At<u64>(loc28, 0x8);
                                            m341 = v409;
                                        } else {
                                            m341 = v401;
                                        }
                                        u64 v410 = At<u64>(loc28, 0x0);
                                        self->mUnk118 = v410;
                                        self->mUnk120 = m341;
                                        u64 v411 = At<u64>(loc28, 0x10);
                                        self->mUnk128 = v411;
                                        if (!(m341 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m341 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v412 = At<u64>(loc28, 0x8);
                                            if (!(v412 == 0)) {
                                                u32 m346;
                                                u32 t279 = __atomic_fetch_sub((u32*)((u8*)v412 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m346 = (u32)(t279 != 0x1u);
                                                if (!(m346 != 0)) {
                                                    u64 v413 = At<u64>(loc28, 0x8);
                                                    if (!(v413 == 0)) {
                                                        u64 v414 = At<u64>(G_710182C348, 0x10);
                                                        u64 v415 = At<u64>(G_710182C348, 0);
                                                        u64 t283 = (u64)(v413 - v415);
                                                        u64 t284 = (u64)(t283 >> 17);
                                                        u64 t285 = (u64)(t284 & 0x7FFFFFFFFFF8ull);
                                                        u64 t286 = (u64)((u8*)v414) + t285;
                                                        u64 v416 = At<u64>((void*)t286, 0x0);
                                                        u64 v417 = At<u64>(G_710182C368, 0);
                                                        u64 t287 = (u64)((v416 == 0x0ull) ? v417 : v416);
                                                        if (!(t287 == 0)) {
                                                            u64 v418 = At<u64>((void*)t287, 0x0);
                                                            u64 v419 = At<u64>((void*)v418, 0x30);
                                                            ((void (*)(u64, u64))v419)(t287, v413);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if ((u8*)v400 == (u8*)v401) {
                                            u64 v420 = At<u64>(loc28, 0x0);
                                            self->mUnk118 = v420;
                                            u64 v421 = At<u64>(loc28, 0x10);
                                            self->mUnk128 = v421;
                                            u32 m352;
                                            u32 t288 = __atomic_fetch_sub((u32*)((u8*)v400 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m352 = (u32)(t288 != 0x1u);
                                            if (!(m352 != 0)) {
                                                u64 v422 = At<u64>(loc28, 0x8);
                                                if (!(v422 == 0)) {
                                                    u64 v423 = At<u64>(G_710182C348, 0x10);
                                                    u64 v424 = At<u64>(G_710182C348, 0);
                                                    u64 t292 = (u64)(v422 - v424);
                                                    u64 t293 = (u64)(t292 >> 17);
                                                    u64 t294 = (u64)(t293 & 0x7FFFFFFFFFF8ull);
                                                    u64 t295 = (u64)((u8*)v423) + t294;
                                                    u64 v425 = At<u64>((void*)t295, 0x0);
                                                    u64 v426 = At<u64>(G_710182C368, 0);
                                                    u64 t296 = (u64)((v425 == 0x0ull) ? v426 : v425);
                                                    if (!(t296 == 0)) {
                                                        u64 v427 = At<u64>((void*)t296, 0x0);
                                                        u64 v428 = At<u64>((void*)v427, 0x30);
                                                        ((void (*)(u64, u64))v428)(t296, v422);
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 m362;
                                            if (v400 != 0) {
                                                u32 m358;
                                                u32 t297 = __atomic_fetch_sub((u32*)((u8*)v400 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m358 = (u32)(t297 == 0x1u);
                                                if (m358 != 0) {
                                                    u64 v429 = self->mUnk120;
                                                    if (!(v429 == 0)) {
                                                        u64 v430 = At<u64>(G_710182C348, 0x10);
                                                        u64 v431 = At<u64>(G_710182C348, 0);
                                                        u64 t301 = (u64)(v429 - v431);
                                                        u64 t302 = (u64)(t301 >> 17);
                                                        u64 t303 = (u64)(t302 & 0x7FFFFFFFFFF8ull);
                                                        u64 t304 = (u64)((u8*)v430) + t303;
                                                        u64 v432 = At<u64>((void*)t304, 0x0);
                                                        u64 v433 = At<u64>(G_710182C368, 0);
                                                        u64 t305 = (u64)((v432 == 0x0ull) ? v433 : v432);
                                                        if (!(t305 == 0)) {
                                                            u64 v434 = At<u64>((void*)t305, 0x0);
                                                            u64 v435 = At<u64>((void*)v434, 0x30);
                                                            ((void (*)(u64, u64))v435)(t305, v429);
                                                        }
                                                    }
                                                }
                                                u64 v436 = At<u64>(loc28, 0x8);
                                                m362 = v436;
                                            } else {
                                                m362 = v401;
                                            }
                                            u64 v437 = At<u64>(loc28, 0x0);
                                            self->mUnk118 = v437;
                                            self->mUnk120 = m362;
                                            u64 v438 = At<u64>(loc28, 0x10);
                                            self->mUnk128 = v438;
                                            if (!(m362 == 0)) {
                                                __atomic_add_fetch((u32*)((u8*)m362 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v439 = At<u64>(loc28, 0x8);
                                                if (!(v439 == 0)) {
                                                    u32 m367;
                                                    u32 t310 = __atomic_fetch_sub((u32*)((u8*)v439 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m367 = (u32)(t310 != 0x1u);
                                                    if (!(m367 != 0)) {
                                                        u64 v440 = At<u64>(loc28, 0x8);
                                                        if (!(v440 == 0)) {
                                                            u64 v441 = At<u64>(G_710182C348, 0x10);
                                                            u64 v442 = At<u64>(G_710182C348, 0);
                                                            u64 t314 = (u64)(v440 - v442);
                                                            u64 t315 = (u64)(t314 >> 17);
                                                            u64 t316 = (u64)(t315 & 0x7FFFFFFFFFF8ull);
                                                            u64 t317 = (u64)((u8*)v441) + t316;
                                                            u64 v443 = At<u64>((void*)t317, 0x0);
                                                            u64 v444 = At<u64>(G_710182C368, 0);
                                                            u64 t318 = (u64)((v443 == 0x0ull) ? v444 : v443);
                                                            if (!(t318 == 0)) {
                                                                u64 v445 = At<u64>((void*)t318, 0x0);
                                                                u64 v446 = At<u64>((void*)v445, 0x30);
                                                                ((void (*)(u64, u64))v446)(t318, v440);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (m9 != 0xEB81B03Bu) {
                                        u64 v447 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v448 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v447;
                                            u64 t319 = (u64)(v448 + (u64)m14);
                                            At<u64>(a1, 0x30) = t319;
                                        } else {
                                            u64 v449 = At<u64>(a1, 0x10);
                                            u64 l30 = (u64)m14;
                                            u64 l31 = v447;
                                            for (;;) {
                                                u64 t320 = (u64)(v449 - l31);
                                                u64 t321 = (u64)((l30 < t320) ? l30 : t320);
                                                if (t321 == 0) {
                                                    u64 v450 = At<u64>(a1, 0x0);
                                                    u64 v451 = At<u64>((void*)v450, 0x20);
                                                    u64 r78 = ((u64 (*)(void*, u64))v451)(a1, l30);
                                                    if ((((u32)r78 >> 0) & 1) != 0) {
                                                        u64 v452 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l31;
                                                        u64 t322 = (u64)(v452 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t322;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t323 = (u64)(t321 + l31);
                                                    u64 t324 = (u64)(l30 - t321);
                                                    if ((u8*)l30 != (u8*)t321) {
                                                        u64 nl30 = t324;
                                                        u64 nl31 = t323;
                                                        l30 = nl30;
                                                        l31 = nl31;
                                                        continue;
                                                    } else {
                                                        u64 v453 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t323;
                                                        u64 t325 = (u64)(v453 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t325;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v454 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m377;
                                        if (v454 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v455 = (u32)At<u8>(loc28, 0x0);
                                            m377 = v455;
                                        } else {
                                            u64 v456 = At<u64>(a1, 0x20);
                                            u64 v457 = At<u64>(a1, 0x8);
                                            u64 t326 = (u64)((u8*)v456) + v457;
                                            u32 v458 = (u32)At<u8>((void*)t326, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v457 + 0x1;
                                            u64 v459 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v459 + 0x1;
                                            m377 = v458;
                                        }
                                        u32 t327 = (u32)((m377 != 0x0u) ? 1 : 0);
                                        self->mUnk1AE = (u8)t327;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xFEB4ABEDu) {
                            if (m9 == 0xFA62ED57u) {
                                u32 v460 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m384;
                                if (v460 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v461 = (u32)At<u8>(loc28, 0x0);
                                    m384 = v461;
                                } else {
                                    u64 v462 = At<u64>(a1, 0x20);
                                    u64 v463 = At<u64>(a1, 0x8);
                                    u64 t328 = (u64)((u8*)v462) + v463;
                                    u32 v464 = (u32)At<u8>((void*)t328, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v463 + 0x1;
                                    u64 v465 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v465 + 0x1;
                                    m384 = v464;
                                }
                                u32 t329 = (u32)((m384 != 0x0u) ? 1 : 0);
                                self->mUnk1A4 = (u8)t329;
                            } else {
                                if (m9 == 0xFB208316u) {
                                    u32 v466 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc28, 0x0) = 0x0;
                                    u32 m386;
                                    if (v466 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                        u32 v467 = (u32)At<u8>(loc28, 0x0);
                                        m386 = v467;
                                    } else {
                                        u64 v468 = At<u64>(a1, 0x20);
                                        u64 v469 = At<u64>(a1, 0x8);
                                        u64 t330 = (u64)((u8*)v468) + v469;
                                        u32 v470 = (u32)At<u8>((void*)t330, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v469 + 0x1;
                                        u64 v471 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v471 + 0x1;
                                        m386 = v470;
                                    }
                                    u32 t331 = (u32)((m386 != 0x0u) ? 1 : 0);
                                    self->mUnk1B8 = (u8)t331;
                                } else {
                                    if (m9 != 0xFBD1FE14u) {
                                        u64 v472 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v473 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v472;
                                            u64 t332 = (u64)(v473 + (u64)m14);
                                            At<u64>(a1, 0x30) = t332;
                                        } else {
                                            u64 v474 = At<u64>(a1, 0x10);
                                            u64 l32 = (u64)m14;
                                            u64 l33 = v472;
                                            for (;;) {
                                                u64 t333 = (u64)(v474 - l33);
                                                u64 t334 = (u64)((l32 < t333) ? l32 : t333);
                                                if (t334 == 0) {
                                                    u64 v475 = At<u64>(a1, 0x0);
                                                    u64 v476 = At<u64>((void*)v475, 0x20);
                                                    u64 r82 = ((u64 (*)(void*, u64))v476)(a1, l32);
                                                    if ((((u32)r82 >> 0) & 1) != 0) {
                                                        u64 v477 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l33;
                                                        u64 t335 = (u64)(v477 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t335;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t336 = (u64)(t334 + l33);
                                                    u64 t337 = (u64)(l32 - t334);
                                                    if ((u8*)l32 != (u8*)t334) {
                                                        u64 nl32 = t337;
                                                        u64 nl33 = t336;
                                                        l32 = nl32;
                                                        l33 = nl33;
                                                        continue;
                                                    } else {
                                                        u64 v478 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t336;
                                                        u64 t338 = (u64)(v478 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t338;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v479 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc28, 0x0) = 0x0;
                                        u32 m396;
                                        if (v479 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                            u32 v480 = At<u32>(loc28, 0x0);
                                            u32 v481 = At<u32>(a1, 0x38);
                                            u32 m392;
                                            if (v481 != 0) {
                                                m392 = v480;
                                            } else {
                                                u32 t339 = (u32)__builtin_bswap32(v480);
                                                m392 = t339;
                                            }
                                            m396 = m392;
                                        } else {
                                            u64 v482 = At<u64>(a1, 0x20);
                                            u64 v483 = At<u64>(a1, 0x8);
                                            u64 t340 = (u64)((u8*)v482) + v483;
                                            u32 v484 = At<u32>((void*)t340, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v483 + 0x4;
                                            u64 v485 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v485 + 0x4;
                                            u32 m393;
                                            if (m13 == 0) {
                                                u32 t341 = (u32)__builtin_bswap32(v484);
                                                m393 = t341;
                                            } else {
                                                m393 = v484;
                                            }
                                            m396 = m393;
                                        }
                                        self->mUnk198 = m396;
                                    }
                                }
                            }
                        } else {
                            if ((s32)m9 > (s32)0x10FEAE65u) {
                                if (m9 == 0x10FEAE66u) {
                                    u32 v486 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc28, 0x0) = 0x0;
                                    u32 m407;
                                    if (v486 == 0) {
                                        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                        u32 v487 = At<u32>(loc28, 0x0);
                                        u32 v488 = At<u32>(a1, 0x38);
                                        u32 m403;
                                        if (v488 != 0) {
                                            m403 = v487;
                                        } else {
                                            u32 t342 = (u32)__builtin_bswap32(v487);
                                            m403 = t342;
                                        }
                                        m407 = m403;
                                    } else {
                                        u64 v489 = At<u64>(a1, 0x20);
                                        u64 v490 = At<u64>(a1, 0x8);
                                        u64 t343 = (u64)((u8*)v489) + v490;
                                        u32 v491 = At<u32>((void*)t343, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v490 + 0x4;
                                        u64 v492 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v492 + 0x4;
                                        u32 m404;
                                        if (m13 == 0) {
                                            u32 t344 = (u32)__builtin_bswap32(v491);
                                            m404 = t344;
                                        } else {
                                            m404 = v491;
                                        }
                                        m407 = m404;
                                    }
                                    self->mUnk188 = m407;
                                } else {
                                    if (m9 != 0x1737FD48u) {
                                        u64 v493 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v494 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v493;
                                            u64 t345 = (u64)(v494 + (u64)m14);
                                            At<u64>(a1, 0x30) = t345;
                                        } else {
                                            u64 v495 = At<u64>(a1, 0x10);
                                            u64 l34 = (u64)m14;
                                            u64 l35 = v493;
                                            for (;;) {
                                                u64 t346 = (u64)(v495 - l35);
                                                u64 t347 = (u64)((l34 < t346) ? l34 : t346);
                                                if (t347 == 0) {
                                                    u64 v496 = At<u64>(a1, 0x0);
                                                    u64 v497 = At<u64>((void*)v496, 0x20);
                                                    u64 r85 = ((u64 (*)(void*, u64))v497)(a1, l34);
                                                    if ((((u32)r85 >> 0) & 1) != 0) {
                                                        u64 v498 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l35;
                                                        u64 t348 = (u64)(v498 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t348;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t349 = (u64)(t347 + l35);
                                                    u64 t350 = (u64)(l34 - t347);
                                                    if ((u8*)l34 != (u8*)t347) {
                                                        u64 nl34 = t350;
                                                        u64 nl35 = t349;
                                                        l34 = nl34;
                                                        l35 = nl35;
                                                        continue;
                                                    } else {
                                                        u64 v499 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t349;
                                                        u64 t351 = (u64)(v499 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t351;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v500 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc28, 0x0) = 0x0;
                                        u32 m417;
                                        if (v500 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                            u32 v501 = At<u32>(loc28, 0x0);
                                            u32 v502 = At<u32>(a1, 0x38);
                                            u32 m413;
                                            if (v502 != 0) {
                                                m413 = v501;
                                            } else {
                                                u32 t352 = (u32)__builtin_bswap32(v501);
                                                m413 = t352;
                                            }
                                            m417 = m413;
                                        } else {
                                            u64 v503 = At<u64>(a1, 0x20);
                                            u64 v504 = At<u64>(a1, 0x8);
                                            u64 t353 = (u64)((u8*)v503) + v504;
                                            u32 v505 = At<u32>((void*)t353, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v504 + 0x4;
                                            u64 v506 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v506 + 0x4;
                                            u32 m414;
                                            if (m13 == 0) {
                                                u32 t354 = (u32)__builtin_bswap32(v505);
                                                m414 = t354;
                                            } else {
                                                m414 = v505;
                                            }
                                            m417 = m414;
                                        }
                                        self->mUnk17C = m417;
                                    }
                                }
                            } else {
                                if (m9 == 0xFEB4ABEEu) {
                                    Fn_ReadVector3((loc28 + 0x0), a1);
                                    f32 v507 = At<f32>(loc28, 0x8);
                                    self->mUnk138 = v507;
                                    u64 v508 = At<u64>(loc28, 0x0);
                                    self->mUnk130 = v508;
                                } else {
                                    if (m9 != 0xFF5FFC0Bu) {
                                        u64 v509 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v510 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v509;
                                            u64 t355 = (u64)(v510 + (u64)m14);
                                            At<u64>(a1, 0x30) = t355;
                                        } else {
                                            u64 v511 = At<u64>(a1, 0x10);
                                            u64 l36 = (u64)m14;
                                            u64 l37 = v509;
                                            for (;;) {
                                                u64 t356 = (u64)(v511 - l37);
                                                u64 t357 = (u64)((l36 < t356) ? l36 : t356);
                                                if (t357 == 0) {
                                                    u64 v512 = At<u64>(a1, 0x0);
                                                    u64 v513 = At<u64>((void*)v512, 0x20);
                                                    u64 r88 = ((u64 (*)(void*, u64))v513)(a1, l36);
                                                    if ((((u32)r88 >> 0) & 1) != 0) {
                                                        u64 v514 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l37;
                                                        u64 t358 = (u64)(v514 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t358;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t359 = (u64)(t357 + l37);
                                                    u64 t360 = (u64)(l36 - t357);
                                                    if ((u8*)l36 != (u8*)t357) {
                                                        u64 nl36 = t360;
                                                        u64 nl37 = t359;
                                                        l36 = nl36;
                                                        l37 = nl37;
                                                        continue;
                                                    } else {
                                                        u64 v515 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t359;
                                                        u64 t361 = (u64)(v515 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t361;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v516 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(loc28, 0x0) = 0x0;
                                        u32 m428;
                                        if (v516 == 0) {
                                            Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                            u32 v517 = (u32)At<u8>(loc28, 0x0);
                                            m428 = v517;
                                        } else {
                                            u64 v518 = At<u64>(a1, 0x20);
                                            u64 v519 = At<u64>(a1, 0x8);
                                            u64 t362 = (u64)((u8*)v518) + v519;
                                            u32 v520 = (u32)At<u8>((void*)t362, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v519 + 0x1;
                                            u64 v521 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v521 + 0x1;
                                            m428 = v520;
                                        }
                                        u32 t363 = (u32)((m428 != 0x0u) ? 1 : 0);
                                        self->mUnk1B9 = (u8)t363;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t364 = (u32)((u32)l1 + 0x1u);
            if (t364 != t2) {
                l1 = (u64)t364;
                continue;
            } else {
                break;
            }
        }
    }
}
