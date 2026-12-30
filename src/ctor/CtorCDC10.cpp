// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ConstructMovableBlock(u64, u64) __asm__("_ZN12MovableBlockC2EOS_");

struct ObjCDC10;

void Fn_71000CDC10(ObjCDC10* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71000CDC10");

// 0x71000CDC10
void Fn_71000CDC10(ObjCDC10* self, u64 a1, u8* a2, f32 f0) {
    if ((u64)self != a1) {
        u64 at = (u64)((u8*)a2 + 0x18);  // cold
        u64 value = (u64)((u8*)self + 0x18);  // cold
        for (;;) {  // cold
            u64 inner = -24 + value;
            u64 first = At<u64>(inner, 0);
            u64 second = At<u64>(inner, 0x8);
            u64 third = At<u64>(inner, 0x10);
            asm("" : "+r"(inner));
            At<u64>(at, -0x18) = first;
            asm volatile("" : : : "memory");
            At<u64>(at, -0x10) = second;
            At<u64>(at, -0x8) = third;
            At<u8>(at, 0x30) = (u8)At<u8>(inner, 0x48);
            if (At<u8>(inner, 0x48) != 0) {
                ConstructMovableBlock(at, value);
            }
            at = at + 80;
            asm volatile("" : "+r"(at));
            asm volatile("" : "+r"(value));
            value = 80 + value;
            if ((80 + inner) == a1) {
                break;
            }
        }
    }
}
