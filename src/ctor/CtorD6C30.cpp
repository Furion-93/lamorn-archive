// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238D0[];  // GOT entry 0x71018238D0
void Fn_71000D6E70(u64, u64) __asm__("Fn_71000D6E70");
void Fn_71000D6EA4(void*) __asm__("Fn_71000D6EA4");
void Fn_71000D6EF0(u64, void*) __asm__("Fn_71000D6EF0") NOCAPTURE;
u64 Fn_71000D6F74(void*, void*, void*) __asm__("Fn_71000D6F74");
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et") NOCAPTURE;
Pair2 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev") NOCAPTURE;
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void LockMutex(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(u64, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD6C30 {
    u8 mPad00[0x3030];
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
    u64 t0 = (u64)((u64)self + 0x7480ull);
    LockMutex(t0);
    u64 v0 = (u64)(s32)self->mUnk3030;
    void* m15;
    u64 m40;
    if ((u32)v0 == 0) {
        m15 = a1;
        goto tail0;
    }
    {
        u8* v1 = (u8*)self->mUnk3038;
        f32 v2 = At<f32>(a1, 0x18);
        f32 v3 = At<f32>(a1, 0x1C);
        f32 v4 = At<f32>(a1, 0x20);
        u32 v5 = At<u32>(a1, 0);
        u32 v6 = At<u32>(a1, 0x4);
        u32 v7 = At<u32>(a1, 0x8);
        u32 v8 = At<u32>(a1, 0xC);
        u32 v9 = At<u32>(a1, 0x10);
        u32 v10 = At<u32>(a1, 0x14);
        u32 v11 = At<u32>(a1, 0x24);
        u32 v12 = At<u32>(a1, 0x28);
        u32 m5;
        u64 l0 = (u64)v1 + 0x8;
        u64 l1 = v0 << 4;
        for (;;) {
            u64 v13 = At<u64>((void*)l0, -8);
            if (At<u32>((void*)v13, 0x8) != v5) {
                goto tail1;
            } else {
                if (At<u32>((void*)v13, 0xC) != v6) {
                    goto tail1;
                } else {
                    if (At<u32>((void*)v13, 0x10) != v7) {
                        goto tail1;
                    } else {
                        if (At<u32>((void*)v13, 0x14) != v8) {
                            goto tail1;
                        } else {
                            if (At<u32>((void*)v13, 0x18) != v9) {
                                goto tail1;
                            } else {
                                if (At<u32>((void*)v13, 0x1C) != v10) {
                                    goto tail1;
                                } else {
                                    if (At<f32>((void*)v13, 0x20) != v2) {
                                        goto tail1;
                                    } else {
                                        if (At<f32>((void*)v13, 0x24) != v3) {
                                            goto tail1;
                                        } else {
                                            if (At<f32>((void*)v13, 0x28) != v4) {
                                                goto tail1;
                                            } else {
                                                if (At<u32>((void*)v13, 0x2C) != v11) {
                                                    goto tail1;
                                                } else {
                                                    if (At<u32>((void*)v13, 0x30) != v12) {
                                                        goto tail1;
                                                    } else {
                                                        u32 v25 = (u32)At<u8>(a1, 0x2C);
                                                        u32 v26 = (u32)At<u8>((void*)v13, 0x40);
                                                        if (v26 == v25) {
                                                            u64 v27 = At<u64>((void*)l0, 0);
                                                            ret.mUnk00 = v13;
                                                            ret.mUnk08 = v27;
                                                            for (;;) {
                                                                u32 t2 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t3 = (u32)(t2 + 1);
                                                                u32 t4 = t2;
                                                                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t5 == 0) {
                                                                    break;
                                                                }
                                                            }
                                                            m5 = v26;
                                                            break;
                                                        }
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
            tail1:;
            {
                u64 t6 = l1 - 0x10ull;
                if (l1 != 0x10ull) {
                    l0 = (u64)(u8*)l0 + 0x10;
                    l1 = t6;
                    continue;
                }
                m15 = a1;
                goto tail0;
            }
        }
        m40 = (u64)m5;
        goto tail5;
    }
    tail0:;
    {
        Fn_AllocFlagsScope_C1Et((loc8 + 0x16), 0x100);
        u64 r2 = AllocTagged(0x88, 2, 1, 8, kAllocTag, G_710139F555);
        At<u32>((void*)r2, 0x8) = 1;
        At<void*>((void*)r2, 0) = ((u8*)((u64)Got_71018238D0)) + 0x10;
        Fn_71000D6EA4((u8*)r2 + 0x10);
        At<void*>(loc8, 0) = (u8*)r2 + 0x10;
        At<u64>(loc8, 0x8) = r2;
        u64 r4 = Fn_71000D6F74((u8*)r2 + 0x10, self, m15);
        u64 m22;
        u64 m24;
        if ((((u32)r4 >> 0) & 1) == 0) {
            m22 = (u64)Got_7101822E08;
            m24 = 0;
        } else {
            u64 t7 = (u64)((u64)self + 0x3030ull);
            Fn_71000D6E70(t7, 1);
            Fn_71000D6EF0(t7, (loc8 + 0));
            u64 v30 = At<u64>(loc8, 0);
            m22 = At<u64>(loc8, 0x8);
            m24 = v30;
        }
        ret.mUnk00 = m24;
        ret.mUnk08 = m22;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)m22 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 + 1);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m22 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 == 0) {
                break;
            }
        }
        u8* v32 = At<u8*>(loc8, 0x8);
        u32 m28;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)(v32 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 - 1);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(v32 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 == 0) {
                m28 = t13;
                break;
            }
        }
        if ((s32)m28 <= 0) {
            u64 v33 = At<u64>(loc8, 0x8);
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v33, 0), 0x8)))(v33);
        }
        Pair2 p8 = Fn_AllocFlagsScope_D1Ev((loc8 + 0x16));
        u64 r8 = p8.x;
        m40 = p8.y;
    }
    tail5:;
    UnlockMutex(t0, m40);
    return ret;
}
