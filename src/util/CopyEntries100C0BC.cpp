// Copies the 24-byte entries of a list into a heap array: clear, reserve the count, then push each one.
// Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);

struct Entry100C0BC {
    u64 a;
    u64 b;
    u64 c;
};

struct EntryArray100C0BC {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Entry100C0BC* mData;  // 0x08
};

struct Source100C0BC {
    u8 pad00[0x70];
    s32 mCount;  // 0x70
    u8 pad74[0xC0 - 0x74];
    Entry100C0BC* mBegin;  // 0xC0
};

void CopyEntries100C0BC(Source100C0BC* src, EntryArray100C0BC* out);

// M: the two grow checks become one combined branch (cset/tbz) and the store is not split from the
// grow path like in the original; the code is the same otherwise. equiv --real with
// tools/synth/CopyEntries100C0BC.py: REAL-EQUAL, 100 % / 83 % (a wrong grow factor is caught)
// 0x710100C0BC
void CopyEntries100C0BC(Source100C0BC* src, EntryArray100C0BC* out) {
    out->mCount = 0;
    s32 n = src->mCount;
    if ((u32)out->mCapacity < (u32)n) {
        Entry100C0BC* data = (Entry100C0BC*)operator new[]((s64)n * sizeof(Entry100C0BC), "NA(0)", nullptr);
        Entry100C0BC* old = out->mData;
        if (out->mCount != 0) {
            Entry100C0BC* dst = data;
#pragma nounroll
            for (Entry100C0BC *it = old, *end = old + out->mCount; it != end; ++it)
                *dst++ = *it;
            old = out->mData;
        }
        if (old) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // cold
            if (owner)  // cold
                owner->Free(old);  // cold
        }
        out->mData = data;
        out->mCapacity = n;
    }
    if (s32 count = src->mCount) {
        Entry100C0BC* it = src->mBegin;
        Entry100C0BC* end = it + count;
        do {
            if (out->mCount >= out->mCapacity) {
                s32 cap = out->mCapacity == 0 ? 4 : out->mCapacity * 2;
                if ((u32)out->mCapacity < (u32)cap) {
                    Entry100C0BC* data = (Entry100C0BC*)operator new[]((s64)cap * sizeof(Entry100C0BC), "NA(0)", nullptr);
                    Entry100C0BC* old = out->mData;
                    if (out->mCount != 0) {
                        Entry100C0BC* dst = data;
#pragma nounroll
                        for (Entry100C0BC *p = old, *e = old + out->mCount; p != e; ++p)
                            *dst++ = *p;
                        old = out->mData;
                    }
                    if (old) {
                        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 500
                        owner = owner ? owner : gDefaultAllocator;  // warm 500
                        if (owner)  // warm 500
                            owner->Free(old);  // warm 500
                    }
                    out->mData = data;
                    out->mCapacity = cap;
                }
            }
            out->mData[out->mCount++] = *it;
        } while (++it != end);
    }
}
