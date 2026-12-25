// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100479BF0(void*, void*) __asm__("Fn_7100479BF0");
void Fn_7100479D10(void*, void*) __asm__("Fn_7100479D10");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj8246AC {
    u8 mPad0[0xC8];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x10];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u8 mPad118[0x10];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
    u64 mUnk140;  // 0x140
    u8 mPad148[0x10];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u32 mUnk168;  // 0x168
    u32 mUnk16C;  // 0x16C
    u64 mUnk170;  // 0x170
    u8 mPad178[0x10];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u32 mUnk19C;  // 0x19C
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x10];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u32 mUnk1C8;  // 0x1C8
    u32 mUnk1CC;  // 0x1CC
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x10];
    u8 mUnk1E8;  // 0x1E8
};

void Fn_71008246AC(Obj8246AC* self, u8* a1, u64 a2) __asm__("Fn_71008246AC");

// 0x71008246AC
void Fn_71008246AC(Obj8246AC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x1A0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x0) = a2;
    At<u16>(frame, 0x70) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x70), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x70);
        m6 = v1;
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
        At<void*>(frame, 0x40) = (u8*)self + 0x188;
        At<void*>(frame, 0x48) = (u8*)self + 0x1B8;
        At<void*>(frame, 0x20) = (u8*)self + 0x1A8;
        At<void*>(frame, 0x28) = (u8*)self + 0x1D8;
        At<void*>(frame, 0x58) = (u8*)self + 0x148;
        At<void*>(frame, 0x30) = (u8*)self + 0xF8;
        At<void*>(frame, 0x38) = (u8*)self + 0x158;
        At<void*>(frame, 0x10) = (u8*)self + 0x118;
        At<void*>(frame, 0x18) = (u8*)self + 0x178;
        At<void*>(frame, 0x60) = (u8*)self + 0xC8;
        At<void*>(frame, 0x68) = (u8*)self + 0x128;
        At<void*>(frame, 0x50) = (u8*)self + 0xE8;
        At<void*>(frame, 0x8) = (frame + 0x80);
        u64 l1 = 0x97E7ED52;
        u64 l2 = 0x0;
        u64 l3 = 0xA395632B;
        u64 l4 = (u64)(u64)(frame + 0x70);
        u64 l5 = 0x40D3171F;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x70) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x70), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x70);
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
            At<u16>(frame, 0x70) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x70), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x70);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            u64 m246;
            u64 m247;
            u64 m249;
            if ((s32)m9 <= (s32)(u32)l5) {
                u64 m104;
                u64 m105;
                u64 m107;
                if ((s32)m9 <= (s32)(u32)l3) {
                    u64 m30;
                    u64 m31;
                    u64 m33;
                    if (m9 != (u32)l1) {
                        if (m9 != 0x8F56660Eu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x70) = 0x0;
                            u32 m15;
                            if (v21 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x70), 0x1, 0x0);
                                u32 v22 = (u32)At<u8>(frame, 0x70);
                                m15 = v22;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m15 = v25;
                            }
                            u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                            self->mUnk1E8 = (u8)t8;
                        }
                        m30 = l1;
                        m31 = l3;
                        m33 = l5;
                    } else {
                        Fn_7100479BF0((frame + 0x70), a1);
                        Fn_7100479D10(self, (frame + 0x70));
                        u32 v27 = At<u32>(frame, 0x70);
                        if (!((s32)v27 < (s32)0x1u)) {
                            u64 v28 = At<u64>(frame, 0x8);
                            u64 l6 = v28;
                            u64 l7 = 0x0;
                            u64 l8 = (u64)v27;
                            for (;;) {
                                u64 v29 = At<u64>((void*)l6, 0x10);
                                u64 v30 = At<u64>((void*)l6, 0x0);
                                u64 m23;
                                if ((u8*)v30 != (u8*)v29) {
                                    u64 m21;
                                    if (v29 == 0) {
                                        m21 = l8;
                                    } else {
                                        u64 v31 = G_710182C358;
                                        u64 v32 = G_710182C348;
                                        u64 t9 = (u64)(v29 - v32);
                                        u64 t10 = (u64)(t9 >> 17);
                                        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                                        u64 t12 = (u64)((u8*)v31) + t11;
                                        u64 v33 = At<u64>((void*)t12, 0x0);
                                        u64 v34 = G_710182C368;
                                        u64 t13 = (u64)((v33 == 0x0ull) ? v34 : v33);
                                        u64 m19;
                                        if (t13 == 0) {
                                            m19 = l8;
                                        } else {
                                            u64 v35 = At<u64>((void*)t13, 0x0);
                                            u64 v36 = At<u64>((void*)v35, 0x30);
                                            ((void (*)(u64, u64))v36)(t13, v29);
                                            u32 v37 = At<u32>(frame, 0x70);
                                            m19 = (u64)v37;
                                        }
                                        m21 = m19;
                                    }
                                    m23 = m21;
                                } else {
                                    At<void*>((void*)l6, 0x0) = (u8*)l6 - 0x8;
                                    m23 = l8;
                                }
                                if ((s64)(u64)((u64)l7 + 0x1) < (s64)(u64)(s32)(u32)m23) {
                                    u64 nl6 = (u64)((u64)l6 + 0x30);
                                    u64 nl7 = (u64)((u64)l7 + 0x1);
                                    u64 nl8 = m23;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m30 = (u64)(u32)l1;
                        m31 = (u64)(u32)l3;
                        m33 = (u64)(u32)l5;
                    }
                    m104 = m30;
                    m105 = m31;
                    m107 = m33;
                } else {
                    if (m9 == 0xA395632Cu) {
                        Fn_ReadKeyList1E2D58((frame + 0x70), a1, 0x0);
                        u64 v38 = At<u64>(frame, 0x68);
                        if ((u8*)l4 == (u8*)v38) {
                            u64 v39 = At<u64>(frame, 0x88);
                            u64 v40 = At<u64>(frame, 0x78);
                            u64 v41 = At<u64>(frame, 0x90);
                            u64 v42 = At<u64>(frame, 0x58);
                            At<u64>((void*)v42, 0x0) = v41;
                            u32 v43 = At<u32>(frame, 0x97);
                            At<u32>((void*)v42, 0x7) = v43;
                            if (!((u8*)v40 == (u8*)v39)) {
                                if (!(v39 == 0)) {
                                    HeapFree((void*)v39);
                                }
                            }
                        } else {
                            u64 v50 = self->mUnk140;
                            self->mUnk138 = 0x0;
                            u64 v51 = self->mUnk130;
                            if (!((u8*)v51 == (u8*)v50)) {
                                Fn_Free(v50);
                            }
                            u64 v52 = At<u64>(frame, 0x70);
                            u64 v53 = At<u64>(frame, 0x78);
                            self->mUnk128 = v52;
                            self->mUnk130 = 0x0;
                            if (v53 != 0) {
                                u64 m58;
                                if ((u8*)v53 == (u8*)l4) {
                                    u64 v54 = At<u64>(frame, 0x68);
                                    m58 = v54;
                                } else {
                                    At<u64>(frame, 0x78) = l4;
                                    m58 = v53;
                                }
                                self->mUnk130 = m58;
                            } else {
                                At<u64>(frame, 0x78) = l4;
                            }
                            u32 v55 = At<u32>(frame, 0x80);
                            u32 v56 = At<u32>(frame, 0x84);
                            self->mUnk13C = v56;
                            u64 v57 = At<u64>(frame, 0x88);
                            u64 v58 = At<u64>(frame, 0x90);
                            u64 v59 = At<u64>(frame, 0x58);
                            self->mUnk138 = v55;
                            self->mUnk140 = v57;
                            At<u64>((void*)v59, 0x0) = v58;
                            u32 v60 = At<u32>(frame, 0x97);
                            At<u32>((void*)v59, 0x7) = v60;
                        }
                    } else {
                        if (m9 != 0xC452F87Fu) {
                            if (m9 != 0x2981483Fu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x1E9, a1);
                            }
                        } else {
                            Fn_ReadKeyList1E2D58((frame + 0x70), a1, 0x0);
                            u64 v62 = At<u64>(frame, 0x38);
                            if ((u8*)l4 == (u8*)v62) {
                                u64 v63 = At<u64>(frame, 0x88);
                                u64 v64 = At<u64>(frame, 0x78);
                                u64 v65 = At<u64>(frame, 0x90);
                                u64 v66 = At<u64>(frame, 0x18);
                                At<u64>((void*)v66, 0x0) = v65;
                                u32 v67 = At<u32>(frame, 0x97);
                                At<u32>((void*)v66, 0x7) = v67;
                                if (!((u8*)v64 == (u8*)v63)) {
                                    if (!(v63 == 0)) {
                                        HeapFree((void*)v63);
                                    }
                                }
                            } else {
                                u64 v74 = self->mUnk170;
                                self->mUnk168 = 0x0;
                                u64 v75 = self->mUnk160;
                                if (!((u8*)v75 == (u8*)v74)) {
                                    Fn_Free(v74);
                                }
                                u64 v76 = At<u64>(frame, 0x70);
                                u64 v77 = At<u64>(frame, 0x78);
                                self->mUnk158 = v76;
                                self->mUnk160 = 0x0;
                                if (v77 != 0) {
                                    u64 m92;
                                    if ((u8*)v77 == (u8*)l4) {
                                        u64 v78 = At<u64>(frame, 0x38);
                                        m92 = v78;
                                    } else {
                                        At<u64>(frame, 0x78) = l4;
                                        m92 = v77;
                                    }
                                    self->mUnk160 = m92;
                                } else {
                                    At<u64>(frame, 0x78) = l4;
                                }
                                u32 v79 = At<u32>(frame, 0x80);
                                u32 v80 = At<u32>(frame, 0x84);
                                self->mUnk16C = v80;
                                u64 v81 = At<u64>(frame, 0x88);
                                u64 v82 = At<u64>(frame, 0x90);
                                u64 v83 = At<u64>(frame, 0x18);
                                self->mUnk168 = v79;
                                self->mUnk170 = v81;
                                At<u64>((void*)v83, 0x0) = v82;
                                u32 v84 = At<u32>(frame, 0x97);
                                At<u32>((void*)v83, 0x7) = v84;
                            }
                        }
                    }
                    m104 = l1;
                    m105 = l3;
                    m107 = l5;
                }
                m246 = m104;
                m247 = m105;
                m249 = m107;
            } else {
                if ((s32)m9 <= (s32)0x4E389269u) {
                    if (m9 == 0x40D31720u) {
                        Fn_ReadKeyList1E2D58((frame + 0x70), a1, 0x0);
                        u64 v85 = At<u64>(frame, 0x48);
                        if ((u8*)l4 == (u8*)v85) {
                            u64 v86 = At<u64>(frame, 0x88);
                            u64 v87 = At<u64>(frame, 0x78);
                            u64 v88 = At<u64>(frame, 0x90);
                            u64 v89 = At<u64>(frame, 0x28);
                            At<u64>((void*)v89, 0x0) = v88;
                            u32 v90 = At<u32>(frame, 0x97);
                            At<u32>((void*)v89, 0x7) = v90;
                            if (!((u8*)v87 == (u8*)v86)) {
                                if (!(v86 == 0)) {
                                    HeapFree((void*)v86);
                                }
                            }
                        } else {
                            u64 v97 = self->mUnk1D0;
                            self->mUnk1C8 = 0x0;
                            u64 v98 = self->mUnk1C0;
                            if (!((u8*)v98 == (u8*)v97)) {
                                Fn_Free(v97);
                            }
                            u64 v99 = At<u64>(frame, 0x70);
                            u64 v100 = At<u64>(frame, 0x78);
                            self->mUnk1B8 = v99;
                            self->mUnk1C0 = 0x0;
                            if (v100 != 0) {
                                u64 m132;
                                if ((u8*)v100 == (u8*)l4) {
                                    u64 v101 = At<u64>(frame, 0x48);
                                    m132 = v101;
                                } else {
                                    At<u64>(frame, 0x78) = l4;
                                    m132 = v100;
                                }
                                self->mUnk1C0 = m132;
                            } else {
                                At<u64>(frame, 0x78) = l4;
                            }
                            u32 v102 = At<u32>(frame, 0x80);
                            u32 v103 = At<u32>(frame, 0x84);
                            self->mUnk1CC = v103;
                            u64 v104 = At<u64>(frame, 0x88);
                            u64 v105 = At<u64>(frame, 0x90);
                            u64 v106 = At<u64>(frame, 0x28);
                            self->mUnk1C8 = v102;
                            self->mUnk1D0 = v104;
                            At<u64>((void*)v106, 0x0) = v105;
                            u32 v107 = At<u32>(frame, 0x97);
                            At<u32>((void*)v106, 0x7) = v107;
                        }
                    } else {
                        if (m9 != 0x44871357u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadKeyList1E2D58((frame + 0x70), a1, 0x0);
                            u64 v108 = At<u64>(frame, 0x30);
                            if ((u8*)l4 == (u8*)v108) {
                                u64 v109 = At<u64>(frame, 0x88);
                                u64 v110 = At<u64>(frame, 0x78);
                                u64 v111 = At<u64>(frame, 0x90);
                                u64 v112 = At<u64>(frame, 0x10);
                                At<u64>((void*)v112, 0x0) = v111;
                                u32 v113 = At<u32>(frame, 0x97);
                                At<u32>((void*)v112, 0x7) = v113;
                                if (!((u8*)v110 == (u8*)v109)) {
                                    if (!(v109 == 0)) {
                                        HeapFree((void*)v109);
                                    }
                                }
                            } else {
                                u64 v120 = self->mUnk110;
                                self->mUnk108 = 0x0;
                                u64 v121 = self->mUnk100;
                                if (!((u8*)v121 == (u8*)v120)) {
                                    Fn_Free(v120);
                                }
                                u64 v122 = At<u64>(frame, 0x70);
                                u64 v123 = At<u64>(frame, 0x78);
                                self->mUnkF8 = v122;
                                self->mUnk100 = 0x0;
                                if (v123 != 0) {
                                    u64 m164;
                                    if ((u8*)v123 == (u8*)l4) {
                                        u64 v124 = At<u64>(frame, 0x30);
                                        m164 = v124;
                                    } else {
                                        At<u64>(frame, 0x78) = l4;
                                        m164 = v123;
                                    }
                                    self->mUnk100 = m164;
                                } else {
                                    At<u64>(frame, 0x78) = l4;
                                }
                                u32 v125 = At<u32>(frame, 0x80);
                                u32 v126 = At<u32>(frame, 0x84);
                                self->mUnk10C = v126;
                                u64 v127 = At<u64>(frame, 0x88);
                                u64 v128 = At<u64>(frame, 0x90);
                                u64 v129 = At<u64>(frame, 0x10);
                                self->mUnk108 = v125;
                                self->mUnk110 = v127;
                                At<u64>((void*)v129, 0x0) = v128;
                                u32 v130 = At<u32>(frame, 0x97);
                                At<u32>((void*)v129, 0x7) = v130;
                            }
                        }
                    }
                } else {
                    if (m9 != 0x4E38926Au) {
                        if (m9 != 0x7981F419u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadKeyList1E2D58((frame + 0x70), a1, 0x0);
                            u64 v131 = At<u64>(frame, 0x40);
                            if ((u8*)l4 == (u8*)v131) {
                                u64 v132 = At<u64>(frame, 0x88);
                                u64 v133 = At<u64>(frame, 0x78);
                                u64 v134 = At<u64>(frame, 0x90);
                                u64 v135 = At<u64>(frame, 0x20);
                                At<u64>((void*)v135, 0x0) = v134;
                                u32 v136 = At<u32>(frame, 0x97);
                                At<u32>((void*)v135, 0x7) = v136;
                                if (!((u8*)v133 == (u8*)v132)) {
                                    if (!(v132 == 0)) {
                                        HeapFree((void*)v132);
                                    }
                                }
                            } else {
                                u64 v143 = self->mUnk1A0;
                                self->mUnk198 = 0x0;
                                u64 v144 = self->mUnk190;
                                if (!((u8*)v144 == (u8*)v143)) {
                                    Fn_Free(v143);
                                }
                                u64 v145 = At<u64>(frame, 0x70);
                                u64 v146 = At<u64>(frame, 0x78);
                                self->mUnk188 = v145;
                                self->mUnk190 = 0x0;
                                if (v146 != 0) {
                                    u64 m200;
                                    if ((u8*)v146 == (u8*)l4) {
                                        u64 v147 = At<u64>(frame, 0x40);
                                        m200 = v147;
                                    } else {
                                        At<u64>(frame, 0x78) = l4;
                                        m200 = v146;
                                    }
                                    self->mUnk190 = m200;
                                } else {
                                    At<u64>(frame, 0x78) = l4;
                                }
                                u32 v148 = At<u32>(frame, 0x80);
                                u32 v149 = At<u32>(frame, 0x84);
                                self->mUnk19C = v149;
                                u64 v150 = At<u64>(frame, 0x88);
                                u64 v151 = At<u64>(frame, 0x90);
                                u64 v152 = At<u64>(frame, 0x20);
                                self->mUnk198 = v148;
                                self->mUnk1A0 = v150;
                                At<u64>((void*)v152, 0x0) = v151;
                                u32 v153 = At<u32>(frame, 0x97);
                                At<u32>((void*)v152, 0x7) = v153;
                            }
                        }
                    } else {
                        Fn_ReadKeyList1E2D58((frame + 0x70), a1, 0x0);
                        u64 v154 = At<u64>(frame, 0x60);
                        if ((u8*)l4 == (u8*)v154) {
                            u64 v155 = At<u64>(frame, 0x88);
                            u64 v156 = At<u64>(frame, 0x78);
                            u64 v157 = At<u64>(frame, 0x90);
                            u64 v158 = At<u64>(frame, 0x50);
                            At<u64>((void*)v158, 0x0) = v157;
                            u32 v159 = At<u32>(frame, 0x97);
                            At<u32>((void*)v158, 0x7) = v159;
                            if (!((u8*)v156 == (u8*)v155)) {
                                if (!(v155 == 0)) {
                                    HeapFree((void*)v155);
                                }
                            }
                        } else {
                            u64 v166 = self->mUnkE0;
                            self->mUnkD8 = 0x0;
                            u64 v167 = self->mUnkD0;
                            if (!((u8*)v167 == (u8*)v166)) {
                                Fn_Free(v166);
                            }
                            u64 v168 = At<u64>(frame, 0x70);
                            u64 v169 = At<u64>(frame, 0x78);
                            self->mUnkC8 = v168;
                            self->mUnkD0 = 0x0;
                            if (v169 != 0) {
                                u64 m234;
                                if ((u8*)v169 == (u8*)l4) {
                                    u64 v170 = At<u64>(frame, 0x60);
                                    m234 = v170;
                                } else {
                                    At<u64>(frame, 0x78) = l4;
                                    m234 = v169;
                                }
                                self->mUnkD0 = m234;
                            } else {
                                At<u64>(frame, 0x78) = l4;
                            }
                            u32 v171 = At<u32>(frame, 0x80);
                            u32 v172 = At<u32>(frame, 0x84);
                            self->mUnkD8 = v171;
                            self->mUnkDC = v172;
                            u64 v173 = At<u64>(frame, 0x88);
                            u64 v174 = At<u64>(frame, 0x90);
                            u64 v175 = At<u64>(frame, 0x50);
                            self->mUnkE0 = v173;
                            At<u64>((void*)v175, 0x0) = v174;
                            u32 v176 = At<u32>(frame, 0x97);
                            At<u32>((void*)v175, 0x7) = v176;
                        }
                    }
                }
                m246 = l1;
                m247 = l3;
                m249 = l5;
            }
            u32 t44 = (u32)((u32)l2 + 0x1u);
            if (t44 != t2) {
                u64 nl1 = m246;
                u64 nl2 = (u64)t44;
                u64 nl3 = m247;
                u64 nl5 = m249;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
