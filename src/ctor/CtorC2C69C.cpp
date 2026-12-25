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
u64 Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC2C69C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void InitC2C69C(ObjC2C69C* self, u8* a1, u8* a2);

// 0x7100C2C69C
void InitC2C69C(ObjC2C69C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x4];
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
    u64 m219;
    if (t2 != 0) {
        u64 m203;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x0);
                m24 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m26 = t4;
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                At<u32>(loc4, 0x0) = m26;
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc4, 0x0);
                u32 v16 = (u32)At<u16>(loc8, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m33 = v17;
                m36 = v16;
                m35 = v15;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m33 = v13;
                m36 = v20;
                m35 = m26;
            }
            u32 m37;
            if (m33 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u64 m192;
            if (m35 != 0x8CA844D3u) {
                u64 m49;
                if (m35 == 0x214161A3u) {
                    u64 r3 = Fn_ReadBool((u8*)self + 0x21, a1, a2);
                    m49 = r3;
                } else {
                    u64 m42;
                    if (m35 != 0x6F111324u) {
                        u64 r4 = Fn_CInputStream_Skip(a1, (u64)m37);
                        m42 = r4;
                    } else {
                        u64 r5 = Fn_ReadBool((u8*)self + 0x20, a1, a2);
                        m42 = r5;
                    }
                    m49 = m42;
                }
                m192 = m49;
            } else {
                u64 v22 = At<u64>(a2, 0x8);
                new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v22));
                u64 v23 = self->mUnk10;
                u64 v24 = At<u64>(loc8, 0x8);
                u64 m183;
                if (v23 == 0) {
                    u64 m72;
                    u64 m68;
                    if (v23 != 0) {
                        u32 m54;
                        for (;;) {
                            u32 t7 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t8 = (u32)(t7 - 0x1u);
                            u32 t9 = t7;
                            u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t10 != 0) {
                                continue;
                            } else {
                                m54 = (u32)(t7 == 0x1u);
                                break;
                            }
                        }
                        u64 m59;
                        if (m54 != 0) {
                            u64 v25 = self->mUnk10;
                            u64 r7 = Fn_Free(v25);
                            m59 = r7;
                        } else {
                            m59 = 0x0;
                        }
                        u64 v26 = At<u64>(loc8, 0x8);
                        m72 = v26;
                        m68 = m59;
                    } else {
                        m72 = v24;
                        m68 = 0x0;
                    }
                    u64 v27 = At<u64>(loc8, 0x0);
                    self->mUnk08 = v27;
                    self->mUnk10 = m72;
                    u64 v28 = At<u64>(loc8, 0x10);
                    self->mUnk18 = v28;
                    u64 m100;
                    if (m72 != 0) {
                        for (;;) {
                            u32 t11 = __atomic_load_n((u32*)((u8*)m72 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = (u32)(t11 + 0x1u);
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m72 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v29 = At<u64>(loc8, 0x8);
                        u64 m91;
                        if (v29 == 0) {
                            m91 = m68;
                        } else {
                            u32 m77;
                            for (;;) {
                                u32 t15 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t16 = (u32)(t15 - 0x1u);
                                u32 t17 = t15;
                                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t18 != 0) {
                                    continue;
                                } else {
                                    m77 = (u32)(t15 != 0x1u);
                                    break;
                                }
                            }
                            u64 m82;
                            if (m77 != 0) {
                                m82 = m68;
                            } else {
                                u64 v30 = At<u64>(loc8, 0x8);
                                u64 r8 = Fn_Free(v30);
                                m82 = r8;
                            }
                            m91 = m82;
                        }
                        m100 = m91;
                    } else {
                        m100 = m68;
                    }
                    m183 = m100;
                } else {
                    u64 m174;
                    if ((u8*)v23 == (u8*)v24) {
                        u64 v31 = At<u64>(loc8, 0x0);
                        self->mUnk08 = v31;
                        u64 v32 = At<u64>(loc8, 0x10);
                        self->mUnk18 = v32;
                        u32 m107;
                        for (;;) {
                            u32 t19 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t20 = (u32)(t19 - 0x1u);
                            u32 t21 = t19;
                            u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t22 != 0) {
                                continue;
                            } else {
                                m107 = (u32)(t19 != 0x1u);
                                break;
                            }
                        }
                        u64 m112;
                        if (m107 != 0) {
                            m112 = 0x0;
                        } else {
                            u64 v33 = At<u64>(loc8, 0x8);
                            u64 r9 = Fn_Free(v33);
                            m112 = r9;
                        }
                        m174 = m112;
                    } else {
                        u64 m137;
                        u64 m133;
                        if (v23 != 0) {
                            u32 m119;
                            for (;;) {
                                u32 t23 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t24 = (u32)(t23 - 0x1u);
                                u32 t25 = t23;
                                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t26 != 0) {
                                    continue;
                                } else {
                                    m119 = (u32)(t23 == 0x1u);
                                    break;
                                }
                            }
                            u64 m124;
                            if (m119 != 0) {
                                u64 v34 = self->mUnk10;
                                u64 r10 = Fn_Free(v34);
                                m124 = r10;
                            } else {
                                m124 = 0x0;
                            }
                            u64 v35 = At<u64>(loc8, 0x8);
                            m137 = v35;
                            m133 = m124;
                        } else {
                            m137 = v24;
                            m133 = 0x0;
                        }
                        u64 v36 = At<u64>(loc8, 0x0);
                        self->mUnk08 = v36;
                        self->mUnk10 = m137;
                        u64 v37 = At<u64>(loc8, 0x10);
                        self->mUnk18 = v37;
                        u64 m165;
                        if (m137 != 0) {
                            for (;;) {
                                u32 t27 = __atomic_load_n((u32*)((u8*)m137 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t28 = (u32)(t27 + 0x1u);
                                u32 t29 = t27;
                                u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m137 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t30 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v38 = At<u64>(loc8, 0x8);
                            u64 m156;
                            if (v38 == 0) {
                                m156 = m133;
                            } else {
                                u32 m142;
                                for (;;) {
                                    u32 t31 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t32 = (u32)(t31 - 0x1u);
                                    u32 t33 = t31;
                                    u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t34 != 0) {
                                        continue;
                                    } else {
                                        m142 = (u32)(t31 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m147;
                                if (m142 != 0) {
                                    m147 = m133;
                                } else {
                                    u64 v39 = At<u64>(loc8, 0x8);
                                    u64 r11 = Fn_Free(v39);
                                    m147 = r11;
                                }
                                m156 = m147;
                            }
                            m165 = m156;
                        } else {
                            m165 = m133;
                        }
                        m174 = m165;
                    }
                    m183 = m174;
                }
                m192 = m183;
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 == t2) {
                m203 = m192;
                break;
            } else {
                u64 nl0 = m192;
                u64 nl1 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m219 = m203;
    } else {
        m219 = m8;
    }

}
