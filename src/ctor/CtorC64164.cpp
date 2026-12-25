// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013D403C[] __asm__("g_71013D403C");
extern u8 G_71013D4074[] __asm__("g_71013D4074");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Props8020D0_Load(void*, void*, u64) __asm__("_ZN11Props8020D04LoadER12CInputStream");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties004BC00C(u64, void*, u64) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
void Fn_ReadProperties45CF6C(u64, void*, u64) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjC64164 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x6];
    u8 mUnk52;  // 0x52
    u8 mUnk53;  // 0x53
};

void InitC64164(ObjC64164* self, u8* a1, u64 a2);

// 0x7100C64164
void InitC64164(ObjC64164* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x0);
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
        u64 l1 = 0xFFFFFFFFFFFFFFFF;
        u64 l2 = (u64)((u64)self + 0x24);
        u64 l3 = 0xCC4AF99E;
        u64 l4 = 0x0;
        u64 l5 = 0x1CD268AC;
        u64 l6 = (u64)((u64)self + 0x8);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m9;
            u64 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x0);
                m9 = v8;
                m8 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m8 = l1;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m13;
            u32 m14;
            u64 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m13 = v16;
                m14 = v15;
                m12 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m13 = v13;
                m14 = v19;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m118;
            u64 m119;
            u64 m121;
            if ((s32)m10 <= (s32)(u32)l5) {
                u64 m74;
                u64 m75;
                u64 m77;
                if ((s32)m10 <= (s32)(u32)l3) {
                    u64 m53;
                    u64 m54;
                    u64 m56;
                    if (m10 == 0xBFE237ACu) {
                        Fn_ReadProperties004BC00C(l6, a1, a2);
                        m53 = 0xFFFFFFFFFFFFFFFF;
                        m54 = l3;
                        m56 = l5;
                    } else {
                        u64 m49;
                        u64 m50;
                        u64 m52;
                        if (m10 != 0x9B1127C0u) {
                            u64 m22;
                            if (m10 != 0xB724B0E1u) {
                                Fn_CInputStream_Skip(a1, (u64)m15);
                                m22 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u32 v21 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m18;
                                u32 m19;
                                u64 m17;
                                if (v21 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v22 = At<u32>(frame, 0x0);
                                    u32 v23 = At<u32>(a1, 0x38);
                                    m18 = v23;
                                    m19 = v22;
                                    m17 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                    m18 = m13;
                                    m19 = v26;
                                    m17 = m12;
                                }
                                u32 m20;
                                if (m18 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m19);
                                    m20 = t8;
                                } else {
                                    m20 = m19;
                                }
                                self->mUnk44 = m20;
                                m22 = m17;
                            }
                            m49 = m22;
                            m50 = l3;
                            m52 = l5;
                        } else {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m26;
                            u32 m24;
                            u64 m25;
                            if (v28 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v29 = At<u32>(frame, 0x0);
                                u32 v30 = At<u32>(a1, 0x38);
                                m26 = v30;
                                m24 = v29;
                                m25 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v31) + v32;
                                u32 v33 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                m26 = m13;
                                m24 = v33;
                                m25 = m12;
                            }
                            u32 m27;
                            if (m26 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m24);
                                m27 = t10;
                            } else {
                                m27 = m24;
                            }
                            u64 m30;
                            if (m27 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<void*>(frame, 0x8) = G_7101825338;
                                for (;;) {
                                    u32 t11 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t12 = (u32)(t11 + 0x1u);
                                    u32 t13 = t11;
                                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t14 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m30 = m25;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m27, a2));
                                m30 = 0xFFFFFFFFFFFFFFFF;
                            }
                            u64 v35 = At<u64>(frame, 0x0);
                            u64 v36 = At<u64>(frame, 0x8);
                            for (;;) {
                                u32 t15 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t16 = (u32)(t15 + 0x1u);
                                u32 t17 = t15;
                                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t18 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v37 = self->mUnk28;
                            u64 m40;
                            u64 m39;
                            if ((u8*)v37 == (u8*)v35) {
                                m40 = v36;
                                m39 = m30;
                            } else {
                                u64 v38 = self->mUnk30;
                                u32 m34;
                                for (;;) {
                                    u32 t19 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t20 = (u32)(t19 - 0x1u);
                                    u32 t21 = t19;
                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t22 != 0) {
                                        continue;
                                    } else {
                                        m34 = t20;
                                        break;
                                    }
                                }
                                u64 m35;
                                if ((s32)m34 <= (s32)0x0u) {
                                    u64 v39 = self->mUnk30;
                                    u64 v40 = At<u64>((void*)v39, 0x0);
                                    u64 v41 = At<u64>((void*)v40, 0x8);
                                    ((void (*)(u64, u64))v41)(v39, JUNK_X(1));
                                    m35 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    m35 = m30;
                                }
                                self->mUnk28 = v35;
                                self->mUnk30 = v36;
                                for (;;) {
                                    u32 t23 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t24 = (u32)(t23 + 0x1u);
                                    u32 t25 = t23;
                                    u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t26 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m40 = (u64)(u64)G_7101825338;
                                m39 = m35;
                            }
                            u32 m44;
                            for (;;) {
                                u32 t27 = __atomic_load_n((u32*)((u8*)m40 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t28 = (u32)(t27 - 0x1u);
                                u32 t29 = t27;
                                u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m40 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t30 != 0) {
                                    continue;
                                } else {
                                    m44 = t28;
                                    break;
                                }
                            }
                            u64 m45;
                            if ((s32)m44 > (s32)0x0u) {
                                m45 = m39;
                            } else {
                                u64 v42 = At<u64>((void*)m40, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x8);
                                ((void (*)(u64, u64))v43)(m40, JUNK_X(1));
                                m45 = 0xFFFFFFFFFFFFFFFF;
                            }
                            u64 v44 = At<u64>(frame, 0x8);
                            u32 m47;
                            for (;;) {
                                u32 t31 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t32 = (u32)(t31 - 0x1u);
                                u32 t33 = t31;
                                u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t34 != 0) {
                                    continue;
                                } else {
                                    m47 = t32;
                                    break;
                                }
                            }
                            u64 m48;
                            if ((s32)m47 > (s32)0x0u) {
                                m48 = m45;
                            } else {
                                u64 v45 = At<u64>(frame, 0x8);
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64, u64))v47)(v45, JUNK_X(1));
                                m48 = 0xFFFFFFFFFFFFFFFF;
                            }
                            m49 = m48;
                            m50 = 0xCC4AF99E;
                            m52 = (u64)(u32)l5;
                        }
                        m53 = m49;
                        m54 = m50;
                        m56 = m52;
                    }
                    m74 = m53;
                    m75 = m54;
                    m77 = m56;
                } else {
                    u64 m73;
                    if ((s32)m10 <= (s32)0xED66BC7Bu) {
                        if (m10 != 0xD994F53Au) {
                            if (m10 != 0xCC4AF99Fu) {
                                if (m10 != 0xDB67D894u) {
                                    Fn_CInputStream_Skip(a1, (u64)m15);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x51, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x54, a1, a2);
                            }
                        } else {
                            Fn_ReadProperty((u8*)self + 0x38, a1, a2);
                        }
                        m73 = 0xFFFFFFFFFFFFFFFF;
                    } else {
                        u64 m71;
                        if (m10 != 0xED66BC7Cu) {
                            if (m10 != 0xFC35CADBu) {
                                if (m10 != 0xFDAF1AF0u) {
                                    Fn_CInputStream_Skip(a1, (u64)m15);
                                } else {
                                    Fn_Props8020D0_Load((u8*)self + 0x12, a1, a2);
                                }
                            } else {
                                Fn_ReadProperty((u8*)self + 0x3C, a1, a2);
                            }
                            m71 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v48 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m69;
                            u64 m68;
                            if (v48 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v49 = (u32)At<u8>(frame, 0x0);
                                m69 = v49;
                                m68 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v50 = At<u64>(a1, 0x20);
                                u64 v51 = At<u64>(a1, 0x8);
                                u64 t35 = (u64)((u8*)v50) + v51;
                                u32 v52 = (u32)At<u8>((void*)t35, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v51 + 0x1;
                                u64 v53 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v53 + 0x1;
                                m69 = v52;
                                m68 = m12;
                            }
                            u32 t36 = (u32)((m69 != 0x0u) ? 1 : 0);
                            self->mUnk53 = (u8)t36;
                            m71 = m68;
                        }
                        m73 = m71;
                    }
                    m74 = m73;
                    m75 = l3;
                    m77 = l5;
                }
                m118 = m74;
                m119 = m75;
                m121 = m77;
            } else {
                u64 m117;
                if ((s32)m10 > (s32)0x300729D8u) {
                    u64 m109;
                    if ((s32)m10 <= (s32)0x543BD92Fu) {
                        u64 m93;
                        if (m10 != 0x300729D9u) {
                            Fn_CInputStream_Skip(a1, (u64)m15);
                            m93 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v54 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m80;
                            u32 m81;
                            u64 m79;
                            if (v54 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v55 = At<u32>(frame, 0x0);
                                u32 v56 = At<u32>(a1, 0x38);
                                m80 = v56;
                                m81 = v55;
                                m79 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v57 = At<u64>(a1, 0x20);
                                u64 v58 = At<u64>(a1, 0x8);
                                u64 t37 = (u64)((u8*)v57) + v58;
                                u32 v59 = At<u32>((void*)t37, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
                                u64 v60 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
                                m80 = m13;
                                m81 = v59;
                                m79 = m12;
                            }
                            u32 m82;
                            if (m80 == 0) {
                                u32 t38 = (u32)__builtin_bswap32(m81);
                                m82 = t38;
                            } else {
                                m82 = m81;
                            }
                            u64 m88;
                            u64 l7 = 0x7;
                            u64 l8 = (u64)(u64)G_71013D403C;
                            for (;;) {
                                u64 t39 = (u64)(l7 >> 1);
                                u64 t40 = (u64)(m79 ^ (l7 >> 1));
                                u64 t41 = (u64)(l7 + t40);
                                u64 t42 = (u64)&((u64*)(l8))[t39];
                                u32 v61 = At<u32>((void*)t42, 0x0);
                                u64 t43 = (u64)((v61 < m82) ? t41 : t39);
                                u64 t44 = (u64)((v61 < m82) ? (u64)((u64)t42 + 0x8) : l8);
                                if ((s64)t43 > (s64)0x0ull) {
                                    u64 nl7 = t43;
                                    u64 nl8 = t44;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m88 = t44;
                                    break;
                                }
                            }
                            u32 m91;
                            if (m88 == (u64)(u64)G_71013D4074) {
                                m91 = 0x0;
                            } else {
                                u32 v62 = At<u32>((void*)m88, 0x0);
                                u32 m89;
                                if (v62 > m82) {
                                    m89 = 0x0;
                                } else {
                                    u32 v63 = At<u32>((void*)m88, 0x4);
                                    m89 = v63;
                                }
                                m91 = m89;
                            }
                            self->mUnk48 = m91;
                            m93 = m79;
                        }
                        m109 = m93;
                    } else {
                        u64 m107;
                        if (m10 != 0x543BD930u) {
                            u64 m100;
                            if (m10 != 0x65F0D7D6u) {
                                if (m10 != 0x570DA563u) {
                                    Fn_CInputStream_Skip(a1, (u64)m15);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0x4C, a1, a2);
                                }
                                m100 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u32 v64 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m98;
                                u64 m97;
                                if (v64 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v65 = (u32)At<u8>(frame, 0x0);
                                    m98 = v65;
                                    m97 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u64 v66 = At<u64>(a1, 0x20);
                                    u64 v67 = At<u64>(a1, 0x8);
                                    u64 t45 = (u64)((u8*)v66) + v67;
                                    u32 v68 = (u32)At<u8>((void*)t45, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v67 + 0x1;
                                    u64 v69 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v69 + 0x1;
                                    m98 = v68;
                                    m97 = m12;
                                }
                                u32 t46 = (u32)((m98 != 0x0u) ? 1 : 0);
                                self->mUnk52 = (u8)t46;
                                m100 = m97;
                            }
                            m107 = m100;
                        } else {
                            u32 v70 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m103;
                            u32 m104;
                            u64 m102;
                            if (v70 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v71 = At<u32>(frame, 0x0);
                                u32 v72 = At<u32>(a1, 0x38);
                                m103 = v72;
                                m104 = v71;
                                m102 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v73 = At<u64>(a1, 0x20);
                                u64 v74 = At<u64>(a1, 0x8);
                                u64 t47 = (u64)((u8*)v73) + v74;
                                u32 v75 = At<u32>((void*)t47, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v74 + 0x4;
                                u64 v76 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v76 + 0x4;
                                m103 = m13;
                                m104 = v75;
                                m102 = m12;
                            }
                            u32 m105;
                            if (m103 == 0) {
                                u32 t48 = (u32)__builtin_bswap32(m104);
                                m105 = t48;
                            } else {
                                m105 = m104;
                            }
                            self->mUnk40 = m105;
                            m107 = m102;
                        }
                        m109 = m107;
                    }
                    m117 = m109;
                } else {
                    if (m10 != 0x2A310860u) {
                        if (m10 != 0x25B82ECCu) {
                            if (m10 != 0x1CD268ADu) {
                                Fn_CInputStream_Skip(a1, (u64)m15);
                            } else {
                                Fn_ReadBool((u8*)self + 0x50, a1, a2);
                            }
                        } else {
                            Fn_ReadVector3((frame + 0x0), a1);
                            f32 v77 = At<f32>(frame, 0x8);
                            self->mUnk20 = v77;
                            u64 v78 = At<u64>(frame, 0x0);
                            self->mUnk18 = v78;
                        }
                    } else {
                        Fn_ReadProperties45CF6C(l2, a1, a2);
                    }
                    m117 = 0xFFFFFFFFFFFFFFFF;
                }
                m118 = m117;
                m119 = l3;
                m121 = l5;
            }
            u32 t49 = (u32)((u32)l4 + 0x1u);
            if (t49 != t2) {
                u64 nl1 = m118;
                u64 nl3 = m119;
                u64 nl4 = (u64)t49;
                u64 nl5 = m121;
                l1 = nl1;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
