// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238D0[];  // GOT entry 0x71018238D0
void Fn_71000D6E70(u64, u64) __asm__("Fn_71000D6E70");
void Fn_71000D6EA4(void*) __asm__("Fn_71000D6EA4");
void Fn_71000D6EF0(u64, void*) __asm__("Fn_71000D6EF0") NOCAPTURE;
u64 Fn_71000D6F74(void*, void*, void*) __asm__("Fn_71000D6F74");
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et") NOCAPTURE;
Pair2 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev") NOCAPTURE;
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_8(u64, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD6C30 {
    u8 mPad0[0x3030];
    u32 mUnk3030;  // 0x3030
    u8 mPad3034[0x4];
    u64 mUnk3038;  // 0x3038
};

struct RetD6C30 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetD6C30 Fn_71000D6C30(ObjD6C30* self, u8* a1) __asm__("Fn_71000D6C30");

// 0x71000D6C30
RetD6C30 Fn_71000D6C30(ObjD6C30* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    RetD6C30 ret;
    u64 t0 = (u64)((u64)(u64)self + 0x7480ull);
    Fn_nn_os(t0);
    u64 v0 = (u64)(s32)self->mUnk3030;
    void* m15;
    u64 m40;
    if ((u32)v0 == 0) {
        m15 = a1;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk3038;
        u64 t1 = (u64)(v0 << 4);
        f32 v2 = At<f32>(a1, 0x18);
        f32 v3 = At<f32>(a1, 0x1C);
        f32 v4 = At<f32>(a1, 0x20);
        u32 v5 = At<u32>(a1, 0x0);
        u32 v6 = At<u32>(a1, 0x4);
        u32 v7 = At<u32>(a1, 0x8);
        u32 v8 = At<u32>(a1, 0xC);
        u32 v9 = At<u32>(a1, 0x10);
        u32 v10 = At<u32>(a1, 0x14);
        u32 v11 = At<u32>(a1, 0x24);
        u32 v12 = At<u32>(a1, 0x28);
        u32 m5;
        u64 l0 = (u64)(u64)(u8*)v1 + 0x8;
        u64 l1 = t1;
        for (;;) {
            u64 v13 = At<u64>((void*)l0, -0x8);
            u32 v14 = At<u32>((void*)v13, 0x8);
            if (v14 != v5) {
                goto tail1;
            } else {
                u32 v15 = At<u32>((void*)v13, 0xC);
                if (v15 != v6) {
                    goto tail1;
                } else {
                    u32 v16 = At<u32>((void*)v13, 0x10);
                    if (v16 != v7) {
                        goto tail1;
                    } else {
                        u32 v17 = At<u32>((void*)v13, 0x14);
                        if (v17 != v8) {
                            goto tail1;
                        } else {
                            u32 v18 = At<u32>((void*)v13, 0x18);
                            if (v18 != v9) {
                                goto tail1;
                            } else {
                                u32 v19 = At<u32>((void*)v13, 0x1C);
                                if (v19 != v10) {
                                    goto tail1;
                                } else {
                                    f32 v20 = At<f32>((void*)v13, 0x20);
                                    if (!(v20 == v2)) {
                                        goto tail1;
                                    } else {
                                        f32 v21 = At<f32>((void*)v13, 0x24);
                                        if (!(v21 == v3)) {
                                            goto tail1;
                                        } else {
                                            f32 v22 = At<f32>((void*)v13, 0x28);
                                            if (!(v22 == v4)) {
                                                goto tail1;
                                            } else {
                                                u32 v23 = At<u32>((void*)v13, 0x2C);
                                                if (v23 != v11) {
                                                    goto tail1;
                                                } else {
                                                    u32 v24 = At<u32>((void*)v13, 0x30);
                                                    if (v24 != v12) {
                                                        goto tail1;
                                                    } else {
                                                        u32 v25 = (u32)At<u8>(a1, 0x2C);
                                                        u32 v26 = (u32)At<u8>((void*)v13, 0x40);
                                                        if (v26 == v25) {
                                                            u64 v27 = At<u64>((void*)l0, 0x0);
                                                            ret.mUnk00 = v13;
                                                            ret.mUnk08 = v27;
                                                            for (;;) {
                                                                u32 t2 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t3 = (u32)(t2 + 0x1u);
                                                                u32 t4 = t2;
                                                                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t5 != 0) {
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            m5 = v26;
                                                            break;
                                                        } else {
                                                            goto tail1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                u64 t6 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m15 = a1;
                    goto tail0;
                }
            }
        }
        m40 = (u64)m5;
        goto tail5;
    }
    tail0:;
    {
        Fn_AllocFlagsScope_C1Et((loc8 + 0x16), 0x100);
        u64 r2 = Fn_AllocTagged(0x88, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        At<u32>((void*)r2, 0x8) = 0x1;
        u64 v28 = (u64)Got_71018238D0;
        At<void*>((void*)r2, 0x0) = (u8*)v28 + 0x10;
        Fn_71000D6EA4((u8*)r2 + 0x10);
        At<void*>(loc8, 0x0) = (u8*)r2 + 0x10;
        At<u64>(loc8, 0x8) = r2;
        u64 r4 = Fn_71000D6F74((u8*)r2 + 0x10, self, m15);
        u64 m22;
        u64 m24;
        if ((((u32)r4 >> 0) & 1) == 0) {
            u64 v29 = (u64)Got_7101822E08;
            m22 = v29;
            m24 = 0x0;
        } else {
            u64 t7 = (u64)((u64)(u64)self + 0x3030ull);
            Fn_71000D6E70(t7, 0x1);
            Fn_71000D6EF0(t7, (loc8 + 0x0));
            u64 v30 = At<u64>(loc8, 0x0);
            u64 v31 = At<u64>(loc8, 0x8);
            m22 = v31;
            m24 = v30;
        }
        ret.mUnk00 = m24;
        ret.mUnk08 = m22;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)m22 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 + 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m22 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v32 = At<u64>(loc8, 0x8);
        u32 m28;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 - 0x1u);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            } else {
                m28 = t13;
                break;
            }
        }
        if ((s32)m28 <= (s32)0x0u) {
            u64 v33 = At<u64>(loc8, 0x8);
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v33);
        }
        Pair2 p8 = Fn_AllocFlagsScope_D1Ev((loc8 + 0x16));
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        m40 = y8;
    }
    tail5:;
    Fn_nn_os_8(t0, m40);
    return ret;
}
