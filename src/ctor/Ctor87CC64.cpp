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
u64 Fn_710087D150(void*) __asm__("Fn_710087D150");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj87CC64 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u8 mUnk5C;  // 0x5C
};

void Init87CC64(Obj87CC64* self, u8* a1, u64 a2);

// 0x710087CC64
void Init87CC64(Obj87CC64* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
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
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x2A59BDAE;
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
            u64 m59;
            if ((s32)m9 <= (s32)0x380705DBu) {
                u64 m48;
                if ((s32)m9 > (s32)(u32)l2) {
                    if (m9 != 0x31AD4875u) {
                        if (m9 != 0x2A59BDAFu) {  // warm 5
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 5
                        } else {
                            Fn_ReadBool((u8*)self + 0x5D, a1);  // warm 6
                        }
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc8, 0x0) = 0x0;
                        u32 m17;
                        u32 m18;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 7
                            u32 v23 = At<u32>(loc8, 0x0);  // warm 7
                            u32 v24 = At<u32>(a1, 0x38);  // warm 7
                            m17 = v24;  // warm 7
                            m18 = v23;  // warm 7
                        } else {
                            u64 v25 = At<u64>(a1, 0x20);
                            u64 v26 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v25) + v26;
                            u32 v27 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                            u64 v28 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                            m17 = m11;
                            m18 = v27;
                        }
                        u32 m19;
                        if (m17 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m18);  // warm 8
                            m19 = t8;  // warm 8
                        } else {
                            m19 = m18;
                        }
                        self->mUnk58 = m19;
                    }
                    m48 = l2;
                } else {
                    u64 m46;
                    if (m9 != 0xE3ABD8Bu) {
                        if (m9 != 0xCE67BBE9u) {
                            if (m9 != 0x9EB2CA0Fu) {  // warm 9
                                Fn_CInputStream_Skip(a1, (u64)m13);  // warm 9
                            } else {
                                Fn_ReadStringRefInto3E4060((u8*)self + 0x8, a1, a2);  // warm 10
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x5E, a1);
                        }
                        m46 = l2;
                    } else {
                        u32 v29 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc8, 0x0) = 0x0;
                        u32 m27;
                        u32 m26;
                        if (v29 == 0) {
                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 11
                            u32 v30 = At<u32>(loc8, 0x0);  // warm 11
                            u32 v31 = At<u32>(a1, 0x38);  // warm 11
                            m27 = v31;  // warm 11
                            m26 = v30;  // warm 11
                        } else {
                            u64 v32 = At<u64>(a1, 0x20);
                            u64 v33 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v32) + v33;
                            u32 v34 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                            u64 v35 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                            m27 = m11;
                            m26 = v34;
                        }
                        u32 m28;
                        if (m27 == 0) {
                            u32 t10 = (u32)__builtin_bswap32(m26);  // warm 12
                            m28 = t10;  // warm 12
                        } else {
                            m28 = m26;
                        }
                        if (m28 == 0) {
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((loc8 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m28, a2));
                        }
                        u64 v36 = At<u64>(loc8, 0x0);
                        u64 v37 = At<u64>(loc8, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v38 = self->mUnk30;
                        u64 m38;
                        if (v38 == v36) {
                            m38 = v37;
                        } else {
                            u64 v39 = self->mUnk38;
                            u32 m34;
                            u32 t20 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m34 = t20;
                            if ((s32)m34 <= (s32)0x0u) {
                                u64 v40 = self->mUnk38;
                                u64 v41 = At<u64>((void*)v40, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x8);
                                ((void (*)(u64, u64))v42)(v40, 0x0);
                            }
                            self->mUnk30 = v36;
                            self->mUnk38 = v37;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m38 = v7;
                        }
                        u32 m42;
                        u32 t28 = __atomic_sub_fetch((u32*)((u8*)m38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m42 = t28;
                        if ((s32)m42 <= (s32)0x0u) {
                            u64 v43 = At<u64>((void*)m38, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x8);
                            ((void (*)(u64, u64))v44)(m38, 0x0);
                        }
                        u64 v45 = At<u64>(loc8, 0x8);
                        u32 m44;
                        u32 t32 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m44 = t32;
                        if (!((s32)m44 > (s32)0x0u)) {
                            u64 v46 = At<u64>(loc8, 0x8);
                            u64 v47 = At<u64>((void*)v46, 0x0);
                            u64 v48 = At<u64>((void*)v47, 0x8);
                            ((void (*)(u64, u64))v48)(v46, 0x0);
                        }
                        m46 = 0x2A59BDAE;
                    }
                    m48 = m46;
                }
                m59 = m48;
            } else {
                if ((s32)m9 > (s32)0x5F287B71u) {
                    if (m9 != 0x6D250F7Bu) {
                        if (m9 != 0x5F287B72u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 13
                        } else {
                            u64 r15 = Fn_710087D150(a1);
                            self->mUnk54 = (u32)r15;
                        }
                    } else {
                        Fn_ReadVector3((loc8 + 0x0), a1);
                        f32 v49 = At<f32>(loc8, 0x8);
                        self->mUnk28 = v49;
                        u64 v50 = At<u64>(loc8, 0x0);
                        self->mUnk20 = v50;
                    }
                } else {
                    if (m9 != 0x380705DCu) {
                        if (m9 != 0x4BDE7C82u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 14
                        } else {
                            u32 v51 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc8, 0x0) = 0x0;
                            u32 m54;
                            if (v51 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);  // warm 15
                                u32 v52 = (u32)At<u8>(loc8, 0x0);  // warm 15
                                m54 = v52;  // warm 15
                            } else {
                                u64 v53 = At<u64>(a1, 0x20);
                                u64 v54 = At<u64>(a1, 0x8);
                                u64 t35 = (u64)((u8*)v53) + v54;
                                u32 v55 = (u32)At<u8>((void*)t35, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v54 + 0x1;
                                u64 v56 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v56 + 0x1;
                                m54 = v55;
                            }
                            u32 t36 = (u32)((m54 != 0x0u) ? 1 : 0);
                            self->mUnk5C = (u8)t36;
                        }
                    } else {
                        Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                        u64 v57 = At<u64>(loc8, 0x0);
                        u64 v58 = At<u64>(loc8, 0x8);
                        self->mUnk40 = v57;
                        self->mUnk48 = v58;
                        u32 v59 = At<u32>(loc8, 0x10);
                        self->mUnk50 = v59;
                    }
                }
                m59 = l2;
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                u64 nl1 = (u64)t37;
                u64 nl2 = m59;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
