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
Pair2 Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj5607C8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 Fn_71005607C8(Obj5607C8* self, u8* a1, u8* a2) __asm__("Fn_71005607C8");

// 0x71005607C8
Pair2 Fn_71005607C8(Obj5607C8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x8);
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
    u64 m211;
    u64 m212;
    if (t2 != 0) {
        u64 m195;
        u64 m196;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x8);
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
            At<u16>(frame, 0x8) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                At<u32>(frame, 0x4) = m26;
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x4);
                u32 v16 = (u32)At<u16>(frame, 0x8);
                u32 v17 = At<u32>(a1, 0x38);
                m33 = v16;
                m36 = v17;
                m35 = v15;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m33 = v20;
                m36 = v13;
                m35 = m26;
            }
            u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m36 != 0x0u) ? m33 : t6);
            u64 m184;
            u64 m185;
            if (m35 != 0x1EE9F9Cu) {
                u64 m41;
                u64 m42;
                if (m35 != 0x1E3F26D8u) {
                    Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m41 = r3;
                    m42 = y3;
                } else {
                    Pair2 p4 = Fn_ReadProperty((u8*)self + 0x18, a1, a2);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m41 = r4;
                    m42 = y4;
                }
                m184 = m41;
                m185 = m42;
            } else {
                u64 v22 = At<u64>(a2, 0x8);
                new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v22));
                u64 v23 = self->mUnk08;
                u64 v24 = At<u64>(frame, 0x10);
                u64 m175;
                u64 m176;
                if (v23 == 0) {
                    u64 m64;
                    u64 m60;
                    u64 m61;
                    if (v23 != 0) {
                        u32 m46;
                        for (;;) {
                            u32 t8 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t9 = (u32)(t8 - 0x1u);
                            u32 t10 = t8;
                            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t11 != 0) {
                                continue;
                            } else {
                                m46 = (u32)(t8 == 0x1u);
                                break;
                            }
                        }
                        u64 m51;
                        u64 m52;
                        if (m46 != 0) {
                            u64 v25 = self->mUnk08;
                            Pair2 p6 = Fn_Free(v25);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m51 = r6;
                            m52 = y6;
                        } else {
                            m51 = 0x0;
                            m52 = 0x0;
                        }
                        u64 v26 = At<u64>(frame, 0x10);
                        m64 = v26;
                        m60 = m51;
                        m61 = m52;
                    } else {
                        m64 = v24;
                        m60 = 0x0;
                        m61 = 0x0;
                    }
                    u64 v27 = At<u64>(frame, 0x8);
                    self->mUnk00 = v27;
                    self->mUnk08 = m64;
                    u64 v28 = At<u64>(frame, 0x18);
                    self->mUnk10 = v28;
                    u64 m92;
                    u64 m93;
                    if (m64 != 0) {
                        for (;;) {
                            u32 t12 = __atomic_load_n((u32*)((u8*)m64 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t13 = (u32)(t12 + 0x1u);
                            u32 t14 = t12;
                            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m64 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t15 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v29 = At<u64>(frame, 0x10);
                        u64 m83;
                        u64 m84;
                        if (v29 == 0) {
                            m83 = m60;
                            m84 = m61;
                        } else {
                            u32 m69;
                            for (;;) {
                                u32 t16 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t17 = (u32)(t16 - 0x1u);
                                u32 t18 = t16;
                                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t19 != 0) {
                                    continue;
                                } else {
                                    m69 = (u32)(t16 != 0x1u);
                                    break;
                                }
                            }
                            u64 m74;
                            u64 m75;
                            if (m69 != 0) {
                                m74 = m60;
                                m75 = m61;
                            } else {
                                u64 v30 = At<u64>(frame, 0x10);
                                Pair2 p7 = Fn_Free(v30);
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
                    } else {
                        m92 = m60;
                        m93 = m61;
                    }
                    m175 = m92;
                    m176 = m93;
                } else {
                    u64 m166;
                    u64 m167;
                    if ((u8*)v23 == (u8*)v24) {
                        u64 v31 = At<u64>(frame, 0x8);
                        self->mUnk00 = v31;
                        u64 v32 = At<u64>(frame, 0x18);
                        self->mUnk10 = v32;
                        u32 m99;
                        for (;;) {
                            u32 t20 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t21 = (u32)(t20 - 0x1u);
                            u32 t22 = t20;
                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t23 != 0) {
                                continue;
                            } else {
                                m99 = (u32)(t20 != 0x1u);
                                break;
                            }
                        }
                        u64 m104;
                        u64 m105;
                        if (m99 != 0) {
                            m104 = 0x0;
                            m105 = 0x0;
                        } else {
                            u64 v33 = At<u64>(frame, 0x10);
                            Pair2 p8 = Fn_Free(v33);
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
                        if (v23 != 0) {
                            u32 m111;
                            for (;;) {
                                u32 t24 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t25 = (u32)(t24 - 0x1u);
                                u32 t26 = t24;
                                u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t27 != 0) {
                                    continue;
                                } else {
                                    m111 = (u32)(t24 == 0x1u);
                                    break;
                                }
                            }
                            u64 m116;
                            u64 m117;
                            if (m111 != 0) {
                                u64 v34 = self->mUnk08;
                                Pair2 p9 = Fn_Free(v34);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                m116 = r9;
                                m117 = y9;
                            } else {
                                m116 = 0x0;
                                m117 = 0x0;
                            }
                            u64 v35 = At<u64>(frame, 0x10);
                            m129 = v35;
                            m125 = m116;
                            m126 = m117;
                        } else {
                            m129 = v24;
                            m125 = 0x0;
                            m126 = 0x0;
                        }
                        u64 v36 = At<u64>(frame, 0x8);
                        self->mUnk00 = v36;
                        self->mUnk08 = m129;
                        u64 v37 = At<u64>(frame, 0x18);
                        self->mUnk10 = v37;
                        u64 m157;
                        u64 m158;
                        if (m129 != 0) {
                            for (;;) {
                                u32 t28 = __atomic_load_n((u32*)((u8*)m129 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t29 = (u32)(t28 + 0x1u);
                                u32 t30 = t28;
                                u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m129 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t31 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v38 = At<u64>(frame, 0x10);
                            u64 m148;
                            u64 m149;
                            if (v38 == 0) {
                                m148 = m125;
                                m149 = m126;
                            } else {
                                u32 m134;
                                for (;;) {
                                    u32 t32 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t33 = (u32)(t32 - 0x1u);
                                    u32 t34 = t32;
                                    u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t35 != 0) {
                                        continue;
                                    } else {
                                        m134 = (u32)(t32 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m139;
                                u64 m140;
                                if (m134 != 0) {
                                    m139 = m125;
                                    m140 = m126;
                                } else {
                                    u64 v39 = At<u64>(frame, 0x10);
                                    Pair2 p10 = Fn_Free(v39);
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
                        } else {
                            m157 = m125;
                            m158 = m126;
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
            u32 t36 = (u32)((u32)l1 + 0x1u);
            if (t36 == t2) {
                m195 = m184;
                m196 = m185;
                break;
            } else {
                u64 nl0 = m184;
                u64 nl1 = (u64)t36;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m211 = m195;
        m212 = m196;
    } else {
        m211 = m8;
        m212 = m9;
    }
    return Pair2{m211, m212};
}
