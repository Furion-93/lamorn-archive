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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71005489CC(void*, void*, u64) __asm__("Fn_71005489CC");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");

struct ObjC1E160 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void InitC1E160(ObjC1E160* self, u8* a1, u64 a2);

// 0x7100C1E160
void InitC1E160(ObjC1E160* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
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
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(frame, 0x0);  // cold
                m8 = v9;  // cold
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
                u32 v16 = (u32)At<u16>(frame, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v17;  // cold
                m12 = v16;  // cold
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            if ((s32)m9 > (s32)0x2928FABCu) {
                if (m9 != 0x7528254Eu) {
                    if (m9 != 0x2928FABDu) {
                        if (m9 != 0x4617B938u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                        } else {
                            Fn_ReadBool((u8*)self + 0x31, a1, a2);
                        }
                    } else {
                        Fn_ReadBool((u8*)self + 0x30, a1, a2);
                    }
                } else {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x0) = 0x0;
                    u32 m20;
                    u32 m19;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // cold
                        u32 v23 = At<u32>(frame, 0x0);  // cold
                        u32 v24 = At<u32>(a1, 0x38);  // cold
                        m20 = v24;  // cold
                        m19 = v23;  // cold
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m20 = m11;
                        m19 = v27;
                    }
                    u32 m21;
                    if (m20 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m19);  // cold
                        m21 = t8;  // cold
                    } else {
                        m21 = m19;
                    }
                    if (m21 == 0) {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m21, a2));
                    }
                    u64 v29 = At<u64>(frame, 0x0);
                    u64 v30 = At<u64>(frame, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v31 = self->mUnk20;
                    u64 m31;
                    if (v31 == v29) {
                        m31 = v30;
                    } else {
                        u64 v32 = self->mUnk28;
                        u32 m27;
                        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m27 = t18;
                        if ((s32)m27 <= (s32)0x0u) {
                            u64 v33 = self->mUnk28;  // cold
                            u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                            u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                            ((void (*)(u64, u64))v35)(v33, 0x0);  // cold
                        }
                        self->mUnk20 = v29;
                        self->mUnk28 = v30;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m31 = v7;
                    }
                    u32 m35;
                    u32 t26 = __atomic_sub_fetch((u32*)((u8*)m31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m35 = t26;
                    if ((s32)m35 <= (s32)0x0u) {
                        u64 v36 = At<u64>((void*)m31, 0x0);  // cold
                        u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                        ((void (*)(u64, u64))v37)(m31, 0x0);  // cold
                    }
                    u64 v38 = At<u64>(frame, 0x8);
                    u32 m37;
                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m37 = t30;
                    if (!((s32)m37 > (s32)0x0u)) {
                        u64 v39 = At<u64>(frame, 0x8);
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x8);
                        ((void (*)(u64, u64))v41)(v39, 0x0);
                    }
                }
            } else {
                if (m9 == 0xF49EB82Au) {
                    Fn_71005489CC((u8*)self + 0x8, a1, a2);
                } else {
                    if (m9 != 0x1666A3DCu) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        u32 v42 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m41;
                        u32 m40;
                        if (v42 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // cold
                            u32 v43 = At<u32>(frame, 0x0);  // cold
                            u32 v44 = At<u32>(a1, 0x38);  // cold
                            m41 = v44;  // cold
                            m40 = v43;  // cold
                        } else {
                            u64 v45 = At<u64>(a1, 0x20);
                            u64 v46 = At<u64>(a1, 0x8);
                            u64 t33 = (u64)((u8*)v45) + v46;
                            u32 v47 = At<u32>((void*)t33, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                            u64 v48 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                            m41 = m11;
                            m40 = v47;
                        }
                        u32 m42;
                        if (m41 == 0) {
                            u32 t34 = (u32)__builtin_bswap32(m40);  // cold
                            m42 = t34;  // cold
                        } else {
                            m42 = m40;
                        }
                        if (m42 == 0) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m42, a2));
                        }
                        u64 v49 = At<u64>(frame, 0x0);
                        u64 v50 = At<u64>(frame, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v51 = self->mUnk10;
                        u64 m52;
                        if (v51 == v49) {
                            m52 = v50;
                        } else {
                            u64 v52 = self->mUnk18;
                            u32 m48;
                            u32 t44 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m48 = t44;
                            if ((s32)m48 <= (s32)0x0u) {
                                u64 v53 = self->mUnk18;  // cold
                                u64 v54 = At<u64>((void*)v53, 0x0);  // cold
                                u64 v55 = At<u64>((void*)v54, 0x8);  // cold
                                ((void (*)(u64, u64))v55)(v53, 0x0);  // cold
                            }
                            self->mUnk10 = v49;
                            self->mUnk18 = v50;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m52 = v7;
                        }
                        u32 m56;
                        u32 t52 = __atomic_sub_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m56 = t52;
                        if ((s32)m56 <= (s32)0x0u) {
                            u64 v56 = At<u64>((void*)m52, 0x0);  // cold
                            u64 v57 = At<u64>((void*)v56, 0x8);  // cold
                            ((void (*)(u64, u64))v57)(m52, 0x0);  // cold
                        }
                        u64 v58 = At<u64>(frame, 0x8);
                        u32 m58;
                        u32 t56 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m58 = t56;
                        if (!((s32)m58 > (s32)0x0u)) {
                            u64 v59 = At<u64>(frame, 0x8);
                            u64 v60 = At<u64>((void*)v59, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x8);
                            ((void (*)(u64, u64))v61)(v59, 0x0);
                        }
                    }
                }
            }
            u32 t59 = (u32)((u32)l1 + 0x1u);
            if (t59 != t2) {
                l1 = (u64)t59;
                continue;
            } else {
                break;
            }
        }
    }
}
