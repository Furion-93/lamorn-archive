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
void Fn_710086E378(void*) __asm__("Fn_710086E378");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj86E610 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 Fn_710086E610(Obj86E610* self, u8* a1) __asm__("Fn_710086E610");

// 0x710086E610
u32 Fn_710086E610(Obj86E610* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u32 v3 = At<u32>((void*)v2, 0x218);
    if (!(v3 != 0x3u)) {
        Pair2 p0 = Fn_71005C4944(self, 0x127B95F4, 0xA62A133D);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        At<u64>(loc8, 0x58) = r0;
        At<u64>(loc8, 0x60) = y0;
        Pair2 p1 = Fn_FindEntry50B01C((loc8 + 0x58));
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(loc8, 0x48) = r1;
        At<u64>(loc8, 0x50) = y1;
        Pair2 p2 = Fn_71005C4954((loc8 + 0x58));
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        if (!(y1 == y2)) {
            u64 l0 = y1;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x20);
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
                    Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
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
                    Fn_FilteredIterator_Next((loc8 + 0x48));
                    u64 v14 = At<u64>(loc8, 0x50);
                    if (v14 != y2) {
                        l0 = v14;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v15 = At<u64>(a1, 0x10);
        u64 v16 = At<u64>((void*)v15, 0x8);
        u64 t9 = (u64)((u8*)v16) + 0x7F5D0ull;
        u64 v17 = At<u64>((void*)t9, 0x0);
        Fn_710086E378((u8*)v17 + 0x160);
    }
    u32 t10 = (u32)((v3 == 0x3u) ? 1 : 0);
    return t10;
}
