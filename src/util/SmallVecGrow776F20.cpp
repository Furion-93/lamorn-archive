// Growth step of a small vector (ReserveSmallVectorAt.h, heap part at 0xB0): nothing while the
// needed size fits (8 inline items, or the heap capacity); otherwise start from twice the heap
// capacity (16 for the inline buffer), at least the hint, and double until the size fits, then
// reserve (Fn_7100776F6C). Names are guesses.
#include "math/MinMax.h"
#include "types.h"

struct SmallVec {
    u8 _00[4];
    bool mOnHeap;    // 0x04
    u8 _05[0xB4 - 5];
    s32 mCapacity;   // 0xB4, of the heap part at 0xB0
};

void Reserve(SmallVec* v, s64 capacity) __asm__("Fn_7100776F6C");  // 0x7100776F6C

void Grow(SmallVec* v, u64 need, u64 hint) __asm__("_Z10Grow776F20P14SmallVec776F20mm");  // 0x7100776F20

// m: the original tests the inline case first (heap path after the early ret) and compares hint with
// the base in the other operand order
// 0x7100776F20
void Grow(SmallVec* v, u64 need, u64 hint) {
    u64 base;
    if (!v->mOnHeap) {
        if (need <= 8)
            return;
        base = 16;
    } else {
        u64 cap = (s64)v->mCapacity;
        if (cap >= need)
            return;
        base = cap * 2;
    }
    u64 n = LargerOf(hint, base);
    while (n < need)
        n *= 2;
    Reserve(v, n);
}
