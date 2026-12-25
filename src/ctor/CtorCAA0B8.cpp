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

void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_710053A930(void*, void*, void*) __asm__("Fn_710053A930");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjCAA0B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x20];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mUnkE0;  // 0xE0
};

void InitCAA0B8(ObjCAA0B8* self, u8* a1, u8* a2);

// 0x7100CAA0B8
void InitCAA0B8(ObjCAA0B8* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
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
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x0);  // cold
                m8 = v8;  // cold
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m12 = v16;  // cold
                m11 = v15;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            if ((s32)m9 <= (s32)0x2186A5B5u) {
                if ((s32)m9 <= (s32)0x188B21E2u) {
                    if ((s32)m9 <= (s32)0xEE52EE4Eu) {
                        if (m9 != 0xE87DBD16u) {
                            if (m9 != 0xB4493014u) {
                                if (m9 != 0xA0943F5Fu) {  // cold
                                    Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                } else {
                                    Fn_7100144F8C((loc8 + 0x0), a1);  // cold
                                    u64 v21 = At<u64>(loc8, 0x0);  // cold
                                    u64 v22 = At<u64>(loc8, 0x8);  // cold
                                    self->mUnkC0 = v21;  // cold
                                    self->mUnkC8 = v22;  // cold
                                }
                            } else {
                                u32 v23 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m17;
                                if (v23 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);  // cold
                                    u32 v24 = (u32)At<u8>(loc8, 0x0);  // cold
                                    m17 = v24;  // cold
                                } else {
                                    u64 v25 = At<u64>(a1, 0x20);
                                    u64 v26 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v25) + v26;
                                    u32 v27 = (u32)At<u8>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v26 + 0x1;
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v28 + 0x1;
                                    m17 = v27;
                                }
                                u32 t8 = (u32)((m17 != 0x0u) ? 1 : 0);
                                self->mUnkE0 = (u8)t8;
                            }
                        } else {
                            u64 v29 = At<u64>(a2, 0x8);
                            new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v29));
                            u64 v30 = self->mUnk68;
                            u64 v31 = At<u64>(loc8, 0x8);
                            if (v30 != 0) {
                                if (v30 != v31) {
                                    u64 m22;
                                    if (v30 != 0) {
                                        u32 m21;  // cold
                                        u32 t9 = __atomic_fetch_sub((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        m21 = (u32)(t9 == 0x1u);  // cold
                                        if (m21 != 0) {  // cold
                                            u64 v32 = self->mUnk68;  // cold
                                            Fn_Free(v32);  // cold
                                        }
                                        u64 v33 = At<u64>(loc8, 0x8);  // cold
                                        m22 = v33;  // cold
                                    } else {
                                        m22 = v31;
                                    }
                                    u64 v34 = At<u64>(loc8, 0x0);
                                    self->mUnk60 = v34;
                                    self->mUnk68 = m22;
                                    u64 v35 = At<u64>(loc8, 0x10);
                                    self->mUnk70 = v35;
                                    if (!(m22 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v36 = At<u64>(loc8, 0x8);
                                        if (!(v36 == 0)) {
                                            u32 m27;
                                            u32 t17 = __atomic_fetch_sub((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m27 = (u32)(t17 != 0x1u);
                                            if (!(m27 != 0)) {
                                                u64 v37 = At<u64>(loc8, 0x8);
                                                Fn_Free(v37);
                                            }
                                        }
                                    }
                                } else {
                                    u64 v38 = At<u64>(loc8, 0x0);
                                    self->mUnk60 = v38;
                                    u64 v39 = At<u64>(loc8, 0x10);
                                    self->mUnk70 = v39;
                                    u32 m30;
                                    u32 t21 = __atomic_fetch_sub((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m30 = (u32)(t21 != 0x1u);
                                    if (!(m30 != 0)) {
                                        u64 v40 = At<u64>(loc8, 0x8);
                                        Fn_Free(v40);
                                    }
                                }
                            } else {
                                u64 m34;
                                if (v30 != 0) {
                                    u32 m33;  // cold
                                    u32 t25 = __atomic_fetch_sub((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m33 = (u32)(t25 == 0x1u);  // cold
                                    if (m33 != 0) {  // cold
                                        u64 v41 = self->mUnk68;  // cold
                                        Fn_Free(v41);  // cold
                                    }
                                    u64 v42 = At<u64>(loc8, 0x8);  // cold
                                    m34 = v42;  // cold
                                } else {
                                    m34 = v31;
                                }
                                u64 v43 = At<u64>(loc8, 0x0);
                                self->mUnk60 = v43;
                                self->mUnk68 = m34;
                                u64 v44 = At<u64>(loc8, 0x10);
                                self->mUnk70 = v44;
                                if (!(m34 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v45 = At<u64>(loc8, 0x8);
                                    if (!(v45 == 0)) {
                                        u32 m39;
                                        u32 t33 = __atomic_fetch_sub((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m39 = (u32)(t33 != 0x1u);
                                        if (!(m39 != 0)) {
                                            u64 v46 = At<u64>(loc8, 0x8);
                                            Fn_Free(v46);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (m9 != 0x15CFD0D7u) {
                            if (m9 != 0xEE52EE4Fu) {
                                if (m9 != 0xF468CE99u) {  // cold
                                    Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                } else {
                                    Fn_7100144F8C((loc8 + 0x0), a1);  // cold
                                    u64 v47 = At<u64>(loc8, 0x0);  // cold
                                    u64 v48 = At<u64>(loc8, 0x8);  // cold
                                    self->mUnkB0 = v47;  // cold
                                    self->mUnkB8 = v48;  // cold
                                }
                            } else {
                                u64 v49 = At<u64>(a2, 0x8);
                                new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v49));
                                u64 v50 = self->mUnk50;
                                u64 v51 = At<u64>(loc8, 0x8);
                                if (v50 != 0) {
                                    if (v50 != v51) {
                                        u64 m46;
                                        if (v50 != 0) {
                                            u32 m45;  // cold
                                            u32 t37 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                            m45 = (u32)(t37 == 0x1u);  // cold
                                            if (m45 != 0) {  // cold
                                                u64 v52 = self->mUnk50;  // cold
                                                Fn_Free(v52);  // cold
                                            }
                                            u64 v53 = At<u64>(loc8, 0x8);  // cold
                                            m46 = v53;  // cold
                                        } else {
                                            m46 = v51;
                                        }
                                        u64 v54 = At<u64>(loc8, 0x0);
                                        self->mUnk48 = v54;
                                        self->mUnk50 = m46;
                                        u64 v55 = At<u64>(loc8, 0x10);
                                        self->mUnk58 = v55;
                                        if (!(m46 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v56 = At<u64>(loc8, 0x8);
                                            if (!(v56 == 0)) {
                                                u32 m51;
                                                u32 t45 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m51 = (u32)(t45 != 0x1u);
                                                if (!(m51 != 0)) {
                                                    u64 v57 = At<u64>(loc8, 0x8);
                                                    Fn_Free(v57);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v58 = At<u64>(loc8, 0x0);
                                        self->mUnk48 = v58;
                                        u64 v59 = At<u64>(loc8, 0x10);
                                        self->mUnk58 = v59;
                                        u32 m54;
                                        u32 t49 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m54 = (u32)(t49 != 0x1u);
                                        if (!(m54 != 0)) {
                                            u64 v60 = At<u64>(loc8, 0x8);
                                            Fn_Free(v60);
                                        }
                                    }
                                } else {
                                    u64 m58;
                                    if (v50 != 0) {
                                        u32 m57;  // cold
                                        u32 t53 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        m57 = (u32)(t53 == 0x1u);  // cold
                                        if (m57 != 0) {  // cold
                                            u64 v61 = self->mUnk50;  // cold
                                            Fn_Free(v61);  // cold
                                        }
                                        u64 v62 = At<u64>(loc8, 0x8);  // cold
                                        m58 = v62;  // cold
                                    } else {
                                        m58 = v51;
                                    }
                                    u64 v63 = At<u64>(loc8, 0x0);
                                    self->mUnk48 = v63;
                                    self->mUnk50 = m58;
                                    u64 v64 = At<u64>(loc8, 0x10);
                                    self->mUnk58 = v64;
                                    if (!(m58 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v65 = At<u64>(loc8, 0x8);
                                        if (!(v65 == 0)) {
                                            u32 m63;
                                            u32 t61 = __atomic_fetch_sub((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m63 = (u32)(t61 != 0x1u);
                                            if (!(m63 != 0)) {
                                                u64 v66 = At<u64>(loc8, 0x8);
                                                Fn_Free(v66);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            Fn_710053A930((u8*)self + 0x90, a1, a2);
                        }
                    }
                } else {
                    if (m9 != 0x188B21E3u) {
                        if (m9 != 0x1FD77290u) {  // cold
                            Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                        } else {
                            Fn_7100144F8C((loc8 + 0x0), a1);  // cold
                            u64 v67 = At<u64>(loc8, 0x0);  // cold
                            u64 v68 = At<u64>(loc8, 0x8);  // cold
                            self->mUnkD0 = v67;  // cold
                            self->mUnkD8 = v68;  // cold
                        }
                    } else {
                        Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                        u64 v69 = At<u64>(loc8, 0x0);
                        u64 v70 = At<u64>(loc8, 0x8);
                        self->mUnk30 = v69;
                        self->mUnk38 = v70;
                        u32 v71 = At<u32>(loc8, 0x10);
                        self->mUnk40 = v71;
                    }
                }
            } else {
                if (m9 == 0x7DC6A1D1u) {
                    Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                    u64 v72 = At<u64>(loc8, 0x0);
                    u64 v73 = At<u64>(loc8, 0x8);
                    self->mUnk08 = v72;
                    self->mUnk10 = v73;
                    u32 v74 = At<u32>(loc8, 0x10);
                    self->mUnk18 = v74;
                } else {
                    if (m9 != 0x2186A5B6u) {
                        if (m9 != 0x4CA86859u) {  // cold
                            Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                        } else {
                            Fn_ReadIdGuid16D604((loc8 + 0x0), a1);  // cold
                            u64 v75 = At<u64>(loc8, 0x0);  // cold
                            u64 v76 = At<u64>(loc8, 0x8);  // cold
                            At<u64>(self, 0x1C) = v75;  // cold
                            u32 v77 = At<u32>(loc8, 0x10);  // cold
                            At<u64>(self, 0x24) = v76;  // cold
                            self->mUnk2C = v77;  // cold
                        }
                    } else {
                        u64 v78 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v78));
                        u64 v79 = self->mUnk80;
                        u64 v80 = At<u64>(loc8, 0x8);
                        if (v79 == 0) {
                            u64 m77;
                            if (v79 != 0) {
                                u32 m76;
                                u32 t65 = __atomic_fetch_sub((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m76 = (u32)(t65 == 0x1u);
                                if (m76 != 0) {
                                    u64 v81 = self->mUnk80;  // cold
                                    Fn_Free(v81);  // cold
                                }
                                u64 v82 = At<u64>(loc8, 0x8);
                                m77 = v82;
                            } else {
                                m77 = v80;
                            }
                            u64 v83 = At<u64>(loc8, 0x0);
                            self->mUnk78 = v83;
                            self->mUnk80 = m77;
                            u64 v84 = At<u64>(loc8, 0x10);
                            self->mUnk88 = v84;
                            if (!(m77 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v85 = At<u64>(loc8, 0x8);
                                if (!(v85 == 0)) {
                                    u32 m82;
                                    u32 t73 = __atomic_fetch_sub((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m82 = (u32)(t73 != 0x1u);
                                    if (!(m82 != 0)) {
                                        u64 v86 = At<u64>(loc8, 0x8);
                                        Fn_Free(v86);
                                    }
                                }
                            }
                        } else {
                            if ((u8*)v80 == (u8*)v79) {
                                u64 v87 = At<u64>(loc8, 0x0);
                                self->mUnk78 = v87;
                                u64 v88 = At<u64>(loc8, 0x10);
                                self->mUnk88 = v88;
                                u32 m85;
                                u32 t77 = __atomic_fetch_sub((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m85 = (u32)(t77 != 0x1u);
                                if (!(m85 != 0)) {
                                    u64 v89 = At<u64>(loc8, 0x8);
                                    Fn_Free(v89);
                                }
                            } else {
                                u64 m89;
                                if (v79 != 0) {
                                    u32 m88;
                                    u32 t81 = __atomic_fetch_sub((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m88 = (u32)(t81 == 0x1u);
                                    if (m88 != 0) {
                                        u64 v90 = self->mUnk80;  // warm 1
                                        Fn_Free(v90);  // warm 1
                                    }
                                    u64 v91 = At<u64>(loc8, 0x8);
                                    m89 = v91;
                                } else {
                                    m89 = v80;
                                }
                                u64 v92 = At<u64>(loc8, 0x0);
                                self->mUnk78 = v92;
                                self->mUnk80 = m89;
                                u64 v93 = At<u64>(loc8, 0x10);
                                self->mUnk88 = v93;
                                if (!(m89 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v94 = At<u64>(loc8, 0x8);
                                    if (!(v94 == 0)) {
                                        u32 m94;
                                        u32 t89 = __atomic_fetch_sub((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m94 = (u32)(t89 != 0x1u);
                                        if (!(m94 != 0)) {
                                            u64 v95 = At<u64>(loc8, 0x8);
                                            Fn_Free(v95);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t93 = (u32)((u32)l1 + 0x1u);
            if (t93 != t2) {
                l1 = (u64)t93;
                continue;
            } else {
                break;
            }
        }
    }
}
