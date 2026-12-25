// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
Pair2 Fn_710037B680(u64, void*, u64, u32) __asm__("Fn_710037B680");
void Fn_710037B7EC(u64, u64) __asm__("Fn_710037B7EC");
void Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Pair2 Fn_ReadProps37B11C(u64, void*, u64) __asm__("_Z15ReadProps37B11CP11Props37B11CR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Obj9AB4D4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u8 mPad88[0x90];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    f32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u8 mPad198[0x10];
    u32 mUnk1A8;  // 0x1A8
    u32 mUnk1AC;  // 0x1AC
    u64 mUnk1B0;  // 0x1B0
    u32 mUnk1B8;  // 0x1B8
    u32 mUnk1BC;  // 0x1BC
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u32 mUnk1C8;  // 0x1C8
    u32 mUnk1CC;  // 0x1CC
    u32 mUnk1D0;  // 0x1D0
    u8 mUnk1D4;  // 0x1D4
    u8 mUnk1D5;  // 0x1D5
    u8 mUnk1D6;  // 0x1D6
    u8 mUnk1D7;  // 0x1D7
    u8 mUnk1D8;  // 0x1D8
    u8 mUnk1D9;  // 0x1D9
    u8 mUnk1DA;  // 0x1DA
    u8 mUnk1DB;  // 0x1DB
    u8 mUnk1DC;  // 0x1DC
    u8 mUnk1DD;  // 0x1DD
    u8 mUnk1DE;  // 0x1DE
    u8 mUnk1DF;  // 0x1DF
    u8 mUnk1E0;  // 0x1E0
    u8 mUnk1E1;  // 0x1E1
};

void Fn_71009AB4D4(Obj9AB4D4* self, u8* a1, u64 a2) __asm__("Fn_71009AB4D4");

// 0x71009AB4D4
void Fn_71009AB4D4(Obj9AB4D4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x50) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);  // warm 1
        u32 v1 = (u32)At<u16>(frame, 0x50);  // warm 1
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
        At<void*>(frame, 0x8) = (u8*)self + 0x98;
        At<void*>(frame, 0x40) = (u8*)self + 0x68;
        At<void*>(frame, 0x20) = (u8*)self + 0x88;
        At<void*>(frame, 0x28) = (u8*)self + 0x198;
        At<void*>(frame, 0x48) = (frame + 0x70);
        At<void*>(frame, 0x30) = (u8*)self + 0x8;
        At<void*>(frame, 0x38) = (u8*)self + 0x38;
        At<void*>(frame, 0x10) = (u8*)self + 0x28;
        At<void*>(frame, 0x18) = (u8*)self + 0x58;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x50) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x50);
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
            At<u16>(frame, 0x50) = 0x0;
            u32 m13;
            u32 m14;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x50);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m13 = v16;
                m14 = m10;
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
                m13 = v13;
                m14 = m11;
            }
            if ((s32)m9 > (s32)0x207A4CF8u) {
                if ((s32)m9 <= (s32)0x3F337160u) {
                    if ((s32)m9 > (s32)0x36BE35F0u) {
                        if ((s32)m9 > (s32)0x3AC6D1C5u) {
                            if (m9 == 0x3AC6D1C6u) {
                                u32 v21 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x50) = 0x0;
                                u32 m19;
                                if (v21 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                    u32 v22 = At<u32>(frame, 0x50);
                                    u32 v23 = At<u32>(a1, 0x38);
                                    u32 m15;
                                    if (v23 != 0) {
                                        m15 = v22;
                                    } else {
                                        u32 t8 = (u32)__builtin_bswap32(v22);
                                        m15 = t8;
                                    }
                                    m19 = m15;
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v24) + v25;
                                    u32 v26 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                    u32 m16;
                                    if (m13 == 0) {
                                        u32 t10 = (u32)__builtin_bswap32(v26);
                                        m16 = t10;
                                    } else {
                                        m16 = v26;
                                    }
                                    m19 = m16;
                                }
                                self->mUnk1B8 = m19;
                            } else {
                                if (m9 != 0x3D1675C0u) {
                                    u64 v28 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v29 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v28;
                                        u64 t11 = (u64)(v29 + (u64)m14);
                                        At<u64>(a1, 0x30) = t11;
                                    } else {
                                        u64 v30 = At<u64>(a1, 0x10);
                                        u64 l2 = (u64)m14;
                                        u64 l3 = v28;
                                        for (;;) {
                                            u64 t12 = (u64)(v30 - l3);
                                            u64 t13 = (u64)((l2 < t12) ? l2 : t12);
                                            if (t13 == 0) {
                                                u64 v31 = At<u64>(a1, 0x0);
                                                u64 v32 = At<u64>((void*)v31, 0x20);
                                                u64 r4 = ((u64 (*)(void*, u64))v32)(a1, l2);
                                                if ((((u32)r4 >> 0) & 1) != 0) {
                                                    u64 v33 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l3;
                                                    u64 t14 = (u64)(v33 + (u64)m14);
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
                                                    u64 v34 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t15;
                                                    u64 t17 = (u64)(v34 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t17;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v35 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x50) = 0x0;
                                    u32 m29;
                                    if (v35 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                        u32 v36 = At<u32>(frame, 0x50);
                                        u32 v37 = At<u32>(a1, 0x38);
                                        u32 m25;
                                        if (v37 != 0) {
                                            m25 = v36;
                                        } else {
                                            u32 t18 = (u32)__builtin_bswap32(v36);
                                            m25 = t18;
                                        }
                                        m29 = m25;
                                    } else {
                                        u64 v38 = At<u64>(a1, 0x20);
                                        u64 v39 = At<u64>(a1, 0x8);
                                        u64 t19 = (u64)((u8*)v38) + v39;
                                        u32 v40 = At<u32>((void*)t19, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
                                        u64 v41 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
                                        u32 m26;
                                        if (m13 == 0) {
                                            u32 t20 = (u32)__builtin_bswap32(v40);
                                            m26 = t20;
                                        } else {
                                            m26 = v40;
                                        }
                                        m29 = m26;
                                    }
                                    self->mUnk1CC = m29;
                                }
                            }
                        } else {
                            if (m9 == 0x36BE35F1u) {
                                u32 v42 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x50) = 0x0;
                                u32 m35;
                                if (v42 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                    u32 v43 = (u32)At<u8>(frame, 0x50);
                                    m35 = v43;
                                } else {
                                    u64 v44 = At<u64>(a1, 0x20);
                                    u64 v45 = At<u64>(a1, 0x8);
                                    u64 t21 = (u64)((u8*)v44) + v45;
                                    u32 v46 = (u32)At<u8>((void*)t21, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v45 + 0x1;
                                    u64 v47 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v47 + 0x1;
                                    m35 = v46;
                                }
                                u32 t22 = (u32)((m35 != 0x0u) ? 1 : 0);
                                self->mUnk1DA = (u8)t22;
                            } else {
                                if (m9 != 0x3906549Bu) {
                                    u64 v48 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v49 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v48;
                                        u64 t23 = (u64)(v49 + (u64)m14);
                                        At<u64>(a1, 0x30) = t23;
                                    } else {
                                        u64 v50 = At<u64>(a1, 0x10);
                                        u64 l4 = (u64)m14;
                                        u64 l5 = v48;
                                        for (;;) {
                                            u64 t24 = (u64)(v50 - l5);
                                            u64 t25 = (u64)((l4 < t24) ? l4 : t24);
                                            if (t25 == 0) {
                                                u64 v51 = At<u64>(a1, 0x0);
                                                u64 v52 = At<u64>((void*)v51, 0x20);
                                                u64 r7 = ((u64 (*)(void*, u64))v52)(a1, l4);
                                                if ((((u32)r7 >> 0) & 1) != 0) {
                                                    u64 v53 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l5;
                                                    u64 t26 = (u64)(v53 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t26;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t27 = (u64)(t25 + l5);
                                                u64 t28 = (u64)(l4 - t25);
                                                if ((u8*)l4 != (u8*)t25) {
                                                    u64 nl4 = t28;
                                                    u64 nl5 = t27;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    u64 v54 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t27;
                                                    u64 t29 = (u64)(v54 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t29;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v55 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x50) = 0x0;
                                    u32 m42;
                                    if (v55 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                        u32 v56 = (u32)At<u8>(frame, 0x50);
                                        m42 = v56;
                                    } else {
                                        u64 v57 = At<u64>(a1, 0x20);
                                        u64 v58 = At<u64>(a1, 0x8);
                                        u64 t30 = (u64)((u8*)v57) + v58;
                                        u32 v59 = (u32)At<u8>((void*)t30, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v58 + 0x1;
                                        u64 v60 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v60 + 0x1;
                                        m42 = v59;
                                    }
                                    u32 t31 = (u32)((m42 != 0x0u) ? 1 : 0);
                                    self->mUnk1DE = (u8)t31;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0x313ED6DFu) {
                            if (m9 == 0x313ED6E0u) {
                                Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
                                u64 v61 = At<u64>(frame, 0x30);
                                if ((u8*)((frame + 0x50)) == (u8*)v61) {
                                    u64 v62 = At<u64>(frame, 0x48);
                                    u64 v63 = At<u64>(frame, 0x68);
                                    u64 v64 = At<u64>(frame, 0x58);
                                    u64 v65 = At<u64>(frame, 0x10);
                                    u64 v66 = At<u64>((void*)v62, 0x0);
                                    At<u64>((void*)v65, 0x0) = v66;
                                    u32 v67 = At<u32>((void*)v62, 0x7);
                                    At<u32>((void*)v65, 0x7) = v67;
                                    if (!((u8*)v64 == (u8*)v63)) {
                                        if (!(v63 == 0)) {
                                            HeapFreeSel((void*)v63);  // inline HeapFreeSel
                                        }
                                    }
                                } else {
                                    u64 v74 = self->mUnk20;
                                    self->mUnk18 = 0x0;
                                    if (!(v74 == 0)) {
                                        u64 v75 = self->mUnk10;
                                        if ((u8*)v75 != (u8*)v74) {
                                            HeapFree((void*)v74);
                                        }
                                    }
                                    u64 v82 = At<u64>(frame, 0x50);
                                    u64 v83 = At<u64>(frame, 0x58);
                                    self->mUnk08 = v82;
                                    self->mUnk10 = 0x0;
                                    if (v83 != 0) {
                                        u64 m85;
                                        if (v83 == (u64)(u64)((frame + 0x50))) {
                                            u64 v84 = At<u64>(frame, 0x30);
                                            m85 = v84;
                                        } else {
                                            At<void*>(frame, 0x58) = (frame + 0x50);
                                            m85 = v83;
                                        }
                                        self->mUnk10 = m85;
                                    } else {
                                        At<void*>(frame, 0x58) = (frame + 0x50);
                                    }
                                    u32 v85 = At<u32>(frame, 0x60);
                                    u32 v86 = At<u32>(frame, 0x64);
                                    self->mUnk18 = v85;
                                    self->mUnk1C = v86;
                                    u64 v87 = At<u64>(frame, 0x48);
                                    u64 v88 = At<u64>(frame, 0x68);
                                    u64 v89 = At<u64>((void*)v87, 0x0);
                                    u64 v90 = At<u64>(frame, 0x10);
                                    self->mUnk20 = v88;
                                    u32 v91 = At<u32>((void*)v87, 0x7);
                                    At<u64>((void*)v90, 0x0) = v89;
                                    At<u32>((void*)v90, 0x7) = v91;
                                }
                            } else {
                                if (m9 != 0x366FBD5Eu) {
                                    u64 v92 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v93 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v92;
                                        u64 t42 = (u64)(v93 + (u64)m14);
                                        At<u64>(a1, 0x30) = t42;
                                    } else {
                                        u64 v94 = At<u64>(a1, 0x10);
                                        u64 l6 = (u64)m14;
                                        u64 l7 = v92;
                                        for (;;) {
                                            u64 t43 = (u64)(v94 - l7);
                                            u64 t44 = (u64)((l6 < t43) ? l6 : t43);
                                            if (t44 == 0) {
                                                u64 v95 = At<u64>(a1, 0x0);
                                                u64 v96 = At<u64>((void*)v95, 0x20);
                                                u64 r12 = ((u64 (*)(void*, u64))v96)(a1, l6);
                                                if ((((u32)r12 >> 0) & 1) != 0) {
                                                    u64 v97 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l7;
                                                    u64 t45 = (u64)(v97 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t45;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t46 = (u64)(t44 + l7);
                                                u64 t47 = (u64)(l6 - t44);
                                                if ((u8*)l6 != (u8*)t44) {
                                                    u64 nl6 = t47;
                                                    u64 nl7 = t46;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    u64 v98 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t46;
                                                    u64 t48 = (u64)(v98 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t48;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
                                    u64 v99 = At<u64>(frame, 0x40);
                                    if ((u8*)((frame + 0x50)) == (u8*)v99) {
                                        u64 v100 = At<u64>(frame, 0x48);
                                        u64 v101 = At<u64>(frame, 0x20);
                                        u64 v102 = At<u64>(frame, 0x68);
                                        u64 v103 = At<u64>(frame, 0x58);
                                        u64 v104 = At<u64>((void*)v100, 0x0);
                                        At<u64>((void*)v101, 0x0) = v104;
                                        u32 v105 = At<u32>((void*)v100, 0x7);
                                        At<u32>((void*)v101, 0x7) = v105;
                                        if (!((u8*)v103 == (u8*)v102)) {
                                            if (!(v102 == 0)) {
                                                HeapFree((void*)v102);
                                            }
                                        }
                                    } else {
                                        u64 v112 = self->mUnk80;
                                        self->mUnk78 = 0x0;
                                        if (!(v112 == 0)) {
                                            u64 v113 = self->mUnk70;
                                            if ((u8*)v113 != (u8*)v112) {
                                                HeapFree((void*)v112);
                                            }
                                        }
                                        u64 v120 = At<u64>(frame, 0x50);
                                        u64 v121 = At<u64>(frame, 0x58);
                                        self->mUnk68 = v120;
                                        self->mUnk70 = 0x0;
                                        if (v121 != 0) {
                                            u64 m134;
                                            if (v121 == (u64)(u64)((frame + 0x50))) {
                                                u64 v122 = At<u64>(frame, 0x40);
                                                m134 = v122;
                                            } else {
                                                At<void*>(frame, 0x58) = (frame + 0x50);
                                                m134 = v121;
                                            }
                                            self->mUnk70 = m134;
                                        } else {
                                            At<void*>(frame, 0x58) = (frame + 0x50);
                                        }
                                        u32 v123 = At<u32>(frame, 0x60);
                                        u32 v124 = At<u32>(frame, 0x64);
                                        self->mUnk78 = v123;
                                        self->mUnk7C = v124;
                                        u64 v125 = At<u64>(frame, 0x48);
                                        u64 v126 = At<u64>(frame, 0x68);
                                        u64 v127 = At<u64>((void*)v125, 0x0);
                                        u64 v128 = At<u64>(frame, 0x20);
                                        self->mUnk80 = v126;
                                        u32 v129 = At<u32>((void*)v125, 0x7);
                                        At<u64>((void*)v128, 0x0) = v127;
                                        At<u32>((void*)v128, 0x7) = v129;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x207A4CF9u) {
                                u32 v130 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x50) = 0x0;
                                u32 m150;
                                if (v130 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                    u32 v131 = At<u32>(frame, 0x50);
                                    u32 v132 = At<u32>(a1, 0x38);
                                    u32 m146;
                                    if (v132 != 0) {
                                        m146 = v131;
                                    } else {
                                        u32 t59 = (u32)__builtin_bswap32(v131);
                                        m146 = t59;
                                    }
                                    m150 = m146;
                                } else {
                                    u64 v133 = At<u64>(a1, 0x20);
                                    u64 v134 = At<u64>(a1, 0x8);
                                    u64 t60 = (u64)((u8*)v133) + v134;
                                    u32 v135 = At<u32>((void*)t60, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v134 + 0x4;
                                    u64 v136 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v136 + 0x4;
                                    u32 m147;
                                    if (m13 == 0) {
                                        u32 t61 = (u32)__builtin_bswap32(v135);
                                        m147 = t61;
                                    } else {
                                        m147 = v135;
                                    }
                                    m150 = m147;
                                }
                                self->mUnk1C0 = m150;
                            } else {
                                if (m9 != 0x22C235C7u) {
                                    u64 v137 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v138 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v137;
                                        u64 t62 = (u64)(v138 + (u64)m14);
                                        At<u64>(a1, 0x30) = t62;
                                    } else {
                                        u64 v139 = At<u64>(a1, 0x10);
                                        u64 l8 = (u64)m14;
                                        u64 l9 = v137;
                                        for (;;) {
                                            u64 t63 = (u64)(v139 - l9);
                                            u64 t64 = (u64)((l8 < t63) ? l8 : t63);
                                            if (t64 == 0) {
                                                u64 v140 = At<u64>(a1, 0x0);
                                                u64 v141 = At<u64>((void*)v140, 0x20);
                                                u64 r17 = ((u64 (*)(void*, u64))v141)(a1, l8);
                                                if ((((u32)r17 >> 0) & 1) != 0) {
                                                    u64 v142 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t65 = (u64)(v142 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t65;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t66 = (u64)(t64 + l9);
                                                u64 t67 = (u64)(l8 - t64);
                                                if ((u8*)l8 != (u8*)t64) {
                                                    u64 nl8 = t67;
                                                    u64 nl9 = t66;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v143 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t66;
                                                    u64 t68 = (u64)(v143 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t68;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v144 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x50) = 0x0;
                                    u32 m157;
                                    if (v144 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                        u32 v145 = (u32)At<u8>(frame, 0x50);
                                        m157 = v145;
                                    } else {
                                        u64 v146 = At<u64>(a1, 0x20);
                                        u64 v147 = At<u64>(a1, 0x8);
                                        u64 t69 = (u64)((u8*)v146) + v147;
                                        u32 v148 = (u32)At<u8>((void*)t69, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v147 + 0x1;
                                        u64 v149 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v149 + 0x1;
                                        m157 = v148;
                                    }
                                    u32 t70 = (u32)((m157 != 0x0u) ? 1 : 0);
                                    self->mUnk1D4 = (u8)t70;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x5F013830u) {
                        if ((s32)m9 > (s32)0x4E415471u) {
                            if (m9 == 0x4E415472u) {
                                u64 v150 = At<u64>(frame, 0x8);
                                Fn_71005BA474(v150, a1, a2);
                            } else {
                                if (m9 != 0x53D0C453u) {
                                    u64 v151 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v152 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v151;
                                        u64 t71 = (u64)(v152 + (u64)m14);
                                        At<u64>(a1, 0x30) = t71;
                                    } else {
                                        u64 v153 = At<u64>(a1, 0x10);
                                        u64 l10 = (u64)m14;
                                        u64 l11 = v151;
                                        for (;;) {
                                            u64 t72 = (u64)(v153 - l11);
                                            u64 t73 = (u64)((l10 < t72) ? l10 : t72);
                                            if (t73 == 0) {
                                                u64 v154 = At<u64>(a1, 0x0);
                                                u64 v155 = At<u64>((void*)v154, 0x20);
                                                u64 r20 = ((u64 (*)(void*, u64))v155)(a1, l10);
                                                if ((((u32)r20 >> 0) & 1) != 0) {
                                                    u64 v156 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l11;
                                                    u64 t74 = (u64)(v156 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t74;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t75 = (u64)(t73 + l11);
                                                u64 t76 = (u64)(l10 - t73);
                                                if ((u8*)l10 != (u8*)t73) {
                                                    u64 nl10 = t76;
                                                    u64 nl11 = t75;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    u64 v157 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t75;
                                                    u64 t77 = (u64)(v157 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t77;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v158 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x50) = 0x0;
                                    u32 m172;
                                    if (v158 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                        u32 v159 = (u32)At<u8>(frame, 0x50);
                                        m172 = v159;
                                    } else {
                                        u64 v160 = At<u64>(a1, 0x20);
                                        u64 v161 = At<u64>(a1, 0x8);
                                        u64 t78 = (u64)((u8*)v160) + v161;
                                        u32 v162 = (u32)At<u8>((void*)t78, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v161 + 0x1;
                                        u64 v163 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v163 + 0x1;
                                        m172 = v162;
                                    }
                                    u32 t79 = (u32)((m172 != 0x0u) ? 1 : 0);
                                    self->mUnk1E0 = (u8)t79;
                                }
                            }
                        } else {
                            if (m9 == 0x3F337161u) {
                                u32 v164 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x50) = 0x0;
                                u32 m178;
                                if (v164 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                    u32 v165 = (u32)At<u8>(frame, 0x50);
                                    m178 = v165;
                                } else {
                                    u64 v166 = At<u64>(a1, 0x20);
                                    u64 v167 = At<u64>(a1, 0x8);
                                    u64 t80 = (u64)((u8*)v166) + v167;
                                    u32 v168 = (u32)At<u8>((void*)t80, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v167 + 0x1;
                                    u64 v169 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v169 + 0x1;
                                    m178 = v168;
                                }
                                u32 t81 = (u32)((m178 != 0x0u) ? 1 : 0);
                                self->mUnk1DF = (u8)t81;
                            } else {
                                if (m9 != 0x4BE5CD01u) {
                                    u64 v170 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v171 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v170;
                                        u64 t82 = (u64)(v171 + (u64)m14);
                                        At<u64>(a1, 0x30) = t82;
                                    } else {
                                        u64 v172 = At<u64>(a1, 0x10);
                                        u64 l12 = (u64)m14;
                                        u64 l13 = v170;
                                        for (;;) {
                                            u64 t83 = (u64)(v172 - l13);
                                            u64 t84 = (u64)((l12 < t83) ? l12 : t83);
                                            if (t84 == 0) {
                                                u64 v173 = At<u64>(a1, 0x0);
                                                u64 v174 = At<u64>((void*)v173, 0x20);
                                                u64 r23 = ((u64 (*)(void*, u64))v174)(a1, l12);
                                                if ((((u32)r23 >> 0) & 1) != 0) {
                                                    u64 v175 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l13;
                                                    u64 t85 = (u64)(v175 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t85;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t86 = (u64)(t84 + l13);
                                                u64 t87 = (u64)(l12 - t84);
                                                if ((u8*)l12 != (u8*)t84) {
                                                    u64 nl12 = t87;
                                                    u64 nl13 = t86;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    u64 v176 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t86;
                                                    u64 t88 = (u64)(v176 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t88;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v177 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x50) = 0x0;
                                    u32 m188;
                                    if (v177 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                        u32 v178 = At<u32>(frame, 0x50);
                                        u32 v179 = At<u32>(a1, 0x38);
                                        u32 m184;
                                        if (v179 != 0) {
                                            m184 = v178;
                                        } else {
                                            u32 t89 = (u32)__builtin_bswap32(v178);
                                            m184 = t89;
                                        }
                                        m188 = m184;
                                    } else {
                                        u64 v180 = At<u64>(a1, 0x20);
                                        u64 v181 = At<u64>(a1, 0x8);
                                        u64 t90 = (u64)((u8*)v180) + v181;
                                        u32 v182 = At<u32>((void*)t90, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v181 + 0x4;
                                        u64 v183 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v183 + 0x4;
                                        u32 m185;
                                        if (m13 == 0) {
                                            u32 t91 = (u32)__builtin_bswap32(v182);
                                            m185 = t91;
                                        } else {
                                            m185 = v182;
                                        }
                                        m188 = m185;
                                    }
                                    self->mUnk1C4 = m188;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x700B86A3u) {
                            if (m9 == 0x5F013831u) {
                                u32 v184 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x50) = 0x0;
                                u32 m199;
                                if (v184 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                    u32 v185 = At<u32>(frame, 0x50);
                                    u32 v186 = At<u32>(a1, 0x38);
                                    u32 m195;
                                    if (v186 != 0) {
                                        m195 = v185;
                                    } else {
                                        u32 t92 = (u32)__builtin_bswap32(v185);
                                        m195 = t92;
                                    }
                                    m199 = m195;
                                } else {
                                    u64 v187 = At<u64>(a1, 0x20);
                                    u64 v188 = At<u64>(a1, 0x8);
                                    u64 t93 = (u64)((u8*)v187) + v188;
                                    u32 v189 = At<u32>((void*)t93, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v188 + 0x4;
                                    u64 v190 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v190 + 0x4;
                                    u32 m196;
                                    if (m13 == 0) {
                                        u32 t94 = (u32)__builtin_bswap32(v189);
                                        m196 = t94;
                                    } else {
                                        m196 = v189;
                                    }
                                    m199 = m196;
                                }
                                self->mUnk1C8 = m199;
                            } else {
                                if (m9 != 0x612613C5u) {
                                    u64 v191 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v192 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v191;
                                        u64 t95 = (u64)(v192 + (u64)m14);
                                        At<u64>(a1, 0x30) = t95;
                                    } else {
                                        u64 v193 = At<u64>(a1, 0x10);
                                        u64 l14 = (u64)m14;
                                        u64 l15 = v191;
                                        for (;;) {
                                            u64 t96 = (u64)(v193 - l15);
                                            u64 t97 = (u64)((l14 < t96) ? l14 : t96);
                                            if (t97 == 0) {
                                                u64 v194 = At<u64>(a1, 0x0);
                                                u64 v195 = At<u64>((void*)v194, 0x20);
                                                u64 r26 = ((u64 (*)(void*, u64))v195)(a1, l14);
                                                if ((((u32)r26 >> 0) & 1) != 0) {
                                                    u64 v196 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l15;
                                                    u64 t98 = (u64)(v196 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t98;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t99 = (u64)(t97 + l15);
                                                u64 t100 = (u64)(l14 - t97);
                                                if ((u8*)l14 != (u8*)t97) {
                                                    u64 nl14 = t100;
                                                    u64 nl15 = t99;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    u64 v197 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t99;
                                                    u64 t101 = (u64)(v197 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t101;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v198 = self->mUnk1A8;
                                    u64 v199 = At<u64>(frame, 0x28);
                                    Pair2 p27 = Fn_710037B680(v199, a1, a2, (u64)v198);
                                    u64 r27 = p27.x;
                                    u64 y27 = p27.y;
                                    if (!((u32)r27 == 0)) {
                                        u64 l17 = (u64)(u32)r27;
                                        for (;;) {
                                            u32 v200 = self->mUnk1A8;
                                            u32 v201 = self->mUnk1AC;
                                            u32 m206;
                                            if ((s32)v200 >= (s32)v201) {
                                                u64 v202 = At<u64>(frame, 0x28);
                                                u32 t102 = (u32)(v201 << 1);
                                                u32 t103 = (u32)((v201 == 0x0u) ? 0x4u : t102);
                                                u64 t104 = (u64)(s32)t103;
                                                Fn_710037B7EC(v202, t104);
                                                u32 v203 = self->mUnk1A8;
                                                m206 = v203;
                                            } else {
                                                m206 = v200;
                                            }
                                            u64 v204 = self->mUnk1B0;
                                            u32 t105 = (u32)(m206 + 0x1u);
                                            self->mUnk1A8 = t105;
                                            u64 t106 = (u64)(v204 + (u64)(s64)(s32)m206 * (u64)(s64)(s32)0x34u);
                                            At<u64>((void*)t106, 0x0) = 0x0;
                                            At<u64>((void*)t106, 0x8) = 0x0;
                                            At<u32>((void*)t106, 0x30) = 0x0;
                                            At<u64>((void*)t106, 0x10) = 0x3F8000003F800000;
                                            At<u64>((void*)t106, 0x18) = 0x3F8000003F800000;
                                            At<u64>((void*)t106, 0x20) = 0x0;
                                            At<u64>((void*)t106, 0x28) = 0x0;
                                            u64 v205 = self->mUnk1B0;
                                            u64 v206 = (u64)(s32)self->mUnk1A8;
                                            u64 t107 = (u64)(v205 + (u64)(s64)(s32)(u32)v206 * (u64)(s64)(s32)0x34u);
                                            u64 t108 = (u64)(t107 - 0x34ull);
                                            Pair2 p29 = Fn_ReadProps37B11C(t108, a1, a2);
                                            u64 y29 = p29.y;
                                            u32 t109 = (u32)((u32)l17 - 0x1u);
                                            if ((u32)l17 != 0x1u) {
                                                u64 nl17 = (u64)t109;
                                                l17 = nl17;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x700B86A4u) {
                                Fn_7100144F8C((frame + 0x50), a1);
                                u64 v207 = At<u64>(frame, 0x50);
                                u64 v208 = At<u64>(frame, 0x58);
                                self->mUnk148 = v207;
                                self->mUnk150 = v208;
                            } else {
                                if (m9 == 0x74601401u) {
                                    u32 v209 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x50) = 0x0;
                                    u32 m225;
                                    if (v209 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                        u32 v210 = At<u32>(frame, 0x50);
                                        u32 v211 = At<u32>(a1, 0x38);
                                        u32 m221;
                                        if (v211 != 0) {
                                            m221 = v210;
                                        } else {
                                            u32 t110 = (u32)__builtin_bswap32(v210);
                                            m221 = t110;
                                        }
                                        m225 = m221;
                                    } else {
                                        u64 v212 = At<u64>(a1, 0x20);
                                        u64 v213 = At<u64>(a1, 0x8);
                                        u64 t111 = (u64)((u8*)v212) + v213;
                                        u32 v214 = At<u32>((void*)t111, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v213 + 0x4;
                                        u64 v215 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v215 + 0x4;
                                        u32 m222;
                                        if (m13 == 0) {
                                            u32 t112 = (u32)__builtin_bswap32(v214);
                                            m222 = t112;
                                        } else {
                                            m222 = v214;
                                        }
                                        m225 = m222;
                                    }
                                    self->mUnk1D0 = m225;
                                } else {
                                    if (m9 != 0x7BB76734u) {
                                        u64 v216 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v217 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v216;
                                            u64 t113 = (u64)(v217 + (u64)m14);
                                            At<u64>(a1, 0x30) = t113;
                                        } else {
                                            u64 v218 = At<u64>(a1, 0x10);
                                            u64 l18 = (u64)m14;
                                            u64 l19 = v216;
                                            for (;;) {
                                                u64 t114 = (u64)(v218 - l19);
                                                u64 t115 = (u64)((l18 < t114) ? l18 : t114);
                                                if (t115 == 0) {
                                                    u64 v219 = At<u64>(a1, 0x0);
                                                    u64 v220 = At<u64>((void*)v219, 0x20);
                                                    u64 r32 = ((u64 (*)(void*, u64))v220)(a1, l18);
                                                    if ((((u32)r32 >> 0) & 1) != 0) {
                                                        u64 v221 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l19;
                                                        u64 t116 = (u64)(v221 + (u64)m14);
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
                                                        u64 v222 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t117;
                                                        u64 t119 = (u64)(v222 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t119;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v223 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x50) = 0x0;
                                        u32 m232;
                                        if (v223 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                            u32 v224 = (u32)At<u8>(frame, 0x50);
                                            m232 = v224;
                                        } else {
                                            u64 v225 = At<u64>(a1, 0x20);
                                            u64 v226 = At<u64>(a1, 0x8);
                                            u64 t120 = (u64)((u8*)v225) + v226;
                                            u32 v227 = (u32)At<u8>((void*)t120, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v226 + 0x1;
                                            u64 v228 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v228 + 0x1;
                                            m232 = v227;
                                        }
                                        u32 t121 = (u32)((m232 != 0x0u) ? 1 : 0);
                                        self->mUnk1D5 = (u8)t121;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0xCEB003F1u) {
                    if ((s32)m9 > (s32)0x9CBEE6A6u) {
                        if ((s32)m9 > (s32)0xC107B873u) {
                            if (m9 == 0xC107B874u) {
                                u32 v229 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x50) = 0x0;
                                u32 m246;
                                if (v229 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                    u32 v230 = (u32)At<u8>(frame, 0x50);
                                    m246 = v230;
                                } else {
                                    u64 v231 = At<u64>(a1, 0x20);
                                    u64 v232 = At<u64>(a1, 0x8);
                                    u64 t122 = (u64)((u8*)v231) + v232;
                                    u32 v233 = (u32)At<u8>((void*)t122, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v232 + 0x1;
                                    u64 v234 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v234 + 0x1;
                                    m246 = v233;
                                }
                                u32 t123 = (u32)((m246 != 0x0u) ? 1 : 0);
                                self->mUnk1DD = (u8)t123;
                            } else {
                                if (m9 != 0xC978D096u) {
                                    u64 v235 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v236 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v235;
                                        u64 t124 = (u64)(v236 + (u64)m14);
                                        At<u64>(a1, 0x30) = t124;
                                    } else {
                                        u64 v237 = At<u64>(a1, 0x10);
                                        u64 l20 = (u64)m14;
                                        u64 l21 = v235;
                                        for (;;) {
                                            u64 t125 = (u64)(v237 - l21);
                                            u64 t126 = (u64)((l20 < t125) ? l20 : t125);
                                            if (t126 == 0) {
                                                u64 v238 = At<u64>(a1, 0x0);
                                                u64 v239 = At<u64>((void*)v238, 0x20);
                                                u64 r35 = ((u64 (*)(void*, u64))v239)(a1, l20);
                                                if ((((u32)r35 >> 0) & 1) != 0) {
                                                    u64 v240 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l21;
                                                    u64 t127 = (u64)(v240 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t127;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t128 = (u64)(t126 + l21);
                                                u64 t129 = (u64)(l20 - t126);
                                                if ((u8*)l20 != (u8*)t126) {
                                                    u64 nl20 = t129;
                                                    u64 nl21 = t128;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    u64 v241 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t128;
                                                    u64 t130 = (u64)(v241 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t130;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v242 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x50) = 0x0;
                                    u32 m253;
                                    if (v242 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                        u32 v243 = (u32)At<u8>(frame, 0x50);
                                        m253 = v243;
                                    } else {
                                        u64 v244 = At<u64>(a1, 0x20);
                                        u64 v245 = At<u64>(a1, 0x8);
                                        u64 t131 = (u64)((u8*)v244) + v245;
                                        u32 v246 = (u32)At<u8>((void*)t131, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v245 + 0x1;
                                        u64 v247 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v247 + 0x1;
                                        m253 = v246;
                                    }
                                    u32 t132 = (u32)((m253 != 0x0u) ? 1 : 0);
                                    self->mUnk1DC = (u8)t132;
                                }
                            }
                        } else {
                            if (m9 == 0x9CBEE6A7u) {
                                u32 v248 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x50) = 0x0;
                                u32 m259;
                                if (v248 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                    u32 v249 = (u32)At<u8>(frame, 0x50);
                                    m259 = v249;
                                } else {
                                    u64 v250 = At<u64>(a1, 0x20);
                                    u64 v251 = At<u64>(a1, 0x8);
                                    u64 t133 = (u64)((u8*)v250) + v251;
                                    u32 v252 = (u32)At<u8>((void*)t133, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v251 + 0x1;
                                    u64 v253 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v253 + 0x1;
                                    m259 = v252;
                                }
                                u32 t134 = (u32)((m259 != 0x0u) ? 1 : 0);
                                self->mUnk1D6 = (u8)t134;
                            } else {
                                if (m9 != 0x9D24AF24u) {
                                    u64 v254 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v255 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v254;
                                        u64 t135 = (u64)(v255 + (u64)m14);
                                        At<u64>(a1, 0x30) = t135;
                                    } else {
                                        u64 v256 = At<u64>(a1, 0x10);
                                        u64 l22 = (u64)m14;
                                        u64 l23 = v254;
                                        for (;;) {
                                            u64 t136 = (u64)(v256 - l23);
                                            u64 t137 = (u64)((l22 < t136) ? l22 : t136);
                                            if (t137 == 0) {
                                                u64 v257 = At<u64>(a1, 0x0);
                                                u64 v258 = At<u64>((void*)v257, 0x20);
                                                u64 r38 = ((u64 (*)(void*, u64))v258)(a1, l22);
                                                if ((((u32)r38 >> 0) & 1) != 0) {
                                                    u64 v259 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l23;
                                                    u64 t138 = (u64)(v259 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t138;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t139 = (u64)(t137 + l23);
                                                u64 t140 = (u64)(l22 - t137);
                                                if ((u8*)l22 != (u8*)t137) {
                                                    u64 nl22 = t140;
                                                    u64 nl23 = t139;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    u64 v260 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t139;
                                                    u64 t141 = (u64)(v260 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t141;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v261 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x50) = 0x0;
                                    u32 m269;
                                    if (v261 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                        u32 v262 = At<u32>(frame, 0x50);
                                        u32 v263 = At<u32>(a1, 0x38);
                                        u32 m265;
                                        if (v263 != 0) {
                                            m265 = v262;
                                        } else {
                                            u32 t142 = (u32)__builtin_bswap32(v262);
                                            m265 = t142;
                                        }
                                        m269 = m265;
                                    } else {
                                        u64 v264 = At<u64>(a1, 0x20);
                                        u64 v265 = At<u64>(a1, 0x8);
                                        u64 t143 = (u64)((u8*)v264) + v265;
                                        u32 v266 = At<u32>((void*)t143, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v265 + 0x4;
                                        u64 v267 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v267 + 0x4;
                                        u32 m266;
                                        if (m13 == 0) {
                                            u32 t144 = (u32)__builtin_bswap32(v266);
                                            m266 = t144;
                                        } else {
                                            m266 = v266;
                                        }
                                        m269 = m266;
                                    }
                                    self->mUnk1BC = m269;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0x92539F8Eu) {
                            if (m9 == 0x92539F8Fu) {
                                Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
                                u64 v268 = At<u64>(frame, 0x38);
                                if ((u8*)((frame + 0x50)) == (u8*)v268) {
                                    u64 v269 = At<u64>(frame, 0x48);
                                    u64 v270 = At<u64>(frame, 0x68);
                                    u64 v271 = At<u64>(frame, 0x58);
                                    u64 v272 = At<u64>(frame, 0x18);
                                    u64 v273 = At<u64>((void*)v269, 0x0);
                                    At<u64>((void*)v272, 0x0) = v273;
                                    u32 v274 = At<u32>((void*)v269, 0x7);
                                    At<u32>((void*)v272, 0x7) = v274;
                                    if (!((u8*)v271 == (u8*)v270)) {
                                        if (!(v270 == 0)) {
                                            HeapFree((void*)v270);
                                        }
                                    }
                                } else {
                                    u64 v281 = self->mUnk50;
                                    self->mUnk48 = 0x0;
                                    if (!(v281 == 0)) {
                                        u64 v282 = self->mUnk40;
                                        if ((u8*)v282 != (u8*)v281) {
                                            HeapFree((void*)v281);
                                        }
                                    }
                                    u64 v289 = At<u64>(frame, 0x50);
                                    u64 v290 = At<u64>(frame, 0x58);
                                    self->mUnk38 = v289;
                                    self->mUnk40 = 0x0;
                                    if (v290 != 0) {
                                        u64 m312;
                                        if (v290 == (u64)(u64)((frame + 0x50))) {
                                            u64 v291 = At<u64>(frame, 0x38);
                                            m312 = v291;
                                        } else {
                                            At<void*>(frame, 0x58) = (frame + 0x50);
                                            m312 = v290;
                                        }
                                        self->mUnk40 = m312;
                                    } else {
                                        At<void*>(frame, 0x58) = (frame + 0x50);
                                    }
                                    u32 v292 = At<u32>(frame, 0x60);
                                    u32 v293 = At<u32>(frame, 0x64);
                                    self->mUnk48 = v292;
                                    self->mUnk4C = v293;
                                    u64 v294 = At<u64>(frame, 0x48);
                                    u64 v295 = At<u64>(frame, 0x68);
                                    u64 v296 = At<u64>((void*)v294, 0x0);
                                    u64 v297 = At<u64>(frame, 0x18);
                                    self->mUnk50 = v295;
                                    u32 v298 = At<u32>((void*)v294, 0x7);
                                    At<u64>((void*)v297, 0x0) = v296;
                                    At<u32>((void*)v297, 0x7) = v298;
                                }
                            } else {
                                if (m9 != 0x9C257E88u) {
                                    u64 v299 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v300 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v299;
                                        u64 t155 = (u64)(v300 + (u64)m14);
                                        At<u64>(a1, 0x30) = t155;
                                    } else {
                                        u64 v301 = At<u64>(a1, 0x10);
                                        u64 l24 = (u64)m14;
                                        u64 l25 = v299;
                                        for (;;) {
                                            u64 t156 = (u64)(v301 - l25);
                                            u64 t157 = (u64)((l24 < t156) ? l24 : t156);
                                            if (t157 == 0) {
                                                u64 v302 = At<u64>(a1, 0x0);
                                                u64 v303 = At<u64>((void*)v302, 0x20);
                                                u64 r43 = ((u64 (*)(void*, u64))v303)(a1, l24);
                                                if ((((u32)r43 >> 0) & 1) != 0) {
                                                    u64 v304 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l25;
                                                    u64 t158 = (u64)(v304 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t158;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t159 = (u64)(t157 + l25);
                                                u64 t160 = (u64)(l24 - t157);
                                                if ((u8*)l24 != (u8*)t157) {
                                                    u64 nl24 = t160;
                                                    u64 nl25 = t159;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                } else {
                                                    u64 v305 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t159;
                                                    u64 t161 = (u64)(v305 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t161;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v306 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x50) = 0x0;
                                    u32 m327;
                                    u32 m326;
                                    if (v306 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                        u32 v307 = At<u32>(frame, 0x50);
                                        u32 v308 = At<u32>(a1, 0x38);
                                        m327 = v308;
                                        m326 = v307;
                                    } else {
                                        u64 v309 = At<u64>(a1, 0x20);
                                        u64 v310 = At<u64>(a1, 0x8);
                                        u64 t162 = (u64)((u8*)v309) + v310;
                                        u32 v311 = At<u32>((void*)t162, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v310 + 0x4;
                                        u64 v312 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v312 + 0x4;
                                        m327 = m13;
                                        m326 = v311;
                                    }
                                    if (m327 == 0) {
                                        u32 t163 = (u32)__builtin_bswap32(m326);
                                        if (t163 != 0) {
                                            new ((frame + 0x50)) Result(Fn_71002EDCB0(a1, (u64)t163, a2));
                                        } else {
                                            At<u64>(frame, 0x50) = 0x0;
                                            At<void*>(frame, 0x58) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    } else {
                                        if (m326 == 0) {
                                            At<u64>(frame, 0x50) = 0x0;
                                            At<void*>(frame, 0x58) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((frame + 0x50)) Result(Fn_71002EDCB0(a1, (u64)m326, a2));
                                        }
                                    }
                                    u64 v313 = At<u64>(frame, 0x50);
                                    u64 v314 = At<u64>(frame, 0x58);
                                    __atomic_add_fetch((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v315 = self->mUnk118;
                                    u64 m339;
                                    if ((u8*)v315 == (u8*)v313) {
                                        m339 = v314;
                                    } else {
                                        u64 v316 = self->mUnk120;
                                        u32 m335;
                                        u32 t177 = __atomic_sub_fetch((u32*)((u8*)v316 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m335 = t177;
                                        if ((s32)m335 <= (s32)0x0u) {
                                            u64 v317 = self->mUnk120;
                                            u64 v318 = At<u64>((void*)v317, 0x0);
                                            u64 v319 = At<u64>((void*)v318, 0x8);
                                            ((void (*)(u64, u32))v319)(v317, 0x0);
                                        }
                                        self->mUnk118 = v313;
                                        self->mUnk120 = v314;
                                        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                        m339 = (u64)(u64)G_7101825338;
                                    }
                                    u32 m343;
                                    u32 t185 = __atomic_sub_fetch((u32*)((u8*)m339 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m343 = t185;
                                    if ((s32)m343 <= (s32)0x0u) {
                                        u64 v320 = At<u64>((void*)m339, 0x0);
                                        u64 v321 = At<u64>((void*)v320, 0x8);
                                        ((void (*)(u64, u32))v321)(m339, 0x0);
                                    }
                                    u64 v322 = At<u64>(frame, 0x58);
                                    u32 m345;
                                    u32 t189 = __atomic_sub_fetch((u32*)((u8*)v322 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m345 = t189;
                                    if (!((s32)m345 > (s32)0x0u)) {
                                        u64 v323 = At<u64>(frame, 0x58);
                                        u64 v324 = At<u64>((void*)v323, 0x0);
                                        u64 v325 = At<u64>((void*)v324, 0x8);
                                        ((void (*)(u64, u32))v325)(v323, 0x0);
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x81E413C0u) {
                                Fn_7100144F8C((frame + 0x50), a1);
                                u64 v326 = At<u64>(frame, 0x50);
                                u64 v327 = At<u64>(frame, 0x58);
                                self->mUnk168 = v326;
                                self->mUnk170 = v327;
                            } else {
                                if (m9 != 0x887643FFu) {
                                    u64 v328 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v329 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v328;
                                        u64 t192 = (u64)(v329 + (u64)m14);
                                        At<u64>(a1, 0x30) = t192;
                                    } else {
                                        u64 v330 = At<u64>(a1, 0x10);
                                        u64 l26 = (u64)m14;
                                        u64 l27 = v328;
                                        for (;;) {
                                            u64 t193 = (u64)(v330 - l27);
                                            u64 t194 = (u64)((l26 < t193) ? l26 : t193);
                                            if (t194 == 0) {
                                                u64 v331 = At<u64>(a1, 0x0);
                                                u64 v332 = At<u64>((void*)v331, 0x20);
                                                u64 r51 = ((u64 (*)(void*, u64))v332)(a1, l26);
                                                if ((((u32)r51 >> 0) & 1) != 0) {
                                                    u64 v333 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l27;
                                                    u64 t195 = (u64)(v333 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t195;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t196 = (u64)(t194 + l27);
                                                u64 t197 = (u64)(l26 - t194);
                                                if ((u8*)l26 != (u8*)t194) {
                                                    u64 nl26 = t197;
                                                    u64 nl27 = t196;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    continue;
                                                } else {
                                                    u64 v334 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t196;
                                                    u64 t198 = (u64)(v334 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t198;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v335 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x50) = 0x0;
                                    u32 m355;
                                    if (v335 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                        u32 v336 = (u32)At<u8>(frame, 0x50);
                                        m355 = v336;
                                    } else {
                                        u64 v337 = At<u64>(a1, 0x20);
                                        u64 v338 = At<u64>(a1, 0x8);
                                        u64 t199 = (u64)((u8*)v337) + v338;
                                        u32 v339 = (u32)At<u8>((void*)t199, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v338 + 0x1;
                                        u64 v340 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v340 + 0x1;
                                        m355 = v339;
                                    }
                                    u32 t200 = (u32)((m355 != 0x0u) ? 1 : 0);
                                    self->mUnk1E1 = (u8)t200;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0xF5F46C22u) {
                        if ((s32)m9 > (s32)0xD86C1151u) {
                            if (m9 == 0xD86C1152u) {
                                u32 v341 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x50) = 0x0;
                                u32 m363;
                                if (v341 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                    u32 v342 = (u32)At<u8>(frame, 0x50);
                                    m363 = v342;
                                } else {
                                    u64 v343 = At<u64>(a1, 0x20);
                                    u64 v344 = At<u64>(a1, 0x8);
                                    u64 t201 = (u64)((u8*)v343) + v344;
                                    u32 v345 = (u32)At<u8>((void*)t201, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v344 + 0x1;
                                    u64 v346 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v346 + 0x1;
                                    m363 = v345;
                                }
                                u32 t202 = (u32)((m363 != 0x0u) ? 1 : 0);
                                self->mUnk1D8 = (u8)t202;
                            } else {
                                if (m9 != 0xE5167C8Eu) {
                                    u64 v347 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v348 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v347;
                                        u64 t203 = (u64)(v348 + (u64)m14);
                                        At<u64>(a1, 0x30) = t203;
                                    } else {
                                        u64 v349 = At<u64>(a1, 0x10);
                                        u64 l28 = (u64)m14;
                                        u64 l29 = v347;
                                        for (;;) {
                                            u64 t204 = (u64)(v349 - l29);
                                            u64 t205 = (u64)((l28 < t204) ? l28 : t204);
                                            if (t205 == 0) {
                                                u64 v350 = At<u64>(a1, 0x0);
                                                u64 v351 = At<u64>((void*)v350, 0x20);
                                                u64 r54 = ((u64 (*)(void*, u64))v351)(a1, l28);
                                                if ((((u32)r54 >> 0) & 1) != 0) {
                                                    u64 v352 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l29;
                                                    u64 t206 = (u64)(v352 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t206;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t207 = (u64)(t205 + l29);
                                                u64 t208 = (u64)(l28 - t205);
                                                if ((u8*)l28 != (u8*)t205) {
                                                    u64 nl28 = t208;
                                                    u64 nl29 = t207;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    continue;
                                                } else {
                                                    u64 v353 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t207;
                                                    u64 t209 = (u64)(v353 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t209;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_7100144F8C((frame + 0x50), a1);
                                    u64 v354 = At<u64>(frame, 0x50);
                                    u64 v355 = At<u64>(frame, 0x58);
                                    self->mUnk178 = v354;
                                    self->mUnk180 = v355;
                                }
                            }
                        } else {
                            if (m9 == 0xCEB003F2u) {
                                u32 v356 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x50) = 0x0;
                                u32 m374;
                                if (v356 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                    u32 v357 = (u32)At<u8>(frame, 0x50);
                                    m374 = v357;
                                } else {
                                    u64 v358 = At<u64>(a1, 0x20);
                                    u64 v359 = At<u64>(a1, 0x8);
                                    u64 t210 = (u64)((u8*)v358) + v359;
                                    u32 v360 = (u32)At<u8>((void*)t210, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v359 + 0x1;
                                    u64 v361 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v361 + 0x1;
                                    m374 = v360;
                                }
                                u32 t211 = (u32)((m374 != 0x0u) ? 1 : 0);
                                self->mUnk1D7 = (u8)t211;
                            } else {
                                if (m9 != 0xD7ED3C8Au) {
                                    u64 v362 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v363 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v362;
                                        u64 t212 = (u64)(v363 + (u64)m14);
                                        At<u64>(a1, 0x30) = t212;
                                    } else {
                                        u64 v364 = At<u64>(a1, 0x10);
                                        u64 l30 = (u64)m14;
                                        u64 l31 = v362;
                                        for (;;) {
                                            u64 t213 = (u64)(v364 - l31);
                                            u64 t214 = (u64)((l30 < t213) ? l30 : t213);
                                            if (t214 == 0) {
                                                u64 v365 = At<u64>(a1, 0x0);
                                                u64 v366 = At<u64>((void*)v365, 0x20);
                                                u64 r57 = ((u64 (*)(void*, u64))v366)(a1, l30);
                                                if ((((u32)r57 >> 0) & 1) != 0) {
                                                    u64 v367 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l31;
                                                    u64 t215 = (u64)(v367 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t215;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t216 = (u64)(t214 + l31);
                                                u64 t217 = (u64)(l30 - t214);
                                                if ((u8*)l30 != (u8*)t214) {
                                                    u64 nl30 = t217;
                                                    u64 nl31 = t216;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    u64 v368 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t216;
                                                    u64 t218 = (u64)(v368 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t218;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_7100144F8C((frame + 0x50), a1);
                                    u64 v369 = At<u64>(frame, 0x50);
                                    u64 v370 = At<u64>(frame, 0x58);
                                    self->mUnk188 = v369;
                                    self->mUnk190 = v370;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xFEEE5C0u) {
                            if (m9 == 0xF5F46C23u) {
                                Fn_7100144F8C((frame + 0x50), a1);
                                u64 v371 = At<u64>(frame, 0x50);
                                u64 v372 = At<u64>(frame, 0x58);
                                self->mUnk158 = v371;
                                self->mUnk160 = v372;
                            } else {
                                if (m9 != 0x3B4438Fu) {
                                    u64 v373 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v374 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v373;
                                        u64 t219 = (u64)(v374 + (u64)m14);
                                        At<u64>(a1, 0x30) = t219;
                                    } else {
                                        u64 v375 = At<u64>(a1, 0x10);
                                        u64 l32 = (u64)m14;
                                        u64 l33 = v373;
                                        for (;;) {
                                            u64 t220 = (u64)(v375 - l33);
                                            u64 t221 = (u64)((l32 < t220) ? l32 : t220);
                                            if (t221 == 0) {
                                                u64 v376 = At<u64>(a1, 0x0);
                                                u64 v377 = At<u64>((void*)v376, 0x20);
                                                u64 r60 = ((u64 (*)(void*, u64))v377)(a1, l32);
                                                if ((((u32)r60 >> 0) & 1) != 0) {
                                                    u64 v378 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l33;
                                                    u64 t222 = (u64)(v378 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t222;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t223 = (u64)(t221 + l33);
                                                u64 t224 = (u64)(l32 - t221);
                                                if ((u8*)l32 != (u8*)t221) {
                                                    u64 nl32 = t224;
                                                    u64 nl33 = t223;
                                                    l32 = nl32;
                                                    l33 = nl33;
                                                    continue;
                                                } else {
                                                    u64 v379 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t223;
                                                    u64 t225 = (u64)(v379 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t225;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v380 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x50) = 0x0;
                                    u32 m392;
                                    if (v380 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                        u32 v381 = (u32)At<u8>(frame, 0x50);
                                        m392 = v381;
                                    } else {
                                        u64 v382 = At<u64>(a1, 0x20);
                                        u64 v383 = At<u64>(a1, 0x8);
                                        u64 t226 = (u64)((u8*)v382) + v383;
                                        u32 v384 = (u32)At<u8>((void*)t226, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v383 + 0x1;
                                        u64 v385 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v385 + 0x1;
                                        m392 = v384;
                                    }
                                    u32 t227 = (u32)((m392 != 0x0u) ? 1 : 0);
                                    self->mUnk1DB = (u8)t227;
                                }
                            }
                        } else {
                            if (m9 == 0xFEEE5C1u) {
                                Fn_ReadU32x4((frame + 0x50), a1);
                                f32 v386 = At<f32>(frame, 0x58);
                                f32 v387 = At<f32>(frame, 0x5C);
                                self->mUnk134 = v387;
                                u64 v388 = At<u64>(frame, 0x50);
                                self->mUnk128 = v388;
                                self->mUnk130 = v386;
                            } else {
                                if (m9 == 0x10EBD86Au) {
                                    u32 v389 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x50) = 0x0;
                                    u32 m398;
                                    if (v389 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
                                        u32 v390 = (u32)At<u8>(frame, 0x50);
                                        m398 = v390;
                                    } else {
                                        u64 v391 = At<u64>(a1, 0x20);
                                        u64 v392 = At<u64>(a1, 0x8);
                                        u64 t228 = (u64)((u8*)v391) + v392;
                                        u32 v393 = (u32)At<u8>((void*)t228, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v392 + 0x1;
                                        u64 v394 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v394 + 0x1;
                                        m398 = v393;
                                    }
                                    u32 t229 = (u32)((m398 != 0x0u) ? 1 : 0);
                                    self->mUnk1D9 = (u8)t229;
                                } else {
                                    if (m9 != 0x18E82957u) {
                                        u64 v395 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v396 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v395;
                                            u64 t230 = (u64)(v396 + (u64)m14);
                                            At<u64>(a1, 0x30) = t230;
                                        } else {
                                            u64 v397 = At<u64>(a1, 0x10);
                                            u64 l34 = (u64)m14;
                                            u64 l35 = v395;
                                            for (;;) {
                                                u64 t231 = (u64)(v397 - l35);
                                                u64 t232 = (u64)((l34 < t231) ? l34 : t231);
                                                if (t232 == 0) {
                                                    u64 v398 = At<u64>(a1, 0x0);
                                                    u64 v399 = At<u64>((void*)v398, 0x20);
                                                    u64 r64 = ((u64 (*)(void*, u64))v399)(a1, l34);
                                                    if ((((u32)r64 >> 0) & 1) != 0) {
                                                        u64 v400 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l35;
                                                        u64 t233 = (u64)(v400 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t233;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t234 = (u64)(t232 + l35);
                                                    u64 t235 = (u64)(l34 - t232);
                                                    if ((u8*)l34 != (u8*)t232) {
                                                        u64 nl34 = t235;
                                                        u64 nl35 = t234;
                                                        l34 = nl34;
                                                        l35 = nl35;
                                                        continue;
                                                    } else {
                                                        u64 v401 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t234;
                                                        u64 t236 = (u64)(v401 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t236;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        Fn_7100144F8C((frame + 0x50), a1);
                                        u64 v402 = At<u64>(frame, 0x50);
                                        u64 v403 = At<u64>(frame, 0x58);
                                        self->mUnk138 = v402;
                                        self->mUnk140 = v403;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t237 = (u32)((u32)l1 + 0x1u);
            if (t237 != t2) {
                l1 = (u64)t237;
                continue;
            } else {
                break;
            }
        }
    }
}
