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
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_710053AAFC(u64, void*, void*) __asm__("Fn_710053AAFC");
void Fn_7100A91F38(void*) __asm__("Fn_7100A91F38");
void Fn_7100AA0F90(void*) __asm__("Fn_7100AA0F90");
Pair2 Fn_7100AEC810(void*, void*, void*, u64) __asm__("Fn_7100AEC810");
Pair2 Fn_7100AF8280(void*, void*, void*, u64) __asm__("Fn_7100AF8280");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadLongSkipBlock(void*, void*) __asm__("_Z17ReadLongSkipBlockPjR12CInputStream");
void Fn_ReadProperties450F94(u64, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadPropsB13124(u64, void*, void*) __asm__("_Z15ReadPropsB13124P11PropsB13124R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsCE1490(u64, void*, void*) __asm__("_Z15ReadPropsCE1490P11PropsCE1490R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCE1578(u64, void*, void*) __asm__("_Z15ReadPropsCE1578P11PropsCE1578R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCE16FC(u64, void*, void*) __asm__("_Z15ReadPropsCE16FCP11PropsCE16FCR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjB7080C {
    u8 mPad0[0x58];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x18];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x10];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x380];
    u32 mUnk4A0;  // 0x4A0
    u8 mPad4A4[0x4];
    u64 mUnk4A8;  // 0x4A8
    u8 mPad4B0[0x150];
    u64 mUnk600;  // 0x600
    u64 mUnk608;  // 0x608
    u32 mUnk610;  // 0x610
    u32 mUnk614;  // 0x614
    u64 mUnk618;  // 0x618
    u8 mPad620[0x10];
    u32 mUnk630;  // 0x630
    u32 mUnk634;  // 0x634
    u32 mUnk638;  // 0x638
    u32 mUnk63C;  // 0x63C
    u32 mUnk640;  // 0x640
    u32 mUnk644;  // 0x644
    u32 mUnk648;  // 0x648
};

void Fn_7100B7080C(ObjB7080C* self, u8* a1, u8* a2) __asm__("Fn_7100B7080C");

// 0x7100B7080C
void Fn_7100B7080C(ObjB7080C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x130];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x98) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x98);  // cold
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
        At<void*>(frame, 0x88) = (u8*)self + 0x620;
        At<void*>(frame, 0x90) = (u8*)self + 0x600;
        At<void*>(frame, 0x78) = (u8*)self + 0x5E8;
        At<void*>(frame, 0x80) = (frame + 0xB8);
        At<void*>(frame, 0x70) = (u8*)self + 0x5B8;
        At<void*>(frame, 0x60) = (u8*)self + 0x558;
        At<void*>(frame, 0x68) = (u8*)self + 0x588;
        At<void*>(frame, 0x50) = (u8*)self + 0x4F8;
        At<void*>(frame, 0x58) = (u8*)self + 0x528;
        At<void*>(frame, 0x40) = (u8*)self + 0x4C0;
        At<void*>(frame, 0x48) = (u8*)self + 0x4C8;
        At<void*>(frame, 0x30) = (u8*)self + 0x4B0;
        At<void*>(frame, 0x38) = (u8*)self + 0x4B8;
        At<void*>(frame, 0x20) = (u8*)self + 0x68;
        At<void*>(frame, 0x28) = (u8*)self + 0x120;
        At<void*>(frame, 0x10) = (u8*)self + 0x30;
        At<void*>(frame, 0x18) = (u8*)self + 0x44;
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0x1C;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x98) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x98);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x98) = 0x0;
            u32 m14;
            u32 m13;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x98), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x98);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v16;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m14 = m11;
                m13 = v13;
            }
            if ((s32)m9 > (s32)0xF75D6D51u) {
                if ((s32)m9 <= (s32)0x419B1499u) {
                    if ((s32)m9 > (s32)0x239AD78Cu) {
                        if ((s32)m9 > (s32)0x283362AAu) {
                            if (m9 == 0x283362ABu) {
                                Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v21 = At<u64>(frame, 0x98);
                                u64 v22 = At<u64>(frame, 0xA0);
                                u64 v23 = At<u64>(frame, 0x10);
                                At<u64>((void*)v23, 0x0) = v21;
                                At<u64>((void*)v23, 0x8) = v22;
                                u32 v24 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v23, 0x10) = v24;
                            } else {
                                if (m9 != 0x30AD343Du) {
                                    u64 v25 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v26 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v25;
                                        u64 t8 = (u64)(v26 + (u64)m14);
                                        At<u64>(a1, 0x30) = t8;
                                    } else {
                                        u64 v27 = At<u64>(a1, 0x10);
                                        u64 l2 = (u64)m14;
                                        u64 l3 = v25;
                                        for (;;) {
                                            u64 t9 = (u64)(v27 - l3);
                                            u64 t10 = (u64)((l2 < t9) ? l2 : t9);
                                            if (t10 == 0) {
                                                u64 v28 = At<u64>(a1, 0x0);
                                                u64 v29 = At<u64>((void*)v28, 0x20);
                                                u64 r4 = ((u64 (*)(void*, u64))v29)(a1, l2);
                                                if ((((u32)r4 >> 0) & 1) != 0) {
                                                    u64 v30 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l3;
                                                    u64 t11 = (u64)(v30 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t11;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t12 = (u64)(t10 + l3);
                                                u64 t13 = (u64)(l2 - t10);
                                                if ((u8*)l2 != (u8*)t10) {
                                                    u64 nl2 = t13;
                                                    u64 nl3 = t12;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    u64 v31 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t12;
                                                    u64 t14 = (u64)(v31 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t14;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v32 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m24;
                                    if (v32 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                                        u32 v33 = At<u32>(frame, 0x98);
                                        u32 v34 = At<u32>(a1, 0x38);
                                        u32 m20;
                                        if (v34 != 0) {
                                            m20 = v33;
                                        } else {
                                            u32 t15 = (u32)__builtin_bswap32(v33);
                                            m20 = t15;
                                        }
                                        m24 = m20;
                                    } else {
                                        u64 v35 = At<u64>(a1, 0x20);
                                        u64 v36 = At<u64>(a1, 0x8);
                                        u64 t16 = (u64)((u8*)v35) + v36;
                                        u32 v37 = At<u32>((void*)t16, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v36 + 0x4;
                                        u64 v38 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v38 + 0x4;
                                        u32 m21;
                                        if (m13 == 0) {
                                            u32 t17 = (u32)__builtin_bswap32(v37);
                                            m21 = t17;
                                        } else {
                                            m21 = v37;
                                        }
                                        m24 = m21;
                                    }
                                    self->mUnk630 = m24;
                                }
                            }
                        } else {
                            if (m9 == 0x239AD78Du) {
                                u32 v39 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x98) = 0x0;
                                u32 m33;
                                if (v39 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                                    u32 v40 = At<u32>(frame, 0x98);
                                    u32 v41 = At<u32>(a1, 0x38);
                                    u32 m29;
                                    if (v41 != 0) {
                                        m29 = v40;
                                    } else {
                                        u32 t18 = (u32)__builtin_bswap32(v40);
                                        m29 = t18;
                                    }
                                    m33 = m29;
                                } else {
                                    u64 v42 = At<u64>(a1, 0x20);
                                    u64 v43 = At<u64>(a1, 0x8);
                                    u64 t19 = (u64)((u8*)v42) + v43;
                                    u32 v44 = At<u32>((void*)t19, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
                                    u64 v45 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
                                    u32 m30;
                                    if (m13 == 0) {
                                        u32 t20 = (u32)__builtin_bswap32(v44);
                                        m30 = t20;
                                    } else {
                                        m30 = v44;
                                    }
                                    m33 = m30;
                                }
                                self->mUnk63C = m33;
                            } else {
                                if (m9 != 0x25B2EDF1u) {
                                    u64 v46 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v47 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v46;
                                        u64 t21 = (u64)(v47 + (u64)m14);
                                        At<u64>(a1, 0x30) = t21;
                                    } else {
                                        u64 v48 = At<u64>(a1, 0x10);
                                        u64 l4 = (u64)m14;
                                        u64 l5 = v46;
                                        for (;;) {
                                            u64 t22 = (u64)(v48 - l5);
                                            u64 t23 = (u64)((l4 < t22) ? l4 : t22);
                                            if (t23 == 0) {
                                                u64 v49 = At<u64>(a1, 0x0);
                                                u64 v50 = At<u64>((void*)v49, 0x20);
                                                u64 r7 = ((u64 (*)(void*, u64))v50)(a1, l4);
                                                if ((((u32)r7 >> 0) & 1) != 0) {
                                                    u64 v51 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l5;
                                                    u64 t24 = (u64)(v51 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t24;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t25 = (u64)(t23 + l5);
                                                u64 t26 = (u64)(l4 - t23);
                                                if ((u8*)l4 != (u8*)t23) {
                                                    u64 nl4 = t26;
                                                    u64 nl5 = t25;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    u64 v52 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t25;
                                                    u64 t27 = (u64)(v52 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t27;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadLongSkipBlock((frame + 0x98), a1);
                                    u32 v53 = At<u32>(frame, 0x98);
                                    self->mUnkC8 = v53;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0xA856C1Bu) {
                            if (m9 == 0xA856C1Cu) {
                                u32 v54 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x98) = 0x0;
                                u32 m49;
                                if (v54 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                                    u32 v55 = At<u32>(frame, 0x98);
                                    u32 v56 = At<u32>(a1, 0x38);
                                    u32 m45;
                                    if (v56 != 0) {
                                        m45 = v55;
                                    } else {
                                        u32 t28 = (u32)__builtin_bswap32(v55);
                                        m45 = t28;
                                    }
                                    m49 = m45;
                                } else {
                                    u64 v57 = At<u64>(a1, 0x20);
                                    u64 v58 = At<u64>(a1, 0x8);
                                    u64 t29 = (u64)((u8*)v57) + v58;
                                    u32 v59 = At<u32>((void*)t29, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
                                    u64 v60 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
                                    u32 m46;
                                    if (m13 == 0) {
                                        u32 t30 = (u32)__builtin_bswap32(v59);
                                        m46 = t30;
                                    } else {
                                        m46 = v59;
                                    }
                                    m49 = m46;
                                }
                                self->mUnk648 = m49;
                            } else {
                                if (m9 != 0xF266685u) {
                                    u64 v61 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v62 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v61;
                                        u64 t31 = (u64)(v62 + (u64)m14);
                                        At<u64>(a1, 0x30) = t31;
                                    } else {
                                        u64 v63 = At<u64>(a1, 0x10);
                                        u64 l6 = (u64)m14;
                                        u64 l7 = v61;
                                        for (;;) {
                                            u64 t32 = (u64)(v63 - l7);
                                            u64 t33 = (u64)((l6 < t32) ? l6 : t32);
                                            if (t33 == 0) {
                                                u64 v64 = At<u64>(a1, 0x0);
                                                u64 v65 = At<u64>((void*)v64, 0x20);
                                                u64 r10 = ((u64 (*)(void*, u64))v65)(a1, l6);
                                                if ((((u32)r10 >> 0) & 1) != 0) {
                                                    u64 v66 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l7;
                                                    u64 t34 = (u64)(v66 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t34;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t35 = (u64)(t33 + l7);
                                                u64 t36 = (u64)(l6 - t33);
                                                if ((u8*)l6 != (u8*)t33) {
                                                    u64 nl6 = t36;
                                                    u64 nl7 = t35;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    u64 v67 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t35;
                                                    u64 t37 = (u64)(v67 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t37;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v68 = At<u64>(frame, 0x60);
                                    Fn_ReadPropsB13124(v68, a1, a2);
                                }
                            }
                        } else {
                            if (m9 == 0xF75D6D52u) {
                                u64 v69 = At<u64>(a2, 0x8);
                                new ((frame + 0x98)) Result(Fn_ReadStringRef3E41D0(a1, v69));
                                u64 v70 = self->mUnkA0;
                                u64 v71 = At<u64>(frame, 0xA0);
                                if (v70 == 0) {
                                    u64 m65;
                                    if (v70 != 0) {
                                        u32 m61;
                                        u32 t38 = __atomic_fetch_sub((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m61 = (u32)(t38 == 0x1u);
                                        if (m61 != 0) {
                                            u64 v72 = self->mUnkA0;
                                            if (!(v72 == 0)) {
                                                u64 v73 = At<u64>(G_710182C348, 0x10);
                                                u64 v74 = At<u64>(G_710182C348, 0);
                                                u64 t42 = (u64)(v72 - v74);
                                                u64 t43 = (u64)(t42 >> 17);
                                                u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                                                u64 t45 = (u64)((u8*)v73) + t44;
                                                u64 v75 = At<u64>((void*)t45, 0x0);
                                                u64 v76 = At<u64>(G_710182C368, 0);
                                                u64 t46 = (u64)((v75 == 0x0ull) ? v76 : v75);
                                                if (!(t46 == 0)) {
                                                    u64 v77 = At<u64>((void*)t46, 0x0);
                                                    u64 v78 = At<u64>((void*)v77, 0x30);
                                                    ((void (*)(u64, u64))v78)(t46, v72);
                                                }
                                            }
                                        }
                                        u64 v79 = At<u64>(frame, 0xA0);
                                        m65 = v79;
                                    } else {
                                        m65 = v71;
                                    }
                                    u64 v80 = At<u64>(frame, 0x98);
                                    self->mUnk98 = v80;
                                    self->mUnkA0 = m65;
                                    u64 v81 = At<u64>(frame, 0xA8);
                                    self->mUnkA8 = v81;
                                    if (!(m65 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v82 = At<u64>(frame, 0xA0);
                                        if (!(v82 == 0)) {
                                            u32 m70;
                                            u32 t51 = __atomic_fetch_sub((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m70 = (u32)(t51 != 0x1u);
                                            if (!(m70 != 0)) {
                                                u64 v83 = At<u64>(frame, 0xA0);
                                                if (!(v83 == 0)) {
                                                    u64 v84 = At<u64>(G_710182C348, 0x10);
                                                    u64 v85 = At<u64>(G_710182C348, 0);
                                                    u64 t55 = (u64)(v83 - v85);
                                                    u64 t56 = (u64)(t55 >> 17);
                                                    u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
                                                    u64 t58 = (u64)((u8*)v84) + t57;
                                                    u64 v86 = At<u64>((void*)t58, 0x0);
                                                    u64 v87 = At<u64>(G_710182C368, 0);
                                                    u64 t59 = (u64)((v86 == 0x0ull) ? v87 : v86);
                                                    if (!(t59 == 0)) {
                                                        u64 v88 = At<u64>((void*)t59, 0x0);
                                                        u64 v89 = At<u64>((void*)v88, 0x30);
                                                        ((void (*)(u64, u64))v89)(t59, v83);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v70 == (u8*)v71) {
                                        u64 v90 = At<u64>(frame, 0x98);
                                        self->mUnk98 = v90;
                                        u64 v91 = At<u64>(frame, 0xA8);
                                        self->mUnkA8 = v91;
                                        u32 m76;
                                        u32 t60 = __atomic_fetch_sub((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m76 = (u32)(t60 != 0x1u);
                                        if (!(m76 != 0)) {
                                            u64 v92 = At<u64>(frame, 0xA0);
                                            if (!(v92 == 0)) {
                                                u64 v93 = At<u64>(G_710182C348, 0x10);
                                                u64 v94 = At<u64>(G_710182C348, 0);
                                                u64 t64 = (u64)(v92 - v94);
                                                u64 t65 = (u64)(t64 >> 17);
                                                u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                                                u64 t67 = (u64)((u8*)v93) + t66;
                                                u64 v95 = At<u64>((void*)t67, 0x0);
                                                u64 v96 = At<u64>(G_710182C368, 0);
                                                u64 t68 = (u64)((v95 == 0x0ull) ? v96 : v95);
                                                if (!(t68 == 0)) {
                                                    u64 v97 = At<u64>((void*)t68, 0x0);
                                                    u64 v98 = At<u64>((void*)v97, 0x30);
                                                    ((void (*)(u64, u64))v98)(t68, v92);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m86;
                                        if (v70 != 0) {
                                            u32 m82;
                                            u32 t69 = __atomic_fetch_sub((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m82 = (u32)(t69 == 0x1u);
                                            if (m82 != 0) {
                                                u64 v99 = self->mUnkA0;
                                                if (!(v99 == 0)) {
                                                    u64 v100 = At<u64>(G_710182C348, 0x10);
                                                    u64 v101 = At<u64>(G_710182C348, 0);
                                                    u64 t73 = (u64)(v99 - v101);
                                                    u64 t74 = (u64)(t73 >> 17);
                                                    u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
                                                    u64 t76 = (u64)((u8*)v100) + t75;
                                                    u64 v102 = At<u64>((void*)t76, 0x0);
                                                    u64 v103 = At<u64>(G_710182C368, 0);
                                                    u64 t77 = (u64)((v102 == 0x0ull) ? v103 : v102);
                                                    if (!(t77 == 0)) {
                                                        u64 v104 = At<u64>((void*)t77, 0x0);
                                                        u64 v105 = At<u64>((void*)v104, 0x30);
                                                        ((void (*)(u64, u64))v105)(t77, v99);
                                                    }
                                                }
                                            }
                                            u64 v106 = At<u64>(frame, 0xA0);
                                            m86 = v106;
                                        } else {
                                            m86 = v71;
                                        }
                                        u64 v107 = At<u64>(frame, 0x98);
                                        self->mUnk98 = v107;
                                        self->mUnkA0 = m86;
                                        u64 v108 = At<u64>(frame, 0xA8);
                                        self->mUnkA8 = v108;
                                        if (!(m86 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v109 = At<u64>(frame, 0xA0);
                                            if (!(v109 == 0)) {
                                                u32 m91;
                                                u32 t82 = __atomic_fetch_sub((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m91 = (u32)(t82 != 0x1u);
                                                if (!(m91 != 0)) {
                                                    u64 v110 = At<u64>(frame, 0xA0);
                                                    if (!(v110 == 0)) {
                                                        u64 v111 = At<u64>(G_710182C348, 0x10);
                                                        u64 v112 = At<u64>(G_710182C348, 0);
                                                        u64 t86 = (u64)(v110 - v112);
                                                        u64 t87 = (u64)(t86 >> 17);
                                                        u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);
                                                        u64 t89 = (u64)((u8*)v111) + t88;
                                                        u64 v113 = At<u64>((void*)t89, 0x0);
                                                        u64 v114 = At<u64>(G_710182C368, 0);
                                                        u64 t90 = (u64)((v113 == 0x0ull) ? v114 : v113);
                                                        if (!(t90 == 0)) {
                                                            u64 v115 = At<u64>((void*)t90, 0x0);
                                                            u64 v116 = At<u64>((void*)v115, 0x30);
                                                            ((void (*)(u64, u64))v116)(t90, v110);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m9 != 0x83C7E82u) {
                                    u64 v117 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v118 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v117;
                                        u64 t91 = (u64)(v118 + (u64)m14);
                                        At<u64>(a1, 0x30) = t91;
                                    } else {
                                        u64 v119 = At<u64>(a1, 0x10);
                                        u64 l8 = (u64)m14;
                                        u64 l9 = v117;
                                        for (;;) {
                                            u64 t92 = (u64)(v119 - l9);
                                            u64 t93 = (u64)((l8 < t92) ? l8 : t92);
                                            if (t93 == 0) {
                                                u64 v120 = At<u64>(a1, 0x0);
                                                u64 v121 = At<u64>((void*)v120, 0x20);
                                                u64 r18 = ((u64 (*)(void*, u64))v121)(a1, l8);
                                                if ((((u32)r18 >> 0) & 1) != 0) {
                                                    u64 v122 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t94 = (u64)(v122 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t94;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t95 = (u64)(t93 + l9);
                                                u64 t96 = (u64)(l8 - t93);
                                                if ((u8*)l8 != (u8*)t93) {
                                                    u64 nl8 = t96;
                                                    u64 nl9 = t95;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v123 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t95;
                                                    u64 t97 = (u64)(v123 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t97;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_7100144F8C((frame + 0x98), a1);
                                    u64 v124 = At<u64>(frame, 0x98);
                                    u64 v125 = At<u64>(frame, 0xA0);
                                    self->mUnk58 = v124;
                                    self->mUnk60 = v125;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x72F030F7u) {
                        if ((s32)m9 > (s32)0x6EDCC1AEu) {
                            if (m9 == 0x6EDCC1AFu) {
                                u32 v126 = self->mUnk110;
                                Pair2 p20 = Fn_7100AF8280((u8*)self + 0x100, a1, a2, (u64)v126);
                                u64 r20 = p20.x;
                                u64 y20 = p20.y;
                                if (!((u32)r20 == 0)) {
                                    u64 l10 = y20;
                                    u64 l11 = (u64)(u32)r20;
                                    for (;;) {
                                        Fn_7100A91F38((u8*)self + 0x100);
                                        u64 v127 = self->mUnk118;
                                        u64 v128 = (u64)(s32)self->mUnk110;
                                        u64 t98 = (u64)(v127 + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)0x50u);
                                        u64 t99 = (u64)(t98 - 0x50ull);
                                        Pair2 p22 = Fn_ReadPropsCE1578(t99, a1, a2);
                                        u64 r22 = p22.x;
                                        u64 y22 = p22.y;
                                        u32 t100 = (u32)((u32)l11 - 0x1u);
                                        if ((u32)l11 != 0x1u) {
                                            u64 nl10 = y22;
                                            u64 nl11 = (u64)t100;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                if (m9 != 0x72036594u) {
                                    u64 v129 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v130 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v129;
                                        u64 t101 = (u64)(v130 + (u64)m14);
                                        At<u64>(a1, 0x30) = t101;
                                    } else {
                                        u64 v131 = At<u64>(a1, 0x10);
                                        u64 l12 = (u64)m14;
                                        u64 l13 = v129;
                                        for (;;) {
                                            u64 t102 = (u64)(v131 - l13);
                                            u64 t103 = (u64)((l12 < t102) ? l12 : t102);
                                            if (t103 == 0) {
                                                u64 v132 = At<u64>(a1, 0x0);
                                                u64 v133 = At<u64>((void*)v132, 0x20);
                                                u64 r23 = ((u64 (*)(void*, u64))v133)(a1, l12);
                                                if ((((u32)r23 >> 0) & 1) != 0) {
                                                    u64 v134 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l13;
                                                    u64 t104 = (u64)(v134 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t104;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t105 = (u64)(t103 + l13);
                                                u64 t106 = (u64)(l12 - t103);
                                                if ((u8*)l12 != (u8*)t103) {
                                                    u64 nl12 = t106;
                                                    u64 nl13 = t105;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    u64 v135 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t105;
                                                    u64 t107 = (u64)(v135 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t107;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v136 = At<u64>(frame, 0x50);
                                    Fn_ReadPropsB13124(v136, a1, a2);
                                }
                            }
                        } else {
                            if (m9 == 0x419B149Au) {
                                u64 v137 = At<u64>(frame, 0x40);
                                Fn_ReadProperties450F94(v137, a1);
                            } else {
                                if (m9 != 0x5930282Cu) {
                                    u64 v138 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v139 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v138;
                                        u64 t108 = (u64)(v139 + (u64)m14);
                                        At<u64>(a1, 0x30) = t108;
                                    } else {
                                        u64 v140 = At<u64>(a1, 0x10);
                                        u64 l14 = (u64)m14;
                                        u64 l15 = v138;
                                        for (;;) {
                                            u64 t109 = (u64)(v140 - l15);
                                            u64 t110 = (u64)((l14 < t109) ? l14 : t109);
                                            if (t110 == 0) {
                                                u64 v141 = At<u64>(a1, 0x0);
                                                u64 v142 = At<u64>((void*)v141, 0x20);
                                                u64 r26 = ((u64 (*)(void*, u64))v142)(a1, l14);
                                                if ((((u32)r26 >> 0) & 1) != 0) {
                                                    u64 v143 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l15;
                                                    u64 t111 = (u64)(v143 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t111;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t112 = (u64)(t110 + l15);
                                                u64 t113 = (u64)(l14 - t110);
                                                if ((u8*)l14 != (u8*)t110) {
                                                    u64 nl14 = t113;
                                                    u64 nl15 = t112;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    u64 v144 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t112;
                                                    u64 t114 = (u64)(v144 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t114;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                    u64 v145 = At<u64>(frame, 0x98);
                                    u64 v146 = At<u64>(frame, 0xA0);
                                    u64 v147 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v147, 0x0) = v145;
                                    At<u64>((void*)v147, 0x8) = v146;
                                    u32 v148 = At<u32>(frame, 0xA8);
                                    At<u32>((void*)v147, 0x10) = v148;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x7AB1B5B5u) {
                            if (m9 == 0x72F030F8u) {
                                u32 v149 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x98) = 0x0;
                                u32 m142;
                                if (v149 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                                    u32 v150 = At<u32>(frame, 0x98);
                                    u32 v151 = At<u32>(a1, 0x38);
                                    u32 m138;
                                    if (v151 != 0) {
                                        m138 = v150;
                                    } else {
                                        u32 t115 = (u32)__builtin_bswap32(v150);
                                        m138 = t115;
                                    }
                                    m142 = m138;
                                } else {
                                    u64 v152 = At<u64>(a1, 0x20);
                                    u64 v153 = At<u64>(a1, 0x8);
                                    u64 t116 = (u64)((u8*)v152) + v153;
                                    u32 v154 = At<u32>((void*)t116, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v153 + 0x4;
                                    u64 v155 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v155 + 0x4;
                                    u32 m139;
                                    if (m13 == 0) {
                                        u32 t117 = (u32)__builtin_bswap32(v154);
                                        m139 = t117;
                                    } else {
                                        m139 = v154;
                                    }
                                    m142 = m139;
                                }
                                self->mUnk644 = m142;
                            } else {
                                if (m9 != 0x75EB8540u) {
                                    u64 v156 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v157 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v156;
                                        u64 t118 = (u64)(v157 + (u64)m14);
                                        At<u64>(a1, 0x30) = t118;
                                    } else {
                                        u64 v158 = At<u64>(a1, 0x10);
                                        u64 l16 = (u64)m14;
                                        u64 l17 = v156;
                                        for (;;) {
                                            u64 t119 = (u64)(v158 - l17);
                                            u64 t120 = (u64)((l16 < t119) ? l16 : t119);
                                            if (t120 == 0) {
                                                u64 v159 = At<u64>(a1, 0x0);
                                                u64 v160 = At<u64>((void*)v159, 0x20);
                                                u64 r29 = ((u64 (*)(void*, u64))v160)(a1, l16);
                                                if ((((u32)r29 >> 0) & 1) != 0) {
                                                    u64 v161 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l17;
                                                    u64 t121 = (u64)(v161 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t121;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t122 = (u64)(t120 + l17);
                                                u64 t123 = (u64)(l16 - t120);
                                                if ((u8*)l16 != (u8*)t120) {
                                                    u64 nl16 = t123;
                                                    u64 nl17 = t122;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    u64 v162 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t122;
                                                    u64 t124 = (u64)(v162 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t124;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadKeyList1E2D58((frame + 0x98), a1, 0x0);
                                    u64 v163 = At<u64>(frame, 0x90);
                                    if ((u8*)((frame + 0x98)) == (u8*)v163) {
                                        u64 v164 = At<u64>(frame, 0x80);
                                        u64 v165 = At<u64>(frame, 0x88);
                                        u64 v166 = At<u64>(frame, 0xB0);
                                        u64 v167 = At<u64>(frame, 0xA0);
                                        u64 v168 = At<u64>((void*)v164, 0x0);
                                        At<u64>((void*)v165, 0x0) = v168;
                                        u32 v169 = At<u32>((void*)v164, 0x7);
                                        At<u32>((void*)v165, 0x7) = v169;
                                        if (!((u8*)v167 == (u8*)v166)) {
                                            if (!(v166 == 0)) {
                                                u64 v170 = At<u64>(G_710182C348, 0x10);
                                                u64 v171 = At<u64>(G_710182C348, 0);
                                                u64 t125 = (u64)(v166 - v171);
                                                u64 t126 = (u64)(t125 >> 17);
                                                u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
                                                u64 t128 = (u64)((u8*)v170) + t127;
                                                u64 v172 = At<u64>((void*)t128, 0x0);
                                                u64 v173 = At<u64>(G_710182C368, 0);
                                                u64 t129 = (u64)((v172 == 0x0ull) ? v173 : v172);
                                                if (!(t129 == 0)) {
                                                    u64 v174 = At<u64>((void*)t129, 0x0);
                                                    u64 v175 = At<u64>((void*)v174, 0x30);
                                                    ((void (*)(u64, u64))v175)(t129, v166);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v176 = self->mUnk618;
                                        self->mUnk610 = 0x0;
                                        if (!(v176 == 0)) {
                                            u64 v177 = self->mUnk608;
                                            if ((u8*)v177 != (u8*)v176) {
                                                u64 v178 = At<u64>(G_710182C348, 0x10);
                                                u64 v179 = At<u64>(G_710182C348, 0);
                                                u64 t130 = (u64)(v176 - v179);
                                                u64 t131 = (u64)(t130 >> 17);
                                                u64 t132 = (u64)(t131 & 0x7FFFFFFFFFF8ull);
                                                u64 t133 = (u64)((u8*)v178) + t132;
                                                u64 v180 = At<u64>((void*)t133, 0x0);
                                                u64 v181 = At<u64>(G_710182C368, 0);
                                                u64 t134 = (u64)((v180 == 0x0ull) ? v181 : v180);
                                                if (!(t134 == 0)) {
                                                    u64 v182 = At<u64>((void*)t134, 0x0);
                                                    u64 v183 = At<u64>((void*)v182, 0x30);
                                                    ((void (*)(u64, u64))v183)(t134, v176);
                                                }
                                            }
                                        }
                                        u64 v184 = At<u64>(frame, 0x98);
                                        u64 v185 = At<u64>(frame, 0xA0);
                                        self->mUnk608 = 0x0;
                                        self->mUnk600 = v184;
                                        if (v185 != 0) {
                                            u64 m184;
                                            if (v185 == (u64)(u64)((frame + 0x98))) {
                                                u64 v186 = At<u64>(frame, 0x90);
                                                m184 = v186;
                                            } else {
                                                At<void*>(frame, 0xA0) = (frame + 0x98);
                                                m184 = v185;
                                            }
                                            self->mUnk608 = m184;
                                        } else {
                                            At<void*>(frame, 0xA0) = (frame + 0x98);
                                        }
                                        u32 v187 = At<u32>(frame, 0xA8);
                                        u32 v188 = At<u32>(frame, 0xAC);
                                        self->mUnk610 = v187;
                                        u64 v189 = At<u64>(frame, 0x80);
                                        u64 v190 = At<u64>(frame, 0xB0);
                                        u64 v191 = At<u64>((void*)v189, 0x0);
                                        self->mUnk614 = v188;
                                        u64 v192 = At<u64>(frame, 0x88);
                                        self->mUnk618 = v190;
                                        At<u64>((void*)v192, 0x0) = v191;
                                        u32 v193 = At<u32>((void*)v189, 0x7);
                                        At<u32>((void*)v192, 0x7) = v193;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x7AB1B5B6u) {
                                u64 v194 = At<u64>(a2, 0x8);
                                new ((frame + 0x98)) Result(Fn_ReadStringRef3E41D0(a1, v194));
                                u64 v195 = self->mUnkF0;
                                u64 v196 = At<u64>(frame, 0xA0);
                                if (v195 == 0) {
                                    u64 m202;
                                    if (v195 != 0) {
                                        u32 m198;
                                        u32 t135 = __atomic_fetch_sub((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m198 = (u32)(t135 == 0x1u);
                                        if (m198 != 0) {
                                            u64 v197 = self->mUnkF0;
                                            if (!(v197 == 0)) {
                                                u64 v198 = At<u64>(G_710182C348, 0x10);
                                                u64 v199 = At<u64>(G_710182C348, 0);
                                                u64 t139 = (u64)(v197 - v199);
                                                u64 t140 = (u64)(t139 >> 17);
                                                u64 t141 = (u64)(t140 & 0x7FFFFFFFFFF8ull);
                                                u64 t142 = (u64)((u8*)v198) + t141;
                                                u64 v200 = At<u64>((void*)t142, 0x0);
                                                u64 v201 = At<u64>(G_710182C368, 0);
                                                u64 t143 = (u64)((v200 == 0x0ull) ? v201 : v200);
                                                if (!(t143 == 0)) {
                                                    u64 v202 = At<u64>((void*)t143, 0x0);
                                                    u64 v203 = At<u64>((void*)v202, 0x30);
                                                    ((void (*)(u64, u64))v203)(t143, v197);
                                                }
                                            }
                                        }
                                        u64 v204 = At<u64>(frame, 0xA0);
                                        m202 = v204;
                                    } else {
                                        m202 = v196;
                                    }
                                    u64 v205 = At<u64>(frame, 0x98);
                                    self->mUnkE8 = v205;
                                    self->mUnkF0 = m202;
                                    u64 v206 = At<u64>(frame, 0xA8);
                                    self->mUnkF8 = v206;
                                    if (!(m202 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m202 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v207 = At<u64>(frame, 0xA0);
                                        if (!(v207 == 0)) {
                                            u32 m207;
                                            u32 t148 = __atomic_fetch_sub((u32*)((u8*)v207 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m207 = (u32)(t148 != 0x1u);
                                            if (!(m207 != 0)) {
                                                u64 v208 = At<u64>(frame, 0xA0);
                                                if (!(v208 == 0)) {
                                                    u64 v209 = At<u64>(G_710182C348, 0x10);
                                                    u64 v210 = At<u64>(G_710182C348, 0);
                                                    u64 t152 = (u64)(v208 - v210);
                                                    u64 t153 = (u64)(t152 >> 17);
                                                    u64 t154 = (u64)(t153 & 0x7FFFFFFFFFF8ull);
                                                    u64 t155 = (u64)((u8*)v209) + t154;
                                                    u64 v211 = At<u64>((void*)t155, 0x0);
                                                    u64 v212 = At<u64>(G_710182C368, 0);
                                                    u64 t156 = (u64)((v211 == 0x0ull) ? v212 : v211);
                                                    if (!(t156 == 0)) {
                                                        u64 v213 = At<u64>((void*)t156, 0x0);
                                                        u64 v214 = At<u64>((void*)v213, 0x30);
                                                        ((void (*)(u64, u64))v214)(t156, v208);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v195 == (u8*)v196) {
                                        u64 v215 = At<u64>(frame, 0x98);
                                        self->mUnkE8 = v215;
                                        u64 v216 = At<u64>(frame, 0xA8);
                                        self->mUnkF8 = v216;
                                        u32 m213;
                                        u32 t157 = __atomic_fetch_sub((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m213 = (u32)(t157 != 0x1u);
                                        if (!(m213 != 0)) {
                                            u64 v217 = At<u64>(frame, 0xA0);
                                            if (!(v217 == 0)) {
                                                u64 v218 = At<u64>(G_710182C348, 0x10);
                                                u64 v219 = At<u64>(G_710182C348, 0);
                                                u64 t161 = (u64)(v217 - v219);
                                                u64 t162 = (u64)(t161 >> 17);
                                                u64 t163 = (u64)(t162 & 0x7FFFFFFFFFF8ull);
                                                u64 t164 = (u64)((u8*)v218) + t163;
                                                u64 v220 = At<u64>((void*)t164, 0x0);
                                                u64 v221 = At<u64>(G_710182C368, 0);
                                                u64 t165 = (u64)((v220 == 0x0ull) ? v221 : v220);
                                                if (!(t165 == 0)) {
                                                    u64 v222 = At<u64>((void*)t165, 0x0);
                                                    u64 v223 = At<u64>((void*)v222, 0x30);
                                                    ((void (*)(u64, u64))v223)(t165, v217);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m223;
                                        if (v195 != 0) {
                                            u32 m219;
                                            u32 t166 = __atomic_fetch_sub((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m219 = (u32)(t166 == 0x1u);
                                            if (m219 != 0) {
                                                u64 v224 = self->mUnkF0;
                                                if (!(v224 == 0)) {
                                                    u64 v225 = At<u64>(G_710182C348, 0x10);
                                                    u64 v226 = At<u64>(G_710182C348, 0);
                                                    u64 t170 = (u64)(v224 - v226);
                                                    u64 t171 = (u64)(t170 >> 17);
                                                    u64 t172 = (u64)(t171 & 0x7FFFFFFFFFF8ull);
                                                    u64 t173 = (u64)((u8*)v225) + t172;
                                                    u64 v227 = At<u64>((void*)t173, 0x0);
                                                    u64 v228 = At<u64>(G_710182C368, 0);
                                                    u64 t174 = (u64)((v227 == 0x0ull) ? v228 : v227);
                                                    if (!(t174 == 0)) {
                                                        u64 v229 = At<u64>((void*)t174, 0x0);
                                                        u64 v230 = At<u64>((void*)v229, 0x30);
                                                        ((void (*)(u64, u64))v230)(t174, v224);
                                                    }
                                                }
                                            }
                                            u64 v231 = At<u64>(frame, 0xA0);
                                            m223 = v231;
                                        } else {
                                            m223 = v196;
                                        }
                                        u64 v232 = At<u64>(frame, 0x98);
                                        self->mUnkE8 = v232;
                                        self->mUnkF0 = m223;
                                        u64 v233 = At<u64>(frame, 0xA8);
                                        self->mUnkF8 = v233;
                                        if (!(m223 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v234 = At<u64>(frame, 0xA0);
                                            if (!(v234 == 0)) {
                                                u32 m228;
                                                u32 t179 = __atomic_fetch_sub((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m228 = (u32)(t179 != 0x1u);
                                                if (!(m228 != 0)) {
                                                    u64 v235 = At<u64>(frame, 0xA0);
                                                    if (!(v235 == 0)) {
                                                        u64 v236 = At<u64>(G_710182C348, 0x10);
                                                        u64 v237 = At<u64>(G_710182C348, 0);
                                                        u64 t183 = (u64)(v235 - v237);
                                                        u64 t184 = (u64)(t183 >> 17);
                                                        u64 t185 = (u64)(t184 & 0x7FFFFFFFFFF8ull);
                                                        u64 t186 = (u64)((u8*)v236) + t185;
                                                        u64 v238 = At<u64>((void*)t186, 0x0);
                                                        u64 v239 = At<u64>(G_710182C368, 0);
                                                        u64 t187 = (u64)((v238 == 0x0ull) ? v239 : v238);
                                                        if (!(t187 == 0)) {
                                                            u64 v240 = At<u64>((void*)t187, 0x0);
                                                            u64 v241 = At<u64>((void*)v240, 0x30);
                                                            ((void (*)(u64, u64))v241)(t187, v235);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m9 == 0x7ACDCACDu) {
                                    u64 v242 = At<u64>(frame, 0x78);
                                    Fn_ReadPropsCE1490(v242, a1, a2);
                                } else {
                                    if (m9 != 0x7E9B9463u) {
                                        u64 v243 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v244 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v243;
                                            u64 t188 = (u64)(v244 + (u64)m14);
                                            At<u64>(a1, 0x30) = t188;
                                        } else {
                                            u64 v245 = At<u64>(a1, 0x10);
                                            u64 l18 = (u64)m14;
                                            u64 l19 = v243;
                                            for (;;) {
                                                u64 t189 = (u64)(v245 - l19);
                                                u64 t190 = (u64)((l18 < t189) ? l18 : t189);
                                                if (t190 == 0) {
                                                    u64 v246 = At<u64>(a1, 0x0);
                                                    u64 v247 = At<u64>((void*)v246, 0x20);
                                                    u64 r40 = ((u64 (*)(void*, u64))v247)(a1, l18);
                                                    if ((((u32)r40 >> 0) & 1) != 0) {
                                                        u64 v248 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l19;
                                                        u64 t191 = (u64)(v248 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t191;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t192 = (u64)(t190 + l19);
                                                    u64 t193 = (u64)(l18 - t190);
                                                    if ((u8*)l18 != (u8*)t190) {
                                                        u64 nl18 = t193;
                                                        u64 nl19 = t192;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        continue;
                                                    } else {
                                                        u64 v249 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t192;
                                                        u64 t194 = (u64)(v249 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t194;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v250 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m241;
                                        if (v250 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                                            u32 v251 = At<u32>(frame, 0x98);
                                            u32 v252 = At<u32>(a1, 0x38);
                                            u32 m237;
                                            if (v252 != 0) {
                                                m237 = v251;
                                            } else {
                                                u32 t195 = (u32)__builtin_bswap32(v251);
                                                m237 = t195;
                                            }
                                            m241 = m237;
                                        } else {
                                            u64 v253 = At<u64>(a1, 0x20);
                                            u64 v254 = At<u64>(a1, 0x8);
                                            u64 t196 = (u64)((u8*)v253) + v254;
                                            u32 v255 = At<u32>((void*)t196, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v254 + 0x4;
                                            u64 v256 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v256 + 0x4;
                                            u32 m238;
                                            if (m13 == 0) {
                                                u32 t197 = (u32)__builtin_bswap32(v255);
                                                m238 = t197;
                                            } else {
                                                m238 = v255;
                                            }
                                            m241 = m238;
                                        }
                                        self->mUnk634 = m241;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0xB89DE093u) {
                    if ((s32)m9 > (s32)0xAB3F5C75u) {
                        if ((s32)m9 > (s32)0xB194E04Cu) {
                            if (m9 == 0xB194E04Du) {
                                u32 v257 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x98) = 0x0;
                                u32 m258;
                                if (v257 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                                    u32 v258 = At<u32>(frame, 0x98);
                                    u32 v259 = At<u32>(a1, 0x38);
                                    u32 m254;
                                    if (v259 != 0) {
                                        m254 = v258;
                                    } else {
                                        u32 t198 = (u32)__builtin_bswap32(v258);
                                        m254 = t198;
                                    }
                                    m258 = m254;
                                } else {
                                    u64 v260 = At<u64>(a1, 0x20);
                                    u64 v261 = At<u64>(a1, 0x8);
                                    u64 t199 = (u64)((u8*)v260) + v261;
                                    u32 v262 = At<u32>((void*)t199, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v261 + 0x4;
                                    u64 v263 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v263 + 0x4;
                                    u32 m255;
                                    if (m13 == 0) {
                                        u32 t200 = (u32)__builtin_bswap32(v262);
                                        m255 = t200;
                                    } else {
                                        m255 = v262;
                                    }
                                    m258 = m255;
                                }
                                self->mUnk638 = m258;
                            } else {
                                if (m9 != 0xB8891F6Fu) {
                                    u64 v264 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v265 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v264;
                                        u64 t201 = (u64)(v265 + (u64)m14);
                                        At<u64>(a1, 0x30) = t201;
                                    } else {
                                        u64 v266 = At<u64>(a1, 0x10);
                                        u64 l20 = (u64)m14;
                                        u64 l21 = v264;
                                        for (;;) {
                                            u64 t202 = (u64)(v266 - l21);
                                            u64 t203 = (u64)((l20 < t202) ? l20 : t202);
                                            if (t203 == 0) {
                                                u64 v267 = At<u64>(a1, 0x0);
                                                u64 v268 = At<u64>((void*)v267, 0x20);
                                                u64 r43 = ((u64 (*)(void*, u64))v268)(a1, l20);
                                                if ((((u32)r43 >> 0) & 1) != 0) {
                                                    u64 v269 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l21;
                                                    u64 t204 = (u64)(v269 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t204;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t205 = (u64)(t203 + l21);
                                                u64 t206 = (u64)(l20 - t203);
                                                if ((u8*)l20 != (u8*)t203) {
                                                    u64 nl20 = t206;
                                                    u64 nl21 = t205;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    u64 v270 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t205;
                                                    u64 t207 = (u64)(v270 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t207;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadLongSkipBlock((frame + 0x98), a1);
                                    u32 v271 = At<u32>(frame, 0x98);
                                    self->mUnkCC = v271;
                                }
                            }
                        } else {
                            if (m9 == 0xAB3F5C76u) {
                                Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v272 = At<u64>(frame, 0x98);
                                u64 v273 = At<u64>(frame, 0xA0);
                                u64 v274 = At<u64>(frame, 0x18);
                                At<u64>((void*)v274, 0x0) = v272;
                                At<u64>((void*)v274, 0x8) = v273;
                                u32 v275 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v274, 0x10) = v275;
                            } else {
                                if (m9 != 0xACC89DE3u) {
                                    u64 v276 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v277 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v276;
                                        u64 t208 = (u64)(v277 + (u64)m14);
                                        At<u64>(a1, 0x30) = t208;
                                    } else {
                                        u64 v278 = At<u64>(a1, 0x10);
                                        u64 l22 = (u64)m14;
                                        u64 l23 = v276;
                                        for (;;) {
                                            u64 t209 = (u64)(v278 - l23);
                                            u64 t210 = (u64)((l22 < t209) ? l22 : t209);
                                            if (t210 == 0) {
                                                u64 v279 = At<u64>(a1, 0x0);
                                                u64 v280 = At<u64>((void*)v279, 0x20);
                                                u64 r46 = ((u64 (*)(void*, u64))v280)(a1, l22);
                                                if ((((u32)r46 >> 0) & 1) != 0) {
                                                    u64 v281 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l23;
                                                    u64 t211 = (u64)(v281 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t211;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t212 = (u64)(t210 + l23);
                                                u64 t213 = (u64)(l22 - t210);
                                                if ((u8*)l22 != (u8*)t210) {
                                                    u64 nl22 = t213;
                                                    u64 nl23 = t212;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    u64 v282 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t212;
                                                    u64 t214 = (u64)(v282 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t214;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                    u64 v283 = At<u64>(frame, 0x98);
                                    u64 v284 = At<u64>(frame, 0xA0);
                                    u64 v285 = At<u64>(frame, 0x20);
                                    At<u64>((void*)v285, 0x0) = v283;
                                    At<u64>((void*)v285, 0x8) = v284;
                                    u32 v286 = At<u32>(frame, 0xA8);
                                    At<u32>((void*)v285, 0x10) = v286;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0x929BC18Du) {
                            if (m9 == 0x929BC18Eu) {
                                u64 v287 = At<u64>(frame, 0x68);
                                Fn_ReadPropsB13124(v287, a1, a2);
                            } else {
                                if (m9 != 0xA8813545u) {
                                    u64 v288 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v289 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v288;
                                        u64 t215 = (u64)(v289 + (u64)m14);
                                        At<u64>(a1, 0x30) = t215;
                                    } else {
                                        u64 v290 = At<u64>(a1, 0x10);
                                        u64 l24 = (u64)m14;
                                        u64 l25 = v288;
                                        for (;;) {
                                            u64 t216 = (u64)(v290 - l25);
                                            u64 t217 = (u64)((l24 < t216) ? l24 : t216);
                                            if (t217 == 0) {
                                                u64 v291 = At<u64>(a1, 0x0);
                                                u64 v292 = At<u64>((void*)v291, 0x20);
                                                u64 r49 = ((u64 (*)(void*, u64))v292)(a1, l24);
                                                if ((((u32)r49 >> 0) & 1) != 0) {
                                                    u64 v293 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l25;
                                                    u64 t218 = (u64)(v293 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t218;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t219 = (u64)(t217 + l25);
                                                u64 t220 = (u64)(l24 - t217);
                                                if ((u8*)l24 != (u8*)t217) {
                                                    u64 nl24 = t220;
                                                    u64 nl25 = t219;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                } else {
                                                    u64 v294 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t219;
                                                    u64 t221 = (u64)(v294 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t221;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v295 = At<u64>(a2, 0x8);
                                    new ((frame + 0x98)) Result(Fn_ReadStringRef3E41D0(a1, v295));
                                    u64 v296 = self->mUnkB8;
                                    u64 v297 = At<u64>(frame, 0xA0);
                                    if (v296 == 0) {
                                        u64 m290;
                                        if (v296 != 0) {
                                            u32 m286;
                                            u32 t222 = __atomic_fetch_sub((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m286 = (u32)(t222 == 0x1u);
                                            if (m286 != 0) {
                                                u64 v298 = self->mUnkB8;
                                                if (!(v298 == 0)) {
                                                    u64 v299 = At<u64>(G_710182C348, 0x10);
                                                    u64 v300 = At<u64>(G_710182C348, 0);
                                                    u64 t226 = (u64)(v298 - v300);
                                                    u64 t227 = (u64)(t226 >> 17);
                                                    u64 t228 = (u64)(t227 & 0x7FFFFFFFFFF8ull);
                                                    u64 t229 = (u64)((u8*)v299) + t228;
                                                    u64 v301 = At<u64>((void*)t229, 0x0);
                                                    u64 v302 = At<u64>(G_710182C368, 0);
                                                    u64 t230 = (u64)((v301 == 0x0ull) ? v302 : v301);
                                                    if (!(t230 == 0)) {
                                                        u64 v303 = At<u64>((void*)t230, 0x0);
                                                        u64 v304 = At<u64>((void*)v303, 0x30);
                                                        ((void (*)(u64, u64))v304)(t230, v298);
                                                    }
                                                }
                                            }
                                            u64 v305 = At<u64>(frame, 0xA0);
                                            m290 = v305;
                                        } else {
                                            m290 = v297;
                                        }
                                        u64 v306 = At<u64>(frame, 0x98);
                                        self->mUnkB0 = v306;
                                        self->mUnkB8 = m290;
                                        u64 v307 = At<u64>(frame, 0xA8);
                                        self->mUnkC0 = v307;
                                        if (!(m290 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m290 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v308 = At<u64>(frame, 0xA0);
                                            if (!(v308 == 0)) {
                                                u32 m295;
                                                u32 t235 = __atomic_fetch_sub((u32*)((u8*)v308 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m295 = (u32)(t235 != 0x1u);
                                                if (!(m295 != 0)) {
                                                    u64 v309 = At<u64>(frame, 0xA0);
                                                    if (!(v309 == 0)) {
                                                        u64 v310 = At<u64>(G_710182C348, 0x10);
                                                        u64 v311 = At<u64>(G_710182C348, 0);
                                                        u64 t239 = (u64)(v309 - v311);
                                                        u64 t240 = (u64)(t239 >> 17);
                                                        u64 t241 = (u64)(t240 & 0x7FFFFFFFFFF8ull);
                                                        u64 t242 = (u64)((u8*)v310) + t241;
                                                        u64 v312 = At<u64>((void*)t242, 0x0);
                                                        u64 v313 = At<u64>(G_710182C368, 0);
                                                        u64 t243 = (u64)((v312 == 0x0ull) ? v313 : v312);
                                                        if (!(t243 == 0)) {
                                                            u64 v314 = At<u64>((void*)t243, 0x0);
                                                            u64 v315 = At<u64>((void*)v314, 0x30);
                                                            ((void (*)(u64, u64))v315)(t243, v309);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if ((u8*)v296 == (u8*)v297) {
                                            u64 v316 = At<u64>(frame, 0x98);
                                            self->mUnkB0 = v316;
                                            u64 v317 = At<u64>(frame, 0xA8);
                                            self->mUnkC0 = v317;
                                            u32 m301;
                                            u32 t244 = __atomic_fetch_sub((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m301 = (u32)(t244 != 0x1u);
                                            if (!(m301 != 0)) {
                                                u64 v318 = At<u64>(frame, 0xA0);
                                                if (!(v318 == 0)) {
                                                    u64 v319 = At<u64>(G_710182C348, 0x10);
                                                    u64 v320 = At<u64>(G_710182C348, 0);
                                                    u64 t248 = (u64)(v318 - v320);
                                                    u64 t249 = (u64)(t248 >> 17);
                                                    u64 t250 = (u64)(t249 & 0x7FFFFFFFFFF8ull);
                                                    u64 t251 = (u64)((u8*)v319) + t250;
                                                    u64 v321 = At<u64>((void*)t251, 0x0);
                                                    u64 v322 = At<u64>(G_710182C368, 0);
                                                    u64 t252 = (u64)((v321 == 0x0ull) ? v322 : v321);
                                                    if (!(t252 == 0)) {
                                                        u64 v323 = At<u64>((void*)t252, 0x0);
                                                        u64 v324 = At<u64>((void*)v323, 0x30);
                                                        ((void (*)(u64, u64))v324)(t252, v318);
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 m311;
                                            if (v296 != 0) {
                                                u32 m307;
                                                u32 t253 = __atomic_fetch_sub((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m307 = (u32)(t253 == 0x1u);
                                                if (m307 != 0) {
                                                    u64 v325 = self->mUnkB8;
                                                    if (!(v325 == 0)) {
                                                        u64 v326 = At<u64>(G_710182C348, 0x10);
                                                        u64 v327 = At<u64>(G_710182C348, 0);
                                                        u64 t257 = (u64)(v325 - v327);
                                                        u64 t258 = (u64)(t257 >> 17);
                                                        u64 t259 = (u64)(t258 & 0x7FFFFFFFFFF8ull);
                                                        u64 t260 = (u64)((u8*)v326) + t259;
                                                        u64 v328 = At<u64>((void*)t260, 0x0);
                                                        u64 v329 = At<u64>(G_710182C368, 0);
                                                        u64 t261 = (u64)((v328 == 0x0ull) ? v329 : v328);
                                                        if (!(t261 == 0)) {
                                                            u64 v330 = At<u64>((void*)t261, 0x0);
                                                            u64 v331 = At<u64>((void*)v330, 0x30);
                                                            ((void (*)(u64, u64))v331)(t261, v325);
                                                        }
                                                    }
                                                }
                                                u64 v332 = At<u64>(frame, 0xA0);
                                                m311 = v332;
                                            } else {
                                                m311 = v297;
                                            }
                                            u64 v333 = At<u64>(frame, 0x98);
                                            self->mUnkB0 = v333;
                                            self->mUnkB8 = m311;
                                            u64 v334 = At<u64>(frame, 0xA8);
                                            self->mUnkC0 = v334;
                                            if (!(m311 == 0)) {
                                                __atomic_add_fetch((u32*)((u8*)m311 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v335 = At<u64>(frame, 0xA0);
                                                if (!(v335 == 0)) {
                                                    u32 m316;
                                                    u32 t266 = __atomic_fetch_sub((u32*)((u8*)v335 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m316 = (u32)(t266 != 0x1u);
                                                    if (!(m316 != 0)) {
                                                        u64 v336 = At<u64>(frame, 0xA0);
                                                        if (!(v336 == 0)) {
                                                            u64 v337 = At<u64>(G_710182C348, 0x10);
                                                            u64 v338 = At<u64>(G_710182C348, 0);
                                                            u64 t270 = (u64)(v336 - v338);
                                                            u64 t271 = (u64)(t270 >> 17);
                                                            u64 t272 = (u64)(t271 & 0x7FFFFFFFFFF8ull);
                                                            u64 t273 = (u64)((u8*)v337) + t272;
                                                            u64 v339 = At<u64>((void*)t273, 0x0);
                                                            u64 v340 = At<u64>(G_710182C368, 0);
                                                            u64 t274 = (u64)((v339 == 0x0ull) ? v340 : v339);
                                                            if (!(t274 == 0)) {
                                                                u64 v341 = At<u64>((void*)t274, 0x0);
                                                                u64 v342 = At<u64>((void*)v341, 0x30);
                                                                ((void (*)(u64, u64))v342)(t274, v336);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x801F2C73u) {
                                Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v343 = At<u64>(frame, 0x98);
                                u64 v344 = At<u64>(frame, 0xA0);
                                u64 v345 = At<u64>(frame, 0x0);
                                At<u64>((void*)v345, 0x0) = v343;
                                At<u64>((void*)v345, 0x8) = v344;
                                u32 v346 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v345, 0x10) = v346;
                            } else {
                                if (m9 != 0x82F18301u) {
                                    u64 v347 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v348 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v347;
                                        u64 t275 = (u64)(v348 + (u64)m14);
                                        At<u64>(a1, 0x30) = t275;
                                    } else {
                                        u64 v349 = At<u64>(a1, 0x10);
                                        u64 l26 = (u64)m14;
                                        u64 l27 = v347;
                                        for (;;) {
                                            u64 t276 = (u64)(v349 - l27);
                                            u64 t277 = (u64)((l26 < t276) ? l26 : t276);
                                            if (t277 == 0) {
                                                u64 v350 = At<u64>(a1, 0x0);
                                                u64 v351 = At<u64>((void*)v350, 0x20);
                                                u64 r57 = ((u64 (*)(void*, u64))v351)(a1, l26);
                                                if ((((u32)r57 >> 0) & 1) != 0) {
                                                    u64 v352 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l27;
                                                    u64 t278 = (u64)(v352 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t278;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t279 = (u64)(t277 + l27);
                                                u64 t280 = (u64)(l26 - t277);
                                                if ((u8*)l26 != (u8*)t277) {
                                                    u64 nl26 = t280;
                                                    u64 nl27 = t279;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    continue;
                                                } else {
                                                    u64 v353 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t279;
                                                    u64 t281 = (u64)(v353 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t281;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v354 = At<u64>(frame, 0x48);
                                    Fn_ReadPropsB13124(v354, a1, a2);
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0xCF76EB42u) {
                        if ((s32)m9 > (s32)0xC2BD6D91u) {
                            if (m9 == 0xC2BD6D92u) {
                                u64 v355 = At<u64>(frame, 0x70);
                                Fn_ReadPropsB13124(v355, a1, a2);
                            } else {
                                if (m9 != 0xC2DC264Au) {
                                    u64 v356 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v357 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v356;
                                        u64 t282 = (u64)(v357 + (u64)m14);
                                        At<u64>(a1, 0x30) = t282;
                                    } else {
                                        u64 v358 = At<u64>(a1, 0x10);
                                        u64 l28 = (u64)m14;
                                        u64 l29 = v356;
                                        for (;;) {
                                            u64 t283 = (u64)(v358 - l29);
                                            u64 t284 = (u64)((l28 < t283) ? l28 : t283);
                                            if (t284 == 0) {
                                                u64 v359 = At<u64>(a1, 0x0);
                                                u64 v360 = At<u64>((void*)v359, 0x20);
                                                u64 r60 = ((u64 (*)(void*, u64))v360)(a1, l28);
                                                if ((((u32)r60 >> 0) & 1) != 0) {
                                                    u64 v361 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l29;
                                                    u64 t285 = (u64)(v361 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t285;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t286 = (u64)(t284 + l29);
                                                u64 t287 = (u64)(l28 - t284);
                                                if ((u8*)l28 != (u8*)t284) {
                                                    u64 nl28 = t287;
                                                    u64 nl29 = t286;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    continue;
                                                } else {
                                                    u64 v362 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t286;
                                                    u64 t288 = (u64)(v362 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t288;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v363 = At<u64>(frame, 0x38);
                                    Fn_ReadProperties450F94(v363, a1);
                                }
                            }
                        } else {
                            if (m9 == 0xB89DE094u) {
                                u64 v364 = At<u64>(a2, 0x8);
                                new ((frame + 0x98)) Result(Fn_ReadStringRef3E41D0(a1, v364));
                                u64 v365 = self->mUnk88;
                                u64 v366 = At<u64>(frame, 0xA0);
                                if (v365 == 0) {
                                    u64 m352;
                                    if (v365 != 0) {
                                        u32 m348;
                                        u32 t289 = __atomic_fetch_sub((u32*)((u8*)v365 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m348 = (u32)(t289 == 0x1u);
                                        if (m348 != 0) {
                                            u64 v367 = self->mUnk88;
                                            if (!(v367 == 0)) {
                                                u64 v368 = At<u64>(G_710182C348, 0x10);
                                                u64 v369 = At<u64>(G_710182C348, 0);
                                                u64 t293 = (u64)(v367 - v369);
                                                u64 t294 = (u64)(t293 >> 17);
                                                u64 t295 = (u64)(t294 & 0x7FFFFFFFFFF8ull);
                                                u64 t296 = (u64)((u8*)v368) + t295;
                                                u64 v370 = At<u64>((void*)t296, 0x0);
                                                u64 v371 = At<u64>(G_710182C368, 0);
                                                u64 t297 = (u64)((v370 == 0x0ull) ? v371 : v370);
                                                if (!(t297 == 0)) {
                                                    u64 v372 = At<u64>((void*)t297, 0x0);
                                                    u64 v373 = At<u64>((void*)v372, 0x30);
                                                    ((void (*)(u64, u64))v373)(t297, v367);
                                                }
                                            }
                                        }
                                        u64 v374 = At<u64>(frame, 0xA0);
                                        m352 = v374;
                                    } else {
                                        m352 = v366;
                                    }
                                    u64 v375 = At<u64>(frame, 0x98);
                                    self->mUnk80 = v375;
                                    self->mUnk88 = m352;
                                    u64 v376 = At<u64>(frame, 0xA8);
                                    self->mUnk90 = v376;
                                    if (!(m352 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m352 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v377 = At<u64>(frame, 0xA0);
                                        if (!(v377 == 0)) {
                                            u32 m357;
                                            u32 t302 = __atomic_fetch_sub((u32*)((u8*)v377 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m357 = (u32)(t302 != 0x1u);
                                            if (!(m357 != 0)) {
                                                u64 v378 = At<u64>(frame, 0xA0);
                                                if (!(v378 == 0)) {
                                                    u64 v379 = At<u64>(G_710182C348, 0x10);
                                                    u64 v380 = At<u64>(G_710182C348, 0);
                                                    u64 t306 = (u64)(v378 - v380);
                                                    u64 t307 = (u64)(t306 >> 17);
                                                    u64 t308 = (u64)(t307 & 0x7FFFFFFFFFF8ull);
                                                    u64 t309 = (u64)((u8*)v379) + t308;
                                                    u64 v381 = At<u64>((void*)t309, 0x0);
                                                    u64 v382 = At<u64>(G_710182C368, 0);
                                                    u64 t310 = (u64)((v381 == 0x0ull) ? v382 : v381);
                                                    if (!(t310 == 0)) {
                                                        u64 v383 = At<u64>((void*)t310, 0x0);
                                                        u64 v384 = At<u64>((void*)v383, 0x30);
                                                        ((void (*)(u64, u64))v384)(t310, v378);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v365 == (u8*)v366) {
                                        u64 v385 = At<u64>(frame, 0x98);
                                        self->mUnk80 = v385;
                                        u64 v386 = At<u64>(frame, 0xA8);
                                        self->mUnk90 = v386;
                                        u32 m363;
                                        u32 t311 = __atomic_fetch_sub((u32*)((u8*)v365 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m363 = (u32)(t311 != 0x1u);
                                        if (!(m363 != 0)) {
                                            u64 v387 = At<u64>(frame, 0xA0);
                                            if (!(v387 == 0)) {
                                                u64 v388 = At<u64>(G_710182C348, 0x10);
                                                u64 v389 = At<u64>(G_710182C348, 0);
                                                u64 t315 = (u64)(v387 - v389);
                                                u64 t316 = (u64)(t315 >> 17);
                                                u64 t317 = (u64)(t316 & 0x7FFFFFFFFFF8ull);
                                                u64 t318 = (u64)((u8*)v388) + t317;
                                                u64 v390 = At<u64>((void*)t318, 0x0);
                                                u64 v391 = At<u64>(G_710182C368, 0);
                                                u64 t319 = (u64)((v390 == 0x0ull) ? v391 : v390);
                                                if (!(t319 == 0)) {
                                                    u64 v392 = At<u64>((void*)t319, 0x0);
                                                    u64 v393 = At<u64>((void*)v392, 0x30);
                                                    ((void (*)(u64, u64))v393)(t319, v387);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m373;
                                        if (v365 != 0) {
                                            u32 m369;
                                            u32 t320 = __atomic_fetch_sub((u32*)((u8*)v365 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m369 = (u32)(t320 == 0x1u);
                                            if (m369 != 0) {
                                                u64 v394 = self->mUnk88;
                                                if (!(v394 == 0)) {
                                                    u64 v395 = At<u64>(G_710182C348, 0x10);
                                                    u64 v396 = At<u64>(G_710182C348, 0);
                                                    u64 t324 = (u64)(v394 - v396);
                                                    u64 t325 = (u64)(t324 >> 17);
                                                    u64 t326 = (u64)(t325 & 0x7FFFFFFFFFF8ull);
                                                    u64 t327 = (u64)((u8*)v395) + t326;
                                                    u64 v397 = At<u64>((void*)t327, 0x0);
                                                    u64 v398 = At<u64>(G_710182C368, 0);
                                                    u64 t328 = (u64)((v397 == 0x0ull) ? v398 : v397);
                                                    if (!(t328 == 0)) {
                                                        u64 v399 = At<u64>((void*)t328, 0x0);
                                                        u64 v400 = At<u64>((void*)v399, 0x30);
                                                        ((void (*)(u64, u64))v400)(t328, v394);
                                                    }
                                                }
                                            }
                                            u64 v401 = At<u64>(frame, 0xA0);
                                            m373 = v401;
                                        } else {
                                            m373 = v366;
                                        }
                                        u64 v402 = At<u64>(frame, 0x98);
                                        self->mUnk80 = v402;
                                        self->mUnk88 = m373;
                                        u64 v403 = At<u64>(frame, 0xA8);
                                        self->mUnk90 = v403;
                                        if (!(m373 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m373 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v404 = At<u64>(frame, 0xA0);
                                            if (!(v404 == 0)) {
                                                u32 m378;
                                                u32 t333 = __atomic_fetch_sub((u32*)((u8*)v404 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m378 = (u32)(t333 != 0x1u);
                                                if (!(m378 != 0)) {
                                                    u64 v405 = At<u64>(frame, 0xA0);
                                                    if (!(v405 == 0)) {
                                                        u64 v406 = At<u64>(G_710182C348, 0x10);
                                                        u64 v407 = At<u64>(G_710182C348, 0);
                                                        u64 t337 = (u64)(v405 - v407);
                                                        u64 t338 = (u64)(t337 >> 17);
                                                        u64 t339 = (u64)(t338 & 0x7FFFFFFFFFF8ull);
                                                        u64 t340 = (u64)((u8*)v406) + t339;
                                                        u64 v408 = At<u64>((void*)t340, 0x0);
                                                        u64 v409 = At<u64>(G_710182C368, 0);
                                                        u64 t341 = (u64)((v408 == 0x0ull) ? v409 : v408);
                                                        if (!(t341 == 0)) {
                                                            u64 v410 = At<u64>((void*)t341, 0x0);
                                                            u64 v411 = At<u64>((void*)v410, 0x30);
                                                            ((void (*)(u64, u64))v411)(t341, v405);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m9 != 0xBCFEE74Du) {
                                    u64 v412 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v413 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v412;
                                        u64 t342 = (u64)(v413 + (u64)m14);
                                        At<u64>(a1, 0x30) = t342;
                                    } else {
                                        u64 v414 = At<u64>(a1, 0x10);
                                        u64 l30 = (u64)m14;
                                        u64 l31 = v412;
                                        for (;;) {
                                            u64 t343 = (u64)(v414 - l31);
                                            u64 t344 = (u64)((l30 < t343) ? l30 : t343);
                                            if (t344 == 0) {
                                                u64 v415 = At<u64>(a1, 0x0);
                                                u64 v416 = At<u64>((void*)v415, 0x20);
                                                u64 r68 = ((u64 (*)(void*, u64))v416)(a1, l30);
                                                if ((((u32)r68 >> 0) & 1) != 0) {
                                                    u64 v417 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l31;
                                                    u64 t345 = (u64)(v417 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t345;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t346 = (u64)(t344 + l31);
                                                u64 t347 = (u64)(l30 - t344);
                                                if ((u8*)l30 != (u8*)t344) {
                                                    u64 nl30 = t347;
                                                    u64 nl31 = t346;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    u64 v418 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t346;
                                                    u64 t348 = (u64)(v418 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t348;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v419 = At<u64>(frame, 0x30);
                                    Fn_ReadProperties450F94(v419, a1);
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xE4278CF9u) {
                            if (m9 == 0xCF76EB43u) {
                                u32 v420 = self->mUnk4A0;
                                Pair2 p70 = Fn_7100AEC810((u8*)self + 0x490, a1, a2, (u64)v420);
                                u64 r70 = p70.x;
                                u64 y70 = p70.y;
                                if (!((u32)r70 == 0)) {
                                    u64 l32 = y70;
                                    u64 l33 = (u64)(u32)r70;
                                    for (;;) {
                                        Fn_7100AA0F90((u8*)self + 0x490);
                                        u64 v421 = self->mUnk4A8;
                                        u64 v422 = (u64)(s32)self->mUnk4A0;
                                        u64 t349 = (u64)(v421 + (v422 << 5));
                                        u64 t350 = (u64)(t349 - 0x20ull);
                                        Pair2 p72 = Fn_ReadPropsCE16FC(t350, a1, a2);
                                        u64 r72 = p72.x;
                                        u64 y72 = p72.y;
                                        u32 t351 = (u32)((u32)l33 - 0x1u);
                                        if ((u32)l33 != 0x1u) {
                                            u64 nl32 = y72;
                                            u64 nl33 = (u64)t351;
                                            l32 = nl32;
                                            l33 = nl33;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                if (m9 != 0xE12E451Bu) {
                                    u64 v423 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v424 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v423;
                                        u64 t352 = (u64)(v424 + (u64)m14);
                                        At<u64>(a1, 0x30) = t352;
                                    } else {
                                        u64 v425 = At<u64>(a1, 0x10);
                                        u64 l34 = (u64)m14;
                                        u64 l35 = v423;
                                        for (;;) {
                                            u64 t353 = (u64)(v425 - l35);
                                            u64 t354 = (u64)((l34 < t353) ? l34 : t353);
                                            if (t354 == 0) {
                                                u64 v426 = At<u64>(a1, 0x0);
                                                u64 v427 = At<u64>((void*)v426, 0x20);
                                                u64 r73 = ((u64 (*)(void*, u64))v427)(a1, l34);
                                                if ((((u32)r73 >> 0) & 1) != 0) {
                                                    u64 v428 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l35;
                                                    u64 t355 = (u64)(v428 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t355;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t356 = (u64)(t354 + l35);
                                                u64 t357 = (u64)(l34 - t354);
                                                if ((u8*)l34 != (u8*)t354) {
                                                    u64 nl34 = t357;
                                                    u64 nl35 = t356;
                                                    l34 = nl34;
                                                    l35 = nl35;
                                                    continue;
                                                } else {
                                                    u64 v429 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t356;
                                                    u64 t358 = (u64)(v429 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t358;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v430 = At<u64>(frame, 0x28);
                                    Fn_710053AAFC(v430, a1, a2);
                                }
                            }
                        } else {
                            if (m9 == 0xE4278CFAu) {
                                u64 v431 = At<u64>(a2, 0x8);
                                new ((frame + 0x98)) Result(Fn_ReadStringRef3E41D0(a1, v431));
                                u64 v432 = self->mUnkD8;
                                u64 v433 = At<u64>(frame, 0xA0);
                                if (v432 == 0) {
                                    u64 m418;
                                    if (v432 != 0) {
                                        u32 m414;
                                        u32 t359 = __atomic_fetch_sub((u32*)((u8*)v432 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m414 = (u32)(t359 == 0x1u);
                                        if (m414 != 0) {
                                            u64 v434 = self->mUnkD8;
                                            if (!(v434 == 0)) {
                                                u64 v435 = At<u64>(G_710182C348, 0x10);
                                                u64 v436 = At<u64>(G_710182C348, 0);
                                                u64 t363 = (u64)(v434 - v436);
                                                u64 t364 = (u64)(t363 >> 17);
                                                u64 t365 = (u64)(t364 & 0x7FFFFFFFFFF8ull);
                                                u64 t366 = (u64)((u8*)v435) + t365;
                                                u64 v437 = At<u64>((void*)t366, 0x0);
                                                u64 v438 = At<u64>(G_710182C368, 0);
                                                u64 t367 = (u64)((v437 == 0x0ull) ? v438 : v437);
                                                if (!(t367 == 0)) {
                                                    u64 v439 = At<u64>((void*)t367, 0x0);
                                                    u64 v440 = At<u64>((void*)v439, 0x30);
                                                    ((void (*)(u64, u64))v440)(t367, v434);
                                                }
                                            }
                                        }
                                        u64 v441 = At<u64>(frame, 0xA0);
                                        m418 = v441;
                                    } else {
                                        m418 = v433;
                                    }
                                    u64 v442 = At<u64>(frame, 0x98);
                                    self->mUnkD0 = v442;
                                    self->mUnkD8 = m418;
                                    u64 v443 = At<u64>(frame, 0xA8);
                                    self->mUnkE0 = v443;
                                    if (!(m418 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m418 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v444 = At<u64>(frame, 0xA0);
                                        if (!(v444 == 0)) {
                                            u32 m423;
                                            u32 t372 = __atomic_fetch_sub((u32*)((u8*)v444 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m423 = (u32)(t372 != 0x1u);
                                            if (!(m423 != 0)) {
                                                u64 v445 = At<u64>(frame, 0xA0);
                                                if (!(v445 == 0)) {
                                                    u64 v446 = At<u64>(G_710182C348, 0x10);
                                                    u64 v447 = At<u64>(G_710182C348, 0);
                                                    u64 t376 = (u64)(v445 - v447);
                                                    u64 t377 = (u64)(t376 >> 17);
                                                    u64 t378 = (u64)(t377 & 0x7FFFFFFFFFF8ull);
                                                    u64 t379 = (u64)((u8*)v446) + t378;
                                                    u64 v448 = At<u64>((void*)t379, 0x0);
                                                    u64 v449 = At<u64>(G_710182C368, 0);
                                                    u64 t380 = (u64)((v448 == 0x0ull) ? v449 : v448);
                                                    if (!(t380 == 0)) {
                                                        u64 v450 = At<u64>((void*)t380, 0x0);
                                                        u64 v451 = At<u64>((void*)v450, 0x30);
                                                        ((void (*)(u64, u64))v451)(t380, v445);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v432 == (u8*)v433) {
                                        u64 v452 = At<u64>(frame, 0x98);
                                        self->mUnkD0 = v452;
                                        u64 v453 = At<u64>(frame, 0xA8);
                                        self->mUnkE0 = v453;
                                        u32 m429;
                                        u32 t381 = __atomic_fetch_sub((u32*)((u8*)v432 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m429 = (u32)(t381 != 0x1u);
                                        if (!(m429 != 0)) {
                                            u64 v454 = At<u64>(frame, 0xA0);
                                            if (!(v454 == 0)) {
                                                u64 v455 = At<u64>(G_710182C348, 0x10);
                                                u64 v456 = At<u64>(G_710182C348, 0);
                                                u64 t385 = (u64)(v454 - v456);
                                                u64 t386 = (u64)(t385 >> 17);
                                                u64 t387 = (u64)(t386 & 0x7FFFFFFFFFF8ull);
                                                u64 t388 = (u64)((u8*)v455) + t387;
                                                u64 v457 = At<u64>((void*)t388, 0x0);
                                                u64 v458 = At<u64>(G_710182C368, 0);
                                                u64 t389 = (u64)((v457 == 0x0ull) ? v458 : v457);
                                                if (!(t389 == 0)) {
                                                    u64 v459 = At<u64>((void*)t389, 0x0);
                                                    u64 v460 = At<u64>((void*)v459, 0x30);
                                                    ((void (*)(u64, u64))v460)(t389, v454);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m439;
                                        if (v432 != 0) {
                                            u32 m435;
                                            u32 t390 = __atomic_fetch_sub((u32*)((u8*)v432 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m435 = (u32)(t390 == 0x1u);
                                            if (m435 != 0) {
                                                u64 v461 = self->mUnkD8;
                                                if (!(v461 == 0)) {
                                                    u64 v462 = At<u64>(G_710182C348, 0x10);
                                                    u64 v463 = At<u64>(G_710182C348, 0);
                                                    u64 t394 = (u64)(v461 - v463);
                                                    u64 t395 = (u64)(t394 >> 17);
                                                    u64 t396 = (u64)(t395 & 0x7FFFFFFFFFF8ull);
                                                    u64 t397 = (u64)((u8*)v462) + t396;
                                                    u64 v464 = At<u64>((void*)t397, 0x0);
                                                    u64 v465 = At<u64>(G_710182C368, 0);
                                                    u64 t398 = (u64)((v464 == 0x0ull) ? v465 : v464);
                                                    if (!(t398 == 0)) {
                                                        u64 v466 = At<u64>((void*)t398, 0x0);
                                                        u64 v467 = At<u64>((void*)v466, 0x30);
                                                        ((void (*)(u64, u64))v467)(t398, v461);
                                                    }
                                                }
                                            }
                                            u64 v468 = At<u64>(frame, 0xA0);
                                            m439 = v468;
                                        } else {
                                            m439 = v433;
                                        }
                                        u64 v469 = At<u64>(frame, 0x98);
                                        self->mUnkD0 = v469;
                                        self->mUnkD8 = m439;
                                        u64 v470 = At<u64>(frame, 0xA8);
                                        self->mUnkE0 = v470;
                                        if (!(m439 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m439 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v471 = At<u64>(frame, 0xA0);
                                            if (!(v471 == 0)) {
                                                u32 m444;
                                                u32 t403 = __atomic_fetch_sub((u32*)((u8*)v471 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m444 = (u32)(t403 != 0x1u);
                                                if (!(m444 != 0)) {
                                                    u64 v472 = At<u64>(frame, 0xA0);
                                                    if (!(v472 == 0)) {
                                                        u64 v473 = At<u64>(G_710182C348, 0x10);
                                                        u64 v474 = At<u64>(G_710182C348, 0);
                                                        u64 t407 = (u64)(v472 - v474);
                                                        u64 t408 = (u64)(t407 >> 17);
                                                        u64 t409 = (u64)(t408 & 0x7FFFFFFFFFF8ull);
                                                        u64 t410 = (u64)((u8*)v473) + t409;
                                                        u64 v475 = At<u64>((void*)t410, 0x0);
                                                        u64 v476 = At<u64>(G_710182C368, 0);
                                                        u64 t411 = (u64)((v475 == 0x0ull) ? v476 : v475);
                                                        if (!(t411 == 0)) {
                                                            u64 v477 = At<u64>((void*)t411, 0x0);
                                                            u64 v478 = At<u64>((void*)v477, 0x30);
                                                            ((void (*)(u64, u64))v478)(t411, v472);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m9 == 0xECE5B1BCu) {
                                    u64 v479 = At<u64>(frame, 0x58);
                                    Fn_ReadPropsB13124(v479, a1, a2);
                                } else {
                                    if (m9 != 0xF00E3A99u) {
                                        u64 v480 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v481 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v480;
                                            u64 t412 = (u64)(v481 + (u64)m14);
                                            At<u64>(a1, 0x30) = t412;
                                        } else {
                                            u64 v482 = At<u64>(a1, 0x10);
                                            u64 l36 = (u64)m14;
                                            u64 l37 = v480;
                                            for (;;) {
                                                u64 t413 = (u64)(v482 - l37);
                                                u64 t414 = (u64)((l36 < t413) ? l36 : t413);
                                                if (t414 == 0) {
                                                    u64 v483 = At<u64>(a1, 0x0);
                                                    u64 v484 = At<u64>((void*)v483, 0x20);
                                                    u64 r82 = ((u64 (*)(void*, u64))v484)(a1, l36);
                                                    if ((((u32)r82 >> 0) & 1) != 0) {
                                                        u64 v485 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l37;
                                                        u64 t415 = (u64)(v485 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t415;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t416 = (u64)(t414 + l37);
                                                    u64 t417 = (u64)(l36 - t414);
                                                    if ((u8*)l36 != (u8*)t414) {
                                                        u64 nl36 = t417;
                                                        u64 nl37 = t416;
                                                        l36 = nl36;
                                                        l37 = nl37;
                                                        continue;
                                                    } else {
                                                        u64 v486 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t416;
                                                        u64 t418 = (u64)(v486 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t418;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v487 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m457;
                                        if (v487 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0);
                                            u32 v488 = At<u32>(frame, 0x98);
                                            u32 v489 = At<u32>(a1, 0x38);
                                            u32 m453;
                                            if (v489 != 0) {
                                                m453 = v488;
                                            } else {
                                                u32 t419 = (u32)__builtin_bswap32(v488);
                                                m453 = t419;
                                            }
                                            m457 = m453;
                                        } else {
                                            u64 v490 = At<u64>(a1, 0x20);
                                            u64 v491 = At<u64>(a1, 0x8);
                                            u64 t420 = (u64)((u8*)v490) + v491;
                                            u32 v492 = At<u32>((void*)t420, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v491 + 0x4;
                                            u64 v493 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v493 + 0x4;
                                            u32 m454;
                                            if (m13 == 0) {
                                                u32 t421 = (u32)__builtin_bswap32(v492);
                                                m454 = t421;
                                            } else {
                                                m454 = v492;
                                            }
                                            m457 = m454;
                                        }
                                        self->mUnk640 = m457;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t422 = (u32)((u32)l1 + 0x1u);
            if (t422 != t2) {
                l1 = (u64)t422;
                continue;
            } else {
                break;
            }
        }
    }
}
