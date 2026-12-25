// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A1C5CC[] __asm__("g_7101A1C5CC");
extern u8 G_7101A1C5D8[] __asm__("g_7101A1C5D8") __attribute__((aligned(8)));
void Fn_7100017BC4(void*, u64) __asm__("Fn_7100017BC4");
u64 Fn_71003F5D50(void*, void*, u64) __asm__("Fn_71003F5D50");
u64 Fn_71003F5DC0(u64, void*, u64, void*) __asm__("Fn_71003F5DC0");
u64 Fn_Crc32Block16(void*) __asm__("_Z12Crc32Block16PKh");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_HandleOwner3F578C_Resolve(u64, void*) __asm__("_ZN17HandleOwner3F578C7ResolveEP11EntityWorld");
u64 Fn_HasEntryId3F5D14(void*, u64) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj3F5B08 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

void Fn_71003F5B08(Obj3F5B08* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_71003F5B08");

// 0x71003F5B08
void Fn_71003F5B08(Obj3F5B08* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 t1 = (u64)(a1) + 0x6F0270ull;
        u64 v1 = At<u64>((void*)t1, 0x0);
        u64 r0 = Fn_HandleOwner3F578C_Resolve(v1, a1);
        if (!(r0 == 0)) {
            u64 r1 = Fn_71003F5D50(self, a1, a2);
            u64 r2 = Fn_Crc32Block16((u8*)a3 + 0x8);
            Fn_7100017BC4((loc8 + 0x30), (u64)(u32)r2);
            u64 r4 = Fn_71003F5DC0(r0, a1, r1, (loc8 + 0x30));
            u8 t2 = __atomic_load_n((u8*)(G_7101A1C5D8), __ATOMIC_ACQUIRE);
            if ((((u32)t2 >> 0) & 1) == 0) {
                u64 r5 = Fn___cxa_guard_acquire(G_7101A1C5D8);
                if (!((u32)r5 == 0)) {
                    At<u64>(G_7101A1C5CC, 0) = 0x57BAB2AA1010A4C5;
                    At<u32>(G_7101A1C5CC, 0x8) = 0x87340BA3;
                    Fn___cxa_guard_release(G_7101A1C5D8);
                }
            }
            u64 t3 = (u64)(G_7101A1C5CC) + ((u64)(s32)(u32)r4 << 2);
            u32 v2 = At<u32>((void*)t3, 0x0);
            if (!(v2 == 0)) {
                u64 r7 = Fn_HasEntryId3F5D14(self, (u64)v2);
                if ((((u32)r7 >> 0) & 1) != 0) {
                    u32 v3 = self->mUnk18;
                    At<u8>(loc8, 0x64) = 0x0;
                    u64 t4 = (u64)((u64)v2 | 0x8351141400000000ull);
                    At<u32>(loc8, 0x30) = v3;
                    u64 v4 = self->mUnk10;
                    At<void*>(loc8, 0x20) = (u8*)v4 + 0x20;
                    At<u64>(loc8, 0x28) = t4;
                    Pair2 p8 = Fn_FindEntry50B01C((loc8 + 0x20));
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 v5 = At<u64>(loc8, 0x20);
                    At<u64>(loc8, 0x10) = r8;
                    At<u64>(loc8, 0x18) = y8;
                    u64 v6 = At<u64>((void*)v5, 0x18);
                    u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x10);
                    u64 t5 = (u64)(v6 + (v7 << 6));
                    if (!((u8*)t5 == (u8*)y8)) {
                        u64 v8 = (u64)Got_7101822E08;
                        u64 l0 = y8;
                        for (;;) {
                            u64 v9 = At<u64>((void*)l0, 0x20);
                            u64 v10 = At<u64>(a3, 0x8);
                            u64 v11 = At<u64>((void*)v9, 0x8);
                            if ((u8*)v11 == (u8*)v10) {
                                u64 v12 = At<u64>((void*)v9, 0x10);
                                u64 v13 = At<u64>(a3, 0x10);
                                if (!((u8*)v12 != (u8*)v13)) {
                                    At<u64>(loc8, 0x0) = 0x0;
                                    At<u64>(loc8, 0x8) = v8;
                                    for (;;) {
                                        u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t7 = (u32)(t6 + 0x1u);
                                        u32 t8 = t6;
                                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t9 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_FireConnection(self, a1, l0, (loc8 + 0x0), (loc8 + 0x30));
                                    u64 v14 = At<u64>(loc8, 0x8);
                                    u32 m11;
                                    for (;;) {
                                        u32 t10 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t11 = (u32)(t10 - 0x1u);
                                        u32 t12 = t10;
                                        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t13 != 0) {
                                            continue;
                                        } else {
                                            m11 = t11;
                                            break;
                                        }
                                    }
                                    if (!((s32)m11 > (s32)0x0u)) {
                                        u64 v15 = At<u64>(loc8, 0x8);
                                        u64 v16 = At<u64>((void*)v15, 0x0);
                                        u64 v17 = At<u64>((void*)v16, 0x8);
                                        ((void (*)(u64))v17)(v15);
                                    }
                                }
                            }
                            Fn_FilteredIterator_Next((loc8 + 0x10));
                            u64 v18 = At<u64>(loc8, 0x18);
                            if ((u8*)v18 != (u8*)t5) {
                                l0 = v18;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}
