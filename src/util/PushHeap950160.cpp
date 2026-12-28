// push_heap (libc++ __sift_up) on an array of item pointers, smallest a + b (+0x10, +0x14) on top.
// Names are guesses.
#include "types.h"

struct HeapItem {
    u8 _00[0x10];
    f32 mA;  // 0x10
    f32 mB;  // 0x14
};

static inline bool Later(const HeapItem* x, const HeapItem* y) {
    return x->mA + x->mB > y->mA + y->mB;
}

void PushHeap(HeapItem** first, HeapItem** last)
    __asm__("_Z14PushHeap950160PP14HeapItem950160S1_");  // 0x7100950160

// m: register choice and load scheduling in the sift loop differ
// 0x7100950160
void PushHeap(HeapItem** first, HeapItem** last) {
    s64 bytes = (u8*)last - (u8*)first;
    if (bytes < (s64)(2 * sizeof(HeapItem*)))
        return;
    s64 len = bytes / (s64)sizeof(HeapItem*);
    s64 hole = len - 1;
    s64 parent = (len - 2) / 2;
    HeapItem* v = first[hole];
    if (!Later(first[parent], v))
        return;
    do {
        first[hole] = first[parent];
        hole = parent;
        if (hole == 0)
            break;
        parent = (hole - 1) / 2;
    } while (Later(first[parent], v));
    first[hole] = v;
}
