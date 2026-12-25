// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Pair2 Fn_71008FB760(u64, void*, u64, u32) __asm__("Fn_71008FB760");
void Fn_71008FB964(u64, u64, u64) __asm__("Fn_71008FB964");
Pair2 Fn_710098F798(u64, void*, u64) __asm__("Fn_710098F798");
Pair2 Fn_7100B20240(u64, void*, u64, u32) __asm__("Fn_7100B20240");
void Fn_7100B203B8(u64, u64, u64) __asm__("Fn_7100B203B8");
Pair2 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_IdQuad7DDAF0_C1Ev(u64) __asm__("_ZN12IdQuad7DDAF0C1Ev");
Pair2 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReadProperties450F94(void*, void*, u64) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
Pair2 Fn_ReadPropsCE728C(u64, void*, u64) __asm__("_Z15ReadPropsCE728CP11PropsCE728CR12CInputStreamRK14LooseDataScope");

struct ObjAC408C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

Pair2 Fn_7100AC408C(ObjAC408C* self, u8* a1, u64 a2) __asm__("Fn_7100AC408C");

// 0x7100AC408C
Pair2 Fn_7100AC408C(ObjAC408C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x1C) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x2, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
        m9 = y0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m279;
    u64 m280;
    if (t2 == 0) {
        m279 = m8;
        m280 = m9;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        At<void*>(frame, 0x10) = (u8*)self + 0x28;
        u64 m263;
        u64 m264;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0x0;
            u32 m24;
            u64 m22;
            u64 m23;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x1C);
                m24 = v8;
                m22 = r1;
                m23 = y1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
                m23 = 0x0;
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
            At<u16>(frame, 0x1C) = 0x0;
            u32 m45;
            u32 m44;
            u32 m53;
            u32 m54;
            u64 m41;
            u64 m50;
            u64 m42;
            u64 m51;
            u32 m35;
            u32 m36;
            u64 m32;
            u64 m33;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x1C);
                u32 v16 = At<u32>(a1, 0x38);
                if (!(v16 != 0)) {
                    m45 = v15;
                    m44 = v16;
                    m41 = r2;
                    m42 = y2;
                    goto tail0;
                }
                m35 = v16;
                m36 = v15;
                m32 = r2;
                m33 = y2;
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
                    m41 = m22;
                    m42 = m23;
                    goto tail0;
                }
                m35 = v13;
                m36 = v19;
                m32 = m22;
                m33 = m23;
            }
            m53 = m35;
            m54 = m36;
            m50 = m32;
            m51 = m33;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m53 = m44;
                m54 = t6;
                m50 = m41;
                m51 = m42;
            }
            tail1:;
            u64 m252;
            u64 m253;
            u64 m213;
            u64 m214;
            if ((s32)m27 <= (s32)0xD9FB4225u) {
                u64 m115;
                u64 m116;
                if (m27 == 0x841A5E2Cu) {
                    u32 v21 = self->mUnk18;
                    u64 v22 = At<u64>(frame, 0x8);
                    Pair2 p3 = Fn_71008FB760(v22, a1, a2, (u64)v21);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m75;
                    u64 m76;
                    if ((u32)r3 == 0) {
                        m75 = r3;
                        m76 = y3;
                    } else {
                        u64 m68;
                        u64 m69;
                        u64 l2 = y3;
                        u64 l3 = 0x0;
                        u64 l4 = (u64)(u32)r3;
                        for (;;) {
                            u32 v23 = self->mUnk18;
                            u32 v24 = self->mUnk1C;
                            u32 m62;
                            if ((s32)v23 >= (s32)v24) {
                                u64 v25 = At<u64>(frame, 0x8);
                                u32 t7 = (u32)(v24 << 1);
                                u32 t8 = (u32)((v24 == 0x0u) ? 0x4u : t7);
                                u64 t9 = (u64)(s32)t8;
                                Fn_71008FB964(v25, t9, l3);
                                u32 v26 = self->mUnk18;
                                m62 = v26;
                            } else {
                                m62 = v23;
                            }
                            u64 v27 = self->mUnk20;
                            u32 t10 = (u32)(m62 + 0x1u);
                            self->mUnk18 = t10;
                            u64 t11 = (u64)(v27 + (u64)(s64)(s32)m62 * (u64)(s64)(s32)0x50u);
                            Fn_IdQuad7DDAF0_C1Ev(t11);
                            u64 v28 = self->mUnk20;
                            u64 v29 = (u64)(s32)self->mUnk18;
                            u64 t12 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x50u);
                            u64 t13 = (u64)(t12 - 0x50ull);
                            Pair2 p6 = Fn_710098F798(t13, a1, a2);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u32 t14 = (u32)((u32)l4 - 0x1u);
                            if ((u32)l4 != 0x1u) {
                                u64 nl2 = y6;
                                u64 nl4 = (u64)t14;
                                l2 = nl2;
                                l4 = nl4;
                                continue;
                            } else {
                                m68 = r6;
                                m69 = y6;
                                break;
                            }
                        }
                        m75 = m68;
                        m76 = m69;
                    }
                    m115 = m75;
                    m116 = m76;
                } else {
                    u64 m107;
                    u64 m108;
                    if (m27 == 0xA10D1A1Cu) {
                        u32 v30 = self->mUnk38;
                        u64 v31 = At<u64>(frame, 0x10);
                        Pair2 p7 = Fn_7100B20240(v31, a1, a2, (u64)v30);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 m99;
                        u64 m100;
                        if ((u32)r7 == 0) {
                            m99 = r7;
                            m100 = y7;
                        } else {
                            u64 m91;
                            u64 m92;
                            u64 l5 = y7;
                            u64 l6 = 0x0;
                            u64 l7 = (u64)(u32)r7;
                            for (;;) {
                                u32 v32 = self->mUnk38;
                                u32 v33 = self->mUnk3C;
                                u32 m85;
                                if ((s32)v32 >= (s32)v33) {
                                    u64 v34 = At<u64>(frame, 0x10);
                                    u32 t15 = (u32)(v33 << 1);
                                    u32 t16 = (u32)((v33 == 0x0u) ? 0x4u : t15);
                                    u64 t17 = (u64)(s32)t16;
                                    Fn_7100B203B8(v34, t17, l6);
                                    u32 v35 = self->mUnk38;
                                    m85 = v35;
                                } else {
                                    m85 = v32;
                                }
                                u64 v36 = self->mUnk40;
                                u32 t18 = (u32)(m85 + 0x1u);
                                u64 t19 = (u64)(s32)m85;
                                self->mUnk38 = t18;
                                u64 t20 = (u64)(v36 + (t19 << 6));
                                u64 r9 = Fn_71001CFE90();
                                u32 v37 = At<u32>((void*)r9, 0x10);
                                u64 v38 = At<u64>((void*)r9, 0x0);
                                u64 v39 = At<u64>((void*)r9, 0x8);
                                At<u32>((void*)t20, 0x38) = 0x0;
                                At<u64>((void*)t20, 0x28) = 0x0;
                                At<u64>((void*)t20, 0x30) = 0x0;
                                At<u32>((void*)t20, 0x10) = v37;
                                At<u64>((void*)t20, 0x0) = v38;
                                At<u64>((void*)t20, 0x8) = v39;
                                At<u64>((void*)t20, 0x18) = 0x0;
                                At<u64>((void*)t20, 0x20) = 0x0;
                                u64 v40 = self->mUnk40;
                                u64 v41 = (u64)(s32)self->mUnk38;
                                u64 t21 = (u64)(v40 + (v41 << 6));
                                u64 t22 = (u64)(t21 - 0x40ull);
                                Pair2 p10 = Fn_ReadPropsCE728C(t22, a1, a2);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                u32 t23 = (u32)((u32)l7 - 0x1u);
                                if ((u32)l7 != 0x1u) {
                                    u64 nl5 = y10;
                                    u64 nl7 = (u64)t23;
                                    l5 = nl5;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m91 = r10;
                                    m92 = y10;
                                    break;
                                }
                            }
                            m99 = m91;
                            m100 = m92;
                        }
                        m107 = m99;
                        m108 = m100;
                    } else {
                        if (m27 != 0xC5964139u) {
                            goto tail2;
                        }
                        Pair2 p11 = Fn_ReadProperties450F94(self, a1, a2);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        m107 = r11;
                        m108 = y11;
                    }
                    m115 = m107;
                    m116 = m108;
                }
                m213 = m115;
                m214 = m116;
            } else {
                u64 m204;
                u64 m205;
                if ((s32)m27 > (s32)0x2EB06542u) {
                    u64 m150;
                    u64 m151;
                    if (m27 == 0x2EB06543u) {
                        u32 v42 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x1C) = 0x0;
                        u32 m136;
                        u32 m145;
                        u64 m132;
                        u64 m141;
                        u64 m133;
                        u64 m142;
                        u32 m127;
                        u64 m123;
                        u64 m124;
                        if (v42 == 0) {
                            Pair2 p12 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u32 v43 = At<u32>(frame, 0x1C);
                            u32 v44 = At<u32>(a1, 0x38);
                            if (!(v44 != 0)) {
                                m136 = v43;
                                m132 = r12;
                                m133 = y12;
                                goto tail4;
                            }
                            m127 = v43;
                            m123 = r12;
                            m124 = y12;
                        } else {
                            u64 v45 = At<u64>(a1, 0x20);
                            u64 v46 = At<u64>(a1, 0x8);
                            u64 t24 = (u64)((u8*)v45) + v46;
                            u32 v47 = At<u32>((void*)t24, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                            u64 v48 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                            if (m53 == 0) {
                                m136 = v47;
                                m132 = m50;
                                m133 = m51;
                                goto tail4;
                            }
                            m127 = v47;
                            m123 = m50;
                            m124 = m51;
                        }
                        m145 = m127;
                        m141 = m123;
                        m142 = m124;
                        goto tail5;
                        tail4:;
                        {
                            u32 t25 = (u32)__builtin_bswap32(m136);
                            m145 = t25;
                            m141 = m132;
                            m142 = m133;
                        }
                        tail5:;
                        self->mUnk5C = m145;
                        m150 = m141;
                        m151 = m142;
                    } else {
                        if (m27 != 0x627308DDu) {
                            goto tail2;
                        }
                        Pair2 p13 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        u64 v49 = At<u64>(frame, 0x1C);
                        u64 v50 = At<u64>(frame, 0x24);
                        self->mUnk48 = v49;
                        self->mUnk50 = v50;
                        u32 v51 = At<u32>(frame, 0x2C);
                        self->mUnk58 = v51;
                        m150 = r13;
                        m151 = y13;
                    }
                    m204 = m150;
                    m205 = m151;
                } else {
                    u64 m195;
                    u64 m196;
                    if (m27 == 0xD9FB4226u) {
                        u32 v52 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x1C) = 0x0;
                        u32 m172;
                        u32 m181;
                        u64 m168;
                        u64 m177;
                        u64 m169;
                        u64 m178;
                        u32 m163;
                        u64 m159;
                        u64 m160;
                        if (v52 == 0) {
                            Pair2 p14 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            u32 v53 = At<u32>(frame, 0x1C);
                            u32 v54 = At<u32>(a1, 0x38);
                            if (!(v54 != 0)) {
                                m172 = v53;
                                m168 = r14;
                                m169 = y14;
                                goto tail6;
                            }
                            m163 = v53;
                            m159 = r14;
                            m160 = y14;
                        } else {
                            u64 v55 = At<u64>(a1, 0x20);
                            u64 v56 = At<u64>(a1, 0x8);
                            u64 t26 = (u64)((u8*)v55) + v56;
                            u32 v57 = At<u32>((void*)t26, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v56 + 0x4;
                            u64 v58 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v58 + 0x4;
                            if (m53 == 0) {
                                m172 = v57;
                                m168 = m50;
                                m169 = m51;
                                goto tail6;
                            }
                            m163 = v57;
                            m159 = m50;
                            m160 = m51;
                        }
                        m181 = m163;
                        m177 = m159;
                        m178 = m160;
                        goto tail7;
                        tail6:;
                        {
                            u32 t27 = (u32)__builtin_bswap32(m172);
                            m181 = t27;
                            m177 = m168;
                            m178 = m169;
                        }
                        tail7:;
                        self->mUnk60 = m181;
                        m195 = m177;
                        m196 = m178;
                    } else {
                        if (m27 != 0xEEA67ED4u) {
                            goto tail2;
                        }
                        u32 v59 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x1C) = 0x0;
                        u32 m189;
                        u64 m186;
                        u64 m187;
                        if (v59 == 0) {
                            Pair2 p15 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            u32 v60 = (u32)At<u8>(frame, 0x1C);
                            m189 = v60;
                            m186 = r15;
                            m187 = y15;
                        } else {
                            u64 v61 = At<u64>(a1, 0x20);
                            u64 v62 = At<u64>(a1, 0x8);
                            u64 t28 = (u64)((u8*)v61) + v62;
                            u32 v63 = (u32)At<u8>((void*)t28, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v62 + 0x1;
                            u64 v64 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v64 + 0x1;
                            m189 = v63;
                            m186 = m50;
                            m187 = m51;
                        }
                        u32 t29 = (u32)((m189 != 0x0u) ? 1 : 0);
                        self->mUnk64 = (u8)t29;
                        m195 = m186;
                        m196 = m187;
                    }
                    m204 = m195;
                    m205 = m196;
                }
                m213 = m204;
                m214 = m205;
            }
            m252 = m213;
            m253 = m214;
            goto tail8;
            tail2:;
            {
                u64 v65 = At<u64>(a1, 0x8);
                u64 m235;
                u64 m232;
                u64 m242;
                u64 m233;
                u64 m243;
                if (m54 == 0) {
                    m235 = v65;
                    m232 = m50;
                    m233 = m51;
                    goto tail9;
                }
                {
                    u64 v66 = At<u64>(a1, 0x10);
                    u64 m226;
                    u64 m227;
                    u64 l8 = (u64)m54;
                    u64 l9 = v65;
                    for (;;) {
                        u64 t30 = (u64)(v66 - l9);
                        u64 t31 = (u64)((l8 < t30) ? l8 : t30);
                        if (t31 == 0) {
                            u64 v67 = At<u64>(a1, 0x0);
                            u64 v68 = At<u64>((void*)v67, 0x20);
                            Pair2 p16 = ((Pair2 (*)(void*, u64))v68)(a1, l8);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            if ((((u32)r16 >> 0) & 1) != 0) {
                                m235 = l9;
                                m232 = r16;
                                m233 = y16;
                                goto tail9;
                            } else {
                                m226 = r16;
                                m227 = y16;
                                break;
                            }
                        } else {
                            u64 t32 = (u64)(t31 + l9);
                            u64 t33 = (u64)(l8 - t31);
                            if ((u8*)l8 != (u8*)t31) {
                                u64 nl8 = t33;
                                u64 nl9 = t32;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m235 = t32;
                                m232 = m50;
                                m233 = t33;
                                goto tail9;
                            }
                        }
                    }
                    m242 = m226;
                    m243 = m227;
                    goto tail10;
                }
                tail9:;
                {
                    u64 v69 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m235;
                    u64 t34 = (u64)(v69 + (u64)m54);
                    At<u64>(a1, 0x30) = t34;
                    m242 = m232;
                    m243 = m233;
                }
                tail10:;
                m252 = m242;
                m253 = m243;
            }
            tail8:;
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                u64 nl0 = m252;
                u64 nl1 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m263 = m252;
                m264 = m253;
                break;
            }
        }
        m279 = m263;
        m280 = m264;
    }
    return Pair2{m279, m280};
}
