#pragma once
// A queue whose first entries lie in the object itself; once they are used up all of them go to a list on the heap.
// Names are guesses.
#include "types.h"
#include "util/AtOffset.h"

template <typename Entry>
struct SpillQueue {
    struct Local {
        s32 mCount;
        alignas(Entry) u8 mStorage[sizeof(Entry)];  // the real number of entries differs

        Entry* Data() { return (Entry*)mStorage; }
        void PushBack(const Entry& value) {
            Data()[mCount] = value;
            mCount++;
        }
    };
    struct Heap {
        s32 mCount;
        s32 mCapacity;
        void* mEnd;   // 0x08
        void* mRead;  // 0x10
    };

    s32 mCount;    // 0x00
    bool mOnHeap;  // 0x04, set when the entries move
    Local mLocal;  // 0x08

    // behind the local entries, whose number differs
    template <u64 Offset>
    Heap* GetHeap() { return AtOffset<Heap>(this, Offset); }
};

template <auto Reserve, auto PushBack, u64 HeapOffset, typename Entry>
[[gnu::always_inline]] inline void PushSpillQueue(SpillQueue<Entry>* self, const Entry* value) {
    Reserve(self, (s64)self->mCount + 1);
    if (self->mOnHeap) {
        auto* heap = self->template GetHeap<HeapOffset>();  // inline-cold
        PushBack(heap, value);                              // inline-cold
        heap->mRead = heap->mEnd;                           // inline-cold
    } else {
        self->mLocal.PushBack(*value);
    }
    self->mCount++;
}
