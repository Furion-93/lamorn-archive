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
u32 Fn_71008900CC(void*, void*) __asm__("Fn_71008900CC");
u64 Fn_71008CBAFC(u64, u32) __asm__("Fn_71008CBAFC");
u64 Fn_71008CBB28(u64, void*) __asm__("Fn_71008CBB28");
u32 Fn_71008CBBC0() __asm__("Fn_71008CBBC0");
u64 Fn_71008CBBCC(u64, void*, u64, u32) __asm__("Fn_71008CBBCC");
u64 CastEntity66DDDC(u64) __asm__("_Z16CastEntity66DDDCP10EntityBase");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Result MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");

struct Obj8CB974;

u32 Init8CB974(Obj8CB974* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x71008CB974
[[gnu::cold]] u32 Init8CB974(Obj8CB974* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 value20;
    u32 made = Fn_71008CBBC0();
    Pair2 made2 = MakeQuery(a3, made, 0);
    u64 made3 = made2.y;
    u64 made4 = made2.x;
    At<u64>(loc30, 0) = made4;
    At<u64>(loc30, 8) = made3;
    Pair2 found = FindEntry50B01C(loc30);
    u64 made5 = found.x;
    u64 made6 = found.y;
    At<u64>(loc20, 0) = made5;
    At<u64>(loc20, 8) = made6;
    Pair2 made7 = QueryEnd(loc30);
    u64 made8 = made7.x;
    u64 made9 = made7.y;
    At<u64>(loc10, 0) = made8;
    At<u64>(loc10, 8) = made9;
    u64 made10 = IterNotEqual(loc20, loc10);
    if (((u32)made10 & 1) != 0) {
        u8* inner = a1 + 0x38;  // count 700
        for (;;) {  // count 700
            u64 inner2 = 8 + At<u64>(loc20, 8);
            u32 made11 = Fn_71008900CC(inner, (void*)inner2);
            u64 found2 = FindAliveEntity31DF70(inner, made11);
            if (found2 != 0 && (value20 = At<u64>(found2, 0x20)) != 0) {
                u64 made12 = Fn_71008CBB28(value20, a1);
                u64 found3 = CastEntity66DDDC(made12);
                if ((found3 != 0 && (At<u8>(found3, 0x1C) & 248) == 216) && At<u32>(found3, 0x254) == 0) {
                    u64 made13 = Fn_71008CBAFC(found3, 0);
                    if (made13 == 0 || At<u8>(made13, 0x1C2) != 0) {
                        u64 made14 = Fn_71008CBBCC(found3, a1, value20, 0);
                        if (((u32)made14 & 1) != 0) {
                            new (loc0) Result(MakeShared7D2E50(value20));
                            Fn_71007D2EF0(a5, 1);
                            Fn_71003B7A94(a5, loc0);
                            u64 inner3 = 8 + At<u64>(loc0, 8);
                            u32 made15 = __atomic_sub_fetch((u32*)(inner3), 1, __ATOMIC_ACQ_REL);
                            if ((s32)made15 <= 0) {
                                u64 second = At<u64>(loc0, 8);  // warm 1
                                u64 method = At<u64>(At<u64>(second, 0), 8);  // warm 1
                                ((void (*)(u64))method)(second);  // warm 1
                            }
                        }
                    }
                }
            }
            FilteredIterator_Next(loc20);
            u64 made17 = IterNotEqual(loc20, loc10);
            if (((u32)made17 & 1) == 0) {
                break;
            }
        }
    }
    bool made18 = (At<u32>(a5, 0) != 0);  // warm 10
    return made18;  // warm 10
}
