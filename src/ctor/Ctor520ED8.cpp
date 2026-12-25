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

Pair2 Fn_71002AD0E0(void*, void*, u64) __asm__("Fn_71002AD0E0");
Result Fn_71005210C0(u64, void*) __asm__("Fn_71005210C0");
Result Fn_SharedList43BB00_Find(u64, u64) __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00");

struct Obj520ED8 {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
};

u32 Get520ED8(Obj520ED8* self, u8* a1);

// 0x7100520ED8
u32 Get520ED8(Obj520ED8* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = self->mUnk78;
    u64 t2 = (u64)((u64)(u64)((u8*)v1 + 0xC8));
    if (!((v1 != 0x0ull)))  // cold
        t2 = (u64)((u64)((u64)((u64)(u64)self + 0x3CD0ull)));  // cold
    new ((loc10 + 0x0)) Result(Fn_SharedList43BB00_Find(v0, t2));
    u64 v2 = At<u64>(loc10, 0x0);
    Pair2 p1 = Fn_71002AD0E0(a1, (u8*)self + 0x10, v2);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u32 m17;
    if (r1 == 0) {
        m17 = 0x1;
    } else {
        u64 v3 = (u64)(s32)At<u32>((void*)r1, 0x70);
        u64 m16;
        if ((u32)v3 == 0) {
            m16 = 0x1;
        } else {
            u64 v4 = At<u64>((void*)r1, 0xC0);
            u64 t3 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u);
            u64 m14;
            u64 l0 = y1;
            u64 l1 = v4;
            u64 l2 = 0x1;
            for (;;) {
                u32 v5 = At<u32>((void*)l1, 0x14);
                if ((u32)(v5 + 0x1u) == 0) {
                    if ((u64)(u64)((u8*)l1 + 0x18) != t3) {
                        l1 = (u64)(u64)(u8*)l1 + 0x18;
                        continue;
                    } else {
                        m14 = l2;
                        break;
                    }
                } else {
                    u64 t4 = (u64)((u64)v5 & 0x1FFFFull);
                    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                    u64 v6 = At<u64>((void*)t6, 0x0);
                    if (v6 == 0) {
                        if ((u64)(u64)((u8*)l1 + 0x18) != t3) {
                            l1 = (u64)(u64)(u8*)l1 + 0x18;
                            continue;
                        } else {
                            m14 = l2;
                            break;
                        }
                    } else {
                        u32 v7 = At<u32>((void*)v6, 0x18);
                        if (v7 != v5) {
                            if ((u64)(u64)((u8*)l1 + 0x18) != t3) {
                                l1 = (u64)(u64)(u8*)l1 + 0x18;
                                continue;
                            } else {
                                m14 = l2;
                                break;
                            }
                        } else {
                            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                            u32 t7 = (u32)(v8 & 0x6u);
                            if (t7 != 0x2u) {
                                if ((u64)(u64)((u8*)l1 + 0x18) != t3) {
                                    l1 = (u64)(u64)(u8*)l1 + 0x18;
                                    continue;
                                } else {
                                    m14 = l2;
                                    break;
                                }
                            } else {
                                u64 v9 = At<u64>((void*)v6, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x10);
                                Pair2 p2 = ((Pair2 (*)(u64))v10)(v6);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                if ((u32)r2 != 0x83CC17AAu) {
                                    if ((u64)(u64)((u8*)l1 + 0x18) != t3) {
                                        u64 nl0 = y2;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m14 = l2;
                                        break;
                                    }
                                } else {
                                    u32 v11 = (u32)At<u8>((void*)v6, 0x1C);
                                    u32 t8 = (u32)(v11 & 0xF8u);
                                    if (t8 != 0xD8u) {
                                        if ((u64)(u64)((u8*)l1 + 0x18) != t3) {
                                            u64 nl0 = y2;
                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m14 = l2;
                                            break;
                                        }
                                    } else {
                                        u64 v12 = At<u64>((void*)v6, 0x30);
                                        new ((loc0 + 0x0)) Result(Fn_71005210C0(v0, (u8*)v12 + 0x8));
                                        u64 v13 = At<u64>(loc0, 0x0);
                                        u32 m8;
                                        u64 m9;
                                        if (v13 == 0) {
                                            m8 = 0x0;
                                            m9 = 0x0;
                                        } else {
                                            u32 v14 = At<u32>((void*)v13, 0x3DB4);
                                            u32 m5;
                                            u64 m6;
                                            if (v14 == 0x3u) {
                                                m5 = 0x1;
                                                m6 = l2;
                                            } else {
                                                u64 v15 = At<u64>((void*)v13, 0x78);
                                                u32 m2;
                                                u64 m3;
                                                if (v15 == 0) {
                                                    m2 = 0x0;
                                                    m3 = 0x0;
                                                } else {
                                                    u32 v16 = At<u32>((void*)v15, 0x4);
                                                    u32 m0;
                                                    u64 m1;
                                                    if ((s32)v16 >= (s32)0xCu) {
                                                        m0 = 0x1;
                                                        m1 = l2;
                                                    } else {
                                                        m0 = 0x0;
                                                        m1 = 0x0;
                                                    }
                                                    m2 = m0;
                                                    m3 = m1;
                                                }
                                                m5 = m2;
                                                m6 = m3;
                                            }
                                            m8 = m5;
                                            m9 = m6;
                                        }
                                        u64 v17 = At<u64>(loc0, 0x8);
                                        u32 m12;
                                        for (;;) {
                                            u32 t9 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t10 = (u32)(t9 - 0x1u);
                                            u32 t11 = t9;
                                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t12 != 0) {
                                                continue;
                                            } else {
                                                m12 = t10;
                                                break;
                                            }
                                        }
                                        if ((s32)m12 <= (s32)0x0u) {
                                            u64 v18 = At<u64>(loc0, 0x8);
                                            u64 v19 = At<u64>((void*)v18, 0x0);
                                            u64 v20 = At<u64>((void*)v19, 0x8);
                                            ((void (*)(u64))v20)(v18);
                                        }
                                        if (m8 == 0) {
                                            m14 = m9;
                                            break;
                                        } else {
                                            if ((u64)(u64)((u8*)l1 + 0x18) != t3) {
                                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                                                u64 nl2 = m9;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                m14 = m9;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m16 = m14;
        }
        u32 t13 = (u32)((u32)m16 & 0x1u);
        m17 = t13;
    }
    u64 v21 = At<u64>(loc10, 0x8);
    u32 m20;
    for (;;) {
        u32 t14 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
        u32 t15 = (u32)(t14 - 0x1u);
        u32 t16 = t14;
        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t17 != 0) {
            continue;
        } else {
            m20 = t15;
            break;
        }
    }
    if ((s32)m20 <= (s32)0x0u) {
        u64 v22 = At<u64>(loc10, 0x8);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x8);
        ((void (*)(u64))v24)(v22);
    }
    return m17;
}
