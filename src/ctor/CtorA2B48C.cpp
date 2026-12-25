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

extern u64 G_7101822E08 __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_7100A2C0A0(void*) __asm__("Fn_7100A2C0A0");
u64 Fn_7100A2C0E0(void*) __asm__("Fn_7100A2C0E0");
u64 Fn_7100A2C120(void*) __asm__("Fn_7100A2C120");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjA2B48C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0x1];
    u8 mUnk65;  // 0x65
    u8 mPad66[0x4];
    u8 mUnk6A;  // 0x6A
    u8 mPad6B[0x1];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x1];
    u8 mUnk6E;  // 0x6E
    u8 mUnk6F;  // 0x6F
    u8 mPad70[0x7];
    u8 mUnk77;  // 0x77
};

void InitA2B48C(ObjA2B48C* self, u8* a1, u64 a2);

// 0x7100A2B48C
void InitA2B48C(ObjA2B48C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x0);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 v7 = G_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x0);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v17;
                m11 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            u32 m163;
            if ((s32)m9 <= (s32)0x24C807Eu) {
                void* m69;
                if ((s32)m9 > (s32)0xAE12BE74u) {
                    if ((s32)m9 <= (s32)0xC8B147C7u) {
                        if ((s32)m9 <= (s32)0xC1B0F6DCu) {
                            if (!((s32)m9 > (s32)0xB90B0614u)) {
                                if (m9 != 0xAE12BE75u) {
                                    if (m9 != 0xB7882363u) {
                                        if (m9 != 0xB2C7E74Au) {
                                            goto tail4;
                                        } else {
                                            m69 = (u8*)self + 0x72;
                                            goto tail1;
                                        }
                                    } else {
                                        m69 = (u8*)self + 0x66;
                                        goto tail1;
                                    }
                                } else {
                                    m69 = (u8*)self + 0x75;
                                    goto tail1;
                                }
                            }
                            {
                                if (m9 != 0xB90B0615u) {
                                    goto tail4;
                                }
                                u32 v22 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m15;
                                if (v22 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v23 = (u32)At<u8>(frame, 0x0);
                                    m15 = v23;
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                                    m15 = v26;
                                }
                                u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                                self->mUnk77 = (u8)t8;
                                goto tail6;
                            }
                            tail4:;
                            {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            }
                            tail6:;
                        } else {
                            if (m9 != 0xC23141A6u) {
                                if (!(m9 != 0xC1B0F6DDu)) {
                                    m69 = (u8*)self + 0x73;
                                    goto tail1;
                                }
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u32 v28 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m20;
                                if (v28 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v29 = (u32)At<u8>(frame, 0x0);
                                    m20 = v29;
                                } else {
                                    u64 v30 = At<u64>(a1, 0x20);
                                    u64 v31 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v30) + v31;
                                    u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                                    u64 v33 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                                    m20 = v32;
                                }
                                u32 t10 = (u32)((m20 != 0x0u) ? 1 : 0);
                                self->mUnk6C = (u8)t10;
                            }
                        }
                    } else {
                        if ((s32)m9 > (s32)0xDEDC25FAu) {
                            if ((s32)m9 > (s32)0xE141A760u) {
                                if (m9 != 0xEBDF57D2u) {
                                    if (!(m9 != 0xE99D9D07u)) {
                                        m69 = (u8*)self + 0x6B;
                                        goto tail1;
                                    }
                                    if (m9 != 0xE141A761u) {
                                        goto tail8;
                                    }
                                    Fn_ReadVector3((frame + 0x0), a1);
                                    f32 v34 = At<f32>(frame, 0x8);
                                    self->mUnk40 = v34;
                                    u64 v35 = At<u64>(frame, 0x0);
                                    self->mUnk38 = v35;
                                } else {
                                    u64 r8 = Fn_7100A2C0A0(a1);
                                    self->mUnk60 = (u32)r8;
                                }
                            } else {
                                if (m9 != 0xDEDC25FBu) {
                                    goto tail8;
                                }
                                Fn_ReadProperty((u8*)self + 0x4C, a1);
                            }
                            goto tail9;
                            tail8:;
                            {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            }
                            tail9:;
                        } else {
                            if (m9 != 0xC8B147C8u) {
                                if (!(m9 != 0xCB3AA402u)) {
                                    m69 = (u8*)self + 0x6D;
                                    goto tail1;
                                }
                                if (!(m9 != 0xDD8F61EAu)) {
                                    m69 = (u8*)self + 0x74;
                                    goto tail1;
                                }
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u32 v36 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m34;
                                if (v36 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v37 = (u32)At<u8>(frame, 0x0);
                                    m34 = v37;
                                } else {
                                    u64 v38 = At<u64>(a1, 0x20);
                                    u64 v39 = At<u64>(a1, 0x8);
                                    u64 t11 = (u64)((u8*)v38) + v39;
                                    u32 v40 = (u32)At<u8>((void*)t11, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v39 + 0x1;
                                    u64 v41 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v41 + 0x1;
                                    m34 = v40;
                                }
                                u32 t12 = (u32)((m34 != 0x0u) ? 1 : 0);
                                self->mUnk65 = (u8)t12;
                            }
                        }
                    }
                } else {
                    if (!((s32)m9 <= (s32)0xADB0BFA8u)) {
                        if (m9 != 0xADB0BFA9u) {
                            goto tail11;
                        } else {
                            u32 v48 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m45;
                            u32 m44;
                            if (v48 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v49 = At<u32>(frame, 0x0);
                                u32 v50 = At<u32>(a1, 0x38);
                                m45 = v50;
                                m44 = v49;
                            } else {
                                u64 v51 = At<u64>(a1, 0x20);
                                u64 v52 = At<u64>(a1, 0x8);
                                u64 t15 = (u64)((u8*)v51) + v52;
                                u32 v53 = At<u32>((void*)t15, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                                u64 v54 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                                m45 = m12;
                                m44 = v53;
                            }
                            u32 m46;
                            if (m45 == 0) {
                                u32 t16 = (u32)__builtin_bswap32(m44);
                                m46 = t16;
                            } else {
                                m46 = m44;
                            }
                            if (m46 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m46, a2));
                            }
                            u64 v55 = At<u64>(frame, 0x0);
                            u64 v56 = At<u64>(frame, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v57 = self->mUnk18;
                            u64 m56;
                            if (v57 != v55) {
                                u64 v58 = self->mUnk20;
                                u32 m52;
                                u32 t26 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m52 = t26;
                                if ((s32)m52 <= (s32)0x0u) {
                                    u64 v59 = self->mUnk20;
                                    u64 v60 = At<u64>((void*)v59, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0x8);
                                    ((void (*)(u64, u64))v61)(v59, JUNK_X(1));
                                }
                                self->mUnk18 = v55;
                                self->mUnk20 = v56;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m56 = v7;
                            } else {
                                m56 = v56;
                            }
                            u32 m60;
                            u32 t34 = __atomic_sub_fetch((u32*)((u8*)m56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m60 = t34;
                            if ((s32)m60 <= (s32)0x0u) {
                                u64 v62 = At<u64>((void*)m56, 0x0);
                                u64 v63 = At<u64>((void*)v62, 0x8);
                                ((void (*)(u64, u64))v63)(m56, JUNK_X(1));
                            }
                            u64 v64 = At<u64>(frame, 0x8);
                            u32 m62;
                            u32 t38 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m62 = t38;
                            m163 = m62;
                            goto tail0;
                        }
                    }
                    {
                        if ((s32)m9 <= (s32)0x95F96135u) {
                            if ((s32)m9 > (s32)0x89AD5A9Fu) {
                                if (m9 != 0x89AD5AA0u) {
                                    if (m9 != 0x8B909449u) {
                                        if (m9 != 0x8F53AE07u) {
                                            goto tail11;
                                        } else {
                                            m69 = (u8*)self + 0x79;
                                            goto tail1;
                                        }
                                    } else {
                                        m69 = (u8*)self + 0x68;
                                        goto tail1;
                                    }
                                } else {
                                    m69 = (u8*)self + 0x78;
                                    goto tail1;
                                }
                            } else {
                                if (m9 != 0x84EE70B1u) {
                                    goto tail11;
                                } else {
                                    m69 = (u8*)self + 0x70;
                                    goto tail1;
                                }
                            }
                        }
                        if (m9 != 0xA7DF6480u) {
                            if (m9 != 0x95F96136u) {
                                if (m9 != 0x9878D30Bu) {
                                    goto tail11;
                                } else {
                                    m69 = (u8*)self + 0x76;
                                    goto tail1;
                                }
                            } else {
                                m69 = (u8*)self + 0x71;
                                goto tail1;
                            }
                        }
                        u32 v42 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x0) = 0x0;
                        u32 m42;
                        if (v42 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                            u32 v43 = (u32)At<u8>(frame, 0x0);
                            m42 = v43;
                        } else {
                            u64 v44 = At<u64>(a1, 0x20);
                            u64 v45 = At<u64>(a1, 0x8);
                            u64 t13 = (u64)((u8*)v44) + v45;
                            u32 v46 = (u32)At<u8>((void*)t13, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v45 + 0x1;
                            u64 v47 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v47 + 0x1;
                            m42 = v46;
                        }
                        u32 t14 = (u32)((m42 != 0x0u) ? 1 : 0);
                        self->mUnk6A = (u8)t14;
                        goto tail16;
                    }
                    tail11:;
                    {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                    }
                    tail16:;
                }
                goto tail17;
                tail1:;
                {
                    Fn_ReadBool(m69, a1);
                }
                tail17:;
            } else {
                if ((s32)m9 <= (s32)0x5500056Bu) {
                    if ((s32)m9 > (s32)0x24E071BBu) {
                        if (m9 != 0x24E071BCu) {
                            if (m9 != 0x41F1D7B8u) {
                                if (m9 != 0x2DE88D86u) {
                                    goto tail19;
                                }
                                u64 r20 = Fn_7100A2C0E0(a1);
                                self->mUnk48 = (u32)r20;
                            } else {
                                Fn_ReadBool((u8*)self + 0x67, a1);
                            }
                        } else {
                            u32 v65 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m77;
                            if (v65 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v66 = (u32)At<u8>(frame, 0x0);
                                m77 = v66;
                            } else {
                                u64 v67 = At<u64>(a1, 0x20);
                                u64 v68 = At<u64>(a1, 0x8);
                                u64 t41 = (u64)((u8*)v67) + v68;
                                u32 v69 = (u32)At<u8>((void*)t41, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v68 + 0x1;
                                u64 v70 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v70 + 0x1;
                                m77 = v69;
                            }
                            u32 t42 = (u32)((m77 != 0x0u) ? 1 : 0);
                            self->mUnk6E = (u8)t42;
                        }
                    } else {
                        if (!(m9 != 0x24C807Fu)) {
                            u32 v71 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m83;
                            u32 m82;
                            if (v71 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v72 = At<u32>(frame, 0x0);
                                u32 v73 = At<u32>(a1, 0x38);
                                m83 = v73;
                                m82 = v72;
                            } else {
                                u64 v74 = At<u64>(a1, 0x20);
                                u64 v75 = At<u64>(a1, 0x8);
                                u64 t43 = (u64)((u8*)v74) + v75;
                                u32 v76 = At<u32>((void*)t43, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
                                u64 v77 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
                                m83 = m12;
                                m82 = v76;
                            }
                            u32 m84;
                            if (m83 == 0) {
                                u32 t44 = (u32)__builtin_bswap32(m82);
                                m84 = t44;
                            } else {
                                m84 = m82;
                            }
                            if (m84 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m84, a2));
                            }
                            u64 v78 = At<u64>(frame, 0x0);
                            u64 v79 = At<u64>(frame, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v80 = self->mUnk08;
                            u64 m94;
                            if (v80 == v78) {
                                m94 = v79;
                            } else {
                                u64 v81 = self->mUnk10;
                                u32 m90;
                                u32 t54 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m90 = t54;
                                if ((s32)m90 <= (s32)0x0u) {
                                    u64 v82 = self->mUnk10;
                                    u64 v83 = At<u64>((void*)v82, 0x0);
                                    u64 v84 = At<u64>((void*)v83, 0x8);
                                    ((void (*)(u64, u64))v84)(v82, JUNK_X(1));
                                }
                                self->mUnk08 = v78;
                                self->mUnk10 = v79;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m94 = v7;
                            }
                            u32 m98;
                            u32 t62 = __atomic_sub_fetch((u32*)((u8*)m94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m98 = t62;
                            if ((s32)m98 <= (s32)0x0u) {
                                u64 v85 = At<u64>((void*)m94, 0x0);
                                u64 v86 = At<u64>((void*)v85, 0x8);
                                ((void (*)(u64, u64))v86)(m94, JUNK_X(1));
                            }
                            u64 v87 = At<u64>(frame, 0x8);
                            u32 m100;
                            u32 t66 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m100 = t66;
                            m163 = m100;
                            goto tail0;
                        }
                        if (m9 != 0xFCE73A2u) {
                            if (m9 != 0x5FB71CEu) {
                                goto tail19;
                            }
                            u64 r23 = Fn_7100A2C120(a1);
                            self->mUnk5C = (u32)r23;
                        } else {
                            Fn_ReadProperty((u8*)self + 0x50, a1);
                        }
                    }
                    goto tail20;
                    tail19:;
                    {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                    }
                    tail20:;
                } else {
                    if ((s32)m9 <= (s32)0x60D99840u) {
                        if (!(m9 != 0x5FFEF3FCu)) {
                            u32 v101 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m116;
                            u32 m115;
                            if (v101 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v102 = At<u32>(frame, 0x0);
                                u32 v103 = At<u32>(a1, 0x38);
                                m116 = v103;
                                m115 = v102;
                            } else {
                                u64 v104 = At<u64>(a1, 0x20);
                                u64 v105 = At<u64>(a1, 0x8);
                                u64 t73 = (u64)((u8*)v104) + v105;
                                u32 v106 = At<u32>((void*)t73, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v105 + 0x4;
                                u64 v107 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v107 + 0x4;
                                m116 = m12;
                                m115 = v106;
                            }
                            u32 m117;
                            if (m116 == 0) {
                                u32 t74 = (u32)__builtin_bswap32(m115);
                                m117 = t74;
                            } else {
                                m117 = m115;
                            }
                            if (m117 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m117, a2));
                            }
                            u64 v108 = At<u64>(frame, 0x0);
                            u64 v109 = At<u64>(frame, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v110 = self->mUnk28;
                            u64 m127;
                            if (v110 != v108) {
                                u64 v111 = self->mUnk30;
                                u32 m123;
                                u32 t84 = __atomic_sub_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m123 = t84;
                                if ((s32)m123 <= (s32)0x0u) {
                                    u64 v112 = self->mUnk30;
                                    u64 v113 = At<u64>((void*)v112, 0x0);
                                    u64 v114 = At<u64>((void*)v113, 0x8);
                                    ((void (*)(u64, u64))v114)(v112, JUNK_X(1));
                                }
                                self->mUnk28 = v108;
                                self->mUnk30 = v109;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m127 = v7;
                            } else {
                                m127 = v109;
                            }
                            u32 m131;
                            u32 t92 = __atomic_sub_fetch((u32*)((u8*)m127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m131 = t92;
                            if ((s32)m131 <= (s32)0x0u) {
                                u64 v115 = At<u64>((void*)m127, 0x0);
                                u64 v116 = At<u64>((void*)v115, 0x8);
                                ((void (*)(u64, u64))v116)(m127, JUNK_X(1));
                            }
                            u64 v117 = At<u64>(frame, 0x8);
                            u32 m133;
                            u32 t96 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m133 = t96;
                            m163 = m133;
                            goto tail0;
                        }
                        if (m9 != 0x5500056Cu) {
                            if (m9 != 0x5E36053Eu) {
                                goto tail21;
                            }
                            u32 v88 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m108;
                            u32 m107;
                            if (v88 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v89 = At<u32>(frame, 0x0);
                                u32 v90 = At<u32>(a1, 0x38);
                                m108 = v90;
                                m107 = v89;
                            } else {
                                u64 v91 = At<u64>(a1, 0x20);
                                u64 v92 = At<u64>(a1, 0x8);
                                u64 t69 = (u64)((u8*)v91) + v92;
                                u32 v93 = At<u32>((void*)t69, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v92 + 0x4;
                                u64 v94 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v94 + 0x4;
                                m108 = m12;
                                m107 = v93;
                            }
                            u32 m109;
                            if (m108 == 0) {
                                u32 t70 = (u32)__builtin_bswap32(m107);
                                m109 = t70;
                            } else {
                                m109 = m107;
                            }
                            self->mUnk44 = m109;
                        } else {
                            u32 v95 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m111;
                            if (v95 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v96 = (u32)At<u8>(frame, 0x0);
                                m111 = v96;
                            } else {
                                u64 v97 = At<u64>(a1, 0x20);
                                u64 v98 = At<u64>(a1, 0x8);
                                u64 t71 = (u64)((u8*)v97) + v98;
                                u32 v99 = (u32)At<u8>((void*)t71, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v98 + 0x1;
                                u64 v100 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v100 + 0x1;
                                m111 = v99;
                            }
                            u32 t72 = (u32)((m111 != 0x0u) ? 1 : 0);
                            self->mUnk6F = (u8)t72;
                        }
                    } else {
                        void* m142;
                        if ((s32)m9 <= (s32)0x6107788Bu) {
                            if (m9 != 0x60D99841u) {
                                goto tail21;
                            } else {
                                m142 = (u8*)self + 0x58;
                                goto tail22;
                            }
                        }
                        {
                            void* m134;
                            if (m9 != 0x6107788Cu) {
                                if (m9 == 0x66AC56C9u) {
                                    m134 = (u8*)self + 0x64;
                                    goto tail23;
                                } else {
                                    if (m9 != 0x6F7194E0u) {
                                        goto tail21;
                                    } else {
                                        m142 = (u8*)self + 0x54;
                                        goto tail22;
                                    }
                                }
                            } else {
                                m134 = (u8*)self + 0x69;
                                goto tail23;
                            }
                            tail23:;
                            {
                                Fn_ReadBool(m134, a1);
                            }
                            goto tail25;
                        }
                        tail22:;
                        {
                            Fn_ReadProperty(m142, a1);
                        }
                        tail25:;
                    }
                    goto tail26;
                    tail21:;
                    {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                    }
                    tail26:;
                }
            }
            goto tail27;
            tail0:;
            {
                if ((s32)m163 <= (s32)0x0u) {
                    u64 v118 = At<u64>(frame, 0x8);
                    u64 v119 = At<u64>((void*)v118, 0x0);
                    u64 v120 = At<u64>((void*)v119, 0x8);
                    ((void (*)(u64, u64))v120)(v118, JUNK_X(1));
                }
            }
            tail27:;
            u32 t99 = (u32)((u32)l1 + 0x1u);
            if (t99 != t2) {
                l1 = (u64)t99;
                continue;
            } else {
                break;
            }
        }
    }
}
