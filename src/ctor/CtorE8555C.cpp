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

u64 Fn_7100E82020(u64, u64) __asm__("Fn_7100E82020");
void Fn_GetE85698(u64, void*, u64, u64) __asm__("_Z9GetE85698P9ObjE85698Phmm");
Result Fn_Owner50B840_Find(u64, u64) __asm__("_ZNK11Owner50B8404FindERK9Key50B840");

struct ObjE8555C {
    u8 mData[1];
};

u32 Fn_7100E8555C(ObjE8555C* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100E8555C");

// 0x7100E8555C
u32 Fn_7100E8555C(ObjE8555C* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0x10);
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    u32 m48;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = (u64)(u64)self;
    for (;;) {
    cont0:;
        u64 v3 = At<u64>((void*)v2, 0x7F5E8);
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x0);
        if ((u32)v4 == 0) {
            u64 v5 = At<u64>((void*)l2, 0x78);
            u64 t1 = (u64)(l2 + 0x3CD0ull);
            u64 t2 = (u64)((v5 != 0x0ull) ? (u64)(u64)((u8*)v5 + 0xC8) : t1);
            new ((frame + 0x0)) Result(Fn_Owner50B840_Find(v1, t2));
            u64 v6 = At<u64>(frame, 0x0);
            u64 v7 = At<u64>(frame, 0x8);
            u32 m1;
            for (;;) {
                u32 t3 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t4 = (u32)(t3 - 0x1u);
                u32 t5 = t3;
                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t6 != 0) {
                    continue;
                } else {
                    m1 = t4;
                    break;
                }
            }
            u64 m6;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v8 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                u64 r1 = ((u64 (*)(u64))v10)(v8);
                m6 = r1;
            } else {
                m6 = 0x0;
            }
            if (v6 != 0) {
                u64 nl1 = m6;
                u64 nl2 = v6;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m48 = 0x0;
                break;
            }
        } else {
            u64 v11 = At<u64>((void*)v3, 0x4800);
            u64 t7 = (u64)(v4 + (v4 << 2));
            u64 t8 = (u64)(t7 << 3);
            u64 v12 = At<u64>((void*)l2, 0x10);
            u64 l3 = (u64)(u64)(u8*)v11 + 0x18;
            u64 l4 = t8;
            for (;;) {
                u64 v13 = At<u64>((void*)l3, -0x18);
                if (v13 == v12) {
                    u64 v14 = At<u64>((void*)l3, -0x10);
                    u64 v15 = At<u64>((void*)l2, 0x18);
                    if (v14 != v15) {
                        u64 t9 = (u64)(l4 - 0x28ull);
                        if (l4 != 0x28ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x28;
                            u64 nl4 = t9;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            u64 v16 = At<u64>((void*)l2, 0x78);
                            u64 t10 = (u64)(l2 + 0x3CD0ull);
                            u64 t11 = (u64)((v16 != 0x0ull) ? (u64)(u64)((u8*)v16 + 0xC8) : t10);
                            new ((frame + 0x0)) Result(Fn_Owner50B840_Find(v1, t11));
                            u64 v17 = At<u64>(frame, 0x0);
                            u64 v18 = At<u64>(frame, 0x8);
                            u32 m12;
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 - 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    m12 = t13;
                                    break;
                                }
                            }
                            u64 m17;
                            if ((s32)m12 <= (s32)0x0u) {
                                u64 v19 = At<u64>(frame, 0x8);
                                u64 v20 = At<u64>((void*)v19, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x8);
                                u64 r3 = ((u64 (*)(u64))v21)(v19);
                                m17 = r3;
                            } else {
                                m17 = 0x0;
                            }
                            if (v17 != 0) {
                                u64 nl1 = m17;
                                u64 nl2 = v17;
                                l1 = nl1;
                                l2 = nl2;
                                goto cont0;
                            } else {
                                m48 = 0x0;
                                goto brk0;
                            }
                        }
                    } else {
                        u64 r4 = Fn_7100E82020(l3, a2);
                        if ((u64)(r4 & 0xFF00000000ull) != 0) {
                            Fn_GetE85698(l2, a1, a2, a3);
                            m48 = 0x1;
                            goto brk0;
                        } else {
                            u64 v22 = At<u64>((void*)l2, 0x78);
                            u64 t17 = (u64)((u64)(u64)((u8*)v22 + 0xC8));
                            if (!((v22 != 0x0ull)))  // warm 100
                                t17 = (u64)((u64)((u64)(l2 + 0x3CD0ull)));  // warm 100
                            new ((frame + 0x0)) Result(Fn_Owner50B840_Find(v1, t17));
                            u64 v23 = At<u64>(frame, 0x0);
                            u64 v24 = At<u64>(frame, 0x8);
                            u32 m23;
                            for (;;) {
                                u32 t18 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t19 = (u32)(t18 - 0x1u);
                                u32 t20 = t18;
                                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t21 != 0) {
                                    continue;
                                } else {
                                    m23 = t19;
                                    break;
                                }
                            }
                            u64 m28;
                            if ((s32)m23 <= (s32)0x0u) {
                                u64 v25 = At<u64>(frame, 0x8);
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x8);
                                u64 r7 = ((u64 (*)(u64))v27)(v25);
                                m28 = r7;
                            } else {
                                m28 = 0x0;
                            }
                            if (v23 != 0) {
                                u64 nl1 = m28;
                                u64 nl2 = v23;
                                l1 = nl1;
                                l2 = nl2;
                                goto cont0;
                            } else {
                                m48 = 0x0;
                                goto brk0;
                            }
                        }
                    }
                } else {
                    u64 t22 = (u64)(l4 - 0x28ull);
                    if (l4 != 0x28ull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x28;
                        u64 nl4 = t22;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        u64 v28 = At<u64>((void*)l2, 0x78);
                        u64 t23 = (u64)(l2 + 0x3CD0ull);
                        u64 t24 = (u64)((v28 != 0x0ull) ? (u64)(u64)((u8*)v28 + 0xC8) : t23);
                        new ((frame + 0x0)) Result(Fn_Owner50B840_Find(v1, t24));
                        u64 v29 = At<u64>(frame, 0x0);
                        u64 v30 = At<u64>(frame, 0x8);
                        u32 m34;
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 - 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                m34 = t26;
                                break;
                            }
                        }
                        u64 m39;
                        if ((s32)m34 <= (s32)0x0u) {
                            u64 v31 = At<u64>(frame, 0x8);
                            u64 v32 = At<u64>((void*)v31, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x8);
                            u64 r9 = ((u64 (*)(u64))v33)(v31);
                            m39 = r9;
                        } else {
                            m39 = 0x0;
                        }
                        if (v29 != 0) {
                            u64 nl1 = m39;
                            u64 nl2 = v29;
                            l1 = nl1;
                            l2 = nl2;
                            goto cont0;
                        } else {
                            m48 = 0x0;
                            goto brk0;
                        }
                    }
                }
            }
        }
    }
    brk0:;
    return m48;
}
