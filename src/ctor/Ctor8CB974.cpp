// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

void Fn_71003B7A94(void*, void*) __asm__("Fn_71003B7A94");
Pair2 Fn_71005C4944(u64, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_71007D2EF0(void*, u32) __asm__("Fn_71007D2EF0");
u64 Fn_71008900CC(void*, void*) __asm__("Fn_71008900CC");
u64 Fn_71008CBAFC(u64, u32) __asm__("Fn_71008CBAFC");
u64 Fn_71008CBB28(u64, void*) __asm__("Fn_71008CBB28");
u64 Fn_71008CBBC0() __asm__("Fn_71008CBBC0");
u64 Fn_71008CBBCC(u64, void*, u64, u32) __asm__("Fn_71008CBBCC");
u64 Fn_CastEntity66DDDC(u64) __asm__("_Z16CastEntity66DDDCP10EntityBase");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Result Fn_MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");

struct Obj8CB974 {
    u8 mData[1];
};

u32 Init8CB974(Obj8CB974* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x71008CB974
u32 Init8CB974(Obj8CB974* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 r0 = Fn_71008CBBC0();
    Pair2 p1 = Fn_71005C4944(a3, (u64)(u32)r0, 0x0);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(loc30, 0x0) = r1;
    At<u64>(loc30, 0x8) = y1;
    Pair2 p2 = Fn_FindEntry50B01C((loc30 + 0x0));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(loc20, 0x0) = r2;
    At<u64>(loc20, 0x8) = y2;
    Pair2 p3 = Fn_71005C4954((loc30 + 0x0));
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    At<u64>(loc10, 0x0) = r3;
    At<u64>(loc10, 0x8) = y3;
    u64 r4 = Fn_71005C4970((loc20 + 0x0), (loc10 + 0x0));
    if (!((((u32)r4 >> 0) & 1) == 0)) {
        for (;;) {
            u64 v0 = At<u64>(loc20, 0x8);
            u64 r5 = Fn_71008900CC((u8*)a1 + 0x38, (u8*)v0 + 0x8);
            u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r5);
            if (!(r6 == 0)) {
                u64 v1 = At<u64>((void*)r6, 0x20);
                if (!(v1 == 0)) {
                    u64 r7 = Fn_71008CBB28(v1, a1);
                    u64 r8 = Fn_CastEntity66DDDC(r7);
                    if (!(r8 == 0)) {
                        u32 v2 = (u32)At<u8>((void*)r8, 0x1C);
                        u32 t0 = (u32)(v2 & 0xF8u);
                        if (!(t0 != 0xD8u)) {
                            u32 v3 = At<u32>((void*)r8, 0x254);
                            if (!(v3 != 0)) {
                                u64 r9 = Fn_71008CBAFC(r8, 0x0);
                                if (r9 == 0) {
                                    u64 r10 = Fn_71008CBBCC(r8, a1, v1, 0x0);
                                    if (!((((u32)r10 >> 0) & 1) == 0)) {
                                        new ((loc0 + 0x0)) Result(Fn_MakeShared7D2E50(v1));
                                        Fn_71007D2EF0(a5, 0x1);
                                        Fn_71003B7A94(a5, (loc0 + 0x0));
                                        u64 v4 = At<u64>(loc0, 0x8);
                                        u32 m1;
                                        for (;;) {
                                            u32 t1 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t2 = (u32)(t1 - 0x1u);
                                            u32 t3 = t1;
                                            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t4 != 0) {
                                                continue;
                                            } else {
                                                m1 = t2;
                                                break;
                                            }
                                        }
                                        if ((s32)m1 <= (s32)0x0u) {
                                            u64 v5 = At<u64>(loc0, 0x8);
                                            u64 v6 = At<u64>((void*)v5, 0x0);
                                            u64 v7 = At<u64>((void*)v6, 0x8);
                                            ((void (*)(u64))v7)(v5);
                                        }
                                    }
                                } else {
                                    u32 v8 = (u32)At<u8>((void*)r9, 0x1C2);
                                    if (!(v8 == 0)) {
                                        u64 r15 = Fn_71008CBBCC(r8, a1, v1, 0x0);
                                        if (!((((u32)r15 >> 0) & 1) == 0)) {
                                            new ((loc0 + 0x0)) Result(Fn_MakeShared7D2E50(v1));
                                            Fn_71007D2EF0(a5, 0x1);
                                            Fn_71003B7A94(a5, (loc0 + 0x0));
                                            u64 v9 = At<u64>(loc0, 0x8);
                                            u32 m7;
                                            for (;;) {
                                                u32 t5 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t6 = (u32)(t5 - 0x1u);
                                                u32 t7 = t5;
                                                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t8 != 0) {
                                                    continue;
                                                } else {
                                                    m7 = t6;
                                                    break;
                                                }
                                            }
                                            if ((s32)m7 <= (s32)0x0u) {
                                                u64 v10 = At<u64>(loc0, 0x8);
                                                u64 v11 = At<u64>((void*)v10, 0x0);
                                                u64 v12 = At<u64>((void*)v11, 0x8);
                                                ((void (*)(u64))v12)(v10);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            Fn_FilteredIterator_Next((loc20 + 0x0));
            u64 r21 = Fn_71005C4970((loc20 + 0x0), (loc10 + 0x0));
            if ((((u32)r21 >> 0) & 1) != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u32 v13 = At<u32>(a5, 0x0);
    u32 t9 = (u32)((v13 != 0x0u) ? 1 : 0);
    return t9;
}
