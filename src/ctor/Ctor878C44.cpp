// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A2E69C __asm__("g_7101A2E69C");
u64 Fn_71007AF650(void*, u64, u64, u64, void*, void*) __asm__("Fn_71007AF650");

struct Obj878C44 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100878C44(Obj878C44* self, u64 a1, u8* a2) __asm__("Fn_7100878C44");

// 0x7100878C44
u64 Fn_7100878C44(Obj878C44* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk38;
    u64 m14;
    if (v0 == 0) {
        m14 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk50;
        u64 m8;
        u64 l0 = (u64)(u64)(u8*)v1 + 0x14;
        u64 l1 = 0x0;
        for (;;) {
        cont0:;
            u64 t0 = (u64)(l1 * 0x7Cull);
            u64 t1 = (u64)((u8*)v1) + t0;
            u64 v2 = (u64)(s32)At<u32>((void*)t1, 0x0);
            if ((u32)v2 == 0) {
                if ((u64)(u64)((u8*)l1 + 0x1) != (u64)v0) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x7C;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m8 = (u64)(u64)self;
                    break;
                }
            } else {
                u64 v3 = At<u64>(a2, 0x0);
                u64 t2 = (u64)&((f32*)(v2))[v2];
                u64 t3 = (u64)(t2 << 2);
                u64 l2 = t3;
                u64 l3 = l0;
                for (;;) {
                    u64 v4 = At<u64>((void*)l3, -0x10);
                    if ((u8*)v4 == (u8*)v3) {
                        u64 v5 = At<u64>((void*)l3, -0x8);
                        u64 v6 = At<u64>(a2, 0x8);
                        if ((u8*)v5 == (u8*)v6) {
                            At<u8>((void*)l3, 0x0) = 0x1;
                            At<u8>(loc8, 0x44) = 0x0;
                            u32 v7 = self->mUnk18;
                            u64 v8 = self->mUnk40;
                            At<u32>(loc8, 0x10) = v7;
                            u64 t4 = (u64)(v8 + l1 * 0x14ull);
                            u32 v9 = G_7101A2E69C;
                            At<u64>(loc8, 0x0) = 0x0;
                            At<void*>(loc8, 0x8) = G_7101825338;
                            for (;;) {
                                u32 t5 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t6 = (u32)(t5 + 0x1u);
                                u32 t7 = t5;
                                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t8 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 r0 = Fn_71007AF650(self, a1, (u64)v9, t4, (loc8 + 0x0), (loc8 + 0x10));
                            u64 v10 = At<u64>(loc8, 0x8);
                            u32 m3;
                            for (;;) {
                                u32 t9 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t10 = (u32)(t9 - 0x1u);
                                u32 t11 = t9;
                                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t12 != 0) {
                                    continue;
                                } else {
                                    m3 = t10;
                                    break;
                                }
                            }
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v11 = At<u64>(loc8, 0x8);
                                u64 v12 = At<u64>((void*)v11, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x8);
                                u64 r1 = ((u64 (*)(u64))v13)(v11);
                                m8 = r1;
                                goto brk0;
                            } else {
                                m8 = r0;
                                goto brk0;
                            }
                        } else {
                            u64 t13 = (u64)(l2 - 0x14ull);
                            if (l2 != 0x14ull) {
                                u64 nl2 = t13;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                if ((u64)(u64)((u8*)l1 + 0x1) != (u64)v0) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x7C;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    goto cont0;
                                } else {
                                    m8 = (u64)(u64)self;
                                    goto brk0;
                                }
                            }
                        }
                    } else {
                        u64 t14 = (u64)(l2 - 0x14ull);
                        if (l2 != 0x14ull) {
                            u64 nl2 = t14;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            if ((u64)(u64)((u8*)l1 + 0x1) != (u64)v0) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x7C;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                goto cont0;
                            } else {
                                m8 = (u64)(u64)self;
                                goto brk0;
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m14 = m8;
    }
    return m14;
}
