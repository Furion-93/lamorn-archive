// Copy-constructs a range of records that own a tagged {count, capacity, data} array of 0x24-byte
// items (the copy gets the source's capacity; items copied with memcpy). Names are guesses.
#include "types.h"
#include "main/Module.h"
#include "util/Opaque.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

struct Item43C4D0 {
    u8 mBytes[0x24];
};

struct Record43C4D0 {
    u64 mUnk00;
    u64 mUnk08;
    u32 mUnk10;
    u8 unk14[4];
    s32 mCount;         // 0x18
    s32 mCapacity;      // 0x1C
    Item43C4D0* mItems;  // 0x20
};

void CopyRecords43C4D0(const Record43C4D0* first, const Record43C4D0* last, Record43C4D0* dst);  // 0x710043C4D0

// m: the item size and the two tag strings get other callee-saved registers; orr operand order
// 0x710043C4D0
void CopyRecords43C4D0(const Record43C4D0* first, const Record43C4D0* last, Record43C4D0* dst) {  // hot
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
            Item43C4D0* items;
            if (cap)
                items = (Item43C4D0*)AllocTagged(cap * sizeof(Item43C4D0), 2, 1, 8, "NA(0)", "uint8");
            else
                items = nullptr;  // warm 1
            dst->mItems = items;
            if (s32 n = dst->mCount) {
                const Item43C4D0* src = first->mItems;
                u64 size = Opaque<u64>(sizeof(Item43C4D0));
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
