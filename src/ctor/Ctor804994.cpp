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

extern u8 G_71013D2D6C[] __asm__("g_71013D2D6C");
extern u8 G_71013D2D9C[] __asm__("g_71013D2D9C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_71002EE060(u64, void*, u64, u32) __asm__("Fn_71002EE060");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Props804FB0_Load(u64, void*, u64) __asm__("_ZN11Props804FB04LoadER12CInputStream");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadProperties004BC00C(u64, void*) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
Pair2 Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct Obj804994 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u8 mPad40[0xC];
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
    u8 mUnk51;  // 0x51
    u8 mUnk52;  // 0x52
};

void Init804994(Obj804994* self, u8* a1, u64 a2);

// 0x7100804994
void Init804994(Obj804994* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc20, 0x0) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc20, 0x0);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x10) = (u8*)self + 0x40;
        At<void*>(loc0, 0x18) = (u8*)self + 0x20;
        At<void*>(loc0, 0x0) = (u8*)self + 0x8;
        At<void*>(loc0, 0x8) = (u8*)self + 0x12;
        u64 v7 = (u64)Got_7101822E08;
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc20, 0x0) = 0x0;
            u32 m25;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc20, 0x0);
                m25 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m25 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m28;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m25);
                m28 = t4;
            } else {
                m28 = m25;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc20, 0x0) = 0x0;
            u32 m37;
            u32 m38;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc20, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m37 = v17;
                m38 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m37 = v14;
                m38 = v20;
            }
            u32 m39;
            if (m37 == 0) {
                u32 t6 = (u32)(u32)(((m38 >> 8) & 0x00FF00FF) | ((m38 & 0x00FF00FF) << 8));
                m39 = t6;
            } else {
                m39 = m38;
            }
            u64 m313;
            if ((s32)m28 <= (s32)0x20C8E455u) {
                void* m100;
                if ((s32)m28 <= (s32)0xF9F0713Bu) {
                    if (m28 != 0xAEA01206u) {
                        if (m28 != 0xDBF61773u) {
                            if (!(m28 != 0xC53F4528u)) {
                                m100 = (u8*)self + 0x55;
                                goto tail1;
                            }
                            Fn_CInputStream_Skip(a1, (u64)m39);
                        } else {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m48;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v23 = (u32)At<u8>(loc20, 0x0);
                                m48 = v23;
                            } else {
                                u64 v24 = At<u64>(a1, 0x20);
                                u64 v25 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v24) + v25;
                                u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                                u64 v27 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                                m48 = v26;
                            }
                            u32 t8 = (u32)((m48 != 0x0u) ? 1 : 0);
                            self->mUnk52 = (u8)t8;
                        }
                    } else {
                        u64 v28 = At<u64>(loc0, 0x8);
                        Fn_Props804FB0_Load(v28, a1, a2);
                    }
                } else {
                    if (!(m28 != 0xF9F0713Cu)) {
                        u64 v35 = At<u64>(loc0, 0x10);
                        m313 = v35;
                        goto tail0;
                    }
                    if (m28 != 0x1788B976u) {
                        if (!(m28 != 0x55A9685u)) {
                            m100 = (u8*)self + 0x54;
                            goto tail1;
                        }
                        Fn_CInputStream_Skip(a1, (u64)m39);
                    } else {
                        u32 v29 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc20, 0x0) = 0x0;
                        u32 m78;
                        if (v29 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                            u32 v30 = (u32)At<u8>(loc20, 0x0);
                            m78 = v30;
                        } else {
                            u64 v31 = At<u64>(a1, 0x20);
                            u64 v32 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v31) + v32;
                            u32 v33 = (u32)At<u8>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v32 + 0x1;
                            u64 v34 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v34 + 0x1;
                            m78 = v33;
                        }
                        u32 t10 = (u32)((m78 != 0x0u) ? 1 : 0);
                        self->mUnk51 = (u8)t10;
                    }
                }
                goto tail2;
                tail1:;
                {
                    Fn_ReadBool(m100, a1);
                }
                tail2:;
            } else {
                if ((s32)m28 > (s32)0x354483E0u) {
                    if (!(m28 != 0x6BA4FFDEu)) {
                        u64 v46 = At<u64>(loc0, 0x0);
                        m313 = v46;
                        goto tail0;
                    }
                    if (m28 != 0x354483E1u) {
                        if (m28 != 0x4B059715u) {
                            goto tail3;
                        }
                        Fn_ReadBool((u8*)self + 0x53, a1);
                    } else {
                        u32 v36 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc20, 0x0) = 0x0;
                        u32 m120;
                        u32 m121;
                        if (v36 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                            u32 v37 = At<u32>(loc20, 0x0);
                            u32 v38 = At<u32>(a1, 0x38);
                            m120 = v38;
                            m121 = v37;
                        } else {
                            u64 v39 = At<u64>(a1, 0x20);
                            u64 v40 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v39) + v40;
                            u32 v41 = At<u32>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
                            u64 v42 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
                            m120 = m37;
                            m121 = v41;
                        }
                        u32 m122;
                        if (m120 == 0) {
                            u32 t12 = (u32)__builtin_bswap32(m121);
                            m122 = t12;
                        } else {
                            m122 = m121;
                        }
                        u64 m128;
                        u64 l3 = 0x6;
                        u64 l5 = (u64)(u64)G_71013D2D6C;
                        for (;;) {
                            u64 t13 = (u64)(l3 >> 1);
                            u64 t14 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t15 = (u64)(l3 + t14);
                            u64 t16 = (u64)&((u64*)(l5))[t13];
                            u32 v43 = At<u32>((void*)t16, 0x0);
                            u64 t17 = (u64)((v43 < m122) ? t15 : t13);
                            u64 t18 = (u64)((v43 < m122) ? (u64)((u64)t16 + 0x8) : l5);
                            if ((s64)t17 > (s64)0x0ull) {
                                u64 nl3 = t17;
                                u64 nl5 = t18;
                                l3 = nl3;
                                l5 = nl5;
                                continue;
                            } else {
                                m128 = t18;
                                break;
                            }
                        }
                        u32 m131;
                        if (m128 == (u64)(u64)G_71013D2D9C) {
                            goto tail4;
                        }
                        {
                            u32 v44 = At<u32>((void*)m128, 0x0);
                            if (v44 > m122) {
                                goto tail4;
                            }
                            u32 v45 = At<u32>((void*)m128, 0x4);
                            m131 = v45;
                            goto tail5;
                        }
                        tail4:;
                        {
                            m131 = 0x0;
                        }
                        tail5:;
                        self->mUnk4C = m131;
                    }
                } else {
                    if (m28 != 0x2546EF17u) {
                        if (m28 != 0x20C8E456u) {
                            goto tail3;
                        }
                        u32 v47 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc20, 0x0) = 0x0;
                        u32 m154;
                        if (v47 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                            u32 v48 = (u32)At<u8>(loc20, 0x0);
                            m154 = v48;
                        } else {
                            u64 v49 = At<u64>(a1, 0x20);
                            u64 v50 = At<u64>(a1, 0x8);
                            u64 t19 = (u64)((u8*)v49) + v50;
                            u32 v51 = (u32)At<u8>((void*)t19, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v50 + 0x1;
                            u64 v52 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v52 + 0x1;
                            m154 = v51;
                        }
                        u32 t20 = (u32)((m154 != 0x0u) ? 1 : 0);
                        self->mUnk50 = (u8)t20;
                    } else {
                        u32 v53 = self->mUnk30;
                        u64 v54 = At<u64>(loc0, 0x18);
                        u32 r12 = Fn_71002EE060(v54, a1, a2, (u64)v53);
                        if (!(r12 == 0)) {
                            u64 l7 = 0x0;
                            for (;;) {
                                u32 v55 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc20, 0x0) = 0x0;
                                u32 m161;
                                if (v55 == 0) {
                                    Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                    u32 v56 = At<u32>(loc20, 0x0);
                                    m161 = v56;
                                } else {
                                    u64 v57 = At<u64>(a1, 0x20);
                                    u64 v58 = At<u64>(a1, 0x8);
                                    u64 t21 = (u64)((u8*)v57) + v58;
                                    u32 v59 = At<u32>((void*)t21, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
                                    u64 v60 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
                                    m161 = v59;
                                }
                                u32 v61 = At<u32>(a1, 0x38);
                                u32 m165;
                                if (v61 == 0) {
                                    u32 t22 = (u32)__builtin_bswap32(m161);
                                    m165 = t22;
                                } else {
                                    m165 = m161;
                                }
                                u64 m173;
                                if (m165 == 0) {
                                    At<u64>(loc20, 0x0) = 0x0;
                                    At<u64>(loc20, 0x8) = v7;
                                    for (;;) {
                                        u32 t23 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t24 = (u32)(t23 + 0x1u);
                                        u32 t25 = t23;
                                        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t26 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m173 = (u64)m165;
                                } else {
                                    new ((loc20 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m165, a2));
                                    m173 = 0x0;
                                }
                                u64 v62 = At<u64>(loc20, 0x0);
                                u64 v63 = At<u64>(loc20, 0x8);
                                for (;;) {
                                    u32 t27 = __atomic_load_n((u32*)((u8*)v63 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t28 = (u32)(t27 + 0x1u);
                                    u32 t29 = t27;
                                    u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v63 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t30 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v64 = self->mUnk30;
                                u32 v65 = self->mUnk34;
                                u32 m188;
                                u64 m185;
                                if ((s32)v64 >= (s32)v65) {
                                    u64 v66 = At<u64>(loc0, 0x18);
                                    u32 t31 = (u32)(v65 << 1);
                                    u32 t32 = (u32)((v65 == 0x0u) ? 0x4u : t31);
                                    u64 t33 = (u64)(s32)t32;
                                    Pair2 p15 = Fn_ReserveArenaShared(v66, t33);
                                    u64 y15 = p15.y;
                                    u32 v67 = self->mUnk30;
                                    m188 = v67;
                                    m185 = y15;
                                } else {
                                    m188 = v64;
                                    m185 = m173;
                                }
                                u64 v68 = self->mUnk38;
                                u32 t34 = (u32)(m188 + 0x1u);
                                self->mUnk30 = t34;
                                u64 t35 = (u64)&((Stride<16>*)(v68))[(u64)(s32)m188];
                                At<u64>((void*)t35, 0x0) = v62;
                                At<u64>((void*)t35, 0x8) = v63;
                                for (;;) {
                                    u32 t36 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t37 = (u32)(t36 + 0x1u);
                                    u32 t38 = t36;
                                    u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t39 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m193;
                                for (;;) {
                                    u32 t40 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t41 = (u32)(t40 - 0x1u);
                                    u32 t42 = t40;
                                    u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t43 != 0) {
                                        continue;
                                    } else {
                                        m193 = t41;
                                        break;
                                    }
                                }
                                u64 m199;
                                if ((s32)m193 > (s32)0x0u) {
                                    m199 = m185;
                                } else {
                                    u64 v69 = At<u64>((void*)v7, 0x0);
                                    u64 v70 = At<u64>((void*)v69, 0x8);
                                    Pair2 p16 = ((Pair2 (*)(u64, u64))v70)(v7, m185);
                                    u64 y16 = p16.y;
                                    m199 = y16;
                                }
                                u64 v71 = At<u64>(loc20, 0x8);
                                u32 m205;
                                for (;;) {
                                    u32 t44 = __atomic_load_n((u32*)((u8*)v71 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t45 = (u32)(t44 - 0x1u);
                                    u32 t46 = t44;
                                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v71 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t47 != 0) {
                                        continue;
                                    } else {
                                        m205 = t45;
                                        break;
                                    }
                                }
                                if ((s32)m205 <= (s32)0x0u) {
                                    u64 v72 = At<u64>(loc20, 0x8);
                                    u64 v73 = At<u64>((void*)v72, 0x0);
                                    u64 v74 = At<u64>((void*)v73, 0x8);
                                    ((u64 (*)(u64, u64))v74)(v72, m199);
                                }
                                u32 t48 = (u32)((u32)l7 + 0x1u);
                                if (t48 != r12) {
                                    u64 nl7 = (u64)t48;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                goto tail6;
                tail3:;
                {
                    Fn_CInputStream_Skip(a1, (u64)m39);
                }
                tail6:;
            }
            goto tail7;
            tail0:;
            {
                Fn_ReadProperties004BC00C(m313, a1);
            }
            tail7:;
            u32 t49 = (u32)((u32)l2 + 0x1u);
            if (t49 != t2) {
                u64 nl2 = (u64)t49;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }

}
