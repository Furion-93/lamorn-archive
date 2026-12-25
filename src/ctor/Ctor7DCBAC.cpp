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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71003628D0(void*, void*) __asm__("Fn_71003628D0");
void Fn_71004BC9B4(u64, void*, u64) __asm__("Fn_71004BC9B4");
void Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
void Fn_710087A3A0(void*, void*, u64) __asm__("Fn_710087A3A0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Props7DD890_Load(u64, void*) __asm__("_ZN11Props7DD8904LoadER12CInputStream");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj7DCBAC {
    u8 mPad0[0xD8];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    f32 mUnkF0;  // 0xF0
    u8 mPadF4[0x14];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0xB0];
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0x8];
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x4];
    u32 mUnk1FC;  // 0x1FC
    u32 mUnk200;  // 0x200
    u32 mUnk204;  // 0x204
    u8 mPad208[0x4];
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x1];
    u8 mUnk20E;  // 0x20E
    u8 mPad20F[0x2];
    u8 mUnk211;  // 0x211
};

void Init7DCBAC(Obj7DCBAC* self, u8* a1, u64 a2);

// 0x71007DCBAC
void Init7DCBAC(Obj7DCBAC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x28) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x28);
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
        At<void*>(frame, 0x18) = (u8*)self + 0x128;
        At<void*>(frame, 0x20) = (u8*)self + 0x1A8;
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        At<void*>(frame, 0x10) = (u8*)self + 0xF4;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x28) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x28);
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
            At<u16>(frame, 0x28) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x28), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x28);
                u32 v17 = At<u32>(a1, 0x38);
                m11 = v17;
                m12 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            u32 m143;
            void* m144;
            if ((s32)m9 > (s32)0xECCCF3F4u) {
                void* m59;
                if ((s32)m9 <= (s32)0x3C43FE81u) {
                    if ((s32)m9 <= (s32)0x1835F014u) {
                        if (m9 != 0xF4801EE6u) {
                            if (m9 != 0xED033723u) {
                                if (m9 != 0xECCCF3F5u) {
                                    goto tail2;
                                } else {
                                    m144 = (u8*)self + 0x20F;
                                    goto tail1;
                                }
                            }
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x28) = 0x0;
                            u32 m15;
                            u32 m16;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                u32 v23 = At<u32>(frame, 0x28);
                                u32 v24 = At<u32>(a1, 0x38);
                                m15 = v24;
                                m16 = v23;
                            } else {
                                u64 v25 = At<u64>(a1, 0x20);
                                u64 v26 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v25) + v26;
                                u32 v27 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                u64 v28 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                m15 = m11;
                                m16 = v27;
                            }
                            u32 m17;
                            if (m15 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m16);
                                m17 = t8;
                            } else {
                                m17 = m16;
                            }
                            self->mUnk204 = m17;
                        } else {
                            u64 v29 = At<u64>(frame, 0x18);
                            Fn_71005BA474(v29, a1, a2);
                        }
                    } else {
                        if (!((s32)m9 > (s32)0x3A1E4AE6u)) {
                            if (m9 != 0x1835F015u) {
                                if (m9 != 0x31D8B0AAu) {
                                    goto tail2;
                                } else {
                                    m59 = (u8*)self + 0x208;
                                    goto tail3;
                                }
                            } else {
                                u32 v31 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m21;
                                u32 m20;
                                if (v31 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                    u32 v32 = At<u32>(frame, 0x28);
                                    u32 v33 = At<u32>(a1, 0x38);
                                    m21 = v33;
                                    m20 = v32;
                                } else {
                                    u64 v34 = At<u64>(a1, 0x20);
                                    u64 v35 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v34) + v35;
                                    u32 v36 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
                                    u64 v37 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
                                    m21 = m11;
                                    m20 = v36;
                                }
                                u32 m22;
                                if (m21 == 0) {
                                    u32 t10 = (u32)__builtin_bswap32(m20);
                                    m22 = t10;
                                } else {
                                    m22 = m20;
                                }
                                if (m22 == 0) {
                                    At<u64>(frame, 0x28) = 0x0;
                                    At<u64>(frame, 0x30) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m22, a2));
                                }
                                u64 v38 = At<u64>(frame, 0x28);
                                u64 v39 = At<u64>(frame, 0x30);
                                __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v40 = self->mUnk1D8;
                                u64 m32;
                                if (v40 != v38) {
                                    u64 v41 = self->mUnk1E0;
                                    u32 m28;
                                    u32 t20 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m28 = t20;
                                    if ((s32)m28 <= (s32)0x0u) {
                                        u64 v42 = self->mUnk1E0;
                                        u64 v43 = At<u64>((void*)v42, 0x0);
                                        u64 v44 = At<u64>((void*)v43, 0x8);
                                        ((void (*)(u64, u64))v44)(v42, JUNK_X(1));
                                    }
                                    self->mUnk1D8 = v38;
                                    self->mUnk1E0 = v39;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m32 = v7;
                                } else {
                                    m32 = v39;
                                }
                                u32 m36;
                                u32 t28 = __atomic_sub_fetch((u32*)((u8*)m32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m36 = t28;
                                if ((s32)m36 <= (s32)0x0u) {
                                    u64 v45 = At<u64>((void*)m32, 0x0);
                                    u64 v46 = At<u64>((void*)v45, 0x8);
                                    ((void (*)(u64, u64))v46)(m32, JUNK_X(1));
                                }
                                u64 v47 = At<u64>(frame, 0x30);
                                u32 m38;
                                u32 t32 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m38 = t32;
                                m143 = m38;
                                goto tail0;
                            }
                        }
                        if (m9 != 0x3B56F9D0u) {
                            if (m9 != 0x3A1E4AE7u) {
                                goto tail2;
                            } else {
                                m59 = (u8*)self + 0x1F8;
                                goto tail3;
                            }
                        }
                        u64 v30 = At<u64>(frame, 0x8);
                        Fn_71004BC9B4(v30, a1, a2);
                    }
                } else {
                    if ((s32)m9 > (s32)0x5214BADEu) {
                        if ((s32)m9 <= (s32)0x56972969u) {
                            if (m9 != 0x5214BADFu) {
                                if (m9 != 0x56255BE2u) {
                                    if (m9 != 0x563DB34Au) {
                                        goto tail2;
                                    } else {
                                        m59 = (u8*)self + 0x1F0;
                                        goto tail3;
                                    }
                                } else {
                                    m144 = (u8*)self + 0x20D;
                                    goto tail1;
                                }
                            }
                            u32 v48 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x28) = 0x0;
                            u32 m41;
                            u32 m42;
                            if (v48 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                u32 v49 = At<u32>(frame, 0x28);
                                u32 v50 = At<u32>(a1, 0x38);
                                m41 = v50;
                                m42 = v49;
                            } else {
                                u64 v51 = At<u64>(a1, 0x20);
                                u64 v52 = At<u64>(a1, 0x8);
                                u64 t35 = (u64)((u8*)v51) + v52;
                                u32 v53 = At<u32>((void*)t35, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                                u64 v54 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                                m41 = m11;
                                m42 = v53;
                            }
                            u32 m43;
                            if (m41 == 0) {
                                u32 t36 = (u32)__builtin_bswap32(m42);
                                m43 = t36;
                            } else {
                                m43 = m42;
                            }
                            self->mUnk200 = m43;
                        } else {
                            if (m9 != 0x6C691A87u) {
                                if (m9 != 0x5697296Au) {
                                    if (m9 != 0x79D97712u) {
                                        goto tail2;
                                    }
                                    Fn_71003628D0((u8*)self + 0x1EC, a1);
                                } else {
                                    u32 v55 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x28) = 0x0;
                                    u32 m45;
                                    if (v55 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x28), 0x1, 0x0);
                                        u32 v56 = (u32)At<u8>(frame, 0x28);
                                        m45 = v56;
                                    } else {
                                        u64 v57 = At<u64>(a1, 0x20);
                                        u64 v58 = At<u64>(a1, 0x8);
                                        u64 t37 = (u64)((u8*)v57) + v58;
                                        u32 v59 = (u32)At<u8>((void*)t37, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v58 + 0x1;
                                        u64 v60 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v60 + 0x1;
                                        m45 = v59;
                                    }
                                    u32 t38 = (u32)((m45 != 0x0u) ? 1 : 0);
                                    self->mUnk20E = (u8)t38;
                                }
                            } else {
                                u32 v61 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m48;
                                u32 m49;
                                if (v61 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                    u32 v62 = At<u32>(frame, 0x28);
                                    u32 v63 = At<u32>(a1, 0x38);
                                    m48 = v63;
                                    m49 = v62;
                                } else {
                                    u64 v64 = At<u64>(a1, 0x20);
                                    u64 v65 = At<u64>(a1, 0x8);
                                    u64 t39 = (u64)((u8*)v64) + v65;
                                    u32 v66 = At<u32>((void*)t39, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v65 + 0x4;
                                    u64 v67 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v67 + 0x4;
                                    m48 = m11;
                                    m49 = v66;
                                }
                                u32 m50;
                                if (m48 == 0) {
                                    u32 t40 = (u32)__builtin_bswap32(m49);
                                    m50 = t40;
                                } else {
                                    m50 = m49;
                                }
                                self->mUnk1FC = m50;
                            }
                        }
                    } else {
                        if (m9 != 0x3C43FE82u) {
                            if (m9 != 0x4D67F862u) {
                                goto tail2;
                            }
                            u32 v68 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x28) = 0x0;
                            u32 m54;
                            if (v68 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x28), 0x1, 0x0);
                                u32 v69 = (u32)At<u8>(frame, 0x28);
                                m54 = v69;
                            } else {
                                u64 v70 = At<u64>(a1, 0x20);
                                u64 v71 = At<u64>(a1, 0x8);
                                u64 t41 = (u64)((u8*)v70) + v71;
                                u32 v72 = (u32)At<u8>((void*)t41, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v71 + 0x1;
                                u64 v73 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v73 + 0x1;
                                m54 = v72;
                            }
                            u32 t42 = (u32)((m54 != 0x0u) ? 1 : 0);
                            self->mUnk20C = (u8)t42;
                        } else {
                            Fn_ReadIdGuid16D604((frame + 0x28), a1);
                            u64 v74 = At<u64>(frame, 0x28);
                            u64 v75 = At<u64>(frame, 0x30);
                            u64 v76 = At<u64>(frame, 0x10);
                            At<u64>((void*)v76, 0x0) = v74;
                            At<u64>((void*)v76, 0x8) = v75;
                            u32 v77 = At<u32>(frame, 0x38);
                            At<u32>((void*)v76, 0x10) = v77;
                        }
                    }
                }
                goto tail8;
                tail3:;
                {
                    Fn_ReadProperty(m59, a1);
                }
                tail8:;
            } else {
                if ((s32)m9 <= (s32)0xD5C7BD09u) {
                    if ((s32)m9 <= (s32)0xAFF38EBFu) {
                        if (m9 != 0x8FA9D2E8u) {
                            if (m9 != 0x909EE75Fu) {
                                if (m9 != 0x96771A11u) {
                                    goto tail2;
                                }
                                Fn_710087A3A0((u8*)self + 0x1B8, a1, a2);
                            } else {
                                u32 v78 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m64;
                                u32 m65;
                                if (v78 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                    u32 v79 = At<u32>(frame, 0x28);
                                    u32 v80 = At<u32>(a1, 0x38);
                                    m64 = v80;
                                    m65 = v79;
                                } else {
                                    u64 v81 = At<u64>(a1, 0x20);
                                    u64 v82 = At<u64>(a1, 0x8);
                                    u64 t43 = (u64)((u8*)v81) + v82;
                                    u32 v83 = At<u32>((void*)t43, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v82 + 0x4;
                                    u64 v84 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v84 + 0x4;
                                    m64 = m11;
                                    m65 = v83;
                                }
                                u32 m66;
                                if (m64 == 0) {
                                    u32 t44 = (u32)__builtin_bswap32(m65);
                                    m66 = t44;
                                } else {
                                    m66 = m65;
                                }
                                self->mUnk1E8 = m66;
                            }
                        } else {
                            u32 v85 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x28) = 0x0;
                            u32 m69;
                            if (v85 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x28), 0x1, 0x0);
                                u32 v86 = (u32)At<u8>(frame, 0x28);
                                m69 = v86;
                            } else {
                                u64 v87 = At<u64>(a1, 0x20);
                                u64 v88 = At<u64>(a1, 0x8);
                                u64 t45 = (u64)((u8*)v87) + v88;
                                u32 v89 = (u32)At<u8>((void*)t45, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v88 + 0x1;
                                u64 v90 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v90 + 0x1;
                                m69 = v89;
                            }
                            u32 t46 = (u32)((m69 != 0x0u) ? 1 : 0);
                            self->mUnk211 = (u8)t46;
                        }
                    } else {
                        if (!(m9 != 0xCABF3C6Fu)) {
                            u32 v93 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x28) = 0x0;
                            u32 m73;
                            u32 m72;
                            if (v93 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                u32 v94 = At<u32>(frame, 0x28);
                                u32 v95 = At<u32>(a1, 0x38);
                                m73 = v95;
                                m72 = v94;
                            } else {
                                u64 v96 = At<u64>(a1, 0x20);
                                u64 v97 = At<u64>(a1, 0x8);
                                u64 t47 = (u64)((u8*)v96) + v97;
                                u32 v98 = At<u32>((void*)t47, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v97 + 0x4;
                                u64 v99 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v99 + 0x4;
                                m73 = m11;
                                m72 = v98;
                            }
                            u32 m74;
                            if (m73 == 0) {
                                u32 t48 = (u32)__builtin_bswap32(m72);
                                m74 = t48;
                            } else {
                                m74 = m72;
                            }
                            if (m74 == 0) {
                                At<u64>(frame, 0x28) = 0x0;
                                At<u64>(frame, 0x30) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m74, a2));
                            }
                            u64 v100 = At<u64>(frame, 0x28);
                            u64 v101 = At<u64>(frame, 0x30);
                            __atomic_add_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v102 = self->mUnk108;
                            u64 m84;
                            if (v102 == v100) {
                                m84 = v101;
                            } else {
                                u64 v103 = self->mUnk110;
                                u32 m80;
                                u32 t58 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m80 = t58;
                                if ((s32)m80 <= (s32)0x0u) {
                                    u64 v104 = self->mUnk110;
                                    u64 v105 = At<u64>((void*)v104, 0x0);
                                    u64 v106 = At<u64>((void*)v105, 0x8);
                                    ((void (*)(u64, u64))v106)(v104, JUNK_X(1));
                                }
                                self->mUnk108 = v100;
                                self->mUnk110 = v101;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m84 = v7;
                            }
                            u32 m88;
                            u32 t66 = __atomic_sub_fetch((u32*)((u8*)m84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m88 = t66;
                            if ((s32)m88 <= (s32)0x0u) {
                                u64 v107 = At<u64>((void*)m84, 0x0);
                                u64 v108 = At<u64>((void*)v107, 0x8);
                                ((void (*)(u64, u64))v108)(m84, JUNK_X(1));
                            }
                            u64 v109 = At<u64>(frame, 0x30);
                            u32 m90;
                            u32 t70 = __atomic_sub_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m90 = t70;
                            m143 = m90;
                            goto tail0;
                        }
                        if (m9 != 0xBE8D03B4u) {
                            if (m9 != 0xAFF38EC0u) {
                                goto tail2;
                            } else {
                                m144 = (u8*)self + 0x210;
                                goto tail1;
                            }
                        }
                        Fn_ReadVector3((frame + 0x28), a1);
                        f32 v91 = At<f32>(frame, 0x30);
                        self->mUnkF0 = v91;
                        u64 v92 = At<u64>(frame, 0x28);
                        self->mUnkE8 = v92;
                    }
                } else {
                    if ((s32)m9 > (s32)0xE7A5730Fu) {
                        if (!(m9 == 0xE7A57310u)) {
                            if (m9 != 0xEAF1B731u) {
                                goto tail2;
                            } else {
                                u32 v117 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m98;
                                u32 m97;
                                if (v117 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                    u32 v118 = At<u32>(frame, 0x28);
                                    u32 v119 = At<u32>(a1, 0x38);
                                    m98 = v119;
                                    m97 = v118;
                                } else {
                                    u64 v120 = At<u64>(a1, 0x20);
                                    u64 v121 = At<u64>(a1, 0x8);
                                    u64 t75 = (u64)((u8*)v120) + v121;
                                    u32 v122 = At<u32>((void*)t75, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v121 + 0x4;
                                    u64 v123 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v123 + 0x4;
                                    m98 = m11;
                                    m97 = v122;
                                }
                                u32 m99;
                                if (m98 == 0) {
                                    u32 t76 = (u32)__builtin_bswap32(m97);
                                    m99 = t76;
                                } else {
                                    m99 = m97;
                                }
                                if (m99 == 0) {
                                    At<u64>(frame, 0x28) = 0x0;
                                    At<u64>(frame, 0x30) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m99, a2));
                                }
                                u64 v124 = At<u64>(frame, 0x28);
                                u64 v125 = At<u64>(frame, 0x30);
                                __atomic_add_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v126 = self->mUnkD8;
                                u64 m109;
                                if (v126 == v124) {
                                    m109 = v125;
                                } else {
                                    u64 v127 = self->mUnkE0;
                                    u32 m105;
                                    u32 t86 = __atomic_sub_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m105 = t86;
                                    if ((s32)m105 <= (s32)0x0u) {
                                        u64 v128 = self->mUnkE0;
                                        u64 v129 = At<u64>((void*)v128, 0x0);
                                        u64 v130 = At<u64>((void*)v129, 0x8);
                                        ((void (*)(u64, u64))v130)(v128, JUNK_X(1));
                                    }
                                    self->mUnkD8 = v124;
                                    self->mUnkE0 = v125;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m109 = v7;
                                }
                                u32 m113;
                                u32 t94 = __atomic_sub_fetch((u32*)((u8*)m109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m113 = t94;
                                if ((s32)m113 <= (s32)0x0u) {
                                    u64 v131 = At<u64>((void*)m109, 0x0);
                                    u64 v132 = At<u64>((void*)v131, 0x8);
                                    ((void (*)(u64, u64))v132)(m109, JUNK_X(1));
                                }
                                u64 v133 = At<u64>(frame, 0x30);
                                u32 m115;
                                u32 t98 = __atomic_sub_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m115 = t98;
                                m143 = m115;
                                goto tail0;
                            }
                        }
                        u32 v110 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x28) = 0x0;
                        u32 m93;
                        u32 m94;
                        if (v110 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                            u32 v111 = At<u32>(frame, 0x28);
                            u32 v112 = At<u32>(a1, 0x38);
                            m93 = v112;
                            m94 = v111;
                        } else {
                            u64 v113 = At<u64>(a1, 0x20);
                            u64 v114 = At<u64>(a1, 0x8);
                            u64 t73 = (u64)((u8*)v113) + v114;
                            u32 v115 = At<u32>((void*)t73, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v114 + 0x4;
                            u64 v116 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v116 + 0x4;
                            m93 = m11;
                            m94 = v115;
                        }
                        u32 m95;
                        if (m93 == 0) {
                            u32 t74 = (u32)__builtin_bswap32(m94);
                            m95 = t74;
                        } else {
                            m95 = m94;
                        }
                        self->mUnk1F4 = m95;
                    } else {
                        if (m9 == 0xD5C7BD0Au) {
                            u32 v134 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x28) = 0x0;
                            u32 m118;
                            u32 m117;
                            if (v134 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                                u32 v135 = At<u32>(frame, 0x28);
                                u32 v136 = At<u32>(a1, 0x38);
                                m118 = v136;
                                m117 = v135;
                            } else {
                                u64 v137 = At<u64>(a1, 0x20);
                                u64 v138 = At<u64>(a1, 0x8);
                                u64 t101 = (u64)((u8*)v137) + v138;
                                u32 v139 = At<u32>((void*)t101, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v138 + 0x4;
                                u64 v140 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v140 + 0x4;
                                m118 = m11;
                                m117 = v139;
                            }
                            u32 m119;
                            if (m118 == 0) {
                                u32 t102 = (u32)__builtin_bswap32(m117);
                                m119 = t102;
                            } else {
                                m119 = m117;
                            }
                            if (m119 == 0) {
                                At<u64>(frame, 0x28) = 0x0;
                                At<u64>(frame, 0x30) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m119, a2));
                            }
                            u64 v141 = At<u64>(frame, 0x28);
                            u64 v142 = At<u64>(frame, 0x30);
                            __atomic_add_fetch((u32*)((u8*)v142 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v143 = self->mUnk118;
                            u64 m129;
                            if (v143 != v141) {
                                u64 v144 = self->mUnk120;
                                u32 m125;
                                u32 t112 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m125 = t112;
                                if ((s32)m125 <= (s32)0x0u) {
                                    u64 v145 = self->mUnk120;
                                    u64 v146 = At<u64>((void*)v145, 0x0);
                                    u64 v147 = At<u64>((void*)v146, 0x8);
                                    ((void (*)(u64, u64))v147)(v145, JUNK_X(1));
                                }
                                self->mUnk118 = v141;
                                self->mUnk120 = v142;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m129 = v7;
                            } else {
                                m129 = v142;
                            }
                            u32 m133;
                            u32 t120 = __atomic_sub_fetch((u32*)((u8*)m129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m133 = t120;
                            if ((s32)m133 <= (s32)0x0u) {
                                u64 v148 = At<u64>((void*)m129, 0x0);
                                u64 v149 = At<u64>((void*)v148, 0x8);
                                ((void (*)(u64, u64))v149)(m129, JUNK_X(1));
                            }
                            u64 v150 = At<u64>(frame, 0x30);
                            u32 m135;
                            u32 t124 = __atomic_sub_fetch((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m135 = t124;
                            m143 = m135;
                            goto tail0;
                        }
                        if (m9 != 0xD7A387CCu) {
                            goto tail2;
                        }
                        u64 v151 = At<u64>(frame, 0x20);
                        Fn_Props7DD890_Load(v151, a1);
                    }
                }
            }
            goto tail12;
            tail0:;
            {
                if ((s32)m143 <= (s32)0x0u) {
                    u64 v152 = At<u64>(frame, 0x30);
                    u64 v153 = At<u64>((void*)v152, 0x0);
                    u64 v154 = At<u64>((void*)v153, 0x8);
                    ((void (*)(u64, u64))v154)(v152, JUNK_X(1));
                }
                goto tail12;
            }
            tail1:;
            {
                Fn_ReadBool(m144, a1);
                goto tail12;
            }
            tail2:;
            {
                Fn_CInputStream_Skip(a1, (u64)m13);
                goto tail12;
            }
            tail12:;
            u32 t127 = (u32)((u32)l1 + 0x1u);
            if (t127 != t2) {
                l1 = (u64)t127;
                continue;
            } else {
                break;
            }
        }
    }
}
