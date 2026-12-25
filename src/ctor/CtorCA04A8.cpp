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
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjCA04A8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u32 mUnk38;  // 0x38
};

void Fn_7100CA04A8(ObjCA04A8* self, u8* a1, u8* a2) __asm__("Fn_7100CA04A8");

// 0x7100CA04A8
void Fn_7100CA04A8(ObjCA04A8* self, u8* a1, u8* a2) {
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
            if ((s32)m9 <= (s32)0xDE07DB40u) {
                if (m9 == 0x92012B32u) {
                    u64 v21 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                    u64 v22 = self->mUnk20;
                    u64 v23 = At<u64>(loc8, 0x8);
                    if (v22 == 0) {
                        u64 m17;
                        if (v22 != 0) {
                            u32 m16;
                            for (;;) {
                                u32 t7 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t8 = (u32)(t7 - 0x1u);
                                u32 t9 = t7;
                                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t10 != 0) {
                                    continue;
                                } else {
                                    m16 = (u32)(t7 == 0x1u);
                                    break;
                                }
                            }
                            if (m16 != 0) {
                                u64 v24 = self->mUnk20;
                                Fn_Free(v24);
                            }
                            u64 v25 = At<u64>(loc8, 0x8);
                            m17 = v25;
                        } else {
                            m17 = v23;
                        }
                        u64 v26 = At<u64>(loc8, 0x0);
                        self->mUnk18 = v26;
                        self->mUnk20 = m17;
                        u64 v27 = At<u64>(loc8, 0x10);
                        self->mUnk28 = v27;
                        if (!(m17 == 0)) {
                            for (;;) {
                                u32 t11 = __atomic_load_n((u32*)((u8*)m17 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t12 = (u32)(t11 + 0x1u);
                                u32 t13 = t11;
                                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m17 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t14 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v28 = At<u64>(loc8, 0x8);
                            if (!(v28 == 0)) {
                                u32 m22;
                                for (;;) {
                                    u32 t15 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t16 = (u32)(t15 - 0x1u);
                                    u32 t17 = t15;
                                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t18 != 0) {
                                        continue;
                                    } else {
                                        m22 = (u32)(t15 != 0x1u);
                                        break;
                                    }
                                }
                                if (!(m22 != 0)) {
                                    u64 v29 = At<u64>(loc8, 0x8);
                                    Fn_Free(v29);
                                }
                            }
                        }
                    } else {
                        if (v22 == v23) {
                            u64 v30 = At<u64>(loc8, 0x0);
                            self->mUnk18 = v30;
                            u64 v31 = At<u64>(loc8, 0x10);
                            self->mUnk28 = v31;
                            u32 m25;
                            for (;;) {
                                u32 t19 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t20 = (u32)(t19 - 0x1u);
                                u32 t21 = t19;
                                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t22 != 0) {
                                    continue;
                                } else {
                                    m25 = (u32)(t19 != 0x1u);
                                    break;
                                }
                            }
                            if (!(m25 != 0)) {
                                u64 v32 = At<u64>(loc8, 0x8);
                                Fn_Free(v32);
                            }
                        } else {
                            u64 m29;
                            if (v22 != 0) {
                                u32 m28;
                                for (;;) {
                                    u32 t23 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t24 = (u32)(t23 - 0x1u);
                                    u32 t25 = t23;
                                    u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t26 != 0) {
                                        continue;
                                    } else {
                                        m28 = (u32)(t23 == 0x1u);
                                        break;
                                    }
                                }
                                if (m28 != 0) {
                                    u64 v33 = self->mUnk20;
                                    Fn_Free(v33);
                                }
                                u64 v34 = At<u64>(loc8, 0x8);
                                m29 = v34;
                            } else {
                                m29 = v23;
                            }
                            u64 v35 = At<u64>(loc8, 0x0);
                            self->mUnk18 = v35;
                            self->mUnk20 = m29;
                            u64 v36 = At<u64>(loc8, 0x10);
                            self->mUnk28 = v36;
                            if (!(m29 == 0)) {
                                for (;;) {
                                    u32 t27 = __atomic_load_n((u32*)((u8*)m29 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t28 = (u32)(t27 + 0x1u);
                                    u32 t29 = t27;
                                    u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m29 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t30 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v37 = At<u64>(loc8, 0x8);
                                if (!(v37 == 0)) {
                                    u32 m34;
                                    for (;;) {
                                        u32 t31 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t32 = (u32)(t31 - 0x1u);
                                        u32 t33 = t31;
                                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t34 != 0) {
                                            continue;
                                        } else {
                                            m34 = (u32)(t31 != 0x1u);
                                            break;
                                        }
                                    }
                                    if (!(m34 != 0)) {
                                        u64 v38 = At<u64>(loc8, 0x8);
                                        Fn_Free(v38);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 != 0xA2F877DAu) {
                        if (m9 != 0x9B5A692Du) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x3D, a1, a2);
                        }
                    } else {
                        u32 v39 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc8, 0x0) = 0x0;
                        u32 m42;
                        u32 m43;
                        if (v39 == 0) {
                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                            u32 v40 = At<u32>(loc8, 0x0);
                            u32 v41 = At<u32>(a1, 0x38);
                            m42 = v41;
                            m43 = v40;
                        } else {
                            u64 v42 = At<u64>(a1, 0x20);
                            u64 v43 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v42) + v43;
                            u32 v44 = At<u32>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
                            u64 v45 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
                            m42 = m11;
                            m43 = v44;
                        }
                        u32 m44;
                        if (m42 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m43);
                            m44 = t36;
                        } else {
                            m44 = m43;
                        }
                        self->mUnk38 = m44;
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x37D177Du) {
                    if (m9 != 0x50E71C92u) {
                        if (m9 != 0x37D177Eu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x3C, a1, a2);
                        }
                    } else {
                        Fn_71003628D0((u8*)self + 0x34, a1, a2);
                    }
                } else {
                    if (m9 != 0xF8CC1445u) {
                        if (m9 != 0xDE07DB41u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_71003628D0((u8*)self + 0x30, a1, a2);
                        }
                    } else {
                        Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                        u64 v46 = At<u64>(loc8, 0x0);
                        u64 v47 = At<u64>(loc8, 0x8);
                        self->mUnk00 = v46;
                        self->mUnk08 = v47;
                        u32 v48 = At<u32>(loc8, 0x10);
                        self->mUnk10 = v48;
                    }
                }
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
