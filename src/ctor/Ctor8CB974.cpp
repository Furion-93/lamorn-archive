// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_71003B7A94(void*, void*) __asm__("Fn_71003B7A94");
Pair2 MakeQuery(u64, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
u64 IterNotEqual(void*, void*) __asm__("Fn_71005C4970");
void Fn_71007D2EF0(void*, u32) __asm__("Fn_71007D2EF0");
u64 Fn_71008900CC(void*, void*) __asm__("Fn_71008900CC");
u64 Fn_71008CBAFC(u64, u32) __asm__("Fn_71008CBAFC");
u64 Fn_71008CBB28(u64, void*) __asm__("Fn_71008CBB28");
u64 Fn_71008CBBC0() __asm__("Fn_71008CBBC0");
u64 Fn_71008CBBCC(u64, void*, u64, u32) __asm__("Fn_71008CBBCC");
u64 CastEntity66DDDC(u64) __asm__("_Z16CastEntity66DDDCP10EntityBase");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Result MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");

struct Obj8CB974;

u32 Init8CB974(Obj8CB974* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x71008CB974
u32 Init8CB974(Obj8CB974* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 r0 = Fn_71008CBBC0();
    Pair2 p1 = MakeQuery(a3, (u64)(u32)r0, 0);
    At<u64>(loc30, 0) = p1.x;
    At<u64>(loc30, 0x8) = p1.y;
    Pair2 p2 = FindEntry50B01C(loc30);
    At<u64>(loc20, 0) = p2.x;
    At<u64>(loc20, 0x8) = p2.y;
    Pair2 p3 = QueryEnd(loc30);
    At<u64>(loc10, 0) = p3.x;
    At<u64>(loc10, 0x8) = p3.y;
    u64 r4 = IterNotEqual(loc20, loc10);
    if (!((((u32)r4 >> 0) & 1) == 0)) {
        for (;;) {
            u64 r5 = Fn_71008900CC((u8*)a1 + 0x38, At<u8*>(loc20, 0x8) + 0x8);
            u8* r6 = (u8*)FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r5);
            if (r6 != 0) {
                u64 v1 = At<u64>(r6, 0x20);
                if (v1 != 0) {
                    u64 r7 = Fn_71008CBB28(v1, a1);
                    u64 r8 = CastEntity66DDDC(r7);
                    if (r8 != 0) {
                        if ((At<u8>(r8, 0x1C) & 0xF8u) == 0xD8u) {
                            if (At<u32>(r8, 0x254) == 0) {
                                u8* r9 = (u8*)Fn_71008CBAFC(r8, 0);
                                if (r9 == 0) {
                                    u64 r10 = Fn_71008CBBCC(r8, a1, v1, 0);
                                    if (!((((u32)r10 >> 0) & 1) == 0)) {
                                        new (loc0) Result(MakeShared7D2E50(v1));
                                        Fn_71007D2EF0(a5, 1);
                                        Fn_71003B7A94(a5, loc0);
                                        u8* v4 = At<u8*>(loc0, 0x8);
                                        u32 m1;
                                        for (;;) {
                                            u32 t1 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
                                            u32 t2 = t1 - 1;
                                            u32 t3 = t1;
                                            u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t4 == 0) {
                                                m1 = t2;
                                                break;
                                            }
                                        }
                                        if ((s32)m1 <= 0) {
                                            u64 v5 = At<u64>(loc0, 0x8);
                                            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                                        }
                                    }
                                } else {
                                    if (At<u8>(r9, 0x1C2) != 0) {
                                        u64 r15 = Fn_71008CBBCC(r8, a1, v1, 0);
                                        if (!((((u32)r15 >> 0) & 1) == 0)) {
                                            new (loc0) Result(MakeShared7D2E50(v1));
                                            Fn_71007D2EF0(a5, 1);
                                            Fn_71003B7A94(a5, loc0);
                                            u8* v9 = At<u8*>(loc0, 0x8);
                                            u32 m7;
                                            for (;;) {
                                                u32 t5 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
                                                u32 t6 = t5 - 1;
                                                u32 t7 = t5;
                                                u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t8 == 0) {
                                                    m7 = t6;
                                                    break;
                                                }
                                            }
                                            if ((s32)m7 <= 0) {
                                                u64 v10 = At<u64>(loc0, 0x8);
                                                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            FilteredIterator_Next(loc20);
            u64 r21 = IterNotEqual(loc20, loc10);
            if ((((u32)r21 >> 0) & 1) != 0) {
                continue;
            }
            break;
        }
    }
    return At<u32>(a5, 0) != 0;
}
