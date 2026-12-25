// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D246C[] __asm__("g_71013D246C");
extern u8 G_71013D24A4[] __asm__("g_71013D24A4");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
u64 Fn_ReadProperties450F94(void*, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
u64 Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjC9256C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    f32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u8 mUnk60;  // 0x60
};

void InitC9256C(ObjC9256C* self, u8* a1, u64 a2);

// 0x7100C9256C
void InitC9256C(ObjC9256C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x0) = a2;
    At<u16>(frame, 0x10) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
        m16 = v1;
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
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 l2 = 0x659C404A;
        u64 l3 = 0x0;
        u64 l4 = 0xFFFFFFFFFFFFFFFF;
        u64 l5 = 0xADED761;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m26;
            u64 m25;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x10);
                m26 = v8;
                m25 = (u64)(u32)l2;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m25 = l2;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m29;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m29 = t4;
            } else {
                m29 = m26;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m41;
            u32 m42;
            u64 m40;
            u64 m38;
            u64 m39;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x10);
                u32 v16 = At<u32>(a1, 0x38);
                m41 = v16;
                m42 = v15;
                m40 = (u64)(u32)l5;
                m38 = (u64)(u32)m25;
                m39 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m41 = v13;
                m42 = v19;
                m40 = l5;
                m38 = m25;
                m39 = l4;
            }
            u32 m43;
            if (m41 == 0) {
                u32 t6 = (u32)(u32)(((m42 >> 8) & 0x00FF00FF) | ((m42 & 0x00FF00FF) << 8));
                m43 = t6;
            } else {
                m43 = m42;
            }
            void* m237;
            u64 m251;
            u64 m253;
            u64 m254;
            u64 m231;
            u64 m233;
            u64 m234;
            if ((s32)m29 <= (s32)(u32)m40) {
                u64 m86;
                u64 m88;
                u64 m89;
                u64 m71;
                u64 m73;
                u64 m74;
                if ((s32)m29 > (s32)0xB7054E63u) {
                    if (m29 != 0x686782Cu) {
                        if (m29 != 0xB7054E64u) {
                            goto tail1;
                        }
                        Fn_ReadProperty((u8*)self + 0x5C, a1);
                    } else {
                        Fn_ReadVector3((frame + 0x10), a1);
                        f32 v22 = At<f32>(frame, 0x18);
                        self->mUnk48 = v22;
                        u64 v23 = At<u64>(frame, 0x10);
                        self->mUnk40 = v23;
                    }
                    m71 = (u64)(u32)m38;
                    m73 = 0xFFFFFFFFFFFFFFFF;
                    m74 = (u64)(u32)m40;
                } else {
                    if (m29 != 0xB1629E56u) {
                        if (m29 != 0x8D5FCDDCu) {
                            goto tail1;
                        } else {
                            m237 = (u8*)self + 0x61;
                            goto tail0;
                        }
                    }
                    u32 v24 = (u32)At<u8>(a1, 0x29);
                    At<u8>(frame, 0x10) = 0x0;
                    u32 m61;
                    u64 m59;
                    if (v24 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                        u32 v25 = (u32)At<u8>(frame, 0x10);
                        m61 = v25;
                        m59 = (u64)(u32)m38;
                    } else {
                        u64 v26 = At<u64>(a1, 0x20);
                        u64 v27 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v26) + v27;
                        u32 v28 = (u32)At<u8>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v27 + 0x1;
                        u64 v29 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v29 + 0x1;
                        m61 = v28;
                        m59 = m38;
                    }
                    u32 t8 = (u32)((m61 != 0x0u) ? 1 : 0);
                    self->mUnk60 = (u8)t8;
                    m71 = m59;
                    m73 = m39;
                    m74 = m40;
                }
                m86 = m71;
                m88 = m73;
                m89 = m74;
                goto tail2;
                tail1:;
                {
                    Fn_CInputStream_Skip(a1, (u64)m43);
                    m86 = (u64)(u32)m38;
                    m88 = 0xFFFFFFFFFFFFFFFF;
                    m89 = (u64)(u32)m40;
                }
                tail2:;
                m231 = m86;
                m233 = m88;
                m234 = m89;
            } else {
                u64 m214;
                u64 m216;
                u64 m217;
                u64 m195;
                u64 m197;
                u64 m198;
                if ((s32)m29 > (s32)(u32)m38) {
                    u64 m125;
                    u64 m127;
                    u64 m128;
                    if (m29 != 0x6F9CC5EFu) {
                        if (m29 != 0x7D03642Eu) {
                            if (m29 != 0x659C404Bu) {
                                goto tail3;
                            } else {
                                m237 = (u8*)self + 0x62;
                                goto tail0;
                            }
                        }
                        Fn_ReadProperties450F94((u8*)self + 0x38, a1);
                        m125 = (u64)(u32)m38;
                        m127 = 0xFFFFFFFFFFFFFFFF;
                        m128 = (u64)(u32)m40;
                    } else {
                        u32 v31 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m102;
                        u32 m103;
                        u64 m100;
                        if (v31 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                            u32 v32 = At<u32>(frame, 0x10);
                            u32 v33 = At<u32>(a1, 0x38);
                            m102 = v33;
                            m103 = v32;
                            m100 = (u64)(u32)m38;
                        } else {
                            u64 v34 = At<u64>(a1, 0x20);
                            u64 v35 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v34) + v35;
                            u32 v36 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
                            u64 v37 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
                            m102 = m41;
                            m103 = v36;
                            m100 = m38;
                        }
                        u32 m104;
                        if (m102 == 0) {
                            u32 t10 = (u32)__builtin_bswap32(m103);
                            m104 = t10;
                        } else {
                            m104 = m103;
                        }
                        u64 m110;
                        u64 l6 = 0x7;
                        u64 l8 = (u64)(u64)G_71013D246C;
                        for (;;) {
                            u64 t11 = (u64)(l6 >> 1);
                            u64 t12 = (u64)(m39 ^ (l6 >> 1));
                            u64 t13 = (u64)(l6 + t12);
                            u64 t14 = (u64)&((u64*)(l8))[t11];
                            u32 v38 = At<u32>((void*)t14, 0x0);
                            u64 t15 = (u64)((v38 < m104) ? t13 : t11);
                            u64 t16 = (u64)((v38 < m104) ? (u64)((u64)t14 + 0x8) : l8);
                            if ((s64)t15 > (s64)0x0ull) {
                                u64 nl6 = t15;
                                u64 nl8 = t16;
                                l6 = nl6;
                                l8 = nl8;
                                continue;
                            } else {
                                m110 = t16;
                                break;
                            }
                        }
                        u32 m113;
                        if (m110 == (u64)(u64)G_71013D24A4) {
                            goto tail4;
                        }
                        {
                            u32 v39 = At<u32>((void*)m110, 0x0);
                            if (v39 > m104) {
                                goto tail4;
                            }
                            u32 v40 = At<u32>((void*)m110, 0x4);
                            m113 = v40;
                            goto tail5;
                        }
                        tail4:;
                        {
                            m113 = 0x0;
                        }
                        tail5:;
                        self->mUnk58 = m113;
                        m125 = m100;
                        m127 = m39;
                        m128 = m40;
                    }
                    m195 = m125;
                    m197 = m127;
                    m198 = m128;
                } else {
                    if (m29 != 0xADED762u) {
                        if (m29 != 0x5D5D1E87u) {
                            goto tail3;
                        }
                        Fn_ReadVector3((frame + 0x10), a1);
                        f32 v41 = At<f32>(frame, 0x18);
                        self->mUnk54 = v41;
                        u64 v42 = At<u64>(frame, 0x10);
                        At<u64>(self, 0x4C) = v42;
                    } else {
                        Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                        u64 v43 = At<u64>(frame, 0x8);
                        if ((u8*)((frame + 0x10)) == (u8*)v43) {
                            u64 v44 = At<u64>(frame, 0x30);
                            At<u64>(self, 0x28) = v44;
                            u64 v45 = At<u64>(frame, 0x28);
                            u64 v46 = At<u64>(frame, 0x18);
                            u32 v47 = At<u32>(frame, 0x37);
                            At<u32>(self, 0x2F) = v47;
                            if (!((u8*)v46 == (u8*)v45)) {
                                if (!(v45 == 0)) {
                                    u64 v48 = G_710182C358;
                                    u64 v49 = G_710182C348;
                                    u64 t17 = (u64)(v45 - v49);
                                    u64 t18 = (u64)(t17 >> 17);
                                    u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
                                    u64 t20 = (u64)((u8*)v48) + t19;
                                    u64 v50 = At<u64>((void*)t20, 0x0);
                                    u64 v51 = G_710182C368;
                                    u64 t21 = (u64)((v50 == 0x0ull) ? v51 : v50);
                                    if (!(t21 == 0)) {
                                        u64 v52 = At<u64>((void*)t21, 0x0);
                                        u64 v53 = At<u64>((void*)v52, 0x30);
                                        ((u64 (*)(u64, u64))v53)(t21, v45);
                                    }
                                }
                            }
                        } else {
                            u64 v54 = self->mUnk20;
                            self->mUnk18 = 0x0;
                            u64 v55 = self->mUnk10;
                            if (!((u8*)v55 == (u8*)v54)) {
                                Fn_Free(v54);
                            }
                            u64 v56 = At<u64>(frame, 0x10);
                            u64 v57 = At<u64>(frame, 0x18);
                            self->mUnk08 = v56;
                            self->mUnk10 = 0x0;
                            if (v57 != 0) {
                                u64 m162;
                                if (v57 == (u64)(u64)((frame + 0x10))) {
                                    u64 v58 = At<u64>(frame, 0x8);
                                    m162 = v58;
                                } else {
                                    At<void*>(frame, 0x18) = (frame + 0x10);
                                    m162 = v57;
                                }
                                self->mUnk10 = m162;
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);
                            }
                            u32 v59 = At<u32>(frame, 0x20);
                            u32 v60 = At<u32>(frame, 0x24);
                            self->mUnk18 = v59;
                            self->mUnk1C = v60;
                            u64 v61 = At<u64>(frame, 0x28);
                            u64 v62 = At<u64>(frame, 0x30);
                            u32 v63 = At<u32>(frame, 0x37);
                            self->mUnk20 = v61;
                            At<u64>(self, 0x28) = v62;
                            At<u32>(self, 0x2F) = v63;
                        }
                    }
                    m195 = (u64)(u32)m38;
                    m197 = 0xFFFFFFFFFFFFFFFF;
                    m198 = (u64)(u32)m40;
                }
                m214 = m195;
                m216 = m197;
                m217 = m198;
                goto tail6;
                tail3:;
                {
                    Fn_CInputStream_Skip(a1, (u64)m43);
                    m214 = (u64)(u32)m38;
                    m216 = 0xFFFFFFFFFFFFFFFF;
                    m217 = (u64)(u32)m40;
                }
                tail6:;
                m231 = m214;
                m233 = m216;
                m234 = m217;
            }
            m251 = m231;
            m253 = m233;
            m254 = m234;
            goto tail7;
            tail0:;
            {
                Fn_ReadBool(m237, a1);
                m251 = (u64)(u32)m38;
                m253 = 0xFFFFFFFFFFFFFFFF;
                m254 = (u64)(u32)m40;
            }
            tail7:;
            u32 t22 = (u32)((u32)l3 + 0x1u);
            if (t22 != t2) {
                u64 nl2 = m251;
                u64 nl3 = (u64)t22;
                u64 nl4 = m253;
                u64 nl5 = m254;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
