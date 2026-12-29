// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100862780(void*, void*) __asm__("Fn_7100862780");
void Fn_7100862890(void*, void*) __asm__("Fn_7100862890");
u64 Fn_7100862950(void*, void*) __asm__("Fn_7100862950");
void Fn_7100862A80(void*, u64) __asm__("Fn_7100862A80");

struct Obj862780;

void Init862780(Obj862780* self, u8* a1);

// 0x7100862780
void Init862780(Obj862780* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 made = (u64)a1 - (u64)self;
    if ((s64)made < (s64)128) {
        return;
    }
    if (made <= 0x53F) {
        Fn_7100862950(self, a1);
        return;
    }
    u64 span = made;
    asm("" : "+r"(span));
    u64 made2 = (s64)span >> 6;
    u8* made3 = a1 - 0x40;
    asm volatile("" : "+r"(made3));
    u8* copy = (u8*)self;
    asm volatile("" : "+r"(copy));
    u64 made4 = made2 >> 1;
    asm volatile("" : "+r"(made4));
    u64 inner = (u64)self + (made4 << 6);
    ((void (*)(void*, u64, void*))Fn_7100862A80)(copy, inner, made3);
    u64 first = At<u64>(inner, 0);
    u64 second = At<u64>(inner, 8);
    At<u64>(frame, 0) = first;
    At<u64>(frame, 8) = second;
    u64 third = At<u64>(inner, 0x10);
    u64 value18 = At<u64>(inner, 0x18);
    At<u64>(frame, 0x10) = third;
    At<u64>(frame, 0x18) = value18;
    u64 value20 = At<u64>(inner, 0x20);
    u64 value28 = At<u64>(inner, 0x28);
    At<u64>(frame, 0x20) = value20;
    At<u64>(frame, 0x28) = value28;
    u64 value30 = At<u64>(inner, 0x30);
    At<u64>(frame, 0x30) = value30;
    if (value30 != 0) {
        u8* inner2 = (frame) + 0x18;  // count 200
        At<u64>(frame, 0x18) = (u64)inner2;  // count 200
    }
    u64 at = (u64)(a1 - 0x80);
    u64 at2 = (u64)(u8*)self;
    At<u32>(frame, 0x38) = At<u32>(inner, 0x38);
    for (;;) {
        asm volatile("" : : : "memory");
        u32 first2 = At<u32>(frame, 0);
        for (;;) {
            at2 = at2 + 64;  // cold
            if ((s32)At<u32>(at2, 0) >= (s32)first2) {  // cold
                break;
            }
        }
        for (;;) {
            u32 first3 = At<u32>(at, 0);
            at = at - 64;
            if ((s32)first2 >= (s32)first3) {
                break;
            }
        }
        u64 inner3 = at + 64;
        asm volatile("" : "+r"(inner3));
        if (at2 >= (u64)inner3) {
            break;
        }
        Fn_7100862890((void*)at2, (void*)inner3);
    }
    Fn_7100862780(self, (void*)at2);
    Fn_7100862780((void*)at2, a1);
}
