// Grows the 10 x 15 {count, capacity, data} vectors of 16-byte elements of a pool table to the
// capacities given per row (AllocTagged "NA(0)"/"uint8", old elements copied, old block freed through
// the owning heap). Names are guesses.
// Status M (equiv --real with tools/synth/Reserve1BC368.py); 65 differing lines: the original keeps the
// strings in registers across the loops and the grow path out of line.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

struct Elem1BC368 {
    u64 a, b;
};

struct Vec1BC368 {
    s32 mCount;        // 0x00
    s32 mCapacity;     // 0x04
    Elem1BC368* mData; // 0x08

    static Elem1BC368* Allocate(u64 cap) {
        return (Elem1BC368*)AllocTagged(cap * sizeof(Elem1BC368), 2, 1, 8, "NA(0)", "uint8");
    }
    static void Release(Elem1BC368* data) { HeapFree(data); }
};

struct Table1BC368 {
    Vec1BC368 mRows[10][15];
};
static_assert(sizeof(Table1BC368) == 10 * 0xF0, "Table1BC368");

void Reserve1BC368(Table1BC368* self, const u32* caps) __asm__("fn_71001BC368");  // 0x71001BC368

// 0x71001BC368
[[gnu::cold]] void Reserve1BC368(Table1BC368* self, const u32* caps) {
    for (s32 i = 0; i < 10; i++)
        for (s32 j = 0; j < 15; j++)
            ReserveElements<Elem1BC368>(&self->mRows[i][j], caps[i]);
}
