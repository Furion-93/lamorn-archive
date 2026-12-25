// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013D4560[] __asm__("g_71013D4560");
extern u8 G_71013D4598[] __asm__("g_71013D4598");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_7100660908(u64, void*, u64) __asm__("Fn_7100660908");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(u64, void*, u64) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct ObjC75478 {
    u8 mPad0[0x178];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u32 mUnk190;  // 0x190
    u8 mPad194[0xA];
    u8 mUnk19E;  // 0x19E
    u8 mUnk19F;  // 0x19F
};

void InitC75478(ObjC75478* self, u8* a1, u64 a2);

// 0x7100C75478
void InitC75478(ObjC75478* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
        m6 = v1;
        m4 = r0;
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
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0x158;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0xFFFFFFFFFFFFFFFF;
        u64 l2 = 0x889EDE1D;
        u64 l3 = 0x0;
        u64 l4 = 0x49CEF424;
        u64 l5 = 0xAE1AC8CC;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m9;
            u64 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x10);
                m9 = v9;
                m8 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
                m8 = l1;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m10;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m13;
            u32 m14;
            u64 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x10);
                u32 v17 = At<u32>(a1, 0x38);
                m13 = v17;
                m14 = v16;
                m12 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m13 = v14;
                m14 = v20;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m114;
            u64 m115;
            u64 m117;
            u64 m118;
            if ((s32)m10 > (s32)(u32)l4) {
                u64 m74;
                u64 m75;
                u64 m77;
                u64 m78;
                if ((s32)m10 <= (s32)0x63EA2EFEu) {
                    u64 m47;
                    u64 m49;
                    u64 m50;
                    if ((s32)m10 > (s32)0x580FC4FFu) {
                        if (m10 != 0x580FC500u) {
                            if (m10 != 0x5F0D3996u) {
                                if (m10 != 0x5AB4ABF5u) {
                                    Fn_CInputStream_Skip(a1, (u64)m15);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x1A0, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x19D, a1, a2);
                            }
                        } else {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x10) = 0x0;
                            u32 m21;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                u32 v23 = (u32)At<u8>(frame, 0x10);
                                m21 = v23;
                            } else {
                                u64 v24 = At<u64>(a1, 0x20);
                                u64 v25 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v24) + v25;
                                u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                                u64 v27 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                                m21 = v26;
                            }
                            u32 t8 = (u32)((m21 != 0x0u) ? 1 : 0);
                            self->mUnk19F = (u8)t8;
                        }
                        m47 = l2;
                        m49 = l4;
                        m50 = l5;
                    } else {
                        u64 m43;
                        u64 m45;
                        u64 m46;
                        if (m10 != 0x49CEF425u) {
                            Fn_CInputStream_Skip(a1, (u64)m15);
                            m43 = l2;
                            m45 = l4;
                            m46 = l5;
                        } else {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0x0;
                            u32 m25;
                            u32 m24;
                            if (v28 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                u32 v29 = At<u32>(frame, 0x10);
                                u32 v30 = At<u32>(a1, 0x38);
                                m25 = v30;
                                m24 = v29;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v31) + v32;
                                u32 v33 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                m25 = m13;
                                m24 = v33;
                            }
                            u32 m26;
                            if (m25 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m24);
                                m26 = t10;
                            } else {
                                m26 = m24;
                            }
                            if (m26 == 0) {
                                At<u64>(frame, 0x10) = 0x0;
                                At<u64>(frame, 0x18) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m26, a2));
                            }
                            u64 v35 = At<u64>(frame, 0x10);
                            u64 v36 = At<u64>(frame, 0x18);
                            __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v37 = self->mUnk178;
                            u64 m36;
                            if (v37 == v35) {
                                m36 = v36;
                            } else {
                                u64 v38 = self->mUnk180;
                                u32 m32;
                                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m32 = t20;
                                if (!((s32)m32 > (s32)0x0u)) {
                                    u64 v39 = self->mUnk180;
                                    u64 v40 = At<u64>((void*)v39, 0x0);
                                    u64 v41 = At<u64>((void*)v40, 0x8);
                                    ((void (*)(u64, u64))v41)(v39, JUNK_X(1));
                                }
                                self->mUnk178 = v35;
                                self->mUnk180 = v36;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m36 = v7;
                            }
                            u32 m40;
                            u32 t28 = __atomic_sub_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m40 = t28;
                            if (!((s32)m40 > (s32)0x0u)) {
                                u64 v42 = At<u64>((void*)m36, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x8);
                                ((void (*)(u64, u64))v43)(m36, JUNK_X(1));
                            }
                            u64 v44 = At<u64>(frame, 0x18);
                            u32 m42;
                            u32 t32 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m42 = t32;
                            if (!((s32)m42 > (s32)0x0u)) {
                                u64 v45 = At<u64>(frame, 0x18);
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64, u64))v47)(v45, JUNK_X(1));
                            }
                            m43 = (u64)(u32)l2;
                            m45 = 0x49CEF424;
                            m46 = (u64)(u32)l5;
                        }
                        m47 = m43;
                        m49 = m45;
                        m50 = m46;
                    }
                    m74 = 0xFFFFFFFFFFFFFFFF;
                    m75 = m47;
                    m77 = m49;
                    m78 = m50;
                } else {
                    u64 m73;
                    if (m10 == 0x6B8DC5D9u) {
                        u32 v48 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m53;
                        u32 m54;
                        u64 m52;
                        if (v48 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                            u32 v49 = At<u32>(frame, 0x10);
                            u32 v50 = At<u32>(a1, 0x38);
                            m53 = v50;
                            m54 = v49;
                            m52 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 v51 = At<u64>(a1, 0x20);
                            u64 v52 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v51) + v52;
                            u32 v53 = At<u32>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                            u64 v54 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                            m53 = m13;
                            m54 = v53;
                            m52 = m12;
                        }
                        u32 m55;
                        if (m53 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m54);
                            m55 = t36;
                        } else {
                            m55 = m54;
                        }
                        u64 m61;
                        u64 l6 = 0x7;
                        u64 l7 = (u64)(u64)G_71013D4560;
                        for (;;) {
                            u64 t37 = (u64)(l6 >> 1);
                            u64 t38 = (u64)(m52 ^ (l6 >> 1));
                            u64 t39 = (u64)(l6 + t38);
                            u64 t40 = (u64)&((u64*)(l7))[t37];
                            u32 v55 = At<u32>((void*)t40, 0x0);
                            u64 t41 = (u64)((v55 < m55) ? t39 : t37);
                            u64 t42 = (u64)((v55 < m55) ? (u64)((u64)t40 + 0x8) : l7);
                            if ((s64)t41 > (s64)0x0ull) {
                                u64 nl6 = t41;
                                u64 nl7 = t42;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m61 = t42;
                                break;
                            }
                        }
                        u32 m64;
                        if (m61 == (u64)(u64)G_71013D4598) {
                            m64 = 0x2;
                        } else {
                            u32 v56 = At<u32>((void*)m61, 0x0);
                            u32 m62;
                            if (v56 > m55) {
                                m62 = 0x2;
                            } else {
                                u32 v57 = At<u32>((void*)m61, 0x4);
                                m62 = v57;
                            }
                            m64 = m62;
                        }
                        self->mUnk188 = m64;
                        m73 = m52;
                    } else {
                        u64 m71;
                        if (m10 != 0x7D47B06Du) {
                            if (m10 != 0x63EA2EFFu) {
                                Fn_CInputStream_Skip(a1, (u64)m15);
                            } else {
                                Fn_ReadBool((u8*)self + 0x198, a1, a2);
                            }
                            m71 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v58 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x10) = 0x0;
                            u32 m69;
                            u64 m68;
                            if (v58 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                u32 v59 = (u32)At<u8>(frame, 0x10);
                                m69 = v59;
                                m68 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v60 = At<u64>(a1, 0x20);
                                u64 v61 = At<u64>(a1, 0x8);
                                u64 t43 = (u64)((u8*)v60) + v61;
                                u32 v62 = (u32)At<u8>((void*)t43, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v61 + 0x1;
                                u64 v63 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v63 + 0x1;
                                m69 = v62;
                                m68 = m12;
                            }
                            u32 t44 = (u32)((m69 != 0x0u) ? 1 : 0);
                            self->mUnk19E = (u8)t44;
                            m71 = m68;
                        }
                        m73 = m71;
                    }
                    m74 = m73;
                    m75 = l2;
                    m77 = l4;
                    m78 = l5;
                }
                m114 = m74;
                m115 = m75;
                m117 = m77;
                m118 = m78;
            } else {
                u64 m113;
                if ((s32)m10 <= (s32)(u32)l5) {
                    if ((s32)m10 > (s32)(u32)l2) {
                        if (m10 != 0x889EDE1Eu) {
                            if (m10 != 0xA94FC9D3u) {
                                if (m10 != 0xA6C8F7B3u) {
                                    Fn_CInputStream_Skip(a1, (u64)m15);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0x194, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x19A, a1, a2);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x19B, a1, a2);
                        }
                    } else {
                        if (m10 != 0x84A00C22u) {
                            Fn_CInputStream_Skip(a1, (u64)m15);
                        } else {
                            u64 v64 = At<u64>(frame, 0x0);
                            Fn_7100660908(v64, a1, a2);
                        }
                    }
                    m113 = 0xFFFFFFFFFFFFFFFF;
                } else {
                    u64 m111;
                    if ((s32)m10 <= (s32)0x3937E2F1u) {
                        u64 m105;
                        if ((s32)m10 > (s32)0xEC432B48u) {
                            if (m10 != 0x38419B50u) {
                                if (m10 == 0xEC432B49u) {
                                    Fn_ReadStringRefInto3E4060((u8*)self + 0x160, a1, a2);
                                } else {
                                    if (m10 != 0x302A7242u) {
                                        Fn_CInputStream_Skip(a1, (u64)m15);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x19C, a1, a2);
                                    }
                                }
                            } else {
                                Fn_ReadStringRefInto3E4060((u8*)self + 0x140, a1, a2);
                            }
                            m105 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 m103;
                            if (m10 != 0xAE1AC8CDu) {
                                if (m10 != 0xB4898C76u) {
                                    Fn_CInputStream_Skip(a1, (u64)m15);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0x18C, a1, a2);
                                }
                                m103 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u32 v65 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x10) = 0x0;
                                u32 m99;
                                u32 m100;
                                u64 m98;
                                if (v65 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                    u32 v66 = At<u32>(frame, 0x10);
                                    u32 v67 = At<u32>(a1, 0x38);
                                    m99 = v67;
                                    m100 = v66;
                                    m98 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u64 v68 = At<u64>(a1, 0x20);
                                    u64 v69 = At<u64>(a1, 0x8);
                                    u64 t45 = (u64)((u8*)v68) + v69;
                                    u32 v70 = At<u32>((void*)t45, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v69 + 0x4;
                                    u64 v71 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v71 + 0x4;
                                    m99 = m13;
                                    m100 = v70;
                                    m98 = m12;
                                }
                                u32 m101;
                                if (m99 == 0) {
                                    u32 t46 = (u32)__builtin_bswap32(m100);
                                    m101 = t46;
                                } else {
                                    m101 = m100;
                                }
                                self->mUnk190 = m101;
                                m103 = m98;
                            }
                            m105 = m103;
                        }
                        m111 = m105;
                    } else {
                        if (m10 != 0x3937E2F2u) {
                            if (m10 != 0x44D3F6C8u) {
                                Fn_CInputStream_Skip(a1, (u64)m15);
                            } else {
                                Fn_ReadBool((u8*)self + 0x199, a1, a2);
                            }
                        } else {
                            u64 v72 = At<u64>(frame, 0x8);
                            Fn_ReadProperties450F94(v72, a1, a2);
                        }
                        m111 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m113 = m111;
                }
                m114 = m113;
                m115 = l2;
                m117 = l4;
                m118 = l5;
            }
            u32 t47 = (u32)((u32)l3 + 0x1u);
            if (t47 != t2) {
                u64 nl1 = m114;
                u64 nl2 = m115;
                u64 nl3 = (u64)t47;
                u64 nl4 = m117;
                u64 nl5 = m118;
                l1 = nl1;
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
