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
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj564C40 {
    u8 mData[1];
};

u64 Fn_7100564C40(Obj564C40* self, u8* a1, u64 a2) __asm__("Fn_7100564C40");

// 0x7100564C40
u64 Fn_7100564C40(Obj564C40* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m5;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
        m5 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m5 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m5 >> 8) & 0x00FF00FF) | ((m5 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m5 : t1);
    u64 m101;
    if (t2 != 0) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = (u64)(u64)self;
        u64 l1 = a2;
        u64 l2 = 0x0;
        u64 l3 = 0x4711B305;
        u64 l4 = 0x9C0358CA;
        u64 l5 = 0x4711B306;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m6;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x10);
                m6 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m6 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m7;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m6);
                m7 = t4;
            } else {
                m7 = m6;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m8;
            u32 m9;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x10);
                u32 v17 = At<u32>(a1, 0x38);
                m8 = v17;
                m9 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m8 = v14;
                m9 = v20;
            }
            u32 m10;
            if (m8 == 0) {
                u32 t6 = (u32)(u32)(((m9 >> 8) & 0x00FF00FF) | ((m9 & 0x00FF00FF) << 8));
                m10 = t6;
            } else {
                m10 = m9;
            }
            u64 m90;
            u64 m92;
            u64 m93;
            u64 m94;
            if ((s32)m7 > (s32)(u32)l3) {
                u64 m42;
                u64 m44;
                u64 m45;
                u64 m46;
                if (m7 != (u32)l5) {
                    if (m7 != 0x5E7EA9A7u) {
                        Fn_CInputStream_Skip(a1, (u64)m10);
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x10) = 0x0;
                        u32 m11;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                            u32 v23 = (u32)At<u8>(frame, 0x10);
                            m11 = v23;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m11 = v26;
                        }
                        u32 t8 = (u32)((m11 != 0x0u) ? 1 : 0);
                        At<u8>((void*)l0, 0x21) = (u8)t8;
                    }
                    m42 = l1;
                    m44 = l3;
                    m45 = l4;
                    m46 = l5;
                } else {
                    u32 v28 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x10) = 0x0;
                    u32 m13;
                    u32 m12;
                    if (v28 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                        u32 v29 = At<u32>(frame, 0x10);
                        u32 v30 = At<u32>(a1, 0x38);
                        m13 = v30;
                        m12 = v29;
                    } else {
                        u64 v31 = At<u64>(a1, 0x20);
                        u64 v32 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v31) + v32;
                        u32 v33 = At<u32>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                        u64 v34 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                        m13 = m8;
                        m12 = v33;
                    }
                    u32 m14;
                    if (m13 == 0) {
                        u32 t10 = (u32)__builtin_bswap32(m12);
                        m14 = t10;
                    } else {
                        m14 = m12;
                    }
                    if (m14 == 0) {
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m14, l1));
                    }
                    u64 v35 = At<u64>(frame, 0x10);
                    u64 v36 = At<u64>(frame, 0x18);
                    __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v37 = At<u64>((void*)l0, 0x0);
                    u64 m29;
                    u64 m27;
                    if (v37 == v35) {
                        m29 = v36;
                        m27 = l1;
                    } else {
                        u64 v38 = At<u64>((void*)l0, 0x8);
                        u32 m21;
                        u32 t20 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m21 = t20;
                        u64 m22;
                        if ((s32)m21 <= (s32)0x0u) {
                            u64 v39 = At<u64>((void*)l0, 0x8);
                            At<u64>(frame, 0x8) = l1;
                            u64 v40 = At<u64>((void*)v39, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x8);
                            ((void (*)(u64, u64, u64))v41)(v39, 0x0, l1);
                            u64 v42 = At<u64>(frame, 0x8);
                            m22 = v42;
                        } else {
                            m22 = l1;
                        }
                        At<u64>((void*)l0, 0x0) = v35;
                        At<u64>((void*)l0, 0x8) = v36;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m29 = v7;
                        m27 = m22;
                    }
                    u32 m33;
                    u32 t28 = __atomic_sub_fetch((u32*)((u8*)m29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = t28;
                    u64 m35;
                    if ((s32)m33 <= (s32)0x0u) {
                        u64 v43 = At<u64>((void*)m29, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x8);
                        ((void (*)(u64, u64, u64))v44)(m29, 0x0, m27);
                        m35 = m27;
                    } else {
                        m35 = m27;
                    }
                    u64 v45 = At<u64>(frame, 0x18);
                    u32 m38;
                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m38 = t32;
                    u64 m40;
                    if ((s32)m38 <= (s32)0x0u) {
                        u64 v46 = At<u64>(frame, 0x18);
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x8);
                        ((void (*)(u64, u32, u64))v48)(v46, 0x0, m35);
                        m40 = m35;
                    } else {
                        m40 = m35;
                    }
                    m42 = m40;
                    m44 = (u64)(u32)l3;
                    m45 = (u64)(u32)l4;
                    m46 = (u64)(u32)l5;
                }
                m90 = m42;
                m92 = m44;
                m93 = m45;
                m94 = m46;
            } else {
                u64 m85;
                u64 m87;
                u64 m88;
                u64 m89;
                if (m7 != (u32)l4) {
                    u64 m78;
                    u64 m81;
                    u64 m82;
                    u64 m83;
                    if (m7 != 0xACEE33A3u) {
                        Fn_CInputStream_Skip(a1, (u64)m10);
                        m78 = l1;
                        m81 = l3;
                        m82 = l4;
                        m83 = l5;
                    } else {
                        u32 v49 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m48;
                        u32 m47;
                        if (v49 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                            u32 v50 = At<u32>(frame, 0x10);
                            u32 v51 = At<u32>(a1, 0x38);
                            m48 = v51;
                            m47 = v50;
                        } else {
                            u64 v52 = At<u64>(a1, 0x20);
                            u64 v53 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v52) + v53;
                            u32 v54 = At<u32>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v53 + 0x4;
                            u64 v55 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v55 + 0x4;
                            m48 = m8;
                            m47 = v54;
                        }
                        u32 m49;
                        if (m48 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m47);
                            m49 = t36;
                        } else {
                            m49 = m47;
                        }
                        if (m49 != 0) {
                            new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m49, l1));
                        } else {
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v56 = At<u64>(frame, 0x10);
                        u64 v57 = At<u64>(frame, 0x18);
                        __atomic_add_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v58 = At<u64>((void*)l0, 0x10);
                        u64 m64;
                        u64 m62;
                        if (v58 == v56) {
                            m64 = v57;
                            m62 = l1;
                        } else {
                            u64 v59 = At<u64>((void*)l0, 0x18);
                            u32 m56;
                            u32 t46 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m56 = t46;
                            u64 m57;
                            if ((s32)m56 <= (s32)0x0u) {
                                u64 v60 = At<u64>((void*)l0, 0x18);
                                At<u64>(frame, 0x8) = l1;
                                u64 v61 = At<u64>((void*)v60, 0x0);
                                u64 v62 = At<u64>((void*)v61, 0x8);
                                ((void (*)(u64, u64, u64))v62)(v60, 0x0, l1);
                                u64 v63 = At<u64>(frame, 0x8);
                                m57 = v63;
                            } else {
                                m57 = l1;
                            }
                            At<u64>((void*)l0, 0x10) = v56;
                            At<u64>((void*)l0, 0x18) = v57;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m64 = v7;
                            m62 = m57;
                        }
                        u32 m68;
                        u32 t54 = __atomic_sub_fetch((u32*)((u8*)m64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m68 = t54;
                        u64 m70;
                        if ((s32)m68 <= (s32)0x0u) {
                            u64 v64 = At<u64>((void*)m64, 0x0);
                            u64 v65 = At<u64>((void*)v64, 0x8);
                            ((void (*)(u64, u64, u64))v65)(m64, 0x0, m62);
                            m70 = m62;
                        } else {
                            m70 = m62;
                        }
                        u64 v66 = At<u64>(frame, 0x18);
                        u32 m73;
                        u32 t58 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m73 = t58;
                        u64 m75;
                        if ((s32)m73 <= (s32)0x0u) {
                            u64 v67 = At<u64>(frame, 0x18);
                            u64 v68 = At<u64>((void*)v67, 0x0);
                            u64 v69 = At<u64>((void*)v68, 0x8);
                            ((void (*)(u64, u64, u64))v69)(v67, 0x0, m70);
                            m75 = m70;
                        } else {
                            m75 = m70;
                        }
                        m78 = m75;
                        m81 = (u64)(u32)l3;
                        m82 = (u64)(u32)l4;
                        m83 = (u64)(u32)l5;
                    }
                    m85 = m78;
                    m87 = m81;
                    m88 = m82;
                    m89 = m83;
                } else {
                    u32 v70 = (u32)At<u8>(a1, 0x29);
                    At<u8>(frame, 0x10) = 0x0;
                    u32 m84;
                    if (v70 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                        u32 v71 = (u32)At<u8>(frame, 0x10);
                        m84 = v71;
                    } else {
                        u64 v72 = At<u64>(a1, 0x20);
                        u64 v73 = At<u64>(a1, 0x8);
                        u64 t61 = (u64)((u8*)v72) + v73;
                        u32 v74 = (u32)At<u8>((void*)t61, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v73 + 0x1;
                        u64 v75 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v75 + 0x1;
                        m84 = v74;
                    }
                    u32 t62 = (u32)((m84 != 0x0u) ? 1 : 0);
                    At<u8>((void*)l0, 0x20) = (u8)t62;
                    m85 = l1;
                    m87 = l3;
                    m88 = l4;
                    m89 = l5;
                }
                m90 = m85;
                m92 = m87;
                m93 = m88;
                m94 = m89;
            }
            u32 t63 = (u32)((u32)l2 + 0x1u);
            if (t63 == t2) {
                break;
            } else {
                u64 nl1 = m90;
                u64 nl2 = (u64)t63;
                u64 nl3 = m92;
                u64 nl4 = m93;
                u64 nl5 = m94;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m101 = l0;
    } else {
        m101 = (u64)(u64)self;
    }
    return m101;
}
