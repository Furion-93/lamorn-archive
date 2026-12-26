// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

void DamageCurve(void*, void*) __asm__("Fn_710013FF44");
u64 Fn_71004F0C74(void*, void*) __asm__("Fn_71004F0C74");

struct Obj4F0B70;

void Fn_71004F0B70(Obj4F0B70* self) __asm__("Fn_71004F0B70");

// 0x71004F0B70
void Fn_71004F0B70(Obj4F0B70* self) {
    alignas(8) u8 loc8[0x78];
    DamageCurve(loc8, self);
    At<u8>(loc8, 0x30) = 0;
    At<u32>(loc8, 0x32) = 0xFFFFFFFF;
    At<u64>(loc8, 0x38) = 0;
    At<u64>(loc8, 0x40) = 0;
    At<u32>(loc8, 0x48) = 0;
    At<u64>(loc8, 0x50) = 0;
    At<u64>(loc8, 0x58) = 0;
    At<u64>(loc8, 0x60) = 0;
    At<u64>(loc8, 0x68) = FloatBits(1.0f);
    At<u32>(loc8, 0x70) = 0;
    Fn_71004F0C74(self, loc8);
    u8* v0 = At<u8*>(loc8, 0x58);
    if (v0 != 0) {
        HeapFree(v0);  // cold
    }
    u64 v7 = At<u64>(loc8, 0x18);
    if (At<u64>(loc8, 0x8) != v7) {
        if (v7 != 0) {
            HeapFree((void*)v7);  // cold
        }
    }
}
