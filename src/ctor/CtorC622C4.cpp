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
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC622C4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u8 mUnk2C;  // 0x2C
};

void InitC622C4(ObjC622C4* self, u8* a1, u8* a2);

// 0x7100C622C4
void InitC622C4(ObjC622C4* self, u8* a1, u8* a2) {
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m12 = v15;  // cold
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            if ((s32)m9 <= (s32)0x49C2C731u) {
                if (m9 != 0xF906DE68u) {
                    if (m9 == 0x2B92EA96u) {
                        Fn_ReadBool((u8*)self + 0x2E, a1, a2);  // cold
                    } else {
                        if (m9 != 0x2F3B10A9u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadProperty((u8*)self + 0x28, a1, a2);
                        }
                    }
                } else {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc8, 0x0) = 0x0;
                    u32 m21;
                    if (v21 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);  // cold
                        u32 v22 = (u32)At<u8>(loc8, 0x0);  // cold
                        m21 = v22;  // cold
                    } else {
                        u64 v23 = At<u64>(a1, 0x20);
                        u64 v24 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v23) + v24;
                        u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                        u64 v26 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                        m21 = v25;
                    }
                    u32 t8 = (u32)((m21 != 0x0u) ? 1 : 0);
                    self->mUnk2C = (u8)t8;
                }
            } else {
                if ((s32)m9 <= (s32)0x720CBDAAu) {
                    if (m9 != 0x49C2C732u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        u64 v27 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v27));
                        u64 v28 = self->mUnk10;
                        u64 v29 = At<u64>(loc8, 0x8);
                        if (v28 == 0) {
                            u64 m27;
                            if (v28 != 0) {
                                u32 m26;
                                u32 t9 = __atomic_fetch_sub((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m26 = (u32)(t9 == 0x1u);
                                if (m26 != 0) {
                                    u64 v30 = self->mUnk10;  // cold
                                    Fn_Free(v30);  // cold
                                }
                                u64 v31 = At<u64>(loc8, 0x8);
                                m27 = v31;
                            } else {
                                m27 = v29;
                            }
                            u64 v32 = At<u64>(loc8, 0x0);
                            self->mUnk08 = v32;
                            self->mUnk10 = m27;
                            u64 v33 = At<u64>(loc8, 0x10);
                            self->mUnk18 = v33;
                            if (!(m27 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v34 = At<u64>(loc8, 0x8);
                                if (!(v34 == 0)) {
                                    u32 m32;
                                    u32 t17 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m32 = (u32)(t17 != 0x1u);
                                    if (!(m32 != 0)) {
                                        u64 v35 = At<u64>(loc8, 0x8);
                                        Fn_Free(v35);
                                    }
                                }
                            }
                        } else {
                            if (v28 == v29) {
                                u64 v36 = At<u64>(loc8, 0x0);  // cold
                                self->mUnk08 = v36;  // cold
                                u64 v37 = At<u64>(loc8, 0x10);  // cold
                                self->mUnk18 = v37;  // cold
                                u32 m35;  // cold
                                u32 t21 = __atomic_fetch_sub((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m35 = (u32)(t21 != 0x1u);  // cold
                                if (!(m35 != 0)) {  // cold
                                    u64 v38 = At<u64>(loc8, 0x8);  // cold
                                    Fn_Free(v38);  // cold
                                }
                            } else {
                                u64 m39;
                                if (v28 != 0) {
                                    u32 m38;
                                    u32 t25 = __atomic_fetch_sub((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m38 = (u32)(t25 == 0x1u);
                                    if (m38 != 0) {
                                        u64 v39 = self->mUnk10;  // cold
                                        Fn_Free(v39);  // cold
                                    }
                                    u64 v40 = At<u64>(loc8, 0x8);
                                    m39 = v40;
                                } else {
                                    m39 = v29;
                                }
                                u64 v41 = At<u64>(loc8, 0x0);
                                self->mUnk08 = v41;
                                self->mUnk10 = m39;
                                u64 v42 = At<u64>(loc8, 0x10);
                                self->mUnk18 = v42;
                                if (!(m39 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v43 = At<u64>(loc8, 0x8);
                                    if (!(v43 == 0)) {
                                        u32 m44;
                                        u32 t33 = __atomic_fetch_sub((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m44 = (u32)(t33 != 0x1u);
                                        if (!(m44 != 0)) {
                                            u64 v44 = At<u64>(loc8, 0x8);
                                            Fn_Free(v44);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 != 0x720CBDABu) {
                        if (m9 != 0x7F2951B3u) {  // cold
                            if (m9 != 0x7898FF39u) {  // cold
                                Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            } else {
                                Fn_71003628D0((u8*)self + 0x24, a1, a2);  // cold
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x2D, a1, a2);  // cold
                        }
                    } else {
                        u32 v45 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc8, 0x0) = 0x0;
                        u32 m54;
                        u32 m55;
                        if (v45 == 0) {
                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
                            u32 v46 = At<u32>(loc8, 0x0);  // cold
                            u32 v47 = At<u32>(a1, 0x38);  // cold
                            m54 = v47;  // cold
                            m55 = v46;  // cold
                        } else {
                            u64 v48 = At<u64>(a1, 0x20);
                            u64 v49 = At<u64>(a1, 0x8);
                            u64 t37 = (u64)((u8*)v48) + v49;
                            u32 v50 = At<u32>((void*)t37, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v49 + 0x4;
                            u64 v51 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v51 + 0x4;
                            m54 = m11;
                            m55 = v50;
                        }
                        u32 m56;
                        if (m54 == 0) {
                            u32 t38 = (u32)__builtin_bswap32(m55);  // cold
                            m56 = t38;  // cold
                        } else {
                            m56 = m55;
                        }
                        self->mUnk20 = m56;
                    }
                }
            }
            u32 t39 = (u32)((u32)l1 + 0x1u);
            if (t39 != t2) {
                l1 = (u64)t39;
                continue;
            } else {
                break;
            }
        }
    }
}
