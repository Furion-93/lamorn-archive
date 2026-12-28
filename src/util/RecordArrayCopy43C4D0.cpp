// Copy-constructs a range of records that own a tagged {count, capacity, data} array of 0x24-byte
// items (the copy gets the source's capacity; items copied with memcpy). Names are guesses.
#include "types.h"
#include "main/Module.h"
#include "util/Opaque.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

struct Item {
    u8 mBytes[0x24];
};

struct Record {
    u64 mUnk00;
    u64 mUnk08;
    u32 mUnk10;
    u8 unk14[4];
    s32 mCount;         // 0x18
    s32 mCapacity;      // 0x1C
    Item* mItems;  // 0x20
};

void CopyRecords(const Record* first, const Record* last, Record* dst)
    __asm__("_Z17CopyRecords43C4D0PK12Record43C4D0S1_PS_");  // 0x710043C4D0

// m: the item size and the two tag strings get other callee-saved registers; orr operand order
// 0x710043C4D0
void CopyRecords(const Record* first, const Record* last, Record* dst) {  // hot
    if (first == last)
        return;
    do {
        u64 a = first->mUnk00;
        u64 b = first->mUnk08;
        u32 c = first->mUnk10;
        dst->mUnk10 = c;
        dst->mUnk00 = a;
        dst->mUnk08 = b;
        dst->mCount = first->mCount;
        s32 cap = first->mCapacity;
        dst->mItems = nullptr;
        dst->mCapacity = cap;
        if ((first->mCount | first->mCapacity) != 0) {
            Item* items;
            if (cap)
                items = (Item*)AllocTagged(cap * sizeof(Item), 2, 1, 8, "NA(0)", "uint8");
            else
                items = nullptr;  // warm 1
            dst->mItems = items;
            if (s32 n = dst->mCount) {
                const Item* src = first->mItems;
                u64 size = Opaque<u64>(sizeof(Item));
                s64 left = n;
#pragma nounroll
                do {  // warm 2000
                    CopyBytes(items, src, size);  // warm 2000
                    --left;  // warm 2000
                    ++src;  // warm 2000
                    ++items;  // warm 2000
                } while (left != 0);  // warm 2000
            }
        }
        ++first;
        ++dst;
    } while (first != last);
}
