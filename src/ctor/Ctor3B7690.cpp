// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017C28C8[] __asm__("g_71017C28C8");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern u8 G_7101827608[] __asm__("g_7101827608");
Pair2 Fn_71003B7A94(void*, void*) __asm__("Fn_71003B7A94");
void Fn_71003B7C14(u64, u64, void*) __asm__("Fn_71003B7C14");
void Fn_710054537C(void*, u64) __asm__("Fn_710054537C");
void Fn_71007D2EF0(void*, u64) __asm__("Fn_71007D2EF0");
void Fn_710094C614(void*) __asm__("Fn_710094C614");
Pair2 Fn_FindLinkedPart2DBCD0(u64, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");
Result Fn_MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3B7690 {
    u8 mData[1];
};

u32 Init3B7690(Obj3B7690* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5);

// 0x71003B7690
u32 Init3B7690(Obj3B7690* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 frame[0x100];
    At<u64>(frame, 0x8) = (u64)(u64)a1;
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        ((void (*)(u64))v4)(v2);
    }
    u64 v5 = At<u64>(a2, 0x20);
    u64 v6 = At<u64>(frame, 0x8);
    Pair2 p1 = Fn_FindLinkedPart2DBCD0(v6, v5);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 m10;
    if (r1 == 0) {
        m10 = v1;
    } else {
        u64 v7 = At<u64>((void*)r1, 0x90);
        m10 = v7;
    }
    u64 v8 = At<u64>((void*)m10, 0x88);
    u64 v9 = At<u64>((void*)v8, 0x38);
    u64 v10 = At<u64>((void*)v9, 0x120);
    void* m67;
    if (v10 == 0) {
        m67 = a5;
    } else {
        u64 v11 = At<u64>((void*)v10, 0x10);
        void* m63;
        if (v11 == 0) {
            m63 = a5;
        } else {
            u64 v12 = At<u64>(frame, 0x8);
            void* m60;
            u64 l0 = y1;
            u64 l1 = v11;
            for (;;) {
                u32 v13 = (u32)At<u8>((void*)l1, 0x1C);
                u32 t9 = (u32)(v13 & 0xF8u);
                u64 m57;
                void* m58;
                if (t9 != 0xD8u) {
                    m57 = l0;
                    m58 = a5;
                    goto tail0;
                } else {
                    u32 v14 = At<u32>((void*)l1, 0x38);
                    if ((u32)(v14 + 0x1u) == 0) {
                        goto tail1;
                    } else {
                        u64 v15 = At<u64>(a2, 0x20);
                        void* m11;
                        if (v15 != 0) {
                            m11 = (u8*)v15 + 0x18;
                        } else {
                            m11 = G_71013CE3C0;
                        }
                        u32 v16 = At<u32>((void*)m11, 0x0);
                        if (v14 == v16) {
                            goto tail1;
                        } else {
                            m57 = l0;
                            m58 = a5;
                            goto tail0;
                        }
                    }
                    tail1:;
                    {
                        u32 v17 = (u32)At<u8>((void*)l1, 0x58);
                        if (v17 != 0) {
                            u64 v18 = At<u64>(a2, 0x20);
                            void* m12;
                            if (v18 != 0) {
                                m12 = (u8*)v18 + 0x18;
                            } else {
                                m12 = G_71013CE3C0;
                            }
                            u32 v19 = At<u32>((void*)m12, 0x0);
                            if (v14 != v19) {
                                goto tail4;
                            } else {
                                Fn_710094C614(a5);
                                u64 v20 = At<u64>((void*)l1, 0x20);
                                new ((frame + 0x58)) Result(Fn_MakeShared7D2E50(v20));
                                u64 v21 = At<u64>(frame, 0x58);
                                Fn_71003B7C14(v21, 0x3, G_7101827608);
                                Fn_71007D2EF0(a5, 0x1);
                                Fn_71003B7A94(a5, (frame + 0x58));
                                u64 v22 = At<u64>(frame, 0x60);
                                u32 m14;
                                for (;;) {
                                    u32 t10 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t11 = (u32)(t10 - 0x1u);
                                    u32 t12 = t10;
                                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t13 != 0) {
                                        continue;
                                    } else {
                                        m14 = t11;
                                        break;
                                    }
                                }
                                if ((s32)m14 <= (s32)0x0u) {
                                    u64 v23 = At<u64>(frame, 0x60);
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x8);
                                    ((void (*)(u64))v25)(v23);
                                    m60 = a5;
                                    break;
                                } else {
                                    m60 = a5;
                                    break;
                                }
                            }
                        } else {
                            goto tail4;
                        }
                        tail4:;
                        {
                            u32 v26 = At<u32>((void*)l1, 0x3C);
                            u64 m55;
                            void* m56;
                            if ((s32)v26 > (s32)0x0u) {
                                m55 = l0;
                                m56 = a5;
                            } else {
                                u64 v27 = At<u64>(a2, 0x20);
                                u64 v28 = At<u64>((void*)v27, 0xD0);
                                u64 v29 = (u64)(s32)At<u32>((void*)v27, 0xC8);
                                u64 m18;
                                u64 m22;
                                if ((u32)v29 == 0) {
                                    m18 = v28;
                                    goto tail6;
                                }
                                {
                                    u64 t14 = (u64)(v29 << 2);
                                    u64 l2 = v28;
                                    u64 l3 = t14;
                                    for (;;) {
                                        u32 v30 = At<u32>((void*)l2, 0x0);
                                        if (v30 == 0xAFD50F72u) {
                                            m18 = l2;
                                            goto tail6;
                                        } else {
                                            u64 t15 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                u64 nl3 = t15;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m22 = (u64)(u64)G_71013CE3C0;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 t16 = (u64)&((f32*)(v28))[v29];
                                    u64 m19;
                                    if (m18 == t16) {
                                        m19 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v31 = At<u64>((void*)v27, 0xB0);
                                        u64 t17 = (u64)(m18 - v28);
                                        u64 t18 = (u64)(v31 + t17);
                                        m19 = t18;
                                    }
                                    m22 = m19;
                                }
                                tail7:;
                                u32 v32 = At<u32>((void*)m22, 0x0);
                                u64 m28;
                                u64 m26;
                                u64 m27;
                                if ((u32)(v32 + 0x1u) == 0) {
                                    m26 = l0;
                                    goto tail8;
                                }
                                {
                                    u64 t19 = (u64)((u64)v32 & 0x1FFFFull);
                                    u64 t21 = (u64)&((Elem10*)((u8*)v12 + 0x570160))[t19];
                                    u64 v33 = At<u64>((void*)t21, 0x0);
                                    if (v33 == 0) {
                                        m26 = l0;
                                        goto tail8;
                                    }
                                    u32 v34 = At<u32>((void*)v33, 0x18);
                                    if (v34 != v32) {
                                        m26 = l0;
                                        goto tail8;
                                    }
                                    u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                    u32 t22 = (u32)(v35 & 0x6u);
                                    if (t22 != 0x2u) {
                                        m26 = l0;
                                        goto tail8;
                                    }
                                    u64 v36 = At<u64>((void*)v33, 0x0);
                                    u64 v37 = At<u64>((void*)v36, 0x10);
                                    Pair2 p8 = ((Pair2 (*)(u64))v37)(v33);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    if ((u32)r8 != 0xAFD50F72u) {
                                        m26 = y8;
                                        goto tail8;
                                    }
                                    m28 = v33;
                                    m27 = y8;
                                    goto tail10;
                                }
                                tail8:;
                                {
                                    m28 = 0x0;
                                    m27 = m26;
                                }
                                tail10:;
                                u64 t23 = (u64)((m28 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)(u64)((u8*)m28 + 0x38));
                                u32 v38 = At<u32>((void*)l1, 0x40);
                                u32 v39 = At<u32>((void*)t23, 0x0);
                                u64 m52;
                                void* m53;
                                if ((u32)(v38 & v39) == 0) {
                                    m52 = m27;
                                    m53 = a5;
                                } else {
                                    u64 v40 = At<u64>((void*)l1, 0x50);
                                    u64 m49;
                                    void* m50;
                                    if (!(v40 != 0)) {
                                        goto tail11;
                                    }
                                    {
                                        u64 v41 = At<u64>((void*)l1, 0x20);
                                        u64 v42 = At<u64>(a2, 0x20);
                                        At<u8>(frame, 0x98) = 0x0;
                                        At<u8>(frame, 0x50) = 0x0;
                                        u64 v43 = At<u64>(frame, 0x8);
                                        At<void*>(frame, 0x58) = G_71017BF900;
                                        At<u64>(frame, 0x60) = v41;
                                        At<void*>(frame, 0x10) = G_71017F3AB0;
                                        At<u64>(frame, 0x18) = v42;
                                        u64 v44 = At<u64>((void*)v40, 0x0);
                                        u64 v45 = At<u64>((void*)v44, 0x28);
                                        Pair2 p9 = ((Pair2 (*)(u64, u64, void*, void*))v45)(v40, v43, (frame + 0x10), (frame + 0x58));
                                        u64 r9 = p9.x;
                                        u64 y9 = p9.y;
                                        if ((((u32)r9 >> 0) & 1) != 0) {
                                            goto tail11;
                                        }
                                        m49 = y9;
                                        m50 = a5;
                                        goto tail12;
                                    }
                                    tail11:;
                                    {
                                        u64 v46 = At<u64>((void*)l1, 0x20);
                                        u64 r10 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
                                        At<u32>((void*)r10, 0x8) = 0x1;
                                        At<u8>((void*)r10, 0x78) = 0x0;
                                        At<void*>((void*)r10, 0x0) = G_71017C28C8;
                                        At<u8>((void*)r10, 0x80) = 0x0;
                                        At<u64>((void*)r10, 0x28) = 0x0;
                                        At<u64>((void*)r10, 0x10) = v46;
                                        At<u32>((void*)r10, 0x30) = 0x0;
                                        At<u64>((void*)r10, 0x18) = 0x0;
                                        At<u64>((void*)r10, 0x20) = 0x0;
                                        u64 v47 = At<u64>((void*)v46, 0x38);
                                        Fn_memcpy((u8*)r10 + 0x48, v47, 0x30);
                                        At<u8>((void*)r10, 0x78) = 0x1;
                                        u32 v48 = At<u32>((void*)v46, 0x18);
                                        At<u8>((void*)r10, 0x80) = 0x1;
                                        At<u32>((void*)r10, 0x7C) = v48;
                                        At<void*>(frame, 0x58) = (u8*)r10 + 0x10;
                                        At<u64>(frame, 0x60) = r10;
                                        u64 v49 = (u64)(s32)At<u32>(a5, 0x0);
                                        u32 v50 = (u32)At<u8>(a5, 0x4);
                                        u64 m32;
                                        if (v50 != 0) {
                                            u64 v51 = (u64)(s32)At<u32>(a5, 0x414);
                                            if (!((u64)(u64)((u8*)v49 + 0x1) <= v51)) {
                                                u64 t24 = (u64)(v51 << 1);
                                                m32 = t24;
                                                goto tail13;
                                            }
                                        } else {
                                            if ((u64)(u64)((u8*)v49 + 0x1) > 0x40ull) {
                                                m32 = 0x80;
                                                goto tail13;
                                            }
                                        }
                                        goto tail14;
                                        tail13:;
                                        {
                                            u64 t25 = (u64)((m32 > 0x1ull) ? m32 : 0x0ull + 1);
                                            u64 l4 = t25;
                                            for (;;) {
                                                u64 t26 = (u64)(l4 << 1);
                                                if (l4 < (u64)(u64)((u8*)v49 + 0x1)) {
                                                    l4 = t26;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            Fn_710054537C(a5, l4);
                                        }
                                        tail14:;
                                        Pair2 p13 = Fn_71003B7A94(a5, (frame + 0x58));
                                        u64 r13 = p13.x;
                                        u64 y13 = p13.y;
                                        u64 v52 = At<u64>(frame, 0x60);
                                        u32 m41;
                                        for (;;) {
                                            u32 t27 = __atomic_load_n((u32*)((u8*)v52 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t28 = (u32)(t27 - 0x1u);
                                            u32 t29 = t27;
                                            u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v52 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t30 != 0) {
                                                continue;
                                            } else {
                                                m41 = t28;
                                                break;
                                            }
                                        }
                                        u64 m47;
                                        if ((s32)m41 > (s32)0x0u) {
                                            m47 = y13;
                                        } else {
                                            u64 v53 = At<u64>(frame, 0x60);
                                            u64 v54 = At<u64>((void*)v53, 0x0);
                                            u64 v55 = At<u64>((void*)v54, 0x8);
                                            Pair2 p14 = ((Pair2 (*)(u64))v55)(v53);
                                            u64 r14 = p14.x;
                                            u64 y14 = p14.y;
                                            m47 = y14;
                                        }
                                        m49 = m47;
                                        m50 = a5;
                                    }
                                    tail12:;
                                    m52 = m49;
                                    m53 = m50;
                                }
                                m55 = m52;
                                m56 = m53;
                            }
                            m57 = m55;
                            m58 = m56;
                            goto tail0;
                        }
                    }
                }
                tail0:;
                {
                    u64 v56 = At<u64>((void*)l1, 0x68);
                    if (v56 != 0) {
                        u64 nl0 = m57;
                        u64 nl1 = v56;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m60 = m58;
                        break;
                    }
                }
            }
            m63 = m60;
        }
        m67 = m63;
    }
    u32 v57 = At<u32>((void*)m67, 0x0);
    u32 t31 = (u32)((v57 != 0x0u) ? 1 : 0);
    return t31;
}
