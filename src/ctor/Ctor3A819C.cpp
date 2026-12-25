// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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
extern u8 G_71017846D8[] __asm__("g_71017846D8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 Got_7101823A28[];  // GOT entry 0x7101823A28
Pair2 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
Result Fn_71003ABF20(void*) __asm__("Fn_71003ABF20");
Pair2 Fn_71003ABFD8(void*, u64) __asm__("Fn_71003ABFD8");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadU32x6(void*, void*) __asm__("_Z9ReadU32x6PjR12CInputStream");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3A819C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x24];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_71003A819C(Obj3A819C* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71003A819C");

// 0x71003A819C
void Fn_71003A819C(Obj3A819C* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(loc8, 0x0);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    self->mUnk00 = t2;
    Fn_ReadU32x6((u8*)self + 0x4, a1);
    At<void*>(loc8, 0x0) = a1;
    At<u64>(self, 0x20) = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    Pair2 p2 = Fn_memcpy((loc8 + 0x8), a2, 0x30);
    u64 y2 = p2.y;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc8, 0x38) = a3;
    At<u32>(loc8, 0x44) = 0x0;
    u32 m13;
    if (v7 == 0) {
        Pair2 p3 = Fn_CInputStream_Read(a1, (loc8 + 0x44), 0x4, 0x0);
        u64 y3 = p3.y;
        u32 v8 = At<u32>(loc8, 0x44);
        m13 = v8;
    } else {
        u64 v9 = At<u64>(a1, 0x20);
        u64 v10 = At<u64>(a1, 0x8);
        u64 t3 = (u64)((u8*)v9) + v10;
        u32 v11 = At<u32>((void*)t3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
        u64 v12 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
        m13 = v11;
    }
    u32 v13 = At<u32>(a1, 0x38);
    u32 m14;
    if (v13 == 0) {
        u32 t4 = (u32)__builtin_bswap32(m13);
        m14 = t4;
    } else {
        m14 = m13;
    }
    u32 v14 = At<u32>(self, 0x24);
    if (v14 < m14) {
        u64 t5 = (u64)((u64)((s64)(u64)((u64)m14 << 32) >> 32) << 4);
        Pair2 p4 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        u64 v15 = self->mUnk28;
        u64 v16 = (u64)(s32)At<u32>(self, 0x20);
        u64 m26;
        if ((u32)v16 != 0) {
            u64 t6 = (u64)(v15 + (v16 << 4));
            u64 v17 = G_7101822E08;
            u64 l0 = r4;
            u64 l1 = v15;
            for (;;) {
                u64 v18 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v18;
                u64 v19 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v19;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = v17;
                for (;;) {
                    u32 t7 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t8 = (u32)(t7 + 0x1u);
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l1 + 0x10) != t6) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v20 = self->mUnk28;
            u64 v21 = (u64)(s32)At<u32>(self, 0x20);
            u64 m24;
            if ((u32)v21 == 0) {
                m24 = v20;
            } else {
                u64 t11 = (u64)(v20 + (v21 << 4));
                u64 l3 = v20;
                for (;;) {
                    u64 v22 = At<u64>((void*)l3, 0x8);
                    u32 m20;
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 - 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            m20 = t13;
                            break;
                        }
                    }
                    if (!((s32)m20 > (s32)0x0u)) {
                        u64 v23 = At<u64>((void*)l3, 0x8);
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        Pair2 p5 = ((Pair2 (*)(u64))v25)(v23);
                        u64 y5 = p5.y;
                    }
                    if ((u64)((u64)l3 + 0x10) != t11) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v26 = self->mUnk28;
                m24 = v26;
            }
            m26 = m24;
        } else {
            m26 = v15;
        }
        if (m26 != 0) {
            HeapFree((void*)m26);
        }
        self->mUnk28 = r4;
        At<u32>(self, 0x24) = m14;
    }
    if ((s32)m14 >= (s32)0x1u) {
        u64 v33 = G_7101822E08;
        u64 v34 = (u64)Got_7101823A28;
        u64 l5 = 0x0;
        for (;;) {
            u32 v35 = At<u32>(a1, 0x38);
            u32 m38;
            if (v35 == 0) {
                Pair2 p7 = Fn_71001024D4(a1);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                u32 t21 = (u32)__builtin_bswap32((u32)r7);
                m38 = t21;
            } else {
                u32 v36 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc8, 0x44) = 0x0;
                u32 m35;
                if (v36 == 0) {
                    Pair2 p8 = Fn_CInputStream_Read(a1, (loc8 + 0x44), 0x4, 0x0);
                    u64 y8 = p8.y;
                    u32 v37 = At<u32>(a1, 0x38);
                    u32 v38 = At<u32>(loc8, 0x44);
                    u32 m33;
                    if (v37 != 0) {
                        m33 = v38;
                    } else {
                        u32 t22 = (u32)__builtin_bswap32(v38);
                        m33 = t22;
                    }
                    m35 = m33;
                } else {
                    u64 v39 = At<u64>(a1, 0x20);
                    u64 v40 = At<u64>(a1, 0x8);
                    u64 t23 = (u64)((u8*)v39) + v40;
                    u32 v41 = At<u32>((void*)t23, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
                    u64 v42 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
                    m35 = v41;
                }
                m38 = m35;
            }
            u64 v43 = (u64)(s32)At<u32>((void*)v34, 0x0);
            u64 m51;
            u64 m53;
            if ((u32)v43 == 0) {
                for (;;) {
                    u32 t24 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t25 = (u32)(t24 + 0x1u);
                    u32 t26 = t24;
                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t27 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                m51 = v33;
                m53 = 0x0;
            } else {
                u64 t28 = (u64)(v34 + (v43 << 4));
                u64 t29 = (u64)(t28 + 0x8ull);
                u64 m47;
                u64 m49;
                u64 l6 = (u64)((u64)v34 + 0x8);
                for (;;) {
                cont6:;
                    u64 v44 = At<u64>((void*)l6, 0x8);
                    if (v44 == 0) {
                        if ((u64)((u64)l6 + 0x10) != t29) {
                            l6 = (u64)((u64)l6 + 0x10);
                            continue;
                        } else {
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 + 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m47 = v33;
                            m49 = 0x0;
                            break;
                        }
                    } else {
                        u64 v45 = At<u64>((void*)l6, 0x0);
                        u64 t34 = (u64)(v44 + (v44 << 1));
                        u64 t35 = (u64)(t34 << 3);
                        u8* l7 = (u8*)v45 + 0x10;
                        u8* e8 = (u8*)((u64)(l7 + (t35)));
                        for (;;) {
                            u32 v46 = At<u32>(l7, -0x10);
                            if (v46 == m38) {
                                u64 v47 = At<u64>(l7, -0x8);
                                u64 v48 = At<u64>(l7, 0x0);
                                Pair2 p9 = ((Pair2 (*)(void*, u64))v47)((loc8 + 0x0), v48);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                if (r9 == 0) {
                                    for (;;) {
                                        u32 t36 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t37 = (u32)(t36 + 0x1u);
                                        u32 t38 = t36;
                                        u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t39 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m47 = v33;
                                    m49 = 0x0;
                                    goto brk6;
                                } else {
                                    Pair2 p10 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    At<void*>((void*)r10, 0x0) = G_71017846D8;
                                    At<u64>((void*)r10, 0x10) = r9;
                                    At<u32>((void*)r10, 0x8) = 0x1;
                                    m47 = r10;
                                    m49 = r9;
                                    goto brk6;
                                }
                            } else {
                                u8* nl7 = l7 + 0x18;
                                if (nl7 != e8) {
                                    l7 = nl7;
                                    continue;
                                } else {
                                    if ((u64)((u64)l6 + 0x10) != t29) {
                                        l6 = (u64)((u64)l6 + 0x10);
                                        goto cont6;
                                    } else {
                                        for (;;) {
                                            u32 t41 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t42 = (u32)(t41 + 0x1u);
                                            u32 t43 = t41;
                                            u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t44 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m47 = v33;
                                        m49 = 0x0;
                                        goto brk6;
                                    }
                                }
                            }
                        }
                    }
                }
                brk6:;
                m51 = m47;
                m53 = m49;
            }
            u32 v49 = At<u32>(self, 0x20);
            u32 v50 = At<u32>(self, 0x24);
            u32 m57;
            u64 m55;
            if ((s32)v49 >= (s32)v50) {
                u32 t45 = (u32)(v50 << 1);
                At<u64>(loc0, 0x0) = m51;
                u32 t46 = (u32)((v50 == 0x0u) ? 0x4u : t45);
                u64 t47 = (u64)(s32)t46;
                Pair2 p11 = Fn_71003ABFD8((u8*)self + 0x20, t47);
                u64 y11 = p11.y;
                u64 v51 = At<u64>(loc0, 0x0);
                u32 v52 = At<u32>(self, 0x20);
                m57 = v52;
                m55 = v51;
            } else {
                m57 = v49;
                m55 = m51;
            }
            u64 v53 = self->mUnk28;
            u32 t48 = (u32)(m57 + 0x1u);
            At<u32>(self, 0x20) = t48;
            u64 t49 = (u64)(v53 + ((u64)(s32)m57 << 4));
            At<u64>((void*)t49, 0x0) = m53;
            At<u64>((void*)t49, 0x8) = m55;
            for (;;) {
                u32 t50 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                u32 t51 = (u32)(t50 + 0x1u);
                u32 t52 = t50;
                u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t53 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m61;
            for (;;) {
                u32 t54 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                u32 t55 = (u32)(t54 - 0x1u);
                u32 t56 = t54;
                u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t57 != 0) {
                    continue;
                } else {
                    m61 = t55;
                    break;
                }
            }
            if (!((s32)m61 > (s32)0x0u)) {
                u64 v54 = At<u64>((void*)v33, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x8);
                Pair2 p12 = ((Pair2 (*)(u64))v55)(v33);
                u64 y12 = p12.y;
            }
            u32 t58 = (u32)((u32)l5 + 0x1u);
            if (t58 == m14) {
                break;
            } else {
                u64 nl5 = (u64)t58;
                l5 = nl5;
                continue;
            }
        }
    }
    u32 v56 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc8, 0x0) = 0x0;
    u32 m72;
    if (v56 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
        u32 v57 = (u32)At<u8>(loc8, 0x0);
        m72 = v57;
    } else {
        u64 v58 = At<u64>(a1, 0x20);
        u64 v59 = At<u64>(a1, 0x8);
        u64 t59 = (u64)((u8*)v58) + v59;
        u32 v60 = (u32)At<u8>((void*)t59, 0x0);
        At<void*>(a1, 0x8) = (u8*)v59 + 0x1;
        u64 v61 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v61 + 0x1;
        m72 = v60;
    }
    if (m72 != 0) {
        new ((loc8 + 0x0)) Result(Fn_71003ABF20(a1));
        u64 v62 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v63 = self->mUnk30;
        if (!(v63 == v62)) {
            self->mUnk30 = v62;
            if (!(v63 == 0)) {
                u64 v64 = At<u64>((void*)v63, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x8);
                ((void (*)(u64))v65)(v63);
                u64 v66 = At<u64>(loc8, 0x0);
                if (!(v66 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v67 = At<u64>((void*)v66, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x8);
                    ((void (*)(u64))v68)(v66);
                }
            }
        }
    }
}
