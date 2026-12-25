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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71006512E8(void*) __asm__("Fn_71006512E8");
void Fn_71006FF44C(void*) __asm__("Fn_71006FF44C");
Pair2 Fn_710083FF70(void*, void*, u64, u64) __asm__("Fn_710083FF70");
Pair2 Fn_71008A76E0(void*, void*, u64, u64) __asm__("Fn_71008A76E0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_ReadProps7D7A70(u64, void*, u64) __asm__("_Z15ReadProps7D7A70P11Props7D7A70R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCDB888(u64, void*, u64) __asm__("_Z15ReadPropsCDB888P11PropsCDB888R12CInputStreamRK14LooseDataScope");

struct ObjAFC1C8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mUnkA5;  // 0xA5
};

void Fn_7100AFC1C8(ObjAFC1C8* self, u8* a1, u64 a2) __asm__("Fn_7100AFC1C8");

// 0x7100AFC1C8
void Fn_7100AFC1C8(ObjAFC1C8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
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
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x0);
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m13;
            u32 m14;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x0);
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
            if ((s32)m9 > (s32)0x2C580D2Fu) {
                if ((s32)m9 > (s32)0x63DD3281u) {
                    if ((s32)m9 > (s32)0x6B7B1C31u) {
                        if (m9 == 0x6B7B1C32u) {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m19;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v23 = At<u32>(frame, 0x0);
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
                            self->mUnk64 = m19;
                        } else {
                            if (m9 == 0x6FDBB6F1u) {
                                u32 v29 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m24;
                                if (v29 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v30 = At<u32>(frame, 0x0);
                                    u32 v31 = At<u32>(a1, 0x38);
                                    u32 m20;
                                    if (v31 != 0) {
                                        m20 = v30;
                                    } else {
                                        u32 t11 = (u32)__builtin_bswap32(v30);
                                        m20 = t11;
                                    }
                                    m24 = m20;
                                } else {
                                    u64 v32 = At<u64>(a1, 0x20);
                                    u64 v33 = At<u64>(a1, 0x8);
                                    u64 t12 = (u64)((u8*)v32) + v33;
                                    u32 v34 = At<u32>((void*)t12, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                                    u64 v35 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                                    u32 m21;
                                    if (m13 == 0) {
                                        u32 t13 = (u32)__builtin_bswap32(v34);
                                        m21 = t13;
                                    } else {
                                        m21 = v34;
                                    }
                                    m24 = m21;
                                }
                                self->mUnk70 = m24;
                            } else {
                                if (m9 != 0x75F1B1DDu) {
                                    u64 v36 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v37 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v36;
                                        u64 t14 = (u64)(v37 + (u64)m14);
                                        At<u64>(a1, 0x30) = t14;
                                    } else {
                                        u64 v38 = At<u64>(a1, 0x10);
                                        u64 l2 = (u64)m14;
                                        u64 l3 = v36;
                                        for (;;) {
                                            u64 t15 = (u64)(v38 - l3);
                                            u64 t16 = (u64)((l2 < t15) ? l2 : t15);
                                            if (t16 == 0) {
                                                u64 v39 = At<u64>(a1, 0x0);
                                                u64 v40 = At<u64>((void*)v39, 0x20);
                                                u64 r5 = ((u64 (*)(void*, u64))v40)(a1, l2);
                                                if ((((u32)r5 >> 0) & 1) != 0) {
                                                    u64 v41 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l3;
                                                    u64 t17 = (u64)(v41 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t17;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t18 = (u64)(t16 + l3);
                                                u64 t19 = (u64)(l2 - t16);
                                                if ((u8*)l2 != (u8*)t16) {
                                                    u64 nl2 = t19;
                                                    u64 nl3 = t18;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    u64 v42 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t18;
                                                    u64 t20 = (u64)(v42 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t20;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v43 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m34;
                                    if (v43 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v44 = At<u32>(frame, 0x0);
                                        u32 v45 = At<u32>(a1, 0x38);
                                        u32 m30;
                                        if (v45 != 0) {
                                            m30 = v44;
                                        } else {
                                            u32 t21 = (u32)__builtin_bswap32(v44);
                                            m30 = t21;
                                        }
                                        m34 = m30;
                                    } else {
                                        u64 v46 = At<u64>(a1, 0x20);
                                        u64 v47 = At<u64>(a1, 0x8);
                                        u64 t22 = (u64)((u8*)v46) + v47;
                                        u32 v48 = At<u32>((void*)t22, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v47 + 0x4;
                                        u64 v49 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v49 + 0x4;
                                        u32 m31;
                                        if (m13 == 0) {
                                            u32 t23 = (u32)__builtin_bswap32(v48);
                                            m31 = t23;
                                        } else {
                                            m31 = v48;
                                        }
                                        m34 = m31;
                                    }
                                    self->mUnk98 = m34;
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x63DD3282u) {
                            u32 v50 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m45;
                            if (v50 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v51 = At<u32>(frame, 0x0);
                                u32 v52 = At<u32>(a1, 0x38);
                                u32 m41;
                                if (v52 != 0) {
                                    m41 = v51;
                                } else {
                                    u32 t24 = (u32)__builtin_bswap32(v51);
                                    m41 = t24;
                                }
                                m45 = m41;
                            } else {
                                u64 v53 = At<u64>(a1, 0x20);
                                u64 v54 = At<u64>(a1, 0x8);
                                u64 t25 = (u64)((u8*)v53) + v54;
                                u32 v55 = At<u32>((void*)t25, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v54 + 0x4;
                                u64 v56 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v56 + 0x4;
                                u32 m42;
                                if (m13 == 0) {
                                    u32 t26 = (u32)__builtin_bswap32(v55);
                                    m42 = t26;
                                } else {
                                    m42 = v55;
                                }
                                m45 = m42;
                            }
                            self->mUnk80 = m45;
                        } else {
                            if (m9 == 0x66137243u) {
                                u32 v57 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m47;
                                if (v57 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v58 = (u32)At<u8>(frame, 0x0);
                                    m47 = v58;
                                } else {
                                    u64 v59 = At<u64>(a1, 0x20);
                                    u64 v60 = At<u64>(a1, 0x8);
                                    u64 t27 = (u64)((u8*)v59) + v60;
                                    u32 v61 = (u32)At<u8>((void*)t27, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v60 + 0x1;
                                    u64 v62 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v62 + 0x1;
                                    m47 = v61;
                                }
                                u32 t28 = (u32)((m47 != 0x0u) ? 1 : 0);
                                self->mUnkA4 = (u8)t28;
                            } else {
                                if (m9 != 0x66DF85E7u) {
                                    u64 v63 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v64 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v63;
                                        u64 t29 = (u64)(v64 + (u64)m14);
                                        At<u64>(a1, 0x30) = t29;
                                    } else {
                                        u64 v65 = At<u64>(a1, 0x10);
                                        u64 l4 = (u64)m14;
                                        u64 l5 = v63;
                                        for (;;) {
                                            u64 t30 = (u64)(v65 - l5);
                                            u64 t31 = (u64)((l4 < t30) ? l4 : t30);
                                            if (t31 == 0) {
                                                u64 v66 = At<u64>(a1, 0x0);
                                                u64 v67 = At<u64>((void*)v66, 0x20);
                                                u64 r9 = ((u64 (*)(void*, u64))v67)(a1, l4);
                                                if ((((u32)r9 >> 0) & 1) != 0) {
                                                    u64 v68 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l5;
                                                    u64 t32 = (u64)(v68 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t32;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t33 = (u64)(t31 + l5);
                                                u64 t34 = (u64)(l4 - t31);
                                                if ((u8*)l4 != (u8*)t31) {
                                                    u64 nl4 = t34;
                                                    u64 nl5 = t33;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    u64 v69 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t33;
                                                    u64 t35 = (u64)(v69 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t35;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v70 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m57;
                                    if (v70 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v71 = At<u32>(frame, 0x0);
                                        u32 v72 = At<u32>(a1, 0x38);
                                        u32 m53;
                                        if (v72 != 0) {
                                            m53 = v71;
                                        } else {
                                            u32 t36 = (u32)__builtin_bswap32(v71);
                                            m53 = t36;
                                        }
                                        m57 = m53;
                                    } else {
                                        u64 v73 = At<u64>(a1, 0x20);
                                        u64 v74 = At<u64>(a1, 0x8);
                                        u64 t37 = (u64)((u8*)v73) + v74;
                                        u32 v75 = At<u32>((void*)t37, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v74 + 0x4;
                                        u64 v76 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v76 + 0x4;
                                        u32 m54;
                                        if (m13 == 0) {
                                            u32 t38 = (u32)__builtin_bswap32(v75);
                                            m54 = t38;
                                        } else {
                                            m54 = v75;
                                        }
                                        m57 = m54;
                                    }
                                    self->mUnk78 = m57;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x43996F12u) {
                        if (m9 == 0x43996F13u) {
                            u32 v77 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m70;
                            if (v77 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v78 = At<u32>(frame, 0x0);
                                u32 v79 = At<u32>(a1, 0x38);
                                u32 m66;
                                if (v79 != 0) {
                                    m66 = v78;
                                } else {
                                    u32 t39 = (u32)__builtin_bswap32(v78);
                                    m66 = t39;
                                }
                                m70 = m66;
                            } else {
                                u64 v80 = At<u64>(a1, 0x20);
                                u64 v81 = At<u64>(a1, 0x8);
                                u64 t40 = (u64)((u8*)v80) + v81;
                                u32 v82 = At<u32>((void*)t40, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v81 + 0x4;
                                u64 v83 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v83 + 0x4;
                                u32 m67;
                                if (m13 == 0) {
                                    u32 t41 = (u32)__builtin_bswap32(v82);
                                    m67 = t41;
                                } else {
                                    m67 = v82;
                                }
                                m70 = m67;
                            }
                            self->mUnk94 = m70;
                        } else {
                            if (m9 == 0x4FF55D14u) {
                                u32 v84 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m75;
                                if (v84 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v85 = At<u32>(frame, 0x0);
                                    u32 v86 = At<u32>(a1, 0x38);
                                    u32 m71;
                                    if (v86 != 0) {
                                        m71 = v85;
                                    } else {
                                        u32 t42 = (u32)__builtin_bswap32(v85);
                                        m71 = t42;
                                    }
                                    m75 = m71;
                                } else {
                                    u64 v87 = At<u64>(a1, 0x20);
                                    u64 v88 = At<u64>(a1, 0x8);
                                    u64 t43 = (u64)((u8*)v87) + v88;
                                    u32 v89 = At<u32>((void*)t43, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v88 + 0x4;
                                    u64 v90 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v90 + 0x4;
                                    u32 m72;
                                    if (m13 == 0) {
                                        u32 t44 = (u32)__builtin_bswap32(v89);
                                        m72 = t44;
                                    } else {
                                        m72 = v89;
                                    }
                                    m75 = m72;
                                }
                                self->mUnk90 = m75;
                            } else {
                                if (m9 != 0x5722AB10u) {
                                    u64 v91 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v92 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v91;
                                        u64 t45 = (u64)(v92 + (u64)m14);
                                        At<u64>(a1, 0x30) = t45;
                                    } else {
                                        u64 v93 = At<u64>(a1, 0x10);
                                        u64 l6 = (u64)m14;
                                        u64 l7 = v91;
                                        for (;;) {
                                            u64 t46 = (u64)(v93 - l7);
                                            u64 t47 = (u64)((l6 < t46) ? l6 : t46);
                                            if (t47 == 0) {
                                                u64 v94 = At<u64>(a1, 0x0);
                                                u64 v95 = At<u64>((void*)v94, 0x20);
                                                u64 r13 = ((u64 (*)(void*, u64))v95)(a1, l6);
                                                if ((((u32)r13 >> 0) & 1) != 0) {
                                                    u64 v96 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l7;
                                                    u64 t48 = (u64)(v96 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t48;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t49 = (u64)(t47 + l7);
                                                u64 t50 = (u64)(l6 - t47);
                                                if ((u8*)l6 != (u8*)t47) {
                                                    u64 nl6 = t50;
                                                    u64 nl7 = t49;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    u64 v97 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t49;
                                                    u64 t51 = (u64)(v97 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t51;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v98 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m85;
                                    if (v98 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v99 = At<u32>(frame, 0x0);
                                        u32 v100 = At<u32>(a1, 0x38);
                                        u32 m81;
                                        if (v100 != 0) {
                                            m81 = v99;
                                        } else {
                                            u32 t52 = (u32)__builtin_bswap32(v99);
                                            m81 = t52;
                                        }
                                        m85 = m81;
                                    } else {
                                        u64 v101 = At<u64>(a1, 0x20);
                                        u64 v102 = At<u64>(a1, 0x8);
                                        u64 t53 = (u64)((u8*)v101) + v102;
                                        u32 v103 = At<u32>((void*)t53, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v102 + 0x4;
                                        u64 v104 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v104 + 0x4;
                                        u32 m82;
                                        if (m13 == 0) {
                                            u32 t54 = (u32)__builtin_bswap32(v103);
                                            m82 = t54;
                                        } else {
                                            m82 = v103;
                                        }
                                        m85 = m82;
                                    }
                                    self->mUnk7C = m85;
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x2C580D30u) {
                            u32 v105 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m96;
                            if (v105 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v106 = At<u32>(frame, 0x0);
                                u32 v107 = At<u32>(a1, 0x38);
                                u32 m92;
                                if (v107 != 0) {
                                    m92 = v106;
                                } else {
                                    u32 t55 = (u32)__builtin_bswap32(v106);
                                    m92 = t55;
                                }
                                m96 = m92;
                            } else {
                                u64 v108 = At<u64>(a1, 0x20);
                                u64 v109 = At<u64>(a1, 0x8);
                                u64 t56 = (u64)((u8*)v108) + v109;
                                u32 v110 = At<u32>((void*)t56, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v109 + 0x4;
                                u64 v111 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v111 + 0x4;
                                u32 m93;
                                if (m13 == 0) {
                                    u32 t57 = (u32)__builtin_bswap32(v110);
                                    m93 = t57;
                                } else {
                                    m93 = v110;
                                }
                                m96 = m93;
                            }
                            self->mUnk58 = m96;
                        } else {
                            if (m9 == 0x2D2F45E3u) {
                                u32 v112 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m101;
                                if (v112 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v113 = At<u32>(frame, 0x0);
                                    u32 v114 = At<u32>(a1, 0x38);
                                    u32 m97;
                                    if (v114 != 0) {
                                        m97 = v113;
                                    } else {
                                        u32 t58 = (u32)__builtin_bswap32(v113);
                                        m97 = t58;
                                    }
                                    m101 = m97;
                                } else {
                                    u64 v115 = At<u64>(a1, 0x20);
                                    u64 v116 = At<u64>(a1, 0x8);
                                    u64 t59 = (u64)((u8*)v115) + v116;
                                    u32 v117 = At<u32>((void*)t59, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v116 + 0x4;
                                    u64 v118 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v118 + 0x4;
                                    u32 m98;
                                    if (m13 == 0) {
                                        u32 t60 = (u32)__builtin_bswap32(v117);
                                        m98 = t60;
                                    } else {
                                        m98 = v117;
                                    }
                                    m101 = m98;
                                }
                                self->mUnk5C = m101;
                            } else {
                                if (m9 != 0x3FC12204u) {
                                    u64 v119 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v120 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v119;
                                        u64 t61 = (u64)(v120 + (u64)m14);
                                        At<u64>(a1, 0x30) = t61;
                                    } else {
                                        u64 v121 = At<u64>(a1, 0x10);
                                        u64 l8 = (u64)m14;
                                        u64 l9 = v119;
                                        for (;;) {
                                            u64 t62 = (u64)(v121 - l9);
                                            u64 t63 = (u64)((l8 < t62) ? l8 : t62);
                                            if (t63 == 0) {
                                                u64 v122 = At<u64>(a1, 0x0);
                                                u64 v123 = At<u64>((void*)v122, 0x20);
                                                u64 r17 = ((u64 (*)(void*, u64))v123)(a1, l8);
                                                if ((((u32)r17 >> 0) & 1) != 0) {
                                                    u64 v124 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t64 = (u64)(v124 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t64;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t65 = (u64)(t63 + l9);
                                                u64 t66 = (u64)(l8 - t63);
                                                if ((u8*)l8 != (u8*)t63) {
                                                    u64 nl8 = t66;
                                                    u64 nl9 = t65;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v125 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t65;
                                                    u64 t67 = (u64)(v125 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t67;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v126 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m111;
                                    if (v126 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v127 = At<u32>(frame, 0x0);
                                        u32 v128 = At<u32>(a1, 0x38);
                                        u32 m107;
                                        if (v128 != 0) {
                                            m107 = v127;
                                        } else {
                                            u32 t68 = (u32)__builtin_bswap32(v127);
                                            m107 = t68;
                                        }
                                        m111 = m107;
                                    } else {
                                        u64 v129 = At<u64>(a1, 0x20);
                                        u64 v130 = At<u64>(a1, 0x8);
                                        u64 t69 = (u64)((u8*)v129) + v130;
                                        u32 v131 = At<u32>((void*)t69, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v130 + 0x4;
                                        u64 v132 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v132 + 0x4;
                                        u32 m108;
                                        if (m13 == 0) {
                                            u32 t70 = (u32)__builtin_bswap32(v131);
                                            m108 = t70;
                                        } else {
                                            m108 = v131;
                                        }
                                        m111 = m108;
                                    }
                                    self->mUnkA0 = m111;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0xE679365Bu) {
                    if ((s32)m9 > (s32)0xF9DC357Au) {
                        if (m9 == 0xF9DC357Bu) {
                            u32 v133 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            if (v133 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v134 = At<u32>(frame, 0x0);
                                u32 v135 = At<u32>(a1, 0x38);
                                if (v135 != 0) {
                                    if (v134 == 0) {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v134, a2));
                                    }
                                } else {
                                    u32 t75 = (u32)__builtin_bswap32(v134);
                                    if (t75 != 0) {
                                        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t75, a2));
                                    } else {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                }
                            } else {
                                u64 v136 = At<u64>(a1, 0x20);
                                u64 v137 = At<u64>(a1, 0x8);
                                u64 t80 = (u64)((u8*)v136) + v137;
                                u32 v138 = At<u32>((void*)t80, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v137 + 0x4;
                                u64 v139 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v139 + 0x4;
                                if (m13 == 0) {
                                    u32 t81 = (u32)__builtin_bswap32(v138);
                                    if (t81 != 0) {
                                        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t81, a2));
                                    } else {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                } else {
                                    if (v138 == 0) {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v138, a2));
                                    }
                                }
                            }
                            u64 v140 = At<u64>(frame, 0x0);
                            u64 v141 = At<u64>(frame, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v142 = self->mUnk48;
                            u64 m137;
                            if ((u8*)v142 == (u8*)v140) {
                                m137 = v141;
                            } else {
                                u64 v143 = self->mUnk50;
                                u32 m133;
                                u32 t95 = __atomic_sub_fetch((u32*)((u8*)v143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m133 = t95;
                                if (!((s32)m133 > (s32)0x0u)) {
                                    u64 v144 = self->mUnk50;
                                    u64 v145 = At<u64>((void*)v144, 0x0);
                                    u64 v146 = At<u64>((void*)v145, 0x8);
                                    ((void (*)(u64, u64))v146)(v144, 0x0);
                                }
                                self->mUnk48 = v140;
                                self->mUnk50 = v141;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m137 = v7;
                            }
                            u32 m141;
                            u32 t103 = __atomic_sub_fetch((u32*)((u8*)m137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m141 = t103;
                            if (!((s32)m141 > (s32)0x0u)) {
                                u64 v147 = At<u64>((void*)m137, 0x0);
                                u64 v148 = At<u64>((void*)v147, 0x8);
                                ((void (*)(u64, u64))v148)(m137, 0x0);
                            }
                            u64 v149 = At<u64>(frame, 0x8);
                            u32 m143;
                            u32 t107 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m143 = t107;
                            if (!((s32)m143 > (s32)0x0u)) {
                                u64 v150 = At<u64>(frame, 0x8);
                                u64 v151 = At<u64>((void*)v150, 0x0);
                                u64 v152 = At<u64>((void*)v151, 0x8);
                                ((void (*)(u64, u64))v152)(v150, 0x0);
                            }
                        } else {
                            if (m9 == 0x1B928034u) {
                                u32 v153 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m148;
                                if (v153 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v154 = At<u32>(frame, 0x0);
                                    u32 v155 = At<u32>(a1, 0x38);
                                    u32 m144;
                                    if (v155 != 0) {
                                        m144 = v154;
                                    } else {
                                        u32 t110 = (u32)__builtin_bswap32(v154);
                                        m144 = t110;
                                    }
                                    m148 = m144;
                                } else {
                                    u64 v156 = At<u64>(a1, 0x20);
                                    u64 v157 = At<u64>(a1, 0x8);
                                    u64 t111 = (u64)((u8*)v156) + v157;
                                    u32 v158 = At<u32>((void*)t111, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v157 + 0x4;
                                    u64 v159 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v159 + 0x4;
                                    u32 m145;
                                    if (m13 == 0) {
                                        u32 t112 = (u32)__builtin_bswap32(v158);
                                        m145 = t112;
                                    } else {
                                        m145 = v158;
                                    }
                                    m148 = m145;
                                }
                                self->mUnk84 = m148;
                            } else {
                                if (m9 != 0x271340CEu) {
                                    u64 v160 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v161 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v160;
                                        u64 t113 = (u64)(v161 + (u64)m14);
                                        At<u64>(a1, 0x30) = t113;
                                    } else {
                                        u64 v162 = At<u64>(a1, 0x10);
                                        u64 l10 = (u64)m14;
                                        u64 l11 = v160;
                                        for (;;) {
                                            u64 t114 = (u64)(v162 - l11);
                                            u64 t115 = (u64)((l10 < t114) ? l10 : t114);
                                            if (t115 == 0) {
                                                u64 v163 = At<u64>(a1, 0x0);
                                                u64 v164 = At<u64>((void*)v163, 0x20);
                                                u64 r28 = ((u64 (*)(void*, u64))v164)(a1, l10);
                                                if ((((u32)r28 >> 0) & 1) != 0) {
                                                    u64 v165 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l11;
                                                    u64 t116 = (u64)(v165 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t116;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t117 = (u64)(t115 + l11);
                                                u64 t118 = (u64)(l10 - t115);
                                                if ((u8*)l10 != (u8*)t115) {
                                                    u64 nl10 = t118;
                                                    u64 nl11 = t117;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    u64 v166 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t117;
                                                    u64 t119 = (u64)(v166 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t119;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v167 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m158;
                                    if (v167 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v168 = At<u32>(frame, 0x0);
                                        u32 v169 = At<u32>(a1, 0x38);
                                        u32 m154;
                                        if (v169 != 0) {
                                            m154 = v168;
                                        } else {
                                            u32 t120 = (u32)__builtin_bswap32(v168);
                                            m154 = t120;
                                        }
                                        m158 = m154;
                                    } else {
                                        u64 v170 = At<u64>(a1, 0x20);
                                        u64 v171 = At<u64>(a1, 0x8);
                                        u64 t121 = (u64)((u8*)v170) + v171;
                                        u32 v172 = At<u32>((void*)t121, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v171 + 0x4;
                                        u64 v173 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v173 + 0x4;
                                        u32 m155;
                                        if (m13 == 0) {
                                            u32 t122 = (u32)__builtin_bswap32(v172);
                                            m155 = t122;
                                        } else {
                                            m155 = v172;
                                        }
                                        m158 = m155;
                                    }
                                    self->mUnk9C = m158;
                                }
                            }
                        }
                    } else {
                        if (m9 == 0xE679365Cu) {
                            u32 v174 = self->mUnk38;
                            Pair2 p30 = Fn_710083FF70((u8*)self + 0x28, a1, a2, (u64)v174);
                            u64 r30 = p30.x;
                            u64 y30 = p30.y;
                            if (!((u32)r30 == 0)) {
                                u64 l12 = y30;
                                u64 l13 = (u64)(u32)r30;
                                for (;;) {
                                    Fn_71006512E8((u8*)self + 0x28);
                                    u64 v175 = self->mUnk40;
                                    u64 v176 = (u64)(s32)self->mUnk38;
                                    u64 t123 = (u64)(v175 + (v176 << 7));
                                    u64 t124 = (u64)(t123 - 0x80ull);
                                    Pair2 p32 = Fn_ReadProps7D7A70(t124, a1, a2);
                                    u64 r32 = p32.x;
                                    u64 y32 = p32.y;
                                    u32 t125 = (u32)((u32)l13 - 0x1u);
                                    if ((u32)l13 != 0x1u) {
                                        u64 nl12 = y32;
                                        u64 nl13 = (u64)t125;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0xE6C742DBu) {
                                u32 v177 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m178;
                                if (v177 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v178 = At<u32>(frame, 0x0);
                                    u32 v179 = At<u32>(a1, 0x38);
                                    u32 m174;
                                    if (v179 != 0) {
                                        m174 = v178;
                                    } else {
                                        u32 t126 = (u32)__builtin_bswap32(v178);
                                        m174 = t126;
                                    }
                                    m178 = m174;
                                } else {
                                    u64 v180 = At<u64>(a1, 0x20);
                                    u64 v181 = At<u64>(a1, 0x8);
                                    u64 t127 = (u64)((u8*)v180) + v181;
                                    u32 v182 = At<u32>((void*)t127, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v181 + 0x4;
                                    u64 v183 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v183 + 0x4;
                                    u32 m175;
                                    if (m13 == 0) {
                                        u32 t128 = (u32)__builtin_bswap32(v182);
                                        m175 = t128;
                                    } else {
                                        m175 = v182;
                                    }
                                    m178 = m175;
                                }
                                self->mUnk6C = m178;
                            } else {
                                if (m9 != 0xEBF0E645u) {
                                    u64 v184 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v185 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v184;
                                        u64 t129 = (u64)(v185 + (u64)m14);
                                        At<u64>(a1, 0x30) = t129;
                                    } else {
                                        u64 v186 = At<u64>(a1, 0x10);
                                        u64 l14 = (u64)m14;
                                        u64 l15 = v184;
                                        for (;;) {
                                            u64 t130 = (u64)(v186 - l15);
                                            u64 t131 = (u64)((l14 < t130) ? l14 : t130);
                                            if (t131 == 0) {
                                                u64 v187 = At<u64>(a1, 0x0);
                                                u64 v188 = At<u64>((void*)v187, 0x20);
                                                u64 r34 = ((u64 (*)(void*, u64))v188)(a1, l14);
                                                if ((((u32)r34 >> 0) & 1) != 0) {
                                                    u64 v189 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l15;
                                                    u64 t132 = (u64)(v189 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t132;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t133 = (u64)(t131 + l15);
                                                u64 t134 = (u64)(l14 - t131);
                                                if ((u8*)l14 != (u8*)t131) {
                                                    u64 nl14 = t134;
                                                    u64 nl15 = t133;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    u64 v190 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t133;
                                                    u64 t135 = (u64)(v190 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t135;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v191 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m188;
                                    if (v191 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v192 = At<u32>(frame, 0x0);
                                        u32 v193 = At<u32>(a1, 0x38);
                                        u32 m184;
                                        if (v193 != 0) {
                                            m184 = v192;
                                        } else {
                                            u32 t136 = (u32)__builtin_bswap32(v192);
                                            m184 = t136;
                                        }
                                        m188 = m184;
                                    } else {
                                        u64 v194 = At<u64>(a1, 0x20);
                                        u64 v195 = At<u64>(a1, 0x8);
                                        u64 t137 = (u64)((u8*)v194) + v195;
                                        u32 v196 = At<u32>((void*)t137, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v195 + 0x4;
                                        u64 v197 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v197 + 0x4;
                                        u32 m185;
                                        if (m13 == 0) {
                                            u32 t138 = (u32)__builtin_bswap32(v196);
                                            m185 = t138;
                                        } else {
                                            m185 = v196;
                                        }
                                        m188 = m185;
                                    }
                                    self->mUnk60 = m188;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0xAD224CD5u) {
                        if (m9 == 0xAD224CD6u) {
                            u32 v198 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m200;
                            if (v198 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v199 = At<u32>(frame, 0x0);
                                u32 v200 = At<u32>(a1, 0x38);
                                u32 m196;
                                if (v200 != 0) {
                                    m196 = v199;
                                } else {
                                    u32 t139 = (u32)__builtin_bswap32(v199);
                                    m196 = t139;
                                }
                                m200 = m196;
                            } else {
                                u64 v201 = At<u64>(a1, 0x20);
                                u64 v202 = At<u64>(a1, 0x8);
                                u64 t140 = (u64)((u8*)v201) + v202;
                                u32 v203 = At<u32>((void*)t140, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v202 + 0x4;
                                u64 v204 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v204 + 0x4;
                                u32 m197;
                                if (m13 == 0) {
                                    u32 t141 = (u32)__builtin_bswap32(v203);
                                    m197 = t141;
                                } else {
                                    m197 = v203;
                                }
                                m200 = m197;
                            }
                            self->mUnk88 = m200;
                        } else {
                            if (m9 == 0xB972CD1Au) {
                                u32 v205 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m202;
                                if (v205 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v206 = (u32)At<u8>(frame, 0x0);
                                    m202 = v206;
                                } else {
                                    u64 v207 = At<u64>(a1, 0x20);
                                    u64 v208 = At<u64>(a1, 0x8);
                                    u64 t142 = (u64)((u8*)v207) + v208;
                                    u32 v209 = (u32)At<u8>((void*)t142, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v208 + 0x1;
                                    u64 v210 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v210 + 0x1;
                                    m202 = v209;
                                }
                                u32 t143 = (u32)((m202 != 0x0u) ? 1 : 0);
                                self->mUnkA5 = (u8)t143;
                            } else {
                                if (m9 != 0xDA633AEAu) {
                                    u64 v211 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v212 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v211;
                                        u64 t144 = (u64)(v212 + (u64)m14);
                                        At<u64>(a1, 0x30) = t144;
                                    } else {
                                        u64 v213 = At<u64>(a1, 0x10);
                                        u64 l16 = (u64)m14;
                                        u64 l17 = v211;
                                        for (;;) {
                                            u64 t145 = (u64)(v213 - l17);
                                            u64 t146 = (u64)((l16 < t145) ? l16 : t145);
                                            if (t146 == 0) {
                                                u64 v214 = At<u64>(a1, 0x0);
                                                u64 v215 = At<u64>((void*)v214, 0x20);
                                                u64 r38 = ((u64 (*)(void*, u64))v215)(a1, l16);
                                                if ((((u32)r38 >> 0) & 1) != 0) {
                                                    u64 v216 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l17;
                                                    u64 t147 = (u64)(v216 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t147;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t148 = (u64)(t146 + l17);
                                                u64 t149 = (u64)(l16 - t146);
                                                if ((u8*)l16 != (u8*)t146) {
                                                    u64 nl16 = t149;
                                                    u64 nl17 = t148;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    u64 v217 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t148;
                                                    u64 t150 = (u64)(v217 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t150;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v218 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m212;
                                    if (v218 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v219 = At<u32>(frame, 0x0);
                                        u32 v220 = At<u32>(a1, 0x38);
                                        u32 m208;
                                        if (v220 != 0) {
                                            m208 = v219;
                                        } else {
                                            u32 t151 = (u32)__builtin_bswap32(v219);
                                            m208 = t151;
                                        }
                                        m212 = m208;
                                    } else {
                                        u64 v221 = At<u64>(a1, 0x20);
                                        u64 v222 = At<u64>(a1, 0x8);
                                        u64 t152 = (u64)((u8*)v221) + v222;
                                        u32 v223 = At<u32>((void*)t152, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v222 + 0x4;
                                        u64 v224 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v224 + 0x4;
                                        u32 m209;
                                        if (m13 == 0) {
                                            u32 t153 = (u32)__builtin_bswap32(v223);
                                            m209 = t153;
                                        } else {
                                            m209 = v223;
                                        }
                                        m212 = m209;
                                    }
                                    self->mUnk74 = m212;
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x8D25A4EEu) {
                            u32 v225 = self->mUnk18;
                            Pair2 p40 = Fn_71008A76E0((u8*)self + 0x8, a1, a2, (u64)v225);
                            u64 r40 = p40.x;
                            u64 y40 = p40.y;
                            if (!((u32)r40 == 0)) {
                                u64 l18 = y40;
                                u64 l19 = (u64)(u32)r40;
                                for (;;) {
                                    Fn_71006FF44C((u8*)self + 0x8);
                                    u64 v226 = self->mUnk20;
                                    u64 v227 = (u64)(s32)self->mUnk18;
                                    u64 t154 = (u64)(v226 + (u64)(s64)(s32)(u32)v227 * (u64)(s64)(s32)0x30u);
                                    u64 t155 = (u64)(t154 - 0x30ull);
                                    Pair2 p42 = Fn_ReadPropsCDB888(t155, a1, a2);
                                    u64 r42 = p42.x;
                                    u64 y42 = p42.y;
                                    u32 t156 = (u32)((u32)l19 - 0x1u);
                                    if ((u32)l19 != 0x1u) {
                                        u64 nl18 = y42;
                                        u64 nl19 = (u64)t156;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x9DEC4C8Au) {
                                u32 v228 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m233;
                                if (v228 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v229 = At<u32>(frame, 0x0);
                                    u32 v230 = At<u32>(a1, 0x38);
                                    u32 m229;
                                    if (v230 != 0) {
                                        m229 = v229;
                                    } else {
                                        u32 t157 = (u32)__builtin_bswap32(v229);
                                        m229 = t157;
                                    }
                                    m233 = m229;
                                } else {
                                    u64 v231 = At<u64>(a1, 0x20);
                                    u64 v232 = At<u64>(a1, 0x8);
                                    u64 t158 = (u64)((u8*)v231) + v232;
                                    u32 v233 = At<u32>((void*)t158, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v232 + 0x4;
                                    u64 v234 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v234 + 0x4;
                                    u32 m230;
                                    if (m13 == 0) {
                                        u32 t159 = (u32)__builtin_bswap32(v233);
                                        m230 = t159;
                                    } else {
                                        m230 = v233;
                                    }
                                    m233 = m230;
                                }
                                self->mUnk68 = m233;
                            } else {
                                if (m9 != 0x9F2F9F4Du) {
                                    u64 v235 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v236 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v235;
                                        u64 t160 = (u64)(v236 + (u64)m14);
                                        At<u64>(a1, 0x30) = t160;
                                    } else {
                                        u64 v237 = At<u64>(a1, 0x10);
                                        u64 l20 = (u64)m14;
                                        u64 l21 = v235;
                                        for (;;) {
                                            u64 t161 = (u64)(v237 - l21);
                                            u64 t162 = (u64)((l20 < t161) ? l20 : t161);
                                            if (t162 == 0) {
                                                u64 v238 = At<u64>(a1, 0x0);
                                                u64 v239 = At<u64>((void*)v238, 0x20);
                                                u64 r44 = ((u64 (*)(void*, u64))v239)(a1, l20);
                                                if ((((u32)r44 >> 0) & 1) != 0) {
                                                    u64 v240 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l21;
                                                    u64 t163 = (u64)(v240 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t163;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t164 = (u64)(t162 + l21);
                                                u64 t165 = (u64)(l20 - t162);
                                                if ((u8*)l20 != (u8*)t162) {
                                                    u64 nl20 = t165;
                                                    u64 nl21 = t164;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    u64 v241 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t164;
                                                    u64 t166 = (u64)(v241 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t166;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v242 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m243;
                                    if (v242 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                        u32 v243 = At<u32>(frame, 0x0);
                                        u32 v244 = At<u32>(a1, 0x38);
                                        u32 m239;
                                        if (v244 != 0) {
                                            m239 = v243;
                                        } else {
                                            u32 t167 = (u32)__builtin_bswap32(v243);
                                            m239 = t167;
                                        }
                                        m243 = m239;
                                    } else {
                                        u64 v245 = At<u64>(a1, 0x20);
                                        u64 v246 = At<u64>(a1, 0x8);
                                        u64 t168 = (u64)((u8*)v245) + v246;
                                        u32 v247 = At<u32>((void*)t168, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v246 + 0x4;
                                        u64 v248 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v248 + 0x4;
                                        u32 m240;
                                        if (m13 == 0) {
                                            u32 t169 = (u32)__builtin_bswap32(v247);
                                            m240 = t169;
                                        } else {
                                            m240 = v247;
                                        }
                                        m243 = m240;
                                    }
                                    self->mUnk8C = m243;
                                }
                            }
                        }
                    }
                }
            }
            u32 t170 = (u32)((u32)l1 + 0x1u);
            if (t170 != t2) {
                l1 = (u64)t170;
                continue;
            } else {
                break;
            }
        }
    }
}
