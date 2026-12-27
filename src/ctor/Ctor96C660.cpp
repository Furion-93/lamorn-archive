// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj96C660;

void Fn_710096C660(Obj96C660* self, u64 a1, u8* a2) __asm__("Fn_710096C660");

// 0x710096C660
void Fn_710096C660(Obj96C660* self, u64 a1, u8* a2) {  // hot
    void* m2;
    if ((u64)(u64)self == (u64)a1) {
        m2 = self;
    } else {
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)(u64)(u8*)a2 + 0x10;
        for (;;) {
            u32 v0 = At<u32>((void*)l0, 0);  // count 100000
            At<u64>((void*)l1, 0x10) = 0;  // count 100000
            At<u64>((void*)l1, -8) = 0;  // count 100000
            asm volatile("" ::: "memory");
            At<u64>((void*)l1, 0) = 0;  // count 100000
            At<u64>((void*)l1, 0x8) = 0;  // count 100000
            At<u32>((void*)l1, -0x10) = v0;  // count 100000
            At<u64>((void*)l1, -8) = At<u64>((void*)l0, 0x8);  // count 100000
            u64 v2 = At<u64>((void*)l0, 0x10);  // count 100000
            u64 v3 = At<u64>((void*)l0, 0x18);  // count 100000
            At<u64>((void*)l1, 0) = v2;  // count 100000
            At<u64>((void*)l1, 0x8) = v3;  // count 100000
            u64 v4 = At<u64>((void*)l0, 0x20);  // count 100000
            At<u64>((void*)l1, 0x10) = v4;  // count 100000
            if (v4 != 0) {  // count 100000
                At<void*>((void*)l1, -8) = (u8*)l1 - 8;  // cold
            }
            if ((u64)(u64)((u8*)l0 + 0x28) != (u64)a1) {  // count 100000
                l0 = (u64)(u64)(u8*)l0 + 0x28;
                l1 = (u64)(u64)(u8*)l1 + 0x28;
                continue;
            }
            break;
        }
        m2 = (u8*)l0 + 0x28;
    }
}
