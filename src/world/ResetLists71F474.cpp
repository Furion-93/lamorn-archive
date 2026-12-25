// Clears a table of 18 lists of 20-byte entries (0x120 bytes) and gives every list room for 32
// entries. Names are guesses.
#include "types.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);
void ClearBytes71F474(void* dst, int value, size_t size) __asm__("memset");

struct Entry71F474 {
    u32 mData[5];
};

struct List71F474 {
    s32 mCount;            // 0x00
    u32 mCapacity;         // 0x04
    Entry71F474* mItems;   // 0x08

};

struct Lists71F474 {
    List71F474 mLists[18];
};

void ResetLists71F474(Lists71F474* self) __asm__("Fn_710071F474");

// U: 8 differences left (the original keeps the list pointer in x28 and copies it to x27 for the
// capacity, and branches back on b.ne); equiv finds no difference but covers only 62 %, since
// after the memset the copy and free paths cannot run.
// 0x710071F474
void ResetLists71F474(Lists71F474* self) {
    ClearBytes71F474(self, 0, sizeof(*self));
    for (int i = 0; i < 18; i++) {
        List71F474* list = &self->mLists[i];
        if (list->mCapacity < 32) {
            Entry71F474* fresh = static_cast<Entry71F474*>(operator new[](32 * sizeof(Entry71F474), "NA(0)", nullptr));
            Entry71F474* old = list->mItems;
            s64 count = list->mCount;
            if (count != 0) {
                Entry71F474* dst = fresh;  // cold
#pragma nounroll
                for (const Entry71F474* src = old; src != old + count;)  // cold
                    *dst++ = *src++;  // cold
                old = list->mItems;  // cold
            }
            if (old) {
                Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 100
                if (!owner) owner = gDefaultAllocator;  // warm 100
                if (owner)  // warm 100
                    owner->Free(old);  // warm 100
            }
            list->mItems = fresh;
            list->mCapacity = 32;
        }
    }
}
