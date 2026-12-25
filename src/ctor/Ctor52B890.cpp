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

void Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReadStringRefInto3E4060(void*, void*, void*) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Obj52B890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x1C];
    u32 mUnk34;  // 0x34
};

void Fn_710052B890(Obj52B890* self, u8* a1, u8* a2) __asm__("Fn_710052B890");

// 0x710052B890
void Fn_710052B890(Obj52B890* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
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
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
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
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v15;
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            if (m9 != 0x5B66FCC2u) {
                if ((s32)m9 <= (s32)0x3C20A5A9u) {
                    if ((s32)m9 > (s32)0xF235B7ADu) {
                        if ((s32)m9 > (s32)0x1D473FCCu) {
                            if (m9 != 0x28BD989Bu) {
                                if (m9 == 0x1D473FCDu) {
                                    Fn_ReadProperty((u8*)self + 0x3C, a1, a2);
                                } else {
                                    if (m9 != 0x38CAF3B8u) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x46, a1, a2);
                                    }
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x45, a1, a2);
                            }
                        } else {
                            if (m9 != 0xF235B7AEu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadProperty((u8*)self + 0x38, a1, a2);
                            }
                        }
                    } else {
                        if (m9 != 0xCEC35D06u) {
                            if (m9 != 0xA1C86E48u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x44, a1, a2);
                            }
                        } else {
                            Fn_ReadStringRefInto3E4060((u8*)self + 0x18, a1, a2);
                        }
                    }
                } else {
                    if (m9 != 0x3C20A5AAu) {
                        if (m9 != 0x5454789Du) {
                            if (m9 != 0x5880B788u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_71003628D0((u8*)self + 0x30, a1, a2);
                            }
                        } else {
                            Fn_71003628D0((u8*)self + 0x40, a1, a2);
                        }
                    } else {
                        u64 v21 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                        u64 v22 = self->mUnk08;
                        u64 v23 = At<u64>(loc8, 0x8);
                        if (v22 == 0) {
                            u64 m47;
                            if (v22 != 0) {
                                u32 m46;
                                u32 t7 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m46 = (u32)(t7 == 0x1u);
                                if (m46 != 0) {
                                    u64 v24 = self->mUnk08;
                                    Fn_Free(v24);
                                }
                                u64 v25 = At<u64>(loc8, 0x8);
                                m47 = v25;
                            } else {
                                m47 = v23;
                            }
                            u64 v26 = At<u64>(loc8, 0x0);
                            self->mUnk00 = v26;
                            self->mUnk08 = m47;
                            u64 v27 = At<u64>(loc8, 0x10);
                            self->mUnk10 = v27;
                            if (!(m47 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v28 = At<u64>(loc8, 0x8);
                                if (!(v28 == 0)) {
                                    u32 m52;
                                    u32 t15 = __atomic_fetch_sub((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m52 = (u32)(t15 != 0x1u);
                                    if (!(m52 != 0)) {
                                        u64 v29 = At<u64>(loc8, 0x8);
                                        Fn_Free(v29);
                                    }
                                }
                            }
                        } else {
                            if ((u8*)v22 == (u8*)v23) {
                                u64 v30 = At<u64>(loc8, 0x0);
                                self->mUnk00 = v30;
                                u64 v31 = At<u64>(loc8, 0x10);
                                self->mUnk10 = v31;
                                u32 m55;
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m55 = (u32)(t19 != 0x1u);
                                if (!(m55 != 0)) {
                                    u64 v32 = At<u64>(loc8, 0x8);
                                    Fn_Free(v32);
                                }
                            } else {
                                u64 m59;
                                if (v22 != 0) {
                                    u32 m58;
                                    u32 t23 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m58 = (u32)(t23 == 0x1u);
                                    if (m58 != 0) {
                                        u64 v33 = self->mUnk08;
                                        Fn_Free(v33);
                                    }
                                    u64 v34 = At<u64>(loc8, 0x8);
                                    m59 = v34;
                                } else {
                                    m59 = v23;
                                }
                                u64 v35 = At<u64>(loc8, 0x0);
                                self->mUnk00 = v35;
                                self->mUnk08 = m59;
                                u64 v36 = At<u64>(loc8, 0x10);
                                self->mUnk10 = v36;
                                if (!(m59 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v37 = At<u64>(loc8, 0x8);
                                    if (!(v37 == 0)) {
                                        u32 m64;
                                        u32 t31 = __atomic_fetch_sub((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m64 = (u32)(t31 != 0x1u);
                                        if (!(m64 != 0)) {
                                            u64 v38 = At<u64>(loc8, 0x8);
                                            Fn_Free(v38);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v39 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc8, 0x0) = 0x0;
                u32 m71;
                u32 m70;
                if (v39 == 0) {
                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                    u32 v40 = At<u32>(loc8, 0x0);
                    u32 v41 = At<u32>(a1, 0x38);
                    m71 = v41;
                    m70 = v40;
                } else {
                    u64 v42 = At<u64>(a1, 0x20);
                    u64 v43 = At<u64>(a1, 0x8);
                    u64 t35 = (u64)((u8*)v42) + v43;
                    u32 v44 = At<u32>((void*)t35, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
                    u64 v45 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
                    m71 = m12;
                    m70 = v44;
                }
                u32 m72;
                if (m71 == 0) {
                    u32 t36 = (u32)__builtin_bswap32(m70);
                    m72 = t36;
                } else {
                    m72 = m70;
                }
                self->mUnk34 = m72;
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                l1 = (u64)t37;
                continue;
            } else {
                break;
            }
        }
    }
}
