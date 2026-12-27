// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Lookup(u64) __asm__("Fn_7100763F90");
u64 Fn_7100B519E8(u64, u64) __asm__("Fn_7100B519E8");
u64 Fn_71011BFDA0(u64, u64) __asm__("Fn_71011BFDA0");
bool IsLinkedValueBelowLimit(u64, u64) __asm__("_Z23IsLinkedValueBelowLimitP12LimitCheckerP11ObjectTable");

struct Obj1324D5C;

u32 Get1324D5C(Obj1324D5C* self, u64 a1, u64 a2);

// 0x7101324D5C
[[gnu::cold]] u32 Get1324D5C(Obj1324D5C* self, u64 a1, u64 a2) {
    u64 r0 = Lookup(a2);
    bool value;  // the original leaves it unset when nothing is found
    if (r0 != 0) {
        if (At<u16>(r0, 0x8C) >> 7 & 1) {
            value = 1;
        } else {
            u64 r1 = Fn_71011BFDA0(r0, a1);
            if (r1 != 0 && At<u32>(r1, 0x88) == 7) {
                value = 0;
            } else {
                u64 r2 = Fn_7100B519E8(r0, a1);
                value = r2 == 0 ? 1 : !IsLinkedValueBelowLimit(r2, a1);
            }
        }
    }
    return (r0 != 0) & value;
}
