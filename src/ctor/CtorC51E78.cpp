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

extern u8 G_71013D26C4[] __asm__("g_71013D26C4");
extern u8 G_71013D276C[] __asm__("g_71013D276C");
void Fn_710018F598(void*, void*) __asm__("Fn_710018F598");
void Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
void Fn_7100825110(void*, void*, void*) __asm__("Fn_7100825110");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC51E78 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
};

void InitC51E78(ObjC51E78* self, u8* a1, u8* a2);

// 0x7100C51E78
void InitC51E78(ObjC51E78* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x8);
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
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x8);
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
            At<u16>(frame, 0x8) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x8);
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
            if ((s32)m9 <= (s32)0x3C959F8Au) {
                if ((s32)m9 <= (s32)0x18C3310Eu) {
                    if (m9 != 0xD1AC4E94u) {
                        if (m9 != 0xC240DEC3u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x70, a1, a2);
                        }
                    } else {
                        Fn_ReadBool((u8*)self + 0x71, a1, a2);
                    }
                } else {
                    if (m9 != 0x18C3310Fu) {
                        if (m9 != 0x2CAF2C21u) {
                            if (m9 != 0x251050B1u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadIdGuid16D604((frame + 0x8), a1);
                                u64 v21 = At<u64>(frame, 0x8);
                                u64 v22 = At<u64>(frame, 0x10);
                                self->mUnk50 = v21;
                                self->mUnk58 = v22;
                                u32 v23 = At<u32>(frame, 0x18);
                                self->mUnk60 = v23;
                            }
                        } else {
                            Fn_710018F598((frame + 0x8), a1);
                            u64 v24 = At<u64>(frame, 0x8);
                            u64 v25 = At<u64>(frame, 0x10);
                            self->mUnk40 = v24;
                            self->mUnk48 = v25;
                        }
                    } else {
                        u64 v26 = At<u64>(a2, 0x8);
                        new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v26));
                        u64 v27 = self->mUnk10;
                        u64 v28 = At<u64>(frame, 0x10);
                        if (v27 == 0) {
                            u64 m29;
                            if (v27 != 0) {
                                u32 m28;
                                u32 t7 = __atomic_fetch_sub((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m28 = (u32)(t7 == 0x1u);
                                if (m28 != 0) {
                                    u64 v29 = self->mUnk10;
                                    Fn_Free(v29);
                                }
                                u64 v30 = At<u64>(frame, 0x10);
                                m29 = v30;
                            } else {
                                m29 = v28;
                            }
                            u64 v31 = At<u64>(frame, 0x8);
                            self->mUnk08 = v31;
                            self->mUnk10 = m29;
                            u64 v32 = At<u64>(frame, 0x18);
                            self->mUnk18 = v32;
                            if (!(m29 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v33 = At<u64>(frame, 0x10);
                                if (!(v33 == 0)) {
                                    u32 m34;
                                    u32 t15 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m34 = (u32)(t15 != 0x1u);
                                    if (!(m34 != 0)) {
                                        u64 v34 = At<u64>(frame, 0x10);
                                        Fn_Free(v34);
                                    }
                                }
                            }
                        } else {
                            if ((u8*)v27 == (u8*)v28) {
                                u64 v35 = At<u64>(frame, 0x8);
                                self->mUnk08 = v35;
                                u64 v36 = At<u64>(frame, 0x18);
                                self->mUnk18 = v36;
                                u32 m37;
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m37 = (u32)(t19 != 0x1u);
                                if (!(m37 != 0)) {
                                    u64 v37 = At<u64>(frame, 0x10);
                                    Fn_Free(v37);
                                }
                            } else {
                                u64 m41;
                                if (v27 != 0) {
                                    u32 m40;
                                    u32 t23 = __atomic_fetch_sub((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m40 = (u32)(t23 == 0x1u);
                                    if (m40 != 0) {
                                        u64 v38 = self->mUnk10;
                                        Fn_Free(v38);
                                    }
                                    u64 v39 = At<u64>(frame, 0x10);
                                    m41 = v39;
                                } else {
                                    m41 = v28;
                                }
                                u64 v40 = At<u64>(frame, 0x8);
                                self->mUnk08 = v40;
                                self->mUnk10 = m41;
                                u64 v41 = At<u64>(frame, 0x18);
                                self->mUnk18 = v41;
                                if (!(m41 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v42 = At<u64>(frame, 0x10);
                                    if (!(v42 == 0)) {
                                        u32 m46;
                                        u32 t31 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m46 = (u32)(t31 != 0x1u);
                                        if (!(m46 != 0)) {
                                            u64 v43 = At<u64>(frame, 0x10);
                                            Fn_Free(v43);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x48D5825Cu) {
                    if (m9 != 0x73EBCC48u) {
                        if (m9 == 0x48D5825Du) {
                            Fn_71003628D0((u8*)self + 0x68, a1, a2);
                        } else {
                            if (m9 != 0x51C0D4D4u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_7100825110((u8*)self + 0x20, a1, a2);
                            }
                        }
                    } else {
                        Fn_ReadProperty((u8*)self + 0x6C, a1, a2);
                    }
                } else {
                    if (m9 != 0x3C959F8Bu) {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                    } else {
                        u32 v44 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x8) = 0x0;
                        u32 m61;
                        u32 m62;
                        if (v44 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                            u32 v45 = At<u32>(frame, 0x8);
                            u32 v46 = At<u32>(a1, 0x38);
                            m61 = v46;
                            m62 = v45;
                        } else {
                            u64 v47 = At<u64>(a1, 0x20);
                            u64 v48 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v47) + v48;
                            u32 v49 = At<u32>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v48 + 0x4;
                            u64 v50 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v50 + 0x4;
                            m61 = m11;
                            m62 = v49;
                        }
                        u32 m63;
                        if (m61 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m62);
                            m63 = t36;
                        } else {
                            m63 = m62;
                        }
                        u64 m69;
                        u64 l2 = 0x15;
                        u64 l3 = (u64)(u64)G_71013D26C4;
                        for (;;) {
                            u64 t37 = (u64)(l2 >> 1);
                            u64 t38 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t39 = (u64)(l2 + t38);
                            u64 t40 = (u64)&((u64*)(l3))[t37];
                            u32 v51 = At<u32>((void*)t40, 0x0);
                            u64 t41 = (u64)((v51 < m63) ? t39 : t37);
                            u64 t42 = (u64)((v51 < m63) ? (u64)((u64)t40 + 0x8) : l3);
                            if ((s64)t41 > (s64)0x0ull) {
                                u64 nl2 = t41;
                                u64 nl3 = t42;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m69 = t42;
                                break;
                            }
                        }
                        u32 m72;
                        if (m69 == (u64)(u64)G_71013D276C) {
                            m72 = 0x0;
                        } else {
                            u32 v52 = At<u32>((void*)m69, 0x0);
                            u32 m70;
                            if (v52 > m63) {
                                m70 = 0x0;
                            } else {
                                u32 v53 = At<u32>((void*)m69, 0x4);
                                m70 = v53;
                            }
                            m72 = m70;
                        }
                        self->mUnk64 = m72;
                    }
                }
            }
            u32 t43 = (u32)((u32)l1 + 0x1u);
            if (t43 != t2) {
                l1 = (u64)t43;
                continue;
            } else {
                break;
            }
        }
    }
}
