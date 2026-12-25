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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj5D8B4C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Fn_71005D8B4C(Obj5D8B4C* self, u8* a1, u8* a2) __asm__("Fn_71005D8B4C");

// 0x71005D8B4C
void Fn_71005D8B4C(Obj5D8B4C* self, u8* a1, u8* a2) {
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(loc8, 0x0);  // warm 1
                m8 = v9;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(loc8, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m11 = v17;  // warm 3
                m12 = v16;  // warm 3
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m12;
            }
            if (m9 == 0xAAD78912u) {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc8, 0x0) = 0x0;
                u32 m16;
                u32 m15;
                if (v22 == 0) {
                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 5
                    u32 v23 = At<u32>(loc8, 0x0);  // warm 5
                    u32 v24 = At<u32>(a1, 0x38);  // warm 5
                    m16 = v24;  // warm 5
                    m15 = v23;  // warm 5
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m16 = m11;
                    m15 = v27;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m15);  // warm 6
                    m17 = t8;  // warm 6
                } else {
                    m17 = m15;
                }
                if (m17 == 0) {
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    new ((loc8 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m17, a2));
                }
                u64 v29 = At<u64>(loc8, 0x0);
                u64 v30 = At<u64>(loc8, 0x8);
                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v31 = self->mUnk18;
                u64 m27;
                if (v31 == v29) {
                    m27 = v30;
                } else {
                    u64 v32 = self->mUnk20;
                    u32 m23;
                    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m23 = t18;
                    if ((s32)m23 <= (s32)0x0u) {
                        u64 v33 = self->mUnk20;
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        ((void (*)(u64, u64))v35)(v33, 0x0);
                    }
                    self->mUnk18 = v29;
                    self->mUnk20 = v30;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m27 = v7;
                }
                u32 m31;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)m27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m31 = t26;
                if ((s32)m31 <= (s32)0x0u) {
                    u64 v36 = At<u64>((void*)m27, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    ((void (*)(u64, u64))v37)(m27, 0x0);
                }
                u64 v38 = At<u64>(loc8, 0x8);
                u32 m33;
                u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m33 = t30;
                if ((s32)m33 <= (s32)0x0u) {
                    u64 v39 = At<u64>(loc8, 0x8);  // warm 7
                    u64 v40 = At<u64>((void*)v39, 0x0);  // warm 7
                    u64 v41 = At<u64>((void*)v40, 0x8);  // warm 7
                    ((void (*)(u64, u64))v41)(v39, 0x0);  // warm 7
                }
            } else {
                if (m9 != 0xD111E52Eu) {
                    if (m9 != 0x5A0DB18Eu) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // warm 8
                    } else {
                        u32 v42 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc8, 0x0) = 0x0;
                        u32 m35;
                        u32 m36;
                        if (v42 == 0) {
                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 9
                            u32 v43 = At<u32>(loc8, 0x0);  // warm 9
                            u32 v44 = At<u32>(a1, 0x38);  // warm 9
                            m35 = v44;  // warm 9
                            m36 = v43;  // warm 9
                        } else {
                            u64 v45 = At<u64>(a1, 0x20);
                            u64 v46 = At<u64>(a1, 0x8);
                            u64 t33 = (u64)((u8*)v45) + v46;
                            u32 v47 = At<u32>((void*)t33, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                            u64 v48 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                            m35 = m11;
                            m36 = v47;
                        }
                        u32 m37;
                        if (m35 == 0) {
                            u32 t34 = (u32)__builtin_bswap32(m36);  // warm 10
                            m37 = t34;  // warm 10
                        } else {
                            m37 = m36;
                        }
                        self->mUnk28 = m37;
                    }
                } else {
                    u64 v49 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v49));
                    u64 v50 = self->mUnk08;
                    u64 v51 = At<u64>(loc8, 0x8);
                    if (v50 == 0) {
                        u64 m43;
                        if (v50 != 0) {
                            u32 m42;
                            u32 t35 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m42 = (u32)(t35 == 0x1u);
                            if (m42 != 0) {
                                u64 v52 = self->mUnk08;  // warm 11
                                Fn_Free(v52);  // warm 11
                            }
                            u64 v53 = At<u64>(loc8, 0x8);
                            m43 = v53;
                        } else {
                            m43 = v51;
                        }
                        u64 v54 = At<u64>(loc8, 0x0);
                        self->mUnk00 = v54;
                        self->mUnk08 = m43;
                        u64 v55 = At<u64>(loc8, 0x10);
                        self->mUnk10 = v55;
                        if (!(m43 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v56 = At<u64>(loc8, 0x8);
                            if (!(v56 == 0)) {
                                u32 m48;
                                u32 t43 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m48 = (u32)(t43 != 0x1u);
                                if (!(m48 != 0)) {
                                    u64 v57 = At<u64>(loc8, 0x8);
                                    Fn_Free(v57);
                                }
                            }
                        }
                    } else {
                        if (v50 == v51) {
                            u64 v58 = At<u64>(loc8, 0x0);
                            self->mUnk00 = v58;
                            u64 v59 = At<u64>(loc8, 0x10);
                            self->mUnk10 = v59;
                            u32 m51;
                            u32 t47 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m51 = (u32)(t47 != 0x1u);
                            if (!(m51 != 0)) {
                                u64 v60 = At<u64>(loc8, 0x8);
                                Fn_Free(v60);
                            }
                        } else {
                            u64 m55;
                            if (v50 != 0) {
                                u32 m54;
                                u32 t51 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m54 = (u32)(t51 == 0x1u);
                                if (m54 != 0) {
                                    u64 v61 = self->mUnk08;  // warm 12
                                    Fn_Free(v61);  // warm 12
                                }
                                u64 v62 = At<u64>(loc8, 0x8);
                                m55 = v62;
                            } else {
                                m55 = v51;
                            }
                            u64 v63 = At<u64>(loc8, 0x0);
                            self->mUnk00 = v63;
                            self->mUnk08 = m55;
                            u64 v64 = At<u64>(loc8, 0x10);
                            self->mUnk10 = v64;
                            if (!(m55 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v65 = At<u64>(loc8, 0x8);
                                if (!(v65 == 0)) {
                                    u32 m60;
                                    u32 t59 = __atomic_fetch_sub((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m60 = (u32)(t59 != 0x1u);
                                    if (!(m60 != 0)) {
                                        u64 v66 = At<u64>(loc8, 0x8);
                                        Fn_Free(v66);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t63 = (u32)((u32)l1 + 0x1u);
            if (t63 != t2) {
                l1 = (u64)t63;
                continue;
            } else {
                break;
            }
        }
    }
}
