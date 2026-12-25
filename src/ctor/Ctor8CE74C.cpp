// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj8CE74C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x10];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u8 mPad110[0x10];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u8 mPad140[0x10];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u64 mUnk168;  // 0x168
    u8 mPad170[0x10];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x28];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x10];
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u32 mUnk200;  // 0x200
    u32 mUnk204;  // 0x204
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u32 mUnk218;  // 0x218
    u32 mUnk21C;  // 0x21C
    u32 mUnk220;  // 0x220
    u32 mUnk224;  // 0x224
    u32 mUnk228;  // 0x228
    u32 mUnk22C;  // 0x22C
    u8 mUnk230;  // 0x230
};

u64 Fn_71008CE74C(Obj8CE74C* self, u8* a1) __asm__("Fn_71008CE74C");

// 0x71008CE74C
u64 Fn_71008CE74C(Obj8CE74C* self, u8* a1) {
    alignas(16) u8 frame[0x140];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0xA8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0xA8);  // cold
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
    u64 m648;
    if (t2 == 0) {
        m648 = m4;
    } else {
        At<void*>(frame, 0xA0) = (u8*)self + 0x1C8;
        At<void*>(frame, 0x50) = (u8*)self + 0x1B0;
        At<void*>(frame, 0x58) = (u8*)self + 0x1E8;
        At<void*>(frame, 0x98) = (u8*)self + 0x180;
        At<void*>(frame, 0x48) = (u8*)self + 0x1A0;
        At<void*>(frame, 0x90) = (u8*)self + 0x150;
        At<void*>(frame, 0x40) = (u8*)self + 0x170;
        At<void*>(frame, 0x88) = (u8*)self + 0x120;
        At<void*>(frame, 0x38) = (u8*)self + 0x140;
        At<void*>(frame, 0x80) = (u8*)self + 0xF0;
        At<void*>(frame, 0x30) = (u8*)self + 0x110;
        At<void*>(frame, 0x78) = (u8*)self + 0xC0;
        At<void*>(frame, 0x20) = (u8*)self + 0xB0;
        At<void*>(frame, 0x28) = (u8*)self + 0xE0;
        At<void*>(frame, 0x68) = (u8*)self + 0x60;
        At<void*>(frame, 0x70) = (u8*)self + 0x90;
        At<void*>(frame, 0x60) = (u8*)self + 0x30;
        At<void*>(frame, 0x10) = (u8*)self + 0x50;
        At<void*>(frame, 0x18) = (u8*)self + 0x80;
        At<void*>(frame, 0x8) = (u8*)self + 0x20;
        u64 m645;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xA8) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0xA8);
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
            At<u16>(frame, 0xA8) = 0x0;
            u32 m13;
            u32 m14;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0xA8);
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
                m13 = v13;
                m14 = m11;
                m12 = m7;
            }
            u64 m643;
            if ((s32)m9 > (s32)0x21426704u) {
                u64 m327;
                if ((s32)m9 <= (s32)0x425671DFu) {
                    u64 m142;
                    if ((s32)m9 > (s32)0x33A983E9u) {
                        u64 m39;
                        if (m9 == 0x33A983EAu) {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0xA8) = 0x0;
                            u32 m19;
                            u64 m17;
                            if (v21 == 0) {
                                u64 r3 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                u32 v22 = At<u32>(frame, 0xA8);
                                u32 v23 = At<u32>(a1, 0x38);
                                u32 m15;
                                if (v23 != 0) {
                                    m15 = v22;
                                } else {
                                    u32 t8 = (u32)__builtin_bswap32(v22);
                                    m15 = t8;
                                }
                                m19 = m15;
                                m17 = r3;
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
                                m17 = m12;
                            }
                            self->mUnk22C = m19;
                            m39 = m17;
                        } else {
                            u64 m37;
                            if (m9 == 0x3492D65Bu) {
                                u32 v28 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xA8) = 0x0;
                                u32 m24;
                                u64 m22;
                                if (v28 == 0) {
                                    u64 r4 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                    u32 v29 = At<u32>(frame, 0xA8);
                                    u32 v30 = At<u32>(a1, 0x38);
                                    u32 m20;
                                    if (v30 != 0) {
                                        m20 = v29;
                                    } else {
                                        u32 t11 = (u32)__builtin_bswap32(v29);
                                        m20 = t11;
                                    }
                                    m24 = m20;
                                    m22 = r4;
                                } else {
                                    u64 v31 = At<u64>(a1, 0x20);
                                    u64 v32 = At<u64>(a1, 0x8);
                                    u64 t12 = (u64)((u8*)v31) + v32;
                                    u32 v33 = At<u32>((void*)t12, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                    u64 v34 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                    u32 m21;
                                    if (m13 == 0) {
                                        u32 t13 = (u32)__builtin_bswap32(v33);
                                        m21 = t13;
                                    } else {
                                        m21 = v33;
                                    }
                                    m24 = m21;
                                    m22 = m12;
                                }
                                self->mUnk1FC = m24;
                                m37 = m22;
                            } else {
                                u64 m35;
                                if (m9 != 0x360FDD93u) {
                                    u64 v35 = At<u64>(a1, 0x8);
                                    u64 m28;
                                    if (m14 == 0) {
                                        u64 v36 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v35;
                                        u64 t14 = (u64)(v36 + (u64)m14);
                                        At<u64>(a1, 0x30) = t14;
                                        m28 = m12;
                                    } else {
                                        u64 v37 = At<u64>(a1, 0x10);
                                        u64 m25;
                                        u64 l2 = (u64)m14;
                                        u64 l3 = v35;
                                        for (;;) {
                                            u64 t15 = (u64)(v37 - l3);
                                            u64 t16 = (u64)((l2 < t15) ? l2 : t15);
                                            if (t16 == 0) {
                                                u64 v38 = At<u64>(a1, 0x0);
                                                u64 v39 = At<u64>((void*)v38, 0x20);
                                                u64 r5 = ((u64 (*)(void*, u64))v39)(a1, l2);
                                                if ((((u32)r5 >> 0) & 1) != 0) {
                                                    u64 v40 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l3;
                                                    u64 t17 = (u64)(v40 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t17;
                                                    m25 = r5;
                                                    break;
                                                } else {
                                                    m25 = r5;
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
                                                    u64 v41 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t18;
                                                    u64 t20 = (u64)(v41 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t20;
                                                    m25 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m28 = m25;
                                    }
                                    m35 = m28;
                                } else {
                                    u32 v42 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xA8) = 0x0;
                                    u32 m34;
                                    u64 m32;
                                    if (v42 == 0) {
                                        u64 r6 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                        u32 v43 = At<u32>(frame, 0xA8);
                                        u32 v44 = At<u32>(a1, 0x38);
                                        u32 m30;
                                        if (v44 != 0) {
                                            m30 = v43;
                                        } else {
                                            u32 t21 = (u32)__builtin_bswap32(v43);
                                            m30 = t21;
                                        }
                                        m34 = m30;
                                        m32 = r6;
                                    } else {
                                        u64 v45 = At<u64>(a1, 0x20);
                                        u64 v46 = At<u64>(a1, 0x8);
                                        u64 t22 = (u64)((u8*)v45) + v46;
                                        u32 v47 = At<u32>((void*)t22, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                                        u64 v48 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                                        u32 m31;
                                        if (m13 == 0) {
                                            u32 t23 = (u32)__builtin_bswap32(v47);
                                            m31 = t23;
                                        } else {
                                            m31 = v47;
                                        }
                                        m34 = m31;
                                        m32 = m12;
                                    }
                                    self->mUnk20C = m34;
                                    m35 = m32;
                                }
                                m37 = m35;
                            }
                            m39 = m37;
                        }
                        m142 = m39;
                    } else {
                        u64 m140;
                        if (m9 == 0x21426705u) {
                            u32 v49 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0xA8) = 0x0;
                            u32 m42;
                            u64 m41;
                            if (v49 == 0) {
                                u64 r7 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x1, 0x0);
                                u32 v50 = (u32)At<u8>(frame, 0xA8);
                                m42 = v50;
                                m41 = r7;
                            } else {
                                u64 v51 = At<u64>(a1, 0x20);
                                u64 v52 = At<u64>(a1, 0x8);
                                u64 t24 = (u64)((u8*)v51) + v52;
                                u32 v53 = (u32)At<u8>((void*)t24, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v52 + 0x1;
                                u64 v54 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v54 + 0x1;
                                m42 = v53;
                                m41 = m12;
                            }
                            u32 t25 = (u32)((m42 != 0x0u) ? 1 : 0);
                            self->mUnk230 = (u8)t25;
                            m140 = m41;
                        } else {
                            u64 m138;
                            if (m9 == 0x26C4BCE8u) {
                                u64 r8 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                u64 v55 = At<u64>(frame, 0xA0);
                                u64 m85;
                                if ((u8*)((frame + 0xA8)) == (u8*)v55) {
                                    u64 v56 = At<u64>(frame, 0xC0);
                                    u64 v57 = At<u64>(frame, 0xB0);
                                    u64 v58 = At<u64>(frame, 0xC8);
                                    u64 v59 = At<u64>(frame, 0x58);
                                    At<u64>((void*)v59, 0x0) = v58;
                                    u32 v60 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v59, 0x7) = v60;
                                    u64 m59;
                                    if ((u8*)v57 == (u8*)v56) {
                                        m59 = r8;
                                    } else {
                                        u64 m53;
                                        if (v56 == 0) {
                                            m53 = r8;
                                        } else {
                                            u64 v61 = At<u64>(G_710182C348, 0x10);
                                            u64 v62 = At<u64>(G_710182C348, 0);
                                            u64 t26 = (u64)(v56 - v62);
                                            u64 t27 = (u64)(t26 >> 17);
                                            u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
                                            u64 t29 = (u64)((u8*)v61) + t28;
                                            u64 v63 = At<u64>((void*)t29, 0x0);
                                            u64 v64 = At<u64>(G_710182C368, 0);
                                            u64 t30 = (u64)((v63 == 0x0ull) ? v64 : v63);
                                            u64 m47;
                                            if (t30 == 0) {
                                                m47 = t30;
                                            } else {
                                                u64 v65 = At<u64>((void*)t30, 0x0);
                                                u64 v66 = At<u64>((void*)v65, 0x30);
                                                u64 r9 = ((u64 (*)(u64, u64))v66)(t30, v56);
                                                m47 = r9;
                                            }
                                            m53 = m47;
                                        }
                                        m59 = m53;
                                    }
                                    m85 = m59;
                                } else {
                                    u64 v67 = self->mUnk1E0;
                                    self->mUnk1D8 = 0x0;
                                    u64 m77;
                                    if (v67 == 0) {
                                        m77 = r8;
                                    } else {
                                        u64 v68 = self->mUnk1D0;
                                        u64 m71;
                                        if ((u8*)v68 != (u8*)v67) {
                                            u64 v69 = At<u64>(G_710182C348, 0x10);
                                            u64 v70 = At<u64>(G_710182C348, 0);
                                            u64 t31 = (u64)(v67 - v70);
                                            u64 t32 = (u64)(t31 >> 17);
                                            u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
                                            u64 t34 = (u64)((u8*)v69) + t33;
                                            u64 v71 = At<u64>((void*)t34, 0x0);
                                            u64 v72 = At<u64>(G_710182C368, 0);
                                            u64 t35 = (u64)((v71 == 0x0ull) ? v72 : v71);
                                            u64 m65;
                                            if (t35 == 0) {
                                                m65 = t35;
                                            } else {
                                                u64 v73 = At<u64>((void*)t35, 0x0);
                                                u64 v74 = At<u64>((void*)v73, 0x30);
                                                u64 r10 = ((u64 (*)(u64, u64))v74)(t35, v67);
                                                m65 = r10;
                                            }
                                            m71 = m65;
                                        } else {
                                            m71 = r8;
                                        }
                                        m77 = m71;
                                    }
                                    u64 v75 = At<u64>(frame, 0xA8);
                                    u64 v76 = At<u64>(frame, 0xB0);
                                    self->mUnk1C8 = v75;
                                    self->mUnk1D0 = 0x0;
                                    if (v76 != 0) {
                                        u64 m79;
                                        if (v76 == (u64)(u64)((frame + 0xA8))) {
                                            u64 v77 = At<u64>(frame, 0xA0);
                                            m79 = v77;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                            m79 = v76;
                                        }
                                        self->mUnk1D0 = m79;
                                    } else {
                                        At<void*>(frame, 0xB0) = (frame + 0xA8);
                                    }
                                    u32 v78 = At<u32>(frame, 0xB8);
                                    u32 v79 = At<u32>(frame, 0xBC);
                                    self->mUnk1DC = v79;
                                    u64 v80 = At<u64>(frame, 0xC0);
                                    u64 v81 = At<u64>(frame, 0xC8);
                                    u64 v82 = At<u64>(frame, 0x58);
                                    self->mUnk1D8 = v78;
                                    self->mUnk1E0 = v80;
                                    At<u64>((void*)v82, 0x0) = v81;
                                    u32 v83 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v82, 0x7) = v83;
                                    m85 = m77;
                                }
                                m138 = m85;
                            } else {
                                u64 m136;
                                if (m9 != 0x2C6F22FCu) {
                                    u64 v84 = At<u64>(a1, 0x8);
                                    u64 m90;
                                    if (m14 == 0) {
                                        u64 v85 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v84;
                                        u64 t36 = (u64)(v85 + (u64)m14);
                                        At<u64>(a1, 0x30) = t36;
                                        m90 = m12;
                                    } else {
                                        u64 v86 = At<u64>(a1, 0x10);
                                        u64 m87;
                                        u64 l4 = (u64)m14;
                                        u64 l5 = v84;
                                        for (;;) {
                                            u64 t37 = (u64)(v86 - l5);
                                            u64 t38 = (u64)((l4 < t37) ? l4 : t37);
                                            if (t38 == 0) {
                                                u64 v87 = At<u64>(a1, 0x0);
                                                u64 v88 = At<u64>((void*)v87, 0x20);
                                                u64 r11 = ((u64 (*)(void*, u64))v88)(a1, l4);
                                                if ((((u32)r11 >> 0) & 1) != 0) {
                                                    u64 v89 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l5;
                                                    u64 t39 = (u64)(v89 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t39;
                                                    m87 = r11;
                                                    break;
                                                } else {
                                                    m87 = r11;
                                                    break;
                                                }
                                            } else {
                                                u64 t40 = (u64)(t38 + l5);
                                                u64 t41 = (u64)(l4 - t38);
                                                if ((u8*)l4 != (u8*)t38) {
                                                    u64 nl4 = t41;
                                                    u64 nl5 = t40;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    u64 v90 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t40;
                                                    u64 t42 = (u64)(v90 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t42;
                                                    m87 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m90 = m87;
                                    }
                                    m136 = m90;
                                } else {
                                    u64 r12 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                    u64 v91 = At<u64>(frame, 0x90);
                                    u64 m134;
                                    if ((u8*)((frame + 0xA8)) == (u8*)v91) {
                                        u64 v92 = At<u64>(frame, 0xC0);
                                        u64 v93 = At<u64>(frame, 0xB0);
                                        u64 v94 = At<u64>(frame, 0xC8);
                                        u64 v95 = At<u64>(frame, 0x40);
                                        At<u64>((void*)v95, 0x0) = v94;
                                        u32 v96 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v95, 0x7) = v96;
                                        u64 m108;
                                        if ((u8*)v93 == (u8*)v92) {
                                            m108 = r12;
                                        } else {
                                            u64 m102;
                                            if (v92 == 0) {
                                                m102 = r12;
                                            } else {
                                                u64 v97 = At<u64>(G_710182C348, 0x10);
                                                u64 v98 = At<u64>(G_710182C348, 0);
                                                u64 t43 = (u64)(v92 - v98);
                                                u64 t44 = (u64)(t43 >> 17);
                                                u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                                                u64 t46 = (u64)((u8*)v97) + t45;
                                                u64 v99 = At<u64>((void*)t46, 0x0);
                                                u64 v100 = At<u64>(G_710182C368, 0);
                                                u64 t47 = (u64)((v99 == 0x0ull) ? v100 : v99);
                                                u64 m96;
                                                if (t47 == 0) {
                                                    m96 = t47;
                                                } else {
                                                    u64 v101 = At<u64>((void*)t47, 0x0);
                                                    u64 v102 = At<u64>((void*)v101, 0x30);
                                                    u64 r13 = ((u64 (*)(u64, u64))v102)(t47, v92);
                                                    m96 = r13;
                                                }
                                                m102 = m96;
                                            }
                                            m108 = m102;
                                        }
                                        m134 = m108;
                                    } else {
                                        u64 v103 = self->mUnk168;
                                        self->mUnk160 = 0x0;
                                        u64 m126;
                                        if (v103 == 0) {
                                            m126 = r12;
                                        } else {
                                            u64 v104 = self->mUnk158;
                                            u64 m120;
                                            if ((u8*)v104 != (u8*)v103) {
                                                u64 v105 = At<u64>(G_710182C348, 0x10);
                                                u64 v106 = At<u64>(G_710182C348, 0);
                                                u64 t48 = (u64)(v103 - v106);
                                                u64 t49 = (u64)(t48 >> 17);
                                                u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
                                                u64 t51 = (u64)((u8*)v105) + t50;
                                                u64 v107 = At<u64>((void*)t51, 0x0);
                                                u64 v108 = At<u64>(G_710182C368, 0);
                                                u64 t52 = (u64)((v107 == 0x0ull) ? v108 : v107);
                                                u64 m114;
                                                if (t52 == 0) {
                                                    m114 = t52;
                                                } else {
                                                    u64 v109 = At<u64>((void*)t52, 0x0);
                                                    u64 v110 = At<u64>((void*)v109, 0x30);
                                                    u64 r14 = ((u64 (*)(u64, u64))v110)(t52, v103);
                                                    m114 = r14;
                                                }
                                                m120 = m114;
                                            } else {
                                                m120 = r12;
                                            }
                                            m126 = m120;
                                        }
                                        u64 v111 = At<u64>(frame, 0xA8);
                                        u64 v112 = At<u64>(frame, 0xB0);
                                        self->mUnk150 = v111;
                                        self->mUnk158 = 0x0;
                                        if (v112 != 0) {
                                            u64 m128;
                                            if (v112 == (u64)(u64)((frame + 0xA8))) {
                                                u64 v113 = At<u64>(frame, 0x90);
                                                m128 = v113;
                                            } else {
                                                At<void*>(frame, 0xB0) = (frame + 0xA8);
                                                m128 = v112;
                                            }
                                            self->mUnk158 = m128;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                        }
                                        u32 v114 = At<u32>(frame, 0xB8);
                                        u32 v115 = At<u32>(frame, 0xBC);
                                        self->mUnk164 = v115;
                                        u64 v116 = At<u64>(frame, 0xC0);
                                        u64 v117 = At<u64>(frame, 0xC8);
                                        u64 v118 = At<u64>(frame, 0x40);
                                        self->mUnk160 = v114;
                                        self->mUnk168 = v116;
                                        At<u64>((void*)v118, 0x0) = v117;
                                        u32 v119 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v118, 0x7) = v119;
                                        m134 = m126;
                                    }
                                    m136 = m134;
                                }
                                m138 = m136;
                            }
                            m140 = m138;
                        }
                        m142 = m140;
                    }
                    m327 = m142;
                } else {
                    u64 m325;
                    if ((s32)m9 <= (s32)0x5E255090u) {
                        u64 m246;
                        if (m9 == 0x425671E0u) {
                            u64 r15 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                            u64 v120 = At<u64>(frame, 0x80);
                            u64 m186;
                            if ((u8*)((frame + 0xA8)) == (u8*)v120) {
                                u64 v121 = At<u64>(frame, 0xC0);
                                u64 v122 = At<u64>(frame, 0xB0);
                                u64 v123 = At<u64>(frame, 0xC8);
                                u64 v124 = At<u64>(frame, 0x30);
                                At<u64>((void*)v124, 0x0) = v123;
                                u32 v125 = At<u32>(frame, 0xCF);
                                At<u32>((void*)v124, 0x7) = v125;
                                u64 m160;
                                if ((u8*)v122 == (u8*)v121) {
                                    m160 = r15;
                                } else {
                                    u64 m154;
                                    if (v121 == 0) {
                                        m154 = r15;
                                    } else {
                                        u64 v126 = At<u64>(G_710182C348, 0x10);
                                        u64 v127 = At<u64>(G_710182C348, 0);
                                        u64 t53 = (u64)(v121 - v127);
                                        u64 t54 = (u64)(t53 >> 17);
                                        u64 t55 = (u64)(t54 & 0x7FFFFFFFFFF8ull);
                                        u64 t56 = (u64)((u8*)v126) + t55;
                                        u64 v128 = At<u64>((void*)t56, 0x0);
                                        u64 v129 = At<u64>(G_710182C368, 0);
                                        u64 t57 = (u64)((v128 == 0x0ull) ? v129 : v128);
                                        u64 m148;
                                        if (t57 == 0) {
                                            m148 = t57;
                                        } else {
                                            u64 v130 = At<u64>((void*)t57, 0x0);
                                            u64 v131 = At<u64>((void*)v130, 0x30);
                                            u64 r16 = ((u64 (*)(u64, u64))v131)(t57, v121);
                                            m148 = r16;
                                        }
                                        m154 = m148;
                                    }
                                    m160 = m154;
                                }
                                m186 = m160;
                            } else {
                                u64 v132 = self->mUnk108;
                                self->mUnk100 = 0x0;
                                u64 m178;
                                if (v132 == 0) {
                                    m178 = r15;
                                } else {
                                    u64 v133 = self->mUnkF8;
                                    u64 m172;
                                    if ((u8*)v133 != (u8*)v132) {
                                        u64 v134 = At<u64>(G_710182C348, 0x10);
                                        u64 v135 = At<u64>(G_710182C348, 0);
                                        u64 t58 = (u64)(v132 - v135);
                                        u64 t59 = (u64)(t58 >> 17);
                                        u64 t60 = (u64)(t59 & 0x7FFFFFFFFFF8ull);
                                        u64 t61 = (u64)((u8*)v134) + t60;
                                        u64 v136 = At<u64>((void*)t61, 0x0);
                                        u64 v137 = At<u64>(G_710182C368, 0);
                                        u64 t62 = (u64)((v136 == 0x0ull) ? v137 : v136);
                                        u64 m166;
                                        if (t62 == 0) {
                                            m166 = t62;
                                        } else {
                                            u64 v138 = At<u64>((void*)t62, 0x0);
                                            u64 v139 = At<u64>((void*)v138, 0x30);
                                            u64 r17 = ((u64 (*)(u64, u64))v139)(t62, v132);
                                            m166 = r17;
                                        }
                                        m172 = m166;
                                    } else {
                                        m172 = r15;
                                    }
                                    m178 = m172;
                                }
                                u64 v140 = At<u64>(frame, 0xA8);
                                u64 v141 = At<u64>(frame, 0xB0);
                                self->mUnkF0 = v140;
                                self->mUnkF8 = 0x0;
                                if (v141 != 0) {
                                    u64 m180;
                                    if (v141 == (u64)(u64)((frame + 0xA8))) {
                                        u64 v142 = At<u64>(frame, 0x80);
                                        m180 = v142;
                                    } else {
                                        At<void*>(frame, 0xB0) = (frame + 0xA8);
                                        m180 = v141;
                                    }
                                    self->mUnkF8 = m180;
                                } else {
                                    At<void*>(frame, 0xB0) = (frame + 0xA8);
                                }
                                u32 v143 = At<u32>(frame, 0xB8);
                                u32 v144 = At<u32>(frame, 0xBC);
                                self->mUnk104 = v144;
                                u64 v145 = At<u64>(frame, 0xC0);
                                u64 v146 = At<u64>(frame, 0xC8);
                                u64 v147 = At<u64>(frame, 0x30);
                                self->mUnk100 = v143;
                                self->mUnk108 = v145;
                                At<u64>((void*)v147, 0x0) = v146;
                                u32 v148 = At<u32>(frame, 0xCF);
                                At<u32>((void*)v147, 0x7) = v148;
                                m186 = m178;
                            }
                            m246 = m186;
                        } else {
                            u64 m244;
                            if (m9 == 0x45FC01A5u) {
                                u64 r18 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                u64 v149 = At<u64>(frame, 0x60);
                                u64 m230;
                                if ((u8*)((frame + 0xA8)) == (u8*)v149) {
                                    u64 v150 = At<u64>(frame, 0xC0);
                                    u64 v151 = At<u64>(frame, 0xB0);
                                    u64 v152 = At<u64>(frame, 0xC8);
                                    u64 v153 = At<u64>(frame, 0x10);
                                    At<u64>((void*)v153, 0x0) = v152;
                                    u32 v154 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v153, 0x7) = v154;
                                    u64 m204;
                                    if ((u8*)v151 == (u8*)v150) {
                                        m204 = r18;
                                    } else {
                                        u64 m198;
                                        if (v150 == 0) {
                                            m198 = r18;
                                        } else {
                                            u64 v155 = At<u64>(G_710182C348, 0x10);
                                            u64 v156 = At<u64>(G_710182C348, 0);
                                            u64 t63 = (u64)(v150 - v156);
                                            u64 t64 = (u64)(t63 >> 17);
                                            u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
                                            u64 t66 = (u64)((u8*)v155) + t65;
                                            u64 v157 = At<u64>((void*)t66, 0x0);
                                            u64 v158 = At<u64>(G_710182C368, 0);
                                            u64 t67 = (u64)((v157 == 0x0ull) ? v158 : v157);
                                            u64 m192;
                                            if (t67 == 0) {
                                                m192 = t67;
                                            } else {
                                                u64 v159 = At<u64>((void*)t67, 0x0);
                                                u64 v160 = At<u64>((void*)v159, 0x30);
                                                u64 r19 = ((u64 (*)(u64, u64))v160)(t67, v150);
                                                m192 = r19;
                                            }
                                            m198 = m192;
                                        }
                                        m204 = m198;
                                    }
                                    m230 = m204;
                                } else {
                                    u64 v161 = self->mUnk48;
                                    self->mUnk40 = 0x0;
                                    u64 m222;
                                    if (v161 == 0) {
                                        m222 = r18;
                                    } else {
                                        u64 v162 = self->mUnk38;
                                        u64 m216;
                                        if ((u8*)v162 != (u8*)v161) {
                                            u64 v163 = At<u64>(G_710182C348, 0x10);
                                            u64 v164 = At<u64>(G_710182C348, 0);
                                            u64 t68 = (u64)(v161 - v164);
                                            u64 t69 = (u64)(t68 >> 17);
                                            u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);
                                            u64 t71 = (u64)((u8*)v163) + t70;
                                            u64 v165 = At<u64>((void*)t71, 0x0);
                                            u64 v166 = At<u64>(G_710182C368, 0);
                                            u64 t72 = (u64)((v165 == 0x0ull) ? v166 : v165);
                                            u64 m210;
                                            if (t72 == 0) {
                                                m210 = t72;
                                            } else {
                                                u64 v167 = At<u64>((void*)t72, 0x0);
                                                u64 v168 = At<u64>((void*)v167, 0x30);
                                                u64 r20 = ((u64 (*)(u64, u64))v168)(t72, v161);
                                                m210 = r20;
                                            }
                                            m216 = m210;
                                        } else {
                                            m216 = r18;
                                        }
                                        m222 = m216;
                                    }
                                    u64 v169 = At<u64>(frame, 0xA8);
                                    u64 v170 = At<u64>(frame, 0xB0);
                                    self->mUnk30 = v169;
                                    self->mUnk38 = 0x0;
                                    if (v170 != 0) {
                                        u64 m224;
                                        if (v170 == (u64)(u64)((frame + 0xA8))) {
                                            u64 v171 = At<u64>(frame, 0x60);
                                            m224 = v171;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                            m224 = v170;
                                        }
                                        self->mUnk38 = m224;
                                    } else {
                                        At<void*>(frame, 0xB0) = (frame + 0xA8);
                                    }
                                    u32 v172 = At<u32>(frame, 0xB8);
                                    u32 v173 = At<u32>(frame, 0xBC);
                                    self->mUnk40 = v172;
                                    self->mUnk44 = v173;
                                    u64 v174 = At<u64>(frame, 0xC0);
                                    u64 v175 = At<u64>(frame, 0xC8);
                                    u64 v176 = At<u64>(frame, 0x10);
                                    self->mUnk48 = v174;
                                    At<u64>((void*)v176, 0x0) = v175;
                                    u32 v177 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v176, 0x7) = v177;
                                    m230 = m222;
                                }
                                m244 = m230;
                            } else {
                                u64 m242;
                                if (m9 != 0x48CA3B33u) {
                                    u64 v178 = At<u64>(a1, 0x8);
                                    u64 m235;
                                    if (m14 == 0) {
                                        u64 v179 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v178;
                                        u64 t73 = (u64)(v179 + (u64)m14);
                                        At<u64>(a1, 0x30) = t73;
                                        m235 = m12;
                                    } else {
                                        u64 v180 = At<u64>(a1, 0x10);
                                        u64 m232;
                                        u64 l6 = (u64)m14;
                                        u64 l7 = v178;
                                        for (;;) {
                                            u64 t74 = (u64)(v180 - l7);
                                            u64 t75 = (u64)((l6 < t74) ? l6 : t74);
                                            if (t75 == 0) {
                                                u64 v181 = At<u64>(a1, 0x0);
                                                u64 v182 = At<u64>((void*)v181, 0x20);
                                                u64 r21 = ((u64 (*)(void*, u64))v182)(a1, l6);
                                                if ((((u32)r21 >> 0) & 1) != 0) {
                                                    u64 v183 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l7;
                                                    u64 t76 = (u64)(v183 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t76;
                                                    m232 = r21;
                                                    break;
                                                } else {
                                                    m232 = r21;
                                                    break;
                                                }
                                            } else {
                                                u64 t77 = (u64)(t75 + l7);
                                                u64 t78 = (u64)(l6 - t75);
                                                if ((u8*)l6 != (u8*)t75) {
                                                    u64 nl6 = t78;
                                                    u64 nl7 = t77;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    u64 v184 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t77;
                                                    u64 t79 = (u64)(v184 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t79;
                                                    m232 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m235 = m232;
                                    }
                                    m242 = m235;
                                } else {
                                    u32 v185 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xA8) = 0x0;
                                    u32 m241;
                                    u64 m239;
                                    if (v185 == 0) {
                                        u64 r22 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                        u32 v186 = At<u32>(frame, 0xA8);
                                        u32 v187 = At<u32>(a1, 0x38);
                                        u32 m237;
                                        if (v187 != 0) {
                                            m237 = v186;
                                        } else {
                                            u32 t80 = (u32)__builtin_bswap32(v186);
                                            m237 = t80;
                                        }
                                        m241 = m237;
                                        m239 = r22;
                                    } else {
                                        u64 v188 = At<u64>(a1, 0x20);
                                        u64 v189 = At<u64>(a1, 0x8);
                                        u64 t81 = (u64)((u8*)v188) + v189;
                                        u32 v190 = At<u32>((void*)t81, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v189 + 0x4;
                                        u64 v191 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v191 + 0x4;
                                        u32 m238;
                                        if (m13 == 0) {
                                            u32 t82 = (u32)__builtin_bswap32(v190);
                                            m238 = t82;
                                        } else {
                                            m238 = v190;
                                        }
                                        m241 = m238;
                                        m239 = m12;
                                    }
                                    self->mUnk218 = m241;
                                    m242 = m239;
                                }
                                m244 = m242;
                            }
                            m246 = m244;
                        }
                        m325 = m246;
                    } else {
                        u64 m323;
                        if ((s32)m9 > (s32)0x6644ED5Cu) {
                            u64 m265;
                            if (m9 == 0x6644ED5Du) {
                                u32 v192 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xA8) = 0x0;
                                u32 m252;
                                u64 m250;
                                if (v192 == 0) {
                                    u64 r23 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                    u32 v193 = At<u32>(frame, 0xA8);
                                    u32 v194 = At<u32>(a1, 0x38);
                                    u32 m248;
                                    if (v194 != 0) {
                                        m248 = v193;
                                    } else {
                                        u32 t83 = (u32)__builtin_bswap32(v193);
                                        m248 = t83;
                                    }
                                    m252 = m248;
                                    m250 = r23;
                                } else {
                                    u64 v195 = At<u64>(a1, 0x20);
                                    u64 v196 = At<u64>(a1, 0x8);
                                    u64 t84 = (u64)((u8*)v195) + v196;
                                    u32 v197 = At<u32>((void*)t84, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v196 + 0x4;
                                    u64 v198 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v198 + 0x4;
                                    u32 m249;
                                    if (m13 == 0) {
                                        u32 t85 = (u32)__builtin_bswap32(v197);
                                        m249 = t85;
                                    } else {
                                        m249 = v197;
                                    }
                                    m252 = m249;
                                    m250 = m12;
                                }
                                self->mUnk200 = m252;
                                m265 = m250;
                            } else {
                                u64 m263;
                                if (m9 != 0x6691D69Fu) {
                                    u64 v199 = At<u64>(a1, 0x8);
                                    u64 m256;
                                    if (m14 == 0) {
                                        u64 v200 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v199;
                                        u64 t86 = (u64)(v200 + (u64)m14);
                                        At<u64>(a1, 0x30) = t86;
                                        m256 = m12;
                                    } else {
                                        u64 v201 = At<u64>(a1, 0x10);
                                        u64 m253;
                                        u64 l8 = (u64)m14;
                                        u64 l9 = v199;
                                        for (;;) {
                                            u64 t87 = (u64)(v201 - l9);
                                            u64 t88 = (u64)((l8 < t87) ? l8 : t87);
                                            if (t88 == 0) {
                                                u64 v202 = At<u64>(a1, 0x0);
                                                u64 v203 = At<u64>((void*)v202, 0x20);
                                                u64 r24 = ((u64 (*)(void*, u64))v203)(a1, l8);
                                                if ((((u32)r24 >> 0) & 1) != 0) {
                                                    u64 v204 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t89 = (u64)(v204 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t89;
                                                    m253 = r24;
                                                    break;
                                                } else {
                                                    m253 = r24;
                                                    break;
                                                }
                                            } else {
                                                u64 t90 = (u64)(t88 + l9);
                                                u64 t91 = (u64)(l8 - t88);
                                                if ((u8*)l8 != (u8*)t88) {
                                                    u64 nl8 = t91;
                                                    u64 nl9 = t90;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v205 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t90;
                                                    u64 t92 = (u64)(v205 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t92;
                                                    m253 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m256 = m253;
                                    }
                                    m263 = m256;
                                } else {
                                    u32 v206 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xA8) = 0x0;
                                    u32 m262;
                                    u64 m260;
                                    if (v206 == 0) {
                                        u64 r25 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                        u32 v207 = At<u32>(frame, 0xA8);
                                        u32 v208 = At<u32>(a1, 0x38);
                                        u32 m258;
                                        if (v208 != 0) {
                                            m258 = v207;
                                        } else {
                                            u32 t93 = (u32)__builtin_bswap32(v207);
                                            m258 = t93;
                                        }
                                        m262 = m258;
                                        m260 = r25;
                                    } else {
                                        u64 v209 = At<u64>(a1, 0x20);
                                        u64 v210 = At<u64>(a1, 0x8);
                                        u64 t94 = (u64)((u8*)v209) + v210;
                                        u32 v211 = At<u32>((void*)t94, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v210 + 0x4;
                                        u64 v212 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v212 + 0x4;
                                        u32 m259;
                                        if (m13 == 0) {
                                            u32 t95 = (u32)__builtin_bswap32(v211);
                                            m259 = t95;
                                        } else {
                                            m259 = v211;
                                        }
                                        m262 = m259;
                                        m260 = m12;
                                    }
                                    self->mUnk1F8 = m262;
                                    m263 = m260;
                                }
                                m265 = m263;
                            }
                            m323 = m265;
                        } else {
                            u64 m321;
                            if (m9 == 0x5E255091u) {
                                u64 r26 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                u64 m307;
                                if ((u8*)((frame + 0xA8)) == (u8*)self) {
                                    u64 v213 = At<u64>(frame, 0xC0);
                                    u64 v214 = At<u64>(frame, 0xB0);
                                    u64 v215 = At<u64>(frame, 0xC8);
                                    u64 v216 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v216, 0x0) = v215;
                                    u32 v217 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v216, 0x7) = v217;
                                    u64 m283;
                                    if ((u8*)v214 == (u8*)v213) {
                                        m283 = r26;
                                    } else {
                                        u64 m277;
                                        if (v213 == 0) {
                                            m277 = r26;
                                        } else {
                                            u64 v218 = At<u64>(G_710182C348, 0x10);
                                            u64 v219 = At<u64>(G_710182C348, 0);
                                            u64 t96 = (u64)(v213 - v219);
                                            u64 t97 = (u64)(t96 >> 17);
                                            u64 t98 = (u64)(t97 & 0x7FFFFFFFFFF8ull);
                                            u64 t99 = (u64)((u8*)v218) + t98;
                                            u64 v220 = At<u64>((void*)t99, 0x0);
                                            u64 v221 = At<u64>(G_710182C368, 0);
                                            u64 t100 = (u64)((v220 == 0x0ull) ? v221 : v220);
                                            u64 m271;
                                            if (t100 == 0) {
                                                m271 = t100;
                                            } else {
                                                u64 v222 = At<u64>((void*)t100, 0x0);
                                                u64 v223 = At<u64>((void*)v222, 0x30);
                                                u64 r27 = ((u64 (*)(u64, u64))v223)(t100, v213);
                                                m271 = r27;
                                            }
                                            m277 = m271;
                                        }
                                        m283 = m277;
                                    }
                                    m307 = m283;
                                } else {
                                    u64 v224 = self->mUnk18;
                                    self->mUnk10 = 0x0;
                                    u64 m301;
                                    if (v224 == 0) {
                                        m301 = r26;
                                    } else {
                                        u64 v225 = At<u64>(self, 0x8);
                                        u64 m295;
                                        if ((u8*)v225 != (u8*)v224) {
                                            u64 v226 = At<u64>(G_710182C348, 0x10);
                                            u64 v227 = At<u64>(G_710182C348, 0);
                                            u64 t101 = (u64)(v224 - v227);
                                            u64 t102 = (u64)(t101 >> 17);
                                            u64 t103 = (u64)(t102 & 0x7FFFFFFFFFF8ull);
                                            u64 t104 = (u64)((u8*)v226) + t103;
                                            u64 v228 = At<u64>((void*)t104, 0x0);
                                            u64 v229 = At<u64>(G_710182C368, 0);
                                            u64 t105 = (u64)((v228 == 0x0ull) ? v229 : v228);
                                            u64 m289;
                                            if (t105 == 0) {
                                                m289 = t105;
                                            } else {
                                                u64 v230 = At<u64>((void*)t105, 0x0);
                                                u64 v231 = At<u64>((void*)v230, 0x30);
                                                u64 r28 = ((u64 (*)(u64, u64))v231)(t105, v224);
                                                m289 = r28;
                                            }
                                            m295 = m289;
                                        } else {
                                            m295 = r26;
                                        }
                                        m301 = m295;
                                    }
                                    u64 v232 = At<u64>(frame, 0xA8);
                                    u64 v233 = At<u64>(frame, 0xB0);
                                    self->mUnk00 = v232;
                                    At<u64>(self, 0x8) = 0x0;
                                    if (v233 != 0) {
                                        if (v233 == (u64)(u64)((frame + 0xA8))) {
                                            At<void*>(self, 0x8) = self;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                            At<u64>(self, 0x8) = v233;
                                        }
                                    } else {
                                        At<void*>(frame, 0xB0) = (frame + 0xA8);
                                    }
                                    u32 v234 = At<u32>(frame, 0xB8);
                                    u32 v235 = At<u32>(frame, 0xBC);
                                    self->mUnk10 = v234;
                                    self->mUnk14 = v235;
                                    u64 v236 = At<u64>(frame, 0xC0);
                                    u64 v237 = At<u64>(frame, 0xC8);
                                    u64 v238 = At<u64>(frame, 0x8);
                                    self->mUnk18 = v236;
                                    At<u64>((void*)v238, 0x0) = v237;
                                    u32 v239 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v238, 0x7) = v239;
                                    m307 = m301;
                                }
                                m321 = m307;
                            } else {
                                u64 m319;
                                if (m9 != 0x6623A5DBu) {
                                    u64 v240 = At<u64>(a1, 0x8);
                                    u64 m312;
                                    if (m14 == 0) {
                                        u64 v241 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v240;
                                        u64 t106 = (u64)(v241 + (u64)m14);
                                        At<u64>(a1, 0x30) = t106;
                                        m312 = m12;
                                    } else {
                                        u64 v242 = At<u64>(a1, 0x10);
                                        u64 m309;
                                        u64 l10 = (u64)m14;
                                        u64 l11 = v240;
                                        for (;;) {
                                            u64 t107 = (u64)(v242 - l11);
                                            u64 t108 = (u64)((l10 < t107) ? l10 : t107);
                                            if (t108 == 0) {
                                                u64 v243 = At<u64>(a1, 0x0);
                                                u64 v244 = At<u64>((void*)v243, 0x20);
                                                u64 r29 = ((u64 (*)(void*, u64))v244)(a1, l10);
                                                if ((((u32)r29 >> 0) & 1) != 0) {
                                                    u64 v245 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l11;
                                                    u64 t109 = (u64)(v245 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t109;
                                                    m309 = r29;
                                                    break;
                                                } else {
                                                    m309 = r29;
                                                    break;
                                                }
                                            } else {
                                                u64 t110 = (u64)(t108 + l11);
                                                u64 t111 = (u64)(l10 - t108);
                                                if ((u8*)l10 != (u8*)t108) {
                                                    u64 nl10 = t111;
                                                    u64 nl11 = t110;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    u64 v246 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t110;
                                                    u64 t112 = (u64)(v246 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t112;
                                                    m309 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m312 = m309;
                                    }
                                    m319 = m312;
                                } else {
                                    u32 v247 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xA8) = 0x0;
                                    u32 m318;
                                    u64 m316;
                                    if (v247 == 0) {
                                        u64 r30 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                        u32 v248 = At<u32>(frame, 0xA8);
                                        u32 v249 = At<u32>(a1, 0x38);
                                        u32 m314;
                                        if (v249 != 0) {
                                            m314 = v248;
                                        } else {
                                            u32 t113 = (u32)__builtin_bswap32(v248);
                                            m314 = t113;
                                        }
                                        m318 = m314;
                                        m316 = r30;
                                    } else {
                                        u64 v250 = At<u64>(a1, 0x20);
                                        u64 v251 = At<u64>(a1, 0x8);
                                        u64 t114 = (u64)((u8*)v250) + v251;
                                        u32 v252 = At<u32>((void*)t114, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v251 + 0x4;
                                        u64 v253 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v253 + 0x4;
                                        u32 m315;
                                        if (m13 == 0) {
                                            u32 t115 = (u32)__builtin_bswap32(v252);
                                            m315 = t115;
                                        } else {
                                            m315 = v252;
                                        }
                                        m318 = m315;
                                        m316 = m12;
                                    }
                                    self->mUnk220 = m318;
                                    m319 = m316;
                                }
                                m321 = m319;
                            }
                            m323 = m321;
                        }
                        m325 = m323;
                    }
                    m327 = m325;
                }
                m643 = m327;
            } else {
                u64 m641;
                if ((s32)m9 <= (s32)0xD2896CD0u) {
                    u64 m454;
                    if ((s32)m9 > (s32)0xBBFCA475u) {
                        u64 m426;
                        if (m9 == 0xBBFCA476u) {
                            u64 r31 = Fn_ReadIdGuid16D604((frame + 0xA8), a1);
                            u64 v254 = At<u64>(frame, 0xA8);
                            u64 v255 = At<u64>(frame, 0xB0);
                            u64 v256 = At<u64>(frame, 0x50);
                            At<u64>((void*)v256, 0x0) = v254;
                            At<u64>((void*)v256, 0x8) = v255;
                            u32 v257 = At<u32>(frame, 0xB8);
                            At<u32>((void*)v256, 0x10) = v257;
                            m426 = r31;
                        } else {
                            u64 m424;
                            if (m9 == 0xCBD03953u) {
                                u64 r32 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                u64 v258 = At<u64>(frame, 0x78);
                                u64 m371;
                                if ((u8*)((frame + 0xA8)) == (u8*)v258) {
                                    u64 v259 = At<u64>(frame, 0xC0);
                                    u64 v260 = At<u64>(frame, 0xB0);
                                    u64 v261 = At<u64>(frame, 0xC8);
                                    u64 v262 = At<u64>(frame, 0x28);
                                    At<u64>((void*)v262, 0x0) = v261;
                                    u32 v263 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v262, 0x7) = v263;
                                    u64 m345;
                                    if ((u8*)v260 == (u8*)v259) {
                                        m345 = r32;
                                    } else {
                                        u64 m339;
                                        if (v259 == 0) {
                                            m339 = r32;
                                        } else {
                                            u64 v264 = At<u64>(G_710182C348, 0x10);
                                            u64 v265 = At<u64>(G_710182C348, 0);
                                            u64 t116 = (u64)(v259 - v265);
                                            u64 t117 = (u64)(t116 >> 17);
                                            u64 t118 = (u64)(t117 & 0x7FFFFFFFFFF8ull);
                                            u64 t119 = (u64)((u8*)v264) + t118;
                                            u64 v266 = At<u64>((void*)t119, 0x0);
                                            u64 v267 = At<u64>(G_710182C368, 0);
                                            u64 t120 = (u64)((v266 == 0x0ull) ? v267 : v266);
                                            u64 m333;
                                            if (t120 == 0) {
                                                m333 = t120;
                                            } else {
                                                u64 v268 = At<u64>((void*)t120, 0x0);
                                                u64 v269 = At<u64>((void*)v268, 0x30);
                                                u64 r33 = ((u64 (*)(u64, u64))v269)(t120, v259);
                                                m333 = r33;
                                            }
                                            m339 = m333;
                                        }
                                        m345 = m339;
                                    }
                                    m371 = m345;
                                } else {
                                    u64 v270 = self->mUnkD8;
                                    self->mUnkD0 = 0x0;
                                    u64 m363;
                                    if (v270 == 0) {
                                        m363 = r32;
                                    } else {
                                        u64 v271 = self->mUnkC8;
                                        u64 m357;
                                        if ((u8*)v271 != (u8*)v270) {
                                            u64 v272 = At<u64>(G_710182C348, 0x10);
                                            u64 v273 = At<u64>(G_710182C348, 0);
                                            u64 t121 = (u64)(v270 - v273);
                                            u64 t122 = (u64)(t121 >> 17);
                                            u64 t123 = (u64)(t122 & 0x7FFFFFFFFFF8ull);
                                            u64 t124 = (u64)((u8*)v272) + t123;
                                            u64 v274 = At<u64>((void*)t124, 0x0);
                                            u64 v275 = At<u64>(G_710182C368, 0);
                                            u64 t125 = (u64)((v274 == 0x0ull) ? v275 : v274);
                                            u64 m351;
                                            if (t125 == 0) {
                                                m351 = t125;
                                            } else {
                                                u64 v276 = At<u64>((void*)t125, 0x0);
                                                u64 v277 = At<u64>((void*)v276, 0x30);
                                                u64 r34 = ((u64 (*)(u64, u64))v277)(t125, v270);
                                                m351 = r34;
                                            }
                                            m357 = m351;
                                        } else {
                                            m357 = r32;
                                        }
                                        m363 = m357;
                                    }
                                    u64 v278 = At<u64>(frame, 0xA8);
                                    u64 v279 = At<u64>(frame, 0xB0);
                                    self->mUnkC0 = v278;
                                    self->mUnkC8 = 0x0;
                                    if (v279 != 0) {
                                        u64 m365;
                                        if (v279 == (u64)(u64)((frame + 0xA8))) {
                                            u64 v280 = At<u64>(frame, 0x78);
                                            m365 = v280;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                            m365 = v279;
                                        }
                                        self->mUnkC8 = m365;
                                    } else {
                                        At<void*>(frame, 0xB0) = (frame + 0xA8);
                                    }
                                    u32 v281 = At<u32>(frame, 0xB8);
                                    u32 v282 = At<u32>(frame, 0xBC);
                                    self->mUnkD0 = v281;
                                    self->mUnkD4 = v282;
                                    u64 v283 = At<u64>(frame, 0xC0);
                                    u64 v284 = At<u64>(frame, 0xC8);
                                    u64 v285 = At<u64>(frame, 0x28);
                                    self->mUnkD8 = v283;
                                    At<u64>((void*)v285, 0x0) = v284;
                                    u32 v286 = At<u32>(frame, 0xCF);
                                    At<u32>((void*)v285, 0x7) = v286;
                                    m371 = m363;
                                }
                                m424 = m371;
                            } else {
                                u64 m422;
                                if (m9 != 0xD21492A5u) {
                                    u64 v287 = At<u64>(a1, 0x8);
                                    u64 m376;
                                    if (m14 == 0) {
                                        u64 v288 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v287;
                                        u64 t126 = (u64)(v288 + (u64)m14);
                                        At<u64>(a1, 0x30) = t126;
                                        m376 = m12;
                                    } else {
                                        u64 v289 = At<u64>(a1, 0x10);
                                        u64 m373;
                                        u64 l12 = (u64)m14;
                                        u64 l13 = v287;
                                        for (;;) {
                                            u64 t127 = (u64)(v289 - l13);
                                            u64 t128 = (u64)((l12 < t127) ? l12 : t127);
                                            if (t128 == 0) {
                                                u64 v290 = At<u64>(a1, 0x0);
                                                u64 v291 = At<u64>((void*)v290, 0x20);
                                                u64 r35 = ((u64 (*)(void*, u64))v291)(a1, l12);
                                                if ((((u32)r35 >> 0) & 1) != 0) {
                                                    u64 v292 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l13;
                                                    u64 t129 = (u64)(v292 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t129;
                                                    m373 = r35;
                                                    break;
                                                } else {
                                                    m373 = r35;
                                                    break;
                                                }
                                            } else {
                                                u64 t130 = (u64)(t128 + l13);
                                                u64 t131 = (u64)(l12 - t128);
                                                if ((u8*)l12 != (u8*)t128) {
                                                    u64 nl12 = t131;
                                                    u64 nl13 = t130;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    u64 v293 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t130;
                                                    u64 t132 = (u64)(v293 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t132;
                                                    m373 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m376 = m373;
                                    }
                                    m422 = m376;
                                } else {
                                    u64 r36 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                    u64 v294 = At<u64>(frame, 0x70);
                                    u64 m420;
                                    if ((u8*)((frame + 0xA8)) == (u8*)v294) {
                                        u64 v295 = At<u64>(frame, 0xC0);
                                        u64 v296 = At<u64>(frame, 0xB0);
                                        u64 v297 = At<u64>(frame, 0xC8);
                                        u64 v298 = At<u64>(frame, 0x20);
                                        At<u64>((void*)v298, 0x0) = v297;
                                        u32 v299 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v298, 0x7) = v299;
                                        u64 m394;
                                        if ((u8*)v296 == (u8*)v295) {
                                            m394 = r36;
                                        } else {
                                            u64 m388;
                                            if (v295 == 0) {
                                                m388 = r36;
                                            } else {
                                                u64 v300 = At<u64>(G_710182C348, 0x10);
                                                u64 v301 = At<u64>(G_710182C348, 0);
                                                u64 t133 = (u64)(v295 - v301);
                                                u64 t134 = (u64)(t133 >> 17);
                                                u64 t135 = (u64)(t134 & 0x7FFFFFFFFFF8ull);
                                                u64 t136 = (u64)((u8*)v300) + t135;
                                                u64 v302 = At<u64>((void*)t136, 0x0);
                                                u64 v303 = At<u64>(G_710182C368, 0);
                                                u64 t137 = (u64)((v302 == 0x0ull) ? v303 : v302);
                                                u64 m382;
                                                if (t137 == 0) {
                                                    m382 = t137;
                                                } else {
                                                    u64 v304 = At<u64>((void*)t137, 0x0);
                                                    u64 v305 = At<u64>((void*)v304, 0x30);
                                                    u64 r37 = ((u64 (*)(u64, u64))v305)(t137, v295);
                                                    m382 = r37;
                                                }
                                                m388 = m382;
                                            }
                                            m394 = m388;
                                        }
                                        m420 = m394;
                                    } else {
                                        u64 v306 = self->mUnkA8;
                                        self->mUnkA0 = 0x0;
                                        u64 m412;
                                        if (v306 == 0) {
                                            m412 = r36;
                                        } else {
                                            u64 v307 = self->mUnk98;
                                            u64 m406;
                                            if ((u8*)v307 != (u8*)v306) {
                                                u64 v308 = At<u64>(G_710182C348, 0x10);
                                                u64 v309 = At<u64>(G_710182C348, 0);
                                                u64 t138 = (u64)(v306 - v309);
                                                u64 t139 = (u64)(t138 >> 17);
                                                u64 t140 = (u64)(t139 & 0x7FFFFFFFFFF8ull);
                                                u64 t141 = (u64)((u8*)v308) + t140;
                                                u64 v310 = At<u64>((void*)t141, 0x0);
                                                u64 v311 = At<u64>(G_710182C368, 0);
                                                u64 t142 = (u64)((v310 == 0x0ull) ? v311 : v310);
                                                u64 m400;
                                                if (t142 == 0) {
                                                    m400 = t142;
                                                } else {
                                                    u64 v312 = At<u64>((void*)t142, 0x0);
                                                    u64 v313 = At<u64>((void*)v312, 0x30);
                                                    u64 r38 = ((u64 (*)(u64, u64))v313)(t142, v306);
                                                    m400 = r38;
                                                }
                                                m406 = m400;
                                            } else {
                                                m406 = r36;
                                            }
                                            m412 = m406;
                                        }
                                        u64 v314 = At<u64>(frame, 0xA8);
                                        u64 v315 = At<u64>(frame, 0xB0);
                                        self->mUnk90 = v314;
                                        self->mUnk98 = 0x0;
                                        if (v315 != 0) {
                                            u64 m414;
                                            if (v315 == (u64)(u64)((frame + 0xA8))) {
                                                u64 v316 = At<u64>(frame, 0x70);
                                                m414 = v316;
                                            } else {
                                                At<void*>(frame, 0xB0) = (frame + 0xA8);
                                                m414 = v315;
                                            }
                                            self->mUnk98 = m414;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                        }
                                        u32 v317 = At<u32>(frame, 0xB8);
                                        u32 v318 = At<u32>(frame, 0xBC);
                                        self->mUnkA0 = v317;
                                        self->mUnkA4 = v318;
                                        u64 v319 = At<u64>(frame, 0xC0);
                                        u64 v320 = At<u64>(frame, 0xC8);
                                        u64 v321 = At<u64>(frame, 0x20);
                                        self->mUnkA8 = v319;
                                        At<u64>((void*)v321, 0x0) = v320;
                                        u32 v322 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v321, 0x7) = v322;
                                        m420 = m412;
                                    }
                                    m422 = m420;
                                }
                                m424 = m422;
                            }
                            m426 = m424;
                        }
                        m454 = m426;
                    } else {
                        u64 m452;
                        if (m9 == 0x83E9B930u) {
                            u32 v323 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0xA8) = 0x0;
                            u32 m432;
                            u64 m430;
                            if (v323 == 0) {
                                u64 r39 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                u32 v324 = At<u32>(frame, 0xA8);
                                u32 v325 = At<u32>(a1, 0x38);
                                u32 m428;
                                if (v325 != 0) {
                                    m428 = v324;
                                } else {
                                    u32 t143 = (u32)__builtin_bswap32(v324);
                                    m428 = t143;
                                }
                                m432 = m428;
                                m430 = r39;
                            } else {
                                u64 v326 = At<u64>(a1, 0x20);
                                u64 v327 = At<u64>(a1, 0x8);
                                u64 t144 = (u64)((u8*)v326) + v327;
                                u32 v328 = At<u32>((void*)t144, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v327 + 0x4;
                                u64 v329 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v329 + 0x4;
                                u32 m429;
                                if (m13 == 0) {
                                    u32 t145 = (u32)__builtin_bswap32(v328);
                                    m429 = t145;
                                } else {
                                    m429 = v328;
                                }
                                m432 = m429;
                                m430 = m12;
                            }
                            self->mUnk21C = m432;
                            m452 = m430;
                        } else {
                            u64 m450;
                            if (m9 == 0x93D34502u) {
                                u32 v330 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xA8) = 0x0;
                                u32 m437;
                                u64 m435;
                                if (v330 == 0) {
                                    u64 r40 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                    u32 v331 = At<u32>(frame, 0xA8);
                                    u32 v332 = At<u32>(a1, 0x38);
                                    u32 m433;
                                    if (v332 != 0) {
                                        m433 = v331;
                                    } else {
                                        u32 t146 = (u32)__builtin_bswap32(v331);
                                        m433 = t146;
                                    }
                                    m437 = m433;
                                    m435 = r40;
                                } else {
                                    u64 v333 = At<u64>(a1, 0x20);
                                    u64 v334 = At<u64>(a1, 0x8);
                                    u64 t147 = (u64)((u8*)v333) + v334;
                                    u32 v335 = At<u32>((void*)t147, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v334 + 0x4;
                                    u64 v336 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v336 + 0x4;
                                    u32 m434;
                                    if (m13 == 0) {
                                        u32 t148 = (u32)__builtin_bswap32(v335);
                                        m434 = t148;
                                    } else {
                                        m434 = v335;
                                    }
                                    m437 = m434;
                                    m435 = m12;
                                }
                                self->mUnk224 = m437;
                                m450 = m435;
                            } else {
                                u64 m448;
                                if (m9 != 0xAE0DFCE5u) {
                                    u64 v337 = At<u64>(a1, 0x8);
                                    u64 m441;
                                    if (m14 == 0) {
                                        u64 v338 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v337;
                                        u64 t149 = (u64)(v338 + (u64)m14);
                                        At<u64>(a1, 0x30) = t149;
                                        m441 = m12;
                                    } else {
                                        u64 v339 = At<u64>(a1, 0x10);
                                        u64 m438;
                                        u64 l14 = (u64)m14;
                                        u64 l15 = v337;
                                        for (;;) {
                                            u64 t150 = (u64)(v339 - l15);
                                            u64 t151 = (u64)((l14 < t150) ? l14 : t150);
                                            if (t151 == 0) {
                                                u64 v340 = At<u64>(a1, 0x0);
                                                u64 v341 = At<u64>((void*)v340, 0x20);
                                                u64 r41 = ((u64 (*)(void*, u64))v341)(a1, l14);
                                                if ((((u32)r41 >> 0) & 1) != 0) {
                                                    u64 v342 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l15;
                                                    u64 t152 = (u64)(v342 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t152;
                                                    m438 = r41;
                                                    break;
                                                } else {
                                                    m438 = r41;
                                                    break;
                                                }
                                            } else {
                                                u64 t153 = (u64)(t151 + l15);
                                                u64 t154 = (u64)(l14 - t151);
                                                if ((u8*)l14 != (u8*)t151) {
                                                    u64 nl14 = t154;
                                                    u64 nl15 = t153;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    u64 v343 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t153;
                                                    u64 t155 = (u64)(v343 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t155;
                                                    m438 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m441 = m438;
                                    }
                                    m448 = m441;
                                } else {
                                    u32 v344 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xA8) = 0x0;
                                    u32 m447;
                                    u64 m445;
                                    if (v344 == 0) {
                                        u64 r42 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                        u32 v345 = At<u32>(frame, 0xA8);
                                        u32 v346 = At<u32>(a1, 0x38);
                                        u32 m443;
                                        if (v346 != 0) {
                                            m443 = v345;
                                        } else {
                                            u32 t156 = (u32)__builtin_bswap32(v345);
                                            m443 = t156;
                                        }
                                        m447 = m443;
                                        m445 = r42;
                                    } else {
                                        u64 v347 = At<u64>(a1, 0x20);
                                        u64 v348 = At<u64>(a1, 0x8);
                                        u64 t157 = (u64)((u8*)v347) + v348;
                                        u32 v349 = At<u32>((void*)t157, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v348 + 0x4;
                                        u64 v350 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v350 + 0x4;
                                        u32 m444;
                                        if (m13 == 0) {
                                            u32 t158 = (u32)__builtin_bswap32(v349);
                                            m444 = t158;
                                        } else {
                                            m444 = v349;
                                        }
                                        m447 = m444;
                                        m445 = m12;
                                    }
                                    self->mUnk228 = m447;
                                    m448 = m445;
                                }
                                m450 = m448;
                            }
                            m452 = m450;
                        }
                        m454 = m452;
                    }
                    m641 = m454;
                } else {
                    u64 m639;
                    if ((s32)m9 <= (s32)0xF7854C4Au) {
                        u64 m558;
                        if (m9 == 0xD2896CD1u) {
                            u64 r43 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                            u64 v351 = At<u64>(frame, 0x98);
                            u64 m498;
                            if ((u8*)((frame + 0xA8)) == (u8*)v351) {
                                u64 v352 = At<u64>(frame, 0xC0);
                                u64 v353 = At<u64>(frame, 0xB0);
                                u64 v354 = At<u64>(frame, 0xC8);
                                u64 v355 = At<u64>(frame, 0x48);
                                At<u64>((void*)v355, 0x0) = v354;
                                u32 v356 = At<u32>(frame, 0xCF);
                                At<u32>((void*)v355, 0x7) = v356;
                                u64 m472;
                                if ((u8*)v353 == (u8*)v352) {
                                    m472 = r43;
                                } else {
                                    u64 m466;
                                    if (v352 == 0) {
                                        m466 = r43;
                                    } else {
                                        u64 v357 = At<u64>(G_710182C348, 0x10);
                                        u64 v358 = At<u64>(G_710182C348, 0);
                                        u64 t159 = (u64)(v352 - v358);
                                        u64 t160 = (u64)(t159 >> 17);
                                        u64 t161 = (u64)(t160 & 0x7FFFFFFFFFF8ull);
                                        u64 t162 = (u64)((u8*)v357) + t161;
                                        u64 v359 = At<u64>((void*)t162, 0x0);
                                        u64 v360 = At<u64>(G_710182C368, 0);
                                        u64 t163 = (u64)((v359 == 0x0ull) ? v360 : v359);
                                        u64 m460;
                                        if (t163 == 0) {
                                            m460 = t163;
                                        } else {
                                            u64 v361 = At<u64>((void*)t163, 0x0);
                                            u64 v362 = At<u64>((void*)v361, 0x30);
                                            u64 r44 = ((u64 (*)(u64, u64))v362)(t163, v352);
                                            m460 = r44;
                                        }
                                        m466 = m460;
                                    }
                                    m472 = m466;
                                }
                                m498 = m472;
                            } else {
                                u64 v363 = self->mUnk198;
                                self->mUnk190 = 0x0;
                                u64 m490;
                                if (v363 == 0) {
                                    m490 = r43;
                                } else {
                                    u64 v364 = self->mUnk188;
                                    u64 m484;
                                    if ((u8*)v364 != (u8*)v363) {
                                        u64 v365 = At<u64>(G_710182C348, 0x10);
                                        u64 v366 = At<u64>(G_710182C348, 0);
                                        u64 t164 = (u64)(v363 - v366);
                                        u64 t165 = (u64)(t164 >> 17);
                                        u64 t166 = (u64)(t165 & 0x7FFFFFFFFFF8ull);
                                        u64 t167 = (u64)((u8*)v365) + t166;
                                        u64 v367 = At<u64>((void*)t167, 0x0);
                                        u64 v368 = At<u64>(G_710182C368, 0);
                                        u64 t168 = (u64)((v367 == 0x0ull) ? v368 : v367);
                                        u64 m478;
                                        if (t168 == 0) {
                                            m478 = t168;
                                        } else {
                                            u64 v369 = At<u64>((void*)t168, 0x0);
                                            u64 v370 = At<u64>((void*)v369, 0x30);
                                            u64 r45 = ((u64 (*)(u64, u64))v370)(t168, v363);
                                            m478 = r45;
                                        }
                                        m484 = m478;
                                    } else {
                                        m484 = r43;
                                    }
                                    m490 = m484;
                                }
                                u64 v371 = At<u64>(frame, 0xA8);
                                u64 v372 = At<u64>(frame, 0xB0);
                                self->mUnk180 = v371;
                                self->mUnk188 = 0x0;
                                if (v372 != 0) {
                                    u64 m492;
                                    if (v372 == (u64)(u64)((frame + 0xA8))) {
                                        u64 v373 = At<u64>(frame, 0x98);
                                        m492 = v373;
                                    } else {
                                        At<void*>(frame, 0xB0) = (frame + 0xA8);
                                        m492 = v372;
                                    }
                                    self->mUnk188 = m492;
                                } else {
                                    At<void*>(frame, 0xB0) = (frame + 0xA8);
                                }
                                u32 v374 = At<u32>(frame, 0xB8);
                                u32 v375 = At<u32>(frame, 0xBC);
                                self->mUnk194 = v375;
                                u64 v376 = At<u64>(frame, 0xC0);
                                u64 v377 = At<u64>(frame, 0xC8);
                                u64 v378 = At<u64>(frame, 0x48);
                                self->mUnk190 = v374;
                                self->mUnk198 = v376;
                                At<u64>((void*)v378, 0x0) = v377;
                                u32 v379 = At<u32>(frame, 0xCF);
                                At<u32>((void*)v378, 0x7) = v379;
                                m498 = m490;
                            }
                            m558 = m498;
                        } else {
                            u64 m556;
                            if (m9 == 0xDBC2853Au) {
                                u32 v380 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xA8) = 0x0;
                                u32 m504;
                                u64 m502;
                                if (v380 == 0) {
                                    u64 r46 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                    u32 v381 = At<u32>(frame, 0xA8);
                                    u32 v382 = At<u32>(a1, 0x38);
                                    u32 m500;
                                    if (v382 != 0) {
                                        m500 = v381;
                                    } else {
                                        u32 t169 = (u32)__builtin_bswap32(v381);
                                        m500 = t169;
                                    }
                                    m504 = m500;
                                    m502 = r46;
                                } else {
                                    u64 v383 = At<u64>(a1, 0x20);
                                    u64 v384 = At<u64>(a1, 0x8);
                                    u64 t170 = (u64)((u8*)v383) + v384;
                                    u32 v385 = At<u32>((void*)t170, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v384 + 0x4;
                                    u64 v386 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v386 + 0x4;
                                    u32 m501;
                                    if (m13 == 0) {
                                        u32 t171 = (u32)__builtin_bswap32(v385);
                                        m501 = t171;
                                    } else {
                                        m501 = v385;
                                    }
                                    m504 = m501;
                                    m502 = m12;
                                }
                                self->mUnk208 = m504;
                                m556 = m502;
                            } else {
                                u64 m554;
                                if (m9 != 0xEA9272E8u) {
                                    u64 v387 = At<u64>(a1, 0x8);
                                    u64 m508;
                                    if (m14 == 0) {
                                        u64 v388 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v387;
                                        u64 t172 = (u64)(v388 + (u64)m14);
                                        At<u64>(a1, 0x30) = t172;
                                        m508 = m12;
                                    } else {
                                        u64 v389 = At<u64>(a1, 0x10);
                                        u64 m505;
                                        u64 l16 = (u64)m14;
                                        u64 l17 = v387;
                                        for (;;) {
                                            u64 t173 = (u64)(v389 - l17);
                                            u64 t174 = (u64)((l16 < t173) ? l16 : t173);
                                            if (t174 == 0) {
                                                u64 v390 = At<u64>(a1, 0x0);
                                                u64 v391 = At<u64>((void*)v390, 0x20);
                                                u64 r47 = ((u64 (*)(void*, u64))v391)(a1, l16);
                                                if ((((u32)r47 >> 0) & 1) != 0) {
                                                    u64 v392 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l17;
                                                    u64 t175 = (u64)(v392 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t175;
                                                    m505 = r47;
                                                    break;
                                                } else {
                                                    m505 = r47;
                                                    break;
                                                }
                                            } else {
                                                u64 t176 = (u64)(t174 + l17);
                                                u64 t177 = (u64)(l16 - t174);
                                                if ((u8*)l16 != (u8*)t174) {
                                                    u64 nl16 = t177;
                                                    u64 nl17 = t176;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    u64 v393 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t176;
                                                    u64 t178 = (u64)(v393 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t178;
                                                    m505 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m508 = m505;
                                    }
                                    m554 = m508;
                                } else {
                                    u64 r48 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                    u64 v394 = At<u64>(frame, 0x88);
                                    u64 m552;
                                    if ((u8*)((frame + 0xA8)) == (u8*)v394) {
                                        u64 v395 = At<u64>(frame, 0xC0);
                                        u64 v396 = At<u64>(frame, 0xB0);
                                        u64 v397 = At<u64>(frame, 0xC8);
                                        u64 v398 = At<u64>(frame, 0x38);
                                        At<u64>((void*)v398, 0x0) = v397;
                                        u32 v399 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v398, 0x7) = v399;
                                        u64 m526;
                                        if ((u8*)v396 == (u8*)v395) {
                                            m526 = r48;
                                        } else {
                                            u64 m520;
                                            if (v395 == 0) {
                                                m520 = r48;
                                            } else {
                                                u64 v400 = At<u64>(G_710182C348, 0x10);
                                                u64 v401 = At<u64>(G_710182C348, 0);
                                                u64 t179 = (u64)(v395 - v401);
                                                u64 t180 = (u64)(t179 >> 17);
                                                u64 t181 = (u64)(t180 & 0x7FFFFFFFFFF8ull);
                                                u64 t182 = (u64)((u8*)v400) + t181;
                                                u64 v402 = At<u64>((void*)t182, 0x0);
                                                u64 v403 = At<u64>(G_710182C368, 0);
                                                u64 t183 = (u64)((v402 == 0x0ull) ? v403 : v402);
                                                u64 m514;
                                                if (t183 == 0) {
                                                    m514 = t183;
                                                } else {
                                                    u64 v404 = At<u64>((void*)t183, 0x0);
                                                    u64 v405 = At<u64>((void*)v404, 0x30);
                                                    u64 r49 = ((u64 (*)(u64, u64))v405)(t183, v395);
                                                    m514 = r49;
                                                }
                                                m520 = m514;
                                            }
                                            m526 = m520;
                                        }
                                        m552 = m526;
                                    } else {
                                        u64 v406 = self->mUnk138;
                                        self->mUnk130 = 0x0;
                                        u64 m544;
                                        if (v406 == 0) {
                                            m544 = r48;
                                        } else {
                                            u64 v407 = self->mUnk128;
                                            u64 m538;
                                            if ((u8*)v407 != (u8*)v406) {
                                                u64 v408 = At<u64>(G_710182C348, 0x10);
                                                u64 v409 = At<u64>(G_710182C348, 0);
                                                u64 t184 = (u64)(v406 - v409);
                                                u64 t185 = (u64)(t184 >> 17);
                                                u64 t186 = (u64)(t185 & 0x7FFFFFFFFFF8ull);
                                                u64 t187 = (u64)((u8*)v408) + t186;
                                                u64 v410 = At<u64>((void*)t187, 0x0);
                                                u64 v411 = At<u64>(G_710182C368, 0);
                                                u64 t188 = (u64)((v410 == 0x0ull) ? v411 : v410);
                                                u64 m532;
                                                if (t188 == 0) {
                                                    m532 = t188;
                                                } else {
                                                    u64 v412 = At<u64>((void*)t188, 0x0);
                                                    u64 v413 = At<u64>((void*)v412, 0x30);
                                                    u64 r50 = ((u64 (*)(u64, u64))v413)(t188, v406);
                                                    m532 = r50;
                                                }
                                                m538 = m532;
                                            } else {
                                                m538 = r48;
                                            }
                                            m544 = m538;
                                        }
                                        u64 v414 = At<u64>(frame, 0xA8);
                                        u64 v415 = At<u64>(frame, 0xB0);
                                        self->mUnk120 = v414;
                                        self->mUnk128 = 0x0;
                                        if (v415 != 0) {
                                            u64 m546;
                                            if (v415 == (u64)(u64)((frame + 0xA8))) {
                                                u64 v416 = At<u64>(frame, 0x88);
                                                m546 = v416;
                                            } else {
                                                At<void*>(frame, 0xB0) = (frame + 0xA8);
                                                m546 = v415;
                                            }
                                            self->mUnk128 = m546;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                        }
                                        u32 v417 = At<u32>(frame, 0xB8);
                                        u32 v418 = At<u32>(frame, 0xBC);
                                        self->mUnk134 = v418;
                                        u64 v419 = At<u64>(frame, 0xC0);
                                        u64 v420 = At<u64>(frame, 0xC8);
                                        u64 v421 = At<u64>(frame, 0x38);
                                        self->mUnk130 = v417;
                                        self->mUnk138 = v419;
                                        At<u64>((void*)v421, 0x0) = v420;
                                        u32 v422 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v421, 0x7) = v422;
                                        m552 = m544;
                                    }
                                    m554 = m552;
                                }
                                m556 = m554;
                            }
                            m558 = m556;
                        }
                        m639 = m558;
                    } else {
                        u64 m637;
                        if ((s32)m9 > (s32)0x879B1BBu) {
                            u64 m616;
                            if (m9 == 0x879B1BCu) {
                                u32 v423 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xA8) = 0x0;
                                u32 m564;
                                u64 m562;
                                if (v423 == 0) {
                                    u64 r51 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                    u32 v424 = At<u32>(frame, 0xA8);
                                    u32 v425 = At<u32>(a1, 0x38);
                                    u32 m560;
                                    if (v425 != 0) {
                                        m560 = v424;
                                    } else {
                                        u32 t189 = (u32)__builtin_bswap32(v424);
                                        m560 = t189;
                                    }
                                    m564 = m560;
                                    m562 = r51;
                                } else {
                                    u64 v426 = At<u64>(a1, 0x20);
                                    u64 v427 = At<u64>(a1, 0x8);
                                    u64 t190 = (u64)((u8*)v426) + v427;
                                    u32 v428 = At<u32>((void*)t190, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v427 + 0x4;
                                    u64 v429 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v429 + 0x4;
                                    u32 m561;
                                    if (m13 == 0) {
                                        u32 t191 = (u32)__builtin_bswap32(v428);
                                        m561 = t191;
                                    } else {
                                        m561 = v428;
                                    }
                                    m564 = m561;
                                    m562 = m12;
                                }
                                self->mUnk210 = m564;
                                m616 = m562;
                            } else {
                                u64 m614;
                                if (m9 != 0x93D69F3u) {
                                    u64 v430 = At<u64>(a1, 0x8);
                                    u64 m568;
                                    if (m14 == 0) {
                                        u64 v431 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v430;
                                        u64 t192 = (u64)(v431 + (u64)m14);
                                        At<u64>(a1, 0x30) = t192;
                                        m568 = m12;
                                    } else {
                                        u64 v432 = At<u64>(a1, 0x10);
                                        u64 m565;
                                        u64 l18 = (u64)m14;
                                        u64 l19 = v430;
                                        for (;;) {
                                            u64 t193 = (u64)(v432 - l19);
                                            u64 t194 = (u64)((l18 < t193) ? l18 : t193);
                                            if (t194 == 0) {
                                                u64 v433 = At<u64>(a1, 0x0);
                                                u64 v434 = At<u64>((void*)v433, 0x20);
                                                u64 r52 = ((u64 (*)(void*, u64))v434)(a1, l18);
                                                if ((((u32)r52 >> 0) & 1) != 0) {
                                                    u64 v435 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l19;
                                                    u64 t195 = (u64)(v435 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t195;
                                                    m565 = r52;
                                                    break;
                                                } else {
                                                    m565 = r52;
                                                    break;
                                                }
                                            } else {
                                                u64 t196 = (u64)(t194 + l19);
                                                u64 t197 = (u64)(l18 - t194);
                                                if ((u8*)l18 != (u8*)t194) {
                                                    u64 nl18 = t197;
                                                    u64 nl19 = t196;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    u64 v436 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t196;
                                                    u64 t198 = (u64)(v436 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t198;
                                                    m565 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m568 = m565;
                                    }
                                    m614 = m568;
                                } else {
                                    u64 r53 = Fn_ReadKeyList1E2D58((frame + 0xA8), a1, 0x0);
                                    u64 v437 = At<u64>(frame, 0x68);
                                    u64 m612;
                                    if ((u8*)((frame + 0xA8)) == (u8*)v437) {
                                        u64 v438 = At<u64>(frame, 0xC0);
                                        u64 v439 = At<u64>(frame, 0xB0);
                                        u64 v440 = At<u64>(frame, 0xC8);
                                        u64 v441 = At<u64>(frame, 0x18);
                                        At<u64>((void*)v441, 0x0) = v440;
                                        u32 v442 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v441, 0x7) = v442;
                                        u64 m586;
                                        if ((u8*)v439 == (u8*)v438) {
                                            m586 = r53;
                                        } else {
                                            u64 m580;
                                            if (v438 == 0) {
                                                m580 = r53;
                                            } else {
                                                u64 v443 = At<u64>(G_710182C348, 0x10);
                                                u64 v444 = At<u64>(G_710182C348, 0);
                                                u64 t199 = (u64)(v438 - v444);
                                                u64 t200 = (u64)(t199 >> 17);
                                                u64 t201 = (u64)(t200 & 0x7FFFFFFFFFF8ull);
                                                u64 t202 = (u64)((u8*)v443) + t201;
                                                u64 v445 = At<u64>((void*)t202, 0x0);
                                                u64 v446 = At<u64>(G_710182C368, 0);
                                                u64 t203 = (u64)((v445 == 0x0ull) ? v446 : v445);
                                                u64 m574;
                                                if (t203 == 0) {
                                                    m574 = t203;
                                                } else {
                                                    u64 v447 = At<u64>((void*)t203, 0x0);
                                                    u64 v448 = At<u64>((void*)v447, 0x30);
                                                    u64 r54 = ((u64 (*)(u64, u64))v448)(t203, v438);
                                                    m574 = r54;
                                                }
                                                m580 = m574;
                                            }
                                            m586 = m580;
                                        }
                                        m612 = m586;
                                    } else {
                                        u64 v449 = self->mUnk78;
                                        self->mUnk70 = 0x0;
                                        u64 m604;
                                        if (v449 == 0) {
                                            m604 = r53;
                                        } else {
                                            u64 v450 = self->mUnk68;
                                            u64 m598;
                                            if ((u8*)v450 != (u8*)v449) {
                                                u64 v451 = At<u64>(G_710182C348, 0x10);
                                                u64 v452 = At<u64>(G_710182C348, 0);
                                                u64 t204 = (u64)(v449 - v452);
                                                u64 t205 = (u64)(t204 >> 17);
                                                u64 t206 = (u64)(t205 & 0x7FFFFFFFFFF8ull);
                                                u64 t207 = (u64)((u8*)v451) + t206;
                                                u64 v453 = At<u64>((void*)t207, 0x0);
                                                u64 v454 = At<u64>(G_710182C368, 0);
                                                u64 t208 = (u64)((v453 == 0x0ull) ? v454 : v453);
                                                u64 m592;
                                                if (t208 == 0) {
                                                    m592 = t208;
                                                } else {
                                                    u64 v455 = At<u64>((void*)t208, 0x0);
                                                    u64 v456 = At<u64>((void*)v455, 0x30);
                                                    u64 r55 = ((u64 (*)(u64, u64))v456)(t208, v449);
                                                    m592 = r55;
                                                }
                                                m598 = m592;
                                            } else {
                                                m598 = r53;
                                            }
                                            m604 = m598;
                                        }
                                        u64 v457 = At<u64>(frame, 0xA8);
                                        u64 v458 = At<u64>(frame, 0xB0);
                                        self->mUnk60 = v457;
                                        self->mUnk68 = 0x0;
                                        if (v458 != 0) {
                                            u64 m606;
                                            if (v458 == (u64)(u64)((frame + 0xA8))) {
                                                u64 v459 = At<u64>(frame, 0x68);
                                                m606 = v459;
                                            } else {
                                                At<void*>(frame, 0xB0) = (frame + 0xA8);
                                                m606 = v458;
                                            }
                                            self->mUnk68 = m606;
                                        } else {
                                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                                        }
                                        u32 v460 = At<u32>(frame, 0xB8);
                                        u32 v461 = At<u32>(frame, 0xBC);
                                        self->mUnk70 = v460;
                                        self->mUnk74 = v461;
                                        u64 v462 = At<u64>(frame, 0xC0);
                                        u64 v463 = At<u64>(frame, 0xC8);
                                        u64 v464 = At<u64>(frame, 0x18);
                                        self->mUnk78 = v462;
                                        At<u64>((void*)v464, 0x0) = v463;
                                        u32 v465 = At<u32>(frame, 0xCF);
                                        At<u32>((void*)v464, 0x7) = v465;
                                        m612 = m604;
                                    }
                                    m614 = m612;
                                }
                                m616 = m614;
                            }
                            m637 = m616;
                        } else {
                            u64 m635;
                            if (m9 == 0xF7854C4Bu) {
                                u32 v466 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xA8) = 0x0;
                                u32 m622;
                                u64 m620;
                                if (v466 == 0) {
                                    u64 r56 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                    u32 v467 = At<u32>(frame, 0xA8);
                                    u32 v468 = At<u32>(a1, 0x38);
                                    u32 m618;
                                    if (v468 != 0) {
                                        m618 = v467;
                                    } else {
                                        u32 t209 = (u32)__builtin_bswap32(v467);
                                        m618 = t209;
                                    }
                                    m622 = m618;
                                    m620 = r56;
                                } else {
                                    u64 v469 = At<u64>(a1, 0x20);
                                    u64 v470 = At<u64>(a1, 0x8);
                                    u64 t210 = (u64)((u8*)v469) + v470;
                                    u32 v471 = At<u32>((void*)t210, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v470 + 0x4;
                                    u64 v472 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v472 + 0x4;
                                    u32 m619;
                                    if (m13 == 0) {
                                        u32 t211 = (u32)__builtin_bswap32(v471);
                                        m619 = t211;
                                    } else {
                                        m619 = v471;
                                    }
                                    m622 = m619;
                                    m620 = m12;
                                }
                                self->mUnk214 = m622;
                                m635 = m620;
                            } else {
                                u64 m633;
                                if (m9 != 0xFE1B9E22u) {
                                    u64 v473 = At<u64>(a1, 0x8);
                                    u64 m626;
                                    if (m14 == 0) {
                                        u64 v474 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v473;
                                        u64 t212 = (u64)(v474 + (u64)m14);
                                        At<u64>(a1, 0x30) = t212;
                                        m626 = m12;
                                    } else {
                                        u64 v475 = At<u64>(a1, 0x10);
                                        u64 m623;
                                        u64 l20 = (u64)m14;
                                        u64 l21 = v473;
                                        for (;;) {
                                            u64 t213 = (u64)(v475 - l21);
                                            u64 t214 = (u64)((l20 < t213) ? l20 : t213);
                                            if (t214 == 0) {
                                                u64 v476 = At<u64>(a1, 0x0);
                                                u64 v477 = At<u64>((void*)v476, 0x20);
                                                u64 r57 = ((u64 (*)(void*, u64))v477)(a1, l20);
                                                if ((((u32)r57 >> 0) & 1) != 0) {
                                                    u64 v478 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l21;
                                                    u64 t215 = (u64)(v478 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t215;
                                                    m623 = r57;
                                                    break;
                                                } else {
                                                    m623 = r57;
                                                    break;
                                                }
                                            } else {
                                                u64 t216 = (u64)(t214 + l21);
                                                u64 t217 = (u64)(l20 - t214);
                                                if ((u8*)l20 != (u8*)t214) {
                                                    u64 nl20 = t217;
                                                    u64 nl21 = t216;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    u64 v479 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t216;
                                                    u64 t218 = (u64)(v479 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t218;
                                                    m623 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m626 = m623;
                                    }
                                    m633 = m626;
                                } else {
                                    u32 v480 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xA8) = 0x0;
                                    u32 m632;
                                    u64 m630;
                                    if (v480 == 0) {
                                        u64 r58 = Fn_CInputStream_Read(a1, (frame + 0xA8), 0x4, 0x0);
                                        u32 v481 = At<u32>(frame, 0xA8);
                                        u32 v482 = At<u32>(a1, 0x38);
                                        u32 m628;
                                        if (v482 != 0) {
                                            m628 = v481;
                                        } else {
                                            u32 t219 = (u32)__builtin_bswap32(v481);
                                            m628 = t219;
                                        }
                                        m632 = m628;
                                        m630 = r58;
                                    } else {
                                        u64 v483 = At<u64>(a1, 0x20);
                                        u64 v484 = At<u64>(a1, 0x8);
                                        u64 t220 = (u64)((u8*)v483) + v484;
                                        u32 v485 = At<u32>((void*)t220, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v484 + 0x4;
                                        u64 v486 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v486 + 0x4;
                                        u32 m629;
                                        if (m13 == 0) {
                                            u32 t221 = (u32)__builtin_bswap32(v485);
                                            m629 = t221;
                                        } else {
                                            m629 = v485;
                                        }
                                        m632 = m629;
                                        m630 = m12;
                                    }
                                    self->mUnk204 = m632;
                                    m633 = m630;
                                }
                                m635 = m633;
                            }
                            m637 = m635;
                        }
                        m639 = m637;
                    }
                    m641 = m639;
                }
                m643 = m641;
            }
            u32 t222 = (u32)((u32)l1 + 0x1u);
            if (t222 != t2) {
                u64 nl0 = m643;
                u64 nl1 = (u64)t222;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m645 = m643;
                break;
            }
        }
        m648 = m645;
    }
    return m648;
}
