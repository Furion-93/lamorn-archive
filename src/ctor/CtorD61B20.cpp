// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 SwapOptRefValue8E9D20(u64, u64) __asm__("_Z21SwapOptRefValue8E9D20P17OptRefValue15CDC0S0_");

struct ObjD61B20;

void InitD61B20(ObjD61B20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x7100D61B20
void InitD61B20(ObjD61B20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    u64 value3;
    u64 index;
    u64 value;
    u64 inner;
    bool made;
    if ((u64)self != a2) {  // warm 10
        value = a3;
        index = a1;
        if ((a1 != a3 && (value3 = a2, a2 != a4)) && value != a5) {
            u64 at = (u64)(u8*)self;
            u64 at2 = value3;
            asm volatile("" : "+r"(at2));
            for (;;) {
                at = at + 4;
                u64 value2 = value;
                for (;;) {
                    u32 value4 = At<u32>(at, -4);
                    At<u32>(at, -4) = At<u32>(at2, 0);
                    At<u32>(at2, 0) = value4;
                    at2 = at2 + 4;
                    asm volatile("" : : : "memory");
                    SwapOptRefValue8E9D20(index, value2);
                    inner = value2 + 48;
                    asm volatile("" : : : "memory");
                    made = ((at2 == a4) || (inner == a5));
                    index = index + 48;
                    asm volatile("" : "+r"(index));
                    if (at == value3 || index == value) {
                        break;
                    }
                    asm volatile("" : : : "memory");
                    at = at + 4;
                    asm("" : "+r"(at));
                    value2 = made != 0 ? value : inner;
                    at2 = made != 0 ? value3 : at2;
                }
                value = inner;
                value3 = at2;
                asm volatile("" : : : "memory");
                u32 done = made;
                asm volatile("" : "+r"(done));
                if ((done & 1) != 0) {
                    break;
                }
            }
        }
    }
}
