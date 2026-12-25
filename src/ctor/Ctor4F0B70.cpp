// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
u64 Fn_71004F0C74(void*, void*) __asm__("Fn_71004F0C74");

struct Obj4F0B70 {
    u8 mData[1];
};

void Fn_71004F0B70(Obj4F0B70* self) __asm__("Fn_71004F0B70");

// 0x71004F0B70
void Fn_71004F0B70(Obj4F0B70* self) {
    alignas(8) u8 loc8[0x78];
    Fn_710013FF44((loc8 + 0x0), self);
    At<u8>(loc8, 0x30) = 0x0;
    At<u32>(loc8, 0x32) = 0xFFFFFFFF;
    At<u64>(loc8, 0x38) = 0x0;
    At<u64>(loc8, 0x40) = 0x0;
    At<u32>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x60) = 0x0;
    At<u64>(loc8, 0x68) = 0x3F800000;
    At<u32>(loc8, 0x70) = 0x0;
    Fn_71004F0C74(self, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x58);
    if (v0 != 0) {
        HeapFree((void*)v0);  // cold
    }
    u64 v7 = At<u64>(loc8, 0x18);
    u64 v8 = At<u64>(loc8, 0x8);
    if (!(v8 == v7)) {
        if (v7 != 0) {
            HeapFree((void*)v7);  // cold
        }
    }
}
