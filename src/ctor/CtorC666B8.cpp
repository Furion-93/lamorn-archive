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
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC666B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void InitC666B8(ObjC666B8* self, u8* a1, u8* a2);

// 0x7100C666B8
void InitC666B8(ObjC666B8* self, u8* a1, u8* a2) {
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
            if ((s32)m9 > (s32)0xFB08AB12u) {
                if ((s32)m9 > (s32)0x2A569924u) {
                    if (m9 == 0x2A569925u) {
                        Fn_ReadBool((u8*)self + 0x30, a1, a2);
                    } else {
                        if (m9 != 0x5B74E1C3u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x33, a1, a2);
                        }
                    }
                } else {
                    if (m9 != 0x3EC2BE0u) {
                        if (m9 != 0xFB08AB13u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x32, a1, a2);
                        }
                    } else {
                        Fn_7100144F8C((loc8 + 0x0), a1);
                        u64 v21 = At<u64>(loc8, 0x0);
                        u64 v22 = At<u64>(loc8, 0x8);
                        self->mUnk08 = v21;
                        self->mUnk10 = v22;
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x915125F4u) {
                    if (m9 == 0x915125F5u) {
                        Fn_ReadBool((u8*)self + 0x31, a1, a2);
                    } else {
                        if (m9 != 0xAADB6988u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x35, a1, a2);
                        }
                    }
                } else {
                    if (m9 != 0x8C8E6720u) {
                        if (m9 != 0x80443B58u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x34, a1, a2);
                        }
                    } else {
                        u64 v23 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v23));
                        u64 v24 = self->mUnk20;
                        u64 v25 = At<u64>(loc8, 0x8);
                        if (v24 == 0) {
                            u64 m73;
                            if (v24 != 0) {
                                u32 m72;
                                for (;;) {
                                    u32 t7 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t8 = (u32)(t7 - 0x1u);
                                    u32 t9 = t7;
                                    u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t10 != 0) {
                                        continue;
                                    } else {
                                        m72 = (u32)(t7 == 0x1u);
                                        break;
                                    }
                                }
                                if (m72 != 0) {
                                    u64 v26 = self->mUnk20;
                                    Fn_Free(v26);
                                }
                                u64 v27 = At<u64>(loc8, 0x8);
                                m73 = v27;
                            } else {
                                m73 = v25;
                            }
                            u64 v28 = At<u64>(loc8, 0x0);
                            self->mUnk18 = v28;
                            self->mUnk20 = m73;
                            u64 v29 = At<u64>(loc8, 0x10);
                            self->mUnk28 = v29;
                            if (!(m73 == 0)) {
                                for (;;) {
                                    u32 t11 = __atomic_load_n((u32*)((u8*)m73 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t12 = (u32)(t11 + 0x1u);
                                    u32 t13 = t11;
                                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m73 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t14 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v30 = At<u64>(loc8, 0x8);
                                if (!(v30 == 0)) {
                                    u32 m78;
                                    for (;;) {
                                        u32 t15 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t16 = (u32)(t15 - 0x1u);
                                        u32 t17 = t15;
                                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t18 != 0) {
                                            continue;
                                        } else {
                                            m78 = (u32)(t15 != 0x1u);
                                            break;
                                        }
                                    }
                                    if (!(m78 != 0)) {
                                        u64 v31 = At<u64>(loc8, 0x8);
                                        Fn_Free(v31);
                                    }
                                }
                            }
                        } else {
                            if ((u8*)v24 == (u8*)v25) {
                                u64 v32 = At<u64>(loc8, 0x0);
                                self->mUnk18 = v32;
                                u64 v33 = At<u64>(loc8, 0x10);
                                self->mUnk28 = v33;
                                u32 m81;
                                for (;;) {
                                    u32 t19 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t20 = (u32)(t19 - 0x1u);
                                    u32 t21 = t19;
                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t22 != 0) {
                                        continue;
                                    } else {
                                        m81 = (u32)(t19 != 0x1u);
                                        break;
                                    }
                                }
                                if (!(m81 != 0)) {
                                    u64 v34 = At<u64>(loc8, 0x8);
                                    Fn_Free(v34);
                                }
                            } else {
                                u64 m85;
                                if (v24 != 0) {
                                    u32 m84;
                                    for (;;) {
                                        u32 t23 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t24 = (u32)(t23 - 0x1u);
                                        u32 t25 = t23;
                                        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t26 != 0) {
                                            continue;
                                        } else {
                                            m84 = (u32)(t23 == 0x1u);
                                            break;
                                        }
                                    }
                                    if (m84 != 0) {
                                        u64 v35 = self->mUnk20;
                                        Fn_Free(v35);
                                    }
                                    u64 v36 = At<u64>(loc8, 0x8);
                                    m85 = v36;
                                } else {
                                    m85 = v25;
                                }
                                u64 v37 = At<u64>(loc8, 0x0);
                                self->mUnk18 = v37;
                                self->mUnk20 = m85;
                                u64 v38 = At<u64>(loc8, 0x10);
                                self->mUnk28 = v38;
                                if (!(m85 == 0)) {
                                    for (;;) {
                                        u32 t27 = __atomic_load_n((u32*)((u8*)m85 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t28 = (u32)(t27 + 0x1u);
                                        u32 t29 = t27;
                                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m85 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t30 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v39 = At<u64>(loc8, 0x8);
                                    if (!(v39 == 0)) {
                                        u32 m90;
                                        for (;;) {
                                            u32 t31 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t32 = (u32)(t31 - 0x1u);
                                            u32 t33 = t31;
                                            u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t34 != 0) {
                                                continue;
                                            } else {
                                                m90 = (u32)(t31 != 0x1u);
                                                break;
                                            }
                                        }
                                        if (!(m90 != 0)) {
                                            u64 v40 = At<u64>(loc8, 0x8);
                                            Fn_Free(v40);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                l1 = (u64)t35;
                continue;
            } else {
                break;
            }
        }
    }
}
