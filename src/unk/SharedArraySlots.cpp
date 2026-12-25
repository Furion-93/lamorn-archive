// 32 slots of 0x80 bytes, each starting with a growable array of shared pointers. Destroyed from
// 0x71009B447C (member at +0x80). Names are guesses.
#include "audio/SharedArray.h"
#include "util/Heap.h"

struct SharedArraySlot {
    TSharedArray<void> items;
    u8 unk10[0x70];
};
SIZE_ASSERT(SharedArraySlot, 0x80);

struct SharedArraySlots {
    union {
        SharedArraySlot slots[32];
    };
    ~SharedArraySlots();  // 0x71009B50F0
};

// 0x71009B50F0
SharedArraySlots::~SharedArraySlots() {
#pragma clang loop unroll(full)
    for (int i = 31; i >= 0; --i) {
        TSharedArray<void>& a = slots[i].items;
        TSharedPtr<void>* data = a.mData;
        if (a.mCount != 0) {
            for (TSharedPtr<void>*it = data, *end = data + a.mCount; it != end; ++it)  // cold
                it->~TSharedPtr();  // cold
            data = a.mData;  // cold
        }
        if (data)
            HeapFree(data);  // cold
    }
}
