// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjCA3648 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
};

Pair2 Fn_7100CA3648(ObjCA3648* self, u8* a1, u8* a2) __asm__("Fn_7100CA3648");

// 0x7100CA3648
Pair2 Fn_7100CA3648(ObjCA3648* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m16 = v1;
        m8 = r0;
        m9 = y0;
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
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m219;
    u64 m220;
    if (t2 == 0) {
        m219 = m8;
        m220 = m9;
    } else {
        u64 m204;
        u64 m205;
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
                At<u32>(loc8, 0x34) = m26;
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc8, 0x34);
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
            u64 m194;
            u64 m195;
            if (m35 == 0xE6D9FB66u) {
                u64 v22 = At<u64>(a2, 0x8);
                new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v22));
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>(loc8, 0x8);
                u64 m169;
                u64 m170;
                if (v23 == 0) {
                    u64 m58;
                    u64 m54;
                    u64 m55;
                    if (v23 != 0) {
                        u32 m40;
                        for (;;) {
                            u32 t7 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t8 = (u32)(t7 - 0x1u);
                            u32 t9 = t7;
                            u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t10 != 0) {
                                continue;
                            } else {
                                m40 = (u32)(t7 == 0x1u);
                                break;
                            }
                        }
                        u64 m45;
                        u64 m46;
                        if (m40 != 0) {
                            u64 v25 = self->mUnk20;
                            Pair2 p4 = Fn_Free(v25);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m45 = r4;
                            m46 = y4;
                        } else {
                            m45 = 0x0;
                            m46 = 0x0;
                        }
                        u64 v26 = At<u64>(loc8, 0x8);
                        m58 = v26;
                        m54 = m45;
                        m55 = m46;
                    } else {
                        m58 = v24;
                        m54 = 0x0;
                        m55 = 0x0;
                    }
                    u64 v27 = At<u64>(loc8, 0x0);
                    self->mUnk18 = v27;
                    self->mUnk20 = m58;
                    u64 v28 = At<u64>(loc8, 0x10);
                    self->mUnk28 = v28;
                    u64 m86;
                    u64 m87;
                    if (m58 == 0) {
                        m86 = m54;
                        m87 = m55;
                    } else {
                        for (;;) {
                            u32 t11 = __atomic_load_n((u32*)((u8*)m58 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = (u32)(t11 + 0x1u);
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m58 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v29 = At<u64>(loc8, 0x8);
                        u64 m77;
                        u64 m78;
                        if (v29 == 0) {
                            m77 = m54;
                            m78 = m55;
                        } else {
                            u32 m63;
                            for (;;) {
                                u32 t15 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t16 = (u32)(t15 - 0x1u);
                                u32 t17 = t15;
                                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t18 != 0) {
                                    continue;
                                } else {
                                    m63 = (u32)(t15 != 0x1u);
                                    break;
                                }
                            }
                            u64 m68;
                            u64 m69;
                            if (m63 != 0) {
                                m68 = m54;
                                m69 = m55;
                            } else {
                                u64 v30 = At<u64>(loc8, 0x8);
                                Pair2 p5 = Fn_Free(v30);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                m68 = r5;
                                m69 = y5;
                            }
                            m77 = m68;
                            m78 = m69;
                        }
                        m86 = m77;
                        m87 = m78;
                    }
                    m169 = m86;
                    m170 = m87;
                } else {
                    u64 m160;
                    u64 m161;
                    if ((u8*)v23 == (u8*)v24) {
                        u64 v31 = At<u64>(loc8, 0x0);
                        self->mUnk18 = v31;
                        u64 v32 = At<u64>(loc8, 0x10);
                        self->mUnk28 = v32;
                        u32 m93;
                        for (;;) {
                            u32 t19 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t20 = (u32)(t19 - 0x1u);
                            u32 t21 = t19;
                            u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t22 != 0) {
                                continue;
                            } else {
                                m93 = (u32)(t19 != 0x1u);
                                break;
                            }
                        }
                        u64 m98;
                        u64 m99;
                        if (m93 != 0) {
                            m98 = 0x0;
                            m99 = 0x0;
                        } else {
                            u64 v33 = At<u64>(loc8, 0x8);
                            Pair2 p6 = Fn_Free(v33);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m98 = r6;
                            m99 = y6;
                        }
                        m160 = m98;
                        m161 = m99;
                    } else {
                        u64 m123;
                        u64 m119;
                        u64 m120;
                        if (v23 != 0) {
                            u32 m105;
                            for (;;) {
                                u32 t23 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t24 = (u32)(t23 - 0x1u);
                                u32 t25 = t23;
                                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t26 != 0) {
                                    continue;
                                } else {
                                    m105 = (u32)(t23 == 0x1u);
                                    break;
                                }
                            }
                            u64 m110;
                            u64 m111;
                            if (m105 != 0) {
                                u64 v34 = self->mUnk20;
                                Pair2 p7 = Fn_Free(v34);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m110 = r7;
                                m111 = y7;
                            } else {
                                m110 = 0x0;
                                m111 = 0x0;
                            }
                            u64 v35 = At<u64>(loc8, 0x8);
                            m123 = v35;
                            m119 = m110;
                            m120 = m111;
                        } else {
                            m123 = v24;
                            m119 = 0x0;
                            m120 = 0x0;
                        }
                        u64 v36 = At<u64>(loc8, 0x0);
                        self->mUnk18 = v36;
                        self->mUnk20 = m123;
                        u64 v37 = At<u64>(loc8, 0x10);
                        self->mUnk28 = v37;
                        u64 m151;
                        u64 m152;
                        if (m123 == 0) {
                            m151 = m119;
                            m152 = m120;
                        } else {
                            for (;;) {
                                u32 t27 = __atomic_load_n((u32*)((u8*)m123 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t28 = (u32)(t27 + 0x1u);
                                u32 t29 = t27;
                                u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m123 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t30 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v38 = At<u64>(loc8, 0x8);
                            u64 m142;
                            u64 m143;
                            if (v38 == 0) {
                                m142 = m119;
                                m143 = m120;
                            } else {
                                u32 m128;
                                for (;;) {
                                    u32 t31 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t32 = (u32)(t31 - 0x1u);
                                    u32 t33 = t31;
                                    u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t34 != 0) {
                                        continue;
                                    } else {
                                        m128 = (u32)(t31 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m133;
                                u64 m134;
                                if (m128 != 0) {
                                    m133 = m119;
                                    m134 = m120;
                                } else {
                                    u64 v39 = At<u64>(loc8, 0x8);
                                    Pair2 p8 = Fn_Free(v39);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    m133 = r8;
                                    m134 = y8;
                                }
                                m142 = m133;
                                m143 = m134;
                            }
                            m151 = m142;
                            m152 = m143;
                        }
                        m160 = m151;
                        m161 = m152;
                    }
                    m169 = m160;
                    m170 = m161;
                }
                m194 = m169;
                m195 = m170;
            } else {
                u64 m186;
                u64 m187;
                if (m35 == 0x3B8D4B4Bu) {
                    Pair2 p9 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    u64 v40 = At<u64>(loc8, 0x0);
                    u64 v41 = At<u64>(loc8, 0x8);
                    self->mUnk30 = v40;
                    self->mUnk38 = v41;
                    u32 v42 = At<u32>(loc8, 0x10);
                    self->mUnk40 = v42;
                    m186 = r9;
                    m187 = y9;
                } else {
                    u64 m178;
                    u64 m179;
                    if (m35 != 0x6565CC96u) {
                        Pair2 p10 = Fn_CInputStream_Skip(a1, (u64)m37);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        m178 = r10;
                        m179 = y10;
                    } else {
                        Pair2 p11 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 v43 = At<u64>(loc8, 0x0);
                        u64 v44 = At<u64>(loc8, 0x8);
                        self->mUnk00 = v43;
                        self->mUnk08 = v44;
                        u32 v45 = At<u32>(loc8, 0x10);
                        self->mUnk10 = v45;
                        m178 = r11;
                        m179 = y11;
                    }
                    m186 = m178;
                    m187 = m179;
                }
                m194 = m186;
                m195 = m187;
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                u64 nl0 = m194;
                u64 nl1 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m204 = m194;
                m205 = m195;
                break;
            }
        }
        m219 = m204;
        m220 = m205;
    }
    return Pair2{m219, m220};
}
