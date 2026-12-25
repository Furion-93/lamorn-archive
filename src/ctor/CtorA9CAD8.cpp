// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadProperties450F94(u64, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjA9CAD8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x68];
    u64 mUnkB8;  // 0xB8
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x8];
    f32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x10];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u64 mUnk118;  // 0x118
    u8 mPad120[0x10];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u8 mPad140[0x14];
    u32 mUnk154;  // 0x154
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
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
    u8 mUnk198;  // 0x198
    u8 mUnk199;  // 0x199
    u8 mUnk19A;  // 0x19A
    u8 mUnk19B;  // 0x19B
};

void Fn_7100A9CAD8(ObjA9CAD8* self, u8* a1, u64 a2) __asm__("Fn_7100A9CAD8");

// 0x7100A9CAD8
void Fn_7100A9CAD8(ObjA9CAD8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x120];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x78) = a2;
    At<u16>(frame, 0x88) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x88), 0x2, 0x0);  // warm 1
        u32 v1 = (u32)At<u16>(frame, 0x88);  // warm 1
        m6 = v1;  // warm 1
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x58) = (u8*)self + 0x140;
        At<void*>(frame, 0x70) = (u8*)self + 0x100;
        At<void*>(frame, 0x50) = (u8*)self + 0x120;
        At<void*>(frame, 0x80) = (frame + 0xA8);
        At<void*>(frame, 0x68) = (u8*)self + 0xD0;
        At<void*>(frame, 0x40) = (u8*)self + 0xA4;
        At<void*>(frame, 0x48) = (u8*)self + 0xF0;
        At<void*>(frame, 0x30) = (u8*)self + 0x7C;
        At<void*>(frame, 0x38) = (u8*)self + 0x90;
        At<void*>(frame, 0x20) = (u8*)self + 0x60;
        At<void*>(frame, 0x28) = (u8*)self + 0x68;
        At<void*>(frame, 0x60) = (u8*)self + 0x30;
        At<void*>(frame, 0x10) = (u8*)self + 0x1C;
        At<void*>(frame, 0x18) = (u8*)self + 0x50;
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x88) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x88);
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
            At<u16>(frame, 0x88) = 0x0;
            u32 m13;
            u32 m14;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x88), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x88);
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
            if ((s32)m9 <= (s32)0xB5187D7u) {
                if ((s32)m9 <= (s32)0xE1255DD9u) {
                    if ((s32)m9 > (s32)0xBB35F260u) {
                        if ((s32)m9 > (s32)0xD5566427u) {
                            if (m9 == 0xD5566428u) {
                                u32 v22 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m19;
                                if (v22 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v23 = At<u32>(frame, 0x88);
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
                                self->mUnk17C = m19;
                            } else {
                                if (m9 != 0xDF1FEED1u) {
                                    u64 v29 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v30 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v29;
                                        u64 t11 = (u64)(v30 + (u64)m14);
                                        At<u64>(a1, 0x30) = t11;
                                    } else {
                                        u64 v31 = At<u64>(a1, 0x10);
                                        u64 l2 = (u64)m14;
                                        u64 l3 = v29;
                                        for (;;) {
                                            u64 t12 = (u64)(v31 - l3);
                                            u64 t13 = (u64)((l2 < t12) ? l2 : t12);
                                            if (t13 == 0) {
                                                u64 v32 = At<u64>(a1, 0x0);
                                                u64 v33 = At<u64>((void*)v32, 0x20);
                                                u64 r4 = ((u64 (*)(void*, u64))v33)(a1, l2);
                                                if ((((u32)r4 >> 0) & 1) != 0) {
                                                    u64 v34 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l3;
                                                    u64 t14 = (u64)(v34 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t14;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t15 = (u64)(t13 + l3);
                                                u64 t16 = (u64)(l2 - t13);
                                                if ((u8*)l2 != (u8*)t13) {
                                                    u64 nl2 = t16;
                                                    u64 nl3 = t15;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    u64 v35 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t15;
                                                    u64 t17 = (u64)(v35 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t17;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v36 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    u32 m29;
                                    if (v36 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v37 = At<u32>(frame, 0x88);
                                        u32 v38 = At<u32>(a1, 0x38);
                                        u32 m25;
                                        if (v38 != 0) {
                                            m25 = v37;
                                        } else {
                                            u32 t18 = (u32)__builtin_bswap32(v37);
                                            m25 = t18;
                                        }
                                        m29 = m25;
                                    } else {
                                        u64 v39 = At<u64>(a1, 0x20);
                                        u64 v40 = At<u64>(a1, 0x8);
                                        u64 t19 = (u64)((u8*)v39) + v40;
                                        u32 v41 = At<u32>((void*)t19, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
                                        u64 v42 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
                                        u32 m26;
                                        if (m13 == 0) {
                                            u32 t20 = (u32)__builtin_bswap32(v41);
                                            m26 = t20;
                                        } else {
                                            m26 = v41;
                                        }
                                        m29 = m26;
                                    }
                                    self->mUnk18C = m29;
                                }
                            }
                        } else {
                            if (m9 == 0xBB35F261u) {
                                Fn_ReadIdGuid16D604((frame + 0x88), a1);
                                u64 v43 = At<u64>(frame, 0x88);
                                u64 v44 = At<u64>(frame, 0x90);
                                u64 v45 = At<u64>(frame, 0x38);
                                At<u64>((void*)v45, 0x0) = v43;
                                At<u64>((void*)v45, 0x8) = v44;
                                u32 v46 = At<u32>(frame, 0x98);
                                At<u32>((void*)v45, 0x10) = v46;
                            } else {
                                if (m9 != 0xBBCAB937u) {
                                    u64 v47 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v48 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v47;
                                        u64 t21 = (u64)(v48 + (u64)m14);
                                        At<u64>(a1, 0x30) = t21;
                                    } else {
                                        u64 v49 = At<u64>(a1, 0x10);
                                        u64 l4 = (u64)m14;
                                        u64 l5 = v47;
                                        for (;;) {
                                            u64 t22 = (u64)(v49 - l5);
                                            u64 t23 = (u64)((l4 < t22) ? l4 : t22);
                                            if (t23 == 0) {
                                                u64 v50 = At<u64>(a1, 0x0);
                                                u64 v51 = At<u64>((void*)v50, 0x20);
                                                u64 r7 = ((u64 (*)(void*, u64))v51)(a1, l4);
                                                if ((((u32)r7 >> 0) & 1) != 0) {
                                                    u64 v52 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l5;
                                                    u64 t24 = (u64)(v52 + (u64)m14);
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
                                                    u64 v53 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t25;
                                                    u64 t27 = (u64)(v53 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t27;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadVector3((frame + 0x88), a1);
                                    f32 v54 = At<f32>(frame, 0x90);
                                    self->mUnkCC = v54;
                                    u64 v55 = At<u64>(frame, 0x88);
                                    At<u64>(self, 0xC4) = v55;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0xA3578270u) {
                            if (m9 == 0xA3578271u) {
                                Fn_ReadIdGuid16D604((frame + 0x88), a1);
                                u64 v56 = At<u64>(frame, 0x88);
                                u64 v57 = At<u64>(frame, 0x90);
                                u64 v58 = At<u64>(frame, 0x40);
                                At<u64>((void*)v58, 0x0) = v56;
                                At<u64>((void*)v58, 0x8) = v57;
                                u32 v59 = At<u32>(frame, 0x98);
                                At<u32>((void*)v58, 0x10) = v59;
                            } else {
                                if (m9 != 0xA6902C12u) {
                                    u64 v60 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v61 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v60;
                                        u64 t28 = (u64)(v61 + (u64)m14);
                                        At<u64>(a1, 0x30) = t28;
                                    } else {
                                        u64 v62 = At<u64>(a1, 0x10);
                                        u64 l6 = (u64)m14;
                                        u64 l7 = v60;
                                        for (;;) {
                                            u64 t29 = (u64)(v62 - l7);
                                            u64 t30 = (u64)((l6 < t29) ? l6 : t29);
                                            if (t30 == 0) {
                                                u64 v63 = At<u64>(a1, 0x0);
                                                u64 v64 = At<u64>((void*)v63, 0x20);
                                                u64 r10 = ((u64 (*)(void*, u64))v64)(a1, l6);
                                                if ((((u32)r10 >> 0) & 1) != 0) {
                                                    u64 v65 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l7;
                                                    u64 t31 = (u64)(v65 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t31;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t32 = (u64)(t30 + l7);
                                                u64 t33 = (u64)(l6 - t30);
                                                if ((u8*)l6 != (u8*)t30) {
                                                    u64 nl6 = t33;
                                                    u64 nl7 = t32;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    u64 v66 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t32;
                                                    u64 t34 = (u64)(v66 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t34;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v67 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    u32 m54;
                                    if (v67 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v68 = At<u32>(frame, 0x88);
                                        u32 v69 = At<u32>(a1, 0x38);
                                        u32 m50;
                                        if (v69 != 0) {
                                            m50 = v68;
                                        } else {
                                            u32 t35 = (u32)__builtin_bswap32(v68);
                                            m50 = t35;
                                        }
                                        m54 = m50;
                                    } else {
                                        u64 v70 = At<u64>(a1, 0x20);
                                        u64 v71 = At<u64>(a1, 0x8);
                                        u64 t36 = (u64)((u8*)v70) + v71;
                                        u32 v72 = At<u32>((void*)t36, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v71 + 0x4;
                                        u64 v73 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v73 + 0x4;
                                        u32 m51;
                                        if (m13 == 0) {
                                            u32 t37 = (u32)__builtin_bswap32(v72);
                                            m51 = t37;
                                        } else {
                                            m51 = v72;
                                        }
                                        m54 = m51;
                                    }
                                    self->mUnk188 = m54;
                                }
                            }
                        } else {
                            if (m9 == 0x8A6ED888u) {
                                u32 v74 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m63;
                                if (v74 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v75 = At<u32>(frame, 0x88);
                                    u32 v76 = At<u32>(a1, 0x38);
                                    u32 m59;
                                    if (v76 != 0) {
                                        m59 = v75;
                                    } else {
                                        u32 t38 = (u32)__builtin_bswap32(v75);
                                        m59 = t38;
                                    }
                                    m63 = m59;
                                } else {
                                    u64 v77 = At<u64>(a1, 0x20);
                                    u64 v78 = At<u64>(a1, 0x8);
                                    u64 t39 = (u64)((u8*)v77) + v78;
                                    u32 v79 = At<u32>((void*)t39, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
                                    u64 v80 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
                                    u32 m60;
                                    if (m13 == 0) {
                                        u32 t40 = (u32)__builtin_bswap32(v79);
                                        m60 = t40;
                                    } else {
                                        m60 = v79;
                                    }
                                    m63 = m60;
                                }
                                self->mUnk194 = m63;
                            } else {
                                if (m9 != 0xA22ACF31u) {
                                    u64 v81 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v82 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v81;
                                        u64 t41 = (u64)(v82 + (u64)m14);
                                        At<u64>(a1, 0x30) = t41;
                                    } else {
                                        u64 v83 = At<u64>(a1, 0x10);
                                        u64 l8 = (u64)m14;
                                        u64 l9 = v81;
                                        for (;;) {
                                            u64 t42 = (u64)(v83 - l9);
                                            u64 t43 = (u64)((l8 < t42) ? l8 : t42);
                                            if (t43 == 0) {
                                                u64 v84 = At<u64>(a1, 0x0);
                                                u64 v85 = At<u64>((void*)v84, 0x20);
                                                u64 r13 = ((u64 (*)(void*, u64))v85)(a1, l8);
                                                if ((((u32)r13 >> 0) & 1) != 0) {
                                                    u64 v86 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t44 = (u64)(v86 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t44;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t45 = (u64)(t43 + l9);
                                                u64 t46 = (u64)(l8 - t43);
                                                if ((u8*)l8 != (u8*)t43) {
                                                    u64 nl8 = t46;
                                                    u64 nl9 = t45;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v87 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t45;
                                                    u64 t47 = (u64)(v87 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t47;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadIdGuid16D604((frame + 0x88), a1);
                                    u64 v88 = At<u64>(frame, 0x88);
                                    u64 v89 = At<u64>(frame, 0x90);
                                    u64 v90 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v90, 0x0) = v88;
                                    At<u64>((void*)v90, 0x8) = v89;
                                    u32 v91 = At<u32>(frame, 0x98);
                                    At<u32>((void*)v90, 0x10) = v91;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0xF2ED0EBEu) {
                        if ((s32)m9 > (s32)0xE9470A62u) {
                            if (m9 == 0xE9470A63u) {
                                u32 v92 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m81;
                                if (v92 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v93 = At<u32>(frame, 0x88);
                                    u32 v94 = At<u32>(a1, 0x38);
                                    u32 m77;
                                    if (v94 != 0) {
                                        m77 = v93;
                                    } else {
                                        u32 t48 = (u32)__builtin_bswap32(v93);
                                        m77 = t48;
                                    }
                                    m81 = m77;
                                } else {
                                    u64 v95 = At<u64>(a1, 0x20);
                                    u64 v96 = At<u64>(a1, 0x8);
                                    u64 t49 = (u64)((u8*)v95) + v96;
                                    u32 v97 = At<u32>((void*)t49, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v96 + 0x4;
                                    u64 v98 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v98 + 0x4;
                                    u32 m78;
                                    if (m13 == 0) {
                                        u32 t50 = (u32)__builtin_bswap32(v97);
                                        m78 = t50;
                                    } else {
                                        m78 = v97;
                                    }
                                    m81 = m78;
                                }
                                self->mUnk160 = m81;
                            } else {
                                if (m9 != 0xEE2B8AC4u) {
                                    u64 v99 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v100 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v99;
                                        u64 t51 = (u64)(v100 + (u64)m14);
                                        At<u64>(a1, 0x30) = t51;
                                    } else {
                                        u64 v101 = At<u64>(a1, 0x10);
                                        u64 l10 = (u64)m14;
                                        u64 l11 = v99;
                                        for (;;) {
                                            u64 t52 = (u64)(v101 - l11);
                                            u64 t53 = (u64)((l10 < t52) ? l10 : t52);
                                            if (t53 == 0) {
                                                u64 v102 = At<u64>(a1, 0x0);
                                                u64 v103 = At<u64>((void*)v102, 0x20);
                                                u64 r16 = ((u64 (*)(void*, u64))v103)(a1, l10);
                                                if ((((u32)r16 >> 0) & 1) != 0) {
                                                    u64 v104 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l11;
                                                    u64 t54 = (u64)(v104 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t54;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t55 = (u64)(t53 + l11);
                                                u64 t56 = (u64)(l10 - t53);
                                                if ((u8*)l10 != (u8*)t53) {
                                                    u64 nl10 = t56;
                                                    u64 nl11 = t55;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    u64 v105 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t55;
                                                    u64 t57 = (u64)(v105 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t57;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadKeyList1E2D58((frame + 0x88), a1, 0x0);
                                    u64 v106 = At<u64>(frame, 0x68);
                                    if ((u8*)((frame + 0x88)) == (u8*)v106) {
                                        u64 v107 = At<u64>(frame, 0x80);
                                        u64 v108 = At<u64>(frame, 0xA0);
                                        u64 v109 = At<u64>(frame, 0x90);
                                        u64 v110 = At<u64>(frame, 0x48);
                                        u64 v111 = At<u64>((void*)v107, 0x0);
                                        At<u64>((void*)v110, 0x0) = v111;
                                        u32 v112 = At<u32>((void*)v107, 0x7);
                                        At<u32>((void*)v110, 0x7) = v112;
                                        if (!((u8*)v109 == (u8*)v108)) {
                                            if (!(v108 == 0)) {
                                                HeapFreeSel((void*)v108);  // inline HeapFreeSel
                                            }
                                        }
                                    } else {
                                        u64 v119 = self->mUnkE8;
                                        self->mUnkE0 = 0x0;
                                        if (!(v119 == 0)) {
                                            u64 v120 = self->mUnkD8;
                                            if ((u8*)v120 != (u8*)v119) {
                                                HeapFree((void*)v119);
                                            }
                                        }
                                        u64 v127 = At<u64>(frame, 0x88);
                                        u64 v128 = At<u64>(frame, 0x90);
                                        self->mUnkD0 = v127;
                                        self->mUnkD8 = 0x0;
                                        if (v128 != 0) {
                                            u64 m123;
                                            if (v128 == (u64)(u64)((frame + 0x88))) {
                                                u64 v129 = At<u64>(frame, 0x68);
                                                m123 = v129;
                                            } else {
                                                At<void*>(frame, 0x90) = (frame + 0x88);
                                                m123 = v128;
                                            }
                                            self->mUnkD8 = m123;
                                        } else {
                                            At<void*>(frame, 0x90) = (frame + 0x88);
                                        }
                                        u32 v130 = At<u32>(frame, 0x98);
                                        u32 v131 = At<u32>(frame, 0x9C);
                                        self->mUnkE0 = v130;
                                        self->mUnkE4 = v131;
                                        u64 v132 = At<u64>(frame, 0x80);
                                        u64 v133 = At<u64>(frame, 0xA0);
                                        u64 v134 = At<u64>((void*)v132, 0x0);
                                        u64 v135 = At<u64>(frame, 0x48);
                                        self->mUnkE8 = v133;
                                        u32 v136 = At<u32>((void*)v132, 0x7);
                                        At<u64>((void*)v135, 0x0) = v134;
                                        At<u32>((void*)v135, 0x7) = v136;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0xE1255DDAu) {
                                u32 v137 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m139;
                                if (v137 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v138 = At<u32>(frame, 0x88);
                                    u32 v139 = At<u32>(a1, 0x38);
                                    u32 m135;
                                    if (v139 != 0) {
                                        m135 = v138;
                                    } else {
                                        u32 t68 = (u32)__builtin_bswap32(v138);
                                        m135 = t68;
                                    }
                                    m139 = m135;
                                } else {
                                    u64 v140 = At<u64>(a1, 0x20);
                                    u64 v141 = At<u64>(a1, 0x8);
                                    u64 t69 = (u64)((u8*)v140) + v141;
                                    u32 v142 = At<u32>((void*)t69, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v141 + 0x4;
                                    u64 v143 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v143 + 0x4;
                                    u32 m136;
                                    if (m13 == 0) {
                                        u32 t70 = (u32)__builtin_bswap32(v142);
                                        m136 = t70;
                                    } else {
                                        m136 = v142;
                                    }
                                    m139 = m136;
                                }
                                self->mUnk154 = m139;
                            } else {
                                if (m9 != 0xE7E90B3Bu) {
                                    u64 v144 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v145 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v144;
                                        u64 t71 = (u64)(v145 + (u64)m14);
                                        At<u64>(a1, 0x30) = t71;
                                    } else {
                                        u64 v146 = At<u64>(a1, 0x10);
                                        u64 l12 = (u64)m14;
                                        u64 l13 = v144;
                                        for (;;) {
                                            u64 t72 = (u64)(v146 - l13);
                                            u64 t73 = (u64)((l12 < t72) ? l12 : t72);
                                            if (t73 == 0) {
                                                u64 v147 = At<u64>(a1, 0x0);
                                                u64 v148 = At<u64>((void*)v147, 0x20);
                                                u64 r21 = ((u64 (*)(void*, u64))v148)(a1, l12);
                                                if ((((u32)r21 >> 0) & 1) != 0) {
                                                    u64 v149 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l13;
                                                    u64 t74 = (u64)(v149 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t74;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t75 = (u64)(t73 + l13);
                                                u64 t76 = (u64)(l12 - t73);
                                                if ((u8*)l12 != (u8*)t73) {
                                                    u64 nl12 = t76;
                                                    u64 nl13 = t75;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    u64 v150 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t75;
                                                    u64 t77 = (u64)(v150 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t77;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v151 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x88) = 0x0;
                                    u32 m146;
                                    if (v151 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x1, 0x0);
                                        u32 v152 = (u32)At<u8>(frame, 0x88);
                                        m146 = v152;
                                    } else {
                                        u64 v153 = At<u64>(a1, 0x20);
                                        u64 v154 = At<u64>(a1, 0x8);
                                        u64 t78 = (u64)((u8*)v153) + v154;
                                        u32 v155 = (u32)At<u8>((void*)t78, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v154 + 0x1;
                                        u64 v156 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v156 + 0x1;
                                        m146 = v155;
                                    }
                                    u32 t79 = (u32)((m146 != 0x0u) ? 1 : 0);
                                    self->mUnk198 = (u8)t79;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xFF598F07u) {
                            if (m9 == 0xF2ED0EBFu) {
                                Fn_ReadKeyList1E2D58((frame + 0x88), a1, 0x0);
                                u64 v157 = At<u64>(frame, 0x60);
                                if ((u8*)((frame + 0x88)) == (u8*)v157) {
                                    u64 v158 = At<u64>(frame, 0x80);
                                    u64 v159 = At<u64>(frame, 0xA0);
                                    u64 v160 = At<u64>(frame, 0x90);
                                    u64 v161 = At<u64>(frame, 0x18);
                                    u64 v162 = At<u64>((void*)v158, 0x0);
                                    At<u64>((void*)v161, 0x0) = v162;
                                    u32 v163 = At<u32>((void*)v158, 0x7);
                                    At<u32>((void*)v161, 0x7) = v163;
                                    if (!((u8*)v160 == (u8*)v159)) {
                                        if (!(v159 == 0)) {
                                            HeapFree((void*)v159);
                                        }
                                    }
                                } else {
                                    u64 v170 = self->mUnk48;
                                    self->mUnk40 = 0x0;
                                    if (!(v170 == 0)) {
                                        u64 v171 = self->mUnk38;
                                        if ((u8*)v171 != (u8*)v170) {
                                            HeapFree((void*)v170);
                                        }
                                    }
                                    u64 v178 = At<u64>(frame, 0x88);
                                    u64 v179 = At<u64>(frame, 0x90);
                                    self->mUnk30 = v178;
                                    self->mUnk38 = 0x0;
                                    if (v179 != 0) {
                                        u64 m189;
                                        if (v179 == (u64)(u64)((frame + 0x88))) {
                                            u64 v180 = At<u64>(frame, 0x60);
                                            m189 = v180;
                                        } else {
                                            At<void*>(frame, 0x90) = (frame + 0x88);
                                            m189 = v179;
                                        }
                                        self->mUnk38 = m189;
                                    } else {
                                        At<void*>(frame, 0x90) = (frame + 0x88);
                                    }
                                    u32 v181 = At<u32>(frame, 0x98);
                                    u32 v182 = At<u32>(frame, 0x9C);
                                    self->mUnk40 = v181;
                                    self->mUnk44 = v182;
                                    u64 v183 = At<u64>(frame, 0x80);
                                    u64 v184 = At<u64>(frame, 0xA0);
                                    u64 v185 = At<u64>((void*)v183, 0x0);
                                    u64 v186 = At<u64>(frame, 0x18);
                                    self->mUnk48 = v184;
                                    u32 v187 = At<u32>((void*)v183, 0x7);
                                    At<u64>((void*)v186, 0x0) = v185;
                                    At<u32>((void*)v186, 0x7) = v187;
                                }
                            } else {
                                if (m9 != 0xF65F4F86u) {
                                    u64 v188 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v189 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v188;
                                        u64 t90 = (u64)(v189 + (u64)m14);
                                        At<u64>(a1, 0x30) = t90;
                                    } else {
                                        u64 v190 = At<u64>(a1, 0x10);
                                        u64 l14 = (u64)m14;
                                        u64 l15 = v188;
                                        for (;;) {
                                            u64 t91 = (u64)(v190 - l15);
                                            u64 t92 = (u64)((l14 < t91) ? l14 : t91);
                                            if (t92 == 0) {
                                                u64 v191 = At<u64>(a1, 0x0);
                                                u64 v192 = At<u64>((void*)v191, 0x20);
                                                u64 r26 = ((u64 (*)(void*, u64))v192)(a1, l14);
                                                if ((((u32)r26 >> 0) & 1) != 0) {
                                                    u64 v193 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l15;
                                                    u64 t93 = (u64)(v193 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t93;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t94 = (u64)(t92 + l15);
                                                u64 t95 = (u64)(l14 - t92);
                                                if ((u8*)l14 != (u8*)t92) {
                                                    u64 nl14 = t95;
                                                    u64 nl15 = t94;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    u64 v194 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t94;
                                                    u64 t96 = (u64)(v194 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t96;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v195 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    u32 m206;
                                    if (v195 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v196 = At<u32>(frame, 0x88);
                                        u32 v197 = At<u32>(a1, 0x38);
                                        u32 m202;
                                        if (v197 != 0) {
                                            m202 = v196;
                                        } else {
                                            u32 t97 = (u32)__builtin_bswap32(v196);
                                            m202 = t97;
                                        }
                                        m206 = m202;
                                    } else {
                                        u64 v198 = At<u64>(a1, 0x20);
                                        u64 v199 = At<u64>(a1, 0x8);
                                        u64 t98 = (u64)((u8*)v198) + v199;
                                        u32 v200 = At<u32>((void*)t98, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v199 + 0x4;
                                        u64 v201 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v201 + 0x4;
                                        u32 m203;
                                        if (m13 == 0) {
                                            u32 t99 = (u32)__builtin_bswap32(v200);
                                            m203 = t99;
                                        } else {
                                            m203 = v200;
                                        }
                                        m206 = m203;
                                    }
                                    self->mUnk170 = m206;
                                }
                            }
                        } else {
                            if (m9 == 0xFF598F08u) {
                                Fn_ReadIdGuid16D604((frame + 0x88), a1);
                                u64 v202 = At<u64>(frame, 0x88);
                                u64 v203 = At<u64>(frame, 0x90);
                                u64 v204 = At<u64>(frame, 0x28);
                                At<u64>((void*)v204, 0x0) = v202;
                                At<u64>((void*)v204, 0x8) = v203;
                                u32 v205 = At<u32>(frame, 0x98);
                                At<u32>((void*)v204, 0x10) = v205;
                            } else {
                                if (m9 == 0x589B5A2u) {
                                    u32 v206 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    u32 m215;
                                    if (v206 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v207 = At<u32>(frame, 0x88);
                                        u32 v208 = At<u32>(a1, 0x38);
                                        u32 m211;
                                        if (v208 != 0) {
                                            m211 = v207;
                                        } else {
                                            u32 t100 = (u32)__builtin_bswap32(v207);
                                            m211 = t100;
                                        }
                                        m215 = m211;
                                    } else {
                                        u64 v209 = At<u64>(a1, 0x20);
                                        u64 v210 = At<u64>(a1, 0x8);
                                        u64 t101 = (u64)((u8*)v209) + v210;
                                        u32 v211 = At<u32>((void*)t101, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v210 + 0x4;
                                        u64 v212 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v212 + 0x4;
                                        u32 m212;
                                        if (m13 == 0) {
                                            u32 t102 = (u32)__builtin_bswap32(v211);
                                            m212 = t102;
                                        } else {
                                            m212 = v211;
                                        }
                                        m215 = m212;
                                    }
                                    self->mUnk16C = m215;
                                } else {
                                    if (m9 != 0x8496560u) {
                                        u64 v213 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v214 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v213;
                                            u64 t103 = (u64)(v214 + (u64)m14);
                                            At<u64>(a1, 0x30) = t103;
                                        } else {
                                            u64 v215 = At<u64>(a1, 0x10);
                                            u64 l16 = (u64)m14;
                                            u64 l17 = v213;
                                            for (;;) {
                                                u64 t104 = (u64)(v215 - l17);
                                                u64 t105 = (u64)((l16 < t104) ? l16 : t104);
                                                if (t105 == 0) {
                                                    u64 v216 = At<u64>(a1, 0x0);
                                                    u64 v217 = At<u64>((void*)v216, 0x20);
                                                    u64 r30 = ((u64 (*)(void*, u64))v217)(a1, l16);
                                                    if ((((u32)r30 >> 0) & 1) != 0) {
                                                        u64 v218 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l17;
                                                        u64 t106 = (u64)(v218 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t106;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t107 = (u64)(t105 + l17);
                                                    u64 t108 = (u64)(l16 - t105);
                                                    if ((u8*)l16 != (u8*)t105) {
                                                        u64 nl16 = t108;
                                                        u64 nl17 = t107;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        u64 v219 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t107;
                                                        u64 t109 = (u64)(v219 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t109;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v220 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x88) = 0x0;
                                        u32 m225;
                                        if (v220 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                            u32 v221 = At<u32>(frame, 0x88);
                                            u32 v222 = At<u32>(a1, 0x38);
                                            u32 m221;
                                            if (v222 != 0) {
                                                m221 = v221;
                                            } else {
                                                u32 t110 = (u32)__builtin_bswap32(v221);
                                                m221 = t110;
                                            }
                                            m225 = m221;
                                        } else {
                                            u64 v223 = At<u64>(a1, 0x20);
                                            u64 v224 = At<u64>(a1, 0x8);
                                            u64 t111 = (u64)((u8*)v223) + v224;
                                            u32 v225 = At<u32>((void*)t111, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v224 + 0x4;
                                            u64 v226 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v226 + 0x4;
                                            u32 m222;
                                            if (m13 == 0) {
                                                u32 t112 = (u32)__builtin_bswap32(v225);
                                                m222 = t112;
                                            } else {
                                                m222 = v225;
                                            }
                                            m225 = m222;
                                        }
                                        self->mUnk178 = m225;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x28C4601Eu) {
                    if ((s32)m9 <= (s32)0x43057E00u) {
                        if ((s32)m9 > (s32)0x3140996Au) {
                            if (m9 == 0x3140996Bu) {
                                Fn_ReadIdGuid16D604((frame + 0x88), a1);
                                u64 v227 = At<u64>(frame, 0x88);
                                u64 v228 = At<u64>(frame, 0x90);
                                u64 v229 = At<u64>(frame, 0x10);
                                At<u64>((void*)v229, 0x0) = v227;
                                At<u64>((void*)v229, 0x8) = v228;
                                u32 v230 = At<u32>(frame, 0x98);
                                At<u32>((void*)v229, 0x10) = v230;
                            } else {
                                if (m9 != 0x3860F5AEu) {
                                    u64 v231 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v232 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v231;
                                        u64 t113 = (u64)(v232 + (u64)m14);
                                        At<u64>(a1, 0x30) = t113;
                                    } else {
                                        u64 v233 = At<u64>(a1, 0x10);
                                        u64 l18 = (u64)m14;
                                        u64 l19 = v231;
                                        for (;;) {
                                            u64 t114 = (u64)(v233 - l19);
                                            u64 t115 = (u64)((l18 < t114) ? l18 : t114);
                                            if (t115 == 0) {
                                                u64 v234 = At<u64>(a1, 0x0);
                                                u64 v235 = At<u64>((void*)v234, 0x20);
                                                u64 r33 = ((u64 (*)(void*, u64))v235)(a1, l18);
                                                if ((((u32)r33 >> 0) & 1) != 0) {
                                                    u64 v236 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l19;
                                                    u64 t116 = (u64)(v236 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t116;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t117 = (u64)(t115 + l19);
                                                u64 t118 = (u64)(l18 - t115);
                                                if ((u8*)l18 != (u8*)t115) {
                                                    u64 nl18 = t118;
                                                    u64 nl19 = t117;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    u64 v237 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t117;
                                                    u64 t119 = (u64)(v237 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t119;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadIdGuid16D604((frame + 0x88), a1);
                                    u64 v238 = At<u64>(frame, 0x88);
                                    u64 v239 = At<u64>(frame, 0x90);
                                    u64 v240 = At<u64>(frame, 0x30);
                                    At<u64>((void*)v240, 0x0) = v238;
                                    At<u64>((void*)v240, 0x8) = v239;
                                    u32 v241 = At<u32>(frame, 0x98);
                                    At<u32>((void*)v240, 0x10) = v241;
                                }
                            }
                        } else {
                            if (m9 == 0x28C4601Fu) {
                                u64 v242 = At<u64>(frame, 0x20);
                                Fn_ReadProperties450F94(v242, a1);
                            } else {
                                if (m9 != 0x2C00DB30u) {
                                    u64 v244 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v245 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v244;
                                        u64 t120 = (u64)(v245 + (u64)m14);
                                        At<u64>(a1, 0x30) = t120;
                                    } else {
                                        u64 v246 = At<u64>(a1, 0x10);
                                        u64 l20 = (u64)m14;
                                        u64 l21 = v244;
                                        for (;;) {
                                            u64 t121 = (u64)(v246 - l21);
                                            u64 t122 = (u64)((l20 < t121) ? l20 : t121);
                                            if (t122 == 0) {
                                                u64 v247 = At<u64>(a1, 0x0);
                                                u64 v248 = At<u64>((void*)v247, 0x20);
                                                u64 r36 = ((u64 (*)(void*, u64))v248)(a1, l20);
                                                if ((((u32)r36 >> 0) & 1) != 0) {
                                                    u64 v249 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l21;
                                                    u64 t123 = (u64)(v249 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t123;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t124 = (u64)(t122 + l21);
                                                u64 t125 = (u64)(l20 - t122);
                                                if ((u8*)l20 != (u8*)t122) {
                                                    u64 nl20 = t125;
                                                    u64 nl21 = t124;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    u64 v250 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t124;
                                                    u64 t126 = (u64)(v250 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t126;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v251 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    u32 m256;
                                    if (v251 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v252 = At<u32>(frame, 0x88);
                                        u32 v253 = At<u32>(a1, 0x38);
                                        u32 m252;
                                        if (v253 != 0) {
                                            m252 = v252;
                                        } else {
                                            u32 t127 = (u32)__builtin_bswap32(v252);
                                            m252 = t127;
                                        }
                                        m256 = m252;
                                    } else {
                                        u64 v254 = At<u64>(a1, 0x20);
                                        u64 v255 = At<u64>(a1, 0x8);
                                        u64 t128 = (u64)((u8*)v254) + v255;
                                        u32 v256 = At<u32>((void*)t128, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v255 + 0x4;
                                        u64 v257 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v257 + 0x4;
                                        u32 m253;
                                        if (m13 == 0) {
                                            u32 t129 = (u32)__builtin_bswap32(v256);
                                            m253 = t129;
                                        } else {
                                            m253 = v256;
                                        }
                                        m256 = m253;
                                    }
                                    self->mUnk180 = m256;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x536F4F20u) {
                            if (m9 == 0x43057E01u) {
                                u32 v258 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m267;
                                if (v258 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v259 = At<u32>(frame, 0x88);
                                    u32 v260 = At<u32>(a1, 0x38);
                                    u32 m263;
                                    if (v260 != 0) {
                                        m263 = v259;
                                    } else {
                                        u32 t130 = (u32)__builtin_bswap32(v259);
                                        m263 = t130;
                                    }
                                    m267 = m263;
                                } else {
                                    u64 v261 = At<u64>(a1, 0x20);
                                    u64 v262 = At<u64>(a1, 0x8);
                                    u64 t131 = (u64)((u8*)v261) + v262;
                                    u32 v263 = At<u32>((void*)t131, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v262 + 0x4;
                                    u64 v264 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v264 + 0x4;
                                    u32 m264;
                                    if (m13 == 0) {
                                        u32 t132 = (u32)__builtin_bswap32(v263);
                                        m264 = t132;
                                    } else {
                                        m264 = v263;
                                    }
                                    m267 = m264;
                                }
                                self->mUnk184 = m267;
                            } else {
                                if (m9 != 0x522870A1u) {
                                    u64 v265 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v266 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v265;
                                        u64 t133 = (u64)(v266 + (u64)m14);
                                        At<u64>(a1, 0x30) = t133;
                                    } else {
                                        u64 v267 = At<u64>(a1, 0x10);
                                        u64 l22 = (u64)m14;
                                        u64 l23 = v265;
                                        for (;;) {
                                            u64 t134 = (u64)(v267 - l23);
                                            u64 t135 = (u64)((l22 < t134) ? l22 : t134);
                                            if (t135 == 0) {
                                                u64 v268 = At<u64>(a1, 0x0);
                                                u64 v269 = At<u64>((void*)v268, 0x20);
                                                u64 r39 = ((u64 (*)(void*, u64))v269)(a1, l22);
                                                if ((((u32)r39 >> 0) & 1) != 0) {
                                                    u64 v270 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l23;
                                                    u64 t136 = (u64)(v270 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t136;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t137 = (u64)(t135 + l23);
                                                u64 t138 = (u64)(l22 - t135);
                                                if ((u8*)l22 != (u8*)t135) {
                                                    u64 nl22 = t138;
                                                    u64 nl23 = t137;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    u64 v271 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t137;
                                                    u64 t139 = (u64)(v271 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t139;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v272 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x88) = 0x0;
                                    u32 m274;
                                    if (v272 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x1, 0x0);
                                        u32 v273 = (u32)At<u8>(frame, 0x88);
                                        m274 = v273;
                                    } else {
                                        u64 v274 = At<u64>(a1, 0x20);
                                        u64 v275 = At<u64>(a1, 0x8);
                                        u64 t140 = (u64)((u8*)v274) + v275;
                                        u32 v276 = (u32)At<u8>((void*)t140, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v275 + 0x1;
                                        u64 v277 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v277 + 0x1;
                                        m274 = v276;
                                    }
                                    u32 t141 = (u32)((m274 != 0x0u) ? 1 : 0);
                                    self->mUnk199 = (u8)t141;
                                }
                            }
                        } else {
                            if (m9 == 0x536F4F21u) {
                                u32 v278 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m283;
                                if (v278 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v279 = At<u32>(frame, 0x88);
                                    u32 v280 = At<u32>(a1, 0x38);
                                    u32 m279;
                                    if (v280 != 0) {
                                        m279 = v279;
                                    } else {
                                        u32 t142 = (u32)__builtin_bswap32(v279);
                                        m279 = t142;
                                    }
                                    m283 = m279;
                                } else {
                                    u64 v281 = At<u64>(a1, 0x20);
                                    u64 v282 = At<u64>(a1, 0x8);
                                    u64 t143 = (u64)((u8*)v281) + v282;
                                    u32 v283 = At<u32>((void*)t143, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v282 + 0x4;
                                    u64 v284 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v284 + 0x4;
                                    u32 m280;
                                    if (m13 == 0) {
                                        u32 t144 = (u32)__builtin_bswap32(v283);
                                        m280 = t144;
                                    } else {
                                        m280 = v283;
                                    }
                                    m283 = m280;
                                }
                                self->mUnk164 = m283;
                            } else {
                                if (m9 == 0x5416AE13u) {
                                    u32 v285 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    u32 m288;
                                    if (v285 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v286 = At<u32>(frame, 0x88);
                                        u32 v287 = At<u32>(a1, 0x38);
                                        u32 m284;
                                        if (v287 != 0) {
                                            m284 = v286;
                                        } else {
                                            u32 t145 = (u32)__builtin_bswap32(v286);
                                            m284 = t145;
                                        }
                                        m288 = m284;
                                    } else {
                                        u64 v288 = At<u64>(a1, 0x20);
                                        u64 v289 = At<u64>(a1, 0x8);
                                        u64 t146 = (u64)((u8*)v288) + v289;
                                        u32 v290 = At<u32>((void*)t146, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v289 + 0x4;
                                        u64 v291 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v291 + 0x4;
                                        u32 m285;
                                        if (m13 == 0) {
                                            u32 t147 = (u32)__builtin_bswap32(v290);
                                            m285 = t147;
                                        } else {
                                            m285 = v290;
                                        }
                                        m288 = m285;
                                    }
                                    self->mUnk158 = m288;
                                } else {
                                    if (m9 != 0x754E4FF6u) {
                                        u64 v292 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v293 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v292;
                                            u64 t148 = (u64)(v293 + (u64)m14);
                                            At<u64>(a1, 0x30) = t148;
                                        } else {
                                            u64 v294 = At<u64>(a1, 0x10);
                                            u64 l24 = (u64)m14;
                                            u64 l25 = v292;
                                            for (;;) {
                                                u64 t149 = (u64)(v294 - l25);
                                                u64 t150 = (u64)((l24 < t149) ? l24 : t149);
                                                if (t150 == 0) {
                                                    u64 v295 = At<u64>(a1, 0x0);
                                                    u64 v296 = At<u64>((void*)v295, 0x20);
                                                    u64 r43 = ((u64 (*)(void*, u64))v296)(a1, l24);
                                                    if ((((u32)r43 >> 0) & 1) != 0) {
                                                        u64 v297 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l25;
                                                        u64 t151 = (u64)(v297 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t151;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t152 = (u64)(t150 + l25);
                                                    u64 t153 = (u64)(l24 - t150);
                                                    if ((u8*)l24 != (u8*)t150) {
                                                        u64 nl24 = t153;
                                                        u64 nl25 = t152;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    } else {
                                                        u64 v298 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t152;
                                                        u64 t154 = (u64)(v298 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t154;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v299 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x88) = 0x0;
                                        u32 m298;
                                        if (v299 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                            u32 v300 = At<u32>(frame, 0x88);
                                            u32 v301 = At<u32>(a1, 0x38);
                                            u32 m294;
                                            if (v301 != 0) {
                                                m294 = v300;
                                            } else {
                                                u32 t155 = (u32)__builtin_bswap32(v300);
                                                m294 = t155;
                                            }
                                            m298 = m294;
                                        } else {
                                            u64 v302 = At<u64>(a1, 0x20);
                                            u64 v303 = At<u64>(a1, 0x8);
                                            u64 t156 = (u64)((u8*)v302) + v303;
                                            u32 v304 = At<u32>((void*)t156, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v303 + 0x4;
                                            u64 v305 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v305 + 0x4;
                                            u32 m295;
                                            if (m13 == 0) {
                                                u32 t157 = (u32)__builtin_bswap32(v304);
                                                m295 = t157;
                                            } else {
                                                m295 = v304;
                                            }
                                            m298 = m295;
                                        }
                                        self->mUnk15C = m298;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x162DD1F6u) {
                        if ((s32)m9 > (s32)0xFE4DFE5u) {
                            if (m9 == 0xFE4DFE6u) {
                                u32 v306 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m313;
                                if (v306 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v307 = At<u32>(frame, 0x88);
                                    u32 v308 = At<u32>(a1, 0x38);
                                    u32 m309;
                                    if (v308 != 0) {
                                        m309 = v307;
                                    } else {
                                        u32 t158 = (u32)__builtin_bswap32(v307);
                                        m309 = t158;
                                    }
                                    m313 = m309;
                                } else {
                                    u64 v309 = At<u64>(a1, 0x20);
                                    u64 v310 = At<u64>(a1, 0x8);
                                    u64 t159 = (u64)((u8*)v309) + v310;
                                    u32 v311 = At<u32>((void*)t159, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v310 + 0x4;
                                    u64 v312 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v312 + 0x4;
                                    u32 m310;
                                    if (m13 == 0) {
                                        u32 t160 = (u32)__builtin_bswap32(v311);
                                        m310 = t160;
                                    } else {
                                        m310 = v311;
                                    }
                                    m313 = m310;
                                }
                                self->mUnk168 = m313;
                            } else {
                                if (m9 != 0x150E096Bu) {
                                    u64 v313 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v314 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v313;
                                        u64 t161 = (u64)(v314 + (u64)m14);
                                        At<u64>(a1, 0x30) = t161;
                                    } else {
                                        u64 v315 = At<u64>(a1, 0x10);
                                        u64 l26 = (u64)m14;
                                        u64 l27 = v313;
                                        for (;;) {
                                            u64 t162 = (u64)(v315 - l27);
                                            u64 t163 = (u64)((l26 < t162) ? l26 : t162);
                                            if (t163 == 0) {
                                                u64 v316 = At<u64>(a1, 0x0);
                                                u64 v317 = At<u64>((void*)v316, 0x20);
                                                u64 r46 = ((u64 (*)(void*, u64))v317)(a1, l26);
                                                if ((((u32)r46 >> 0) & 1) != 0) {
                                                    u64 v318 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l27;
                                                    u64 t164 = (u64)(v318 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t164;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t165 = (u64)(t163 + l27);
                                                u64 t166 = (u64)(l26 - t163);
                                                if ((u8*)l26 != (u8*)t163) {
                                                    u64 nl26 = t166;
                                                    u64 nl27 = t165;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    continue;
                                                } else {
                                                    u64 v319 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t165;
                                                    u64 t167 = (u64)(v319 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t167;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v320 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x88) = 0x0;
                                    u32 m320;
                                    if (v320 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x1, 0x0);
                                        u32 v321 = (u32)At<u8>(frame, 0x88);
                                        m320 = v321;
                                    } else {
                                        u64 v322 = At<u64>(a1, 0x20);
                                        u64 v323 = At<u64>(a1, 0x8);
                                        u64 t168 = (u64)((u8*)v322) + v323;
                                        u32 v324 = (u32)At<u8>((void*)t168, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v323 + 0x1;
                                        u64 v325 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v325 + 0x1;
                                        m320 = v324;
                                    }
                                    u32 t169 = (u32)((m320 != 0x0u) ? 1 : 0);
                                    self->mUnk19B = (u8)t169;
                                }
                            }
                        } else {
                            if (m9 == 0xB5187D8u) {
                                u32 v326 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x88) = 0x0;
                                u32 m326;
                                if (v326 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x1, 0x0);
                                    u32 v327 = (u32)At<u8>(frame, 0x88);
                                    m326 = v327;
                                } else {
                                    u64 v328 = At<u64>(a1, 0x20);
                                    u64 v329 = At<u64>(a1, 0x8);
                                    u64 t170 = (u64)((u8*)v328) + v329;
                                    u32 v330 = (u32)At<u8>((void*)t170, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v329 + 0x1;
                                    u64 v331 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v331 + 0x1;
                                    m326 = v330;
                                }
                                u32 t171 = (u32)((m326 != 0x0u) ? 1 : 0);
                                self->mUnk19A = (u8)t171;
                            } else {
                                if (m9 != 0xFA251C9u) {
                                    u64 v332 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v333 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v332;
                                        u64 t172 = (u64)(v333 + (u64)m14);
                                        At<u64>(a1, 0x30) = t172;
                                    } else {
                                        u64 v334 = At<u64>(a1, 0x10);
                                        u64 l28 = (u64)m14;
                                        u64 l29 = v332;
                                        for (;;) {
                                            u64 t173 = (u64)(v334 - l29);
                                            u64 t174 = (u64)((l28 < t173) ? l28 : t173);
                                            if (t174 == 0) {
                                                u64 v335 = At<u64>(a1, 0x0);
                                                u64 v336 = At<u64>((void*)v335, 0x20);
                                                u64 r49 = ((u64 (*)(void*, u64))v336)(a1, l28);
                                                if ((((u32)r49 >> 0) & 1) != 0) {
                                                    u64 v337 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l29;
                                                    u64 t175 = (u64)(v337 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t175;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t176 = (u64)(t174 + l29);
                                                u64 t177 = (u64)(l28 - t174);
                                                if ((u8*)l28 != (u8*)t174) {
                                                    u64 nl28 = t177;
                                                    u64 nl29 = t176;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    continue;
                                                } else {
                                                    u64 v338 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t176;
                                                    u64 t178 = (u64)(v338 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t178;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v339 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    u32 m336;
                                    if (v339 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v340 = At<u32>(frame, 0x88);
                                        u32 v341 = At<u32>(a1, 0x38);
                                        u32 m332;
                                        if (v341 != 0) {
                                            m332 = v340;
                                        } else {
                                            u32 t179 = (u32)__builtin_bswap32(v340);
                                            m332 = t179;
                                        }
                                        m336 = m332;
                                    } else {
                                        u64 v342 = At<u64>(a1, 0x20);
                                        u64 v343 = At<u64>(a1, 0x8);
                                        u64 t180 = (u64)((u8*)v342) + v343;
                                        u32 v344 = At<u32>((void*)t180, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v343 + 0x4;
                                        u64 v345 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v345 + 0x4;
                                        u32 m333;
                                        if (m13 == 0) {
                                            u32 t181 = (u32)__builtin_bswap32(v344);
                                            m333 = t181;
                                        } else {
                                            m333 = v344;
                                        }
                                        m336 = m333;
                                    }
                                    self->mUnk174 = m336;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x20C92335u) {
                            if (m9 == 0x162DD1F7u) {
                                u32 v346 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x88) = 0x0;
                                u32 m347;
                                if (v346 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                    u32 v347 = At<u32>(frame, 0x88);
                                    u32 v348 = At<u32>(a1, 0x38);
                                    u32 m343;
                                    if (v348 != 0) {
                                        m343 = v347;
                                    } else {
                                        u32 t182 = (u32)__builtin_bswap32(v347);
                                        m343 = t182;
                                    }
                                    m347 = m343;
                                } else {
                                    u64 v349 = At<u64>(a1, 0x20);
                                    u64 v350 = At<u64>(a1, 0x8);
                                    u64 t183 = (u64)((u8*)v349) + v350;
                                    u32 v351 = At<u32>((void*)t183, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v350 + 0x4;
                                    u64 v352 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v352 + 0x4;
                                    u32 m344;
                                    if (m13 == 0) {
                                        u32 t184 = (u32)__builtin_bswap32(v351);
                                        m344 = t184;
                                    } else {
                                        m344 = v351;
                                    }
                                    m347 = m344;
                                }
                                self->mUnk190 = m347;
                            } else {
                                if (m9 != 0x1A1B76F4u) {
                                    u64 v353 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v354 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v353;
                                        u64 t185 = (u64)(v354 + (u64)m14);
                                        At<u64>(a1, 0x30) = t185;
                                    } else {
                                        u64 v355 = At<u64>(a1, 0x10);
                                        u64 l30 = (u64)m14;
                                        u64 l31 = v353;
                                        for (;;) {
                                            u64 t186 = (u64)(v355 - l31);
                                            u64 t187 = (u64)((l30 < t186) ? l30 : t186);
                                            if (t187 == 0) {
                                                u64 v356 = At<u64>(a1, 0x0);
                                                u64 v357 = At<u64>((void*)v356, 0x20);
                                                u64 r52 = ((u64 (*)(void*, u64))v357)(a1, l30);
                                                if ((((u32)r52 >> 0) & 1) != 0) {
                                                    u64 v358 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l31;
                                                    u64 t188 = (u64)(v358 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t188;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t189 = (u64)(t187 + l31);
                                                u64 t190 = (u64)(l30 - t187);
                                                if ((u8*)l30 != (u8*)t187) {
                                                    u64 nl30 = t190;
                                                    u64 nl31 = t189;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    u64 v359 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t189;
                                                    u64 t191 = (u64)(v359 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t191;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadVector3((frame + 0x88), a1);
                                    f32 v360 = At<f32>(frame, 0x90);
                                    self->mUnkC0 = v360;
                                    u64 v361 = At<u64>(frame, 0x88);
                                    self->mUnkB8 = v361;
                                }
                            }
                        } else {
                            if (m9 == 0x20C92336u) {
                                Fn_ReadIdGuid16D604((frame + 0x88), a1);
                                u64 v362 = At<u64>(frame, 0x88);
                                u64 v363 = At<u64>(frame, 0x90);
                                u64 v364 = At<u64>(frame, 0x58);
                                At<u64>((void*)v364, 0x0) = v362;
                                At<u64>((void*)v364, 0x8) = v363;
                                u32 v365 = At<u32>(frame, 0x98);
                                At<u32>((void*)v364, 0x10) = v365;
                            } else {
                                if (m9 == 0x21FA615Cu) {
                                    u32 v366 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x88) = 0x0;
                                    if (v366 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                        u32 v367 = At<u32>(frame, 0x88);
                                        u32 v368 = At<u32>(a1, 0x38);
                                        if (v368 != 0) {
                                            if (v367 == 0) {
                                                At<u64>(frame, 0x88) = 0x0;
                                                At<u64>(frame, 0x90) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            } else {
                                                u64 v369 = At<u64>(frame, 0x78);
                                                new ((frame + 0x88)) Result(Fn_71002EDCB0(a1, (u64)v367, v369));
                                            }
                                        } else {
                                            u32 t196 = (u32)__builtin_bswap32(v367);
                                            if (t196 != 0) {
                                                u64 v370 = At<u64>(frame, 0x78);
                                                new ((frame + 0x88)) Result(Fn_71002EDCB0(a1, (u64)t196, v370));
                                            } else {
                                                At<u64>(frame, 0x88) = 0x0;
                                                At<u64>(frame, 0x90) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            }
                                        }
                                    } else {
                                        u64 v371 = At<u64>(a1, 0x20);
                                        u64 v372 = At<u64>(a1, 0x8);
                                        u64 t201 = (u64)((u8*)v371) + v372;
                                        u32 v373 = At<u32>((void*)t201, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v372 + 0x4;
                                        u64 v374 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v374 + 0x4;
                                        if (m13 == 0) {
                                            u32 t202 = (u32)__builtin_bswap32(v373);
                                            if (t202 != 0) {
                                                u64 v375 = At<u64>(frame, 0x78);
                                                new ((frame + 0x88)) Result(Fn_71002EDCB0(a1, (u64)t202, v375));
                                            } else {
                                                At<u64>(frame, 0x88) = 0x0;
                                                At<u64>(frame, 0x90) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            }
                                        } else {
                                            if (v373 == 0) {
                                                At<u64>(frame, 0x88) = 0x0;
                                                At<u64>(frame, 0x90) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            } else {
                                                u64 v376 = At<u64>(frame, 0x78);
                                                new ((frame + 0x88)) Result(Fn_71002EDCB0(a1, (u64)v373, v376));
                                            }
                                        }
                                    }
                                    u64 v377 = At<u64>(frame, 0x88);
                                    u64 v378 = At<u64>(frame, 0x90);
                                    __atomic_add_fetch((u32*)((u8*)v378 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v379 = self->mUnk130;
                                    u64 m372;
                                    if ((u8*)v379 == (u8*)v377) {
                                        m372 = v378;
                                    } else {
                                        u64 v380 = self->mUnk138;
                                        u32 m368;
                                        u32 t216 = __atomic_sub_fetch((u32*)((u8*)v380 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m368 = t216;
                                        if (!((s32)m368 > (s32)0x0u)) {
                                            u64 v381 = self->mUnk138;
                                            u64 v382 = At<u64>((void*)v381, 0x0);
                                            u64 v383 = At<u64>((void*)v382, 0x8);
                                            ((void (*)(u64, u64))v383)(v381, 0x0);
                                        }
                                        self->mUnk130 = v377;
                                        self->mUnk138 = v378;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m372 = v7;
                                    }
                                    u32 m376;
                                    u32 t224 = __atomic_sub_fetch((u32*)((u8*)m372 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m376 = t224;
                                    if (!((s32)m376 > (s32)0x0u)) {
                                        u64 v384 = At<u64>((void*)m372, 0x0);
                                        u64 v385 = At<u64>((void*)v384, 0x8);
                                        ((void (*)(u64, u64))v385)(m372, 0x0);
                                    }
                                    u64 v386 = At<u64>(frame, 0x90);
                                    u32 m378;
                                    u32 t228 = __atomic_sub_fetch((u32*)((u8*)v386 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m378 = t228;
                                    if (!((s32)m378 > (s32)0x0u)) {
                                        u64 v387 = At<u64>(frame, 0x90);
                                        u64 v388 = At<u64>((void*)v387, 0x0);
                                        u64 v389 = At<u64>((void*)v388, 0x8);
                                        ((void (*)(u64, u64))v389)(v387, 0x0);
                                    }
                                } else {
                                    if (m9 != 0x236E2094u) {
                                        u64 v390 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v391 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v390;
                                            u64 t231 = (u64)(v391 + (u64)m14);
                                            At<u64>(a1, 0x30) = t231;
                                        } else {
                                            u64 v392 = At<u64>(a1, 0x10);
                                            u64 l32 = (u64)m14;
                                            u64 l33 = v390;
                                            for (;;) {
                                                u64 t232 = (u64)(v392 - l33);
                                                u64 t233 = (u64)((l32 < t232) ? l32 : t232);
                                                if (t233 == 0) {
                                                    u64 v393 = At<u64>(a1, 0x0);
                                                    u64 v394 = At<u64>((void*)v393, 0x20);
                                                    u64 r63 = ((u64 (*)(void*, u64))v394)(a1, l32);
                                                    if ((((u32)r63 >> 0) & 1) != 0) {
                                                        u64 v395 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l33;
                                                        u64 t234 = (u64)(v395 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t234;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t235 = (u64)(t233 + l33);
                                                    u64 t236 = (u64)(l32 - t233);
                                                    if ((u8*)l32 != (u8*)t233) {
                                                        u64 nl32 = t236;
                                                        u64 nl33 = t235;
                                                        l32 = nl32;
                                                        l33 = nl33;
                                                        continue;
                                                    } else {
                                                        u64 v396 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t235;
                                                        u64 t237 = (u64)(v396 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t237;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        Fn_ReadKeyList1E2D58((frame + 0x88), a1, 0x0);
                                        u64 v397 = At<u64>(frame, 0x70);
                                        if ((u8*)((frame + 0x88)) == (u8*)v397) {
                                            u64 v398 = At<u64>(frame, 0x80);
                                            u64 v399 = At<u64>(frame, 0x50);
                                            u64 v400 = At<u64>(frame, 0xA0);
                                            u64 v401 = At<u64>(frame, 0x90);
                                            u64 v402 = At<u64>((void*)v398, 0x0);
                                            At<u64>((void*)v399, 0x0) = v402;
                                            u32 v403 = At<u32>((void*)v398, 0x7);
                                            At<u32>((void*)v399, 0x7) = v403;
                                            if (!((u8*)v401 == (u8*)v400)) {
                                                if (!(v400 == 0)) {
                                                    HeapFree((void*)v400);
                                                }
                                            }
                                        } else {
                                            u64 v410 = self->mUnk118;
                                            self->mUnk110 = 0x0;
                                            if (!(v410 == 0)) {
                                                u64 v411 = self->mUnk108;
                                                if ((u8*)v411 != (u8*)v410) {
                                                    HeapFree((void*)v410);
                                                }
                                            }
                                            u64 v418 = At<u64>(frame, 0x88);
                                            u64 v419 = At<u64>(frame, 0x90);
                                            self->mUnk100 = v418;
                                            self->mUnk108 = 0x0;
                                            if (v419 != 0) {
                                                u64 m420;
                                                if (v419 == (u64)(u64)((frame + 0x88))) {
                                                    u64 v420 = At<u64>(frame, 0x70);
                                                    m420 = v420;
                                                } else {
                                                    At<void*>(frame, 0x90) = (frame + 0x88);
                                                    m420 = v419;
                                                }
                                                self->mUnk108 = m420;
                                            } else {
                                                At<void*>(frame, 0x90) = (frame + 0x88);
                                            }
                                            u32 v421 = At<u32>(frame, 0x98);
                                            u32 v422 = At<u32>(frame, 0x9C);
                                            self->mUnk114 = v422;
                                            u64 v423 = At<u64>(frame, 0x80);
                                            u64 v424 = At<u64>(frame, 0xA0);
                                            u64 v425 = At<u64>((void*)v423, 0x0);
                                            u64 v426 = At<u64>(frame, 0x50);
                                            self->mUnk110 = v421;
                                            self->mUnk118 = v424;
                                            u32 v427 = At<u32>((void*)v423, 0x7);
                                            At<u64>((void*)v426, 0x0) = v425;
                                            At<u32>((void*)v426, 0x7) = v427;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t248 = (u32)((u32)l1 + 0x1u);
            if (t248 != t2) {
                l1 = (u64)t248;
                continue;
            } else {
                break;
            }
        }
    }
}
