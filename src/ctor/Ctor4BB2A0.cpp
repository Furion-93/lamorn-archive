// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013D413C[] __asm__("g_71013D413C");
extern u8 G_71013D41CC[] __asm__("g_71013D41CC");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties004BC00C(void*, void*, void*) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
void Fn_ReadProperties4BBB84(void*, void*, void*) __asm__("_Z20ReadProperties4BBB84P16Properties4BBB84R12CInputStream");
void Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj4BB2A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x14];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mPad65[0x4];
    u8 mUnk69;  // 0x69
    u8 mUnk6A;  // 0x6A
    u8 mUnk6B;  // 0x6B
};

void Fn_71004BB2A0(Obj4BB2A0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004BB2A0");

// 0x71004BB2A0
void Fn_71004BB2A0(Obj4BB2A0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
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
    if (!((v6 != 0x0u)))  // warm 100
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // warm 100
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x0);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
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
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m11 = v16;
                m12 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            if ((s32)m9 <= (s32)0x155AB6F4u) {
                if ((s32)m9 > (s32)0x9E389446u) {
                    if ((s32)m9 > (s32)0xDE848BA7u) {
                        if ((s32)m9 <= (s32)0xF5996A34u) {
                            if (m9 == 0xDE848BA8u) {
                                u32 v21 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m15;
                                u32 m16;
                                if (v21 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                    u32 v22 = At<u32>(loc8, 0x0);
                                    u32 v23 = At<u32>(a1, 0x38);
                                    m15 = v23;
                                    m16 = v22;
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                    m15 = m11;
                                    m16 = v26;
                                }
                                u32 m17;
                                if (m15 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m16);
                                    m17 = t8;
                                } else {
                                    m17 = m16;
                                }
                                self->mUnk50 = m17;
                            } else {
                                if (m9 != 0xF2A92AF7u) {
                                    if (m9 != 0xE32358FDu) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x65, a1, a2);
                                    }
                                } else {
                                    u32 v28 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m21;
                                    if (v28 == 0) {
                                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                        u32 v29 = (u32)At<u8>(loc8, 0x0);
                                        m21 = v29;
                                    } else {
                                        u64 v30 = At<u64>(a1, 0x20);
                                        u64 v31 = At<u64>(a1, 0x8);
                                        u64 t9 = (u64)((u8*)v30) + v31;
                                        u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                                        u64 v33 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                                        m21 = v32;
                                    }
                                    u32 t10 = (u32)((m21 != 0x0u) ? 1 : 0);
                                    self->mUnk6B = (u8)t10;
                                }
                            }
                        } else {
                            if (m9 == 0x2C46FEEu) {
                                u32 v34 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m25;
                                u32 m26;
                                if (v34 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                    u32 v35 = At<u32>(loc8, 0x0);
                                    u32 v36 = At<u32>(a1, 0x38);
                                    m25 = v36;
                                    m26 = v35;
                                } else {
                                    u64 v37 = At<u64>(a1, 0x20);
                                    u64 v38 = At<u64>(a1, 0x8);
                                    u64 t11 = (u64)((u8*)v37) + v38;
                                    u32 v39 = At<u32>((void*)t11, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                                    u64 v40 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                                    m25 = m11;
                                    m26 = v39;
                                }
                                u32 m27;
                                if (m25 == 0) {
                                    u32 t12 = (u32)__builtin_bswap32(m26);
                                    m27 = t12;
                                } else {
                                    m27 = m26;
                                }
                                self->mUnk58 = m27;
                            } else {
                                if (m9 != 0xF5996A35u) {
                                    if (m9 != 0x6BFBFu) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadProperty((u8*)self + 0x48, a1, a2);
                                    }
                                } else {
                                    u32 v41 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    u32 m31;
                                    u32 m32;
                                    if (v41 == 0) {
                                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                        u32 v42 = At<u32>(loc8, 0x0);
                                        u32 v43 = At<u32>(a1, 0x38);
                                        m31 = v43;
                                        m32 = v42;
                                    } else {
                                        u64 v44 = At<u64>(a1, 0x20);
                                        u64 v45 = At<u64>(a1, 0x8);
                                        u64 t13 = (u64)((u8*)v44) + v45;
                                        u32 v46 = At<u32>((void*)t13, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v45 + 0x4;
                                        u64 v47 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v47 + 0x4;
                                        m31 = m11;
                                        m32 = v46;
                                    }
                                    u32 m33;
                                    if (m31 == 0) {
                                        u32 t14 = (u32)__builtin_bswap32(m32);
                                        m33 = t14;
                                    } else {
                                        m33 = m32;
                                    }
                                    self->mUnk60 = m33;
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xCD19497Du) {
                            if (m9 != 0xC6C1E939u) {
                                if (m9 != 0x9E389447u) {
                                    if (m9 != 0xA650E233u) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x6C, a1, a2);
                                    }
                                } else {
                                    Fn_ReadProperty((u8*)self + 0x54, a1, a2);
                                }
                            } else {
                                u32 v48 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m42;
                                if (v48 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                    u32 v49 = (u32)At<u8>(loc8, 0x0);
                                    m42 = v49;
                                } else {
                                    u64 v50 = At<u64>(a1, 0x20);
                                    u64 v51 = At<u64>(a1, 0x8);
                                    u64 t15 = (u64)((u8*)v50) + v51;
                                    u32 v52 = (u32)At<u8>((void*)t15, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v51 + 0x1;
                                    u64 v53 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v53 + 0x1;
                                    m42 = v52;
                                }
                                u32 t16 = (u32)((m42 != 0x0u) ? 1 : 0);
                                self->mUnk69 = (u8)t16;
                            }
                        } else {
                            if (m9 != 0xD13F493Au) {
                                if (m9 != 0xCD19497Eu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x66, a1, a2);
                                }
                            } else {
                                u64 v54 = At<u64>(a2, 0x8);
                                new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v54));
                                u64 v55 = self->mUnk08;
                                u64 v56 = At<u64>(loc8, 0x8);
                                if (v55 == 0) {
                                    u64 m49;
                                    if (v55 != 0) {
                                        u32 m48;
                                        u32 t17 = __atomic_fetch_sub((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m48 = (u32)(t17 == 0x1u);
                                        if (m48 != 0) {
                                            u64 v57 = self->mUnk08;
                                            Fn_Free(v57);
                                        }
                                        u64 v58 = At<u64>(loc8, 0x8);
                                        m49 = v58;
                                    } else {
                                        m49 = v56;
                                    }
                                    u64 v59 = At<u64>(loc8, 0x0);
                                    self->mUnk00 = v59;
                                    self->mUnk08 = m49;
                                    u64 v60 = At<u64>(loc8, 0x10);
                                    self->mUnk10 = v60;
                                    if (!(m49 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v61 = At<u64>(loc8, 0x8);
                                        if (!(v61 == 0)) {
                                            u32 m54;
                                            u32 t25 = __atomic_fetch_sub((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m54 = (u32)(t25 != 0x1u);
                                            if (!(m54 != 0)) {
                                                u64 v62 = At<u64>(loc8, 0x8);
                                                Fn_Free(v62);
                                            }
                                        }
                                    }
                                } else {
                                    if (v55 == v56) {
                                        u64 v63 = At<u64>(loc8, 0x0);
                                        self->mUnk00 = v63;
                                        u64 v64 = At<u64>(loc8, 0x10);
                                        self->mUnk10 = v64;
                                        u32 m57;
                                        u32 t29 = __atomic_fetch_sub((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m57 = (u32)(t29 != 0x1u);
                                        if (!(m57 != 0)) {
                                            u64 v65 = At<u64>(loc8, 0x8);
                                            Fn_Free(v65);
                                        }
                                    } else {
                                        u64 m61;
                                        if (v55 != 0) {
                                            u32 m60;
                                            u32 t33 = __atomic_fetch_sub((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m60 = (u32)(t33 == 0x1u);
                                            if (m60 != 0) {
                                                u64 v66 = self->mUnk08;
                                                Fn_Free(v66);
                                            }
                                            u64 v67 = At<u64>(loc8, 0x8);
                                            m61 = v67;
                                        } else {
                                            m61 = v56;
                                        }
                                        u64 v68 = At<u64>(loc8, 0x0);
                                        self->mUnk00 = v68;
                                        self->mUnk08 = m61;
                                        u64 v69 = At<u64>(loc8, 0x10);
                                        self->mUnk10 = v69;
                                        if (!(m61 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v70 = At<u64>(loc8, 0x8);
                                            if (!(v70 == 0)) {
                                                u32 m66;
                                                u32 t41 = __atomic_fetch_sub((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m66 = (u32)(t41 != 0x1u);
                                                if (!(m66 != 0)) {
                                                    u64 v71 = At<u64>(loc8, 0x8);
                                                    Fn_Free(v71);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 != 0x85B6D6CBu) {
                        if (m9 != 0x89BA3C02u) {
                            if (m9 != 0x9A1C4A1Eu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u32 v72 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m71;
                                if (v72 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                    u32 v73 = (u32)At<u8>(loc8, 0x0);
                                    m71 = v73;
                                } else {
                                    u64 v74 = At<u64>(a1, 0x20);
                                    u64 v75 = At<u64>(a1, 0x8);
                                    u64 t45 = (u64)((u8*)v74) + v75;
                                    u32 v76 = (u32)At<u8>((void*)t45, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v75 + 0x1;
                                    u64 v77 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v77 + 0x1;
                                    m71 = v76;
                                }
                                u32 t46 = (u32)((m71 != 0x0u) ? 1 : 0);
                                self->mUnk6A = (u8)t46;
                            }
                        } else {
                            u32 v78 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc8, 0x0) = 0x0;
                            u32 m74;
                            u32 m75;
                            if (v78 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                u32 v79 = At<u32>(loc8, 0x0);
                                u32 v80 = At<u32>(a1, 0x38);
                                m74 = v80;
                                m75 = v79;
                            } else {
                                u64 v81 = At<u64>(a1, 0x20);
                                u64 v82 = At<u64>(a1, 0x8);
                                u64 t47 = (u64)((u8*)v81) + v82;
                                u32 v83 = At<u32>((void*)t47, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v82 + 0x4;
                                u64 v84 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v84 + 0x4;
                                m74 = m11;
                                m75 = v83;
                            }
                            u32 m76;
                            if (m74 == 0) {
                                u32 t48 = (u32)__builtin_bswap32(m75);
                                m76 = t48;
                            } else {
                                m76 = m75;
                            }
                            self->mUnk4C = m76;
                        }
                    } else {
                        Fn_ReadProperties4BBB84((u8*)self + 0x2C, a1, a2);
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0x48CB39EFu) {
                    if ((s32)m9 > (s32)0x27911728u) {
                        if (m9 != 0x2A4764E5u) {
                            if (m9 != 0x27911729u) {
                                if (m9 != 0x3BF48383u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x67, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x68, a1, a2);
                            }
                        } else {
                            u32 v85 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc8, 0x0) = 0x0;
                            u32 m85;
                            u32 m86;
                            if (v85 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                u32 v86 = At<u32>(loc8, 0x0);
                                u32 v87 = At<u32>(a1, 0x38);
                                m85 = v87;
                                m86 = v86;
                            } else {
                                u64 v88 = At<u64>(a1, 0x20);
                                u64 v89 = At<u64>(a1, 0x8);
                                u64 t49 = (u64)((u8*)v88) + v89;
                                u32 v90 = At<u32>((void*)t49, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v89 + 0x4;
                                u64 v91 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v91 + 0x4;
                                m85 = m11;
                                m86 = v90;
                            }
                            u32 m87;
                            if (m85 == 0) {
                                u32 t50 = (u32)__builtin_bswap32(m86);
                                m87 = t50;
                            } else {
                                m87 = m86;
                            }
                            self->mUnk5C = m87;
                        }
                    } else {
                        if (m9 != 0x155AB6F5u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            u32 v92 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc8, 0x0) = 0x0;
                            u32 m90;
                            u32 m91;
                            if (v92 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                u32 v93 = At<u32>(loc8, 0x0);
                                u32 v94 = At<u32>(a1, 0x38);
                                m90 = v94;
                                m91 = v93;
                            } else {
                                u64 v95 = At<u64>(a1, 0x20);
                                u64 v96 = At<u64>(a1, 0x8);
                                u64 t51 = (u64)((u8*)v95) + v96;
                                u32 v97 = At<u32>((void*)t51, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v96 + 0x4;
                                u64 v98 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v98 + 0x4;
                                m90 = m11;
                                m91 = v97;
                            }
                            u32 m92;
                            if (m90 == 0) {
                                u32 t52 = (u32)__builtin_bswap32(m91);
                                m92 = t52;
                            } else {
                                m92 = m91;
                            }
                            u64 m98;
                            u64 l2 = 0x12;
                            u64 l3 = (u64)(u64)G_71013D413C;
                            for (;;) {
                                u64 t53 = (u64)(l2 >> 1);
                                u64 t54 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                                u64 t55 = (u64)(l2 + t54);
                                u64 t56 = (u64)&((u64*)(l3))[t53];
                                u32 v99 = At<u32>((void*)t56, 0x0);
                                u64 t57 = (u64)((v99 < m92) ? t55 : t53);
                                u64 t58 = (u64)((v99 < m92) ? (u64)((u64)t56 + 0x8) : l3);
                                if ((s64)t57 > (s64)0x0ull) {
                                    u64 nl2 = t57;
                                    u64 nl3 = t58;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m98 = t58;
                                    break;
                                }
                            }
                            u32 m101;
                            if (m98 == (u64)(u64)G_71013D41CC) {
                                m101 = 0x0;
                            } else {
                                u32 v100 = At<u32>((void*)m98, 0x0);
                                u32 m99;
                                if (v100 > m92) {
                                    m99 = 0x0;
                                } else {
                                    u32 v101 = At<u32>((void*)m98, 0x4);
                                    m99 = v101;
                                }
                                m101 = m99;
                            }
                            self->mUnk40 = m101;
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x5296823Du) {
                        if (m9 == 0x78EDBB5Du) {
                            u32 v102 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc8, 0x0) = 0x0;
                            u32 m105;
                            if (v102 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                u32 v103 = (u32)At<u8>(loc8, 0x0);
                                m105 = v103;
                            } else {
                                u64 v104 = At<u64>(a1, 0x20);
                                u64 v105 = At<u64>(a1, 0x8);
                                u64 t59 = (u64)((u8*)v104) + v105;
                                u32 v106 = (u32)At<u8>((void*)t59, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v105 + 0x1;
                                u64 v107 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v107 + 0x1;
                                m105 = v106;
                            }
                            u32 t60 = (u32)((m105 != 0x0u) ? 1 : 0);
                            self->mUnk64 = (u8)t60;
                        } else {
                            if (m9 != 0x7C1D69C0u) {
                                if (m9 != 0x5296823Eu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0x44, a1, a2);
                                }
                            } else {
                                Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                u64 v108 = At<u64>(loc8, 0x0);
                                u64 v109 = At<u64>(loc8, 0x8);
                                self->mUnk18 = v108;
                                self->mUnk20 = v109;
                                u32 v110 = At<u32>(loc8, 0x10);
                                self->mUnk28 = v110;
                            }
                        }
                    } else {
                        if (m9 != 0x48CB39F0u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadProperties004BC00C((u8*)self + 0x34, a1, a2);
                        }
                    }
                }
            }
            u32 t61 = (u32)((u32)l1 + 0x1u);
            if (t61 != t2) {
                l1 = (u64)t61;
                continue;
            } else {
                break;
            }
        }
    }
}
