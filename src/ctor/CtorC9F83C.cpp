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

Pair2 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC9F83C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

Pair2 Fn_7100C9F83C(ObjC9F83C* self, u8* a1, u8* a2) __asm__("Fn_7100C9F83C");

// 0x7100C9F83C
Pair2 Fn_7100C9F83C(ObjC9F83C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x70];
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
    u64 m215;
    u64 m216;
    if (t2 == 0) {
        m215 = m8;
        m216 = m9;
    } else {
        u64 m199;
        u64 m200;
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
                At<u32>(frame, 0x3C) = m26;
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x3C);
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
            u64 m188;
            u64 m189;
            if (m35 != 0xA7212C45u) {
                u64 m177;
                u64 m178;
                if (m35 != 0xFF54B942u) {
                    Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m177 = r3;
                    m178 = y3;
                } else {
                    u64 v22 = At<u64>(a2, 0x8);
                    new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v22));
                    u64 v23 = self->mUnk18;
                    u64 v24 = At<u64>(frame, 0x10);
                    u64 m168;
                    u64 m169;
                    if (v23 == 0) {
                        u64 m57;
                        u64 m53;
                        u64 m54;
                        if (v23 != 0) {
                            u32 m39;
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 - 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    m39 = (u32)(t8 == 0x1u);
                                    break;
                                }
                            }
                            u64 m44;
                            u64 m45;
                            if (m39 != 0) {
                                u64 v25 = self->mUnk18;
                                Pair2 p5 = Fn_Free(v25);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                m44 = r5;
                                m45 = y5;
                            } else {
                                m44 = 0x0;
                                m45 = 0x0;
                            }
                            u64 v26 = At<u64>(frame, 0x10);
                            m57 = v26;
                            m53 = m44;
                            m54 = m45;
                        } else {
                            m57 = v24;
                            m53 = 0x0;
                            m54 = 0x0;
                        }
                        u64 v27 = At<u64>(frame, 0x8);
                        self->mUnk10 = v27;
                        self->mUnk18 = m57;
                        u64 v28 = At<u64>(frame, 0x18);
                        self->mUnk20 = v28;
                        u64 m85;
                        u64 m86;
                        if (m57 == 0) {
                            m85 = m53;
                            m86 = m54;
                        } else {
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)m57 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 + 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m57 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v29 = At<u64>(frame, 0x10);
                            u64 m76;
                            u64 m77;
                            if (v29 == 0) {
                                m76 = m53;
                                m77 = m54;
                            } else {
                                u32 m62;
                                for (;;) {
                                    u32 t16 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t17 = (u32)(t16 - 0x1u);
                                    u32 t18 = t16;
                                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t19 != 0) {
                                        continue;
                                    } else {
                                        m62 = (u32)(t16 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m67;
                                u64 m68;
                                if (m62 != 0) {
                                    m67 = m53;
                                    m68 = m54;
                                } else {
                                    u64 v30 = At<u64>(frame, 0x10);
                                    Pair2 p6 = Fn_Free(v30);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    m67 = r6;
                                    m68 = y6;
                                }
                                m76 = m67;
                                m77 = m68;
                            }
                            m85 = m76;
                            m86 = m77;
                        }
                        m168 = m85;
                        m169 = m86;
                    } else {
                        u64 m159;
                        u64 m160;
                        if ((u8*)v23 == (u8*)v24) {
                            u64 v31 = At<u64>(frame, 0x8);
                            self->mUnk10 = v31;
                            u64 v32 = At<u64>(frame, 0x18);
                            self->mUnk20 = v32;
                            u32 m92;
                            for (;;) {
                                u32 t20 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t21 = (u32)(t20 - 0x1u);
                                u32 t22 = t20;
                                u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t23 != 0) {
                                    continue;
                                } else {
                                    m92 = (u32)(t20 != 0x1u);
                                    break;
                                }
                            }
                            u64 m97;
                            u64 m98;
                            if (m92 != 0) {
                                m97 = 0x0;
                                m98 = 0x0;
                            } else {
                                u64 v33 = At<u64>(frame, 0x10);
                                Pair2 p7 = Fn_Free(v33);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m97 = r7;
                                m98 = y7;
                            }
                            m159 = m97;
                            m160 = m98;
                        } else {
                            u64 m122;
                            u64 m118;
                            u64 m119;
                            if (v23 != 0) {
                                u32 m104;
                                for (;;) {
                                    u32 t24 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t25 = (u32)(t24 - 0x1u);
                                    u32 t26 = t24;
                                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t27 != 0) {
                                        continue;
                                    } else {
                                        m104 = (u32)(t24 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m109;
                                u64 m110;
                                if (m104 != 0) {
                                    u64 v34 = self->mUnk18;
                                    Pair2 p8 = Fn_Free(v34);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    m109 = r8;
                                    m110 = y8;
                                } else {
                                    m109 = 0x0;
                                    m110 = 0x0;
                                }
                                u64 v35 = At<u64>(frame, 0x10);
                                m122 = v35;
                                m118 = m109;
                                m119 = m110;
                            } else {
                                m122 = v24;
                                m118 = 0x0;
                                m119 = 0x0;
                            }
                            u64 v36 = At<u64>(frame, 0x8);
                            self->mUnk10 = v36;
                            self->mUnk18 = m122;
                            u64 v37 = At<u64>(frame, 0x18);
                            self->mUnk20 = v37;
                            u64 m150;
                            u64 m151;
                            if (m122 == 0) {
                                m150 = m118;
                                m151 = m119;
                            } else {
                                for (;;) {
                                    u32 t28 = __atomic_load_n((u32*)((u8*)m122 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t29 = (u32)(t28 + 0x1u);
                                    u32 t30 = t28;
                                    u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m122 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t31 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v38 = At<u64>(frame, 0x10);
                                u64 m141;
                                u64 m142;
                                if (v38 == 0) {
                                    m141 = m118;
                                    m142 = m119;
                                } else {
                                    u32 m127;
                                    for (;;) {
                                        u32 t32 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t33 = (u32)(t32 - 0x1u);
                                        u32 t34 = t32;
                                        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t35 != 0) {
                                            continue;
                                        } else {
                                            m127 = (u32)(t32 != 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m132;
                                    u64 m133;
                                    if (m127 != 0) {
                                        m132 = m118;
                                        m133 = m119;
                                    } else {
                                        u64 v39 = At<u64>(frame, 0x10);
                                        Pair2 p9 = Fn_Free(v39);
                                        u64 r9 = p9.x;
                                        u64 y9 = p9.y;
                                        m132 = r9;
                                        m133 = y9;
                                    }
                                    m141 = m132;
                                    m142 = m133;
                                }
                                m150 = m141;
                                m151 = m142;
                            }
                            m159 = m150;
                            m160 = m151;
                        }
                        m168 = m159;
                        m169 = m160;
                    }
                    m177 = m168;
                    m178 = m169;
                }
                m188 = m177;
                m189 = m178;
            } else {
                Pair2 p10 = Fn_7100144F8C((frame + 0x8), a1);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u64 v40 = At<u64>(frame, 0x8);
                u64 v41 = At<u64>(frame, 0x10);
                self->mUnk00 = v40;
                self->mUnk08 = v41;
                m188 = r10;
                m189 = y10;
            }
            u32 t36 = (u32)((u32)l1 + 0x1u);
            if (t36 != t2) {
                u64 nl0 = m188;
                u64 nl1 = (u64)t36;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m199 = m188;
                m200 = m189;
                break;
            }
        }
        m215 = m199;
        m216 = m200;
    }
    return Pair2{m215, m216};
}
