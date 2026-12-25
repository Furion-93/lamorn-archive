// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
void Fn_710086E0C8(void*) __asm__("Fn_710086E0C8");
void Fn_710086E5B4(u64) __asm__("Fn_710086E5B4");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj86E38C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 Init86E38C(Obj86E38C* self, u8* a1);

// 0x710086E38C
u32 Init86E38C(Obj86E38C* self, u8* a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0xA8];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u32 v3 = At<u32>((void*)v2, 0x218);
    if (v3 != 0) {
        Fn_710086E0C8((u8*)v2 + 0x200);
    } else {
        Pair2 p1 = Fn_71005C4944(self, 0x414BAF13, 0xA62A133D);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(loc8, 0x48) = r1;
        At<u64>(loc8, 0x50) = y1;
        Pair2 p2 = Fn_FindEntry50B01C((loc8 + 0x48));
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        Pair2 p3 = Fn_71005C4954((loc8 + 0x48));
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 l0 = y3;
        u64 l1 = y2;
        for (;;) {
        cont0:;
            if ((u8*)l1 == (u8*)l0) {
                break;
            } else {
                u64 v4 = At<u64>((void*)l1, 0x20);
                u32 v5 = At<u32>((void*)v2, 0x204);
                u32 v6 = At<u32>((void*)v4, 0x8);
                if (v6 == v5) {
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 + 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v7 = self->mUnk20;
                    u32 v8 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v8;
                    u64 v9 = At<u64>((void*)v7, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Fn_memcpy((loc8 + 0x4), v9, 0x30);
                    Fn_FireConnection(self, a1, l1, (loc8 + 0x38), (loc8 + 0x0));
                    u64 v10 = At<u64>(loc8, 0x40);
                    u32 m3;
                    for (;;) {
                        u32 t5 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = (u32)(t5 - 0x1u);
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        } else {
                            m3 = t6;
                            break;
                        }
                    }
                    if ((s32)m3 <= (s32)0x0u) {
                        u64 v11 = At<u64>(loc8, 0x40);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        ((void (*)(u64))v13)(v11);
                        break;
                    } else {
                        break;
                    }
                } else {
                    u64 v14 = At<u64>((void*)r2, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x18);
                    u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x10);
                    u64 t9 = (u64)(v15 + (v16 << 6));
                    u32 v17 = At<u32>((void*)r2, 0x8);
                    if (v17 == 0) {
                        At<u64>(loc8, 0x70) = l0;
                        At<u64>(loc0, 0x0) = t9;
                        u64 m10;
                        if ((u8*)((u64)l1 + 0x40) == (u8*)t9) {
                            m10 = (u64)((u64)l1 + 0x40);
                        } else {
                            u32 v18 = At<u32>((void*)r2, 0xC);
                            u64 m8;
                            u64 l2 = l0;
                            u64 l3 = (u64)((u64)l1 + 0x40);
                            for (;;) {
                                u64 v19 = At<u64>((void*)l3, 0x20);
                                u64 m4;
                                u64 m5;
                                if (v19 == 0) {
                                    m4 = v19;
                                    m5 = l2;
                                } else {
                                    u64 v20 = At<u64>((void*)v19, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x10);
                                    Pair2 p7 = ((Pair2 (*)(u64))v21)(v19);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m4 = r7;
                                    m5 = y7;
                                }
                                if (v18 != (u32)m4) {
                                    u64 v22 = At<u64>(loc0, 0x0);
                                    if ((u8*)((u64)l3 + 0x40) != (u8*)v22) {
                                        u64 nl2 = m5;
                                        u64 nl3 = (u64)((u64)l3 + 0x40);
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        u64 v23 = At<u64>(loc0, 0x0);
                                        m8 = v23;
                                        break;
                                    }
                                } else {
                                    m8 = l3;
                                    break;
                                }
                            }
                            m10 = m8;
                        }
                        u64 v24 = At<u64>(loc8, 0x70);
                        u64 nl0 = v24;
                        u64 nl1 = m10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        if ((u8*)((u64)l1 + 0x40) == (u8*)t9) {
                            l1 = (u64)((u64)l1 + 0x40);
                            continue;
                        } else {
                            u64 l4 = (u64)((u64)l1 + 0x40);
                            for (;;) {
                                u32 v25 = At<u32>((void*)l4, 0x0);
                                if (v17 == v25) {
                                    l1 = l4;
                                    goto cont0;
                                } else {
                                    if ((u8*)((u64)l4 + 0x40) != (u8*)t9) {
                                        l4 = (u64)((u64)l4 + 0x40);
                                        continue;
                                    } else {
                                        l1 = t9;
                                        goto cont0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        u32 v26 = (u32)At<u8>((void*)v2, 0x21C);
        if (v26 != 0) {
            At<u32>((void*)v2, 0x218) = 0x1;
        }
        u64 t10 = (u64)(a1) + 0x6F02D8ull;
        u64 v27 = At<u64>((void*)t10, 0x0);
        Fn_710086E5B4(v27);
        u64 v28 = At<u64>(a1, 0x10);
        u64 v29 = At<u64>((void*)v28, 0x8);
        u64 t11 = (u64)((u8*)v29) + 0x7F5D0ull;
        u64 v30 = At<u64>((void*)t11, 0x0);
        u32 v31 = At<u32>((void*)v30, 0x164);
        u32 t12 = (u32)(v31 + 0x1u);
        At<u32>((void*)v30, 0x164) = t12;
    }
    u32 t13 = (u32)((v3 == 0x0u) ? 1 : 0);
    return t13;
}
