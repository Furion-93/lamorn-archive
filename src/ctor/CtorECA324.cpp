// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
u64 Fn_7100144F8C(void*, void*, u64, u64) __asm__("Fn_7100144F8C");
u64 Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
u64 Fn_7100ECAF74(void*, u64) __asm__("Fn_7100ECAF74");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReserveArenaPairs11F5E4(void*, u64) __asm__("_Z23ReserveArenaPairs11F5E4P20ArenaPairArray11F5E4m");
u64 Fn__ZnamPKcPv(u64, void*, u64, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjECA324 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

struct RetECA324 {
    u8 mPad0[0x18];
};

RetECA324 InitECA324(ObjECA324* self);

// 0x7100ECA324
RetECA324 InitECA324(ObjECA324* self) {
    // frame: entry sp - 0x190
    alignas(16) u8 frame[0x190];
    RetECA324 ret;
    Fn_71000FE854((frame + 0x48), self);
    Fn_7100144F8C((frame + 0x108), self, 0x0, 0x0);
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x48) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (frame + 0x48), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x48);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));  // warm 1
        m7 = t1;  // warm 1
    } else {
        m7 = m6;
    }
    u32 v7 = (u32)self->mUnk29;
    At<u16>(frame, 0x48) = 0x0;
    u32 m17;
    u32 m16;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (frame + 0x48), 0x2, 0x0);  // warm 2
        u32 v8 = (u32)At<u16>(frame, 0x48);  // warm 2
        u32 v9 = self->mUnk38;  // warm 2
        u32 m8;  // warm 2
        if (v9 != 0) {  // warm 2
            m8 = v8;  // warm 2
        } else {
            u32 t2 = (u32)(u32)(((v8 >> 8) & 0x00FF00FF) | ((v8 & 0x00FF00FF) << 8));  // warm 3
            m8 = t2;  // warm 3
        }
        m17 = v9;  // warm 4
        m16 = m8;  // warm 4
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(self, 0x8);
        u64 t3 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u16>((void*)t3, 0x0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x2;
        u64 v13 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v13 + 0x2;
        u32 m9;
        if (v6 == 0) {
            u32 t4 = (u32)(u32)(((v12 >> 8) & 0x00FF00FF) | ((v12 & 0x00FF00FF) << 8));  // warm 5
            m9 = t4;  // warm 5
        } else {
            m9 = v12;
        }
        m17 = v6;
        m16 = m9;
    }
    u32 v14 = (u32)self->mUnk29;
    At<u16>(frame, 0x48) = 0x0;
    u32 m25;
    u32 m24;
    if (v14 == 0) {
        Fn_CInputStream_Read(self, (frame + 0x48), 0x2, 0x0);  // warm 6
        u32 v15 = (u32)At<u16>(frame, 0x48);  // warm 6
        u32 v16 = self->mUnk38;  // warm 6
        m25 = v16;  // warm 6
        m24 = v15;  // warm 6
    } else {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>(self, 0x8);
        u64 t5 = (u64)((u8*)v17) + v18;
        u32 v19 = (u32)At<u16>((void*)t5, 0x0);
        At<void*>(self, 0x8) = (u8*)v18 + 0x2;
        u64 v20 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v20 + 0x2;
        m25 = m17;
        m24 = v19;
    }
    At<void*>(frame, 0x18) = &ret;
    u32 m26;
    if (m25 == 0) {
        u32 t6 = (u32)(u32)(((m24 >> 8) & 0x00FF00FF) | ((m24 & 0x00FF00FF) << 8));  // warm 7
        m26 = t6;  // warm 7
    } else {
        m26 = m24;
    }
    u64 t7 = (u64)(((u64)m26 & 0xFFFFFFFF) << 4);
    u32 m32;
    u64 m31;
    if (m26 != 0) {
        u32 m28;  // warm 8
        u64 m27;  // warm 8
        if (m16 == 0) {  // warm 8
            m28 = 0x4;  // warm 8
            m27 = t7;  // warm 8
        } else {
            u64 t8 = (u64)(t7 + ((u64)m16 << 5));  // warm 9
            m28 = 0x8;  // warm 9
            m27 = t8;  // warm 9
        }
        m32 = m28;  // warm 10
        m31 = m27;  // warm 10
    } else {
        u32 m30;
        u64 m29;
        if (m16 != 0) {
            u64 t9 = (u64)(0x0ull + ((u64)m16 << 5));  // warm 11
            m30 = 0x8;  // warm 11
            m29 = t9;  // warm 11
        } else {
            m30 = 0x1;
            m29 = 0x0;
        }
        m32 = m30;
        m31 = m29;
    }
    u64 t10 = (u64)(((u64)m7 & 0xFFFFFFFF) << 2);
    u64 m33;
    u64 m34;
    if (m7 != 0) {
        u64 t11 = (u64)(((u64)m32 > 0x4ull) ? (u64)m32 : 0x4ull);  // warm 12
        u32 t12 = (u32)((u32)m31 + 0x3u);  // warm 12
        u64 t13 = (u64)((u64)t12 & 0x7FFFFCull);  // warm 12
        u64 t14 = (u64)(t13 + t10);  // warm 12
        m33 = t14;  // warm 12
        m34 = t11;  // warm 12
    } else {
        m33 = m31;
        m34 = (u64)m32;
    }
    At<u64>(frame, 0x10) = t10;
    u64 m36;
    if (m33 == 0) {
        m36 = 0x0;
    } else {
        u64 r5 = Fn_AllocTagged(m33, 0x2, 0x1, m34, G_71013B3A56, G_710139F555);
        m36 = r5;
    }
    At<u64>(frame, 0x100) = 0x0;
    u32 t15 = (u32)((m36 != 0x0ull) ? 1 : 0);
    At<u64>(frame, 0xF0) = m36;
    At<u64>(frame, 0xF8) = m33;
    At<u8>(frame, 0xE8) = (u8)t15;
    At<void*>(frame, 0xC8) = (frame + 0xE8);
    At<u64>(frame, 0xD0) = 0x0;
    At<u64>(frame, 0xD8) = 0x0;
    At<u64>(frame, 0xE0) = 0x0;
    if (!(m26 == 0)) {
        u64 m51;
        u64 m49;
        if (m33 < t7) {
            u64 r6 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0, 0x0);  // warm 13
            u64 v21 = At<u64>(frame, 0xE0);  // warm 13
            u64 v22 = (u64)(s32)At<u32>(frame, 0xD8);  // warm 13
            u64 m41;  // warm 13
            u64 t16 = (u64)(v22 << 4);
            u8* e1 = (u8*)((u64)((u8*)v21 + (t16)));
            if ((u8*)v21 == e1) {  // warm 13
                m41 = v21;  // warm 13
            } else {
                u8* l0 = (u8*)(v21);  // warm 14
                u64 l2 = r6;  // warm 14
                for (;;) {  // warm 14
                    u64 v23 = At<u64>(l0, 0x0);  // warm 14
                    u64 v24 = At<u64>(l0, 0x8);  // warm 14
                    At<u64>((void*)l2, 0x0) = v23;  // warm 14
                    At<u64>((void*)l2, 0x8) = v24;  // warm 14
                    u8* nl0 = l0 + 0x10;
                    if (nl0 != e1) {  // warm 14
                        u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 14
                        l0 = nl0;  // warm 14
                        l2 = nl2;  // warm 14
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v25 = At<u64>(frame, 0xE0);  // warm 15
                m41 = v25;  // warm 15
            }
            u64 v26 = At<u64>(frame, 0xD0);  // warm 16
            u64 m47;  // warm 16
            if (v26 == m41) {  // warm 16
                At<void*>(frame, 0xD0) = (frame + 0xC8);  // warm 16
                m47 = r6;  // warm 16
            } else {
                u64 m45;  // warm 17
                if (m41 == 0) {  // warm 17
                    m45 = r6;  // warm 17
                } else {
                    u64 v27 = At<u64>(G_710182C348, 0x10);  // warm 18
                    u64 v28 = At<u64>(G_710182C348, 0);  // warm 18
                    u64 t18 = (u64)(m41 - v28);  // warm 18
                    u64 t19 = (u64)(t18 >> 17);  // warm 18
                    u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);  // warm 18
                    u64 t21 = (u64)((u8*)v27) + t20;  // warm 18
                    u64 v29 = At<u64>((void*)t21, 0x0);  // warm 18
                    u64 v30 = At<u64>(G_710182C368, 0);  // warm 18
                    u64 t22 = (u64)((v29 == 0x0ull) ? v30 : v29);  // warm 18
                    u64 m43;  // warm 18
                    if (t22 == 0) {  // warm 18
                        m43 = t22;  // warm 18
                    } else {
                        u64 v31 = At<u64>((void*)t22, 0x0);  // warm 19
                        u64 v32 = At<u64>((void*)v31, 0x30);  // warm 19
                        u64 r7 = ((u64 (*)(u64, u64))v32)(t22, m41);  // warm 19
                        m43 = r7;  // warm 19
                    }
                    m45 = m43;  // warm 20
                }
                m47 = m45;  // warm 21
            }
            m51 = r6;  // warm 22
            m49 = m47;  // warm 22
        } else {
            u64 t23 = (u64)((u64)((u64)m36 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
            u64 t24 = (u64)(t23 + t7);
            At<u64>(frame, 0xD0) = t23;
            u64 t25 = (u64)(t24 - m36);
            At<u64>(frame, 0x100) = t25;
            if (!(t23 != 0)) {
                At<void*>(frame, 0xD0) = (frame + 0xC8);
            }
            m51 = t23;
            m49 = m36;
        }
        At<u64>(frame, 0xE0) = m51;
        At<u32>(frame, 0xDC) = m26;
        u64 l3 = m49;
        u64 l4 = 0x0;
        for (;;) {
            u64 r8 = Fn_7100144F8C((frame + 0x48), self, 0x0, 0x0);
            u32 v33 = At<u32>(frame, 0xD8);
            u32 v34 = At<u32>(frame, 0xDC);
            u32 m77;
            u64 m75;
            if ((s32)v33 >= (s32)v34) {
                u32 t26 = (u32)(v34 << 1);
                u32 t27 = (u32)((v34 == 0x0u) ? 0x4u : t26);
                u32 m74;
                u64 m72;
                if (v34 >= t27) {
                    m74 = v33;
                    m72 = r8;
                } else {
                    u64 v35 = At<u64>(frame, 0xD0);
                    u64 t28 = (u64)((u64)((s64)(u64)((u64)t27 << 32) >> 32) << 4);
                    u32 m60;
                    u64 m58;
                    if (v35 != 0) {
                        u64 r9 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0, 0x0);
                        u32 v36 = At<u32>(frame, 0xD8);
                        At<u64>(frame, 0x8) = r9;
                        m60 = v36;
                        m58 = r9;
                    } else {
                        u64 v37 = At<u64>(frame, 0xC8);
                        u32 m57;
                        u64 m55;
                        if (v37 == 0) {
                            u64 r10 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0, 0x0);
                            u32 v38 = At<u32>(frame, 0xD8);
                            At<u64>(frame, 0x8) = r10;
                            m57 = v38;
                            m55 = r10;
                        } else {
                            u64 v39 = At<u64>((void*)v37, 0x10);
                            u64 v40 = At<u64>((void*)v37, 0x18);
                            u64 t29 = (u64)(v39 - v40);
                            u32 m54;
                            u64 m52;
                            if (t29 < t28) {
                                u64 r11 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0, 0x0);
                                u32 v41 = At<u32>(frame, 0xD8);
                                At<u64>(frame, 0x8) = r11;
                                m54 = v41;
                                m52 = r11;
                            } else {
                                u64 v42 = At<u64>((void*)v37, 0x8);
                                u64 t30 = (u64)(v42 + v40);
                                u64 t31 = (u64)(t30 + 0x3ull);
                                u64 t32 = (u64)(v40 - t30);
                                u64 t33 = (u64)(t31 & 0xFFFFFFFFFFFFFFFCull);
                                u64 t34 = (u64)(t32 + t28);
                                u64 t35 = (u64)(t34 + t33);
                                At<u64>(frame, 0x8) = t33;
                                At<u64>(frame, 0xD0) = t33;
                                At<u64>((void*)v37, 0x18) = t35;
                                m54 = v33;
                                m52 = t28;
                            }
                            m57 = m54;
                            m55 = m52;
                        }
                        m60 = m57;
                        m58 = m55;
                    }
                    u64 v43 = At<u64>(frame, 0xE0);
                    u64 m64;
                    if (m60 != 0) {
                        u64 v44 = At<u64>(frame, 0x8);
                        u64 t36 = (u64)(s32)m60;
                        u64 t37 = (u64)(t36 << 4);
                        u8* l5 = (u8*)(v43);
                        u64 l7 = v44;
                        u8* e6 = (u8*)((u64)(l5 + (t37)));
                        for (;;) {
                            u64 v45 = At<u64>(l5, 0x0);
                            u64 v46 = At<u64>(l5, 0x8);
                            At<u64>((void*)l7, 0x0) = v45;
                            At<u64>((void*)l7, 0x8) = v46;
                            u8* nl5 = l5 + 0x10;
                            if (nl5 != e6) {
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                l5 = nl5;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v47 = At<u64>(frame, 0xE0);
                        m64 = v47;
                    } else {
                        m64 = v43;
                    }
                    u64 v48 = At<u64>(frame, 0xD0);
                    u64 m70;
                    if (v48 != m64) {
                        u64 m68;
                        if (m64 != 0) {
                            u64 v49 = At<u64>(G_710182C348, 0x10);
                            u64 v50 = At<u64>(G_710182C348, 0);
                            u64 t39 = (u64)(m64 - v50);
                            u64 t40 = (u64)(t39 >> 17);
                            u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                            u64 t42 = (u64)((u8*)v49) + t41;
                            u64 v51 = At<u64>((void*)t42, 0x0);
                            u64 v52 = At<u64>(G_710182C368, 0);
                            u64 t43 = (u64)((v51 == 0x0ull) ? v52 : v51);
                            u64 m66;
                            if (t43 == 0) {
                                m66 = t43;
                            } else {
                                u64 v53 = At<u64>((void*)t43, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x30);
                                u64 r12 = ((u64 (*)(u64, u64))v54)(t43, m64);
                                m66 = r12;
                            }
                            m68 = m66;
                        } else {
                            m68 = m58;
                        }
                        m70 = m68;
                    } else {
                        At<void*>(frame, 0xD0) = (frame + 0xC8);
                        m70 = m58;
                    }
                    u64 v55 = At<u64>(frame, 0x8);
                    At<u32>(frame, 0xDC) = t27;
                    At<u64>(frame, 0xE0) = v55;
                    u32 v56 = At<u32>(frame, 0xD8);
                    m74 = v56;
                    m72 = m70;
                }
                m77 = m74;
                m75 = m72;
            } else {
                m77 = v33;
                m75 = r8;
            }
            u64 v57 = At<u64>(frame, 0xE0);
            u32 t44 = (u32)(m77 + 0x1u);
            u32 t45 = (u32)((u32)l4 + 0x1u);
            u64 v58 = At<u64>(frame, 0x48);
            u64 v59 = At<u64>(frame, 0x50);
            At<u32>(frame, 0xD8) = t44;
            u64 t46 = (u64)(v57 + ((u64)(s32)m77 << 4));
            At<u64>((void*)t46, 0x0) = v58;
            At<u64>((void*)t46, 0x8) = v59;
            if (t45 != m26) {
                u64 nl3 = m75;
                u64 nl4 = (u64)t45;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 t47 = (u64)(((u64)m16 & 0xFFFFFFFF) << 4);
    Fn_7100144F8C((frame + 0xB8), self, 0x0, 0x0);
    u32 v60 = (u32)self->mUnk29;
    At<u8>(frame, 0x48) = 0x0;
    u32 m97;
    if (v60 == 0) {
        Fn_CInputStream_Read(self, (frame + 0x48), 0x1, 0x0);  // warm 23
        u32 v61 = (u32)At<u8>(frame, 0x48);  // warm 23
        m97 = v61;  // warm 23
    } else {
        u64 v62 = self->mUnk20;
        u64 v63 = At<u64>(self, 0x8);
        u64 t48 = (u64)((u8*)v62) + v63;
        u32 v64 = (u32)At<u8>((void*)t48, 0x0);
        At<void*>(self, 0x8) = (u8*)v63 + 0x1;
        u64 v65 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v65 + 0x1;
        m97 = v64;
    }
    u64 r15 = Fn_710036D114((frame + 0x90), self);
    At<void*>(frame, 0x48) = (frame + 0xE8);
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u32>(frame, 0x58) = 0x0;
    At<void*>(frame, 0x68) = (frame + 0xE8);
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<u32>(frame, 0x78) = 0x0;
    u32 m115;
    u64 m113;
    if (m16 == 0) {
        m115 = 0x0;  // warm 24
        m113 = r15;  // warm 24
    } else {
        u64 v66 = At<u64>(frame, 0xF8);
        u64 v67 = At<u64>(frame, 0x100);
        u64 t49 = (u64)(v66 - v67);
        u64 m112;
        u64 m110;
        if (t49 < t47) {
            u64 r16 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0, 0x0);  // warm 25
            u64 v68 = At<u64>(frame, 0x60);  // warm 25
            At<u64>(frame, 0x8) = r16;  // warm 25
            u64 v69 = (u64)(s32)At<u32>(frame, 0x58);  // warm 25
            u64 m101;  // warm 25
            if ((u32)v69 == 0) {  // warm 25
                m101 = v68;  // warm 25
            } else {
                u64 v70 = At<u64>(frame, 0x8);  // warm 26
                u64 t50 = (u64)(v69 << 4);  // warm 26
                u8* l8 = (u8*)(v68);  // warm 26
                u64 l10 = v70;  // warm 26
                u8* e9 = (u8*)((u64)(l8 + (t50)));
                for (;;) {  // warm 26
                    u64 v71 = At<u64>(l8, 0x0);  // warm 26
                    u64 v72 = At<u64>(l8, 0x8);  // warm 26
                    At<u64>((void*)l10, 0x0) = v71;  // warm 26
                    At<u64>((void*)l10, 0x8) = v72;  // warm 26
                    u8* nl8 = l8 + 0x10;
                    if (nl8 != e9) {  // warm 26
                        u64 nl10 = (u64)((u64)l10 + 0x10);  // warm 26
                        l8 = nl8;  // warm 26
                        l10 = nl10;  // warm 26
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v73 = At<u64>(frame, 0x60);  // warm 27
                m101 = v73;  // warm 27
            }
            u64 v74 = At<u64>(frame, 0x50);  // warm 28
            u64 m109;  // warm 28
            u64 m107;  // warm 28
            if (v74 != m101) {  // warm 28
                u64 m105;  // warm 28
                if (m101 == 0) {  // warm 28
                    m105 = r16;  // warm 28
                } else {
                    u64 v75 = At<u64>(G_710182C348, 0x10);  // warm 29
                    u64 v76 = At<u64>(G_710182C348, 0);  // warm 29
                    u64 t52 = (u64)(m101 - v76);  // warm 29
                    u64 t53 = (u64)(t52 >> 17);  // warm 29
                    u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);  // warm 29
                    u64 t55 = (u64)((u8*)v75) + t54;  // warm 29
                    u64 v77 = At<u64>((void*)t55, 0x0);  // warm 29
                    u64 v78 = At<u64>(G_710182C368, 0);  // warm 29
                    u64 t56 = (u64)((v77 == 0x0ull) ? v78 : v77);  // warm 29
                    u64 m103;  // warm 29
                    if (t56 == 0) {  // warm 29
                        m103 = t56;  // warm 29
                    } else {
                        u64 v79 = At<u64>((void*)t56, 0x0);  // warm 30
                        u64 v80 = At<u64>((void*)v79, 0x30);  // warm 30
                        u64 r17 = ((u64 (*)(u64, u64))v80)(t56, m101);  // warm 30
                        m103 = r17;  // warm 30
                    }
                    m105 = m103;  // warm 31
                }
                u64 v81 = At<u64>(frame, 0x8);  // warm 32
                m109 = v81;  // warm 32
                m107 = m105;  // warm 32
            } else {
                u64 v82 = At<u64>(frame, 0x8);  // warm 33
                At<void*>(frame, 0x50) = (frame + 0x48);  // warm 33
                m109 = v82;  // warm 33
                m107 = r16;  // warm 33
            }
            m112 = m109;  // warm 34
            m110 = m107;  // warm 34
        } else {
            u64 v83 = At<u64>(frame, 0xF0);
            u64 t57 = (u64)(v83 + v67);
            u64 t58 = (u64)(t57 + 0x3ull);
            u64 t59 = (u64)(v67 - t57);
            u64 t60 = (u64)(t58 & 0xFFFFFFFFFFFFFFFCull);
            u64 t61 = (u64)(t59 + t47);
            u64 t62 = (u64)(t61 + t60);
            At<u64>(frame, 0x50) = t60;
            At<u64>(frame, 0x100) = t62;
            if (!(t60 != 0)) {
                At<void*>(frame, 0x50) = (frame + 0x48);
            }
            m112 = t60;
            m110 = r15;
        }
        At<u64>(frame, 0x60) = m112;
        u32 v84 = At<u32>(frame, 0x7C);
        At<u32>(frame, 0x5C) = m16;
        m115 = v84;
        m113 = m110;
    }
    u64 t63 = (u64)(s32)m115;
    if (t63 < (u64)m16) {
        u64 v85 = At<u64>(frame, 0x70);
        u64 m124;
        u64 m122;
        if (v85 != 0) {
            u64 r18 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0, 0x0);  // warm 35
            m124 = r18;  // warm 35
            m122 = r18;  // warm 35
        } else {
            u64 v86 = At<u64>(frame, 0x68);
            u64 m121;
            u64 m119;
            if (v86 == 0) {
                u64 r19 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0, 0x0);  // warm 36
                m121 = r19;  // warm 36
                m119 = r19;  // warm 36
            } else {
                u64 v87 = At<u64>((void*)v86, 0x10);
                u64 v88 = At<u64>((void*)v86, 0x18);
                u64 t64 = (u64)(v87 - v88);
                u64 m118;
                u64 m116;
                if (t64 < t47) {
                    u64 r20 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0, 0x0);  // warm 37
                    m118 = r20;  // warm 37
                    m116 = r20;  // warm 37
                } else {
                    u64 v89 = At<u64>((void*)v86, 0x8);
                    u64 t65 = (u64)(v89 + v88);
                    u64 t66 = (u64)(t65 + 0x7ull);
                    u64 t67 = (u64)(v88 - t65);
                    u64 t68 = (u64)(t66 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t69 = (u64)(t67 + t47);
                    u64 t70 = (u64)(t69 + t68);
                    At<u64>((void*)v86, 0x18) = t70;
                    At<u64>(frame, 0x70) = t68;
                    m118 = t68;
                    m116 = m113;
                }
                m121 = m118;
                m119 = m116;
            }
            m124 = m121;
            m122 = m119;
        }
        u64 v90 = At<u64>(frame, 0x80);
        u64 v91 = (u64)(s32)At<u32>(frame, 0x78);
        u64 m128;
        if ((u32)v91 != 0) {
            u64 t71 = (u64)(v91 << 4);  // warm 38
            u8* l11 = (u8*)(v90);  // warm 38
            u64 l13 = m124;  // warm 38
            u8* e12 = (u8*)((u64)(l11 + (t71)));
            for (;;) {  // warm 38
                u64 v92 = At<u64>(l11, 0x0);  // warm 38
                u64 v93 = At<u64>(l11, 0x8);  // warm 38
                At<u64>((void*)l13, 0x0) = v92;  // warm 38
                At<u64>((void*)l13, 0x8) = v93;  // warm 38
                u8* nl11 = l11 + 0x10;
                if (nl11 != e12) {  // warm 38
                    u64 nl13 = (u64)((u64)l13 + 0x10);  // warm 38
                    l11 = nl11;  // warm 38
                    l13 = nl13;  // warm 38
                    continue;
                } else {
                    break;
                }
            }
            u64 v94 = At<u64>(frame, 0x80);  // warm 39
            m128 = v94;  // warm 39
        } else {
            m128 = v90;
        }
        u64 v95 = At<u64>(frame, 0x70);
        u64 m134;
        if (v95 != m128) {
            u64 m132;
            if (m128 != 0) {
                u64 v96 = At<u64>(G_710182C348, 0x10);  // warm 40
                u64 v97 = At<u64>(G_710182C348, 0);  // warm 40
                u64 t73 = (u64)(m128 - v97);  // warm 40
                u64 t74 = (u64)(t73 >> 17);  // warm 40
                u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);  // warm 40
                u64 t76 = (u64)((u8*)v96) + t75;  // warm 40
                u64 v98 = At<u64>((void*)t76, 0x0);  // warm 40
                u64 v99 = At<u64>(G_710182C368, 0);  // warm 40
                u64 t77 = (u64)((v98 == 0x0ull) ? v99 : v98);  // warm 40
                u64 m130;  // warm 40
                if (t77 == 0) {  // warm 40
                    m130 = t77;  // warm 40
                } else {
                    u64 v100 = At<u64>((void*)t77, 0x0);  // warm 41
                    u64 v101 = At<u64>((void*)v100, 0x30);  // warm 41
                    u64 r21 = ((u64 (*)(u64, u64))v101)(t77, m128);  // warm 41
                    m130 = r21;  // warm 41
                }
                m132 = m130;  // warm 42
            } else {
                m132 = m122;
            }
            m134 = m132;
        } else {
            At<void*>(frame, 0x70) = (frame + 0x68);
            m134 = m122;
        }
        At<u64>(frame, 0x80) = m124;
        At<u32>(frame, 0x7C) = m16;
        if (m16 != 0) {
            u64 l14 = m134;
            u64 l15 = 0x0;
            for (;;) {
                u64 v102 = At<u64>(self, 0x30);
                Fn_71000FE854((frame + 0x20), self);
                u64 r23 = Fn_7100144F8C((frame + 0x118), self, 0x0, 0x0);
                u32 v103 = At<u32>(frame, 0x58);
                u32 v104 = At<u32>(frame, 0x5C);
                u64 v105 = At<u64>(frame, 0x38);
                u64 v106 = At<u64>(frame, 0x28);
                u32 m142;
                u64 m140;
                if ((s32)v103 >= (s32)v104) {
                    u32 t78 = (u32)(v104 << 1);
                    u32 t79 = (u32)((v104 == 0x0u) ? 0x4u : t78);
                    u64 t80 = (u64)(s32)t79;
                    u64 r24 = Fn_ReserveArenaPairs11F5E4((frame + 0x48), t80);
                    u32 v107 = At<u32>(frame, 0x58);
                    m142 = v107;
                    m140 = r24;
                } else {
                    m142 = v103;
                    m140 = r23;
                }
                u64 v108 = At<u64>(frame, 0x60);
                u32 t81 = (u32)(m142 + 0x1u);
                At<u32>(frame, 0x58) = t81;
                u64 t82 = (u64)(v108 + ((u64)(s32)m142 << 4));
                u64 v109 = At<u64>(frame, 0x118);
                u64 v110 = At<u64>(frame, 0x120);
                At<u64>((void*)t82, 0x0) = v109;
                At<u64>((void*)t82, 0x8) = v110;
                u32 v111 = At<u32>(frame, 0x78);
                u32 v112 = At<u32>(frame, 0x7C);
                u32 m149;
                u64 m147;
                if ((s32)v111 >= (s32)v112) {
                    u32 t83 = (u32)(v112 << 1);
                    u32 t84 = (u32)((v112 == 0x0u) ? 0x4u : t83);
                    u64 t85 = (u64)(s32)t84;
                    u64 r25 = Fn_7100ECAF74((frame + 0x68), t85);
                    u32 v113 = At<u32>(frame, 0x78);
                    m149 = v113;
                    m147 = r25;
                } else {
                    m149 = v111;
                    m147 = m140;
                }
                u64 v114 = At<u64>(frame, 0x80);
                u64 t86 = (u64)(v105 + v106);
                u32 t87 = (u32)(m149 + 0x1u);
                u64 t88 = (u64)(t86 + 0x18ull);
                At<u32>(frame, 0x78) = t87;
                u64 t89 = (u64)(v114 + ((u64)(s32)m149 << 4));
                At<u64>((void*)t89, 0x0) = v102;
                At<u64>((void*)t89, 0x8) = t88;
                u64 t90 = (u64)(t88 + v102);
                u64 v115 = At<u64>(self, 0x30);
                u64 v116 = At<u64>(self, 0x8);
                u64 t91 = (u64)(t90 - v115);
                u64 m161;
                if (t90 == v115) {
                    u64 t92 = (u64)(v115 + t91);
                    At<u64>(self, 0x8) = v116;
                    At<u64>(self, 0x30) = t92;
                    m161 = m147;
                } else {
                    u64 v117 = self->mUnk10;
                    u64 m154;
                    u64 l16 = t91;
                    u64 l17 = v116;
                    for (;;) {
                        u64 t93 = (u64)(v117 - l17);
                        u64 t94 = (u64)((l16 < t93) ? l16 : t93);
                        if (t94 == 0) {
                            u64 v118 = self->mUnk00;
                            u64 v119 = At<u64>((void*)v118, 0x20);
                            u64 r26 = ((u64 (*)(void*, u64))v119)(self, l16);
                            if ((((u32)r26 >> 0) & 1) == 0) {
                                m154 = r26;
                                break;
                            } else {
                                u64 v120 = At<u64>(self, 0x30);
                                u64 t95 = (u64)(v120 + t91);
                                At<u64>(self, 0x8) = l17;
                                At<u64>(self, 0x30) = t95;
                                m154 = r26;
                                break;
                            }
                        } else {
                            u64 t96 = (u64)(t94 + l17);
                            u64 t97 = (u64)(l16 - t94);
                            if (l16 != t94) {
                                u64 nl16 = t97;
                                u64 nl17 = t96;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                u64 t98 = (u64)(v115 + t91);
                                At<u64>(self, 0x8) = t96;
                                At<u64>(self, 0x30) = t98;
                                m154 = m147;
                                break;
                            }
                        }
                    }
                    m161 = m154;
                }
                u32 t99 = (u32)((u32)l15 + 0x1u);
                if (t99 != m16) {
                    u64 nl14 = m161;
                    u64 nl15 = (u64)t99;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        if (!(m16 == 0)) {
            u64 l18 = m113;
            u64 l19 = 0x0;
            for (;;) {
                u64 v121 = At<u64>(self, 0x30);
                Fn_71000FE854((frame + 0x20), self);
                u64 r28 = Fn_7100144F8C((frame + 0x118), self, 0x0, 0x0);
                u32 v122 = At<u32>(frame, 0x58);
                u32 v123 = At<u32>(frame, 0x5C);
                u64 v124 = At<u64>(frame, 0x38);
                u64 v125 = At<u64>(frame, 0x28);
                u32 m184;
                u64 m182;
                if ((s32)v122 >= (s32)v123) {
                    u32 t100 = (u32)(v123 << 1);
                    u32 t101 = (u32)((v123 == 0x0u) ? 0x4u : t100);
                    u64 t102 = (u64)(s32)t101;
                    u64 r29 = Fn_ReserveArenaPairs11F5E4((frame + 0x48), t102);
                    u32 v126 = At<u32>(frame, 0x58);
                    m184 = v126;
                    m182 = r29;
                } else {
                    m184 = v122;
                    m182 = r28;
                }
                u64 v127 = At<u64>(frame, 0x60);
                u32 t103 = (u32)(m184 + 0x1u);
                At<u32>(frame, 0x58) = t103;
                u64 t104 = (u64)(v127 + ((u64)(s32)m184 << 4));
                u64 v128 = At<u64>(frame, 0x118);
                u64 v129 = At<u64>(frame, 0x120);
                At<u64>((void*)t104, 0x0) = v128;
                At<u64>((void*)t104, 0x8) = v129;
                u32 v130 = At<u32>(frame, 0x78);
                u32 v131 = At<u32>(frame, 0x7C);
                u32 m191;
                u64 m189;
                if ((s32)v130 >= (s32)v131) {
                    u32 t105 = (u32)(v131 << 1);
                    u32 t106 = (u32)((v131 == 0x0u) ? 0x4u : t105);
                    u64 t107 = (u64)(s32)t106;
                    u64 r30 = Fn_7100ECAF74((frame + 0x68), t107);
                    u32 v132 = At<u32>(frame, 0x78);
                    m191 = v132;
                    m189 = r30;
                } else {
                    m191 = v130;
                    m189 = m182;
                }
                u64 v133 = At<u64>(frame, 0x80);
                u64 t108 = (u64)(v124 + v125);
                u32 t109 = (u32)(m191 + 0x1u);
                u64 t110 = (u64)(t108 + 0x18ull);
                At<u32>(frame, 0x78) = t109;
                u64 t111 = (u64)(v133 + ((u64)(s32)m191 << 4));
                At<u64>((void*)t111, 0x0) = v121;
                At<u64>((void*)t111, 0x8) = t110;
                u64 t112 = (u64)(t110 + v121);
                u64 v134 = At<u64>(self, 0x30);
                u64 v135 = At<u64>(self, 0x8);
                u64 t113 = (u64)(t112 - v134);
                u64 m203;
                if (t112 == v134) {
                    u64 t114 = (u64)(v134 + t113);
                    At<u64>(self, 0x8) = v135;
                    At<u64>(self, 0x30) = t114;
                    m203 = m189;
                } else {
                    u64 v136 = self->mUnk10;
                    u64 m196;
                    u64 l20 = t113;
                    u64 l21 = v135;
                    for (;;) {
                        u64 t115 = (u64)(v136 - l21);
                        u64 t116 = (u64)((l20 < t115) ? l20 : t115);
                        if (t116 == 0) {
                            u64 v137 = self->mUnk00;
                            u64 v138 = At<u64>((void*)v137, 0x20);
                            u64 r31 = ((u64 (*)(void*, u64))v138)(self, l20);
                            if ((((u32)r31 >> 0) & 1) == 0) {
                                m196 = r31;
                                break;
                            } else {
                                u64 v139 = At<u64>(self, 0x30);
                                u64 t117 = (u64)(v139 + t113);
                                At<u64>(self, 0x8) = l21;
                                At<u64>(self, 0x30) = t117;
                                m196 = r31;
                                break;
                            }
                        } else {
                            u64 t118 = (u64)(t116 + l21);
                            u64 t119 = (u64)(l20 - t116);
                            if (l20 != t116) {
                                u64 nl20 = t119;
                                u64 nl21 = t118;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                u64 t120 = (u64)(v134 + t113);
                                At<u64>(self, 0x8) = t118;
                                At<u64>(self, 0x30) = t120;
                                m196 = m189;
                                break;
                            }
                        }
                    }
                    m203 = m196;
                }
                u32 t121 = (u32)((u32)l19 + 0x1u);
                if (t121 != m16) {
                    u64 nl18 = m203;
                    u64 nl19 = (u64)t121;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    Fn_710036D114((frame + 0x20), self);
    u64 v140 = At<u64>(self, 0x30);
    u64 v141 = At<u64>(frame, 0x28);
    u64 v142 = At<u64>(self, 0x8);
    if (v141 == 0) {
        u64 t122 = (u64)(v140 + v141);
        At<u64>(self, 0x8) = v142;
        At<u64>(self, 0x30) = t122;
    } else {
        u64 v143 = self->mUnk10;
        u64 l22 = v141;
        u64 l23 = v142;
        for (;;) {
            u64 t123 = (u64)(v143 - l23);
            u64 t124 = (u64)((l22 < t123) ? l22 : t123);
            if (t124 == 0) {
                u64 v144 = self->mUnk00;  // warm 43
                u64 v145 = At<u64>((void*)v144, 0x20);  // warm 43
                u64 r33 = ((u64 (*)(void*, u64))v145)(self, l22);  // warm 43
                if ((((u32)r33 >> 0) & 1) == 0) {  // warm 43
                    break;
                } else {
                    u64 v146 = At<u64>(self, 0x30);  // warm 44
                    u64 t125 = (u64)(v146 + v141);  // warm 44
                    At<u64>(self, 0x8) = l23;  // warm 44
                    At<u64>(self, 0x30) = t125;  // warm 44
                    break;
                }
            } else {
                u64 t126 = (u64)(t124 + l23);
                u64 t127 = (u64)(l22 - t124);
                if (l22 != t124) {
                    u64 nl22 = t127;
                    u64 nl23 = t126;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    u64 t128 = (u64)(v140 + v141);
                    At<u64>(self, 0x8) = t126;
                    At<u64>(self, 0x30) = t128;
                    break;
                }
            }
        }
    }
    u64 r34 = Fn__ZnwmPKcPv(0x1B8, G_71013B3A56, 0x0);
    u32 v147 = (u32)At<u8>(frame, 0xE8);
    At<u64>((void*)r34, 0x38) = 0x0;
    At<u8>((void*)r34, 0x0) = (u8)v147;
    At<u8>(frame, 0xE8) = 0x0;
    u64 v148 = At<u64>(frame, 0xF0);
    At<u64>((void*)r34, 0x8) = v148;
    u64 v149 = At<u64>(frame, 0x48);
    u64 v150 = At<u64>(frame, 0x50);
    At<u64>((void*)r34, 0x30) = v149;
    u64 v151 = At<u64>(frame, 0xF8);
    u64 v152 = At<u64>(frame, 0x100);
    At<u64>((void*)r34, 0x10) = v151;
    At<u64>((void*)r34, 0x18) = v152;
    u64 v153 = At<u64>(frame, 0x108);
    u64 v154 = At<u64>(frame, 0x110);
    At<u64>((void*)r34, 0x20) = v153;
    At<u64>((void*)r34, 0x28) = v154;
    if (v150 != 0) {
        if (v150 == (u64)(u64)((frame + 0x48))) {  // warm 45
            At<void*>((void*)r34, 0x38) = (u8*)r34 + 0x30;  // warm 45
        } else {
            At<void*>(frame, 0x50) = (frame + 0x48);  // warm 46
            At<u64>((void*)r34, 0x38) = v150;  // warm 46
        }
    } else {
        At<void*>(frame, 0x50) = (frame + 0x48);
    }
    u64 v155 = At<u64>(frame, 0x60);
    u64 v156 = At<u64>(frame, 0x68);
    At<u64>((void*)r34, 0x50) = v156;
    u32 v157 = At<u32>(frame, 0x58);
    u32 v158 = At<u32>(frame, 0x5C);
    u64 t129 = (u64)(s32)v157;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>((void*)r34, 0x48) = v155;
    At<u64>((void*)r34, 0x58) = 0x0;
    At<u32>((void*)r34, 0x40) = (u32)t129;
    At<u32>((void*)r34, 0x44) = v158;
    u64 v159 = At<u64>(frame, 0x70);
    if (v159 != 0) {
        if (v159 == (u64)(u64)((frame + 0x68))) {  // warm 47
            At<void*>((void*)r34, 0x58) = (u8*)r34 + 0x50;  // warm 47
        } else {
            At<void*>(frame, 0x70) = (frame + 0x68);  // warm 48
            At<u64>((void*)r34, 0x58) = v159;  // warm 48
        }
    } else {
        At<void*>(frame, 0x70) = (frame + 0x68);
    }
    u32 v160 = At<u32>(frame, 0x78);
    u32 v161 = At<u32>(frame, 0x7C);
    u64 v162 = At<u64>(frame, 0x80);
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<u64>((void*)r34, 0x88) = r34;
    At<u64>((void*)r34, 0x90) = 0x0;
    At<u32>((void*)r34, 0x60) = v160;
    At<u32>((void*)r34, 0x64) = v161;
    u64 v163 = At<u64>(frame, 0xC8);
    u64 v164 = At<u64>(frame, 0xD0);
    At<u64>((void*)r34, 0x68) = v162;
    At<u64>((void*)r34, 0xB8) = 0x0;
    At<u64>((void*)r34, 0xB0) = v163;
    At<u64>((void*)r34, 0x78) = v140;
    At<u64>((void*)r34, 0x80) = v141;
    At<u64>((void*)r34, 0x98) = 0x0;
    At<u64>((void*)r34, 0xA0) = 0x0;
    if (v164 != 0) {
        if (v164 == (u64)(u64)((frame + 0xC8))) {  // warm 49
            At<void*>((void*)r34, 0xB8) = (u8*)r34 + 0xB0;  // warm 49
        } else {
            At<void*>(frame, 0xD0) = (frame + 0xC8);  // warm 50
            At<u64>((void*)r34, 0xB8) = v164;  // warm 50
        }
    } else {
        At<void*>(frame, 0xD0) = (frame + 0xC8);
    }
    u32 v165 = At<u32>(frame, 0xD8);
    u32 v166 = At<u32>(frame, 0xDC);
    u64 t130 = (u64)(v155 + (t129 << 4));
    u64 v167 = At<u64>(frame, 0xE0);
    At<u64>(frame, 0xD8) = 0x0;
    At<u64>(frame, 0xE0) = 0x0;
    At<u64>((void*)r34, 0xF8) = 0x0;
    At<u64>((void*)r34, 0x100) = t130;
    At<u64>((void*)r34, 0xE4) = 0x0;
    At<u32>((void*)r34, 0xEC) = 0x0;
    At<u32>((void*)r34, 0xC0) = v165;
    At<u32>((void*)r34, 0xC4) = v166;
    u64 v168 = At<u64>(frame, 0xB8);
    u64 v169 = At<u64>(frame, 0xC0);
    u32 t131 = (u32)((m97 != 0x0u) ? 1 : 0);
    At<u8>((void*)r34, 0xE0) = (u8)t131;
    At<u32>((void*)r34, 0x108) = 0x0;
    At<u32>((void*)r34, 0x110) = 0x0;
    At<u8>((void*)r34, 0x114) = 0x0;
    At<u32>((void*)r34, 0x118) = 0x0;
    At<void*>((void*)r34, 0x1B0) = (u8*)r34 + 0x120;
    At<u64>((void*)r34, 0xD8) = v169;
    At<u64>((void*)r34, 0xC8) = v167;
    At<u64>((void*)r34, 0xD0) = v168;
    At<u8>((void*)r34, 0xF0) = 0x1;
    At<u64>((void*)r34, 0x1A0) = 0x0;
    At<u64>((void*)r34, 0x1A8) = 0x0;
    u64 m258;
    if (m7 == 0) {
        u64 v170 = At<u64>(frame, 0x18);
        At<u64>((void*)v170, 0x0) = r34;
        m258 = r34;
    } else {
        u64 v171 = At<u64>((void*)r34, 0x10);
        u64 v172 = At<u64>((void*)r34, 0x18);
        u64 t132 = (u64)(v171 - v172);
        u64 v173 = At<u64>(frame, 0x10);
        u64 m251;
        u64 m249;
        if (t132 < v173) {
            u64 r35 = Fn__ZnamPKcPv(v173, G_71013B3A56, 0x0, 0x0);  // warm 51
            u64 v174 = At<u64>((void*)r34, 0xA0);  // warm 51
            u64 v175 = (u64)(s32)At<u32>((void*)r34, 0x98);  // warm 51
            u64 m240;  // warm 51
            if ((u32)v175 == 0) {  // warm 51
                m240 = v174;  // warm 51
            } else {
                u64 t133 = (u64)(v175 << 2);  // warm 52
                u8* l24 = (u8*)(v174);  // warm 52
                u64 l26 = r35;  // warm 52
                u8* e25 = (u8*)((u64)(l24 + (t133)));
                for (;;) {  // warm 52
                    u32 v176 = At<u32>(l24, 0x0);  // warm 52
                    At<u32>((void*)l26, 0x0) = v176;  // warm 52
                    u8* nl24 = l24 + 0x4;
                    if (nl24 != e25) {  // warm 52
                        u64 nl26 = (u64)((u64)l26 + 0x4);  // warm 52
                        l24 = nl24;  // warm 52
                        l26 = nl26;  // warm 52
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v177 = At<u64>((void*)r34, 0xA0);  // warm 53
                m240 = v177;  // warm 53
            }
            u64 v178 = At<u64>((void*)r34, 0x90);  // warm 54
            u64 m246;  // warm 54
            if (v178 == m240) {  // warm 54
                At<void*>((void*)r34, 0x90) = (u8*)r34 + 0x88;  // warm 54
                m246 = r35;  // warm 54
            } else {
                u64 m244;  // warm 55
                if (m240 == 0) {  // warm 55
                    m244 = r35;  // warm 55
                } else {
                    u64 v179 = At<u64>(G_710182C348, 0x10);  // warm 56
                    u64 v180 = At<u64>(G_710182C348, 0);  // warm 56
                    u64 t135 = (u64)(m240 - v180);  // warm 56
                    u64 t136 = (u64)(t135 >> 17);  // warm 56
                    u64 t137 = (u64)(t136 & 0x7FFFFFFFFFF8ull);  // warm 56
                    u64 t138 = (u64)((u8*)v179) + t137;  // warm 56
                    u64 v181 = At<u64>((void*)t138, 0x0);  // warm 56
                    u64 v182 = At<u64>(G_710182C368, 0);  // warm 56
                    u64 t139 = (u64)((v181 == 0x0ull) ? v182 : v181);  // warm 56
                    u64 m242;  // warm 56
                    if (t139 == 0) {  // warm 56
                        m242 = t139;  // warm 56
                    } else {
                        u64 v183 = At<u64>((void*)t139, 0x0);  // warm 57
                        u64 v184 = At<u64>((void*)v183, 0x30);  // warm 57
                        u64 r36 = ((u64 (*)(u64, u64))v184)(t139, m240);  // warm 57
                        m242 = r36;  // warm 57
                    }
                    m244 = m242;  // warm 58
                }
                m246 = m244;  // warm 59
            }
            m251 = r35;  // warm 60
            m249 = m246;  // warm 60
        } else {
            u64 v185 = At<u64>((void*)r34, 0x8);
            u64 t140 = (u64)(v185 + v172);
            u64 t141 = (u64)(t140 + 0x3ull);
            u64 t142 = (u64)(v172 - t140);
            u64 t143 = (u64)(t141 & 0xFFFFFFFFFFFFFFFCull);
            u64 t144 = (u64)(t142 + v173);
            u64 t145 = (u64)(t144 + t143);
            At<u64>((void*)r34, 0x90) = t143;
            At<u64>((void*)r34, 0x18) = t145;
            if (!(t143 != 0)) {
                At<void*>((void*)r34, 0x90) = (u8*)r34 + 0x88;
            }
            m251 = t143;
            m249 = v173;
        }
        u64 v186 = At<u64>(frame, 0x80);
        At<u64>((void*)r34, 0xA0) = m251;
        At<u32>((void*)r34, 0x9C) = m7;
        u64 v187 = At<u64>(frame, 0x70);
        u64 v188 = At<u64>(frame, 0x18);
        At<u64>((void*)v188, 0x0) = r34;
        u64 m256;
        if (v187 != v186) {
            u64 m254;  // warm 61
            if (v186 == 0) {  // warm 61
                m254 = m249;  // warm 61
            } else {
                u64 v189 = At<u64>(G_710182C348, 0x10);  // warm 62
                u64 v190 = At<u64>(G_710182C348, 0);  // warm 62
                u64 t146 = (u64)(v186 - v190);  // warm 62
                u64 t147 = (u64)(t146 >> 17);  // warm 62
                u64 t148 = (u64)(t147 & 0x7FFFFFFFFFF8ull);  // warm 62
                u64 t149 = (u64)((u8*)v189) + t148;  // warm 62
                u64 v191 = At<u64>((void*)t149, 0x0);  // warm 62
                u64 v192 = At<u64>(G_710182C368, 0);  // warm 62
                u64 t150 = (u64)((v191 == 0x0ull) ? v192 : v191);  // warm 62
                u64 m252;  // warm 62
                if (t150 == 0) {  // warm 62
                    m252 = t150;  // warm 62
                } else {
                    u64 v193 = At<u64>((void*)t150, 0x0);  // warm 63
                    u64 v194 = At<u64>((void*)v193, 0x30);  // warm 63
                    u64 r37 = ((u64 (*)(u64, u64))v194)(t150, v186);  // warm 63
                    m252 = r37;  // warm 63
                }
                m254 = m252;  // warm 64
            }
            m256 = m254;  // warm 65
        } else {
            At<void*>(frame, 0x70) = (frame + 0x68);
            m256 = m249;
        }
        m258 = m256;
    }
    u64 v195 = At<u64>(frame, 0x60);
    u64 m265;
    if (v195 == 0) {
        m265 = m258;
    } else {
        u64 v196 = At<u64>(frame, 0x50);
        u64 m263;
        if (v196 != v195) {
            u64 v197 = At<u64>(G_710182C348, 0x10);  // warm 66
            u64 v198 = At<u64>(G_710182C348, 0);  // warm 66
            u64 t151 = (u64)(v195 - v198);  // warm 66
            u64 t152 = (u64)(t151 >> 17);  // warm 66
            u64 t153 = (u64)(t152 & 0x7FFFFFFFFFF8ull);  // warm 66
            u64 t154 = (u64)((u8*)v197) + t153;  // warm 66
            u64 v199 = At<u64>((void*)t154, 0x0);  // warm 66
            u64 v200 = At<u64>(G_710182C368, 0);  // warm 66
            u64 t155 = (u64)((v199 == 0x0ull) ? v200 : v199);  // warm 66
            u64 m261;  // warm 66
            if (t155 == 0) {  // warm 66
                m261 = t155;  // warm 66
            } else {
                u64 v201 = At<u64>((void*)t155, 0x0);  // warm 67
                u64 v202 = At<u64>((void*)v201, 0x30);  // warm 67
                u64 r38 = ((u64 (*)(u64, u64))v202)(t155, v195);  // warm 67
                m261 = r38;  // warm 67
            }
            m263 = m261;  // warm 68
        } else {
            m263 = m258;
        }
        m265 = m263;
    }
    u64 v203 = At<u64>(frame, 0xE0);
    u64 m271;
    if (v203 == 0) {
        m271 = m265;
    } else {
        u64 v204 = At<u64>(frame, 0xD0);
        u64 m269;
        if (v204 != v203) {
            u64 v205 = At<u64>(G_710182C348, 0x10);  // warm 69
            u64 v206 = At<u64>(G_710182C348, 0);  // warm 69
            u64 t156 = (u64)(v203 - v206);  // warm 69
            u64 t157 = (u64)(t156 >> 17);  // warm 69
            u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);  // warm 69
            u64 t159 = (u64)((u8*)v205) + t158;  // warm 69
            u64 v207 = At<u64>((void*)t159, 0x0);  // warm 69
            u64 v208 = At<u64>(G_710182C368, 0);  // warm 69
            u64 t160 = (u64)((v207 == 0x0ull) ? v208 : v207);  // warm 69
            u64 m267;  // warm 69
            if (t160 == 0) {  // warm 69
                m267 = t160;  // warm 69
            } else {
                u64 v209 = At<u64>((void*)t160, 0x0);  // warm 70
                u64 v210 = At<u64>((void*)v209, 0x30);  // warm 70
                u64 r39 = ((u64 (*)(u64, u64))v210)(t160, v203);  // warm 70
                m267 = r39;  // warm 70
            }
            m269 = m267;  // warm 71
        } else {
            m269 = m265;
        }
        m271 = m269;
    }
    u32 v211 = (u32)At<u8>(frame, 0xE8);
    u64 m277;
    if (v211 != 0) {
        u64 v212 = At<u64>(frame, 0xF0);  // warm 72
        u64 m275;  // warm 72
        if (v212 == 0) {  // warm 72
            m275 = m271;  // warm 72
        } else {
            u64 v213 = At<u64>(G_710182C348, 0x10);  // warm 73
            u64 v214 = At<u64>(G_710182C348, 0);  // warm 73
            u64 t161 = (u64)(v212 - v214);  // warm 73
            u64 t162 = (u64)(t161 >> 17);  // warm 73
            u64 t163 = (u64)(t162 & 0x7FFFFFFFFFF8ull);  // warm 73
            u64 t164 = (u64)((u8*)v213) + t163;  // warm 73
            u64 v215 = At<u64>((void*)t164, 0x0);  // warm 73
            u64 v216 = At<u64>(G_710182C368, 0);  // warm 73
            u64 t165 = (u64)((v215 == 0x0ull) ? v216 : v215);  // warm 73
            u64 m273;  // warm 73
            if (t165 == 0) {  // warm 73
                m273 = t165;  // warm 73
            } else {
                u64 v217 = At<u64>((void*)t165, 0x0);  // warm 74
                u64 v218 = At<u64>((void*)v217, 0x30);  // warm 74
                u64 r40 = ((u64 (*)(u64, u64))v218)(t165, v212);  // warm 74
                m273 = r40;  // warm 74
            }
            m275 = m273;  // warm 75
        }
        m277 = m275;  // warm 76
    } else {
        m277 = m271;
    }
    return ret;
}
