// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF89590;

void Fn_7100F89590(ObjF89590* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100F89590");

// 0x7100F89590
[[gnu::cold]] void Fn_7100F89590(ObjF89590* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    u64 value;
    u64 at3;
    u64 at = (u64)self;
    u64 at2 = a1;
    value = a2;
    u64 value2 = a3;
    if (((at != value && at2 != value2) && value != a4) && value2 != a5) {
        u64 item = value2;
        at3 = value;
        for (;;) {
            at = at + 4;
            asm("" : "+r"(at));
            at2 = at2 + 8;
            asm("" : "+r"(at2));
            asm volatile("" : : : "memory");
            u32 value4 = At<u32>(at, -4);
            asm("" : "+r"(value4));
            At<u32>(at, -4) = At<u32>(at3, 0);
            At<u32>(at3, 0) = value4;
            at3 = at3 + 4;
            asm volatile("" : "+r"(at3));
            u64 second = At<u64>(at2, -8);
            u64 first = At<u64>(item, 0);
            asm volatile("" : : : "memory");
            At<u64>(at2, -8) = first;
            At<u64>(item, 0) = second;
            item = 8 + item;
            u32 made = ((at3 == a4) || (item == a5));
            if (!((at == value) || (at2 == value2))) {
                item = made != 0 ? value2 : item;
                at3 = made != 0 ? value : at3;
                continue;
            }
            value2 = item;
            value = at3;
            bool notEq = (made & 1) != 0;
            __builtin_assume(notEq | (self != 0));
            if (notEq) {
                break;
            }
        }
    }
}
