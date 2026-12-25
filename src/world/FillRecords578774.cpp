// Fills a table of 256 records with copies of one record: its first 0x24 bytes and two lists (12-byte
// entries at +0x28, 16-byte entries at +0x38) copied into fresh arrays of the same capacity. Names are
// guesses.
#include "types.h"

void* operator new[](size_t size, const char* tag, void* heap);
void CopyBytes578774(void* dst, const void* src, size_t size) __asm__("memcpy");

template <class T>
struct List578774 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mItems;      // 0x08

};

struct Entry12578774 {
    u32 mData[3];
};

struct Entry16578774 {
    u64 mData[2];
};

struct Record578774 {
    u8 mHead[0x24];                      // 0x00
    u8 _24[4];
    List578774<Entry12578774> mListA;    // 0x28
    List578774<Entry16578774> mListB;    // 0x38
};

void FillRecords578774(Record578774* records, const Record578774* src) __asm__("Fn_7100578774");

// M: equiv EQUAL with --max-insns 400000 --max-calls 2000 (94 % covered), breaks caught; 6 differences left
// (orr operands swapped, the two cold null-array blocks in the other order).
// 0x7100578774
void FillRecords578774(Record578774* records, const Record578774* src) {
    Record578774* r = records;
    for (u64 i = 0; i != 256; i++, r++) {
        CopyBytes578774(r->mHead, src->mHead, sizeof(r->mHead));
        r->mListA.mCount = src->mListA.mCount;
        r->mListA.mCapacity = src->mListA.mCapacity;
        r->mListA.mItems = nullptr;
        if ((src->mListA.mCount | src->mListA.mCapacity) != 0) {
            Entry12578774* items;
            if (r->mListA.mCapacity != 0)
                items = (Entry12578774*)operator new[](r->mListA.mCapacity * sizeof(Entry12578774), "NA(0)", nullptr);
            else
                items = nullptr;  // cold
            r->mListA.mItems = items;
            s64 count = r->mListA.mCount;
            if (count != 0) {
                const Entry12578774* from = src->mListA.mItems;
#pragma nounroll
                do {
                    *items++ = *from++;
                } while (--count != 0);
            }
        }
        r->mListB.mCount = src->mListB.mCount;
        r->mListB.mCapacity = src->mListB.mCapacity;
        r->mListB.mItems = nullptr;
        if ((src->mListB.mCount | src->mListB.mCapacity) != 0) {
            Entry16578774* items;
            if (r->mListB.mCapacity != 0)
                items = (Entry16578774*)operator new[](r->mListB.mCapacity * sizeof(Entry16578774), "NA(0)", nullptr);
            else
                items = nullptr;  // cold
            r->mListB.mItems = items;
            s64 count = r->mListB.mCount;
            if (count != 0) {
                const Entry16578774* from = src->mListB.mItems;
#pragma nounroll
                do {
                    *items++ = *from++;
                } while (--count != 0);
            }
        }
    }
}
