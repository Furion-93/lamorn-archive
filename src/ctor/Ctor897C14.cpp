// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5090[] __asm__("g_71013D5090");
extern u8 G_71013D50C0[] __asm__("g_71013D50C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
Pair2 Fn_710037B680(u64, void*, void*, u32) __asm__("Fn_710037B680");
void Fn_710037B7EC(u64, u64) __asm__("Fn_710037B7EC");
u64 Fn_71007D0E50(u64, void*, void*) __asm__("Fn_71007D0E50");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Pair2 Fn_ReadProps37B11C(u64, void*, void*) __asm__("_Z15ReadProps37B11CP11Props37B11CR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadPropsC9FCA8(u64, void*, void*) __asm__("_Z15ReadPropsC9FCA8P11PropsC9FCA8R12CInputStreamRK14LooseDataScope");

struct Obj897C14 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x1B0];
    u32 mUnk1D0;  // 0x1D0
    u32 mUnk1D4;  // 0x1D4
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x58];
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u32 mUnk248;  // 0x248
    u32 mUnk24C;  // 0x24C
    u64 mUnk250;  // 0x250
    u8 mPad258[0x10];
    u32 mUnk268;  // 0x268
    u32 mUnk26C;  // 0x26C
    u32 mUnk270;  // 0x270
    u32 mUnk274;  // 0x274
    u32 mUnk278;  // 0x278
    u32 mUnk27C;  // 0x27C
    u32 mUnk280;  // 0x280
    u32 mUnk284;  // 0x284
    u32 mUnk288;  // 0x288
    u32 mUnk28C;  // 0x28C
    u32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
    u32 mUnk298;  // 0x298
    u8 mUnk29C;  // 0x29C
    u8 mUnk29D;  // 0x29D
    u8 mUnk29E;  // 0x29E
    u8 mUnk29F;  // 0x29F
    u8 mUnk2A0;  // 0x2A0
    u8 mUnk2A1;  // 0x2A1
    u8 mUnk2A2;  // 0x2A2
    u8 mUnk2A3;  // 0x2A3
    u8 mUnk2A4;  // 0x2A4
    u8 mUnk2A5;  // 0x2A5
    u8 mUnk2A6;  // 0x2A6
    u8 mUnk2A7;  // 0x2A7
    u8 mUnk2A8;  // 0x2A8
    u8 mUnk2A9;  // 0x2A9
    u8 mUnk2AA;  // 0x2AA
    u8 mUnk2AB;  // 0x2AB
    u8 mUnk2AC;  // 0x2AC
    u8 mUnk2AD;  // 0x2AD
    u8 mUnk2AE;  // 0x2AE
    u8 mUnk2AF;  // 0x2AF
    u8 mUnk2B0;  // 0x2B0
    u8 mUnk2B1;  // 0x2B1
    u8 mUnk2B2;  // 0x2B2
    u8 mUnk2B3;  // 0x2B3
};

u64 Fn_7100897C14(Obj897C14* self, u8* a1, u8* a2) __asm__("Fn_7100897C14");

// 0x7100897C14
u64 Fn_7100897C14(Obj897C14* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x40) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x40);  // cold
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
    u64 m403;
    if (t2 == 0) {
        m403 = m4;
    } else {
        At<void*>(frame, 0x20) = (frame + 0x60);
        At<void*>(frame, 0x28) = (u8*)self + 0x258;
        At<void*>(frame, 0x10) = (u8*)self + 0x1E0;
        At<void*>(frame, 0x18) = (u8*)self + 0x224;
        At<void*>(frame, 0x30) = (u8*)self + 0x1C0;
        At<void*>(frame, 0x38) = (u8*)self + 0x238;
        At<void*>(frame, 0x0) = (u8*)self + 0x20;
        At<void*>(frame, 0x8) = (u8*)self + 0xB8;
        u64 m399;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x40);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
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
            At<u16>(frame, 0x40) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x40);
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
                m12 = r2;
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
                m12 = m7;
            }
            u64 m396;
            if ((s32)m9 <= (s32)0xF7327AEEu) {
                u64 m188;
                if ((s32)m9 > (s32)0xB746672Eu) {
                    u64 m105;
                    if ((s32)m9 <= (s32)0xD22722FAu) {
                        u64 m46;
                        if ((s32)m9 <= (s32)0xC6DCFE62u) {
                            u64 m29;
                            if (m9 == 0xB746672Fu) {
                                u32 v21 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m16;
                                u64 m15;
                                if (v21 == 0) {
                                    u64 r3 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v22 = (u32)At<u8>(frame, 0x40);
                                    m16 = v22;
                                    m15 = r3;
                                } else {
                                    u64 v23 = At<u64>(a1, 0x20);
                                    u64 v24 = At<u64>(a1, 0x8);
                                    u64 t8 = (u64)((u8*)v23) + v24;
                                    u32 v25 = (u32)At<u8>((void*)t8, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                    u64 v26 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                    m16 = v25;
                                    m15 = m12;
                                }
                                u32 t9 = (u32)((m16 != 0x0u) ? 1 : 0);
                                self->mUnk2B0 = (u8)t9;
                                m29 = m15;
                            } else {
                                u64 m27;
                                if (m9 != 0xBC895DC3u) {
                                    u64 v27 = At<u64>(a1, 0x8);
                                    u64 m20;
                                    if (m14 == 0) {
                                        u64 v28 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v27;
                                        u64 t10 = (u64)(v28 + (u64)m14);
                                        At<u64>(a1, 0x30) = t10;
                                        m20 = m12;
                                    } else {
                                        u64 v29 = At<u64>(a1, 0x10);
                                        u64 m17;
                                        u64 l2 = (u64)m14;
                                        u64 l3 = v27;
                                        for (;;) {
                                            u64 t11 = (u64)(v29 - l3);
                                            u64 t12 = (u64)((l2 < t11) ? l2 : t11);
                                            if (t12 == 0) {
                                                u64 v30 = At<u64>(a1, 0x0);
                                                u64 v31 = At<u64>((void*)v30, 0x20);
                                                u64 r4 = ((u64 (*)(void*, u64))v31)(a1, l2);
                                                if ((((u32)r4 >> 0) & 1) != 0) {
                                                    u64 v32 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l3;
                                                    u64 t13 = (u64)(v32 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t13;
                                                    m17 = r4;
                                                    break;
                                                } else {
                                                    m17 = r4;
                                                    break;
                                                }
                                            } else {
                                                u64 t14 = (u64)(t12 + l3);
                                                u64 t15 = (u64)(l2 - t12);
                                                if (l2 != t12) {
                                                    u64 nl2 = t15;
                                                    u64 nl3 = t14;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    u64 v33 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t14;
                                                    u64 t16 = (u64)(v33 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t16;
                                                    m17 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m20 = m17;
                                    }
                                    m27 = m20;
                                } else {
                                    u32 v34 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x40) = 0x0;
                                    u32 m26;
                                    u64 m24;
                                    if (v34 == 0) {
                                        u64 r5 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                        u32 v35 = At<u32>(frame, 0x40);
                                        u32 v36 = At<u32>(a1, 0x38);
                                        u32 m22;
                                        if (v36 != 0) {
                                            m22 = v35;
                                        } else {
                                            u32 t17 = (u32)__builtin_bswap32(v35);
                                            m22 = t17;
                                        }
                                        m26 = m22;
                                        m24 = r5;
                                    } else {
                                        u64 v37 = At<u64>(a1, 0x20);
                                        u64 v38 = At<u64>(a1, 0x8);
                                        u64 t18 = (u64)((u8*)v37) + v38;
                                        u32 v39 = At<u32>((void*)t18, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                                        u64 v40 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                                        u32 m23;
                                        if (m13 == 0) {
                                            u32 t19 = (u32)__builtin_bswap32(v39);
                                            m23 = t19;
                                        } else {
                                            m23 = v39;
                                        }
                                        m26 = m23;
                                        m24 = m12;
                                    }
                                    self->mUnk288 = m26;
                                    m27 = m24;
                                }
                                m29 = m27;
                            }
                            m46 = m29;
                        } else {
                            u64 m44;
                            if (m9 == 0xC6DCFE63u) {
                                u32 v41 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m32;
                                u64 m31;
                                if (v41 == 0) {
                                    u64 r6 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v42 = (u32)At<u8>(frame, 0x40);
                                    m32 = v42;
                                    m31 = r6;
                                } else {
                                    u64 v43 = At<u64>(a1, 0x20);
                                    u64 v44 = At<u64>(a1, 0x8);
                                    u64 t20 = (u64)((u8*)v43) + v44;
                                    u32 v45 = (u32)At<u8>((void*)t20, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v44 + 0x1;
                                    u64 v46 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v46 + 0x1;
                                    m32 = v45;
                                    m31 = m12;
                                }
                                u32 t21 = (u32)((m32 != 0x0u) ? 1 : 0);
                                self->mUnk2A5 = (u8)t21;
                                m44 = m31;
                            } else {
                                u64 m42;
                                if (m9 == 0xCB20BF1Au) {
                                    u32 v47 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m34;
                                    u64 m33;
                                    if (v47 == 0) {
                                        u64 r7 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v48 = (u32)At<u8>(frame, 0x40);
                                        m34 = v48;
                                        m33 = r7;
                                    } else {
                                        u64 v49 = At<u64>(a1, 0x20);
                                        u64 v50 = At<u64>(a1, 0x8);
                                        u64 t22 = (u64)((u8*)v49) + v50;
                                        u32 v51 = (u32)At<u8>((void*)t22, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v50 + 0x1;
                                        u64 v52 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v52 + 0x1;
                                        m34 = v51;
                                        m33 = m12;
                                    }
                                    u32 t23 = (u32)((m34 != 0x0u) ? 1 : 0);
                                    self->mUnk2A4 = (u8)t23;
                                    m42 = m33;
                                } else {
                                    u64 m40;
                                    if (m9 != 0xD015AA7Fu) {
                                        u64 v53 = At<u64>(a1, 0x8);
                                        u64 m38;
                                        if (m14 == 0) {
                                            u64 v54 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v53;
                                            u64 t24 = (u64)(v54 + (u64)m14);
                                            At<u64>(a1, 0x30) = t24;
                                            m38 = m12;
                                        } else {
                                            u64 v55 = At<u64>(a1, 0x10);
                                            u64 m35;
                                            u64 l4 = (u64)m14;
                                            u64 l5 = v53;
                                            for (;;) {
                                                u64 t25 = (u64)(v55 - l5);
                                                u64 t26 = (u64)((l4 < t25) ? l4 : t25);
                                                if (t26 == 0) {
                                                    u64 v56 = At<u64>(a1, 0x0);
                                                    u64 v57 = At<u64>((void*)v56, 0x20);
                                                    u64 r8 = ((u64 (*)(void*, u64))v57)(a1, l4);
                                                    if ((((u32)r8 >> 0) & 1) != 0) {
                                                        u64 v58 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l5;
                                                        u64 t27 = (u64)(v58 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t27;
                                                        m35 = r8;
                                                        break;
                                                    } else {
                                                        m35 = r8;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t28 = (u64)(t26 + l5);
                                                    u64 t29 = (u64)(l4 - t26);
                                                    if ((u8*)l4 != (u8*)t26) {
                                                        u64 nl4 = t29;
                                                        u64 nl5 = t28;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        u64 v59 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t28;
                                                        u64 t30 = (u64)(v59 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t30;
                                                        m35 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m38 = m35;
                                        }
                                        m40 = m38;
                                    } else {
                                        u64 r9 = Fn_ReadIdGuid16D604((frame + 0x40), a1);
                                        u64 v60 = At<u64>(frame, 0x40);
                                        u64 v61 = At<u64>(frame, 0x48);
                                        u64 v62 = At<u64>(frame, 0x18);
                                        At<u64>((void*)v62, 0x0) = v60;
                                        At<u64>((void*)v62, 0x8) = v61;
                                        u32 v63 = At<u32>(frame, 0x50);
                                        At<u32>((void*)v62, 0x10) = v63;
                                        m40 = r9;
                                    }
                                    m42 = m40;
                                }
                                m44 = m42;
                            }
                            m46 = m44;
                        }
                        m105 = m46;
                    } else {
                        u64 m102;
                        if ((s32)m9 > (s32)0xE894D3B2u) {
                            u64 m69;
                            if (m9 == 0xE894D3B3u) {
                                u32 v64 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m52;
                                u64 m50;
                                if (v64 == 0) {
                                    u64 r10 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                    u32 v65 = At<u32>(frame, 0x40);
                                    u32 v66 = At<u32>(a1, 0x38);
                                    u32 m48;
                                    if (v66 != 0) {
                                        m48 = v65;
                                    } else {
                                        u32 t31 = (u32)__builtin_bswap32(v65);
                                        m48 = t31;
                                    }
                                    m52 = m48;
                                    m50 = r10;
                                } else {
                                    u64 v67 = At<u64>(a1, 0x20);
                                    u64 v68 = At<u64>(a1, 0x8);
                                    u64 t32 = (u64)((u8*)v67) + v68;
                                    u32 v69 = At<u32>((void*)t32, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v68 + 0x4;
                                    u64 v70 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v70 + 0x4;
                                    u32 m49;
                                    if (m13 == 0) {
                                        u32 t33 = (u32)__builtin_bswap32(v69);
                                        m49 = t33;
                                    } else {
                                        m49 = v69;
                                    }
                                    m52 = m49;
                                    m50 = m12;
                                }
                                self->mUnk274 = m52;
                                m69 = m50;
                            } else {
                                u64 m66;
                                if (m9 == 0xF3822374u) {
                                    u32 v71 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x40) = 0x0;
                                    u32 m57;
                                    u64 m55;
                                    if (v71 == 0) {
                                        u64 r11 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                        u32 v72 = At<u32>(frame, 0x40);
                                        u32 v73 = At<u32>(a1, 0x38);
                                        u32 m53;
                                        if (v73 != 0) {
                                            m53 = v72;
                                        } else {
                                            u32 t34 = (u32)__builtin_bswap32(v72);
                                            m53 = t34;
                                        }
                                        m57 = m53;
                                        m55 = r11;
                                    } else {
                                        u64 v74 = At<u64>(a1, 0x20);
                                        u64 v75 = At<u64>(a1, 0x8);
                                        u64 t35 = (u64)((u8*)v74) + v75;
                                        u32 v76 = At<u32>((void*)t35, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
                                        u64 v77 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
                                        u32 m54;
                                        if (m13 == 0) {
                                            u32 t36 = (u32)__builtin_bswap32(v76);
                                            m54 = t36;
                                        } else {
                                            m54 = v76;
                                        }
                                        m57 = m54;
                                        m55 = m12;
                                    }
                                    self->mUnk27C = m57;
                                    m66 = m55;
                                } else {
                                    u64 m63;
                                    if (m9 != 0xF495E4E7u) {
                                        u64 v78 = At<u64>(a1, 0x8);
                                        u64 m61;
                                        if (m14 == 0) {
                                            u64 v79 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v78;
                                            u64 t37 = (u64)(v79 + (u64)m14);
                                            At<u64>(a1, 0x30) = t37;
                                            m61 = m12;
                                        } else {
                                            u64 v80 = At<u64>(a1, 0x10);
                                            u64 m58;
                                            u64 l6 = (u64)m14;
                                            u64 l7 = v78;
                                            for (;;) {
                                                u64 t38 = (u64)(v80 - l7);
                                                u64 t39 = (u64)((l6 < t38) ? l6 : t38);
                                                if (t39 == 0) {
                                                    u64 v81 = At<u64>(a1, 0x0);
                                                    u64 v82 = At<u64>((void*)v81, 0x20);
                                                    u64 r12 = ((u64 (*)(void*, u64))v82)(a1, l6);
                                                    if ((((u32)r12 >> 0) & 1) != 0) {
                                                        u64 v83 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l7;
                                                        u64 t40 = (u64)(v83 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t40;
                                                        m58 = r12;
                                                        break;
                                                    } else {
                                                        m58 = r12;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t41 = (u64)(t39 + l7);
                                                    u64 t42 = (u64)(l6 - t39);
                                                    if (l6 != t39) {
                                                        u64 nl6 = t42;
                                                        u64 nl7 = t41;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        u64 v84 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t41;
                                                        u64 t43 = (u64)(v84 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t43;
                                                        m58 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m61 = m58;
                                        }
                                        m63 = m61;
                                    } else {
                                        u64 v85 = At<u64>(a2, 0x0);
                                        u64 v86 = At<u64>(frame, 0x8);
                                        u64 r13 = Fn_710034D318(v86, a1, v85);
                                        m63 = r13;
                                    }
                                    m66 = m63;
                                }
                                m69 = m66;
                            }
                            m102 = m69;
                        } else {
                            u64 m100;
                            if (m9 == 0xD22722FBu) {
                                u32 v87 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m73;
                                u64 m72;
                                if (v87 == 0) {
                                    u64 r14 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v88 = (u32)At<u8>(frame, 0x40);
                                    m73 = v88;
                                    m72 = r14;
                                } else {
                                    u64 v89 = At<u64>(a1, 0x20);
                                    u64 v90 = At<u64>(a1, 0x8);
                                    u64 t44 = (u64)((u8*)v89) + v90;
                                    u32 v91 = (u32)At<u8>((void*)t44, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v90 + 0x1;
                                    u64 v92 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v92 + 0x1;
                                    m73 = v91;
                                    m72 = m12;
                                }
                                u32 t45 = (u32)((m73 != 0x0u) ? 1 : 0);
                                self->mUnk2A9 = (u8)t45;
                                m100 = m72;
                            } else {
                                u64 m98;
                                if (m9 == 0xDAACFDF3u) {
                                    u32 v93 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x40) = 0x0;
                                    u32 m78;
                                    u64 m76;
                                    if (v93 == 0) {
                                        u64 r15 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                        u32 v94 = At<u32>(frame, 0x40);
                                        u32 v95 = At<u32>(a1, 0x38);
                                        u32 m74;
                                        if (v95 != 0) {
                                            m74 = v94;
                                        } else {
                                            u32 t46 = (u32)__builtin_bswap32(v94);
                                            m74 = t46;
                                        }
                                        m78 = m74;
                                        m76 = r15;
                                    } else {
                                        u64 v96 = At<u64>(a1, 0x20);
                                        u64 v97 = At<u64>(a1, 0x8);
                                        u64 t47 = (u64)((u8*)v96) + v97;
                                        u32 v98 = At<u32>((void*)t47, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v97 + 0x4;
                                        u64 v99 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v99 + 0x4;
                                        u32 m75;
                                        if (m13 == 0) {
                                            u32 t48 = (u32)__builtin_bswap32(v98);
                                            m75 = t48;
                                        } else {
                                            m75 = v98;
                                        }
                                        m78 = m75;
                                        m76 = m12;
                                    }
                                    self->mUnk290 = m78;
                                    m98 = m76;
                                } else {
                                    u64 m96;
                                    if (m9 != 0xDB11C44Du) {
                                        u64 v100 = At<u64>(a1, 0x8);
                                        u64 m82;
                                        if (m14 == 0) {
                                            u64 v101 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v100;
                                            u64 t49 = (u64)(v101 + (u64)m14);
                                            At<u64>(a1, 0x30) = t49;
                                            m82 = m12;
                                        } else {
                                            u64 v102 = At<u64>(a1, 0x10);
                                            u64 m79;
                                            u64 l8 = (u64)m14;
                                            u64 l9 = v100;
                                            for (;;) {
                                                u64 t50 = (u64)(v102 - l9);
                                                u64 t51 = (u64)((l8 < t50) ? l8 : t50);
                                                if (t51 == 0) {
                                                    u64 v103 = At<u64>(a1, 0x0);
                                                    u64 v104 = At<u64>((void*)v103, 0x20);
                                                    u64 r16 = ((u64 (*)(void*, u64))v104)(a1, l8);
                                                    if ((((u32)r16 >> 0) & 1) != 0) {
                                                        u64 v105 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l9;
                                                        u64 t52 = (u64)(v105 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t52;
                                                        m79 = r16;
                                                        break;
                                                    } else {
                                                        m79 = r16;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t53 = (u64)(t51 + l9);
                                                    u64 t54 = (u64)(l8 - t51);
                                                    if (l8 != t51) {
                                                        u64 nl8 = t54;
                                                        u64 nl9 = t53;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        u64 v106 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t53;
                                                        u64 t55 = (u64)(v106 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t55;
                                                        m79 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m82 = m79;
                                        }
                                        m96 = m82;
                                    } else {
                                        u32 v107 = self->mUnk1D0;
                                        u64 v108 = At<u64>(frame, 0x30);
                                        Pair2 p17 = Fn_710037B680(v108, a1, a2, (u64)v107);
                                        u64 r17 = p17.x;
                                        u64 y17 = p17.y;
                                        u64 m93;
                                        if ((u32)r17 == 0) {
                                            m93 = r17;
                                        } else {
                                            u64 m90;
                                            u64 l10 = y17;
                                            u64 l11 = (u64)(u32)r17;
                                            for (;;) {
                                                u32 v109 = self->mUnk1D0;
                                                u32 v110 = self->mUnk1D4;
                                                u32 m85;
                                                if ((s32)v109 >= (s32)v110) {
                                                    u64 v111 = At<u64>(frame, 0x30);
                                                    u32 t56 = (u32)(v110 << 1);
                                                    u32 t57 = (u32)((v110 == 0x0u) ? 0x4u : t56);
                                                    u64 t58 = (u64)(s32)t57;
                                                    Fn_710037B7EC(v111, t58);
                                                    u32 v112 = self->mUnk1D0;
                                                    m85 = v112;
                                                } else {
                                                    m85 = v109;
                                                }
                                                u64 v113 = self->mUnk1D8;
                                                u32 t59 = (u32)(m85 + 0x1u);
                                                self->mUnk1D0 = t59;
                                                u64 t60 = (u64)(v113 + (u64)(s64)(s32)m85 * (u64)(s64)(s32)0x34u);
                                                At<u64>((void*)t60, 0x0) = 0x0;
                                                At<u64>((void*)t60, 0x8) = 0x0;
                                                At<u32>((void*)t60, 0x30) = 0x0;
                                                At<u64>((void*)t60, 0x10) = 0x3F8000003F800000;
                                                At<u64>((void*)t60, 0x18) = 0x3F8000003F800000;
                                                At<u64>((void*)t60, 0x20) = 0x0;
                                                At<u64>((void*)t60, 0x28) = 0x0;
                                                u64 v114 = self->mUnk1D8;
                                                u64 v115 = (u64)(s32)self->mUnk1D0;
                                                u64 t61 = (u64)(v114 + (u64)(s64)(s32)(u32)v115 * (u64)(s64)(s32)0x34u);
                                                u64 t62 = (u64)(t61 - 0x34ull);
                                                Pair2 p19 = Fn_ReadProps37B11C(t62, a1, a2);
                                                u64 r19 = p19.x;
                                                u64 y19 = p19.y;
                                                u32 t63 = (u32)((u32)l11 - 0x1u);
                                                if ((u32)l11 != 0x1u) {
                                                    u64 nl10 = y19;
                                                    u64 nl11 = (u64)t63;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    m90 = r19;
                                                    break;
                                                }
                                            }
                                            m93 = m90;
                                        }
                                        m96 = m93;
                                    }
                                    m98 = m96;
                                }
                                m100 = m98;
                            }
                            m102 = m100;
                        }
                        m105 = m102;
                    }
                    m188 = m105;
                } else {
                    u64 m186;
                    if ((s32)m9 <= (s32)0xAA09AE36u) {
                        u64 m150;
                        if ((s32)m9 <= (s32)0x8F62433Bu) {
                            u64 m130;
                            if (m9 == 0x84294396u) {
                                u32 v116 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m109;
                                u32 m110;
                                u64 m108;
                                if (v116 == 0) {
                                    u64 r20 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                    u32 v117 = At<u32>(frame, 0x40);
                                    u32 v118 = At<u32>(a1, 0x38);
                                    m109 = v118;
                                    m110 = v117;
                                    m108 = r20;
                                } else {
                                    u64 v119 = At<u64>(a1, 0x20);
                                    u64 v120 = At<u64>(a1, 0x8);
                                    u64 t64 = (u64)((u8*)v119) + v120;
                                    u32 v121 = At<u32>((void*)t64, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v120 + 0x4;
                                    u64 v122 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v122 + 0x4;
                                    m109 = m13;
                                    m110 = v121;
                                    m108 = m12;
                                }
                                u32 m111;
                                if (m109 == 0) {
                                    u32 t65 = (u32)__builtin_bswap32(m110);
                                    m111 = t65;
                                } else {
                                    m111 = m110;
                                }
                                u64 m117;
                                u64 l12 = 0x6;
                                u64 l13 = (u64)(u64)G_71013D5090;
                                for (;;) {
                                    u64 t66 = (u64)(l12 >> 1);
                                    u64 t67 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                    u64 t68 = (u64)(l12 + t67);
                                    u64 t69 = (u64)&((u64*)(l13))[t66];
                                    u32 v123 = At<u32>((void*)t69, 0x0);
                                    u64 t70 = (u64)((v123 < m111) ? t68 : t66);
                                    u64 t71 = (u64)((v123 < m111) ? (u64)((u64)t69 + 0x8) : l13);
                                    if ((s64)t70 > (s64)0x0ull) {
                                        u64 nl12 = t70;
                                        u64 nl13 = t71;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m117 = t71;
                                        break;
                                    }
                                }
                                u32 m120;
                                if (m117 == (u64)(u64)G_71013D50C0) {
                                    m120 = 0x0;
                                } else {
                                    u32 v124 = At<u32>((void*)m117, 0x0);
                                    u32 m118;
                                    if (v124 > m111) {
                                        m118 = 0x0;
                                    } else {
                                        u32 v125 = At<u32>((void*)m117, 0x4);
                                        m118 = v125;
                                    }
                                    m120 = m118;
                                }
                                self->mUnk268 = m120;
                                m130 = m108;
                            } else {
                                u64 m128;
                                if (m9 != 0x8C61C5C2u) {
                                    u64 v126 = At<u64>(a1, 0x8);
                                    u64 m124;
                                    if (m14 == 0) {
                                        u64 v127 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v126;
                                        u64 t72 = (u64)(v127 + (u64)m14);
                                        At<u64>(a1, 0x30) = t72;
                                        m124 = m12;
                                    } else {
                                        u64 v128 = At<u64>(a1, 0x10);
                                        u64 m121;
                                        u64 l14 = (u64)m14;
                                        u64 l15 = v126;
                                        for (;;) {
                                            u64 t73 = (u64)(v128 - l15);
                                            u64 t74 = (u64)((l14 < t73) ? l14 : t73);
                                            if (t74 == 0) {
                                                u64 v129 = At<u64>(a1, 0x0);
                                                u64 v130 = At<u64>((void*)v129, 0x20);
                                                u64 r21 = ((u64 (*)(void*, u64))v130)(a1, l14);
                                                if ((((u32)r21 >> 0) & 1) != 0) {
                                                    u64 v131 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l15;
                                                    u64 t75 = (u64)(v131 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t75;
                                                    m121 = r21;
                                                    break;
                                                } else {
                                                    m121 = r21;
                                                    break;
                                                }
                                            } else {
                                                u64 t76 = (u64)(t74 + l15);
                                                u64 t77 = (u64)(l14 - t74);
                                                if (l14 != t74) {
                                                    u64 nl14 = t77;
                                                    u64 nl15 = t76;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    u64 v132 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t76;
                                                    u64 t78 = (u64)(v132 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t78;
                                                    m121 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m124 = m121;
                                    }
                                    m128 = m124;
                                } else {
                                    u32 v133 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m127;
                                    u64 m126;
                                    if (v133 == 0) {
                                        u64 r22 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v134 = (u32)At<u8>(frame, 0x40);
                                        m127 = v134;
                                        m126 = r22;
                                    } else {
                                        u64 v135 = At<u64>(a1, 0x20);
                                        u64 v136 = At<u64>(a1, 0x8);
                                        u64 t79 = (u64)((u8*)v135) + v136;
                                        u32 v137 = (u32)At<u8>((void*)t79, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v136 + 0x1;
                                        u64 v138 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v138 + 0x1;
                                        m127 = v137;
                                        m126 = m12;
                                    }
                                    u32 t80 = (u32)((m127 != 0x0u) ? 1 : 0);
                                    self->mUnk29C = (u8)t80;
                                    m128 = m126;
                                }
                                m130 = m128;
                            }
                            m150 = m130;
                        } else {
                            u64 m148;
                            if (m9 == 0x8F62433Cu) {
                                u32 v139 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m136;
                                u64 m134;
                                if (v139 == 0) {
                                    u64 r23 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                    u32 v140 = At<u32>(frame, 0x40);
                                    u32 v141 = At<u32>(a1, 0x38);
                                    u32 m132;
                                    if (v141 != 0) {
                                        m132 = v140;
                                    } else {
                                        u32 t81 = (u32)__builtin_bswap32(v140);
                                        m132 = t81;
                                    }
                                    m136 = m132;
                                    m134 = r23;
                                } else {
                                    u64 v142 = At<u64>(a1, 0x20);
                                    u64 v143 = At<u64>(a1, 0x8);
                                    u64 t82 = (u64)((u8*)v142) + v143;
                                    u32 v144 = At<u32>((void*)t82, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v143 + 0x4;
                                    u64 v145 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v145 + 0x4;
                                    u32 m133;
                                    if (m13 == 0) {
                                        u32 t83 = (u32)__builtin_bswap32(v144);
                                        m133 = t83;
                                    } else {
                                        m133 = v144;
                                    }
                                    m136 = m133;
                                    m134 = m12;
                                }
                                self->mUnk298 = m136;
                                m148 = m134;
                            } else {
                                u64 m146;
                                if (m9 == 0xA53A1830u) {
                                    u32 v146 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m138;
                                    u64 m137;
                                    if (v146 == 0) {
                                        u64 r24 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v147 = (u32)At<u8>(frame, 0x40);
                                        m138 = v147;
                                        m137 = r24;
                                    } else {
                                        u64 v148 = At<u64>(a1, 0x20);
                                        u64 v149 = At<u64>(a1, 0x8);
                                        u64 t84 = (u64)((u8*)v148) + v149;
                                        u32 v150 = (u32)At<u8>((void*)t84, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v149 + 0x1;
                                        u64 v151 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v151 + 0x1;
                                        m138 = v150;
                                        m137 = m12;
                                    }
                                    u32 t85 = (u32)((m138 != 0x0u) ? 1 : 0);
                                    self->mUnk2AB = (u8)t85;
                                    m146 = m137;
                                } else {
                                    u64 m144;
                                    if (m9 != 0xA57946EDu) {
                                        u64 v152 = At<u64>(a1, 0x8);
                                        u64 m142;
                                        if (m14 == 0) {
                                            u64 v153 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v152;
                                            u64 t86 = (u64)(v153 + (u64)m14);
                                            At<u64>(a1, 0x30) = t86;
                                            m142 = m12;
                                        } else {
                                            u64 v154 = At<u64>(a1, 0x10);
                                            u64 m139;
                                            u64 l16 = (u64)m14;
                                            u64 l17 = v152;
                                            for (;;) {
                                                u64 t87 = (u64)(v154 - l17);
                                                u64 t88 = (u64)((l16 < t87) ? l16 : t87);
                                                if (t88 == 0) {
                                                    u64 v155 = At<u64>(a1, 0x0);
                                                    u64 v156 = At<u64>((void*)v155, 0x20);
                                                    u64 r25 = ((u64 (*)(void*, u64))v156)(a1, l16);
                                                    if ((((u32)r25 >> 0) & 1) != 0) {
                                                        u64 v157 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l17;
                                                        u64 t89 = (u64)(v157 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t89;
                                                        m139 = r25;
                                                        break;
                                                    } else {
                                                        m139 = r25;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t90 = (u64)(t88 + l17);
                                                    u64 t91 = (u64)(l16 - t88);
                                                    if (l16 != t88) {
                                                        u64 nl16 = t91;
                                                        u64 nl17 = t90;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        u64 v158 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t90;
                                                        u64 t92 = (u64)(v158 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t92;
                                                        m139 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m142 = m139;
                                        }
                                        m144 = m142;
                                    } else {
                                        u64 r26 = Fn_7100144F8C((frame + 0x40), a1);
                                        u64 v159 = At<u64>(frame, 0x40);
                                        u64 v160 = At<u64>(frame, 0x48);
                                        self->mUnk00 = v159;
                                        self->mUnk08 = v160;
                                        m144 = r26;
                                    }
                                    m146 = m144;
                                }
                                m148 = m146;
                            }
                            m150 = m148;
                        }
                        m186 = m150;
                    } else {
                        u64 m184;
                        if ((s32)m9 > (s32)0xB25597CCu) {
                            u64 m167;
                            if (m9 == 0xB25597CDu) {
                                u32 v161 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m153;
                                u64 m152;
                                if (v161 == 0) {
                                    u64 r27 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v162 = (u32)At<u8>(frame, 0x40);
                                    m153 = v162;
                                    m152 = r27;
                                } else {
                                    u64 v163 = At<u64>(a1, 0x20);
                                    u64 v164 = At<u64>(a1, 0x8);
                                    u64 t93 = (u64)((u8*)v163) + v164;
                                    u32 v165 = (u32)At<u8>((void*)t93, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v164 + 0x1;
                                    u64 v166 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v166 + 0x1;
                                    m153 = v165;
                                    m152 = m12;
                                }
                                u32 t94 = (u32)((m153 != 0x0u) ? 1 : 0);
                                self->mUnk2A7 = (u8)t94;
                                m167 = m152;
                            } else {
                                u64 m165;
                                if (m9 == 0xB38CB6B3u) {
                                    u32 v167 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m155;
                                    u64 m154;
                                    if (v167 == 0) {
                                        u64 r28 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v168 = (u32)At<u8>(frame, 0x40);
                                        m155 = v168;
                                        m154 = r28;
                                    } else {
                                        u64 v169 = At<u64>(a1, 0x20);
                                        u64 v170 = At<u64>(a1, 0x8);
                                        u64 t95 = (u64)((u8*)v169) + v170;
                                        u32 v171 = (u32)At<u8>((void*)t95, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v170 + 0x1;
                                        u64 v172 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v172 + 0x1;
                                        m155 = v171;
                                        m154 = m12;
                                    }
                                    u32 t96 = (u32)((m155 != 0x0u) ? 1 : 0);
                                    self->mUnk2B2 = (u8)t96;
                                    m165 = m154;
                                } else {
                                    u64 m163;
                                    if (m9 != 0xB431E5C4u) {
                                        u64 v173 = At<u64>(a1, 0x8);
                                        u64 m159;
                                        if (m14 == 0) {
                                            u64 v174 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v173;
                                            u64 t97 = (u64)(v174 + (u64)m14);
                                            At<u64>(a1, 0x30) = t97;
                                            m159 = m12;
                                        } else {
                                            u64 v175 = At<u64>(a1, 0x10);
                                            u64 m156;
                                            u64 l18 = (u64)m14;
                                            u64 l19 = v173;
                                            for (;;) {
                                                u64 t98 = (u64)(v175 - l19);
                                                u64 t99 = (u64)((l18 < t98) ? l18 : t98);
                                                if (t99 == 0) {
                                                    u64 v176 = At<u64>(a1, 0x0);
                                                    u64 v177 = At<u64>((void*)v176, 0x20);
                                                    u64 r29 = ((u64 (*)(void*, u64))v177)(a1, l18);
                                                    if ((((u32)r29 >> 0) & 1) != 0) {
                                                        u64 v178 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l19;
                                                        u64 t100 = (u64)(v178 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t100;
                                                        m156 = r29;
                                                        break;
                                                    } else {
                                                        m156 = r29;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t101 = (u64)(t99 + l19);
                                                    u64 t102 = (u64)(l18 - t99);
                                                    if (l18 != t99) {
                                                        u64 nl18 = t102;
                                                        u64 nl19 = t101;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        continue;
                                                    } else {
                                                        u64 v179 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t101;
                                                        u64 t103 = (u64)(v179 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t103;
                                                        m156 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m159 = m156;
                                        }
                                        m163 = m159;
                                    } else {
                                        u32 v180 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x40) = 0x0;
                                        u32 m162;
                                        u64 m161;
                                        if (v180 == 0) {
                                            u64 r30 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                            u32 v181 = (u32)At<u8>(frame, 0x40);
                                            m162 = v181;
                                            m161 = r30;
                                        } else {
                                            u64 v182 = At<u64>(a1, 0x20);
                                            u64 v183 = At<u64>(a1, 0x8);
                                            u64 t104 = (u64)((u8*)v182) + v183;
                                            u32 v184 = (u32)At<u8>((void*)t104, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v183 + 0x1;
                                            u64 v185 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v185 + 0x1;
                                            m162 = v184;
                                            m161 = m12;
                                        }
                                        u32 t105 = (u32)((m162 != 0x0u) ? 1 : 0);
                                        self->mUnk2A0 = (u8)t105;
                                        m163 = m161;
                                    }
                                    m165 = m163;
                                }
                                m167 = m165;
                            }
                            m184 = m167;
                        } else {
                            u64 m182;
                            if (m9 == 0xAA09AE37u) {
                                u32 v186 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m170;
                                u64 m169;
                                if (v186 == 0) {
                                    u64 r31 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v187 = (u32)At<u8>(frame, 0x40);
                                    m170 = v187;
                                    m169 = r31;
                                } else {
                                    u64 v188 = At<u64>(a1, 0x20);
                                    u64 v189 = At<u64>(a1, 0x8);
                                    u64 t106 = (u64)((u8*)v188) + v189;
                                    u32 v190 = (u32)At<u8>((void*)t106, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v189 + 0x1;
                                    u64 v191 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v191 + 0x1;
                                    m170 = v190;
                                    m169 = m12;
                                }
                                u32 t107 = (u32)((m170 != 0x0u) ? 1 : 0);
                                self->mUnk2AC = (u8)t107;
                                m182 = m169;
                            } else {
                                u64 m180;
                                if (m9 == 0xAC8808A4u) {
                                    u32 v192 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m172;
                                    u64 m171;
                                    if (v192 == 0) {
                                        u64 r32 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v193 = (u32)At<u8>(frame, 0x40);
                                        m172 = v193;
                                        m171 = r32;
                                    } else {
                                        u64 v194 = At<u64>(a1, 0x20);
                                        u64 v195 = At<u64>(a1, 0x8);
                                        u64 t108 = (u64)((u8*)v194) + v195;
                                        u32 v196 = (u32)At<u8>((void*)t108, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v195 + 0x1;
                                        u64 v197 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v197 + 0x1;
                                        m172 = v196;
                                        m171 = m12;
                                    }
                                    u32 t109 = (u32)((m172 != 0x0u) ? 1 : 0);
                                    self->mUnk2AD = (u8)t109;
                                    m180 = m171;
                                } else {
                                    u64 m178;
                                    if (m9 != 0xB0DD8C6Du) {
                                        u64 v198 = At<u64>(a1, 0x8);
                                        u64 m176;
                                        if (m14 == 0) {
                                            u64 v199 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v198;
                                            u64 t110 = (u64)(v199 + (u64)m14);
                                            At<u64>(a1, 0x30) = t110;
                                            m176 = m12;
                                        } else {
                                            u64 v200 = At<u64>(a1, 0x10);
                                            u64 m173;
                                            u64 l20 = (u64)m14;
                                            u64 l21 = v198;
                                            for (;;) {
                                                u64 t111 = (u64)(v200 - l21);
                                                u64 t112 = (u64)((l20 < t111) ? l20 : t111);
                                                if (t112 == 0) {
                                                    u64 v201 = At<u64>(a1, 0x0);
                                                    u64 v202 = At<u64>((void*)v201, 0x20);
                                                    u64 r33 = ((u64 (*)(void*, u64))v202)(a1, l20);
                                                    if ((((u32)r33 >> 0) & 1) != 0) {
                                                        u64 v203 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l21;
                                                        u64 t113 = (u64)(v203 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t113;
                                                        m173 = r33;
                                                        break;
                                                    } else {
                                                        m173 = r33;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t114 = (u64)(t112 + l21);
                                                    u64 t115 = (u64)(l20 - t112);
                                                    if (l20 != t112) {
                                                        u64 nl20 = t115;
                                                        u64 nl21 = t114;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        continue;
                                                    } else {
                                                        u64 v204 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t114;
                                                        u64 t116 = (u64)(v204 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t116;
                                                        m173 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m176 = m173;
                                        }
                                        m178 = m176;
                                    } else {
                                        u64 v205 = At<u64>(frame, 0x0);
                                        u64 r34 = Fn_ReadPropsC9FCA8(v205, a1, a2);
                                        m178 = r34;
                                    }
                                    m180 = m178;
                                }
                                m182 = m180;
                            }
                            m184 = m182;
                        }
                        m186 = m184;
                    }
                    m188 = m186;
                }
                m396 = m188;
            } else {
                u64 m394;
                if ((s32)m9 <= (s32)0x3D37EE03u) {
                    u64 m261;
                    if ((s32)m9 <= (s32)0x1AF5AD09u) {
                        u64 m217;
                        if ((s32)m9 <= (s32)0x2A01943u) {
                            u64 m202;
                            if (m9 == 0xF7327AEFu) {
                                u32 v206 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m192;
                                u64 m191;
                                if (v206 == 0) {
                                    u64 r35 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v207 = (u32)At<u8>(frame, 0x40);
                                    m192 = v207;
                                    m191 = r35;
                                } else {
                                    u64 v208 = At<u64>(a1, 0x20);
                                    u64 v209 = At<u64>(a1, 0x8);
                                    u64 t117 = (u64)((u8*)v208) + v209;
                                    u32 v210 = (u32)At<u8>((void*)t117, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v209 + 0x1;
                                    u64 v211 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v211 + 0x1;
                                    m192 = v210;
                                    m191 = m12;
                                }
                                u32 t118 = (u32)((m192 != 0x0u) ? 1 : 0);
                                self->mUnk2A3 = (u8)t118;
                                m202 = m191;
                            } else {
                                u64 m200;
                                if (m9 != 0x29F6BD9u) {
                                    u64 v212 = At<u64>(a1, 0x8);
                                    u64 m196;
                                    if (m14 == 0) {
                                        u64 v213 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v212;
                                        u64 t119 = (u64)(v213 + (u64)m14);
                                        At<u64>(a1, 0x30) = t119;
                                        m196 = m12;
                                    } else {
                                        u64 v214 = At<u64>(a1, 0x10);
                                        u64 m193;
                                        u64 l22 = (u64)m14;
                                        u64 l23 = v212;
                                        for (;;) {
                                            u64 t120 = (u64)(v214 - l23);
                                            u64 t121 = (u64)((l22 < t120) ? l22 : t120);
                                            if (t121 == 0) {
                                                u64 v215 = At<u64>(a1, 0x0);
                                                u64 v216 = At<u64>((void*)v215, 0x20);
                                                u64 r36 = ((u64 (*)(void*, u64))v216)(a1, l22);
                                                if ((((u32)r36 >> 0) & 1) != 0) {
                                                    u64 v217 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l23;
                                                    u64 t122 = (u64)(v217 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t122;
                                                    m193 = r36;
                                                    break;
                                                } else {
                                                    m193 = r36;
                                                    break;
                                                }
                                            } else {
                                                u64 t123 = (u64)(t121 + l23);
                                                u64 t124 = (u64)(l22 - t121);
                                                if (l22 != t121) {
                                                    u64 nl22 = t124;
                                                    u64 nl23 = t123;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    u64 v218 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t123;
                                                    u64 t125 = (u64)(v218 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t125;
                                                    m193 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m196 = m193;
                                    }
                                    m200 = m196;
                                } else {
                                    u32 v219 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m199;
                                    u64 m198;
                                    if (v219 == 0) {
                                        u64 r37 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v220 = (u32)At<u8>(frame, 0x40);
                                        m199 = v220;
                                        m198 = r37;
                                    } else {
                                        u64 v221 = At<u64>(a1, 0x20);
                                        u64 v222 = At<u64>(a1, 0x8);
                                        u64 t126 = (u64)((u8*)v221) + v222;
                                        u32 v223 = (u32)At<u8>((void*)t126, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v222 + 0x1;
                                        u64 v224 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v224 + 0x1;
                                        m199 = v223;
                                        m198 = m12;
                                    }
                                    u32 t127 = (u32)((m199 != 0x0u) ? 1 : 0);
                                    self->mUnk2AA = (u8)t127;
                                    m200 = m198;
                                }
                                m202 = m200;
                            }
                            m217 = m202;
                        } else {
                            u64 m215;
                            if (m9 == 0x2A01944u) {
                                u64 v225 = At<u64>(frame, 0x10);
                                u64 r38 = Fn_71007D0E50(v225, a1, a2);
                                m215 = r38;
                            } else {
                                u64 m213;
                                if (m9 == 0x5D4E968u) {
                                    u64 r39 = Fn_7100144F8C((frame + 0x40), a1);
                                    u64 v226 = At<u64>(frame, 0x40);
                                    u64 v227 = At<u64>(frame, 0x48);
                                    self->mUnk10 = v226;
                                    self->mUnk18 = v227;
                                    m213 = r39;
                                } else {
                                    u64 m211;
                                    if (m9 != 0x120BA4E9u) {
                                        u64 v228 = At<u64>(a1, 0x8);
                                        u64 m207;
                                        if (m14 == 0) {
                                            u64 v229 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v228;
                                            u64 t128 = (u64)(v229 + (u64)m14);
                                            At<u64>(a1, 0x30) = t128;
                                            m207 = m12;
                                        } else {
                                            u64 v230 = At<u64>(a1, 0x10);
                                            u64 m204;
                                            u64 l24 = (u64)m14;
                                            u64 l25 = v228;
                                            for (;;) {
                                                u64 t129 = (u64)(v230 - l25);
                                                u64 t130 = (u64)((l24 < t129) ? l24 : t129);
                                                if (t130 == 0) {
                                                    u64 v231 = At<u64>(a1, 0x0);
                                                    u64 v232 = At<u64>((void*)v231, 0x20);
                                                    u64 r40 = ((u64 (*)(void*, u64))v232)(a1, l24);
                                                    if ((((u32)r40 >> 0) & 1) != 0) {
                                                        u64 v233 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l25;
                                                        u64 t131 = (u64)(v233 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t131;
                                                        m204 = r40;
                                                        break;
                                                    } else {
                                                        m204 = r40;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t132 = (u64)(t130 + l25);
                                                    u64 t133 = (u64)(l24 - t130);
                                                    if (l24 != t130) {
                                                        u64 nl24 = t133;
                                                        u64 nl25 = t132;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    } else {
                                                        u64 v234 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t132;
                                                        u64 t134 = (u64)(v234 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t134;
                                                        m204 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m207 = m204;
                                        }
                                        m211 = m207;
                                    } else {
                                        u32 v235 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x40) = 0x0;
                                        u32 m210;
                                        u64 m209;
                                        if (v235 == 0) {
                                            u64 r41 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                            u32 v236 = (u32)At<u8>(frame, 0x40);
                                            m210 = v236;
                                            m209 = r41;
                                        } else {
                                            u64 v237 = At<u64>(a1, 0x20);
                                            u64 v238 = At<u64>(a1, 0x8);
                                            u64 t135 = (u64)((u8*)v237) + v238;
                                            u32 v239 = (u32)At<u8>((void*)t135, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v238 + 0x1;
                                            u64 v240 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v240 + 0x1;
                                            m210 = v239;
                                            m209 = m12;
                                        }
                                        u32 t136 = (u32)((m210 != 0x0u) ? 1 : 0);
                                        self->mUnk29D = (u8)t136;
                                        m211 = m209;
                                    }
                                    m213 = m211;
                                }
                                m215 = m213;
                            }
                            m217 = m215;
                        }
                        m261 = m217;
                    } else {
                        u64 m259;
                        if ((s32)m9 > (s32)0x34311182u) {
                            u64 m240;
                            if (m9 == 0x34311183u) {
                                u32 v241 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m223;
                                u64 m221;
                                if (v241 == 0) {
                                    u64 r42 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                    u32 v242 = At<u32>(frame, 0x40);
                                    u32 v243 = At<u32>(a1, 0x38);
                                    u32 m219;
                                    if (v243 != 0) {
                                        m219 = v242;
                                    } else {
                                        u32 t137 = (u32)__builtin_bswap32(v242);
                                        m219 = t137;
                                    }
                                    m223 = m219;
                                    m221 = r42;
                                } else {
                                    u64 v244 = At<u64>(a1, 0x20);
                                    u64 v245 = At<u64>(a1, 0x8);
                                    u64 t138 = (u64)((u8*)v244) + v245;
                                    u32 v246 = At<u32>((void*)t138, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v245 + 0x4;
                                    u64 v247 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v247 + 0x4;
                                    u32 m220;
                                    if (m13 == 0) {
                                        u32 t139 = (u32)__builtin_bswap32(v246);
                                        m220 = t139;
                                    } else {
                                        m220 = v246;
                                    }
                                    m223 = m220;
                                    m221 = m12;
                                }
                                self->mUnk284 = m223;
                                m240 = m221;
                            } else {
                                u64 m238;
                                if (m9 == 0x3763857Au) {
                                    u32 v248 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m225;
                                    u64 m224;
                                    if (v248 == 0) {
                                        u64 r43 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v249 = (u32)At<u8>(frame, 0x40);
                                        m225 = v249;
                                        m224 = r43;
                                    } else {
                                        u64 v250 = At<u64>(a1, 0x20);
                                        u64 v251 = At<u64>(a1, 0x8);
                                        u64 t140 = (u64)((u8*)v250) + v251;
                                        u32 v252 = (u32)At<u8>((void*)t140, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v251 + 0x1;
                                        u64 v253 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v253 + 0x1;
                                        m225 = v252;
                                        m224 = m12;
                                    }
                                    u32 t141 = (u32)((m225 != 0x0u) ? 1 : 0);
                                    self->mUnk2B3 = (u8)t141;
                                    m238 = m224;
                                } else {
                                    u64 m236;
                                    if (m9 != 0x37844CBFu) {
                                        u64 v254 = At<u64>(a1, 0x8);
                                        u64 m229;
                                        if (m14 == 0) {
                                            u64 v255 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v254;
                                            u64 t142 = (u64)(v255 + (u64)m14);
                                            At<u64>(a1, 0x30) = t142;
                                            m229 = m12;
                                        } else {
                                            u64 v256 = At<u64>(a1, 0x10);
                                            u64 m226;
                                            u64 l26 = (u64)m14;
                                            u64 l27 = v254;
                                            for (;;) {
                                                u64 t143 = (u64)(v256 - l27);
                                                u64 t144 = (u64)((l26 < t143) ? l26 : t143);
                                                if (t144 == 0) {
                                                    u64 v257 = At<u64>(a1, 0x0);
                                                    u64 v258 = At<u64>((void*)v257, 0x20);
                                                    u64 r44 = ((u64 (*)(void*, u64))v258)(a1, l26);
                                                    if ((((u32)r44 >> 0) & 1) != 0) {
                                                        u64 v259 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l27;
                                                        u64 t145 = (u64)(v259 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t145;
                                                        m226 = r44;
                                                        break;
                                                    } else {
                                                        m226 = r44;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t146 = (u64)(t144 + l27);
                                                    u64 t147 = (u64)(l26 - t144);
                                                    if (l26 != t144) {
                                                        u64 nl26 = t147;
                                                        u64 nl27 = t146;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        continue;
                                                    } else {
                                                        u64 v260 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t146;
                                                        u64 t148 = (u64)(v260 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t148;
                                                        m226 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m229 = m226;
                                        }
                                        m236 = m229;
                                    } else {
                                        u32 v261 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x40) = 0x0;
                                        u32 m235;
                                        u64 m233;
                                        if (v261 == 0) {
                                            u64 r45 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                            u32 v262 = At<u32>(frame, 0x40);
                                            u32 v263 = At<u32>(a1, 0x38);
                                            u32 m231;
                                            if (v263 != 0) {
                                                m231 = v262;
                                            } else {
                                                u32 t149 = (u32)__builtin_bswap32(v262);
                                                m231 = t149;
                                            }
                                            m235 = m231;
                                            m233 = r45;
                                        } else {
                                            u64 v264 = At<u64>(a1, 0x20);
                                            u64 v265 = At<u64>(a1, 0x8);
                                            u64 t150 = (u64)((u8*)v264) + v265;
                                            u32 v266 = At<u32>((void*)t150, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v265 + 0x4;
                                            u64 v267 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v267 + 0x4;
                                            u32 m232;
                                            if (m13 == 0) {
                                                u32 t151 = (u32)__builtin_bswap32(v266);
                                                m232 = t151;
                                            } else {
                                                m232 = v266;
                                            }
                                            m235 = m232;
                                            m233 = m12;
                                        }
                                        self->mUnk280 = m235;
                                        m236 = m233;
                                    }
                                    m238 = m236;
                                }
                                m240 = m238;
                            }
                            m259 = m240;
                        } else {
                            u64 m257;
                            if (m9 == 0x1AF5AD0Au) {
                                u32 v268 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m243;
                                u64 m242;
                                if (v268 == 0) {
                                    u64 r46 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v269 = (u32)At<u8>(frame, 0x40);
                                    m243 = v269;
                                    m242 = r46;
                                } else {
                                    u64 v270 = At<u64>(a1, 0x20);
                                    u64 v271 = At<u64>(a1, 0x8);
                                    u64 t152 = (u64)((u8*)v270) + v271;
                                    u32 v272 = (u32)At<u8>((void*)t152, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v271 + 0x1;
                                    u64 v273 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v273 + 0x1;
                                    m243 = v272;
                                    m242 = m12;
                                }
                                u32 t153 = (u32)((m243 != 0x0u) ? 1 : 0);
                                self->mUnk2A8 = (u8)t153;
                                m257 = m242;
                            } else {
                                u64 m255;
                                if (m9 == 0x1D563099u) {
                                    u32 v274 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m245;
                                    u64 m244;
                                    if (v274 == 0) {
                                        u64 r47 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v275 = (u32)At<u8>(frame, 0x40);
                                        m245 = v275;
                                        m244 = r47;
                                    } else {
                                        u64 v276 = At<u64>(a1, 0x20);
                                        u64 v277 = At<u64>(a1, 0x8);
                                        u64 t154 = (u64)((u8*)v276) + v277;
                                        u32 v278 = (u32)At<u8>((void*)t154, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v277 + 0x1;
                                        u64 v279 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v279 + 0x1;
                                        m245 = v278;
                                        m244 = m12;
                                    }
                                    u32 t155 = (u32)((m245 != 0x0u) ? 1 : 0);
                                    self->mUnk2AF = (u8)t155;
                                    m255 = m244;
                                } else {
                                    u64 m253;
                                    if (m9 != 0x24B17656u) {
                                        u64 v280 = At<u64>(a1, 0x8);
                                        u64 m249;
                                        if (m14 == 0) {
                                            u64 v281 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v280;
                                            u64 t156 = (u64)(v281 + (u64)m14);
                                            At<u64>(a1, 0x30) = t156;
                                            m249 = m12;
                                        } else {
                                            u64 v282 = At<u64>(a1, 0x10);
                                            u64 m246;
                                            u64 l28 = (u64)m14;
                                            u64 l29 = v280;
                                            for (;;) {
                                                u64 t157 = (u64)(v282 - l29);
                                                u64 t158 = (u64)((l28 < t157) ? l28 : t157);
                                                if (t158 == 0) {
                                                    u64 v283 = At<u64>(a1, 0x0);
                                                    u64 v284 = At<u64>((void*)v283, 0x20);
                                                    u64 r48 = ((u64 (*)(void*, u64))v284)(a1, l28);
                                                    if ((((u32)r48 >> 0) & 1) != 0) {
                                                        u64 v285 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l29;
                                                        u64 t159 = (u64)(v285 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t159;
                                                        m246 = r48;
                                                        break;
                                                    } else {
                                                        m246 = r48;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t160 = (u64)(t158 + l29);
                                                    u64 t161 = (u64)(l28 - t158);
                                                    if (l28 != t158) {
                                                        u64 nl28 = t161;
                                                        u64 nl29 = t160;
                                                        l28 = nl28;
                                                        l29 = nl29;
                                                        continue;
                                                    } else {
                                                        u64 v286 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t160;
                                                        u64 t162 = (u64)(v286 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t162;
                                                        m246 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m249 = m246;
                                        }
                                        m253 = m249;
                                    } else {
                                        u32 v287 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x40) = 0x0;
                                        u32 m252;
                                        u64 m251;
                                        if (v287 == 0) {
                                            u64 r49 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                            u32 v288 = (u32)At<u8>(frame, 0x40);
                                            m252 = v288;
                                            m251 = r49;
                                        } else {
                                            u64 v289 = At<u64>(a1, 0x20);
                                            u64 v290 = At<u64>(a1, 0x8);
                                            u64 t163 = (u64)((u8*)v289) + v290;
                                            u32 v291 = (u32)At<u8>((void*)t163, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v290 + 0x1;
                                            u64 v292 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v292 + 0x1;
                                            m252 = v291;
                                            m251 = m12;
                                        }
                                        u32 t164 = (u32)((m252 != 0x0u) ? 1 : 0);
                                        self->mUnk2A1 = (u8)t164;
                                        m253 = m251;
                                    }
                                    m255 = m253;
                                }
                                m257 = m255;
                            }
                            m259 = m257;
                        }
                        m261 = m259;
                    }
                    m394 = m261;
                } else {
                    u64 m392;
                    if ((s32)m9 > (s32)0x6F270232u) {
                        u64 m351;
                        if ((s32)m9 > (s32)0x7AB03948u) {
                            u64 m323;
                            if (m9 == 0x7AB03949u) {
                                u32 v293 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m267;
                                u64 m265;
                                if (v293 == 0) {
                                    u64 r50 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                    u32 v294 = At<u32>(frame, 0x40);
                                    u32 v295 = At<u32>(a1, 0x38);
                                    u32 m263;
                                    if (v295 != 0) {
                                        m263 = v294;
                                    } else {
                                        u32 t165 = (u32)__builtin_bswap32(v294);
                                        m263 = t165;
                                    }
                                    m267 = m263;
                                    m265 = r50;
                                } else {
                                    u64 v296 = At<u64>(a1, 0x20);
                                    u64 v297 = At<u64>(a1, 0x8);
                                    u64 t166 = (u64)((u8*)v296) + v297;
                                    u32 v298 = At<u32>((void*)t166, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v297 + 0x4;
                                    u64 v299 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v299 + 0x4;
                                    u32 m264;
                                    if (m13 == 0) {
                                        u32 t167 = (u32)__builtin_bswap32(v298);
                                        m264 = t167;
                                    } else {
                                        m264 = v298;
                                    }
                                    m267 = m264;
                                    m265 = m12;
                                }
                                self->mUnk294 = m267;
                                m323 = m265;
                            } else {
                                u64 m321;
                                if (m9 == 0x7AFCADFBu) {
                                    u64 r51 = Fn_ReadKeyList1E2D58((frame + 0x40), a1, 0x0);
                                    u64 v300 = At<u64>(frame, 0x38);
                                    u64 m310;
                                    if ((u64)(u64)((frame + 0x40)) == v300) {
                                        u64 v301 = At<u64>(frame, 0x20);
                                        u64 v302 = At<u64>(frame, 0x28);
                                        u64 v303 = At<u64>(frame, 0x58);
                                        u64 v304 = At<u64>(frame, 0x48);
                                        u64 v305 = At<u64>((void*)v301, 0x0);
                                        At<u64>((void*)v302, 0x0) = v305;
                                        u32 v306 = At<u32>((void*)v301, 0x7);
                                        At<u32>((void*)v302, 0x7) = v306;
                                        u64 m284;
                                        if (v304 == v303) {
                                            m284 = r51;
                                        } else {
                                            u64 m278;
                                            if (v303 == 0) {
                                                m278 = r51;
                                            } else {
                                                u64 v307 = At<u64>(G_710182C348, 0x10);
                                                u64 v308 = At<u64>(G_710182C348, 0);
                                                u64 t168 = (u64)(v303 - v308);
                                                u64 t169 = (u64)(t168 >> 17);
                                                u64 t170 = (u64)(t169 & 0x7FFFFFFFFFF8ull);
                                                u64 t171 = (u64)((u8*)v307) + t170;
                                                u64 v309 = At<u64>((void*)t171, 0x0);
                                                u64 v310 = At<u64>(G_710182C348, 0x20);
                                                u64 t172 = (u64)((v309 == 0x0ull) ? v310 : v309);
                                                u64 m272;
                                                if (t172 == 0) {
                                                    m272 = t172;
                                                } else {
                                                    u64 v311 = At<u64>((void*)t172, 0x0);
                                                    u64 v312 = At<u64>((void*)v311, 0x30);
                                                    u64 r52 = ((u64 (*)(u64, u64))v312)(t172, v303);
                                                    m272 = r52;
                                                }
                                                m278 = m272;
                                            }
                                            m284 = m278;
                                        }
                                        m310 = m284;
                                    } else {
                                        u64 v313 = self->mUnk250;
                                        self->mUnk248 = 0x0;
                                        u64 m302;
                                        if (v313 == 0) {
                                            m302 = r51;
                                        } else {
                                            u64 v314 = self->mUnk240;
                                            u64 m296;
                                            if (v314 != v313) {
                                                u64 v315 = At<u64>(G_710182C348, 0x10);
                                                u64 v316 = At<u64>(G_710182C348, 0);
                                                u64 t173 = (u64)(v313 - v316);
                                                u64 t174 = (u64)(t173 >> 17);
                                                u64 t175 = (u64)(t174 & 0x7FFFFFFFFFF8ull);
                                                u64 t176 = (u64)((u8*)v315) + t175;
                                                u64 v317 = At<u64>((void*)t176, 0x0);
                                                u64 v318 = At<u64>(G_710182C348, 0x20);
                                                u64 t177 = (u64)((v317 == 0x0ull) ? v318 : v317);
                                                u64 m290;
                                                if (t177 == 0) {
                                                    m290 = t177;
                                                } else {
                                                    u64 v319 = At<u64>((void*)t177, 0x0);
                                                    u64 v320 = At<u64>((void*)v319, 0x30);
                                                    u64 r53 = ((u64 (*)(u64, u64))v320)(t177, v313);
                                                    m290 = r53;
                                                }
                                                m296 = m290;
                                            } else {
                                                m296 = r51;
                                            }
                                            m302 = m296;
                                        }
                                        u64 v321 = At<u64>(frame, 0x40);
                                        u64 v322 = At<u64>(frame, 0x48);
                                        self->mUnk240 = 0x0;
                                        self->mUnk238 = v321;
                                        if (v322 != 0) {
                                            u64 m304;
                                            if (v322 == (u64)(u64)((frame + 0x40))) {
                                                u64 v323 = At<u64>(frame, 0x38);
                                                m304 = v323;
                                            } else {
                                                At<void*>(frame, 0x48) = (frame + 0x40);
                                                m304 = v322;
                                            }
                                            self->mUnk240 = m304;
                                        } else {
                                            At<void*>(frame, 0x48) = (frame + 0x40);
                                        }
                                        u32 v324 = At<u32>(frame, 0x50);
                                        u32 v325 = At<u32>(frame, 0x54);
                                        self->mUnk248 = v324;
                                        u64 v326 = At<u64>(frame, 0x20);
                                        u64 v327 = At<u64>(frame, 0x58);
                                        u64 v328 = At<u64>((void*)v326, 0x0);
                                        self->mUnk24C = v325;
                                        u64 v329 = At<u64>(frame, 0x28);
                                        self->mUnk250 = v327;
                                        At<u64>((void*)v329, 0x0) = v328;
                                        u32 v330 = At<u32>((void*)v326, 0x7);
                                        At<u32>((void*)v329, 0x7) = v330;
                                        m310 = m302;
                                    }
                                    m321 = m310;
                                } else {
                                    u64 m319;
                                    if (m9 != 0x7D5B0367u) {
                                        u64 v331 = At<u64>(a1, 0x8);
                                        u64 m315;
                                        if (m14 == 0) {
                                            u64 v332 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v331;
                                            u64 t178 = (u64)(v332 + (u64)m14);
                                            At<u64>(a1, 0x30) = t178;
                                            m315 = m12;
                                        } else {
                                            u64 v333 = At<u64>(a1, 0x10);
                                            u64 m312;
                                            u64 l30 = (u64)m14;
                                            u64 l31 = v331;
                                            for (;;) {
                                                u64 t179 = (u64)(v333 - l31);
                                                u64 t180 = (u64)((l30 < t179) ? l30 : t179);
                                                if (t180 == 0) {
                                                    u64 v334 = At<u64>(a1, 0x0);
                                                    u64 v335 = At<u64>((void*)v334, 0x20);
                                                    u64 r54 = ((u64 (*)(void*, u64))v335)(a1, l30);
                                                    if ((((u32)r54 >> 0) & 1) != 0) {
                                                        u64 v336 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l31;
                                                        u64 t181 = (u64)(v336 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t181;
                                                        m312 = r54;
                                                        break;
                                                    } else {
                                                        m312 = r54;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t182 = (u64)(t180 + l31);
                                                    u64 t183 = (u64)(l30 - t180);
                                                    if (l30 != t180) {
                                                        u64 nl30 = t183;
                                                        u64 nl31 = t182;
                                                        l30 = nl30;
                                                        l31 = nl31;
                                                        continue;
                                                    } else {
                                                        u64 v337 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t182;
                                                        u64 t184 = (u64)(v337 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t184;
                                                        m312 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m315 = m312;
                                        }
                                        m319 = m315;
                                    } else {
                                        u32 v338 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x40) = 0x0;
                                        u32 m318;
                                        u64 m317;
                                        if (v338 == 0) {
                                            u64 r55 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                            u32 v339 = (u32)At<u8>(frame, 0x40);
                                            m318 = v339;
                                            m317 = r55;
                                        } else {
                                            u64 v340 = At<u64>(a1, 0x20);
                                            u64 v341 = At<u64>(a1, 0x8);
                                            u64 t185 = (u64)((u8*)v340) + v341;
                                            u32 v342 = (u32)At<u8>((void*)t185, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v341 + 0x1;
                                            u64 v343 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v343 + 0x1;
                                            m318 = v342;
                                            m317 = m12;
                                        }
                                        u32 t186 = (u32)((m318 != 0x0u) ? 1 : 0);
                                        self->mUnk29E = (u8)t186;
                                        m319 = m317;
                                    }
                                    m321 = m319;
                                }
                                m323 = m321;
                            }
                            m351 = m323;
                        } else {
                            u64 m349;
                            if (m9 == 0x6F270233u) {
                                u32 v344 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m329;
                                u64 m327;
                                if (v344 == 0) {
                                    u64 r56 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                    u32 v345 = At<u32>(frame, 0x40);
                                    u32 v346 = At<u32>(a1, 0x38);
                                    u32 m325;
                                    if (v346 != 0) {
                                        m325 = v345;
                                    } else {
                                        u32 t187 = (u32)__builtin_bswap32(v345);
                                        m325 = t187;
                                    }
                                    m329 = m325;
                                    m327 = r56;
                                } else {
                                    u64 v347 = At<u64>(a1, 0x20);
                                    u64 v348 = At<u64>(a1, 0x8);
                                    u64 t188 = (u64)((u8*)v347) + v348;
                                    u32 v349 = At<u32>((void*)t188, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v348 + 0x4;
                                    u64 v350 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v350 + 0x4;
                                    u32 m326;
                                    if (m13 == 0) {
                                        u32 t189 = (u32)__builtin_bswap32(v349);
                                        m326 = t189;
                                    } else {
                                        m326 = v349;
                                    }
                                    m329 = m326;
                                    m327 = m12;
                                }
                                self->mUnk270 = m329;
                                m349 = m327;
                            } else {
                                u64 m347;
                                if (m9 == 0x6F5A0490u) {
                                    u32 v351 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x40) = 0x0;
                                    u32 m334;
                                    u64 m332;
                                    if (v351 == 0) {
                                        u64 r57 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                        u32 v352 = At<u32>(frame, 0x40);
                                        u32 v353 = At<u32>(a1, 0x38);
                                        u32 m330;
                                        if (v353 != 0) {
                                            m330 = v352;
                                        } else {
                                            u32 t190 = (u32)__builtin_bswap32(v352);
                                            m330 = t190;
                                        }
                                        m334 = m330;
                                        m332 = r57;
                                    } else {
                                        u64 v354 = At<u64>(a1, 0x20);
                                        u64 v355 = At<u64>(a1, 0x8);
                                        u64 t191 = (u64)((u8*)v354) + v355;
                                        u32 v356 = At<u32>((void*)t191, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v355 + 0x4;
                                        u64 v357 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v357 + 0x4;
                                        u32 m331;
                                        if (m13 == 0) {
                                            u32 t192 = (u32)__builtin_bswap32(v356);
                                            m331 = t192;
                                        } else {
                                            m331 = v356;
                                        }
                                        m334 = m331;
                                        m332 = m12;
                                    }
                                    self->mUnk28C = m334;
                                    m347 = m332;
                                } else {
                                    u64 m345;
                                    if (m9 != 0x75C78DFDu) {
                                        u64 v358 = At<u64>(a1, 0x8);
                                        u64 m338;
                                        if (m14 == 0) {
                                            u64 v359 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v358;
                                            u64 t193 = (u64)(v359 + (u64)m14);
                                            At<u64>(a1, 0x30) = t193;
                                            m338 = m12;
                                        } else {
                                            u64 v360 = At<u64>(a1, 0x10);
                                            u64 m335;
                                            u64 l32 = (u64)m14;
                                            u64 l33 = v358;
                                            for (;;) {
                                                u64 t194 = (u64)(v360 - l33);
                                                u64 t195 = (u64)((l32 < t194) ? l32 : t194);
                                                if (t195 == 0) {
                                                    u64 v361 = At<u64>(a1, 0x0);
                                                    u64 v362 = At<u64>((void*)v361, 0x20);
                                                    u64 r58 = ((u64 (*)(void*, u64))v362)(a1, l32);
                                                    if ((((u32)r58 >> 0) & 1) != 0) {
                                                        u64 v363 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l33;
                                                        u64 t196 = (u64)(v363 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t196;
                                                        m335 = r58;
                                                        break;
                                                    } else {
                                                        m335 = r58;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t197 = (u64)(t195 + l33);
                                                    u64 t198 = (u64)(l32 - t195);
                                                    if (l32 != t195) {
                                                        u64 nl32 = t198;
                                                        u64 nl33 = t197;
                                                        l32 = nl32;
                                                        l33 = nl33;
                                                        continue;
                                                    } else {
                                                        u64 v364 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t197;
                                                        u64 t199 = (u64)(v364 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t199;
                                                        m335 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m338 = m335;
                                        }
                                        m345 = m338;
                                    } else {
                                        u32 v365 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x40) = 0x0;
                                        u32 m344;
                                        u64 m342;
                                        if (v365 == 0) {
                                            u64 r59 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                            u32 v366 = At<u32>(frame, 0x40);
                                            u32 v367 = At<u32>(a1, 0x38);
                                            u32 m340;
                                            if (v367 != 0) {
                                                m340 = v366;
                                            } else {
                                                u32 t200 = (u32)__builtin_bswap32(v366);
                                                m340 = t200;
                                            }
                                            m344 = m340;
                                            m342 = r59;
                                        } else {
                                            u64 v368 = At<u64>(a1, 0x20);
                                            u64 v369 = At<u64>(a1, 0x8);
                                            u64 t201 = (u64)((u8*)v368) + v369;
                                            u32 v370 = At<u32>((void*)t201, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v369 + 0x4;
                                            u64 v371 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v371 + 0x4;
                                            u32 m341;
                                            if (m13 == 0) {
                                                u32 t202 = (u32)__builtin_bswap32(v370);
                                                m341 = t202;
                                            } else {
                                                m341 = v370;
                                            }
                                            m344 = m341;
                                            m342 = m12;
                                        }
                                        self->mUnk26C = m344;
                                        m345 = m342;
                                    }
                                    m347 = m345;
                                }
                                m349 = m347;
                            }
                            m351 = m349;
                        }
                        m392 = m351;
                    } else {
                        u64 m390;
                        if ((s32)m9 > (s32)0x5761D9D4u) {
                            u64 m371;
                            if (m9 == 0x5761D9D5u) {
                                u32 v372 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m354;
                                u64 m353;
                                if (v372 == 0) {
                                    u64 r60 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v373 = (u32)At<u8>(frame, 0x40);
                                    m354 = v373;
                                    m353 = r60;
                                } else {
                                    u64 v374 = At<u64>(a1, 0x20);
                                    u64 v375 = At<u64>(a1, 0x8);
                                    u64 t203 = (u64)((u8*)v374) + v375;
                                    u32 v376 = (u32)At<u8>((void*)t203, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v375 + 0x1;
                                    u64 v377 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v377 + 0x1;
                                    m354 = v376;
                                    m353 = m12;
                                }
                                u32 t204 = (u32)((m354 != 0x0u) ? 1 : 0);
                                self->mUnk2B1 = (u8)t204;
                                m371 = m353;
                            } else {
                                u64 m369;
                                if (m9 == 0x68E1BEA0u) {
                                    u32 v378 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x40) = 0x0;
                                    u32 m359;
                                    u64 m357;
                                    if (v378 == 0) {
                                        u64 r61 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                        u32 v379 = At<u32>(frame, 0x40);
                                        u32 v380 = At<u32>(a1, 0x38);
                                        u32 m355;
                                        if (v380 != 0) {
                                            m355 = v379;
                                        } else {
                                            u32 t205 = (u32)__builtin_bswap32(v379);
                                            m355 = t205;
                                        }
                                        m359 = m355;
                                        m357 = r61;
                                    } else {
                                        u64 v381 = At<u64>(a1, 0x20);
                                        u64 v382 = At<u64>(a1, 0x8);
                                        u64 t206 = (u64)((u8*)v381) + v382;
                                        u32 v383 = At<u32>((void*)t206, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v382 + 0x4;
                                        u64 v384 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v384 + 0x4;
                                        u32 m356;
                                        if (m13 == 0) {
                                            u32 t207 = (u32)__builtin_bswap32(v383);
                                            m356 = t207;
                                        } else {
                                            m356 = v383;
                                        }
                                        m359 = m356;
                                        m357 = m12;
                                    }
                                    self->mUnk278 = m359;
                                    m369 = m357;
                                } else {
                                    u64 m367;
                                    if (m9 != 0x6B0DB109u) {
                                        u64 v385 = At<u64>(a1, 0x8);
                                        u64 m363;
                                        if (m14 == 0) {
                                            u64 v386 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v385;
                                            u64 t208 = (u64)(v386 + (u64)m14);
                                            At<u64>(a1, 0x30) = t208;
                                            m363 = m12;
                                        } else {
                                            u64 v387 = At<u64>(a1, 0x10);
                                            u64 m360;
                                            u64 l34 = (u64)m14;
                                            u64 l35 = v385;
                                            for (;;) {
                                                u64 t209 = (u64)(v387 - l35);
                                                u64 t210 = (u64)((l34 < t209) ? l34 : t209);
                                                if (t210 == 0) {
                                                    u64 v388 = At<u64>(a1, 0x0);
                                                    u64 v389 = At<u64>((void*)v388, 0x20);
                                                    u64 r62 = ((u64 (*)(void*, u64))v389)(a1, l34);
                                                    if ((((u32)r62 >> 0) & 1) != 0) {
                                                        u64 v390 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l35;
                                                        u64 t211 = (u64)(v390 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t211;
                                                        m360 = r62;
                                                        break;
                                                    } else {
                                                        m360 = r62;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t212 = (u64)(t210 + l35);
                                                    u64 t213 = (u64)(l34 - t210);
                                                    if (l34 != t210) {
                                                        u64 nl34 = t213;
                                                        u64 nl35 = t212;
                                                        l34 = nl34;
                                                        l35 = nl35;
                                                        continue;
                                                    } else {
                                                        u64 v391 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t212;
                                                        u64 t214 = (u64)(v391 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t214;
                                                        m360 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m363 = m360;
                                        }
                                        m367 = m363;
                                    } else {
                                        u32 v392 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x40) = 0x0;
                                        u32 m366;
                                        u64 m365;
                                        if (v392 == 0) {
                                            u64 r63 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                            u32 v393 = (u32)At<u8>(frame, 0x40);
                                            m366 = v393;
                                            m365 = r63;
                                        } else {
                                            u64 v394 = At<u64>(a1, 0x20);
                                            u64 v395 = At<u64>(a1, 0x8);
                                            u64 t215 = (u64)((u8*)v394) + v395;
                                            u32 v396 = (u32)At<u8>((void*)t215, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v395 + 0x1;
                                            u64 v397 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v397 + 0x1;
                                            m366 = v396;
                                            m365 = m12;
                                        }
                                        u32 t216 = (u32)((m366 != 0x0u) ? 1 : 0);
                                        self->mUnk2A6 = (u8)t216;
                                        m367 = m365;
                                    }
                                    m369 = m367;
                                }
                                m371 = m369;
                            }
                            m390 = m371;
                        } else {
                            u64 m388;
                            if (m9 == 0x3D37EE04u) {
                                u32 v398 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x40) = 0x0;
                                u32 m374;
                                u64 m373;
                                if (v398 == 0) {
                                    u64 r64 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                    u32 v399 = (u32)At<u8>(frame, 0x40);
                                    m374 = v399;
                                    m373 = r64;
                                } else {
                                    u64 v400 = At<u64>(a1, 0x20);
                                    u64 v401 = At<u64>(a1, 0x8);
                                    u64 t217 = (u64)((u8*)v400) + v401;
                                    u32 v402 = (u32)At<u8>((void*)t217, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v401 + 0x1;
                                    u64 v403 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v403 + 0x1;
                                    m374 = v402;
                                    m373 = m12;
                                }
                                u32 t218 = (u32)((m374 != 0x0u) ? 1 : 0);
                                self->mUnk2AE = (u8)t218;
                                m388 = m373;
                            } else {
                                u64 m386;
                                if (m9 == 0x3E261975u) {
                                    u32 v404 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x40) = 0x0;
                                    u32 m376;
                                    u64 m375;
                                    if (v404 == 0) {
                                        u64 r65 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                        u32 v405 = (u32)At<u8>(frame, 0x40);
                                        m376 = v405;
                                        m375 = r65;
                                    } else {
                                        u64 v406 = At<u64>(a1, 0x20);
                                        u64 v407 = At<u64>(a1, 0x8);
                                        u64 t219 = (u64)((u8*)v406) + v407;
                                        u32 v408 = (u32)At<u8>((void*)t219, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v407 + 0x1;
                                        u64 v409 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v409 + 0x1;
                                        m376 = v408;
                                        m375 = m12;
                                    }
                                    u32 t220 = (u32)((m376 != 0x0u) ? 1 : 0);
                                    self->mUnk2A2 = (u8)t220;
                                    m386 = m375;
                                } else {
                                    u64 m384;
                                    if (m9 != 0x457304CDu) {
                                        u64 v410 = At<u64>(a1, 0x8);
                                        u64 m380;
                                        if (m14 == 0) {
                                            u64 v411 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v410;
                                            u64 t221 = (u64)(v411 + (u64)m14);
                                            At<u64>(a1, 0x30) = t221;
                                            m380 = m12;
                                        } else {
                                            u64 v412 = At<u64>(a1, 0x10);
                                            u64 m377;
                                            u64 l36 = (u64)m14;
                                            u64 l37 = v410;
                                            for (;;) {
                                                u64 t222 = (u64)(v412 - l37);
                                                u64 t223 = (u64)((l36 < t222) ? l36 : t222);
                                                if (t223 == 0) {
                                                    u64 v413 = At<u64>(a1, 0x0);
                                                    u64 v414 = At<u64>((void*)v413, 0x20);
                                                    u64 r66 = ((u64 (*)(void*, u64))v414)(a1, l36);
                                                    if ((((u32)r66 >> 0) & 1) != 0) {
                                                        u64 v415 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l37;
                                                        u64 t224 = (u64)(v415 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t224;
                                                        m377 = r66;
                                                        break;
                                                    } else {
                                                        m377 = r66;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t225 = (u64)(t223 + l37);
                                                    u64 t226 = (u64)(l36 - t223);
                                                    if (l36 != t223) {
                                                        u64 nl36 = t226;
                                                        u64 nl37 = t225;
                                                        l36 = nl36;
                                                        l37 = nl37;
                                                        continue;
                                                    } else {
                                                        u64 v416 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t225;
                                                        u64 t227 = (u64)(v416 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t227;
                                                        m377 = m12;
                                                        break;
                                                    }
                                                }
                                            }
                                            m380 = m377;
                                        }
                                        m384 = m380;
                                    } else {
                                        u32 v417 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x40) = 0x0;
                                        u32 m383;
                                        u64 m382;
                                        if (v417 == 0) {
                                            u64 r67 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
                                            u32 v418 = (u32)At<u8>(frame, 0x40);
                                            m383 = v418;
                                            m382 = r67;
                                        } else {
                                            u64 v419 = At<u64>(a1, 0x20);
                                            u64 v420 = At<u64>(a1, 0x8);
                                            u64 t228 = (u64)((u8*)v419) + v420;
                                            u32 v421 = (u32)At<u8>((void*)t228, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v420 + 0x1;
                                            u64 v422 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v422 + 0x1;
                                            m383 = v421;
                                            m382 = m12;
                                        }
                                        u32 t229 = (u32)((m383 != 0x0u) ? 1 : 0);
                                        self->mUnk29F = (u8)t229;
                                        m384 = m382;
                                    }
                                    m386 = m384;
                                }
                                m388 = m386;
                            }
                            m390 = m388;
                        }
                        m392 = m390;
                    }
                    m394 = m392;
                }
                m396 = m394;
            }
            u32 t230 = (u32)((u32)l1 + 0x1u);
            if (t230 != t2) {
                u64 nl0 = m396;
                u64 nl1 = (u64)t230;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m399 = m396;
                break;
            }
        }
        m403 = m399;
    }
    return m403;
}
