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

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC7037C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mUnk48;  // 0x48
};

void InitC7037C(ObjC7037C* self, u8* a1, u8* a2);

// 0x7100C7037C
void InitC7037C(ObjC7037C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m251;
    if (t2 == 0) {
        m251 = m8;
    } else {
        u64 m235;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x0);
                m24 = v8;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m36 = v16;
                m35 = v15;
                m32 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m32 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m35;
            }
            u64 m225;
            if ((s32)m27 > (s32)0x3E526C71u) {
                u64 m60;
                if (m27 != 0x79327FA8u) {
                    u64 m51;
                    if (m27 != 0x3E526C72u) {
                        u64 r3 = Fn_CInputStream_Skip(a1, (u64)m37);
                        m51 = r3;
                    } else {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc8, 0x0) = 0x0;
                        u32 m45;
                        u64 m42;
                        if (v21 == 0) {
                            u64 r4 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                            u32 v22 = (u32)At<u8>(loc8, 0x0);
                            m45 = v22;
                            m42 = r4;
                        } else {
                            u64 v23 = At<u64>(a1, 0x20);
                            u64 v24 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v23) + v24;
                            u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                            u64 v26 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                            m45 = v25;
                            m42 = m32;
                        }
                        u32 t8 = (u32)((m45 != 0x0u) ? 1 : 0);
                        self->mUnk48 = (u8)t8;
                        m51 = m42;
                    }
                    m60 = m51;
                } else {
                    u64 r5 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                    u64 v27 = At<u64>(loc8, 0x0);
                    u64 v28 = At<u64>(loc8, 0x8);
                    At<u64>(self, 0x1C) = v27;
                    At<u64>(self, 0x24) = v28;
                    u32 v29 = At<u32>(loc8, 0x10);
                    self->mUnk2C = v29;
                    m60 = r5;
                }
                m225 = m60;
            } else {
                u64 m215;
                if (m27 != 0xD36EAA2Cu) {
                    u64 m205;
                    if (m27 != 0xCA057663u) {
                        u64 r6 = Fn_CInputStream_Skip(a1, (u64)m37);
                        m205 = r6;
                    } else {
                        u64 v30 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v30));
                        u64 v31 = self->mUnk38;
                        u64 v32 = At<u64>(loc8, 0x8);
                        u64 m196;
                        if (v31 == 0) {
                            u64 m85;
                            u64 m81;
                            if (v31 != 0) {
                                u32 m67;
                                for (;;) {
                                    u32 t9 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t10 = (u32)(t9 - 0x1u);
                                    u32 t11 = t9;
                                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t12 != 0) {
                                        continue;
                                    } else {
                                        m67 = (u32)(t9 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m72;
                                if (m67 != 0) {
                                    u64 v33 = self->mUnk38;
                                    u64 r8 = Fn_Free(v33);
                                    m72 = r8;
                                } else {
                                    m72 = 0x0;
                                }
                                u64 v34 = At<u64>(loc8, 0x8);
                                m85 = v34;
                                m81 = m72;
                            } else {
                                m85 = v32;
                                m81 = 0x0;
                            }
                            u64 v35 = At<u64>(loc8, 0x0);
                            self->mUnk30 = v35;
                            self->mUnk38 = m85;
                            u64 v36 = At<u64>(loc8, 0x10);
                            self->mUnk40 = v36;
                            u64 m113;
                            if (m85 == 0) {
                                m113 = m81;
                            } else {
                                for (;;) {
                                    u32 t13 = __atomic_load_n((u32*)((u8*)m85 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t14 = (u32)(t13 + 0x1u);
                                    u32 t15 = t13;
                                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m85 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t16 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v37 = At<u64>(loc8, 0x8);
                                u64 m104;
                                if (v37 == 0) {
                                    m104 = m81;
                                } else {
                                    u32 m90;
                                    for (;;) {
                                        u32 t17 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t18 = (u32)(t17 - 0x1u);
                                        u32 t19 = t17;
                                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t20 != 0) {
                                            continue;
                                        } else {
                                            m90 = (u32)(t17 != 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m95;
                                    if (m90 != 0) {
                                        m95 = m81;
                                    } else {
                                        u64 v38 = At<u64>(loc8, 0x8);
                                        u64 r9 = Fn_Free(v38);
                                        m95 = r9;
                                    }
                                    m104 = m95;
                                }
                                m113 = m104;
                            }
                            m196 = m113;
                        } else {
                            u64 m187;
                            if ((u8*)v31 == (u8*)v32) {
                                u64 v39 = At<u64>(loc8, 0x0);
                                self->mUnk30 = v39;
                                u64 v40 = At<u64>(loc8, 0x10);
                                self->mUnk40 = v40;
                                u32 m120;
                                for (;;) {
                                    u32 t21 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t22 = (u32)(t21 - 0x1u);
                                    u32 t23 = t21;
                                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t24 != 0) {
                                        continue;
                                    } else {
                                        m120 = (u32)(t21 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m125;
                                if (m120 != 0) {
                                    m125 = 0x0;
                                } else {
                                    u64 v41 = At<u64>(loc8, 0x8);
                                    u64 r10 = Fn_Free(v41);
                                    m125 = r10;
                                }
                                m187 = m125;
                            } else {
                                u64 m150;
                                u64 m146;
                                if (v31 != 0) {
                                    u32 m132;
                                    for (;;) {
                                        u32 t25 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t26 = (u32)(t25 - 0x1u);
                                        u32 t27 = t25;
                                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t28 != 0) {
                                            continue;
                                        } else {
                                            m132 = (u32)(t25 == 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m137;
                                    if (m132 != 0) {
                                        u64 v42 = self->mUnk38;
                                        u64 r11 = Fn_Free(v42);
                                        m137 = r11;
                                    } else {
                                        m137 = 0x0;
                                    }
                                    u64 v43 = At<u64>(loc8, 0x8);
                                    m150 = v43;
                                    m146 = m137;
                                } else {
                                    m150 = v32;
                                    m146 = 0x0;
                                }
                                u64 v44 = At<u64>(loc8, 0x0);
                                self->mUnk30 = v44;
                                self->mUnk38 = m150;
                                u64 v45 = At<u64>(loc8, 0x10);
                                self->mUnk40 = v45;
                                u64 m178;
                                if (m150 == 0) {
                                    m178 = m146;
                                } else {
                                    for (;;) {
                                        u32 t29 = __atomic_load_n((u32*)((u8*)m150 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t30 = (u32)(t29 + 0x1u);
                                        u32 t31 = t29;
                                        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m150 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t32 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v46 = At<u64>(loc8, 0x8);
                                    u64 m169;
                                    if (v46 == 0) {
                                        m169 = m146;
                                    } else {
                                        u32 m155;
                                        for (;;) {
                                            u32 t33 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t34 = (u32)(t33 - 0x1u);
                                            u32 t35 = t33;
                                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t36 != 0) {
                                                continue;
                                            } else {
                                                m155 = (u32)(t33 != 0x1u);
                                                break;
                                            }
                                        }
                                        u64 m160;
                                        if (m155 != 0) {
                                            m160 = m146;
                                        } else {
                                            u64 v47 = At<u64>(loc8, 0x8);
                                            u64 r12 = Fn_Free(v47);
                                            m160 = r12;
                                        }
                                        m169 = m160;
                                    }
                                    m178 = m169;
                                }
                                m187 = m178;
                            }
                            m196 = m187;
                        }
                        m205 = m196;
                    }
                    m215 = m205;
                } else {
                    u64 r13 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                    u64 v48 = At<u64>(loc8, 0x0);
                    u64 v49 = At<u64>(loc8, 0x8);
                    self->mUnk08 = v48;
                    self->mUnk10 = v49;
                    u32 v50 = At<u32>(loc8, 0x10);
                    self->mUnk18 = v50;
                    m215 = r13;
                }
                m225 = m215;
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                u64 nl0 = m225;
                u64 nl1 = (u64)t37;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m235 = m225;
                break;
            }
        }
        m251 = m235;
    }

}
