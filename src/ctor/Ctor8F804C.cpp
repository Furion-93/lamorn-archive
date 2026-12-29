// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100BB9D48(void*, u64) __asm__("Fn_7100BB9D48");
void Free(u64, u64) __asm__("_Z4FreePv");

struct Obj8F804C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Arg1_8F804C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void* Fn_71008F804C(Obj8F804C* self, Arg1_8F804C* a1) __asm__("Fn_71008F804C");

// 0x71008F804C
void* Fn_71008F804C(Obj8F804C* self, Arg1_8F804C* a1) {
    u32 value;
    if ((u64)self != (u64)a1) {
        self->mUnk00 = 0;
        u64 first = (s64)(s32)At<u32>(a1, 0);
        if ((u32)first != 0) {
            Fn_7100BB9D48(self, first);  // warm 1
            u64 first2 = (s64)(s32)At<u32>(a1, 0);  // warm 1
            if ((u32)first2 != 0) {  // warm 1
                u64 at = At<u64>(a1, 8);
                asm volatile("" : : : "memory");
                u64 inner = first2 + (first2 << 1);
                asm volatile("" : : : "memory");
                u64 at2 = self->mUnk08;
                asm("" : "+r"(at2));
                u64 left = inner << 3;
                for (;;) {
                    u64 first3 = At<u64>(at, 0);
                    u64 second = At<u64>(at, 8);
                    u64 same = left;
                    left = left - 24;
                    asm volatile("" : "+r"(left));
                    u64 third = At<u64>(at, 0x10);
                    at = at + 24;
                    At<u64>(at2, 8) = second;
                    At<u64>(at2, 0x10) = third;
                    At<u64>(at2, 0) = first3;
                    at2 = at2 + 24;
                    asm volatile("" : : : "memory");
                    if (same == 24) {
                        break;
                    }
                }
                value = At<u32>(a1, 0);  // cold
            } else {
                value = 0;  // warm 1
                asm("" : "+r"(value));  // warm 1
            }
            self->mUnk00 = value;
        } else {
            Free(self->mUnk08, first);  // cold
            At<u64>(self, 0) = 0;  // cold
            self->mUnk08 = 0;  // cold
        }
    }
    return (void*)(self);
}
