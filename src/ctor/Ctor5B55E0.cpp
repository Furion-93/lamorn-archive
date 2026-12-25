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

Pair2 Fn_71005B58B0(void*) __asm__("Fn_71005B58B0");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
Pair2 Fn_ReadStringRefInto3E4060(void*, void*, void*) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Obj5B55E0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

Pair2 Fn_71005B55E0(Obj5B55E0* self, u8* a1, u8* a2) __asm__("Fn_71005B55E0");

// 0x71005B55E0
Pair2 Fn_71005B55E0(Obj5B55E0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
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
    u64 m234;
    u64 m235;
    if (t2 == 0) {
        m234 = m8;
        m235 = m9;
    } else {
        u64 m218;
        u64 m219;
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
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m36 = v16;
                m35 = v15;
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
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m35;
            }
            u64 m208;
            u64 m209;
            if ((s32)m27 > (s32)0xFC1D8481u) {
                u64 m184;
                u64 m185;
                if (m27 != 0xFC1D8482u) {
                    u64 m42;
                    u64 m43;
                    if (m27 != 0x47866611u) {
                        Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)m37);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m42 = r3;
                        m43 = y3;
                    } else {
                        Pair2 p4 = Fn_71005B58B0(a1);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        self->mUnk48 = (u32)r4;
                        m42 = r4;
                        m43 = y4;
                    }
                    m184 = m42;
                    m185 = m43;
                } else {
                    u64 v21 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                    u64 v22 = self->mUnk38;
                    u64 v23 = At<u64>(loc8, 0x8);
                    u64 m175;
                    u64 m176;
                    if (v22 == 0) {
                        u64 m64;
                        u64 m60;
                        u64 m61;
                        if (v22 != 0) {
                            u32 m46;
                            for (;;) {
                                u32 t7 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t8 = (u32)(t7 - 0x1u);
                                u32 t9 = t7;
                                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t10 != 0) {
                                    continue;
                                } else {
                                    m46 = (u32)(t7 == 0x1u);
                                    break;
                                }
                            }
                            u64 m51;
                            u64 m52;
                            if (m46 != 0) {
                                u64 v24 = self->mUnk38;
                                Pair2 p6 = Fn_Free(v24);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                m51 = r6;
                                m52 = y6;
                            } else {
                                m51 = 0x0;
                                m52 = 0x0;
                            }
                            u64 v25 = At<u64>(loc8, 0x8);
                            m64 = v25;
                            m60 = m51;
                            m61 = m52;
                        } else {
                            m64 = v23;
                            m60 = 0x0;
                            m61 = 0x0;
                        }
                        u64 v26 = At<u64>(loc8, 0x0);
                        self->mUnk30 = v26;
                        self->mUnk38 = m64;
                        u64 v27 = At<u64>(loc8, 0x10);
                        self->mUnk40 = v27;
                        u64 m92;
                        u64 m93;
                        if (m64 == 0) {
                            m92 = m60;
                            m93 = m61;
                        } else {
                            for (;;) {
                                u32 t11 = __atomic_load_n((u32*)((u8*)m64 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t12 = (u32)(t11 + 0x1u);
                                u32 t13 = t11;
                                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m64 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t14 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v28 = At<u64>(loc8, 0x8);
                            u64 m83;
                            u64 m84;
                            if (v28 == 0) {
                                m83 = m60;
                                m84 = m61;
                            } else {
                                u32 m69;
                                for (;;) {
                                    u32 t15 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t16 = (u32)(t15 - 0x1u);
                                    u32 t17 = t15;
                                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t18 != 0) {
                                        continue;
                                    } else {
                                        m69 = (u32)(t15 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m74;
                                u64 m75;
                                if (m69 != 0) {
                                    m74 = m60;
                                    m75 = m61;
                                } else {
                                    u64 v29 = At<u64>(loc8, 0x8);
                                    Pair2 p7 = Fn_Free(v29);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m74 = r7;
                                    m75 = y7;
                                }
                                m83 = m74;
                                m84 = m75;
                            }
                            m92 = m83;
                            m93 = m84;
                        }
                        m175 = m92;
                        m176 = m93;
                    } else {
                        u64 m166;
                        u64 m167;
                        if ((u8*)v22 == (u8*)v23) {
                            u64 v30 = At<u64>(loc8, 0x0);
                            self->mUnk30 = v30;
                            u64 v31 = At<u64>(loc8, 0x10);
                            self->mUnk40 = v31;
                            u32 m99;
                            for (;;) {
                                u32 t19 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t20 = (u32)(t19 - 0x1u);
                                u32 t21 = t19;
                                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t22 != 0) {
                                    continue;
                                } else {
                                    m99 = (u32)(t19 != 0x1u);
                                    break;
                                }
                            }
                            u64 m104;
                            u64 m105;
                            if (m99 != 0) {
                                m104 = 0x0;
                                m105 = 0x0;
                            } else {
                                u64 v32 = At<u64>(loc8, 0x8);
                                Pair2 p8 = Fn_Free(v32);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                m104 = r8;
                                m105 = y8;
                            }
                            m166 = m104;
                            m167 = m105;
                        } else {
                            u64 m129;
                            u64 m125;
                            u64 m126;
                            if (v22 != 0) {
                                u32 m111;
                                for (;;) {
                                    u32 t23 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t24 = (u32)(t23 - 0x1u);
                                    u32 t25 = t23;
                                    u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t26 != 0) {
                                        continue;
                                    } else {
                                        m111 = (u32)(t23 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m116;
                                u64 m117;
                                if (m111 != 0) {
                                    u64 v33 = self->mUnk38;
                                    Pair2 p9 = Fn_Free(v33);
                                    u64 r9 = p9.x;
                                    u64 y9 = p9.y;
                                    m116 = r9;
                                    m117 = y9;
                                } else {
                                    m116 = 0x0;
                                    m117 = 0x0;
                                }
                                u64 v34 = At<u64>(loc8, 0x8);
                                m129 = v34;
                                m125 = m116;
                                m126 = m117;
                            } else {
                                m129 = v23;
                                m125 = 0x0;
                                m126 = 0x0;
                            }
                            u64 v35 = At<u64>(loc8, 0x0);
                            self->mUnk30 = v35;
                            self->mUnk38 = m129;
                            u64 v36 = At<u64>(loc8, 0x10);
                            self->mUnk40 = v36;
                            u64 m157;
                            u64 m158;
                            if (m129 == 0) {
                                m157 = m125;
                                m158 = m126;
                            } else {
                                for (;;) {
                                    u32 t27 = __atomic_load_n((u32*)((u8*)m129 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t28 = (u32)(t27 + 0x1u);
                                    u32 t29 = t27;
                                    u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m129 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t30 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v37 = At<u64>(loc8, 0x8);
                                u64 m148;
                                u64 m149;
                                if (v37 == 0) {
                                    m148 = m125;
                                    m149 = m126;
                                } else {
                                    u32 m134;
                                    for (;;) {
                                        u32 t31 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t32 = (u32)(t31 - 0x1u);
                                        u32 t33 = t31;
                                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t34 != 0) {
                                            continue;
                                        } else {
                                            m134 = (u32)(t31 != 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m139;
                                    u64 m140;
                                    if (m134 != 0) {
                                        m139 = m125;
                                        m140 = m126;
                                    } else {
                                        u64 v38 = At<u64>(loc8, 0x8);
                                        Pair2 p10 = Fn_Free(v38);
                                        u64 r10 = p10.x;
                                        u64 y10 = p10.y;
                                        m139 = r10;
                                        m140 = y10;
                                    }
                                    m148 = m139;
                                    m149 = m140;
                                }
                                m157 = m148;
                                m158 = m149;
                            }
                            m166 = m157;
                            m167 = m158;
                        }
                        m175 = m166;
                        m176 = m167;
                    }
                    m184 = m175;
                    m185 = m176;
                }
                m208 = m184;
                m209 = m185;
            } else {
                u64 m200;
                u64 m201;
                if (m27 != 0xF3A2B4FEu) {
                    u64 m194;
                    u64 m195;
                    if (m27 != 0x8B5E2DC5u) {
                        Pair2 p11 = Fn_CInputStream_Skip(a1, (u64)m37);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        m194 = r11;
                        m195 = y11;
                    } else {
                        Pair2 p12 = Fn_ReadStringRefInto3E4060(self, a1, a2);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        m194 = r12;
                        m195 = y12;
                    }
                    m200 = m194;
                    m201 = m195;
                } else {
                    Pair2 p13 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    u64 v39 = At<u64>(loc8, 0x0);
                    u64 v40 = At<u64>(loc8, 0x8);
                    self->mUnk18 = v39;
                    self->mUnk20 = v40;
                    u32 v41 = At<u32>(loc8, 0x10);
                    self->mUnk28 = v41;
                    m200 = r13;
                    m201 = y13;
                }
                m208 = m200;
                m209 = m201;
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                u64 nl0 = m208;
                u64 nl1 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m218 = m208;
                m219 = m209;
                break;
            }
        }
        m234 = m218;
        m235 = m219;
    }
    return Pair2{m234, m235};
}
