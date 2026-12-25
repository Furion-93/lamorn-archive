// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitSettings124F830(void*) __asm__("_Z19InitSettings124F830P15Settings124F830");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1F428C {
    u8 mData[1];
};

Pair2 Fn_71001F428C(Obj1F428C* self, u8* a1) __asm__("Fn_71001F428C");

// 0x71001F428C
Pair2 Fn_71001F428C(Obj1F428C* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x38);
    if (v2 == 0) {
        u64 v3 = At<u64>((void*)v0, 0x30);
        if (v3 != 0) {
            if (((v1 >> 31) & 1) != 0) {
                Fn_memset((frame + 0x8), 0x0, 0x78);
                Fn_InitSettings124F830((frame + 0x8));
                u64 v4 = At<u64>(frame, 0x20);
                if (v4 != 0) {
                    u32 m2;
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 - 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            m2 = (u32)(t0 != 0x1u);
                            break;
                        }
                    }
                    if (!(m2 != 0)) {
                        u64 v5 = At<u64>(frame, 0x20);
                        Fn_Free(v5);
                    }
                }
                return Pair2{0x0, (u64)(u64)(frame + 0x8)};
            } else {
                u32 v6 = At<u32>((void*)v3, 0x38);
                if ((s32)v1 >= (s32)v6) {
                    Fn_memset((frame + 0x8), 0x0, 0x78);
                    Fn_InitSettings124F830((frame + 0x8));
                    u64 v7 = At<u64>(frame, 0x20);
                    if (v7 != 0) {
                        u32 m17;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 - 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                m17 = (u32)(t4 != 0x1u);
                                break;
                            }
                        }
                        if (!(m17 != 0)) {
                            u64 v8 = At<u64>(frame, 0x20);
                            Fn_Free(v8);
                        }
                    }
                    return Pair2{0x0, (u64)(u64)(frame + 0x8)};
                } else {
                    u64 v9 = At<u64>((void*)v3, 0x40);
                    u64 t8 = (u64)(v9 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0x58u);
                    return Pair2{t8, 0x0};
                }
            }
        } else {
            Fn_memset((frame + 0x8), 0x0, 0x78);
            Fn_InitSettings124F830((frame + 0x8));
            u64 v10 = At<u64>(frame, 0x20);
            if (v10 != 0) {
                u32 m32;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m32 = (u32)(t9 != 0x1u);
                        break;
                    }
                }
                if (!(m32 != 0)) {
                    u64 v11 = At<u64>(frame, 0x20);
                    Fn_Free(v11);
                }
            }
            return Pair2{0x0, (u64)(u64)(frame + 0x8)};
        }
    } else {
        if (((v1 >> 31) & 1) != 0) {
            Fn_memset((frame + 0x8), 0x0, 0x78);
            Fn_InitSettings124F830((frame + 0x8));
            u64 v12 = At<u64>(frame, 0x20);
            if (v12 != 0) {
                u32 m47;
                for (;;) {
                    u32 t13 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)(t13 - 0x1u);
                    u32 t15 = t13;
                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t16 != 0) {
                        continue;
                    } else {
                        m47 = (u32)(t13 != 0x1u);
                        break;
                    }
                }
                if (!(m47 != 0)) {
                    u64 v13 = At<u64>(frame, 0x20);
                    Fn_Free(v13);
                }
            }
            return Pair2{0x0, (u64)(u64)(frame + 0x8)};
        } else {
            u32 v14 = At<u32>((void*)v2, 0x28);
            if ((s32)v1 >= (s32)v14) {
                Fn_memset((frame + 0x8), 0x0, 0x78);
                Fn_InitSettings124F830((frame + 0x8));
                u64 v15 = At<u64>(frame, 0x20);
                if (v15 != 0) {
                    u32 m62;
                    for (;;) {
                        u32 t17 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t18 = (u32)(t17 - 0x1u);
                        u32 t19 = t17;
                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t20 != 0) {
                            continue;
                        } else {
                            m62 = (u32)(t17 != 0x1u);
                            break;
                        }
                    }
                    if (!(m62 != 0)) {
                        u64 v16 = At<u64>(frame, 0x20);
                        Fn_Free(v16);
                    }
                }
                return Pair2{0x0, (u64)(u64)(frame + 0x8)};
            } else {
                u64 v17 = At<u64>((void*)v2, 0x30);
                u64 t21 = (u64)(v17 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0x78u);
                return Pair2{0x0, t21};
            }
        }
    }
}
