// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_710037B680(void*, void*, u64, u32) __asm__("Fn_710037B680");
void Fn_710037B7EC(void*, u64) __asm__("Fn_710037B7EC");
u64 Fn_710037B950(void*) __asm__("Fn_710037B950");
u64 Fn_710037BA70(void*) __asm__("Fn_710037BA70");
u64 Fn_71004509A8(u64, void*, u64) __asm__("Fn_71004509A8");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadEnum37B990(void*) __asm__("_Z14ReadEnum37B990R12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperties37B57C(u64, void*, u64) __asm__("_Z20ReadProperties37B57CP16Properties37B57CR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps37B11C(u64, void*, u64) __asm__("_Z15ReadProps37B11CP11Props37B11CR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj37A908 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x4C];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x34];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    u32 mUnkDC;  // 0xDC
    u8 mUnkE0;  // 0xE0
    u8 mUnkE1;  // 0xE1
    u8 mUnkE2;  // 0xE2
    u8 mUnkE3;  // 0xE3
    u8 mPadE4[0x1];
    u8 mUnkE5;  // 0xE5
    u8 mPadE6[0x1];
    u8 mUnkE7;  // 0xE7
    u8 mPadE8[0x3];
    u8 mUnkEB;  // 0xEB
};

void Init37A908(Obj37A908* self, u8* a1, u64 a2);

// 0x710037A908
void Init37A908(Obj37A908* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x18) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x18);
        m16 = v1;
        m8 = r0;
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
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m363;
    if (t2 == 0) {
        m363 = m8;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x2C;
        At<void*>(frame, 0x10) = (u8*)self + 0x18;
        u64 m347;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x18) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x18);
                m24 = v8;
                m22 = r1;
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
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x18) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x18);
                u32 v16 = At<u32>(a1, 0x38);
                m36 = v16;
                m35 = v15;
                m32 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m32 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m35;
            }
            void* m329;
            u64 m336;
            u64 m322;
            if ((s32)m27 > (s32)0xE2D81498u) {
                u64 m233;
                if ((s32)m27 > (s32)0x40A4AE1Eu) {
                    u64 m100;
                    if ((s32)m27 <= (s32)0x60BBE6CAu) {
                        u64 m61;
                        u64 m51;
                        if ((s32)m27 <= (s32)0x5FB19AE9u) {
                            if (!(m27 != 0x4312E9D1u)) {
                                m329 = (u8*)self + 0xE4;
                                goto tail0;
                            }
                            if (!(m27 != 0x40A4AE1Fu)) {
                                m329 = (u8*)self + 0xE6;
                                goto tail0;
                            }
                            if (m27 != 0x525EB050u) {
                                goto tail3;
                            }
                            u64 r3 = Fn_ReadEnum37B990(a1);
                            self->mUnkDC = (u32)r3;
                            m51 = r3;
                        } else {
                            if (m27 != 0x5FB19AEAu) {
                                goto tail3;
                            }
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m45;
                            u64 m42;
                            if (v21 == 0) {
                                u64 r4 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v22 = (u32)At<u8>(frame, 0x18);
                                m45 = v22;
                                m42 = r4;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m45 = v25;
                                m42 = m32;
                            }
                            u32 t8 = (u32)((m45 != 0x0u) ? 1 : 0);
                            self->mUnkE3 = (u8)t8;
                            m51 = m42;
                        }
                        m61 = m51;
                        goto tail5;
                        tail3:;
                        {
                            u64 r5 = Fn_CInputStream_Skip(a1, (u64)m37);
                            m61 = r5;
                        }
                        tail5:;
                        m100 = m61;
                    } else {
                        u64 m92;
                        if (m27 != 0x6ED1E567u) {
                            if (!(m27 != 0x60BBE6CBu)) {
                                m329 = (u8*)self + 0xE9;
                                goto tail0;
                            }
                            u64 r6 = Fn_CInputStream_Skip(a1, (u64)m37);
                            m92 = r6;
                        } else {
                            u32 v27 = self->mUnk78;
                            Pair2 p7 = Fn_710037B680((u8*)self + 0x68, a1, a2, (u64)v27);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 m85;
                            if ((u32)r7 == 0) {
                                m85 = r7;
                            } else {
                                u64 m78;
                                u64 l2 = y7;
                                u64 l3 = (u64)(u32)r7;
                                for (;;) {
                                    u32 v28 = self->mUnk78;
                                    u32 v29 = self->mUnk7C;
                                    u32 m72;
                                    if ((s32)v28 >= (s32)v29) {
                                        u32 t9 = (u32)(v29 << 1);
                                        u32 t10 = (u32)((v29 == 0x0u) ? 0x4u : t9);
                                        u64 t11 = (u64)(s32)t10;
                                        Fn_710037B7EC((u8*)self + 0x68, t11);
                                        u32 v30 = self->mUnk78;
                                        m72 = v30;
                                    } else {
                                        m72 = v28;
                                    }
                                    u64 v31 = self->mUnk80;
                                    u32 t12 = (u32)(m72 + 0x1u);
                                    self->mUnk78 = t12;
                                    u64 t13 = (u64)(v31 + (u64)(s64)(s32)m72 * (u64)(s64)(s32)0x34u);
                                    At<u64>((void*)t13, 0x0) = 0x0;
                                    At<u64>((void*)t13, 0x8) = 0x0;
                                    At<u32>((void*)t13, 0x30) = 0x0;
                                    At<u64>((void*)t13, 0x10) = 0x3F8000003F800000;
                                    At<u64>((void*)t13, 0x18) = 0x3F8000003F800000;
                                    At<u64>((void*)t13, 0x20) = 0x0;
                                    At<u64>((void*)t13, 0x28) = 0x0;
                                    u64 v32 = self->mUnk80;
                                    u64 v33 = (u64)(s32)self->mUnk78;
                                    u64 t14 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x34u);
                                    u64 t15 = (u64)(t14 - 0x34ull);
                                    Pair2 p9 = Fn_ReadProps37B11C(t15, a1, a2);
                                    u64 r9 = p9.x;
                                    u64 y9 = p9.y;
                                    u32 t16 = (u32)((u32)l3 - 0x1u);
                                    if ((u32)l3 != 0x1u) {
                                        u64 nl2 = y9;
                                        u64 nl3 = (u64)t16;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m78 = r9;
                                        break;
                                    }
                                }
                                m85 = m78;
                            }
                            m92 = m85;
                        }
                        m100 = m92;
                    }
                    m233 = m100;
                } else {
                    u64 m224;
                    u64 m213;
                    if ((s32)m27 <= (s32)0x39C37014u) {
                        u64 m204;
                        if ((s32)m27 > (s32)0x2386B6E2u) {
                            u64 m120;
                            if (m27 != 0x335269F1u) {
                                if (!(m27 != 0x2D057681u)) {
                                    m329 = (u8*)self + 0xEC;
                                    goto tail0;
                                }
                                if (m27 != 0x2386B6E3u) {
                                    goto tail6;
                                }
                                u64 r10 = Fn_ReadVector3((frame + 0x18), a1);
                                f32 v34 = At<f32>(frame, 0x20);
                                self->mUnk28 = v34;
                                u64 v35 = At<u64>(frame, 0x18);
                                self->mUnk20 = v35;
                                m120 = r10;
                            } else {
                                u32 v36 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x18) = 0x0;
                                u32 m114;
                                u64 m111;
                                if (v36 == 0) {
                                    u64 r11 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                    u32 v37 = (u32)At<u8>(frame, 0x18);
                                    m114 = v37;
                                    m111 = r11;
                                } else {
                                    u64 v38 = At<u64>(a1, 0x20);
                                    u64 v39 = At<u64>(a1, 0x8);
                                    u64 t17 = (u64)((u8*)v38) + v39;
                                    u32 v40 = (u32)At<u8>((void*)t17, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v39 + 0x1;
                                    u64 v41 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v41 + 0x1;
                                    m114 = v40;
                                    m111 = m32;
                                }
                                u32 t18 = (u32)((m114 != 0x0u) ? 1 : 0);
                                self->mUnkEB = (u8)t18;
                                m120 = m111;
                            }
                            m204 = m120;
                        } else {
                            u64 m195;
                            if ((s32)m27 <= (s32)0xEFDB6D34u) {
                                u64 m157;
                                if (m27 != 0xEA5CADCDu) {
                                    u64 m138;
                                    if (m27 != 0xE5614E35u) {
                                        if (m27 != 0xE2D81499u) {
                                            goto tail6;
                                        }
                                        u64 r12 = Fn_710037B950(a1);
                                        self->mUnkE1 = (u8)(u32)r12;
                                        m138 = r12;
                                    } else {
                                        u32 v42 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x18) = 0x0;
                                        u32 m132;
                                        u64 m129;
                                        if (v42 == 0) {
                                            u64 r13 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                            u32 v43 = (u32)At<u8>(frame, 0x18);
                                            m132 = v43;
                                            m129 = r13;
                                        } else {
                                            u64 v44 = At<u64>(a1, 0x20);
                                            u64 v45 = At<u64>(a1, 0x8);
                                            u64 t19 = (u64)((u8*)v44) + v45;
                                            u32 v46 = (u32)At<u8>((void*)t19, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v45 + 0x1;
                                            u64 v47 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v47 + 0x1;
                                            m132 = v46;
                                            m129 = m32;
                                        }
                                        u32 t20 = (u32)((m132 != 0x0u) ? 1 : 0);
                                        self->mUnkE7 = (u8)t20;
                                        m138 = m129;
                                    }
                                    m157 = m138;
                                } else {
                                    u32 v48 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x18) = 0x0;
                                    u32 m151;
                                    u32 m150;
                                    u64 m147;
                                    if (v48 == 0) {
                                        u64 r14 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                                        u32 v49 = At<u32>(frame, 0x18);
                                        u32 v50 = At<u32>(a1, 0x38);
                                        m151 = v50;
                                        m150 = v49;
                                        m147 = r14;
                                    } else {
                                        u64 v51 = At<u64>(a1, 0x20);
                                        u64 v52 = At<u64>(a1, 0x8);
                                        u64 t21 = (u64)((u8*)v51) + v52;
                                        u32 v53 = At<u32>((void*)t21, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                                        u64 v54 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                                        m151 = m36;
                                        m150 = v53;
                                        m147 = m32;
                                    }
                                    u32 m152;
                                    if (m151 == 0) {
                                        u32 t22 = (u32)__builtin_bswap32(m150);
                                        m152 = t22;
                                    } else {
                                        m152 = m150;
                                    }
                                    self->mUnkD0 = m152;
                                    m157 = m147;
                                }
                                m195 = m157;
                            } else {
                                void* m180;
                                u64 m186;
                                if ((s32)m27 > (s32)0x6949135u) {
                                    if (m27 != 0x14CA8972u) {
                                        if (m27 != 0x6949136u) {
                                            goto tail6;
                                        } else {
                                            m329 = (u8*)self + 0xEA;
                                            goto tail0;
                                        }
                                    } else {
                                        m180 = (u8*)self + 0xD4;
                                        goto tail9;
                                    }
                                }
                                {
                                    u64 m175;
                                    if (m27 != 0x5B34082u) {
                                        if (!(m27 != 0xEFDB6D35u)) {
                                            m180 = (u8*)self + 0xD8;
                                            goto tail9;
                                        }
                                        if (m27 != 0xF6912678u) {
                                            goto tail6;
                                        }
                                        u64 r15 = Fn_710037BA70(a1);
                                        self->mUnkE0 = (u8)(u32)r15;
                                        m175 = r15;
                                    } else {
                                        u32 v55 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x18) = 0x0;
                                        u32 m169;
                                        u64 m166;
                                        if (v55 == 0) {
                                            u64 r16 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                            u32 v56 = (u32)At<u8>(frame, 0x18);
                                            m169 = v56;
                                            m166 = r16;
                                        } else {
                                            u64 v57 = At<u64>(a1, 0x20);
                                            u64 v58 = At<u64>(a1, 0x8);
                                            u64 t23 = (u64)((u8*)v57) + v58;
                                            u32 v59 = (u32)At<u8>((void*)t23, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v58 + 0x1;
                                            u64 v60 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v60 + 0x1;
                                            m169 = v59;
                                            m166 = m32;
                                        }
                                        u32 t24 = (u32)((m169 != 0x0u) ? 1 : 0);
                                        self->mUnkE5 = (u8)t24;
                                        m175 = m166;
                                    }
                                    m186 = m175;
                                    goto tail10;
                                }
                                tail9:;
                                {
                                    u64 r17 = Fn_ReadProperty(m180, a1, a2);
                                    m186 = r17;
                                }
                                tail10:;
                                m195 = m186;
                            }
                            m204 = m195;
                        }
                        m213 = m204;
                    } else {
                        if (m27 != 0x39C37015u) {
                            goto tail6;
                        }
                        u64 v61 = At<u64>(frame, 0x10);
                        u64 r18 = Fn_ReadProperties37B57C(v61, a1, a2);
                        m213 = r18;
                    }
                    m224 = m213;
                    goto tail11;
                    tail6:;
                    {
                        u64 r19 = Fn_CInputStream_Skip(a1, (u64)m37);
                        m224 = r19;
                    }
                    tail11:;
                    m233 = m224;
                }
                m322 = m233;
            } else {
                u64 m313;
                if ((s32)m27 > (s32)0xC05348C1u) {
                    u64 m258;
                    if ((s32)m27 <= (s32)0xC91D4ECBu) {
                        u64 m244;
                        if (m27 != 0xC05348C2u) {
                            if (!(m27 != 0xC6CC1D93u)) {
                                m329 = (u8*)self + 0xF0;
                                goto tail0;
                            }
                            if (!(m27 != 0xC435935Au)) {
                                m329 = (u8*)self + 0xEE;
                                goto tail0;
                            }
                            u64 r20 = Fn_CInputStream_Skip(a1, (u64)m37);
                            m244 = r20;
                        } else {
                            u64 r21 = Fn_ReadIdGuid16D604((frame + 0x18), a1);
                            u64 v62 = At<u64>(frame, 0x18);
                            u64 v63 = At<u64>(frame, 0x20);
                            self->mUnk88 = v62;
                            self->mUnk90 = v63;
                            u32 v64 = At<u32>(frame, 0x28);
                            self->mUnk98 = v64;
                            m244 = r21;
                        }
                        m258 = m244;
                    } else {
                        u64 m252;
                        if (m27 != 0xD24C340Fu) {
                            if (!(m27 != 0xC91D4ECCu)) {
                                m329 = (u8*)self + 0xEF;
                                goto tail0;
                            }
                            u64 r22 = Fn_CInputStream_Skip(a1, (u64)m37);
                            m252 = r22;
                        } else {
                            u64 v65 = At<u64>(frame, 0x8);
                            u64 r23 = Fn_71004509A8(v65, a1, a2);
                            m252 = r23;
                        }
                        m258 = m252;
                    }
                    m313 = m258;
                } else {
                    void* m298;
                    u64 m304;
                    u64 m293;
                    if ((s32)m27 <= (s32)0xAD4B3903u) {
                        u64 m276;
                        if ((s32)m27 <= (s32)0x91FBD956u) {
                            if (m27 != 0x8028EAF0u) {
                                if (m27 != 0x8EB14724u) {
                                    if (m27 != 0x8DBE9EEFu) {
                                        goto tail16;
                                    } else {
                                        m298 = (u8*)self + 0xA0;
                                        goto tail15;
                                    }
                                } else {
                                    m329 = (u8*)self + 0xED;
                                    goto tail0;
                                }
                            } else {
                                m329 = (u8*)self + 0xE8;
                                goto tail0;
                            }
                        }
                        {
                            if (m27 != 0x91FBD957u) {
                                goto tail16;
                            }
                            u32 v66 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m269;
                            u64 m266;
                            if (v66 == 0) {
                                u64 r24 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v67 = (u32)At<u8>(frame, 0x18);
                                m269 = v67;
                                m266 = r24;
                            } else {
                                u64 v68 = At<u64>(a1, 0x20);
                                u64 v69 = At<u64>(a1, 0x8);
                                u64 t25 = (u64)((u8*)v68) + v69;
                                u32 v70 = (u32)At<u8>((void*)t25, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v69 + 0x1;
                                u64 v71 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v71 + 0x1;
                                m269 = v70;
                                m266 = m32;
                            }
                            u32 t26 = (u32)((m269 != 0x0u) ? 1 : 0);
                            self->mUnkE2 = (u8)t26;
                            m276 = m266;
                            goto tail18;
                        }
                        tail16:;
                        {
                            u64 r25 = Fn_CInputStream_Skip(a1, (u64)m37);
                            m276 = r25;
                        }
                        tail18:;
                        m293 = m276;
                    } else {
                        u64 m285;
                        if (m27 != 0xAF601872u) {
                            if (!(m27 != 0xAD4B3904u)) {
                                m298 = (u8*)self + 0xB8;
                                goto tail15;
                            }
                            u64 r26 = Fn_CInputStream_Skip(a1, (u64)m37);
                            m285 = r26;
                        } else {
                            u64 r27 = Fn_7100144F8C((frame + 0x18), a1);
                            u64 v72 = At<u64>(frame, 0x18);
                            u64 v73 = At<u64>(frame, 0x20);
                            self->mUnk08 = v72;
                            self->mUnk10 = v73;
                            m285 = r27;
                        }
                        m293 = m285;
                    }
                    m304 = m293;
                    goto tail19;
                    tail15:;
                    {
                        u64 r28 = Fn_ReadStringRefInto3E4060(m298, a1, a2);
                        m304 = r28;
                    }
                    tail19:;
                    m313 = m304;
                }
                m322 = m313;
            }
            m336 = m322;
            goto tail20;
            tail0:;
            {
                u64 r29 = Fn_ReadBool(m329, a1, a2);
                m336 = r29;
            }
            tail20:;
            u32 t27 = (u32)((u32)l1 + 0x1u);
            if (t27 != t2) {
                u64 nl0 = m336;
                u64 nl1 = (u64)t27;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m347 = m336;
                break;
            }
        }
        m363 = m347;
    }

}
