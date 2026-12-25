// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710048A8E0(u64, void*, u64, u64) __asm__("Fn_710048A8E0");
Pair2 Fn_710048BC44(u64, u64) __asm__("Fn_710048BC44");
void Fn_7100CC8000(u64, void*, u64) __asm__("Fn_7100CC8000");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjAD9340 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u8 mPad78[0xC0];
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u8 mUnk148;  // 0x148
    u8 mUnk149;  // 0x149
    u8 mUnk14A;  // 0x14A
    u8 mUnk14B;  // 0x14B
    u8 mUnk14C;  // 0x14C
};

void Fn_7100AD9340(ObjAD9340* self, u8* a1, u64 a2) __asm__("Fn_7100AD9340");

// 0x7100AD9340
void Fn_7100AD9340(ObjAD9340* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x30);  // cold
        m16 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x18) = (u8*)self + 0x38;
        At<void*>(frame, 0x20) = (u8*)self + 0x58;
        At<void*>(frame, 0x28) = (u8*)self + 0x8;
        At<void*>(frame, 0x10) = (u8*)self + 0x28;
        At<void*>(frame, 0x0) = (u8*)self + 0x78;
        At<void*>(frame, 0x8) = (frame + 0x50);
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x30);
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
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m45;
            u32 m44;
            u32 m53;
            u32 m54;
            u32 m35;
            u32 m36;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x30);
                u32 v16 = At<u32>(a1, 0x38);
                if (!(v16 != 0)) {
                    m45 = v15;
                    m44 = v16;
                    goto tail0;
                }
                m35 = v16;
                m36 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m45 = v19;
                    m44 = v13;
                    goto tail0;
                }
                m35 = v13;
                m36 = v19;
            }
            m53 = m35;
            m54 = m36;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m53 = m44;
                m54 = t6;
            }
            tail1:;
            if ((s32)m27 <= (s32)0x2DC5B991u) {
                if ((s32)m27 > (s32)0xC420D7A6u) {
                    if (m27 == 0xC420D7A7u) {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x30) = 0x0;
                        u32 m62;
                        if (v21 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                            u32 v22 = (u32)At<u8>(frame, 0x30);
                            m62 = v22;
                        } else {
                            u64 v23 = At<u64>(a1, 0x20);
                            u64 v24 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v23) + v24;
                            u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                            u64 v26 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                            m62 = v25;
                        }
                        u32 t8 = (u32)((m62 != 0x0u) ? 1 : 0);
                        self->mUnk148 = (u8)t8;
                    } else {
                        if (m27 == 0xD366BE05u) {
                            Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                            u64 v27 = At<u64>(frame, 0x28);
                            if ((u8*)v27 == (u8*)((frame + 0x30))) {
                                u64 v28 = At<u64>(frame, 0x8);
                                u64 v29 = At<u64>(frame, 0x10);
                                u64 v30 = At<u64>(frame, 0x48);
                                u64 v31 = At<u64>(frame, 0x38);
                                u64 v32 = At<u64>((void*)v28, 0x0);
                                At<u64>((void*)v29, 0x0) = v32;
                                u32 v33 = At<u32>((void*)v28, 0x7);
                                At<u32>((void*)v29, 0x7) = v33;
                                if (!((u8*)v30 == (u8*)v31)) {
                                    if (!(v30 == 0)) {
                                        HeapFree((void*)v30);
                                    }
                                }
                            } else {
                                u64 v40 = self->mUnk20;
                                self->mUnk18 = 0x0;
                                if (!(v40 == 0)) {
                                    u64 v41 = self->mUnk10;
                                    if ((u8*)v40 != (u8*)v41) {
                                        HeapFree((void*)v40);
                                    }
                                }
                                u64 v48 = At<u64>(frame, 0x30);
                                u64 v49 = At<u64>(frame, 0x38);
                                self->mUnk08 = v48;
                                self->mUnk10 = 0x0;
                                if (v49 != 0) {
                                    u64 m118;
                                    if (v49 == (u64)(u64)((frame + 0x30))) {
                                        u64 v50 = At<u64>(frame, 0x28);
                                        m118 = v50;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        m118 = v49;
                                    }
                                    self->mUnk10 = m118;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v51 = At<u32>(frame, 0x40);
                                u32 v52 = At<u32>(frame, 0x44);
                                self->mUnk18 = v51;
                                self->mUnk1C = v52;
                                u64 v53 = At<u64>(frame, 0x8);
                                u64 v54 = At<u64>(frame, 0x48);
                                u64 v55 = At<u64>((void*)v53, 0x0);
                                u64 v56 = At<u64>(frame, 0x10);
                                self->mUnk20 = v54;
                                At<u64>((void*)v56, 0x0) = v55;
                                u32 v57 = At<u32>((void*)v53, 0x7);
                                At<u32>((void*)v56, 0x7) = v57;
                            }
                        } else {
                            if (m27 != 0xBEEE7C6u) {
                                goto tail2;
                            }
                            u32 v58 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m148;
                            u32 m157;
                            u32 m139;
                            if (v58 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u32 v59 = At<u32>(frame, 0x30);
                                u32 v60 = At<u32>(a1, 0x38);
                                if (!(v60 != 0)) {
                                    m148 = v59;
                                    goto tail4;
                                }
                                m139 = v59;
                            } else {
                                u64 v61 = At<u64>(a1, 0x20);
                                u64 v62 = At<u64>(a1, 0x8);
                                u64 t19 = (u64)((u8*)v61) + v62;
                                u32 v63 = At<u32>((void*)t19, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
                                u64 v64 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v64 + 0x4;
                                if (m53 == 0) {
                                    m148 = v63;
                                    goto tail4;
                                }
                                m139 = v63;
                            }
                            m157 = m139;
                            goto tail5;
                            tail4:;
                            {
                                u32 t20 = (u32)__builtin_bswap32(m148);
                                m157 = t20;
                            }
                            tail5:;
                            self->mUnk144 = m157;
                        }
                    }
                } else {
                    if (m27 == 0x84AF5F62u) {
                        u32 v65 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x30) = 0x0;
                        u32 m199;
                        u32 m208;
                        u32 m190;
                        if (v65 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                            u32 v66 = At<u32>(frame, 0x30);
                            u32 v67 = At<u32>(a1, 0x38);
                            if (!(v67 != 0)) {
                                m199 = v66;
                                goto tail6;
                            }
                            m190 = v66;
                        } else {
                            u64 v68 = At<u64>(a1, 0x20);
                            u64 v69 = At<u64>(a1, 0x8);
                            u64 t21 = (u64)((u8*)v68) + v69;
                            u32 v70 = At<u32>((void*)t21, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v69 + 0x4;
                            u64 v71 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v71 + 0x4;
                            if (m53 == 0) {
                                m199 = v70;
                                goto tail6;
                            }
                            m190 = v70;
                        }
                        m208 = m190;
                        goto tail7;
                        tail6:;
                        {
                            u32 t22 = (u32)__builtin_bswap32(m199);
                            m208 = t22;
                        }
                        tail7:;
                        self->mUnk13C = m208;
                    } else {
                        if (m27 == 0xA9CDDC35u) {
                            u32 v72 = self->mUnk48;
                            u64 v73 = At<u64>(frame, 0x18);
                            Pair2 p9 = Fn_710048A8E0(v73, a1, a2, (u64)v72);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            if (!((u32)r9 == 0)) {
                                u64 l3 = (u64)(u32)r9;
                                for (;;) {
                                    u32 v74 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x30) = 0x0;
                                    u32 m214;
                                    if (v74 == 0) {
                                        Pair2 p10 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                                        u64 y10 = p10.y;
                                        u32 v75 = At<u32>(frame, 0x30);
                                        m214 = v75;
                                    } else {
                                        u64 v76 = At<u64>(a1, 0x20);
                                        u64 v77 = At<u64>(a1, 0x8);
                                        u64 t23 = (u64)((u8*)v76) + v77;
                                        u32 v78 = At<u32>((void*)t23, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v77 + 0x4;
                                        u64 v79 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v79 + 0x4;
                                        m214 = v78;
                                    }
                                    u32 v80 = At<u32>(a1, 0x38);
                                    u32 m217;
                                    if (v80 == 0) {
                                        u32 t24 = (u32)((u32)(m214) >> 24 | ((u32)(m214) >> 8 & 0xFF00) | ((u32)(m214) << 8 & 0xFF0000) | (u32)(m214) << 24);  // cold
                                        m217 = t24;  // cold
                                    } else {
                                        m217 = m214;
                                    }
                                    u32 v81 = self->mUnk48;
                                    u32 v82 = self->mUnk4C;
                                    u32 m223;
                                    if ((s32)v81 >= (s32)v82) {
                                        u64 v83 = At<u64>(frame, 0x18);
                                        u32 t25 = (u32)(v82 << 1);
                                        u32 t26 = (u32)((v82 == 0x0u) ? 0x4u : t25);
                                        u64 t27 = (u64)(s32)t26;
                                        Pair2 p11 = Fn_710048BC44(v83, t27);
                                        u64 y11 = p11.y;
                                        u32 v84 = self->mUnk48;
                                        m223 = v84;
                                    } else {
                                        m223 = v81;
                                    }
                                    u64 v85 = self->mUnk50;
                                    u32 t28 = (u32)(m223 + 0x1u);
                                    u32 t29 = (u32)((u32)l3 - 0x1u);
                                    self->mUnk48 = t28;
                                    u64 t30 = (u64)((u8*)v85) + ((u64)(s32)m223 << 2);
                                    At<u32>((void*)t30, 0x0) = m217;
                                    if ((u32)l3 != 0x1u) {
                                        u64 nl3 = (u64)t29;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (m27 != 0xAA87F9F4u) {
                                goto tail2;
                            }
                            u32 v86 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m262;
                            u32 m271;
                            u32 m253;
                            if (v86 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u32 v87 = At<u32>(frame, 0x30);
                                u32 v88 = At<u32>(a1, 0x38);
                                if (!(v88 != 0)) {
                                    m262 = v87;
                                    goto tail8;
                                }
                                m253 = v87;
                            } else {
                                u64 v89 = At<u64>(a1, 0x20);
                                u64 v90 = At<u64>(a1, 0x8);
                                u64 t31 = (u64)((u8*)v89) + v90;
                                u32 v91 = At<u32>((void*)t31, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v90 + 0x4;
                                u64 v92 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v92 + 0x4;
                                if (m53 == 0) {
                                    m262 = v91;
                                    goto tail8;
                                }
                                m253 = v91;
                            }
                            m271 = m253;
                            goto tail9;
                            tail8:;
                            {
                                u32 t32 = (u32)__builtin_bswap32(m262);
                                m271 = t32;
                            }
                            tail9:;
                            self->mUnk138 = m271;
                        }
                    }
                }
            } else {
                if ((s32)m27 <= (s32)0x45F762D9u) {
                    if (m27 == 0x2DC5B992u) {
                        u64 v93 = At<u64>(frame, 0x0);
                        Fn_7100CC8000(v93, a1, a2);
                    } else {
                        if (m27 == 0x33E922F3u) {
                            u32 v94 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m321;
                            u32 m330;
                            u32 m312;
                            if (v94 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u32 v95 = At<u32>(frame, 0x30);
                                u32 v96 = At<u32>(a1, 0x38);
                                if (!(v96 != 0)) {
                                    m321 = v95;
                                    goto tail11;
                                }
                                m312 = v95;
                            } else {
                                u64 v97 = At<u64>(a1, 0x20);
                                u64 v98 = At<u64>(a1, 0x8);
                                u64 t33 = (u64)((u8*)v97) + v98;
                                u32 v99 = At<u32>((void*)t33, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v98 + 0x4;
                                u64 v100 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v100 + 0x4;
                                if (m53 == 0) {
                                    m321 = v99;
                                    goto tail11;
                                }
                                m312 = v99;
                            }
                            m330 = m312;
                            goto tail12;
                            tail11:;
                            {
                                u32 t34 = (u32)__builtin_bswap32(m321);
                                m330 = t34;
                            }
                            tail12:;
                            self->mUnk140 = m330;
                        } else {
                            if (m27 != 0x3991A3C9u) {
                                goto tail2;
                            }
                            u32 v101 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m338;
                            if (v101 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v102 = (u32)At<u8>(frame, 0x30);
                                m338 = v102;
                            } else {
                                u64 v103 = At<u64>(a1, 0x20);
                                u64 v104 = At<u64>(a1, 0x8);
                                u64 t35 = (u64)((u8*)v103) + v104;
                                u32 v105 = (u32)At<u8>((void*)t35, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v104 + 0x1;
                                u64 v106 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v106 + 0x1;
                                m338 = v105;
                            }
                            u32 t36 = (u32)((m338 != 0x0u) ? 1 : 0);
                            self->mUnk14B = (u8)t36;
                        }
                    }
                } else {
                    if ((s32)m27 > (s32)0x7C29F08Bu) {
                        if (m27 == 0x7C29F08Cu) {
                            u32 v107 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m365;
                            if (v107 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v108 = (u32)At<u8>(frame, 0x30);
                                m365 = v108;
                            } else {
                                u64 v109 = At<u64>(a1, 0x20);
                                u64 v110 = At<u64>(a1, 0x8);
                                u64 t37 = (u64)((u8*)v109) + v110;
                                u32 v111 = (u32)At<u8>((void*)t37, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v110 + 0x1;
                                u64 v112 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v112 + 0x1;
                                m365 = v111;
                            }
                            u32 t38 = (u32)((m365 != 0x0u) ? 1 : 0);
                            self->mUnk14C = (u8)t38;
                        } else {
                            if (m27 != 0x7D08214Au) {
                                goto tail2;
                            }
                            u32 v113 = self->mUnk68;
                            u64 v114 = At<u64>(frame, 0x20);
                            Pair2 p17 = Fn_710048A8E0(v114, a1, a2, (u64)v113);
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            if (!((u32)r17 == 0)) {
                                u64 l5 = (u64)(u32)r17;
                                for (;;) {
                                    u32 v115 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x30) = 0x0;
                                    u32 m372;
                                    if (v115 == 0) {
                                        Pair2 p18 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                                        u64 y18 = p18.y;
                                        u32 v116 = At<u32>(frame, 0x30);
                                        m372 = v116;
                                    } else {
                                        u64 v117 = At<u64>(a1, 0x20);
                                        u64 v118 = At<u64>(a1, 0x8);
                                        u64 t39 = (u64)((u8*)v117) + v118;
                                        u32 v119 = At<u32>((void*)t39, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v118 + 0x4;
                                        u64 v120 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v120 + 0x4;
                                        m372 = v119;
                                    }
                                    u32 v121 = At<u32>(a1, 0x38);
                                    u32 m375;
                                    if (v121 == 0) {
                                        u32 t40 = (u32)((u32)(m372) >> 24 | ((u32)(m372) >> 8 & 0xFF00) | ((u32)(m372) << 8 & 0xFF0000) | (u32)(m372) << 24);  // cold
                                        m375 = t40;  // cold
                                    } else {
                                        m375 = m372;
                                    }
                                    u32 v122 = self->mUnk68;
                                    u32 v123 = self->mUnk6C;
                                    u32 m381;
                                    if ((s32)v122 >= (s32)v123) {
                                        u64 v124 = At<u64>(frame, 0x20);
                                        u32 t41 = (u32)(v123 << 1);
                                        u32 t42 = (u32)((v123 == 0x0u) ? 0x4u : t41);
                                        u64 t43 = (u64)(s32)t42;
                                        Pair2 p19 = Fn_710048BC44(v124, t43);
                                        u64 y19 = p19.y;
                                        u32 v125 = self->mUnk68;
                                        m381 = v125;
                                    } else {
                                        m381 = v122;
                                    }
                                    u64 v126 = self->mUnk70;
                                    u32 t44 = (u32)(m381 + 0x1u);
                                    u32 t45 = (u32)((u32)l5 - 0x1u);
                                    self->mUnk68 = t44;
                                    u64 t46 = (u64)((u8*)v126) + ((u64)(s32)m381 << 2);
                                    At<u32>((void*)t46, 0x0) = m375;
                                    if ((u32)l5 != 0x1u) {
                                        u64 nl5 = (u64)t45;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m27 == 0x45F762DAu) {
                            u32 v127 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m420;
                            if (v127 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v128 = (u32)At<u8>(frame, 0x30);
                                m420 = v128;
                            } else {
                                u64 v129 = At<u64>(a1, 0x20);
                                u64 v130 = At<u64>(a1, 0x8);
                                u64 t47 = (u64)((u8*)v129) + v130;
                                u32 v131 = (u32)At<u8>((void*)t47, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v130 + 0x1;
                                u64 v132 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v132 + 0x1;
                                m420 = v131;
                            }
                            u32 t48 = (u32)((m420 != 0x0u) ? 1 : 0);
                            self->mUnk14A = (u8)t48;
                        } else {
                            if (m27 != 0x70EAA093u) {
                                goto tail2;
                            }
                            u32 v133 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m429;
                            if (v133 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v134 = (u32)At<u8>(frame, 0x30);
                                m429 = v134;
                            } else {
                                u64 v135 = At<u64>(a1, 0x20);
                                u64 v136 = At<u64>(a1, 0x8);
                                u64 t49 = (u64)((u8*)v135) + v136;
                                u32 v137 = (u32)At<u8>((void*)t49, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v136 + 0x1;
                                u64 v138 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v138 + 0x1;
                                m429 = v137;
                            }
                            u32 t50 = (u32)((m429 != 0x0u) ? 1 : 0);
                            self->mUnk149 = (u8)t50;
                        }
                    }
                }
            }
            goto tail14;
            tail2:;
            {
                u64 v139 = At<u64>(a1, 0x8);
                u64 m487;
                if (m54 == 0) {
                    m487 = v139;
                    goto tail15;
                }
                {
                    u64 v140 = At<u64>(a1, 0x10);
                    u64 l6 = (u64)m54;
                    u64 l7 = v139;
                    for (;;) {
                        u64 t51 = (u64)(v140 - l7);
                        u64 t52 = (u64)((l6 < t51) ? l6 : t51);
                        if (t52 == 0) {
                            u64 v141 = At<u64>(a1, 0x0);
                            u64 v142 = At<u64>((void*)v141, 0x20);
                            u64 r22 = ((u64 (*)(void*, u64))v142)(a1, l6);
                            if ((((u32)r22 >> 0) & 1) != 0) {
                                m487 = l7;
                                goto tail15;
                            } else {
                                break;
                            }
                        } else {
                            u64 t53 = (u64)(t52 + l7);
                            u64 t54 = (u64)(l6 - t52);
                            if ((u8*)t52 != (u8*)l6) {
                                u64 nl6 = t54;
                                u64 nl7 = t53;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m487 = t53;
                                goto tail15;
                            }
                        }
                    }
                    goto tail16;
                }
                tail15:;
                {
                    u64 v143 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m487;
                    u64 t55 = (u64)(v143 + (u64)m54);
                    At<u64>(a1, 0x30) = t55;
                }
                tail16:;
            }
            tail14:;
            u32 t56 = (u32)((u32)l1 + 0x1u);
            if (t56 != t2) {
                l1 = (u64)t56;
                continue;
            } else {
                break;
            }
        }
    }
}
